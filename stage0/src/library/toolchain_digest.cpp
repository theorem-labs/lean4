/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <algorithm>
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <fcntl.h>
#if defined(LEAN_WINDOWS)
#include <io.h>
#else
#include <climits>
#include <cstdlib>
#include <dirent.h>
#include <sys/stat.h>
#include <unistd.h>
#endif
#include "runtime/io.h"
#include "runtime/utf8.h"
#include "runtime/object.h"
#include "library/toolchain_digest.h"
#include "githash.h"
#ifndef LEAN_EMSCRIPTEN
#define OPENSSL_SUPPRESS_DEPRECATED
#include <openssl/sha.h>
#endif

namespace lean {
static constexpr size_t olean_stamp_marker_len = 20;

/* The stamp this binary writes into an `.olean` header and expects there, after a marker by which the toolchain build
finds it (`STAMP_MARKER` in `script/usage/compiler-digest.py`) and overwrites it with the first 40 hex digits of the
toolchain's `compilerDigest`. Until then it is the build's githash. A program linked from the toolchain's libraries
(an executable that imports modules) carries it too, so it checks headers against the toolchain it was linked from,
wherever it runs. Exported and read through `volatile` so that no compiler folds the build's value into its readers. */
extern "C" {
LEAN_EXPORT char lean_olean_stamp_record[olean_stamp_marker_len + olean_stamp_len + 1] =
    "LEAN_OLEAN_STAMP_V1:" LEAN_GITHASH;
}

void get_olean_stamp(char (&out)[olean_stamp_len]) {
    volatile char const * p = lean_olean_stamp_record + olean_stamp_marker_len;
    for (size_t i = 0; i < olean_stamp_len; i++) out[i] = p[i];
}

/* `Lean.Toolchain.oleanStamp`: the stamp above, without its trailing `\0` padding. */
extern "C" LEAN_EXPORT obj_res lean_toolchain_olean_stamp(obj_arg) {
    char s[olean_stamp_len];
    get_olean_stamp(s);
    return io_result_mk_ok(mk_string(std::string(s, strnlen(s, olean_stamp_len))));
}

/* `Lean.Toolchain.fileSha256`: the SHA-256 of a file's bytes, read in fixed-size chunks. The read is an observation of
the read record (`digest`, with the bytes it read), as `Lean.ModuleUsage.fileDigest`'s is: compile-time code that calls
it gets an exact-byte check of the file. */
extern "C" LEAN_EXPORT obj_res lean_toolchain_file_sha256(b_obj_arg path, obj_arg) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("lean_toolchain_file_sha256 requires OpenSSL");
#else
    char const * fname = string_cstr(path);
    if (strlen(fname) != lean_string_size(path) - 1) return mk_embedded_nul_error(path);
#if defined(LEAN_WINDOWS)
    int fd = open(fname, O_RDONLY | O_BINARY | O_NOINHERIT);
#else
    int fd = open(fname, O_RDONLY | O_CLOEXEC);
#endif
    if (fd == -1) {
        int e = errno;
        lean_io_record_observe(fname, "digest", nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, path));
    }
    lean_io_record_fd(fname, "digest", fd, 0);
    FILE * f = fdopen(fd, "rb");
    if (f == nullptr) {
        int e = errno;
        close(fd);
        return io_result_mk_error(decode_io_error(e, path));
    }
    lean_io_record_read_handle(fname, "digest", fd, f);
    constexpr size_t chunk = 1 << 20;
    std::unique_ptr<unsigned char[]> buf(new unsigned char[chunk]);
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    size_t n;
    while ((n = fread(buf.get(), 1, chunk, f)) > 0) {
        SHA256_Update(&ctx, buf.get(), n);
        lean_io_record_read_bytes(f, buf.get(), n);
    }
    int e = ferror(f) ? errno : 0;
    lean_io_record_read_closed(f);
    fclose(f);
    if (e != 0) return io_result_mk_error(decode_io_error(e, path));
    object * r = lean_alloc_sarray(1, SHA256_DIGEST_LENGTH, SHA256_DIGEST_LENGTH);
    SHA256_Final(lean_sarray_cptr(r), &ctx);
    return io_result_mk_ok(r);
#endif
}

