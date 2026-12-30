/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <algorithm>
#include <atomic>
#include <cerrno>
#include <chrono>
#include <climits>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <optional>
#include <set>
#include <string>
#include <string_view>
#include <tuple>
#include <unordered_set>
#include <utility>
#include <vector>
#include <fcntl.h>
#include <sys/stat.h>
#if defined(__linux__)
#include <dirent.h>
#include <dlfcn.h>
#include <link.h>
#include <time.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/ioctl.h>
#include <sys/sysmacros.h>
#ifdef __GLIBC__
#include <gnu/libc-version.h>
#endif
#endif
#include "runtime/runtime_digest.h"
#include "runtime/io.h"
#include "runtime/object.h"
#include "runtime/thread.h"
#ifndef LEAN_EMSCRIPTEN
#define OPENSSL_SUPPRESS_DEPRECATED
#include <openssl/sha.h>
#endif

/*
`runtimeDigest` (`doc/dev/usage-trace.md`, C3): the SHA-256 of the text `lean-runtime-digest 1\n` followed by one line
`<path>\t<SHA-256 of the file's bytes, 64 lowercase hex digits>\n` per file mapped into the `lean` process at startup,
before any plugin loads, that lies outside the toolchain directory (the dynamic loader, the host's shared libraries,
mapped data such as the locale archive), sorted by path. Each file is read through a descriptor opened by its path whose
file is the mapping's (`open_matched`); a mapping that matches no file at its path leaves the process with no digest.
Every startup that measures hashes again: no cache could tell a file rewritten in place from the one hashed. `lean`
measures only when an option asks for what it finds (`asks_runtime_digest` in `util/shell.cpp`).

Every object mapped after startup (by a load, `lean_runtime_after_load`, or found by the end-of-compile sweep,
`lean_runtime_sweep`), inside the toolchain or not, is bound by its exact bytes as a read-record row (`loadedObjects`),
since the loader can pull in any library a loaded one needs; on the build service by its name alone
(`lean_runtime_digest_handed`). So is the loader's search for each object it found by name
(`search_binder`): what lies at each place it looked before the one it took, and that place, so that a library put
earlier on its search path, which a fresh compile would load, makes the record's checks fail. Each scan finds the new
mappings by the kernel's `PROCMAP_QUERY` where it has one, else by the text of `/proc/self/maps` (`query_new_maps`,
`read_new_maps`). Linux only: elsewhere there is no digest.
*/
namespace lean {
namespace {
typedef unsigned long long ull;

struct mapping {
    std::string path;
    ull dev;
    ull ino;
    /* The start address of the file's first mapping. */
    ull start;
};

struct file_stamp {
    ull dev = 0, ino = 0, size = 0;
    long long msec = 0, mnsec = 0, csec = 0, cnsec = 0;
    bool operator==(file_stamp const & o) const {
        return dev == o.dev && ino == o.ino && size == o.size && msec == o.msec && mnsec == o.mnsec &&
            csec == o.csec && cnsec == o.cnsec;
    }
};

struct runtime_state {
    bool measured = false;
    bool digest_ok = false;
    std::string unmatched;
    unsigned char digest[32];
    ull nanos = 0;
    std::string toolchain;
    std::vector<std::pair<std::string, file_stamp>> startup;
    std::set<std::pair<ull, ull>> known;
    std::vector<std::vector<std::string>> loaded;
    /* Each row of `loaded` once (its fields joined by NUL). */
    std::set<std::string> rows;
    bool loaded_ok = true;
    /* The objects the loader has listed so far (`dl_iterate_phdr`), by name and load address. */
    std::set<std::pair<std::string, uintptr_t>> objects;
    /* Whether the rows of `loaded` name the objects without their bytes (`lean_runtime_digest_handed`). */
    bool names_only = false;
    /* The start addresses of the module data the import loader mapped and has not unmapped
       (`lean_runtime_module_data`). */
    std::unordered_set<ull> module_starts;
};

/* `runtime_state::measured`, for `lean_runtime_module_data`, which the import loader calls once per file. */
std::atomic<bool> g_measured(false);

mutex & state_mutex() { static mutex m; return m; }
runtime_state & state() { static runtime_state s; return s; }

#if defined(__linux__)
file_stamp stamp_of(struct stat const & st) {
    file_stamp s;
    s.dev = static_cast<ull>(st.st_dev);
    s.ino = static_cast<ull>(st.st_ino);
    s.size = static_cast<ull>(st.st_size);
    s.msec = st.st_mtim.tv_sec;
    s.mnsec = st.st_mtim.tv_nsec;
    s.csec = st.st_ctim.tv_sec;
    s.cnsec = st.st_ctim.tv_nsec;
    return s;
}

/* The state of a file as the read record writes it (`read_state` in io.cpp). */
std::string state_of(struct stat const & st) {
    char buf[160];
    char const * kind = S_ISDIR(st.st_mode) ? "dir" : S_ISREG(st.st_mode) ? "file" : "other";
    snprintf(buf, sizeof(buf), "%s:%lld:%lld.%09ld:%lld.%09ld", kind,
             (long long)st.st_size, (long long)st.st_mtim.tv_sec, (long)st.st_mtim.tv_nsec,
             (long long)st.st_ctim.tv_sec, (long)st.st_ctim.tv_nsec);
    return buf;
}

/* The file-backed mappings of this process, each (device, inode, path) once. */
bool read_maps(std::vector<mapping> & out) {
    FILE * f = fopen("/proc/self/maps", "re");
    if (!f) return false;
    char * line = nullptr;
    size_t cap = 0;
    std::set<std::tuple<ull, ull, std::string>> seen;
    while (getline(&line, &cap, f) > 0) {
        char devs[32];
        ull start = 0, ino = 0;
        int pos = 0;
        if (sscanf(line, "%llx-%*s %*s %*s %31s %llu %n", &start, devs, &ino, &pos) < 3 || ino == 0 || pos <= 0)
            continue;
        std::string path(line + pos);
        while (!path.empty() && (path.back() == '\n' || path.back() == ' ')) path.pop_back();
        if (path.empty() || path[0] != '/') continue;
        unsigned maj = 0, min = 0;
        if (sscanf(devs, "%x:%x", &maj, &min) != 2) continue;
        ull dev = static_cast<ull>(makedev(maj, min));
        if (seen.insert(std::make_tuple(dev, ino, path)).second) out.push_back(mapping{path, dev, ino, start});
    }
    free(line);
    fclose(f);
    return true;
}

/* The real path of the toolchain directory: the parent of the directory of the running executable. */
std::string toolchain_dir() {
    char real[PATH_MAX];
    if (!realpath("/proc/self/exe", real)) return std::string();
    std::string p(real);
    for (int i = 0; i < 2; i++) {
        size_t slash = p.find_last_of('/');
        if (slash == std::string::npos) return std::string();
        p = p.substr(0, slash);
    }
    return p.empty() ? std::string("/") : p;
}

bool under(std::string const & dir, std::string const & path) {
    if (dir.empty()) return false;
    if (dir == "/") return true;
    return path.size() > dir.size() && path.compare(0, dir.size(), dir) == 0 && path[dir.size()] == '/';
}

/* A file opened by its path for a mapping, with its `fstat`; `fd` is -1 when it is not the mapped object. */
struct opened {
    int fd = -1;
    struct stat st;
};

/* The (device, inode) that `/proc/self/maps` gives the mapping starting at each address of `starts`, (0, 0) for none. */
bool identities_at(std::vector<ull> const & starts, std::vector<std::pair<ull, ull>> & out) {
    out.assign(starts.size(), std::make_pair(0ULL, 0ULL));
    FILE * f = fopen("/proc/self/maps", "re");
    if (!f) return false;
    char * line = nullptr;
    size_t cap = 0;
    while (getline(&line, &cap, f) > 0) {
        ull start = 0, ino = 0;
        char devs[32];
        unsigned maj = 0, min = 0;
        if (sscanf(line, "%llx-%*x %*s %*s %31s %llu", &start, devs, &ino) < 3) continue;
        if (sscanf(devs, "%x:%x", &maj, &min) != 2) continue;
        for (size_t i = 0; i < starts.size(); i++)
            if (starts[i] == start) out[i] = std::make_pair(static_cast<ull>(makedev(maj, min)), ino);
    }
    free(line);
    fclose(f);
    return true;
}

/*
Opens each mapping's file by its path, keeping the descriptor only if its file is the mapped object. The kernel names a
mapping by the device and inode of the file it maps; on overlayfs, as in most containers, those are the underlying
file's, which `fstat` through the overlay does not give. So a file whose `fstat` gives other ones is mapped once more,
one page, and is the mapped object only if the kernel names that mapping as it names the first.
*/
std::vector<opened> open_matched(std::vector<mapping> const & ms) {
    static char const deleted[] = " (deleted)";
    size_t dl = sizeof(deleted) - 1;
    size_t page = static_cast<size_t>(sysconf(_SC_PAGESIZE));
    std::vector<opened> out(ms.size());
    std::vector<size_t> probed;
    std::vector<ull> starts;
    for (size_t i = 0; i < ms.size(); i++) {
        mapping const & m = ms[i];
        if (m.path.size() >= dl && m.path.compare(m.path.size() - dl, dl, deleted) == 0) continue;
        int fd = open(m.path.c_str(), O_RDONLY | O_CLOEXEC);
        if (fd == -1) continue;
        if (fstat(fd, &out[i].st) != 0 || !S_ISREG(out[i].st.st_mode)) {
            close(fd);
            continue;
        }
        out[i].fd = fd;
        if (static_cast<ull>(out[i].st.st_dev) == m.dev && static_cast<ull>(out[i].st.st_ino) == m.ino) continue;
        void * probe = out[i].st.st_size > 0 ? mmap(nullptr, page, PROT_READ, MAP_PRIVATE, fd, 0) : MAP_FAILED;
        if (probe == MAP_FAILED) {
            close(fd);
            out[i].fd = -1;
            continue;
        }
        probed.push_back(i);
        starts.push_back(static_cast<ull>(reinterpret_cast<uintptr_t>(probe)));
    }
    if (probed.empty()) return out;
    std::vector<std::pair<ull, ull>> ids;
    bool read = identities_at(starts, ids);
    for (size_t k = 0; k < probed.size(); k++) {
        size_t i = probed[k];
        munmap(reinterpret_cast<void *>(static_cast<uintptr_t>(starts[k])), page);
        if (!read || ids[k] != std::make_pair(ms[i].dev, ms[i].ino)) {
            close(out[i].fd);
            out[i].fd = -1;
        }
    }
    return out;
}

/* The SHA-256 of the bytes of `fd` from its start, as 64 lowercase hex digits; empty if a read fails. */
std::string sha256_hex(int fd) {
#ifdef LEAN_EMSCRIPTEN
    return std::string();
#else
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    // on the stack: a large one from the heap is new memory for each file, whose page faults cost more than the hash
    unsigned char buf[1 << 16];
    ssize_t n;
    while ((n = read(fd, buf, sizeof(buf))) > 0) SHA256_Update(&ctx, buf, static_cast<size_t>(n));
    if (n < 0) return std::string();
    unsigned char md[SHA256_DIGEST_LENGTH];
    SHA256_Final(md, &ctx);
    char hex[2 * SHA256_DIGEST_LENGTH + 1];
    for (size_t i = 0; i < SHA256_DIGEST_LENGTH; i++) snprintf(hex + 2 * i, 3, "%02x", md[i]);
    return std::string(hex, 2 * SHA256_DIGEST_LENGTH);
#endif
}

/* The executable file-backed mappings of this process (permissions with `x`), each (device, inode, path) once. */
bool read_exec_maps(std::vector<mapping> & out) {
    FILE * f = fopen("/proc/self/maps", "re");
    if (!f) return false;
    char * line = nullptr;
    size_t cap = 0;
    std::set<std::tuple<ull, ull, std::string>> seen;
    while (getline(&line, &cap, f) > 0) {
        char perms[8];
        char devs[32];
        ull ino = 0;
        int pos = 0;
        if (sscanf(line, "%*s %7s %*s %31s %llu %n", perms, devs, &ino, &pos) < 3 || ino == 0 || pos <= 0) continue;
        if (!strchr(perms, 'x')) continue;
        std::string path(line + pos);
        while (!path.empty() && (path.back() == '\n' || path.back() == ' ')) path.pop_back();
        if (path.empty() || path[0] != '/') continue;
        unsigned maj = 0, min = 0;
        if (sscanf(devs, "%x:%x", &maj, &min) != 2) continue;
        ull dev = static_cast<ull>(makedev(maj, min));
        if (seen.insert(std::make_tuple(dev, ino, path)).second) out.push_back(mapping{path, dev, ino, 0});
    }
    free(line);
    fclose(f);
    return true;
}

/* A `Lean.ModuleUsage.FileStamp`'s fields of `st` as 64 bytes, eight little-endian 64-bit words: device, inode, size,
modification seconds and nanoseconds, status-change seconds and nanoseconds, kind (`st_mode & S_IFMT`). */
obj_res stamp_bytes(struct stat const & st) {
    uint64_t v[8] = {static_cast<uint64_t>(st.st_dev), static_cast<uint64_t>(st.st_ino),
                     static_cast<uint64_t>(st.st_size), static_cast<uint64_t>(st.st_mtim.tv_sec),
                     static_cast<uint64_t>(st.st_mtim.tv_nsec), static_cast<uint64_t>(st.st_ctim.tv_sec),
                     static_cast<uint64_t>(st.st_ctim.tv_nsec), static_cast<uint64_t>(st.st_mode & S_IFMT)};
    object * r = lean_alloc_sarray(1, sizeof(v), sizeof(v));
    unsigned char * p = lean_sarray_cptr(r);
    for (size_t i = 0; i < 8; i++)
        for (size_t b = 0; b < 8; b++) p[8 * i + b] = static_cast<unsigned char>(v[i] >> (8 * b));
    return r;
}

/* The descriptors `lean_runtime_mapped_code` proved to be the mapped objects, by index; replaced by each call. */
std::vector<int> & mapped_code_fds() { static std::vector<int> v; return v; }

/* The bytes of `fd` from its start as a read record's `read`: `<count>:<FNV-1a 64, 16 hex digits>` (io.cpp's `fnv1a`);
empty if a read fails. */
std::string fnv_read(int fd) {
    uint64_t h = 0xcbf29ce484222325ULL;
    ull count = 0;
    std::vector<unsigned char> buf(1 << 20);
    ssize_t n;
    while ((n = read(fd, buf.data(), buf.size())) > 0) {
        for (ssize_t i = 0; i < n; i++) { h ^= buf[i]; h *= 0x100000001b3ULL; }
        count += static_cast<ull>(n);
    }
    if (n < 0) return std::string();
    char out[64];
    snprintf(out, sizeof(out), "%llu:%016llx", count, (unsigned long long)h);
    return out;
}

/* Whether the file of `fd` is module data (`CompactedRegion.read` maps it; the read record binds it as an `mmap`). */
bool is_module_data(int fd) {
    char head[5];
    ssize_t n = pread(fd, head, sizeof(head), 0);
    return n == static_cast<ssize_t>(sizeof(head)) && memcmp(head, "olean", sizeof(head)) == 0;
}

/* Adds a read-record row to `loaded`, once. */
void add_row(runtime_state & s, std::vector<std::string> row) {
    std::string key;
    for (auto const & f : row) {
        key += f;
        key += '\0';
    }
    if (s.rows.insert(key).second) s.loaded.push_back(std::move(row));
}

/* A loaded object as the dynamic loader lists it (`dl_iterate_phdr`): the name it was opened by (`l_name`: the path a
search built, or the path a load gave; empty for the program), its load address, and, read from its dynamic section in
memory, its `DT_SONAME`, its `DT_NEEDED` names and whether it has `DF_1_NODEFLIB` (`parsed` false if they could not be
read). */
struct dso {
    std::string name;
    uintptr_t addr = 0;
    bool parsed = true;
    std::string soname;
    std::vector<std::string> needed;
    bool nodeflib = false;
};

int collect_dso(struct dl_phdr_info * info, size_t, void * data) {
    dso d;
    d.name = info->dlpi_name ? info->dlpi_name : "";
    d.addr = static_cast<uintptr_t>(info->dlpi_addr);
    std::vector<std::pair<uintptr_t, uintptr_t>> loads;
    ElfW(Phdr) const * dyn = nullptr;
    for (ElfW(Half) i = 0; i < info->dlpi_phnum; i++) {
        ElfW(Phdr) const & ph = info->dlpi_phdr[i];
        if (ph.p_type == PT_LOAD) loads.emplace_back(d.addr + ph.p_vaddr, d.addr + ph.p_vaddr + ph.p_memsz);
        else if (ph.p_type == PT_DYNAMIC) dyn = &ph;
    }
    if (dyn) {
        uintptr_t strtab = 0;
        size_t strsz = 0, soname = 0;
        bool have_soname = false;
        std::vector<size_t> needed;
        for (ElfW(Dyn) const * e = reinterpret_cast<ElfW(Dyn) const *>(d.addr + dyn->p_vaddr); e->d_tag != DT_NULL; e++) {
            if (e->d_tag == DT_STRTAB) strtab = static_cast<uintptr_t>(e->d_un.d_ptr);
            else if (e->d_tag == DT_STRSZ) strsz = static_cast<size_t>(e->d_un.d_val);
            else if (e->d_tag == DT_NEEDED) needed.push_back(static_cast<size_t>(e->d_un.d_val));
            else if (e->d_tag == DT_SONAME) {
                soname = static_cast<size_t>(e->d_un.d_val);
                have_soname = true;
            } else if (e->d_tag == DT_FLAGS_1) d.nodeflib = (e->d_un.d_val & DF_1_NODEFLIB) != 0;
        }
        if (!needed.empty() || have_soname) {
            auto mapped = [&](uintptr_t a) {
                for (auto const & l : loads)
                    if (a >= l.first && a < l.second && strsz <= l.second - a) return true;
                return false;
            };
            // The loader relocates the dynamic section's addresses in place where it can write it, not where it is
            // read-only: the string table's address is taken as it is, or against the load address, where only one of
            // the two lies in the object
            bool as_is = strsz > 0 && mapped(strtab);
            bool moved = strsz > 0 && d.addr != 0 && mapped(d.addr + strtab);
            if (as_is == moved) {
                d.parsed = false;
            } else {
                char const * base = reinterpret_cast<char const *>(as_is ? strtab : d.addr + strtab);
                auto str = [&](size_t off, std::string & out) {
                    if (off >= strsz) return false;
                    out.assign(base + off, strnlen(base + off, strsz - off));
                    return true;
                };
                for (size_t off : needed) {
                    std::string n;
                    if (str(off, n)) d.needed.push_back(n);
                    else d.parsed = false;
                }
                if (have_soname && !str(soname, d.soname)) d.parsed = false;
            }
        }
    }
    static_cast<std::vector<dso> *>(data)->push_back(std::move(d));
    return 0;
}

std::vector<dso> loaded_dsos() {
    std::vector<dso> out;
    dl_iterate_phdr(collect_dso, &out);
    return out;
}

std::string base_name(std::string const & p) {
    size_t slash = p.find_last_of('/');
    return slash == std::string::npos ? p : p.substr(slash + 1);
}

/*
Binds the dynamic loader's searches for the objects one scan found (`bind_searches`) as `dlsearch` rows of the read
record, which Lake checks again (`Lake.ModuleReads.classify`): for each library a new object needs by a name with no
directory part (`DT_NEEDED`), unless an object loaded before has that `DT_SONAME` (the loader then takes it without a
search), each place the loader looks in the order it looks (glibc's `open_path`): in each directory of the needing
object's search list (`dlinfo` `RTLD_DI_SERINFO`: its and its loaders' `DT_RPATH`s, `LD_LIBRARY_PATH`, its `DT_RUNPATH`,
the system's), the `glibc-hwcaps` subdirectory (absent, or its listing and each of its subdirectories' candidates), then
the directory's own candidate, and the loader's cache (`/etc/ld.so.cache`) before the system's directories; up to the
directory whose candidate is a loaded object's file. A place where nothing is binds `absent`, a directory its kind, the
loaded object's file its bytes; a file the loader passed over before that directory (another class of object, or a
directory the loader had found missing earlier in the process) cannot be bound, nor can a search the loader does not
describe, nor one by a loader that also searches legacy hardware-capability subdirectories (glibc before 2.37): each is
an `unbound` row, which leaves the compile with no key. An object no search explains (loaded by code the record does not
see, by a name it cannot know) has its search bound from every loaded object, by its file name and by its `DT_SONAME`.
A library a new object needs by a path (a `DT_NEEDED` with a directory part, which the loader opens there without a
search) is bound at that path, with its bytes. Every new object's file is also bound at the path the loader opened it
by: a handed library that the same scan bound by its `lib` line (`scan_new`) and that is at that path the same object
with its state and no bytes (the place, which code may name by its path in a checkout whose setup does not hand it;
Lake keys its bytes by the setup), any other file with its bytes. Each file is hashed at most once in a scan (`bytes`).
*/
/* The handed libraries a scan bound by their `lib` lines without their bytes: path, state, device and inode. */
using bound_libs = std::set<std::tuple<std::string, std::string, std::string, std::string>>;
struct search_binder {
    runtime_state & s;
    std::vector<dso> const & all;
    /* The bytes (`fnv_read`) of each file read in this scan, by device and inode; `bind` adds what it reads. */
    std::map<std::pair<ull, ull>, std::string> & bytes;
    bound_libs const & bound;
    std::string cwd;
    /* The device and inode of each loaded object's file, by the path it was opened by. */
    std::set<std::pair<ull, ull>> loaded;
    /* The loaded objects that can have asked the loader for a library: the program, and each object with a file. */
    std::vector<std::string> callers;
    std::map<std::string, std::pair<bool, std::vector<std::string>>> lists;
    bool legacy = true;
    bool have_system = false;
    /* The search lists of the objects without `DF_1_NODEFLIB`, which all end in the system's directories. */
    std::vector<std::vector<std::string>> refs;