#ifndef LEAN_EMSCRIPTEN
namespace {
/* The normalization of `script/usage/compiler-digest.py` (`normalized_sha256`), which this follows step for step: the
byte ranges that carry a stamp or an identifier the linker derives from the bytes, and the build's githash in a binary,
are hashed as zeros, so that stamping the digest into the toolchain does not feed back into it. */
constexpr size_t olean_header_size = 88;
constexpr size_t olean_stamp_offset = 40;

bool has_prefix(std::string const & d, char const * p, size_t n) { return d.size() >= n && memcmp(d.data(), p, n) == 0; }

bool is_olean_bytes(std::string const & d) { return d.size() >= olean_header_size && has_prefix(d, "olean", 5); }

bool is_binary_bytes(std::string const & d) {
    if (has_prefix(d, "\x7f" "ELF", 4) || has_prefix(d, "!<arch>\n", 8) || has_prefix(d, "MZ", 2)) return true;
    for (char const * m : {"\xfe\xed\xfa\xce", "\xce\xfa\xed\xfe", "\xfe\xed\xfa\xcf", "\xcf\xfa\xed\xfe", "\xca\xfe\xba\xbe"})
        if (has_prefix(d, m, 4)) return true;
    return false;
}

/* Every position of `needle` in `d`, overlapping ones included (`find_all`). */
std::vector<size_t> find_all(std::string const & d, std::string const & needle) {
    std::vector<size_t> out;
    if (needle.empty()) return out;
    for (size_t i = d.find(needle); i != std::string::npos; i = d.find(needle, i + 1)) out.push_back(i);
    return out;
}

struct oob {};

/* An unsigned integer of `n` bytes at `at`, in the byte order `little`; throws `oob` past the end (as `struct.error`). */
uint64_t read_uint(std::string const & d, size_t at, size_t n, bool little) {
    if (at + n > d.size() || at + n < at) throw oob();
    uint64_t v = 0;
    for (size_t k = 0; k < n; k++) {
        uint64_t b = static_cast<unsigned char>(d[at + k]);
        v |= little ? b << (8 * k) : b << (8 * (n - 1 - k));
    }
    return v;
}

/* `build_id_ranges`: the GNU build-id descriptors of an ELF file's `PT_NOTE` segments, a thin Mach-O file's `LC_UUID`
and, on macOS, its code signature (as the script's `build_id_ranges`); none when a read goes past the end. */
std::vector<std::pair<uint64_t, uint64_t>> build_id_ranges(std::string const & d) {
    std::vector<std::pair<uint64_t, uint64_t>> out;
    try {
        if (has_prefix(d, "\x7f" "ELF", 4)) {
            if (d.size() < 6) throw oob();
            bool wide = d[4] == 2, little = d[5] == 1;
            uint64_t phoff = wide ? read_uint(d, 0x20, 8, little) : read_uint(d, 0x1C, 4, little);
            uint64_t phentsize = read_uint(d, wide ? 0x36 : 0x2A, 2, little);
            uint64_t phnum = read_uint(d, wide ? 0x38 : 0x2C, 2, little);
            for (uint64_t k = 0; k < phnum; k++) {
                uint64_t ph = phoff + k * phentsize;
                if (read_uint(d, ph, 4, little) != 4) continue;  // PT_NOTE
                uint64_t off = wide ? read_uint(d, ph + 8, 8, little) : read_uint(d, ph + 4, 4, little);
                uint64_t size = wide ? read_uint(d, ph + 32, 8, little) : read_uint(d, ph + 16, 4, little);
                uint64_t pos = off, end = off + size;
                while (pos + 12 <= end) {
                    uint64_t namesz = read_uint(d, pos, 4, little), descsz = read_uint(d, pos + 4, 4, little);
                    uint64_t ntype = read_uint(d, pos + 8, 4, little);
                    uint64_t name_at = pos + 12, desc_at = name_at + (namesz + 3) / 4 * 4;
                    bool gnu = namesz == 4 && name_at + 4 <= d.size() && memcmp(d.data() + name_at, "GNU\0", 4) == 0;
                    if (ntype == 3 && gnu) out.push_back({desc_at, desc_at + descsz});
                    pos = desc_at + (descsz + 3) / 4 * 4;
                }
            }
        } else if (has_prefix(d, "\xcf\xfa\xed\xfe", 4) || has_prefix(d, "\xce\xfa\xed\xfe", 4)) {
            uint64_t ncmds = read_uint(d, 16, 4, true);
            uint64_t pos = has_prefix(d, "\xcf\xfa\xed\xfe", 4) ? 32 : 28;
            for (uint64_t k = 0; k < ncmds; k++) {
                uint64_t cmd = read_uint(d, pos, 4, true), cmdsize = read_uint(d, pos + 4, 4, true);
                if (cmd == 0x1B) out.push_back({pos + 8, pos + 24});  // LC_UUID
#if defined(__APPLE__)
                if (cmd == 0x1D) {  // LC_CODE_SIGNATURE: it covers the stamp
                    uint64_t off = read_uint(d, pos + 8, 4, true), size = read_uint(d, pos + 12, 4, true);
                    out.push_back({off, off + size});
                }
#endif
                pos += cmdsize;
            }
        }
    } catch (oob const &) {
        return {};
    }
    return out;
}

/* The SHA-256 of `n` bytes at `d`, with the low-level calls, which start nothing. OpenSSL 3's one-shot `SHA256()` starts
OpenSSL: that reads OPENSSL_CONF and registers OpenSSL's exit handler, and where the configuration asks for a provider
that is missing (`default_properties = fips=yes` with no FIPS provider), `SHA256()` returns NULL and writes nothing. */
void sha256(unsigned char const * d, size_t n, unsigned char * out) {
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    SHA256_Update(&ctx, d, n);
    SHA256_Final(out, &ctx);
}

/* The SHA-256 of `d` with each of `zero` (sorted) hashed as zeros, as `normalized_sha256` does: a range that starts
before the end of the last one starts there, an empty one is skipped, and a range past the end of `d` hashes zeros
for its whole length. */
void normalized_hash(std::string const & d, std::vector<std::pair<uint64_t, uint64_t>> zero, unsigned char * out) {
    std::sort(zero.begin(), zero.end());
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    uint64_t pos = 0;
    static unsigned char const zeros[4096] = {0};
    auto put = [&](uint64_t from, uint64_t to) {
        from = std::min<uint64_t>(from, d.size()); to = std::min<uint64_t>(to, d.size());
        if (to > from) SHA256_Update(&ctx, d.data() + from, to - from);
    };
    for (auto [start, end] : zero) {
        start = std::max(start, pos);
        if (end <= start) continue;
        put(pos, start);
        for (uint64_t n = end - start; n > 0;) {
            size_t k = static_cast<size_t>(std::min<uint64_t>(n, sizeof(zeros)));
            SHA256_Update(&ctx, zeros, k);
            n -= k;
        }
        pos = end;
    }
    put(pos, d.size());
    SHA256_Final(out, &ctx);
}
}
#endif

/* `Lean.Toolchain.fileDigests`: a file's exact SHA-256 and the SHA-256 of its normalized bytes (above; `githash` the
build's, empty for none), from one read, observed as `fileSha256`'s read is. */
extern "C" LEAN_EXPORT obj_res lean_toolchain_file_digests(b_obj_arg path, b_obj_arg githash, obj_arg) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("lean_toolchain_file_digests requires OpenSSL");
#else
    char const * fname = string_cstr(path);
    if (strlen(fname) != lean_string_size(path) - 1) return mk_embedded_nul_error(path);
#if defined(LEAN_WINDOWS)
    int fd = open(fname, O_RDONLY | O_BINARY | O_NOINHERIT);
#else
    int fd = open(fname, O_RDONLY | O_CLOEXEC);
#endif
    if (fd == -1) {
        int e = errno;
        lean_io_record_observe(fname, "digest", nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, path));
    }
    lean_io_record_fd(fname, "digest", fd, 0);
    FILE * f = fdopen(fd, "rb");
    if (f == nullptr) {
        int e = errno;
        close(fd);
        return io_result_mk_error(decode_io_error(e, path));
    }
    lean_io_record_read_handle(fname, "digest", fd, f);
    std::string data;
    constexpr size_t chunk = 1 << 20;
    std::unique_ptr<unsigned char[]> buf(new unsigned char[chunk]);
    size_t n;
    while ((n = fread(buf.get(), 1, chunk, f)) > 0) {
        data.append(reinterpret_cast<char const *>(buf.get()), n);
        lean_io_record_read_bytes(f, buf.get(), n);
    }
    int e = ferror(f) ? errno : 0;
    lean_io_record_read_closed(f);
    fclose(f);
    if (e != 0) return io_result_mk_error(decode_io_error(e, path));
    std::vector<std::pair<uint64_t, uint64_t>> zero;
    bool binary = is_binary_bytes(data);
    if (is_olean_bytes(data)) {
        zero.push_back({olean_stamp_offset, olean_stamp_offset + olean_stamp_len});
    } else if (binary) {
        std::string marker(lean_olean_stamp_record, olean_stamp_marker_len);
        for (size_t i : find_all(data, marker))
            if (i + olean_stamp_marker_len + olean_stamp_len <= data.size())
                zero.push_back({i + olean_stamp_marker_len, i + olean_stamp_marker_len + olean_stamp_len});
    }
    for (auto const & r : build_id_ranges(data)) zero.push_back(r);
    std::string g(string_cstr(githash), lean_string_size(githash) - 1);
    if (!g.empty() && binary)
        for (size_t i : find_all(data, g)) zero.push_back({i, i + g.size()});
    object * exact = lean_alloc_sarray(1, SHA256_DIGEST_LENGTH, SHA256_DIGEST_LENGTH);
    sha256(reinterpret_cast<unsigned char const *>(data.data()), data.size(), lean_sarray_cptr(exact));
    object * norm = lean_alloc_sarray(1, SHA256_DIGEST_LENGTH, SHA256_DIGEST_LENGTH);
    normalized_hash(data, zero, lean_sarray_cptr(norm));
    object * r = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(r, 0, exact);
    lean_ctor_set(r, 1, norm);
    return io_result_mk_ok(r);