    search_binder(runtime_state & s, std::vector<dso> const & all, std::map<std::pair<ull, ull>, std::string> & bytes,
                  bound_libs const & bound)
        : s(s), all(all), bytes(bytes), bound(bound) {
        char buf[PATH_MAX];
        if (getcwd(buf, sizeof(buf))) cwd = buf;
        for (dso const & d : all) {
            struct stat st;
            if (d.name.empty()) {
                callers.push_back(d.name);
            } else if (stat(absolute(d.name).c_str(), &st) == 0 && S_ISREG(st.st_mode)) {
                loaded.insert(std::make_pair(static_cast<ull>(st.st_dev), static_cast<ull>(st.st_ino)));
                callers.push_back(d.name);
            }
        }
#ifdef __GLIBC__
        unsigned major = 0, minor = 0;
        legacy = sscanf(gnu_get_libc_version(), "%u.%u", &major, &minor) != 2 || major < 2 || (major == 2 && minor < 37);
#endif
    }

    std::string absolute(std::string const & p) const {
        if (!p.empty() && p[0] == '/') return p;
        return cwd.empty() ? p : cwd + "/" + p;
    }

    void row(std::string const & path, std::string const & state, std::string const & dev, std::string const & ino,
             std::string const & read) {
        add_row(s, {path, "dlsearch", "c", state, dev, ino, "0", read});
    }