#endif
}

/* `Lean.Toolchain.bytesSha256`: the SHA-256 of a byte array. */
extern "C" LEAN_EXPORT obj_res lean_toolchain_bytes_sha256(b_obj_arg bytes) {
    object * r = lean_alloc_sarray(1, SHA256_DIGEST_LENGTH, SHA256_DIGEST_LENGTH);
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("lean_toolchain_bytes_sha256 requires OpenSSL");
#else
    sha256(lean_sarray_cptr(bytes), lean_sarray_size(bytes), lean_sarray_cptr(r));
#endif
    return r;
}

namespace {
bool is_hex(std::string_view s, size_t n) {
    if (s.size() != n) return false;
    for (char c : s)
        if (!((c >= '0' && c <= '9') || (c >= 'a' && c <= 'f'))) return false;
    return true;
}
}

namespace {
/* Reads the manifest file `fname` into `data` and gives `f` each file line's path and exact SHA-256. False when the
file cannot be read or is no manifest that `Lean.Toolchain.Manifest.parse` accepts (its checks are repeated here, line
for line): what `f` got then counts for nothing. The read is an observation of the read record, as `IO.FS.readFile`'s is. */
template<typename F> bool manifest_lines(char const * fname, std::string & data, F && f) {
#if defined(LEAN_WINDOWS)
    int fd = open(fname, O_RDONLY | O_BINARY | O_NOINHERIT);
#else
    int fd = open(fname, O_RDONLY | O_CLOEXEC);
#endif
    if (fd == -1) {
        lean_io_record_observe(fname, "open", nullptr, 0, nullptr);
        return false;
    }
    lean_io_record_fd(fname, "open", fd, 0);
    FILE * h = fdopen(fd, "rb");
    if (h == nullptr) {
        close(fd);
        return false;
    }
    lean_io_record_read_handle(fname, "open", fd, h);
    constexpr size_t chunk = 1 << 20;
    std::unique_ptr<char[]> buf(new char[chunk]);
    size_t n;
    while ((n = fread(buf.get(), 1, chunk, h)) > 0) {
        data.append(buf.get(), n);
        lean_io_record_read_bytes(h, buf.get(), n);
    }
    bool failed = ferror(h) != 0;
    lean_io_record_read_closed(h);
    fclose(h);
    size_t pos = 0, chars = 0;
    if (failed || !validate_utf8(reinterpret_cast<uint8_t const *>(data.data()), data.size(), pos, chars)) return false;
    std::string_view text(data);
    static constexpr std::string_view header = "lean-compiler-digest-manifest 1";
    if (text.empty() || text.back() != '\n') return false;
    size_t eol = text.find('\n');
    if (text.substr(0, eol) != header) return false;
    bool githash = false, digest = false;
    std::string_view last;
    bool have_last = false;
    for (size_t start = eol + 1; start < text.size(); start = eol + 1) {
        eol = text.find('\n', start);
        std::string_view line = text.substr(start, eol - start);
        size_t t1 = line.find('\t');
        size_t t2 = t1 == std::string_view::npos ? t1 : line.find('\t', t1 + 1);
        size_t t3 = t2 == std::string_view::npos ? t2 : line.find('\t', t2 + 1);
        if (t1 == std::string_view::npos || t3 != std::string_view::npos) return false;
        std::string_view a = line.substr(0, t1);
        if (t2 == std::string_view::npos) {
            std::string_view b = line.substr(t1 + 1);
            if (a == "githash" && !githash && (b == "-" || is_hex(b, 40))) githash = true;
            else if (a == "digest" && !digest && is_hex(b, 64)) digest = true;
            else return false;
            continue;
        }
        std::string_view x = line.substr(t1 + 1, t2 - t1 - 1), p = line.substr(t2 + 1);
        if (!(a == "null" || is_hex(a, 64)) || !is_hex(x, 64) || p.empty() || (have_last && !(last < p)))
            return false;
        last = p;
        have_last = true;
        f(p, x);
    }
    if (!githash || !digest) return false;
    return true;
}
}