    void unbound(std::string const & what) { row(what, "unbound", "", "", ""); }

    /* The search list of the loaded object `name`, once per scan; false if the loader does not tell it. */
    bool search_list(std::string const & name, std::vector<std::string> const *& out) {
        auto it = lists.find(name);
        if (it == lists.end()) {
            std::vector<std::string> dirs;
            bool ok = false;
#ifdef __GLIBC__
            void * h = name.empty() ? dlopen(nullptr, RTLD_LAZY) : dlopen(name.c_str(), RTLD_LAZY | RTLD_NOLOAD);
            if (h) {
                Dl_serinfo size;
                if (dlinfo(h, RTLD_DI_SERINFOSIZE, &size) == 0) {
                    std::vector<max_align_t> buf(size.dls_size / sizeof(max_align_t) + 1);
                    Dl_serinfo * si = reinterpret_cast<Dl_serinfo *>(buf.data());
                    ok = dlinfo(h, RTLD_DI_SERINFOSIZE, si) == 0 && dlinfo(h, RTLD_DI_SERINFO, si) == 0;
                    for (unsigned i = 0; ok && i < si->dls_cnt; i++) dirs.emplace_back(si->dls_serpath[i].dls_name);
                }
                dlclose(h);
            }
#endif
            it = lists.emplace(name, std::make_pair(ok, std::move(dirs))).first;
        }
        out = &it->second.second;
        return it->second.first;
    }

    /* The index in `dirs` where the system's directories may begin, before which the loader reads its cache: past the
    longest tail `dirs` shares with every search list that ends in them (all of `dirs` if none is known). */
    size_t system_start(std::vector<std::string> const & dirs) {
        if (!have_system) {
            have_system = true;
            for (dso const & d : all) {
                std::vector<std::string> const * l;
                if (d.parsed && !d.nodeflib && search_list(d.name, l)) refs.push_back(*l);
            }
        }
        if (refs.empty()) return 0;
        size_t common = dirs.size();
        for (auto const & r : refs) {
            size_t k = 0;
            while (k < common && k < r.size() && dirs[dirs.size() - 1 - k] == r[r.size() - 1 - k]) k++;
            common = k;
        }
        return dirs.size() - common;
    }

    /* What is at `path` (absolute): `absent`, a directory's or other object's kind, a file's state with its bytes. */
    struct seen {
        bool exists = false, file = false, is_loaded = false;
        std::string path, state, dev, ino;
    };
    seen look(std::string const & path) {
        seen r;
        r.path = absolute(path);
        struct stat st;
        if (stat(r.path.c_str(), &st) != 0) return r;
        r.exists = true;
        r.file = S_ISREG(st.st_mode);
        r.state = state_of(st);
        r.dev = std::to_string(static_cast<ull>(st.st_dev));
        r.ino = std::to_string(static_cast<ull>(st.st_ino));
        r.is_loaded = r.file && loaded.count(std::make_pair(static_cast<ull>(st.st_dev), static_cast<ull>(st.st_ino)));
        return r;
    }
    /* Binds what `look` saw; false for a file whose bytes cannot be read. */
    bool bind(seen const & c) {
        if (!c.exists) {
            row(c.path, "absent", "", "", "");
            return true;
        }
        if (!c.file || s.names_only) {
            row(c.path, c.state, c.dev, c.ino, "");
            return true;
        }
        std::string read;
        auto it = bytes.find(std::make_pair(std::stoull(c.dev), std::stoull(c.ino)));
        if (it != bytes.end()) {
            read = it->second;
        } else {
            int fd = open(c.path.c_str(), O_RDONLY | O_CLOEXEC);
            if (fd == -1) return false;
            read = fnv_read(fd);
            close(fd);
            if (read.empty()) return false;
            bytes[std::make_pair(std::stoull(c.dev), std::stoull(c.ino))] = read;
        }
        row(c.path, c.state, c.dev, c.ino, read);
        return true;
    }

    void bind_cache() {
        seen c = look("/etc/ld.so.cache");
        if (!bind(c)) unbound(c.path);
    }

    /* Binds the search for `name` from the object `requirer`, up to the directory where a loaded object's file is;
    that file's device and inode, if the search reached one and every place before it is bound. */
    std::optional<std::pair<ull, ull>> walk(std::string const & requirer, std::string const & name) {
        std::vector<std::string> const * dirs;
        if (legacy || !search_list(requirer, dirs)) {
            unbound(name);
            return std::nullopt;
        }
        size_t system = system_start(*dirs);
        for (size_t i = 0; i < dirs->size(); i++) {
            if (i == system) bind_cache();
            std::string const & d = (*dirs)[i];
            std::string pre = d.empty() || d.back() == '/' ? d : d + "/";
            std::vector<seen> found;
            seen hw = look(pre + "glibc-hwcaps");
            if (hw.exists && !hw.file) {
                DIR * dp = opendir(hw.path.c_str());
                if (!dp) {
                    unbound(name);
                    return std::nullopt;
                }
                std::vector<std::string> names;
                while (struct dirent * e = readdir(dp)) {
                    std::string n = e->d_name;
                    if (n != "." && n != "..") names.push_back(n);
                }
                closedir(dp);
                std::sort(names.begin(), names.end());
                std::string list = "list:";
                for (size_t k = 0; k < names.size(); k++) list += (k ? "/" : "") + names[k];
                row(hw.path, list, hw.dev, hw.ino, "");
                for (auto const & n : names) found.push_back(look(pre + "glibc-hwcaps/" + n + "/" + name));
            } else if (!bind(hw)) {
                unbound(name);
                return std::nullopt;
            }
            found.push_back(look(pre + name));
            std::optional<std::pair<ull, ull>> hit;
            for (seen const & c : found)
                if (c.is_loaded) hit = std::make_pair(std::stoull(c.dev), std::stoull(c.ino));
            for (seen const & c : found) {
                // A file passed over before the directory the loader took one from: why is not bound here
                if ((c.file && !hit) || !bind(c)) {
                    unbound(name);
                    return std::nullopt;
                }
            }
            if (hit) return hit;
        }
        if (system >= dirs->size()) bind_cache();
        return std::nullopt;
    }