/* `Lean.Toolchain.manifestExact?`: for each of `rels`, the exact SHA-256 that the manifest file `manifest` lists for
that path, or `none` where it lists none; `none` for all when the file cannot be read or is no manifest
(`manifest_lines`). One read of the file and one pass over its lines, which looks each line's path up among `rels`: no
map of every line is built, so who asks about some of its files pays a fraction of a full parse. */
extern "C" LEAN_EXPORT obj_res lean_toolchain_manifest_exact(b_obj_arg manifest, b_obj_arg rels, obj_arg) {
    char const * fname = string_cstr(manifest);
    if (strlen(fname) != lean_string_size(manifest) - 1) return mk_embedded_nul_error(manifest);
    size_t nrels = array_size(rels);
    std::unordered_map<std::string_view, std::vector<size_t>> wanted;
    wanted.reserve(nrels);
    for (size_t i = 0; i < nrels; i++) {
        b_obj_arg r = array_get(rels, i);
        wanted[std::string_view(string_cstr(r), lean_string_size(r) - 1)].push_back(i);
    }
    std::vector<std::string_view> found(nrels);
    std::vector<bool> hit(nrels, false);
    std::string data;
    bool ok = manifest_lines(fname, data, [&](std::string_view path, std::string_view sha256) {
        auto it = wanted.find(path);
        if (it == wanted.end()) return;
        for (size_t i : it->second) {
            found[i] = sha256;
            hit[i] = true;
        }
    });
    if (!ok) return io_result_mk_ok(box(0));
    object * out = alloc_array(nrels, nrels);
    for (size_t i = 0; i < nrels; i++) {
        object * v = box(0);
        if (hit[i]) {
            v = alloc_cnstr(1, 1, 0);
            cnstr_set(v, 0, mk_string(std::string(found[i])));
        }
        array_set(out, i, v);
    }
    object * some = alloc_cnstr(1, 1, 0);
    cnstr_set(some, 0, out);
    return io_result_mk_ok(some);
}

#ifndef LEAN_WINDOWS
namespace {
/* Whether the normalized `path` is the normalized `dir` or under it (`Lean.ReadRecord.isUnder`). */
bool is_under(std::string_view dir, std::string_view path) {
    if (dir.empty() || path.substr(0, dir.size()) != dir) return false;
    return path.size() == dir.size() || dir.back() == '/' || path[dir.size()] == '/';
}

/* A directory as the read record's writer asks about it: its real path, empty if it has none, and those of its names
that are no symbolic links. */
struct listed_dir {
    std::string real;
    std::unordered_set<std::string> plain;
    explicit listed_dir(std::string const & path) {
        char buffer[PATH_MAX];
        if (!realpath(path.c_str(), buffer)) return;
        DIR * d = opendir(path.c_str());
        if (!d) return;
        real = buffer;
        while (struct dirent * e = readdir(d)) {
#if defined(DT_UNKNOWN) && defined(DT_LNK)
            if (e->d_type == DT_LNK) continue;
            if (e->d_type != DT_UNKNOWN) {
                plain.insert(e->d_name);
                continue;
            }
#endif
            struct stat st;
            if (lstat((path + "/" + e->d_name).c_str(), &st) == 0 && !S_ISLNK(st.st_mode)) plain.insert(e->d_name);
        }
        closedir(d);
    }
};

std::string_view view_of(b_obj_arg s) { return std::string_view(string_cstr(s), lean_string_size(s) - 1); }
}
#endif