    /* Binds the file of the new object `d` at the path the loader opened it by; with no bytes where that is a handed
    library this scan bound by its `lib` line, the same object at the same path (the place stays in the record: code
    can name that path in another checkout, whose setup does not hand it; Lake keys the bytes of a handed one). */
    void opened(dso const & d) {
        seen c = look(d.name);
        if (c.is_loaded && bound.count(std::make_tuple(c.path, c.state, c.dev, c.ino))) {
            row(c.path, c.state, c.dev, c.ino, "");
            return;
        }
        if (!c.is_loaded || !bind(c)) unbound(c.path);
    }
};

/* Binds the searches that loaded the objects new since the last scan (`search_binder`); `requested` is the library the
scan follows the load of, if any; `bound` the handed libraries the scan bound without their bytes. */
void bind_searches(runtime_state & s, std::map<std::pair<ull, ull>, std::string> & bytes, bound_libs const & bound,
                   char const * requested) {
    std::vector<dso> all = loaded_dsos();
    std::vector<size_t> fresh;
    std::set<std::string> before;
    for (size_t i = 0; i < all.size(); i++) {
        if (s.objects.insert(std::make_pair(all[i].name, all[i].addr)).second) fresh.push_back(i);
        else if (all[i].parsed && !all[i].soname.empty()) before.insert(all[i].soname);
    }
    if (fresh.empty()) return;
    search_binder b(s, all, bytes, bound);
    std::vector<bool> explained(fresh.size(), false);
    auto explain = [&](std::string const & n) {
        for (size_t k = 0; k < fresh.size(); k++) {
            dso const & t = all[fresh[k]];
            if (t.name == n || (n.find('/') == std::string::npos && (t.soname == n || base_name(t.name) == n)))
                explained[k] = true;
        }
    };
    // A search explains the new object whose file it reached
    auto explain_file = [&](std::optional<std::pair<ull, ull>> const & id) {
        if (!id) return;
        for (size_t k = 0; k < fresh.size(); k++) {
            struct stat st;
            if (stat(b.absolute(all[fresh[k]].name).c_str(), &st) == 0 &&
                std::make_pair(static_cast<ull>(st.st_dev), static_cast<ull>(st.st_ino)) == *id)
                explained[k] = true;
        }
    };
    // The library the load named: by its path, or found by a search the record leaves the compile with no key for
    if (requested) explain(requested);
    for (size_t i : fresh) {
        dso const & d = all[i];
        if (!d.parsed) {
            b.unbound(b.absolute(d.name));
            continue;
        }
        for (auto const & n : d.needed) {
            // Needed by its path: the loader opens that path, which may be outside every workspace (a library linked by
            // its path in another checkout), so the file there is bound with its bytes, even a handed library's
            if (n.find('/') != std::string::npos) {
                explain(n);
                auto c = b.look(n);
                if (!b.bind(c)) b.unbound(c.path);
            } else if (!before.count(n)) {
                explain_file(b.walk(d.name, n));
            }
        }
    }
    for (size_t k = 0; k < fresh.size(); k++) {
        dso const & t = all[fresh[k]];
        if (!explained[k]) {
            std::vector<std::string> names = {base_name(t.name)};
            if (!t.soname.empty() && t.soname != names[0]) names.push_back(t.soname);
            for (auto const & n : names)
                for (auto const & q : b.callers) b.walk(q, n);
        }
        b.opened(t);
    }
}

/*
The file-backed mappings that are new since the last scan: each line of `/proc/self/maps` whose start address is not
module data the import loader mapped (`module_starts`; the read record binds that as an `mmap`) and whose file (device,
inode) no scan or the startup measurement has seen (`known`), with its path. The text is read whole into one buffer and
parsed in place: a module-data line, most lines of a compile that imports much, is passed over by its start address
alone, so the scan builds a string and a set entry only for a file it has not seen.
*/
bool read_new_maps(runtime_state & s, std::vector<mapping> & out) {
    int fd = open("/proc/self/maps", O_RDONLY | O_CLOEXEC);
    if (fd == -1) return false;
    std::string text;
    std::vector<char> chunk(1 << 16);
    ssize_t n;
    while ((n = read(fd, chunk.data(), chunk.size())) > 0) text.append(chunk.data(), static_cast<size_t>(n));
    close(fd);
    if (n < 0) return false;
    auto hex = [](char c, unsigned & v) {
        if (c >= '0' && c <= '9') v = static_cast<unsigned>(c - '0');
        else if (c >= 'a' && c <= 'f') v = static_cast<unsigned>(c - 'a' + 10);
        else return false;
        return true;
    };
    char const * p = text.data();
    char const * end = p + text.size();
    while (p < end) {
        char const * eol = static_cast<char const *>(memchr(p, '\n', static_cast<size_t>(end - p)));
        if (!eol) eol = end;
        char const * q = p;
        p = eol + 1;
        // `start-end perms offset dev inode path`
        ull start = 0;
        unsigned v;
        while (q < eol && hex(*q, v)) start = start * 16 + v, q++;
        if (s.module_starts.count(start)) continue;
        auto next = [&]() {
            while (q < eol && *q != ' ') q++;
            while (q < eol && *q == ' ') q++;
        };
        next();  // past `-end`
        next();  // past the permissions
        next();  // past the offset
        unsigned maj = 0, min = 0;
        while (q < eol && hex(*q, v)) maj = maj * 16 + v, q++;
        if (q >= eol || *q != ':') continue;
        q++;
        while (q < eol && hex(*q, v)) min = min * 16 + v, q++;
        while (q < eol && *q == ' ') q++;
        ull ino = 0;
        while (q < eol && *q >= '0' && *q <= '9') ino = ino * 10 + static_cast<ull>(*q - '0'), q++;
        while (q < eol && *q == ' ') q++;
        char const * pe = eol;
        while (pe > q && pe[-1] == ' ') pe--;
        if (ino == 0 || q >= pe || *q != '/') continue;
        ull dev = static_cast<ull>(makedev(maj, min));
        if (s.known.insert(std::make_pair(dev, ino)).second) out.push_back(mapping{std::string(q, pe), dev, ino, start});
    }
    return true;
}

/* `PROCMAP_QUERY` of `/proc/<pid>/maps` (Linux 6.11, `include/uapi/linux/fs.h`), declared here for older headers: one
mapping a call, the first file-backed one at or after an address, with its device and inode, and its path on request. */
struct maps_query {
    uint64_t size, query_flags, query_addr, vma_start, vma_end, vma_flags, vma_page_size, vma_offset, inode;
    uint32_t dev_major, dev_minor, vma_name_size, build_id_size;
    uint64_t vma_name_addr, build_id_addr;
};
static_assert(sizeof(maps_query) == 104, "the layout of the kernel's struct procmap_query");
unsigned long const maps_query_request = _IOWR('f', 17, maps_query);
uint64_t const query_executable = 0x04, query_covering_or_next = 0x10, query_file_backed = 0x20;

/* The address below which `query_new_maps` asks for executable mappings alone: 1 TiB below the C library. The kernel
puts a mapping that names no address (each library, and each file the C library or native code maps) next to the ones
the process started with, so below this address lie the files mapped at an address of the caller's choice: the module
data, each at the address its header names, thousands of them in a compile that imports much. */
uint64_t chosen_addresses_end() {
    uint64_t const room = 1ULL << 40;
    uint64_t libc = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(&dl_iterate_phdr));
    return libc > room ? libc - room : 0;
}

/* How `scan_new` finds the new mappings: `LEAN_RUNTIME_MAPS=text` reads the text whatever the kernel offers; `query`
asks the kernel only, and a query that fails leaves an unmatched mapping (so a row run this way shows that the query
ran, where a silent fall back to the text would not); `plant-blind` is a planted defect for the tests, a query that
marks each new mapping seen and reports none of them. */
enum class maps_way { any, text, query, plant_blind };
maps_way maps_way_of_env() {
    static maps_way const w = [] {
        char const * v = getenv("LEAN_RUNTIME_MAPS");
        if (v && strcmp(v, "text") == 0) return maps_way::text;
        if (v && strcmp(v, "query") == 0) return maps_way::query;
        if (v && strcmp(v, "plant-blind") == 0) return maps_way::plant_blind;
        return maps_way::any;
    }();
    return w;
}

/*
The mappings `read_new_maps` finds, by `PROCMAP_QUERY` instead of the text: the same fields of the same mappings (the
kernel takes the device, the inode and the path of each from the same objects for both, `show_map_vma` and
`do_procmap_query` in `fs/proc/task_mmu.c`), without printing the path of each module-data mapping of the import loader,
most mappings of a compile that imports much, which is most of what the text costs. A path is asked for only for a file
no scan has seen, by a second query at the mapping's start that must find the same mapping. False, with `s` and `out`
untouched, when the kernel has no such query (before Linux 6.11), a query fails, or the mapping changed between the two
queries: the caller then reads the text.

Each query is a system call, so below `chosen_addresses_end` it asks for the executable mappings alone, which the kernel
finds past all the module data in one call. A library mapped there has one. What the text finds there and the query does
not is a file mapped without permission to execute, at an address native code chose; the module data the import loader
maps so is recorded by its own reads.
*/
bool query_new_maps(runtime_state & s, std::vector<mapping> & out) {
    int fd = open("/proc/self/maps", O_RDONLY | O_CLOEXEC);
    if (fd == -1) return false;
    std::vector<char> name(PATH_MAX);
    std::vector<mapping> found;
    std::set<std::pair<ull, ull>> fresh;
    bool blind = maps_way_of_env() == maps_way::plant_blind;
    uint64_t addr = 0;
    uint64_t const split = chosen_addresses_end();
    bool ok = true;
    for (;;) {
        maps_query q;
        memset(&q, 0, sizeof(q));
        q.size = sizeof(q);
        q.query_flags = query_covering_or_next | query_file_backed | (addr < split ? query_executable : 0);
        q.query_addr = addr;
        bool past = ioctl(fd, maps_query_request, &q) != 0;
        if (past && errno != ENOENT) {
            ok = false;
            break;
        }
        if (addr < split && (past || q.vma_start >= split)) {
            addr = split;  // no executable mapping is left below: from here on every file-backed one
            continue;
        }
        if (past) break;  // past the last file-backed mapping
        if (q.vma_end <= addr) {
            ok = false;
            break;
        }
        addr = q.vma_end;
        if (s.module_starts.count(q.vma_start) || q.inode == 0) continue;
        std::pair<ull, ull> id(static_cast<ull>(makedev(q.dev_major, q.dev_minor)), static_cast<ull>(q.inode));
        if (s.known.count(id) || fresh.count(id)) continue;
        maps_query n;
        memset(&n, 0, sizeof(n));
        n.size = sizeof(n);
        n.query_addr = q.vma_start;
        n.vma_name_size = static_cast<uint32_t>(name.size());
        n.vma_name_addr = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(name.data()));
        if (ioctl(fd, maps_query_request, &n) != 0 || n.vma_start != q.vma_start || n.inode != q.inode ||
            n.dev_major != q.dev_major || n.dev_minor != q.dev_minor) {
            ok = false;
            break;
        }
        // as the text: a file-backed mapping whose name is not a path (`anon_inode:…`) is passed over
        if (n.vma_name_size < 2 || name[0] != '/') continue;
        fresh.insert(id);
        if (!blind) found.push_back(mapping{std::string(name.data(), n.vma_name_size - 1), id.first, id.second, q.vma_start});
    }
    close(fd);
    if (!ok) return false;
    s.known.insert(fresh.begin(), fresh.end());
    out.insert(out.end(), found.begin(), found.end());
    return true;
}

/* Binds each object mapped since the last scan (`query_new_maps`, else `read_new_maps`), and the searches that loaded
them, with the state's mutex held; `requested` is the library the scan follows the load of, if any. A scan that can list
no mapping leaves one that matches no file: what it did not see would be in no row. */
void scan_new(runtime_state & s, char const * requested) {
    std::vector<mapping> fresh;
    maps_way way = maps_way_of_env();
    bool queried = way != maps_way::text && query_new_maps(s, fresh);
    if (!queried && (way == maps_way::query || !read_new_maps(s, fresh))) {
        add_row(s, {"/proc/self/maps", "mapping", "c", "unmatched", "", "", "0", ""});
        s.loaded_ok = false;
        return;
    }
    std::vector<opened> files = open_matched(fresh);
    std::map<std::pair<ull, ull>, std::string> bytes;
    bound_libs bound;
    for (size_t i = 0; i < fresh.size(); i++) {
        mapping const & m = fresh[i];
        int fd = files[i].fd;
        if (fd == -1) {
            add_row(s, {m.path, "mapping", "c", "unmatched", "", "", "0", ""});
            s.loaded_ok = false;
            continue;
        }
        if (is_module_data(fd)) {
            close(fd);
            continue;
        }
        // A handed plugin or dynlib at its handed name that is the object whose bytes Lake holds: its row is bound without
        // them (`lean_read_record_handed_lib`), and the search binder keeps its place at the path it was opened by, also
        // without them (`search_binder::opened`). Any other library is hashed, and so is the file at each place a search
        // or a `DT_NEEDED` path reached a handed library by, whose check says the place still holds it. On the build
        // service no library is hashed (`lean_runtime_digest_handed`)
        if (s.names_only || lean_read_record_handed_lib(m.path.c_str(), &files[i].st)) {
            close(fd);
            struct stat const & st = files[i].st;
            std::string state = state_of(st), dev = std::to_string(static_cast<ull>(st.st_dev)),
                        ino = std::to_string(static_cast<ull>(st.st_ino));
            bound.insert(std::make_tuple(m.path, state, dev, ino));
            add_row(s, {m.path, "dlopen", "c", state, dev, ino, "0", ""});
            continue;
        }
        std::string read = fnv_read(fd);
        close(fd);
        if (read.empty()) {
            add_row(s, {m.path, "mapping", "c", "unmatched", "", "", "0", ""});
            s.loaded_ok = false;
            continue;
        }
        struct stat const & st = files[i].st;
        bytes[std::make_pair(static_cast<ull>(st.st_dev), static_cast<ull>(st.st_ino))] = read;
        add_row(s, {m.path, "dlopen", "c", state_of(st), std::to_string(static_cast<ull>(st.st_dev)),
                    std::to_string(static_cast<ull>(st.st_ino)), "0", read});
    }
    bind_searches(s, bytes, bound, requested);
}

/*
The startup measurement handed between processes (`lean_runtime_digest_stamps`): the measurement of one `lean`
(`--runtime-stamps-out=file`, which Lake runs once per build, `Lake.measureRuntime`) as a file, and its use by a compile
of the same `lean` in the same environment (`--runtime-stamps=file`). The file is
  `lean-runtime-stamps 1\n`, `toolchain\t<dir>\n`, `digest\t<64 hex digits>\n`, then for each file of the digest, sorted by
  path, `<path>\t<dev>\t<ino>\t<size>\t<mtime s>\t<mtime ns>\t<ctime s>\t<ctime ns>\n`.
A compile takes the handed digest in place of hashing only when the toolchain directory is the same and the files it
mapped at startup outside it are the same set, by path, each opened and proved the mapped object (`open_matched`) with
the same device, inode, size, and modification and status-change times. No system call sets the status-change time to
a chosen value, so a file rewritten in place after the measurement has another one; one more or one fewer file
(`LD_PRELOAD`, `LD_LIBRARY_PATH`) is another set. Anything else, a file that does not parse, or no file, hashes as
before. The writer leaves the file out unless each file's stamp was the same before and after its hash and its
status-change time is more than two seconds before the measurement began, so that a write within the same tick of a
coarse clock cannot hide. `LEAN_RUNTIME_STAMPS_PLANT` plants a defect for the tests' controls: `paths-only` compares the
paths only, `any-set` the stamps of the files both name only (`same_startup`). The digest's text is
`lean-runtime-digest 1`'s; a change to that text must change this file's first line too.
*/
std::string & stamps_in() { static std::string s; return s; }
std::string & stamps_out() { static std::string s; return s; }

struct handed_startup {
    std::string toolchain;
    unsigned char digest[32];
    std::vector<std::pair<std::string, file_stamp>> files;
};

bool parse_handed(std::string const & file, handed_startup & h) {
    int fd = open(file.c_str(), O_RDONLY | O_CLOEXEC);
    if (fd == -1) return false;
    std::string text;
    char buf[1 << 16];
    ssize_t n;
    while ((n = read(fd, buf, sizeof(buf))) > 0) text.append(buf, static_cast<size_t>(n));
    close(fd);
    if (n < 0 || text.empty() || text.back() != '\n') return false;
    std::vector<std::string_view> lines;
    for (size_t p = 0; p < text.size();) {
        size_t e = text.find('\n', p);
        lines.emplace_back(text.data() + p, e - p);
        p = e + 1;
    }
    auto field = [](std::string_view & l) {
        size_t t = l.find('\t');
        std::string_view f = l.substr(0, t);
        l = t == std::string_view::npos ? std::string_view() : l.substr(t + 1);
        return f;
    };
    auto number = [](std::string_view f, unsigned long long & v) {
        if (f.empty() || f.size() > 19) return false;
        v = 0;
        for (char c : f) {
            if (c < '0' || c > '9') return false;
            v = v * 10 + static_cast<unsigned>(c - '0');
        }
        return true;
    };
    if (lines.size() < 3 || lines[0] != "lean-runtime-stamps 1") return false;
    std::string_view l = lines[1];
    if (field(l) != "toolchain" || l.empty()) return false;
    h.toolchain = std::string(l);
    l = lines[2];
    if (field(l) != "digest" || l.size() != 64) return false;
    for (size_t i = 0; i < 32; i++) {
        unsigned v = 0;
        for (size_t k = 0; k < 2; k++) {
            char c = l[2 * i + k];
            unsigned d = c >= '0' && c <= '9' ? static_cast<unsigned>(c - '0') :
                c >= 'a' && c <= 'f' ? static_cast<unsigned>(c - 'a' + 10) : 16;
            if (d == 16) return false;
            v = v * 16 + d;
        }
        h.digest[i] = static_cast<unsigned char>(v);
    }
    for (size_t i = 3; i < lines.size(); i++) {
        l = lines[i];
        std::string path(field(l));
        unsigned long long v[7];
        for (auto & x : v)
            if (!number(field(l), x)) return false;
        if (path.empty() || path[0] != '/' || !l.empty()) return false;
        file_stamp st;
        st.dev = v[0]; st.ino = v[1]; st.size = v[2];
        st.msec = static_cast<long long>(v[3]); st.mnsec = static_cast<long long>(v[4]);
        st.csec = static_cast<long long>(v[5]); st.cnsec = static_cast<long long>(v[6]);
        h.files.emplace_back(std::move(path), st);
    }
    return true;
}