/* `Lean.ReadRecord.takeMarkedUnkeyed`: the marked read record (`take_marked_read_record`) less the import header's
plain loads that `Lean.ReadRecord.filterEntries` leaves out, which it asks about here all at once, without an entry for
each:
  - of one of `imports`, the import artifacts the request handed (`keyedAsHanded`), relative ones against `cwd`;
  - of a file of the toolchain (`toolchainReal?`, `listedOf`): its spelling is under one of `roots`' directories and its
    real path under that directory's own, and `manifest` lists it under `root`, the toolchain's real path. The real path
    of a name that is no symbolic link is its directory's, then the name; a directory is resolved and listed once, and
    its listing says which names are links.
Only a clear case is left out: a spelling that is not normalized (`is_normal_path`), a name that is a link or that its
directory does not list, and any case at all when the manifest cannot be read, stay in the record, and `filterEntries`
decides on them. With the entries: whether a load was left out as the toolchain's under `libDir`, and any other. */
extern "C" LEAN_EXPORT obj_res lean_read_record_take_marked_unkeyed(b_obj_arg cwd, b_obj_arg imports, b_obj_arg roots,
                                                                    b_obj_arg lib_dir, b_obj_arg root,
                                                                    b_obj_arg manifest, obj_arg) {
    bool under_lib = false, under_sys = false;
    read_record_keyed keyed;
#ifndef LEAN_WINDOWS
    keyed = [&](std::vector<std::string_view> const & paths, std::vector<bool> & drop) {
        std::vector<std::string> joined;
        std::unordered_set<std::string_view> handed;
        size_t nimports = array_size(imports), nroots = array_size(roots);
        joined.reserve(nimports);
        handed.reserve(nimports);
        for (size_t i = 0; i < nimports; i++) {
            std::string_view p = view_of(array_get(imports, i));
            if (p.empty() || p[0] != '/') {
                std::string q(view_of(cwd));
                q.append("/").append(p);
                joined.push_back(std::move(q));
                p = joined.back();
            }
            handed.insert(p);
        }
        std::string_view real_root = view_of(root), lib = view_of(lib_dir);
        std::unordered_map<std::string_view, listed_dir> dirs;
        std::unordered_map<std::string, std::vector<size_t>> asked;
        for (size_t i = 0; i < paths.size(); i++) {
            std::string_view p = paths[i];
            if (!is_normal_path(p)) continue;
            if (handed.count(p)) {
                drop[i] = true;
                continue;
            }
            bool spelled = false;
            for (size_t r = 0; r < nroots && !spelled; r++)
                spelled = is_under(view_of(cnstr_get(array_get(roots, r), 0)), p);
            size_t slash = p.rfind('/');
            if (!spelled || slash == 0 || real_root.size() < 2) continue;
            std::string_view parent = p.substr(0, slash);
            auto d = dirs.find(parent);
            if (d == dirs.end()) d = dirs.emplace(parent, listed_dir(std::string(parent))).first;
            std::string name(p.substr(slash + 1));
            if (d->second.real.size() < 2 || !d->second.plain.count(name)) continue;
            std::string real = d->second.real + "/" + name;
            bool in_toolchain = false;
            for (size_t r = 0; r < nroots && !in_toolchain; r++) {
                b_obj_arg dir = array_get(roots, r);
                in_toolchain = is_under(view_of(cnstr_get(dir, 0)), p) && is_under(view_of(cnstr_get(dir, 1)), real);
            }
            if (!in_toolchain || real.size() == real_root.size() || !is_under(real_root, real)) continue;
            asked[real.substr(real_root.size() + 1)].push_back(i);
        }
        if (asked.empty()) return;
        std::unordered_map<std::string_view, std::vector<size_t> const *> wanted;
        wanted.reserve(asked.size());
        for (auto const & a : asked) wanted.emplace(a.first, &a.second);
        std::vector<size_t> listed;
        std::string data;
        if (!manifest_lines(string_cstr(manifest), data, [&](std::string_view path, std::string_view) {
                auto it = wanted.find(path);
                if (it != wanted.end()) listed.insert(listed.end(), it->second->begin(), it->second->end());
            })) return;
        for (size_t i : listed) {
            drop[i] = true;
            (is_under(lib, paths[i]) ? under_lib : under_sys) = true;
        }
    };
#endif
    obj_res rows = take_marked_read_record(keyed);
    object * under = alloc_cnstr(0, 2, 0);
    cnstr_set(under, 0, box(under_lib));
    cnstr_set(under, 1, box(under_sys));
    object * r = alloc_cnstr(0, 2, 0);
    cnstr_set(r, 0, rows);
    cnstr_set(r, 1, under);
    return io_result_mk_ok(r);
}
}