/* Whether `cur` (sorted by path) is the measurement `h` holds (the comment above `stamps_in`). */
bool same_startup(handed_startup const & h, std::string const & toolchain,
                  std::vector<std::pair<std::string, file_stamp>> const & cur) {
    // Planted defects for the tests' controls: `paths-only` compares no stamp; `any-set` compares the stamps of the files
    // both name and not whether they name the same files
    static std::string const plant = [] {
        char const * v = getenv("LEAN_RUNTIME_STAMPS_PLANT");
        return std::string(v ? v : "");
    }();
    if (h.toolchain != toolchain) return false;
    if (plant == "any-set") {
        std::map<std::string, file_stamp> handed(h.files.begin(), h.files.end());
        for (auto const & f : cur) {
            auto it = handed.find(f.first);
            if (it != handed.end() && !(it->second == f.second)) return false;
        }
        return true;
    }
    if (h.files.size() != cur.size()) return false;
    for (size_t i = 0; i < cur.size(); i++)
        if (h.files[i].first != cur[i].first || (plant != "paths-only" && !(h.files[i].second == cur[i].second)))
            return false;
    return true;
}

void write_handed(std::string const & file, std::string const & toolchain, unsigned char const * digest,
                  std::vector<std::pair<std::string, file_stamp>> const & files) {
    std::string text = "lean-runtime-stamps 1\ntoolchain\t" + toolchain + "\ndigest\t";
    char hex[3];
    for (size_t i = 0; i < 32; i++) {
        snprintf(hex, sizeof(hex), "%02x", digest[i]);
        text += hex;
    }
    text += "\n";
    for (auto const & f : files) {
        if (f.first.find_first_of("\t\n") != std::string::npos) return;
        file_stamp const & s = f.second;
        text += f.first + "\t" + std::to_string(s.dev) + "\t" + std::to_string(s.ino) + "\t" + std::to_string(s.size) +
            "\t" + std::to_string(s.msec) + "\t" + std::to_string(s.mnsec) + "\t" + std::to_string(s.csec) + "\t" +
            std::to_string(s.cnsec) + "\n";
    }
    std::string tmp = file + ".tmp" + std::to_string(static_cast<long long>(getpid()));
    int fd = open(tmp.c_str(), O_WRONLY | O_CREAT | O_TRUNC | O_CLOEXEC, 0644);
    if (fd == -1) return;
    bool ok = write(fd, text.data(), text.size()) == static_cast<ssize_t>(text.size());
    ok = close(fd) == 0 && ok;
    if (!ok || rename(tmp.c_str(), file.c_str()) != 0) unlink(tmp.c_str());
}
#endif
}

/* The handed startup measurement's files (`--runtime-stamps=`, `--runtime-stamps-out=`, the comment above
`stamps_in`), set by the shell before `lean_runtime_digest_startup`; either may be null. */
extern "C" LEAN_EXPORT void lean_runtime_digest_stamps(char const * in, char const * out) {
#if defined(__linux__)
    if (in) stamps_in() = in;
    if (out) stamps_out() = out;
#else
    (void)in; (void)out;
#endif
}

extern "C" LEAN_EXPORT void lean_runtime_digest_handed() {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    state().names_only = true;
#endif
}

extern "C" LEAN_EXPORT void lean_runtime_digest_startup() {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    runtime_state & s = state();
    if (s.measured) return;
    s.measured = true;
    g_measured.store(true, std::memory_order_release);
    auto start = std::chrono::steady_clock::now();
    s.toolchain = toolchain_dir();
    std::vector<mapping> maps;
    if (!read_maps(maps)) {
        s.unmatched = "/proc/self/maps";
        return;
    }
    std::vector<mapping> outside;
    for (mapping const & m : maps) {
        s.known.insert(std::make_pair(m.dev, m.ino));
        if (!under(s.toolchain, m.path)) outside.push_back(m);
    }
    for (dso const & d : loaded_dsos()) s.objects.insert(std::make_pair(d.name, d.addr));
    std::vector<opened> files = open_matched(outside);
    auto finish = [&]() {
        s.nanos = static_cast<ull>(std::chrono::duration_cast<std::chrono::nanoseconds>(
            std::chrono::steady_clock::now() - start).count());
    };
    // A measurement handed by the build (`--runtime-stamps=`): taken when the files are the ones it measured
    if (!stamps_in().empty() && !s.toolchain.empty()) {
        std::vector<std::pair<std::string, file_stamp>> cur;
        bool matched = true;
        for (size_t i = 0; i < outside.size(); i++) {
            if (files[i].fd == -1) matched = false;
            else cur.emplace_back(outside[i].path, stamp_of(files[i].st));
        }
        std::sort(cur.begin(), cur.end(), [](auto const & a, auto const & b) { return a.first < b.first; });
        handed_startup h;
        if (matched && parse_handed(stamps_in(), h) && same_startup(h, s.toolchain, cur)) {
            for (opened const & f : files) close(f.fd);
            s.startup = std::move(cur);
            memcpy(s.digest, h.digest, sizeof(s.digest));
            s.digest_ok = true;
            finish();
            return;
        }
    }
    struct timespec began;
    clock_gettime(CLOCK_REALTIME, &began);
    bool reliable = true;
    std::vector<std::pair<std::string, std::string>> lines;
    for (size_t i = 0; i < outside.size(); i++) {
        mapping const & m = outside[i];
        int fd = files[i].fd;
        if (fd == -1) {
            if (s.unmatched.empty()) s.unmatched = m.path;
            continue;
        }
        std::string sha = sha256_hex(fd);
        struct stat after;
        // a stamp handed to others must be the file's before and after its hash, not of the last two seconds, and not
        // the zero a file system without status-change times reports
        long long ctime_sec = static_cast<long long>(files[i].st.st_ctim.tv_sec);
        if (fstat(fd, &after) != 0 || !(stamp_of(after) == stamp_of(files[i].st)) || ctime_sec <= 0 ||
            ctime_sec + 2 >= static_cast<long long>(began.tv_sec))
            reliable = false;
        close(fd);
        if (sha.empty()) {
            if (s.unmatched.empty()) s.unmatched = m.path;
            continue;
        }
        s.startup.emplace_back(m.path, stamp_of(files[i].st));
        lines.emplace_back(m.path, sha);
    }
    if (s.toolchain.empty() && s.unmatched.empty()) s.unmatched = "/proc/self/exe";
    std::sort(lines.begin(), lines.end());
    std::string text = "lean-runtime-digest 1\n";
    for (auto const & l : lines) text += l.first + "\t" + l.second + "\n";
#ifndef LEAN_EMSCRIPTEN
    // The low-level calls, as in `sha256_hex`, which start nothing. OpenSSL 3's one-shot `SHA256()` starts OpenSSL: that
    // reads OPENSSL_CONF and registers OpenSSL's exit handler, and where the configuration asks for a provider that is
    // missing (`default_properties = fips=yes` with no FIPS provider), `SHA256()` returns NULL and leaves the digest as
    // it was.
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    SHA256_Update(&ctx, text.data(), text.size());
    SHA256_Final(s.digest, &ctx);
#endif
    s.digest_ok = s.unmatched.empty();
    if (s.digest_ok && reliable && !stamps_out().empty()) {
        std::vector<std::pair<std::string, file_stamp>> sorted = s.startup;
        std::sort(sorted.begin(), sorted.end(), [](auto const & a, auto const & b) { return a.first < b.first; });
        write_handed(stamps_out(), s.toolchain, s.digest, sorted);
    }
    finish();
#endif
}

extern "C" LEAN_EXPORT void lean_runtime_after_load(char const * path) {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    if (state().measured) scan_new(state(), path);
#endif
}

extern "C" LEAN_EXPORT void lean_runtime_module_data(void const * start, bool mapped) {
    // no scan reads the addresses of a process that measured nothing
    if (!g_measured.load(std::memory_order_acquire)) return;
    lock_guard<mutex> lock(state_mutex());
    ull a = static_cast<ull>(reinterpret_cast<uintptr_t>(start));
    if (mapped) state().module_starts.insert(a);
    else state().module_starts.erase(a);
}

/* `Lean.ModuleUsage.runtimeDigestOrUnmatched : IO (Except String ByteArray)`: the digest measured at startup, or the
first mapping that could not be matched (or why there is none). */
extern "C" LEAN_EXPORT obj_res lean_runtime_digest_get(obj_arg) {
    lock_guard<mutex> lock(state_mutex());
    runtime_state & s = state();
    if (!s.measured) return io_result_mk_ok(mk_except_err(mk_string("the runtime digest was not measured at startup")));
    if (!s.digest_ok) return io_result_mk_ok(mk_except_err(mk_string(s.unmatched)));
    object * r = lean_alloc_sarray(1, 32, 32);
    memcpy(lean_sarray_cptr(r), s.digest, 32);
    return io_result_mk_ok(mk_except_ok(r));
}

/* `Lean.ModuleUsage.runtimeSweepOk : IO Bool`: binds the objects mapped since the last scan; whether every object
mapped after startup matched its file and every file of the startup digest still has its stamp. */
static obj_res runtime_sweep(bool scan) {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    runtime_state & s = state();
    if (!s.measured || !s.digest_ok) return io_result_mk_ok(box(0));
    if (scan) scan_new(s, nullptr);
    bool ok = s.loaded_ok;
    for (auto const & f : s.startup) {
        struct stat st;
        if (stat(f.first.c_str(), &st) != 0 || !(stamp_of(st) == f.second)) {
            ok = false;
            break;
        }
    }
    return io_result_mk_ok(box(ok ? 1 : 0));
#else
    return io_result_mk_ok(box(0));
#endif
}

extern "C" LEAN_EXPORT obj_res lean_runtime_sweep(obj_arg) { return runtime_sweep(true); }

/* `Lean.ModuleUsage.runtimeSweepOkBesideReads : IO Bool`: as `lean_runtime_sweep`, but a process that keeps a read
record leaves the objects mapped since the last scan to that record, whose writer scans after this
(`lean_runtime_loaded_objects`): one scan reads all of `/proc/self/maps`, a line for each import's file. */
extern "C" LEAN_EXPORT obj_res lean_runtime_sweep_beside_reads(obj_arg) {
    return runtime_sweep(!lean_io_read_record_on());
}

/* `Lean.ModuleUsage.loadedObjects : IO (Array (Array String))`: the read-record rows of the objects bound after
startup, after a scan for any mapped since the last one. In a process that measured nothing at startup no scan can tell
what was loaded, so the rows are one mapping that matches no file, which no record's check accepts: an empty list would
say that nothing was. */
extern "C" LEAN_EXPORT obj_res lean_runtime_loaded_objects(obj_arg) {
    lock_guard<mutex> lock(state_mutex());
    runtime_state & s = state();
#if defined(__linux__)
    if (s.measured) scan_new(s, nullptr);
    else if (s.loaded.empty()) s.loaded.push_back({"/proc/self/maps", "mapping", "c", "unmatched", "", "", "0", ""});
#endif
    object * arr = array_mk_empty();
    for (auto const & row : s.loaded) {
        object * r = array_mk_empty();
        for (auto const & field : row) r = lean_array_push(r, mk_string(field));
        arr = lean_array_push(arr, r);
    }
    return io_result_mk_ok(arr);
}

/* `Lean.ModuleUsage.runtimeDigestNanos : IO Nat`: how long the startup measurement took. */
extern "C" LEAN_EXPORT obj_res lean_runtime_digest_nanos(obj_arg) {
    lock_guard<mutex> lock(state_mutex());
    return io_result_mk_ok(lean_uint64_to_nat(state().nanos));
}

/*
`Lean.ModuleUsage.mappedCode : IO (Except String (Array (String × ByteArray)))`: every executable file mapped into this
process (`/proc/self/maps`), each with the stamp (`stamp_bytes`) of a descriptor opened by its path and proved to be the
mapped object (`open_matched`: the same device and inode, or a one-page mapping of the descriptor that the kernel names
as it names the first); or the first mapping no file at its path is (a deleted file, a file replaced or bound over, or
one that cannot be read). The descriptors stay open, by the returned index, for `mappedCodeSha256`, until the next call.
*/
extern "C" LEAN_EXPORT obj_res lean_runtime_mapped_code(obj_arg) {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    std::vector<int> & held = mapped_code_fds();
    for (int fd : held) close(fd);
    held.clear();
    std::vector<mapping> maps;
    if (!read_exec_maps(maps)) return io_result_mk_ok(mk_except_err(mk_string("/proc/self/maps cannot be read")));
    std::vector<opened> files = open_matched(maps);
    for (size_t i = 0; i < maps.size(); i++) {
        if (files[i].fd != -1) continue;
        for (opened const & o : files)
            if (o.fd != -1) close(o.fd);
        return io_result_mk_ok(mk_except_err(mk_string(maps[i].path + ": no file at its path is the mapped object")));
    }
    object * arr = array_mk_empty();
    for (size_t i = 0; i < maps.size(); i++) {
        held.push_back(files[i].fd);
        object * p = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(p, 0, mk_string(maps[i].path));
        lean_ctor_set(p, 1, stamp_bytes(files[i].st));
        arr = lean_array_push(arr, p);
    }
    return io_result_mk_ok(mk_except_ok(arr));
#else
    return io_result_mk_ok(mk_except_err(mk_string("the mapped code is read only on Linux")));
#endif
}

/*
`Lean.ModuleUsage.mappedCodeSha256 (i : @& Nat) : IO (Except String (String × ByteArray))`: the SHA-256 (64 lowercase
hex digits) of the bytes of the `i`-th file of the last `mappedCode`, read through its proved descriptor from its
start, with the descriptor's stamp after the read; or why there is none.
*/
extern "C" LEAN_EXPORT obj_res lean_runtime_mapped_code_sha256(b_obj_arg i, obj_arg) {
#if defined(__linux__)
    lock_guard<mutex> lock(state_mutex());
    std::vector<int> & held = mapped_code_fds();
    if (!lean_is_scalar(i) || lean_unbox(i) >= held.size())
        return io_result_mk_ok(mk_except_err(mk_string("no such mapped file")));
    int fd = held[lean_unbox(i)];
    if (lseek(fd, 0, SEEK_SET) != 0) return io_result_mk_ok(mk_except_err(mk_string("the mapped file cannot be read")));
    std::string sha = sha256_hex(fd);
    struct stat st;
    if (sha.empty() || fstat(fd, &st) != 0)
        return io_result_mk_ok(mk_except_err(mk_string("the mapped file cannot be read")));
    object * p = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(p, 0, mk_string(sha));
    lean_ctor_set(p, 1, stamp_bytes(st));
    return io_result_mk_ok(mk_except_ok(p));
#else
    return io_result_mk_ok(mk_except_err(mk_string("the mapped code is read only on Linux")));
#endif
}
}
