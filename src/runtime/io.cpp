/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Authors: Leonardo de Moura, Sebastian Ullrich
*/
#if defined(LEAN_WINDOWS)
#include <icu.h>
#include <windows.h>
#include <io.h>
#define NOMINMAX // prevent ntdef.h from defining min/max macros
#include <ntdef.h>
#include <bcrypt.h>
#elif defined(__APPLE__)
#include <mach-o/dyld.h>
#include <unistd.h>
#else
#if defined(LEAN_EMSCRIPTEN)
#include <emscripten.h>
#endif
// Linux include files
#include <unistd.h> // NOLINT
#include <sys/mman.h>
#include <sys/file.h>
#ifndef LEAN_EMSCRIPTEN
#include <sys/random.h>
#endif
#endif
#ifndef LEAN_WINDOWS
#include <time.h>
#endif
#ifndef LEAN_WINDOWS
#include <csignal>
#endif
#include <dirent.h>
#include <fcntl.h>
#include <iostream>
#include <chrono>
#include <sstream>
#include <fstream>
#include <iomanip>
#include <thread>
#include <string>
#include <cstdlib>
#include <cctype>
#include <climits>
#include <cstring>
#include <cmath>
#include <sys/stat.h>
#include <algorithm>
#include <atomic>
#include <vector>
#include <memory>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <map>
#include <tuple>
#include <random>
#include <uv.h>
#include "util/io.h"
#include "runtime/alloc.h"
#include "runtime/io.h"
#include "runtime/utf8.h"
#include "runtime/object.h"
#include "runtime/thread.h"
#include "runtime/allocprof.h"
#include "runtime/option_ref.h"

#ifdef _MSC_VER
#define S_ISDIR(mode) ((mode & _S_IFDIR) != 0)
#else
#include <dirent.h>
#endif

namespace lean {

extern "C" LEAN_EXPORT void lean_io_result_show_error(b_obj_arg r) {
    object * err = io_result_get_error(r);
    inc_ref(err);
    object * str = lean_io_error_to_string(err);
    std::cerr << "uncaught exception: " << string_cstr(str) << std::endl;
    dec_ref(str);
}

obj_res io_result_mk_error(char const * msg) {
    return io_result_mk_error(lean_mk_io_user_error(mk_string(msg)));
}

obj_res io_result_mk_error(std::string const & msg) {
    return io_result_mk_error(lean_mk_io_user_error(mk_string(msg)));
}

/*
The read record of a compile (`lean --reads=file`, `IO.startReadRecord`), format version 7: each observation that code
running in this process makes of the file system or of the machine's state through the runtime's primitives, one entry
per distinct (spelling, operation, device, inode), with the phases that made it merged: the path as the primitive got
it, made absolute against the working directory (for an entry of a name that is no path, the name as given,
`lean_io_record_name`); the operation (`open`, `exists`, `metadata`, `lstat`, `realpath`, `samefile`, `readdir`, `exec`,
`mmap`, `digest`, `stamp`, `statfs`, `dlopen`, `create`, `mktemp`, `remove`, `rmdir`, `rename`, `link`, `chmod`,
`chdir`, and `system` for a query of the machine's state, named by the Lean function that makes it); the phases (the
header's import, `h`, compile-time code, `c`; the header phase is the import loader's own work, once, in
`Lean.importModules`); the object's state as the operation found it (`absent`, or its kind, size, and modification and
status-change times; for `readdir`, the names the listing returned; `varied` if two observations of the entry that
allocated nothing found different states); the identity (device, inode) of the object it reached, from the descriptor
where the operation opened one, empty if it failed; and whether this process allocated the object (`create` and
`mktemp` only: the operation found the name absent and made it; a write, an append or a save of module data over a name
that holds an object is a `create` that allocated nothing). Every primitive that opens, reads,
stats, lists, loads, creates, removes, moves, links, changes the rights of or changes into a path for Lean code, or
queries the machine's state, records its operation through `lean_io_record_observe` or `lean_io_record_name`. Lake
decides from the record whether the compile gets a key (`Lake.ModuleReads`). The runtime records nothing until
`IO.startReadRecord`. Not recorded: a raw system call (e.g., in a precompiled extern), what a program the compile runs
does, past the program's own file, and, during the header's import only, Lean's search for a module on the search path
(`Lean.SearchPath.withoutReadRecord`). A compile's reads of its process's environment are entries of names that are no
paths (`lean_io_record_name`): `getenv` of a variable's name, with the state `set` or `unset` (never its value;
`IO.getEnv`, `Std.Internal.UV.System.osGetenv`), `environ` of the whole environment (the name `(environment)`), and
`cwd` of the working directory (its path, state `dir`; `IO.currentDir`, `IO.Process.getCurrentDir`,
`Std.Internal.UV.System.cwd`).
*/
static std::atomic<bool> g_read_record_on(false);
static mutex & read_record_mutex() { static mutex m; return m; }
struct read_record_key {
    std::string spelling, op, dev, ino;
    bool operator<(read_record_key const & o) const {
        return std::tie(spelling, op, dev, ino) < std::tie(o.spelling, o.op, o.dev, o.ino);
    }
};
struct read_record_entry {
    // The object's state as the operation found it; `varied` when two observations of the entry found different states
    // (two listings of one directory that returned different names), except an allocation's, whose state is the one
    // it made
    std::string state;
    bool header = false;  // made by the header's import
    bool code = false;    // made by compile-time code
    bool created = false; // the operation allocated the object
    // The bytes that reads through this open handed back, from the start of the file: `<count>:<FNV-1a 64, hex>`, or
    // `varied` when two handles of the same object read different bytes, or a handle wrote, rewound, truncated or tried
    // a lock that can fail (which observes other processes' locks on the object)
    std::string read;
};
// FNV-1a 64 over `n` bytes, from `h` (`lean_read_record_digest` computes the same for Lake)
static uint64_t fnv1a(uint64_t h, unsigned char const * p, size_t n) {
    for (size_t i = 0; i < n; i++) { h ^= p[i]; h *= 0x100000001b3ULL; }
    return h;
}
static constexpr uint64_t fnv1a_offset = 0xcbf29ce484222325ULL;
// Each open handle for reading whose object the record holds, with the digest of the bytes read through it so far
struct read_digest { read_record_key key; uint64_t hash = fnv1a_offset; uint64_t count = 0; bool valid = true; };
static std::unordered_map<FILE *, read_digest> & read_digests() {
    static std::unordered_map<FILE *, read_digest> m;
    return m;
}
typedef std::map<read_record_key, read_record_entry> read_record_map;
static read_record_map & read_record() {
    static read_record_map m;
    return m;
}
// Suspensions of the record on this thread (`Lean.SearchPath.withoutReadRecord`): Lean's own search-path probes. They
// count only during the header phase, so that compile-time code cannot hide its reads by binding the same extern
static thread_local unsigned g_read_record_suspended = 0;
// The header phase on this thread: the import loader's own search and loads of the imports (`Lean.importModules`, around
// `importModulesCore`), whose observations are tagged as the header's. It happens once per process: once it ended, a
// begin does nothing, so that code that runs later (imported modules' initializers, compile-time code) cannot enter it
static thread_local unsigned g_read_record_header = 0;
static std::atomic<bool> g_read_record_header_done(false);

/* SearchPath.suspendReadRecord : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_read_record_suspend(obj_arg) {
    g_read_record_suspended++;
    return io_result_mk_ok(box(0));
}

/* SearchPath.resumeReadRecord : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_read_record_resume(obj_arg) {
    if (g_read_record_suspended > 0) g_read_record_suspended--;
    return io_result_mk_ok(box(0));
}

/* importModules' beginReadRecordHeader : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_read_record_header_begin(obj_arg) {
    if (!g_read_record_header_done.load(std::memory_order_acquire)) g_read_record_header++;
    return io_result_mk_ok(box(0));
}

/* importModules' endReadRecordHeader : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_read_record_header_end(obj_arg) {
    if (g_read_record_header > 0 && --g_read_record_header == 0)
        g_read_record_header_done.store(true, std::memory_order_release);
    return io_result_mk_ok(box(0));
}

/* What the record keeps of an object's `stat`. */
struct object_stat {
    unsigned long long dev, ino;
    long long size, sec, csec;
    long nsec, cnsec;
    unsigned mode;
    explicit object_stat(struct stat const & st):
        dev(st.st_dev), ino(st.st_ino), size(st.st_size), mode(st.st_mode) {
#if defined(__APPLE__)
        sec = st.st_mtimespec.tv_sec; nsec = st.st_mtimespec.tv_nsec;
        csec = st.st_ctimespec.tv_sec; cnsec = st.st_ctimespec.tv_nsec;
#elif defined(LEAN_WINDOWS)
        sec = st.st_mtime; nsec = 0;
        csec = st.st_ctime; cnsec = 0;
#else
        sec = st.st_mtim.tv_sec; nsec = st.st_mtim.tv_nsec;
        csec = st.st_ctim.tv_sec; cnsec = st.st_ctim.tv_nsec;
#endif
    }
};

/* The state of an object from its `stat`, as Lake's `stateOf` writes it: `<kind>:<size>:<sec>.<nsec>:<sec>.<nsec>` of
   its modification and status-change times, with the kind `file`, `dir`, `link` or `other`. No system call sets the
   status-change time to a chosen value, so a file put back with its old size and modification time (`cp -p`, `tar`,
   `rsync -t`) on a reused inode still has another state. */
static std::string read_state(object_stat const & st) {
    char const * kind = S_ISDIR(st.mode) ? "dir" : S_ISREG(st.mode) ? "file" :
#ifndef LEAN_WINDOWS
        S_ISLNK(st.mode) ? "link" :
#endif
        "other";
    char buf[160];
    snprintf(buf, sizeof(buf), "%s:%lld:%lld.%09ld:%lld.%09ld", kind, st.size, st.sec, st.nsec, st.csec, st.cnsec);
    return buf;
}

/* A plain load by the import header: an `mmap` or an existence check in the header's phase that reached its object and
   allocated nothing. An import makes one or more for each file of its closure, and the record's writer leaves nearly
   all of them out (`Lean.ReadRecord.takeMarkedUnkeyed`). So they are kept apart from `read_record()`, each as the bytes
   of its path in `header_paths()` and the fields of its `stat`, and become entries of the record (`merge_load`) only
   where it is taken. They are added during the header's phase only, under the record's mutex. */
struct header_load {
    size_t start, size;  // its spelling, in `header_paths()`
    bool is_mmap;        // `mmap`, else `exists`
    object_stat st;
};
static std::vector<header_load> & header_loads() {
    static std::vector<header_load> v;
    return v;
}
static std::string & header_paths() {
    static std::string s;
    return s;
}
static std::string_view spelling_of(header_load const & l) {
    return std::string_view(header_paths()).substr(l.start, l.size);
}

/* Puts one observation into the record `m`, merged with those of its key. */
static void merge_entry(read_record_map & m, read_record_key && k, std::string && state, bool header, bool created) {
    auto r = m.emplace(std::move(k), read_record_entry());
    read_record_entry & e = r.first->second;
    if (r.second) e.state = std::move(state);
    else if (!e.created && !created && e.state != state) e.state = "varied";
    if (header) e.header = true; else e.code = true;
    if (created) e.created = true;
}

/* Puts the header load `l` into the record `m`: the entry `record_entry` makes of the same observation. A merge gives
   the same entry in any order: a state that differs is `varied`, and no operation that allocates is a header load's. */
static void merge_load(read_record_map & m, header_load const & l) {
    read_record_key k;
    k.spelling = std::string(spelling_of(l));
    k.op = l.is_mmap ? "mmap" : "exists";
    k.dev = std::to_string(l.st.dev);
    k.ino = std::to_string(l.st.ino);
    merge_entry(m, std::move(k), read_state(l.st), true, false);
}

/* The record as the last `Lean.ReadRecord.mark` left it: its entries then, and how many header loads there were. */
struct marked_read_record { read_record_map entries; size_t loads; };
static std::unique_ptr<marked_read_record> & marked_record() {
    static std::unique_ptr<marked_read_record> m;
    return m;
}

/* The absolute form of `path`, against the working directory. */
static std::string record_path(char const * path) {
    std::string p(path);
#ifndef LEAN_WINDOWS
    if (p.empty() || p[0] != '/') {
        char buffer[PATH_MAX];
        if (getcwd(buffer, sizeof(buffer))) p = std::string(buffer) + "/" + p;
    }
#endif
    return p;
}

static bool read_record_active() {
    return g_read_record_on.load(std::memory_order_acquire) &&
        !(g_read_record_suspended > 0 && g_read_record_header > 0);
}

/* Strict mode's observer (`usage.strict`, `Lean.ModuleUsage.Strict`): once installed (`lean_io_set_boundary_observer`),
   each primitive that reads a value no question of a compile's trace records reports a kind and a detail to it:
   `clock`, `heartbeats` and `random`, with the Lean function read through; and, for each operation of the read record,
   `getenv` with the variable's name or `(environment)`, `process` with the program a spawn runs, and `file` with the
   path of any other operation. A read of the working directory gives no key, and a query of the machine's state or a
   socket leaves the compile with no key, so no keep can hide one: strict mode does not judge them. The observer
   attributes each report to the command that made it. The toolchain's own accounting reads through primitives that
   report nothing (`lean_io_get_num_heartbeats_unobserved`, `lean_io_mono_nanos_now_unobserved`), and its own reads of a
   path or a variable on behalf of a command inside an exemption (`lean_io_boundary_exempt_begin`), counted per
   thread. */
typedef void (*boundary_observer)(char const * kind, char const * detail);
static std::atomic<boundary_observer> g_boundary_observer(nullptr);
static thread_local unsigned g_boundary_exempt = 0;

extern "C" LEAN_EXPORT void lean_io_set_boundary_observer(boundary_observer f) {
    g_boundary_observer.store(f, std::memory_order_release);
}

static bool boundary_observing() {
    return g_boundary_observer.load(std::memory_order_acquire) != nullptr;
}

extern "C" LEAN_EXPORT void lean_io_observe_boundary_cstr(char const * kind, char const * detail) {
    boundary_observer f = g_boundary_observer.load(std::memory_order_acquire);
    if (f && g_boundary_exempt == 0) f(kind, detail);
}

/* IO.observeBoundary (kind detail : @& String) : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_observe_boundary(b_obj_arg kind, b_obj_arg detail) {
    lean_io_observe_boundary_cstr(string_cstr(kind), string_cstr(detail));
    return box(0);
}

/* IO.beginBoundaryExemption : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_boundary_exempt_begin() {
    g_boundary_exempt++;
    return box(0);
}

/* IO.endBoundaryExemption : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_boundary_exempt_end() {
    if (g_boundary_exempt > 0) g_boundary_exempt--;
    return box(0);
}

/* The kind strict mode judges an operation `op` of the read record as, or null for one it does not judge. */
static char const * boundary_kind_of(char const * op) {
    if (strcmp(op, "getenv") == 0 || strcmp(op, "environ") == 0) return "getenv";
    if (strcmp(op, "exec") == 0) return "process";
    if (strcmp(op, "cwd") == 0 || strcmp(op, "system") == 0 || strcmp(op, "tcp") == 0 || strcmp(op, "udp") == 0)
        return nullptr;
    return "file";
}

/* Whether a primitive reports what it observes: to the read record, or to strict mode's observer. */
static bool observing() {
    return read_record_active() || boundary_observing();
}

/* The test hook `LEAN_TEST_HOLD_AFTER=<spelling>=<gate>[;<spelling>=<gate>…]`: after the record holds an observation
   whose spelling (absolute, as the record spells it) is `<spelling>` or ends in `/<spelling>`, the thread blocks until
   the file `<gate>` exists, with plain `stat` calls the record does not see, and first appends its process ID and a
   newline to the file `<gate>.waiting` the same way, so that a test knows the compile is held (and which process holds
   it). The hook only waits: it hides no observation, and the observation before it is recorded already. The runtime
   reads the variable once, at startup, and removes it from its environment, so that no Lean code reads it (Lake passes
   it to `lean` from its own `LAKE_TEST_HOLD_AFTER`, outside the module's key). */
static std::vector<std::pair<std::string, std::string>> & read_record_holds() {
    static std::vector<std::pair<std::string, std::string>> holds = [] {
        std::vector<std::pair<std::string, std::string>> r;
#ifndef LEAN_WINDOWS
        char const * v = getenv("LEAN_TEST_HOLD_AFTER");
        if (v) {
            std::string s(v);
            size_t start = 0;
            while (start < s.size()) {
                size_t end = s.find(';', start);
                if (end == std::string::npos) end = s.size();
                std::string item = s.substr(start, end - start);
                size_t eq = item.find('=');
                if (eq != std::string::npos) r.emplace_back(item.substr(0, eq), item.substr(eq + 1));
                start = end + 1;
            }
            unsetenv("LEAN_TEST_HOLD_AFTER");
        }
#endif
        return r;
    }();
    return holds;
}

static void read_record_hold(std::string const & spelling) {
#ifndef LEAN_WINDOWS
    for (auto const & h : read_record_holds()) {
        std::string const & s = h.first;
        bool match = spelling == s || (spelling.size() > s.size() && spelling[spelling.size() - s.size() - 1] == '/' &&
                                       spelling.compare(spelling.size() - s.size(), s.size(), s) == 0);
        if (!match) continue;
        std::string marker = h.second + ".waiting";
        int fd = ::open(marker.c_str(), O_WRONLY | O_CREAT | O_APPEND | O_CLOEXEC, 0666);
        if (fd != -1) {
            std::string line = std::to_string(static_cast<long long>(getpid())) + "\n";
            ssize_t written = ::write(fd, line.data(), line.size());
            (void)written;
            ::close(fd);
        }
        struct stat st;
        while (::stat(h.second.c_str(), &st) != 0) std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
#else
    (void)spelling;
#endif
}

/* Records operation `op` on the spelling `spelling` (absolute, or a name that is no path: `lean_io_record_name`): `st`
   is the `stat` of the object it reached (null if none), `created` whether it allocated the object, and `state` (if not
   null) the state to record in place of `st`'s (a listing's names). */
static void record_entry(std::string spelling, char const * op, struct stat const * st, uint8_t created,
                         char const * state) {
    if (char const * kind = boundary_kind_of(op)) lean_io_observe_boundary_cstr(kind, spelling.c_str());
    if (!read_record_active()) return;
    read_record_key k;
    k.spelling = std::move(spelling);
    k.op = op;
    if (st) {
        k.dev = std::to_string(static_cast<unsigned long long>(st->st_dev));
        k.ino = std::to_string(static_cast<unsigned long long>(st->st_ino));
    }
    std::string s = state ? std::string(state) : st ? read_state(object_stat(*st)) : std::string("absent");
    std::string held = k.spelling;
    {
        lock_guard<mutex> lock(read_record_mutex());
        merge_entry(read_record(), std::move(k), std::move(s), g_read_record_header > 0, created);
    }
    if (!read_record_holds().empty()) read_record_hold(held);
}

/* The objects the import header's plain loads are expected to reach (`Lean.ReadRecord.expect`, `lean --reads-stamps`):
   such a load that reached its expected object leaves no entry, and any other is recorded as before.
   - An import artifact Lake handed (`handed_objects`): the object Lake took the artifact's hash from, by its absolute
     normal path, with the device, inode and state an entry of the load would hold (`read_state`). Lake keys the entry
     of a header load that reached that object, and does nothing else with it (`Lake.ModuleReads.classify`), so the
     entry tells Lake nothing. A load that reached another object is recorded, and Lake compiles the module again, as
     for any import replaced after Lake hashed it (`Lake.Module.withHashedImports`).
   - A file under the toolchain's root (`expected_root`): the stamp the toolchain's `.verified` file holds of it
     (`Lean.Toolchain.verifiedFile`: device, inode, size, modification and status-change times, written by `verify` once
     the file's bytes matched the manifest), found by binary search in an index of the file's lines built once, since
     the file lists the manifest's paths in their byte order. A load that reached that object read the bytes the
     manifest binds, which the toolchain's identity keys. It leaves no entry, but the record says that it left a load out
     under the toolchain, as for a load its writer leaves out by the manifest: under the library directory
     (`expected_lib`) or elsewhere under the root (`g_stamp_left_lib`, `g_stamp_left_sys`,
     `lean_read_record_left_out_by_stamp`), so that `filtered` names that directory and Lake checks that it is the
     toolchain Lake runs (`Lake.ModuleReads.classify`). Any other is recorded and decided as before
     (`lean_read_record_take_marked_unkeyed`, `filterEntries`).
   Only a comparison of the object the load reached (for an `mmap`, the open descriptor's `fstat`) leaves an entry out:
   a path neither names exactly, an unreadable `.verified` file, a line that does not parse, or a field that differs is
   recorded. A path is matched by its exact bytes against the normal absolute paths of the handed lines and the normal
   root joined to a `.verified` path, so a spelling that is not normal never matches. Each expected object is parsed
   to its numbers once (`expected_object`); a load is a lookup and seven comparisons, with no allocation. Set once,
   before the record starts, and only read after. With `LEAN_READ_RECORD_FULL=1` or a planted defect of the writer
   (`LEAN_READ_RECORD_PLANT`), which must see every observation, nothing is expected; the planted defect `expect-any`
   (`Lean.ReadRecord.Plant.expectAny`) leaves out every load of a path either names, without comparing. */
struct expected_object {
    unsigned long long dev = 0, ino = 0;
    long long size = 0, sec = 0, csec = 0;
    long nsec = 0, cnsec = 0;
    /* A handed line whose fields do not parse, such as Lake's state `file:<size>:<mtime>:racy` of a file changed too
       recently for its stamp to tell its bytes (`Lake.racyStateOf`): it matches no load, and the planted `expect-any`
       still leaves out each load of its path, as of any path the handed lines name. */
    bool never = false;
    bool same(object_stat const & o) const {
        return !never && dev == o.dev && ino == o.ino && size == o.size && sec == o.sec && nsec == o.nsec &&
            csec == o.csec && cnsec == o.cnsec;
    }
};
/* The bytes of the handed lines, which the keys of `handed_objects` view; not changed once read. */
static std::string & handed_text() {
    static std::string s;
    return s;
}
static std::unordered_map<std::string_view, expected_object> & handed_objects() {
    static std::unordered_map<std::string_view, expected_object> m;
    return m;
}
static std::string & expected_root() {
    static std::string s;
    return s;
}
/* The toolchain's library directory as the record's writer names it (`Lean.getLibDir`, normalized), which is under
   `expected_root` except in a stage-0 build. */
static std::string & expected_lib() {
    static std::string s;
    return s;
}
/* The handed plugins and dynlibs (`lean_read_record_handed_lib`), by real path: the object Lake took the key's hash from
   (the `lib` lines of the stamps file). */
static std::unordered_map<std::string, expected_object> & handed_libs() {
    static std::unordered_map<std::string, expected_object> m;
    return m;
}
static std::atomic<bool> g_expecting(false);
static bool g_expect_any = false;
/* Whether a header load was left out by its `.verified` stamp under `expected_lib`, and one elsewhere under
   `expected_root` (`lean_read_record_left_out_by_stamp`). */
static std::atomic<bool> g_stamp_left_lib(false), g_stamp_left_sys(false);

#ifndef LEAN_WINDOWS
/* Takes a decimal number from the front of `s`, followed by `end` (by nothing if `end` is 0), and drops both. */
static bool take_number(std::string_view & s, char end, unsigned long long & v) {
    size_t i = 0;
    v = 0;
    for (; i < s.size() && s[i] >= '0' && s[i] <= '9'; i++) {
        unsigned d = static_cast<unsigned>(s[i] - '0');
        if (v > (ULLONG_MAX - d) / 10) return false;
        v = v * 10 + d;
    }
    if (i == 0 || (end ? i >= s.size() || s[i] != end : i != s.size())) return false;
    s.remove_prefix(end ? i + 1 : i);
    return true;
}

/* Takes a time as `Lean.Toolchain.stampOf` and `read_state` write it, seconds, a dot and nine digits of nanoseconds,
   followed by `end`. A time before 1970 does not parse, so its object is recorded. */
static bool take_time(std::string_view & s, char end, long long & sec, long & nsec) {
    std::string_view t = s;
    unsigned long long a = 0, b = 0;
    if (!take_number(t, '.', a) || a > static_cast<unsigned long long>(LLONG_MAX)) return false;
    size_t digits = 0;
    while (digits < t.size() && t[digits] >= '0' && t[digits] <= '9') digits++;
    if (digits != 9 || !take_number(t, end, b)) return false;
    sec = static_cast<long long>(a);
    nsec = static_cast<long>(b);
    s = t;
    return true;
}

/* `<size>:<mtime>:<ctime>` of a state `file:…` (`read_state`) into `e`; any other kind does not parse. */
static bool take_file_state(std::string_view s, expected_object & e) {
    static char const kind[] = "file:";
    unsigned long long size = 0;
    if (s.compare(0, sizeof(kind) - 1, kind) != 0) return false;
    s.remove_prefix(sizeof(kind) - 1);
    if (!take_number(s, ':', size) || size > static_cast<unsigned long long>(LLONG_MAX)) return false;
    e.size = static_cast<long long>(size);
    return take_time(s, ':', e.sec, e.nsec) && take_time(s, 0, e.csec, e.cnsec);
}

/* The lines of the toolchain's `.verified` file after its header and manifest line, each `<stamp>\t<path>` with the
   five tab-separated fields of `Lean.Toolchain.stampOf`, read once with plain system calls (the record does not see
   them, and nothing is mapped that `lean_runtime_loaded_objects` would bind); empty if the file is not one of format 2.
   Read whole, once per process: one read of about 2 MB, against the manifest's parse that it spares. */
static std::string const & verified_lines() {
    static std::string const lines = [] {
        std::string text;
        std::string const & root = expected_root();
        if (root.empty()) return text;
        int fd = ::open((root + "/lib/lean/compiler-digest.verified").c_str(), O_RDONLY | O_CLOEXEC);
        if (fd < 0) return text;
        struct stat st;
        if (fstat(fd, &st) == 0 && st.st_size > 0) text.reserve(static_cast<size_t>(st.st_size));
        char buf[1 << 16];
        ssize_t n;
        while ((n = ::read(fd, buf, sizeof(buf))) > 0) text.append(buf, static_cast<size_t>(n));
        ::close(fd);
        static char const header[] = "lean-compiler-digest-verified 2\n";
        size_t const hn = sizeof(header) - 1;
        if (n < 0 || text.size() <= hn || text.compare(0, hn, header) != 0 || text.back() != '\n') return std::string();
        size_t second_end = text.find('\n', hn);
        if (second_end == std::string::npos) return std::string();
        text.erase(0, second_end + 1);
        return text;
    }();
    return lines;
}

/* Each line of `verified_lines` as its path (after its last tab) and its stamp (before it), in the file's order. */
struct verified_line { std::string_view path, stamp; };
static std::vector<verified_line> const & verified_index() {
    static std::vector<verified_line> const index = [] {
        std::vector<verified_line> out;
        std::string_view all(verified_lines());
        char const * p = all.data();
        char const * e = p + all.size();
        while (p < e) {
            char const * nl = static_cast<char const *>(memchr(p, '\n', static_cast<size_t>(e - p)));
            if (!nl) break;
            char const * tab = nl;
            while (tab > p && tab[-1] != '\t') tab--;
            if (tab > p) out.push_back({std::string_view(tab, static_cast<size_t>(nl - tab)),
                                        std::string_view(p, static_cast<size_t>(tab - 1 - p))});
            p = nl + 1;
        }
        return out;
    }();
    return index;
}

/* The stamp `.verified` holds of `rel`, a `/`-separated path under the toolchain's root: the five fields before its
   path on its line, or empty if no line names it. */
static std::string_view verified_stamp(std::string_view rel) {
    auto const & index = verified_index();
    auto it = std::lower_bound(index.begin(), index.end(), rel,
                               [](verified_line const & l, std::string_view r) { return l.path < r; });
    return it != index.end() && it->path == rel ? it->stamp : std::string_view();
}

/* `<dev>\t<ino>\t<size>\t<mtime>\t<ctime>` of a `.verified` line into `e`. */
static bool take_verified_stamp(std::string_view s, expected_object & e) {
    unsigned long long size = 0;
    if (!take_number(s, '\t', e.dev) || !take_number(s, '\t', e.ino) || !take_number(s, '\t', size) ||
        size > static_cast<unsigned long long>(LLONG_MAX))
        return false;
    e.size = static_cast<long long>(size);
    return take_time(s, '\t', e.sec, e.nsec) && take_time(s, 0, e.csec, e.cnsec);
}
#endif

/* Whether the header load of the absolute path `p` reached the object it is expected to reach (`handed_objects`,
   `expected_root`), so that it leaves no entry. One under the toolchain's root that is left out so is noted under its
   directory (`g_stamp_left_lib`, `g_stamp_left_sys`). */
static bool expected_load(std::string_view p, struct stat const & st) {
#ifndef LEAN_WINDOWS
    if (!g_expecting.load(std::memory_order_acquire)) return false;
    object_stat o(st);
    auto const & handed = handed_objects();
    auto it = handed.find(p);
    if (it != handed.end()) return g_expect_any || (S_ISREG(o.mode) && it->second.same(o));
    std::string const & root = expected_root();
    if (root.size() < 2 || p.size() <= root.size() + 1 || p.compare(0, root.size(), root) != 0 || p[root.size()] != '/')
        return false;
    std::string_view v = verified_stamp(p.substr(root.size() + 1));
    if (v.empty()) return false;
    if (!g_expect_any) {
        expected_object e;
        if (!take_verified_stamp(v, e) || !e.same(o)) return false;
    }
    std::string const & lib = expected_lib();
    bool under_lib = lib.size() >= 2 && p.size() > lib.size() && p.compare(0, lib.size(), lib) == 0 &&
        p[lib.size()] == '/';
    (under_lib ? g_stamp_left_lib : g_stamp_left_sys).store(true, std::memory_order_release);
    return true;
#else
    (void)p; (void)st;
    return false;
#endif
}

/* Whether the observation is a plain load by the import header (`header_load`), which this then records. Strict mode's
   observer and the test hook of `read_record_holds` see each observation as it is made, so with one of them none is. */
static bool record_header_load(char const * path, char const * op, struct stat const * st, uint8_t created,
                               char const * state) {
    if (g_read_record_header == 0 || !st || created || state || !read_record_active() || boundary_observing())
        return false;
    bool is_mmap = strcmp(op, "mmap") == 0;
    if ((!is_mmap && strcmp(op, "exists") != 0) || !read_record_holds().empty()) return false;
    size_t n = strlen(path);
#ifndef LEAN_WINDOWS
    std::string absolute;
    if (path[0] != '/') {
        // The working directory stays what it is while the import loader runs, which runs no code but its own
        static thread_local std::string cwd;
        static thread_local unsigned cwd_header = 0;
        if (cwd.empty() || cwd_header != g_read_record_header) {
            char buffer[PATH_MAX];
            if (!getcwd(buffer, sizeof(buffer))) return false;
            cwd = buffer;
            cwd_header = g_read_record_header;
        }
        absolute.reserve(cwd.size() + 1 + n);
        absolute.append(cwd).append("/").append(path, n);
        path = absolute.c_str();
        n = absolute.size();
    }
#endif
    // A load that reached the object it is expected to reach tells Lake nothing (`expected_load`)
    if (expected_load(std::string_view(path, n), *st)) return true;
    lock_guard<mutex> lock(read_record_mutex());
    std::string & paths = header_paths();
    header_loads().push_back({paths.size(), n, is_mmap, object_stat(*st)});
    paths.append(path, n);
    return true;
}

/* Records operation `op` on `path`: `st` is the `stat` of the object it reached (null if it failed), `created` whether
   it allocated the object, and `state` (if not null) the state to record in place of `st`'s (a listing's names). */
extern "C" LEAN_EXPORT void lean_io_record_observe(char const * path, char const * op, struct stat const * st,
                                                   uint8_t created, char const * state) {
    if (!observing()) return;
    if (record_header_load(path, op, st, created, state)) return;
    record_entry(record_path(path), op, st, created, state);
}

/* Records operation `op` of `name`, which names no path the record makes absolute (a library name the loader looks up
   on its own search path, a query of the machine's state), with the state `state`, and no device or inode. */
extern "C" LEAN_EXPORT void lean_io_record_name(char const * name, char const * op, char const * state) {
    if (!observing()) return;
    record_entry(std::string(name), op, nullptr, 0, state);
}

/* Records `op` on `path` with the object `fd` refers to (from `fstat`). */
extern "C" LEAN_EXPORT void lean_io_record_fd(char const * path, char const * op, int fd, uint8_t created) {
    if (!observing()) return;
    struct stat st;
    lean_io_record_observe(path, op, fstat(fd, &st) == 0 ? &st : nullptr, created, nullptr);
}

/* Folds the digest of `d`'s handle into its entry: the first one sets it, a different one makes it `varied`. Called
   with the record's mutex held. */
static void fold_read_digest(read_digest const & d) {
    auto it = read_record().find(d.key);
    if (it == read_record().end() || (d.count == 0 && d.valid)) return;
    char buf[64];
    snprintf(buf, sizeof(buf), "%llu:%016llx", (unsigned long long)d.count, (unsigned long long)d.hash);
    std::string r = d.valid ? std::string(buf) : std::string("varied");
    if (it->second.read.empty()) it->second.read = r;
    else if (it->second.read != r) it->second.read = "varied";
}

/* `fp`, opened for reading at `path` (the object of `fd`) by the operation `op`, starts a read digest
   (`read_record_entry::read`). */
extern "C" LEAN_EXPORT void lean_io_record_read_handle(char const * path, char const * op, int fd, FILE * fp) {
    if (!read_record_active()) return;
    struct stat st;
    if (fstat(fd, &st) != 0) return;
    read_digest d;
    d.key.spelling = record_path(path);
    d.key.op = op;
    d.key.dev = std::to_string(static_cast<unsigned long long>(st.st_dev));
    d.key.ino = std::to_string(static_cast<unsigned long long>(st.st_ino));
    lock_guard<mutex> lock(read_record_mutex());
    read_digests()[fp] = d;
}

/* `n` bytes at `p` that a read through `fp` handed back. */
extern "C" LEAN_EXPORT void lean_io_record_read_bytes(FILE * fp, void const * p, size_t n) {
    if (!g_read_record_on.load(std::memory_order_acquire)) return;
    lock_guard<mutex> lock(read_record_mutex());
    auto it = read_digests().find(fp);
    if (it == read_digests().end()) return;
    it->second.hash = fnv1a(it->second.hash, static_cast<unsigned char const *>(p), n);
    it->second.count += n;
}

/* A write, rewind or truncate through `fp`: the bytes read through it are no longer a prefix of one content; or a lock
   it tried that can fail, whose result observes other processes' locks on the object: no key determines what it saw. */
static void record_read_moved(FILE * fp) {
    if (!g_read_record_on.load(std::memory_order_acquire)) return;
    lock_guard<mutex> lock(read_record_mutex());
    auto it = read_digests().find(fp);
    if (it != read_digests().end()) it->second.valid = false;
}

/* `fp` closes: its digest goes into its entry. */
extern "C" LEAN_EXPORT void lean_io_record_read_closed(FILE * fp) {
    if (!g_read_record_on.load(std::memory_order_acquire)) return;
    lock_guard<mutex> lock(read_record_mutex());
    auto it = read_digests().find(fp);
    if (it == read_digests().end()) return;
    fold_read_digest(it->second);
    read_digests().erase(it);
}

/* ReadRecord.digest : (@& ByteArray) → USize → UInt64: FNV-1a 64 over the first `n` bytes, as the record's `read`. */
extern "C" LEAN_EXPORT uint64_t lean_read_record_digest(b_obj_arg bytes, size_t n) {
    size_t m = lean_sarray_size(bytes);
    return fnv1a(fnv1a_offset, lean_sarray_cptr(bytes), n < m ? n : m);
}

/* The object `path` names, not following a final link, into `st`, if the record is on: what an operation that removes,
   moves or links the name observes of it, taken before the operation (which can leave no object at the name). */
static bool record_lstat(char const * path, struct stat & st) {
#ifdef LEAN_WINDOWS
    return read_record_active() && stat(path, &st) == 0;
#else
    return read_record_active() && lstat(path, &st) == 0;
#endif
}

/* Records `op` on `path` with the object `path` names now (`stat`, following links); as failed if it names none. */
extern "C" LEAN_EXPORT void lean_io_record_path(char const * path, char const * op) {
    if (!observing()) return;
    struct stat st;
    lean_io_record_observe(path, op, stat(path, &st) == 0 ? &st : nullptr, 0, nullptr);
}

/* The test hook `LEAN_TEST_TEMP_SUFFIX=<s>`: the first temporary file `create_exclusive_temp` tries for a name is
   `<name>.tmp.<s>`, so that a test can create that file first and see that no writer writes into it. Read once, at the
   first use. */
static std::string const & temp_suffix_hook() {
    static std::string const s = [] {
        char const * v = getenv("LEAN_TEST_TEMP_SUFFIX");
        return std::string(v ? v : "");
    }();
    return s;
}

LEAN_EXPORT int create_exclusive_temp(char const * dest, std::string & tmp) {
    static std::atomic<uint64_t> seq{0};
    std::string const & pinned = temp_suffix_hook();
    std::random_device rd;
    for (unsigned attempt = 0; attempt < 100; attempt++) {
        std::string suffix;
        if (attempt == 0 && !pinned.empty()) {
            suffix = pinned;
        } else {
            uint64_t r = (static_cast<uint64_t>(rd()) << 32) ^ rd() ^ (seq.fetch_add(1) * 0x9E3779B97F4A7C15ull);
            char buf[17];
            snprintf(buf, sizeof(buf), "%016llx", static_cast<unsigned long long>(r));
            suffix = buf;
        }
        tmp = std::string(dest) + ".tmp." + suffix;
#ifdef LEAN_WINDOWS
        int fd = _open(tmp.c_str(), _O_CREAT | _O_EXCL | _O_WRONLY | _O_BINARY | _O_NOINHERIT, _S_IREAD | _S_IWRITE);
#else
        int fd = open(tmp.c_str(), O_CREAT | O_EXCL | O_WRONLY | O_CLOEXEC, 0666);
#endif
        if (fd >= 0 || errno != EEXIST) return fd;
    }
    errno = EEXIST;
    return -1;
}

/* The test hook `LEAN_TEST_FAIL_WRITE=<suffix>`: a writer that replaces a name (`create_exclusive_temp`) whose name ends
   in `<suffix>` fails with `EIO` after it wrote 64 bytes, so that a test sees what a failed write leaves at the name.
   Read once, at the first use. */
LEAN_EXPORT size_t write_fail_budget(char const * dest) {
    static std::string const hook = [] {
        char const * v = getenv("LEAN_TEST_FAIL_WRITE");
        return std::string(v ? v : "");
    }();
    size_t n = strlen(dest);
    if (!hook.empty() && n >= hook.size() && hook.compare(0, hook.size(), dest + n - hook.size()) == 0) return 64;
    return SIZE_MAX;
}

/* Writes the `n` bytes at `p` to the descriptor `fd`, all of them, of which at most `budget` may be written before it
   fails with `EIO`; false with `errno` on a failure. */
static bool write_all_fd(int fd, char const * p, size_t n, size_t budget) {
    while (n > 0) {
        if (budget == 0) {
            errno = EIO;
            return false;
        }
        size_t k = std::min(n, budget);
#ifdef LEAN_WINDOWS
        int w = _write(fd, p, static_cast<unsigned>(std::min<size_t>(k, 1u << 30)));
#else
        ssize_t w = write(fd, p, k);
#endif
        if (w < 0) {
            if (errno == EINTR) continue;
            return false;
        }
        p += w;
        n -= static_cast<size_t>(w);
        if (budget != SIZE_MAX) budget -= static_cast<size_t>(w);
    }
    return true;
}

/* `Lean.ModuleUsage.writeFileReplacing path bytes`: writes `bytes` to a new temporary file beside `path`, created
   exclusively (`create_exclusive_temp`), and renames it over `path`. So the write never changes a file that has the
   name, whether a process holds it open, maps it or links it, and never writes into another writer's temporary file;
   a failed write leaves the name as it was and removes its temporary file. The read record holds it as one `create` of
   `path`, as it holds a module's save (module.cpp): the temporary file, whose name is random, and its rename observe
   nothing that `create` does not. */
extern "C" LEAN_EXPORT obj_res lean_io_write_file_replacing(b_obj_arg path, b_obj_arg bytes, obj_arg) {
    char const * fname = string_cstr(path);
    if (strlen(fname) != lean_string_size(path) - 1) return mk_embedded_nul_error(path);
    struct stat before;
#ifdef LEAN_WINDOWS
    bool existed = stat(fname, &before) == 0;
#else
    bool existed = lstat(fname, &before) == 0;
#endif
    std::string tmp;
    int fd = create_exclusive_temp(fname, tmp);
    if (fd < 0) {
        int e = errno;
        lean_io_record_observe(fname, "create", existed ? &before : nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, path));
    }
    bool ok = write_all_fd(fd, reinterpret_cast<char const *>(lean_sarray_cptr(bytes)), lean_sarray_size(bytes),
                           write_fail_budget(fname));
    int e = errno;
#ifdef LEAN_WINDOWS
    if (_close(fd) != 0 && ok) { ok = false; e = errno; }
    if (ok && !MoveFileExA(tmp.c_str(), fname, MOVEFILE_REPLACE_EXISTING)) { ok = false; e = EACCES; }
#else
    if (close(fd) != 0 && ok) { ok = false; e = errno; }
    if (ok && rename(tmp.c_str(), fname) != 0) { ok = false; e = errno; }
#endif
    if (!ok) {
        std::remove(tmp.c_str());
        lean_io_record_observe(fname, "create", existed ? &before : nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, path));
    }
    struct stat st;
    lean_io_record_observe(fname, "create", stat(fname, &st) == 0 ? &st : nullptr, existed ? 0 : 1, nullptr);
    return io_result_mk_ok(box(0));
}

/* Records the program a spawn runs: a path (relative to the child's working directory `cwd`, if given) as `exec`; a name
   as each candidate `posix_spawnp` tries on `PATH`, in order: a rejected one as a failed `exists`, the winner as
   `exec`. Strict mode's observer sees the program alone: the rejected candidates are the spawn's own probes. */
extern "C" LEAN_EXPORT void lean_io_record_spawn(char const * cmd, char const * cwd) {
    if (!observing()) return;
    std::string c(cmd);
#ifndef LEAN_WINDOWS
    if (c.find('/') != std::string::npos) {
        if (c[0] != '/' && cwd) c = std::string(cwd) + "/" + c;
        lean_io_record_path(c.c_str(), "exec");
        return;
    }
    char const * path = getenv("PATH");
    std::string dirs(path ? path : "/usr/local/bin:/usr/bin:/bin");
    size_t start = 0;
    while (start <= dirs.size()) {
        size_t end = dirs.find(':', start);
        if (end == std::string::npos) end = dirs.size();
        std::string dir = dirs.substr(start, end - start);
        std::string candidate = (dir.empty() ? std::string(".") : dir) + "/" + c;
        if (access(candidate.c_str(), X_OK) == 0) {
            lean_io_record_path(candidate.c_str(), "exec");
            return;
        }
        g_boundary_exempt++;
        lean_io_record_observe(candidate.c_str(), "exists", nullptr, 0, nullptr);
        g_boundary_exempt--;
        start = end + 1;
    }
#else
    (void)cwd;
    lean_io_record_path(c.c_str(), "exec");
#endif
}

/* Whether this process keeps a read record (`lean_io_start_read_record`). */
extern "C" LEAN_EXPORT bool lean_io_read_record_on() { return g_read_record_on.load(std::memory_order_acquire); }

/* IO.startReadRecord : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_start_read_record(obj_arg) {
    g_read_record_on.store(true, std::memory_order_release);
    return io_result_mk_ok(box(0));
}

/* ReadRecord.expect (stamps root libDir : @& String) : IO Unit: before the record starts, the objects the import
   header's plain loads are expected to reach (`expected_load`): the lines `<path>\t<dev>\t<ino>\t<state>` of the file
   `stamps` (none if empty), and the files under `root`, the toolchain's root, with the stamps of its `.verified` file.
   A line that is not four fields, whose path is not absolute and normal, or whose state is not a file's (`file:…`, as
   `read_state` writes it) is left out. The file is read with plain system calls, which the record does not see.
   `libDir` is the library directory as the record's writer names it, normalized (`expected_lib`; empty for none, and
   then every load left out by its stamp counts under the root). Called once; nothing with `LEAN_READ_RECORD_FULL=1` or
   a planted defect other than `expect-any`. */
extern "C" LEAN_EXPORT obj_res lean_read_record_expect(b_obj_arg stamps, b_obj_arg root, b_obj_arg lib_dir, obj_arg) {
#ifndef LEAN_WINDOWS
    if (g_read_record_on.load(std::memory_order_acquire) || g_expecting.load(std::memory_order_acquire))
        return io_result_mk_ok(box(0));
    char const * full = getenv("LEAN_READ_RECORD_FULL");
    char const * plant = getenv("LEAN_READ_RECORD_PLANT");
    if (full && strcmp(full, "1") == 0) return io_result_mk_ok(box(0));
    if (plant && *plant) {
        if (strcmp(plant, "expect-any") != 0) return io_result_mk_ok(box(0));
        g_expect_any = true;
    }
    auto & handed = handed_objects();
    if (lean_string_size(stamps) > 1) {
        std::string & text = handed_text();
        int fd = ::open(string_cstr(stamps), O_RDONLY | O_CLOEXEC);
        if (fd >= 0) {
            char buf[1 << 16];
            ssize_t n;
            while ((n = ::read(fd, buf, sizeof(buf))) > 0) text.append(buf, static_cast<size_t>(n));
            ::close(fd);
            if (n < 0) text.clear();
        }
        // the keys view `text`, which is not changed after this
        size_t start = 0;
        while (start < text.size()) {
            size_t end = text.find('\n', start);
            if (end == std::string::npos) break;  // a last line without its newline was cut off
            std::string_view line(text.data() + start, end - start);
            start = end + 1;
            size_t t1 = line.find('\t');
            if (t1 == std::string_view::npos) continue;
            // A handed plugin or dynlib: `lib\t<real path>\t<dev>\t<ino>\t<state>` (`handed_libs`)
            bool lib = line.substr(0, t1) == "lib";
            if (lib) {
                line.remove_prefix(t1 + 1);
                t1 = line.find('\t');
                if (t1 == std::string_view::npos) continue;
            }
            std::string_view path = line.substr(0, t1), rest = line.substr(t1 + 1);
            if (path.empty() || path[0] != '/' || !is_normal_path(path)) continue;
            expected_object e;
            if (!take_number(rest, '\t', e.dev) || !take_number(rest, '\t', e.ino) || !take_file_state(rest, e)) {
                e = expected_object();
                e.never = true;
            }
            if (lib) handed_libs()[std::string(path)] = e;
            else handed[path] = e;
        }
    }
    std::string r(string_cstr(root), lean_string_size(root) - 1);
    while (r.size() > 1 && r.back() == '/') r.pop_back();
    if (!r.empty() && r[0] == '/' && is_normal_path(r)) expected_root() = r;
    std::string l(string_cstr(lib_dir), lean_string_size(lib_dir) - 1);
    while (l.size() > 1 && l.back() == '/') l.pop_back();
    if (!l.empty() && l[0] == '/' && is_normal_path(l)) expected_lib() = l;
    g_expecting.store(true, std::memory_order_release);
#else
    (void)stamps; (void)root; (void)lib_dir;
#endif
    return io_result_mk_ok(box(0));
}

/* ReadRecord.leftOutByStamp : IO (Bool × Bool): whether a header load was left out by its `.verified` stamp under the
   library directory `expect` was given, and whether one was elsewhere under the toolchain's root (`expected_load`). */
extern "C" LEAN_EXPORT obj_res lean_read_record_left_out_by_stamp(obj_arg) {
    object * r = alloc_cnstr(0, 2, 0);
    cnstr_set(r, 0, box(g_stamp_left_lib.load(std::memory_order_acquire)));
    cnstr_set(r, 1, box(g_stamp_left_sys.load(std::memory_order_acquire)));
    return io_result_mk_ok(r);
}

/* Whether a library mapped after startup at the real path `path`, whose open descriptor's `fstat` is `st`, is a handed
   plugin or dynlib whose bytes Lake holds (`handed_libs`): the object Lake took the key's hash from, compared by device,
   inode, size and both times (the planted `expect-any` compares nothing). The read record binds such a library without
   its bytes, which Lake re-reads after the compile where the object moved (`ReadVerdict.check`); any other library is
   hashed, but none on the build service (`scan_new`, `lean_runtime_digest_handed`, `runtime/runtime_digest.cpp`). */
extern "C" LEAN_EXPORT bool lean_read_record_handed_lib(char const * path, struct stat const * st) {
#ifndef LEAN_WINDOWS
    if (!g_expecting.load(std::memory_order_acquire) || !S_ISREG(st->st_mode)) return false;
    auto const & libs = handed_libs();
    auto it = libs.find(std::string(path));
    return it != libs.end() && (g_expect_any || it->second.same(object_stat(*st)));
#else
    (void)path; (void)st;
    return false;
#endif
}

/* The entries of `m`, sorted, each as `#[spelling, op, phases, state, dev, ino, created, read]` (phases `h`, `c` or
   `hc`; created `1` or `0`; read the digest of the bytes reads through it handed back, or empty). */
static obj_res read_record_rows(read_record_map const & m) {
    object * arr = alloc_array(0, m.size());
    for (auto const & e : m) {
        std::string const fields[] = {
            e.first.spelling, e.first.op, std::string(e.second.header ? "h" : "") + (e.second.code ? "c" : ""),
            e.second.state, e.first.dev, e.first.ino, e.second.created ? "1" : "0", e.second.read };
        object * row = alloc_array(0, 8);
        for (std::string const & f : fields) row = lean_array_push(row, mk_string(f));
        arr = lean_array_push(arr, row);
    }
    return arr;
}

/* The record's entries so far, its header loads left out, with the digests of its open handles. Called with the
   record's mutex held. */
static read_record_map const & folded_read_record() {
    for (auto & d : read_digests()) fold_read_digest(d.second);
    return read_record();
}

/* ReadRecord.take : IO (Array (Array String)): each observation so far (`read_record_rows`); recording goes on */
extern "C" LEAN_EXPORT obj_res lean_io_take_read_record(obj_arg) {
    read_record_map m;
    {
        lock_guard<mutex> lock(read_record_mutex());
        m = folded_read_record();
        for (header_load const & l : header_loads()) merge_load(m, l);
    }
    return io_result_mk_ok(read_record_rows(m));
}

/* ReadRecord.mark : IO Unit: what `lean_io_take_marked_read_record` gives is the record as it is now */
extern "C" LEAN_EXPORT obj_res lean_io_mark_read_record(obj_arg) {
    lock_guard<mutex> lock(read_record_mutex());
    read_record_map const & m = folded_read_record();
    marked_record().reset(new marked_read_record{m, header_loads().size()});
    return io_result_mk_ok(box(0));
}

obj_res take_marked_read_record(read_record_keyed const & keyed) {
    read_record_map m;
    size_t n;
    {
        lock_guard<mutex> lock(read_record_mutex());
        if (marked_record()) {
            m = marked_record()->entries;
            n = marked_record()->loads;
        } else {
            m = folded_read_record();
            n = header_loads().size();
        }
    }
    // The header's phase has ended, so nothing changes the header loads or their paths any more, and `keyed`, which
    // reads files, runs without the mutex
    std::vector<bool> leave_out(n, false);
    if (keyed && g_read_record_header_done.load(std::memory_order_acquire)) {
        // A path that some other observation reached by such an operation may share its entry: the header load stays
        std::unordered_set<std::string_view> others;
        for (auto const & e : m)
            if (e.first.op == "mmap" || e.first.op == "exists") others.insert(e.first.spelling);
        std::vector<std::string_view> paths;
        std::vector<size_t> at;
        paths.reserve(n);
        at.reserve(n);
        for (size_t i = 0; i < n; i++) {
            std::string_view path = spelling_of(header_loads()[i]);
            if (!others.empty() && others.count(path)) continue;
            paths.push_back(path);
            at.push_back(i);
        }
        std::vector<bool> drop(paths.size(), false);
        keyed(paths, drop);
        for (size_t j = 0; j < at.size(); j++) leave_out[at[j]] = drop[j];
    }
    for (size_t i = 0; i < n; i++)
        if (!leave_out[i]) merge_load(m, header_loads()[i]);
    return read_record_rows(m);
}

/* ReadRecord.takeMarked : IO (Array (Array String)): each observation made before the last `mark`, or so far without
   one (`read_record_rows`) */
extern "C" LEAN_EXPORT obj_res lean_io_take_marked_read_record(obj_arg) {
    return io_result_mk_ok(take_marked_read_record(nullptr));
}

bool is_normal_path(std::string_view p) {
    if (p.size() < 2 || p[0] != '/') return false;
    for (size_t start = 1; ; ) {
        size_t end = p.find('/', start);
        std::string_view c = p.substr(start, end == std::string_view::npos ? end : end - start);
        if (c.empty() || c == "." || c == "..") return false;
        if (end == std::string_view::npos) return true;
        start = end + 1;
    }
}

/* ReadRecord.isNormalPath (path : @& String) : Bool */
extern "C" LEAN_EXPORT uint8_t lean_read_record_is_normal_path(b_obj_arg path) {
    return is_normal_path(std::string_view(string_cstr(path), lean_string_size(path) - 1));
}

static bool g_initializing = true;
/* Whether only the toolchain's own linked initializers have run in this process: what a relaxed read policy of a
registration rests on (`Lean.toolchainStartup`). Nothing sets it again, so no code that a later load brings can. */
static std::atomic<bool> g_toolchain_startup(true);
extern "C" LEAN_EXPORT void lean_io_end_toolchain_startup() {
    g_toolchain_startup.store(false, std::memory_order_release);
}
extern "C" LEAN_EXPORT uint8_t lean_io_toolchain_startup() {
    return g_toolchain_startup.load(std::memory_order_acquire);
}
extern "C" LEAN_EXPORT void lean_io_mark_end_initialization() {
    lean_io_end_toolchain_startup();
    g_initializing = false;
}
extern "C" LEAN_EXPORT uint8_t lean_io_initializing() {
    return g_initializing;
}

static obj_res mk_file_not_found_error(b_obj_arg fname) {
    inc(fname);
    int errnum = ENOENT;
    object * details = mk_string("");
    return io_result_mk_error(lean_mk_io_error_no_file_or_directory(fname, errnum, details));
}

static lean_external_class * g_io_handle_external_class = nullptr;

static void io_handle_finalizer(void * h) {
    // There is no sensible way to handle errors here; in particular, we should
    // not panic as finalizing a handle that already is in an invalid state
    // (broken pipe etc.) should work and not terminate the process. The same
    // decision was made for `std::fs::File` in the Rust stdlib.
    lean_io_record_read_closed(static_cast<FILE *>(h));
    fclose(static_cast<FILE *>(h));
}

static void io_handle_foreach(void * /* mod */, b_obj_arg /* fn */) {
}

lean_object * io_wrap_handle(FILE *hfile) {
    return lean_alloc_external(g_io_handle_external_class, hfile);
}

extern "C" obj_res lean_stream_of_handle(obj_arg h);

static object * g_stream_stdin  = nullptr;
static object * g_stream_stdout = nullptr;
static object * g_stream_stderr = nullptr;
MK_THREAD_LOCAL_GET(object_ref, get_stream_current_stdin,  g_stream_stdin);
MK_THREAD_LOCAL_GET(object_ref, get_stream_current_stdout, g_stream_stdout);
MK_THREAD_LOCAL_GET(object_ref, get_stream_current_stderr, g_stream_stderr);

/* getStdin : BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_stdin() {
    return get_stream_current_stdin().to_obj_arg();
}

/* getStdout : BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_stdout() {
    return get_stream_current_stdout().to_obj_arg();
}

/* getStderr : BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_stderr() {
    return get_stream_current_stderr().to_obj_arg();
}

/* setStdin  : FS.Stream -> BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_set_stdin(obj_arg h) {
    object_ref & x = get_stream_current_stdin();
    object * r = x.steal();
    x = object_ref(h);
    return r;
}

/* setStdout  : FS.Stream -> BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_set_stdout(obj_arg h) {
    object_ref & x = get_stream_current_stdout();
    object * r = x.steal();
    x = object_ref(h);
    return r;
}

/* setStderr  : FS.Stream -> BaseIO FS.Stream */
extern "C" LEAN_EXPORT obj_res lean_get_set_stderr(obj_arg h) {
    object_ref & x = get_stream_current_stderr();
    object * r = x.steal();
    x = object_ref(h);
    return r;
}

static FILE * io_get_handle(lean_object * hfile) {
    return static_cast<FILE *>(lean_get_external_data(hfile));
}

/* Translates a CRT `errno` value into the corresponding libuv error code.
   (`uv_translate_sys_error` is unsuitable for this: on Windows it expects Win32 system error
   codes, not CRT `errno` values.) `errno` values libuv cannot represent are translated to the
   closest libuv error code; unrecognized values are negated, which `decode_uv_error_impl`
   treats as an unknown error. */
static int lean_crt_to_uv_err(int err) {
    switch (err) {
    case E2BIG:           return UV_E2BIG;
    case EACCES:          return UV_EACCES;
    case EADDRINUSE:      return UV_EADDRINUSE;
    case EADDRNOTAVAIL:   return UV_EADDRNOTAVAIL;
    case EAFNOSUPPORT:    return UV_EAFNOSUPPORT;
    case EAGAIN:          return UV_EAGAIN;
    case EBADF:           return UV_EBADF;
    case EBUSY:           return UV_EBUSY;
    case ECONNABORTED:    return UV_ECONNABORTED;
    case ECONNREFUSED:    return UV_ECONNREFUSED;
    case ECONNRESET:      return UV_ECONNRESET;
    case EDESTADDRREQ:    return UV_EDESTADDRREQ;
    case EEXIST:          return UV_EEXIST;
    case EFAULT:          return UV_EFAULT;
    case EFBIG:           return UV_EFBIG;
    case EHOSTUNREACH:    return UV_EHOSTUNREACH;
    case EILSEQ:          return UV_EILSEQ;
    case EINTR:           return UV_EINTR;
    case EINVAL:          return UV_EINVAL;
    case EIO:             return UV_EIO;
    case EISCONN:         return UV_EISCONN;
    case EISDIR:          return UV_EISDIR;
    case ELOOP:           return UV_ELOOP;
    case EMFILE:          return UV_EMFILE;
    case EMLINK:          return UV_EMLINK;
    case EMSGSIZE:        return UV_EMSGSIZE;
    case ENAMETOOLONG:    return UV_ENAMETOOLONG;
    case ENETDOWN:        return UV_ENETDOWN;
    case ENETUNREACH:     return UV_ENETUNREACH;
    case ENFILE:          return UV_ENFILE;
    case ENOBUFS:         return UV_ENOBUFS;
    case ENODEV:          return UV_ENODEV;
    case ENOENT:          return UV_ENOENT;
    case ENOMEM:          return UV_ENOMEM;
    case ENOPROTOOPT:     return UV_ENOPROTOOPT;
    case ENOSPC:          return UV_ENOSPC;
    case ENOSYS:          return UV_ENOSYS;
    case ENOTCONN:        return UV_ENOTCONN;
    case ENOTDIR:         return UV_ENOTDIR;
    case ENOTEMPTY:       return UV_ENOTEMPTY;
    case ENOTSOCK:        return UV_ENOTSOCK;
    case ENOTTY:          return UV_ENOTTY;
    case ENXIO:           return UV_ENXIO;
    case EOPNOTSUPP:      return UV_ENOTSUP;
    case EPERM:           return UV_EPERM;
    case EPIPE:           return UV_EPIPE;
    case EPROTO:          return UV_EPROTO;
    case EPROTONOSUPPORT: return UV_EPROTONOSUPPORT;
    case EPROTOTYPE:      return UV_EPROTOTYPE;
    case ERANGE:          return UV_ERANGE;
    case EROFS:           return UV_EROFS;
    case ESPIPE:          return UV_ESPIPE;
    case ESRCH:           return UV_ESRCH;
    case ETIMEDOUT:       return UV_ETIMEDOUT;
    case ETXTBSY:         return UV_ETXTBSY;
    case EXDEV:           return UV_EXDEV;
#if UV_VERSION_HEX >= 0x012D00 /* libuv maps ENODATA since 1.45.0 */
    case ENODATA:         return UV_ENODATA;
    case ENOMSG:          return UV_ENODATA;
#else
    case ENODATA:         return UV_ENXIO;
    case ENOMSG:          return UV_ENXIO;
#endif
#if UV_VERSION_HEX >= 0x013200 /* libuv maps ENOEXEC since 1.50.0 */
    case ENOEXEC:         return UV_ENOEXEC;
#else
    case ENOEXEC:         return UV_EINVAL;
#endif
    /* approximations for `errno` values libuv cannot represent */
    case EBADMSG:         return UV_EPROTO;
    case ECHILD:          return UV_ESRCH;
    case EDEADLK:         return UV_EBUSY;
    case EDOM:            return UV_EINVAL;
    case EIDRM:           return UV_EPIPE;
    case EINPROGRESS:     return UV_EISCONN;
    case ENETRESET:       return UV_ECONNRESET;
    case ENOLCK:          return UV_EAGAIN;
    case ENOLINK:         return UV_ECONNRESET;
    case ENOSR:           return UV_ENOBUFS;
    case ENOSTR:          return UV_EINVAL;
    case ETIME:           return UV_ETIMEDOUT;
    default:              return -err;
    }
}

/* `errnum` is the libuv error code used for classification and the error message; `posix_errnum`
   is the `errno`-style value stored in the resulting `IO.Error`. */
static obj_res decode_uv_error_impl(int errnum, int posix_errnum, b_lean_obj_arg fname) {
    object * details = mk_string(uv_strerror(errnum));
    switch (errnum) {
    /* `interrupted` and `noFileOrDirectory` require a file name; callers without one get "". */
    case UV_EINTR:
        if (fname == nullptr) {
            return lean_mk_io_error_interrupted(mk_string(""), posix_errnum, details);
        }
        inc_ref(fname);
        return lean_mk_io_error_interrupted(fname, posix_errnum, details);
    /* LibUV does not map EDOM and ENOSTR as of version 1.52.1 */
    case UV_ELOOP: case UV_ENAMETOOLONG: case UV_EDESTADDRREQ:
    case UV_EBADF: case UV_EINVAL: case UV_EILSEQ:
    case UV_ENOTCONN: case UV_ENOTSOCK:
#if UV_VERSION_HEX >= 0x013200 /* libuv maps ENOEXEC since 1.50.0 */
    case UV_ENOEXEC:
#endif
        if (fname == nullptr) {
            return lean_mk_io_error_invalid_argument(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_invalid_argument_file(fname, posix_errnum, details);
        }
    case UV_ENOENT:
        if (fname == nullptr) {
            return lean_mk_io_error_no_file_or_directory(mk_string(""), posix_errnum, details);
        }
        inc_ref(fname);
        return lean_mk_io_error_no_file_or_directory(fname, posix_errnum, details);
    case UV_EACCES: case UV_EROFS: case UV_ECONNABORTED: case UV_EFBIG:
    case UV_EPERM:
        if (fname == nullptr) {
            return lean_mk_io_error_permission_denied(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_permission_denied_file(fname, posix_errnum, details);
        }
    /* LibUV does not map ENOLCK and ENOSR as of version 1.52.1 */
    case UV_EMFILE: case UV_ENFILE: case UV_ENOSPC:
    case UV_E2BIG:  case UV_EAGAIN: case UV_EMLINK:
    case UV_EMSGSIZE: case UV_ENOBUFS:
    case UV_ENOMEM:
        if (fname == nullptr) {
            return lean_mk_io_error_resource_exhausted(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_resource_exhausted_file(fname, posix_errnum, details);
        }
    /* LibUV does not map EBADMSG as of version 1.52.1 */
    case UV_EISDIR: case UV_ENOTDIR:
        if (fname == nullptr) {
            return lean_mk_io_error_inappropriate_type(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_inappropriate_type_file(fname, posix_errnum, details);
        }
    /* LibUV does not map ECHILD as of version 1.52.1 */
    case UV_ENXIO: case UV_EHOSTUNREACH: case UV_ENETUNREACH:
    case UV_ECONNREFUSED:
#if UV_VERSION_HEX >= 0x012D00 /* libuv maps ENODATA since 1.45.0 */
    case UV_ENODATA:
#endif
    case UV_ESRCH:
        if (fname == nullptr) {
            return lean_mk_io_error_no_such_thing(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_no_such_thing_file(fname, posix_errnum, details);
        }
    /* LibUV does not map EINPROGRESS as of version 1.52.1 */
    case UV_EEXIST: case UV_EISCONN:
        if (fname == nullptr) {
            return lean_mk_io_error_already_exists(posix_errnum, details);
        } else {
            inc_ref(fname);
            return lean_mk_io_error_already_exists_file(fname, posix_errnum, details);
        }
    case UV_EIO:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_hardware_fault(posix_errnum, details);
    case UV_ENOTEMPTY:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_unsatisfied_constraints(posix_errnum, details);
    case UV_ENOTTY:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_illegal_operation(posix_errnum, details);
    /* LibUV does not map EIDRM, ENETRESET and ENOLINK as of version 1.52.1 */
    case UV_ECONNRESET: case UV_ENETDOWN:
    case UV_EPIPE:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_resource_vanished(posix_errnum, details);
    case UV_EPROTO: case UV_EPROTONOSUPPORT: case UV_EPROTOTYPE:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_protocol_error(posix_errnum, details);
    /* LibUV does not map ETIME as of version 1.52.1 */
    case UV_ETIMEDOUT:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_time_expired(posix_errnum, details);
    /* LibUV does not map EDEADLK as of version 1.52.1 */
    case UV_EADDRINUSE: case UV_EBUSY: case UV_ETXTBSY:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_resource_busy(posix_errnum, details);
    case UV_EADDRNOTAVAIL: case UV_EAFNOSUPPORT: case UV_ENODEV:
    case UV_ENOPROTOOPT: case UV_ENOSYS: case UV_ENOTSUP:
    case UV_ERANGE: case UV_ESPIPE: case UV_EXDEV:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_unsupported_operation(posix_errnum, details);
    case UV_EFAULT:
    default:
        lean_assert(fname == nullptr);
        return lean_mk_io_error_other_error(posix_errnum, details);
    }
}

extern "C" LEAN_EXPORT obj_res lean_decode_io_error(int errnum, b_lean_obj_arg fname) {
    return decode_uv_error_impl(lean_crt_to_uv_err(errnum), errnum, fname);
}

extern "C" LEAN_EXPORT obj_res lean_decode_uv_error(int errnum, b_lean_obj_arg fname) {
    /* On Unix libuv error codes are negated `errno` values, so this approximately reconstructs
       the value C library calls would report. */
    return decode_uv_error_impl(errnum, -errnum, fname);
}

// Used for when you try to convert a string with NUL bytes into a C string
obj_res mk_embedded_nul_error(b_obj_arg str) {
    lean_inc(str);
    return io_result_mk_error(lean_mk_io_error_invalid_argument_file(str, EINVAL, mk_string("string contains NUL bytes")));
}

/* IO.setAccessRights (filename : @& String) (mode : UInt32) : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_chmod (b_obj_arg filename, uint32_t mode) {
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        return mk_embedded_nul_error(filename);
    }
    // Whether it succeeds observes the object at the name (its owner, its kind) or its absence, and it changes what a
    // later `stat` of the object sees
    struct stat st;
    bool had = read_record_active() && stat(fname, &st) == 0;
    int ret = chmod(fname, mode);
    int e = errno;
    lean_io_record_observe(fname, "chmod", had ? &st : nullptr, 0, nullptr);
    if (ret == 0) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(e, filename));
    }
}

/* Handle.mk (filename : @& String) (mode : FS.Mode) : IO Handle */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_mk(b_obj_arg filename, uint8 mode) {
    int flags = 0;
#ifdef LEAN_WINDOWS
    // do not translate line endings
    flags |= O_BINARY;
    // do not inherit across process creation
    flags |= O_NOINHERIT;
#else
    // do not inherit across process creation
    flags |= O_CLOEXEC;
#endif
    switch (mode) {
    case 0: flags |= O_RDONLY; break;  // read
    case 1: flags |= O_WRONLY | O_CREAT | O_TRUNC; break;  // write
    case 2: flags |= O_WRONLY | O_CREAT | O_TRUNC | O_EXCL; break;  // writeNew
    case 3: flags |= O_RDWR; break;  // readWrite
    case 4: flags |= O_WRONLY | O_CREAT | O_APPEND; break;  // append
    }
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        return mk_embedded_nul_error(filename);
    }
    int fd;
    // Whether the name held an object before this open (write, append): then the open allocated nothing
    bool existed = false;
    if (mode == 1 || mode == 4) {
        // write, append: exclusively first, so that the record knows whether this open allocated the file; a write to
        // a file that exists succeeds as the same open would, and observes what is at the name: a `create` that
        // allocated nothing, with the file it opened
        fd = open(fname, flags | O_EXCL, 0666);
        if (fd != -1) {
            lean_io_record_fd(fname, "create", fd, 1);
        } else if (errno == EEXIST) {
            existed = true;
            fd = open(fname, flags, 0666);
            if (fd != -1) lean_io_record_fd(fname, "create", fd, 0);
        }
    } else {
        fd = open(fname, flags, 0666);
    }
    if (fd == -1) {
        int e = errno;
        // A failure observes the name: what exists there (its kind or its rights), or its absence
        if ((mode == 2 && e == EEXIST) || existed) lean_io_record_path(fname, "create");
        else lean_io_record_observe(fname, mode == 0 || mode == 3 ? "open" : "create", nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, filename));
    }
    if (mode == 0 || mode == 3) lean_io_record_fd(fname, "open", fd, 0);
    else if (mode == 2) lean_io_record_fd(fname, "create", fd, 1);
    char const * fp_mode;
    switch (mode) {
    case 0: fp_mode = "r"; break;  // read
    case 1: fp_mode = "w"; break;  // write
    case 2: fp_mode = "w"; break;  // writeNew
    case 3: fp_mode = "r+"; break;  // readWrite
    case 4: fp_mode = "a"; break;  // append
    }
    FILE * fp = fdopen(fd, fp_mode);
    if (!fp) {
        return io_result_mk_error(decode_io_error(errno, filename));
    } else {
        if (mode == 0 || mode == 3) lean_io_record_read_handle(fname, "open", fd, fp);
        return io_result_mk_ok(io_wrap_handle(fp));
    }
}

#ifdef LEAN_WINDOWS

static inline HANDLE win_handle(FILE * fp) {
    return (HANDLE)_get_osfhandle(_fileno(fp));
}

/* Handle.lock : (@& Handle) → (exclusive : Bool) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_lock(b_obj_arg h, uint8_t x) {
    OVERLAPPED o = {0};
    HANDLE wh = win_handle(io_get_handle(h));
    DWORD flags = x ? LOCKFILE_EXCLUSIVE_LOCK : 0;
    if (LockFileEx(wh, flags, 0, MAXDWORD, MAXDWORD, &o)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error((sstream() << GetLastError()).str());
    }
}

/* Handle.tryLock : (@& Handle) → (exclusive : Bool) → IO Bool */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_try_lock(b_obj_arg h, uint8_t x) {
    OVERLAPPED o = {0};
    // Whether it locks observes other processes' locks on the object (`record_read_moved`)
    record_read_moved(io_get_handle(h));
    HANDLE wh = win_handle(io_get_handle(h));
    DWORD flags = (x ? LOCKFILE_EXCLUSIVE_LOCK : 0) | LOCKFILE_FAIL_IMMEDIATELY;
    if (LockFileEx(wh, flags, 0, MAXDWORD, MAXDWORD, &o)) {
        return io_result_mk_ok(box(1));
    } else {
        if (GetLastError() == ERROR_LOCK_VIOLATION) {
            return io_result_mk_ok(box(0));
        } else {
            return io_result_mk_error((sstream() << GetLastError()).str());
        }
    }
}

/* Handle.unlock : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_unlock(b_obj_arg h) {
    OVERLAPPED o = {0};
    HANDLE wh = win_handle(io_get_handle(h));
    if (UnlockFileEx(wh, 0, MAXDWORD, MAXDWORD, &o)) {
        return io_result_mk_ok(box(0));
    } else {
        if (GetLastError() == ERROR_NOT_LOCKED) {
            // For consistency with Unix
            return io_result_mk_ok(box(0));
        } else {
            return io_result_mk_error((sstream() << GetLastError()).str());
        }
    }
}

/* Handle.setInheritable : (@& Handle) → (inheritable : Bool) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_set_inheritable(b_obj_arg h, uint8_t x) {
    HANDLE wh = win_handle(io_get_handle(h));
    if (SetHandleInformation(wh, HANDLE_FLAG_INHERIT, x ? HANDLE_FLAG_INHERIT : 0)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error((sstream() << GetLastError()).str());
    }
}

#else

/* Handle.lock : (@& Handle) → (exclusive : Bool) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_lock(b_obj_arg h, uint8_t x) {
    FILE * fp = io_get_handle(h);
    if (!flock(fileno(fp), x ? LOCK_EX : LOCK_SH)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.tryLock : (@& Handle) → (exclusive : Bool) → IO Bool */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_try_lock(b_obj_arg h, uint8_t x) {
    FILE * fp = io_get_handle(h);
    // Whether it locks observes other processes' locks on the object (`record_read_moved`)
    record_read_moved(fp);
    if (!flock(fileno(fp), (x ? LOCK_EX : LOCK_SH) | LOCK_NB)) {
        return io_result_mk_ok(box(1));
    } else {
        if (errno == EWOULDBLOCK) {
            return io_result_mk_ok(box(0));
        } else {
            return io_result_mk_error(decode_io_error(errno, nullptr));
        }
    }
}

/* Handle.unlock : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_unlock(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
    if (!flock(fileno(fp), LOCK_UN)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.setInheritable : (@& Handle) → (inheritable : Bool) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_set_inheritable(b_obj_arg h, uint8_t x) {
    int fd = fileno(io_get_handle(h));
    int flags = fcntl(fd, F_GETFD);
    if (flags == -1 || fcntl(fd, F_SETFD, x ? (flags & ~FD_CLOEXEC) : (flags | FD_CLOEXEC)) == -1) {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
    return io_result_mk_ok(box(0));
}

#endif

/* Handle.isTty : (@& Handle) → BaseIO Bool */
extern "C" LEAN_EXPORT uint8_t lean_io_prim_handle_is_tty(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
#ifdef LEAN_WINDOWS
    /*
    On Windows, there are two approaches for detecting a console.
    1)  _isatty(_fileno(fp)) != 0
        This checks whether the file descriptor is a *character device*,
        not just a terminal (unlike Unix's isatty). Thus, it produces a false
        positive in some edge cases (such as NUL).
        https://stackoverflow.com/q/3648711
    2)  GetConsoleMode(win_handle(fp), &mode) != 0
        Errors if the handle is not a console. Unfortunately, this produces
        a false negative for a terminal emulator like MSYS/Cygwin's Mintty,
        which is not implemented as a Windows-recognized console on
        old Windows versions (e.g., pre-Windows 10, pre-ConPTY).
        https://github.com/msys2/MINGW-packages/issues/14087
    We choose to use GetConsoleMode as that seems like the more modern approach,
    and Lean does not support pre-Windows 10.
    */
    DWORD mode;
    return GetConsoleMode(win_handle(fp), &mode) != 0;
#else
    // We ignore errors for consistency with Windows.
    return isatty(fileno(fp));
#endif
}

/* Handle.flush : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_flush(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
    if (!std::fflush(fp)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.rewind : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_rewind(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
    record_read_moved(fp);
    if (!std::fseek(fp, 0, SEEK_SET)) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.truncate : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_truncate(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
    record_read_moved(fp);
#ifdef LEAN_WINDOWS
    if (!_chsize_s(_fileno(fp), _ftelli64(fp))) {
#else
    if (!ftruncate(fileno(fp), ftello(fp))) {
#endif
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.size : (@& Handle) → IO UInt64: the size of the file `h` reads, from its open descriptor (`fstat`), for
   `IO.FS.readBinFile`'s allocation. Not recorded apart from the handle's open: the open's key and read digest fix the
   bytes, so their count. */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_size(b_obj_arg h) {
    FILE * fp = io_get_handle(h);
#ifdef LEAN_WINDOWS
    struct _stat64 st;
    if (_fstat64(_fileno(fp), &st) != 0) return io_result_mk_error(decode_io_error(errno, nullptr));
#else
    struct stat st;
    if (fstat(fileno(fp), &st) != 0) return io_result_mk_error(decode_io_error(errno, nullptr));
#endif
    return io_result_mk_ok(lean_box_uint64(static_cast<uint64_t>(st.st_size)));
}

/* Handle.read : (@& Handle) → USize → IO ByteArray */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_read(b_obj_arg h, usize nbytes) {
    FILE * fp = io_get_handle(h);
    if (lean_alloc_sarray_would_overflow(1, nbytes)) {
        return io_result_mk_error(decode_io_error(ENOMEM, NULL));
    }
    obj_res res = lean_alloc_sarray(1, 0, nbytes);
    if (nbytes == 0) {
        // std::fread doesn't handle 0 reads well, see https://github.com/leanprover/lean4/issues/12138
        return io_result_mk_ok(res);
    }
    usize n = std::fread(lean_sarray_cptr(res), 1, nbytes, fp);
    lean_io_record_read_bytes(fp, lean_sarray_cptr(res), n);
    if (n > 0) {
        lean_sarray_set_size(res, n);
        return io_result_mk_ok(res);
    } else if (feof(fp)) {
        clearerr(fp);
        lean_sarray_set_size(res, n);
        return io_result_mk_ok(res);
    } else {
        dec_ref(res);
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Handle.write : (@& Handle) → (@& ByteArray) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_write(b_obj_arg h, b_obj_arg buf) {
    FILE * fp = io_get_handle(h);
    record_read_moved(fp);
    usize n = lean_sarray_size(buf);
    usize m = std::fwrite(lean_sarray_cptr(buf), 1, n, fp);
    if (m == n) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

#if defined(LEAN_WINDOWS)

#define LEAN_IO_LOCK_FILE(fp) _lock_file(fp)
#define LEAN_IO_UNLOCK_FILE(fp) _unlock_file(fp)
#define LEAN_IO_GETC_UNLOCKED(fp) _fgetc_nolock(fp)

#else

#define LEAN_IO_LOCK_FILE(fp) flockfile(fp)
#define LEAN_IO_UNLOCK_FILE(fp) funlockfile(fp)
#define LEAN_IO_GETC_UNLOCKED(fp) getc_unlocked(fp)

#endif

/* Handle.getLine : (@& Handle) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_get_line(b_obj_arg h) {
    FILE * fp = io_get_handle(h);

    std::string result;
    int c; // Note: int, not char, required to handle EOF
    LEAN_IO_LOCK_FILE(fp);
    while ((c = LEAN_IO_GETC_UNLOCKED(fp)) != EOF) {
        result.push_back(c);
        if (c == '\n') {
            break;
        }
    }
    LEAN_IO_UNLOCK_FILE(fp);
    lean_io_record_read_bytes(fp, result.data(), result.size());

    if (std::ferror(fp)) {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    } else if (std::feof(fp)) {
        clearerr(fp);
        return io_result_mk_ok(mk_string(result));
    } else {
        obj_res ret = io_result_mk_ok(mk_string(result));
        return ret;
    }
}

/* Handle.putStr : (@& Handle) → (@& String) → IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_prim_handle_put_str(b_obj_arg h, b_obj_arg s) {
    FILE * fp = io_get_handle(h);
    record_read_moved(fp);
    usize n = lean_string_size(s) - 1; // - 1 to ignore the terminal NULL byte.
    usize m = std::fwrite(lean_string_cstr(s), 1, n, fp);
    if (m == n) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(errno, nullptr));
    }
}

/* Std.Time.Timestamp.now : IO Timestamp */
extern "C" LEAN_EXPORT obj_res lean_get_current_time() {
    lean_io_observe_boundary_cstr("clock", "Std.Time.Timestamp.now");
    using namespace std::chrono;

    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();
    long long timestamp = std::chrono::duration_cast<std::chrono::nanoseconds>(now.time_since_epoch()).count();

    long long secs = timestamp / 1000000000;
    long long nano = timestamp % 1000000000;

    lean_object *lean_ts = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(lean_ts, 0, lean_int64_to_int(secs));
    lean_ctor_set(lean_ts, 1, lean_int64_to_int(nano));

    return lean_io_result_mk_ok(lean_ts);
}

/* Std.Time.Database.Windows.getNextTransition : @&String -> Int64 -> Bool -> IO (Option (Int64 × TimeZone)) */
extern "C" LEAN_EXPORT obj_res lean_windows_get_next_transition(b_obj_arg timezone_str, uint64_t tm_obj, uint8 default_time) {
#if defined(LEAN_WINDOWS)
    UErrorCode status = U_ZERO_ERROR;
    const char* dst_name_id = lean_string_cstr(timezone_str);

    UChar tzID[256];
    u_strFromUTF8(tzID, sizeof(tzID) / sizeof(tzID[0]), NULL, dst_name_id, lean_string_size(timezone_str) - 1, &status);

    if (U_FAILURE(status)) {
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to read identifier")));
    }

    UCalendar *cal = ucal_open(tzID, -1, NULL, UCAL_GREGORIAN, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to open calendar")));
    }

    int64_t tm = 0;

    if (!default_time) {
        int64_t timestamp_secs = (int64_t)tm_obj;

        ucal_setMillis(cal, timestamp_secs * 1000, &status);
        if (U_FAILURE(status)) {
            ucal_close(cal);
            return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to set calendar time")));
        }

        UDate nextTransition;
        if (!ucal_getTimeZoneTransitionDate(cal, UCAL_TZ_TRANSITION_NEXT, &nextTransition, &status)) {
            ucal_close(cal);
            return io_result_mk_ok(mk_option_none());
        }

        if (U_FAILURE(status)) {
            ucal_close(cal);
            return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get next transition")));
        }

        // Round up to whole seconds: Windows models midnight transitions as 23:59:59.999 on the
        // preceding day, and truncation would move such transitions a full second early.
        tm = (int64_t)std::ceil(nextTransition / 1000.0);
    }

    int32_t dst_offset = ucal_get(cal, UCAL_DST_OFFSET, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get dst_offset")));
    }

    int is_dst = dst_offset != 0;

    int32_t tzIDLength = ucal_getTimeZoneDisplayName(cal, is_dst ? UCAL_DST : UCAL_STANDARD, "en_US", tzID, 32, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to timezone identifier")));
    }

    char dst_name[256];
    int32_t dst_name_len;
    u_strToUTF8(dst_name, sizeof(dst_name), &dst_name_len, tzID, tzIDLength, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to convert DST name to UTF-8")));
    }

    UChar display_name[32];
    int32_t display_name_len = ucal_getTimeZoneDisplayName(cal, is_dst ? UCAL_SHORT_DST : UCAL_SHORT_STANDARD, "en_US", display_name, 32, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to read abbreaviation")));
    }

    char display_name_str[256];
    int32_t display_name_str_len;
    u_strToUTF8(display_name_str, sizeof(display_name_str), &display_name_str_len, display_name, display_name_len, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get abbreviation to cstr")));
    }

    int32_t zone_offset = ucal_get(cal, UCAL_ZONE_OFFSET, &status);
    zone_offset += dst_offset;

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get zone_offset")));
    }

    ucal_close(cal);

    int offset_seconds = zone_offset / 1000;

    lean_object *lean_tz = lean_alloc_ctor(0, 3, 1);
    lean_ctor_set(lean_tz, 0, lean_int_to_int(offset_seconds));
    lean_ctor_set(lean_tz, 1, lean_mk_string_from_bytes_unchecked(dst_name, dst_name_len));
    lean_ctor_set(lean_tz, 2, lean_mk_string_from_bytes_unchecked(display_name_str, display_name_str_len));
    lean_ctor_set_uint8(lean_tz, sizeof(void*)*3, is_dst);

    lean_object *lean_pair = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(lean_pair, 0, lean_box_uint64((uint64_t)tm));
    lean_ctor_set(lean_pair, 1, lean_tz);

    return lean_io_result_mk_ok(mk_option_some(lean_pair));
#else
    return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get timezone, its windows only.")));
#endif
}

/* Std.Time.Database.Windows.getLocalTimeZoneIdentifierAt : Int64 → IO String */
extern "C" LEAN_EXPORT obj_res lean_get_windows_local_timezone_id_at(uint64_t tm_obj) {
#if defined(LEAN_WINDOWS)
    UErrorCode status = U_ZERO_ERROR;
    UCalendar* cal = ucal_open(NULL, -1, NULL, UCAL_GREGORIAN, &status);

    if (U_FAILURE(status)) {
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to open calendar")));
    }

    int64_t timestamp_secs = (int64_t)tm_obj;
    ucal_setMillis(cal, timestamp_secs * 1000, &status);

    if (U_FAILURE(status)) {
        ucal_close(cal);
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to set calendar time")));
    }

    UChar tzId[256];
    int32_t tzIdLength = ucal_getTimeZoneID(cal, tzId, sizeof(tzId) / sizeof(tzId[0]), &status);
    ucal_close(cal);

    if (U_FAILURE(status)) {
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to get timezone ID")));
    }

    char tzIdStr[256];
    u_strToUTF8(tzIdStr, sizeof(tzIdStr), NULL, tzId, tzIdLength, &status);

    if (U_FAILURE(status)) {
        return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("failed to convert timezone ID to UTF-8")));
    }

    return lean_io_result_mk_ok(lean_mk_ascii_string_unchecked(tzIdStr));
#else
    return lean_io_result_mk_error(lean_mk_io_error_invalid_argument(EINVAL, mk_string("timezone retrieval is Windows-only")));
#endif
}

/* monoMsNow : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_mono_ms_now() {
    lean_io_observe_boundary_cstr("clock", "IO.monoMsNow");
    static_assert(sizeof(std::chrono::milliseconds::rep) <= sizeof(uint64), "size of std::chrono::nanoseconds::rep may not exceed 64");
    auto now = std::chrono::steady_clock::now();
    auto tm = std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch());
    return uint64_to_nat(tm.count());
}

/* monoNanosNowUnobserved : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_mono_nanos_now_unobserved() {
    static_assert(sizeof(std::chrono::nanoseconds::rep) <= sizeof(uint64), "size of std::chrono::nanoseconds::rep may not exceed 64");
    auto now = std::chrono::steady_clock::now();
    auto tm = std::chrono::duration_cast<std::chrono::nanoseconds>(now.time_since_epoch());
    return uint64_to_nat(tm.count());
}

/* monoNanosNow : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_mono_nanos_now() {
    lean_io_observe_boundary_cstr("clock", "IO.monoNanosNow");
    return lean_io_mono_nanos_now_unobserved();
}

/* threadCpuNanosNow : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_thread_cpu_nanos_now() {
    lean_io_observe_boundary_cstr("clock", "IO.threadCpuNanosNow");
#if defined(LEAN_WINDOWS)
    FILETIME created, exited, kernel, user;
    if (!GetThreadTimes(GetCurrentThread(), &created, &exited, &kernel, &user)) return uint64_to_nat(0);
    ULARGE_INTEGER kernel_ticks, user_ticks;
    kernel_ticks.LowPart = kernel.dwLowDateTime;
    kernel_ticks.HighPart = kernel.dwHighDateTime;
    user_ticks.LowPart = user.dwLowDateTime;
    user_ticks.HighPart = user.dwHighDateTime;
    return uint64_to_nat((kernel_ticks.QuadPart + user_ticks.QuadPart) * 100);
#elif defined(CLOCK_THREAD_CPUTIME_ID)
    timespec tm;
    if (clock_gettime(CLOCK_THREAD_CPUTIME_ID, &tm) == 0) {
        return uint64_to_nat(uint64_t(tm.tv_sec) * 1000000000ULL + uint64_t(tm.tv_nsec));
    }
    return uint64_to_nat(0);
#else
    return uint64_to_nat(0);
#endif
}

/* getRandomBytes (nBytes : USize) : IO ByteArray */
extern "C" LEAN_EXPORT obj_res lean_io_get_random_bytes (size_t nbytes) {
    lean_io_observe_boundary_cstr("random", "IO.getRandomBytes");
    // Adapted from https://github.com/rust-random/getrandom/blob/30308ae845b0bf3839e5a92120559eaf56048c28/src/

    if (nbytes == 0) return io_result_mk_ok(lean_alloc_sarray(1, 0, 0));

#if !defined(LEAN_WINDOWS)
    int fd_urandom = open("/dev/urandom", O_RDONLY | O_CLOEXEC);
    if (fd_urandom < 0) {
        return io_result_mk_error(decode_io_error(errno, lean_mk_ascii_string_unchecked("/dev/urandom")));
    }
#endif

    if (lean_alloc_sarray_would_overflow(1, nbytes)) {
        return io_result_mk_error(decode_io_error(ENOMEM, NULL));
    }
    obj_res res = lean_alloc_sarray(1, 0, nbytes);
    size_t remain = nbytes;
    uint8_t *dst = lean_sarray_cptr(res);

    while (remain > 0) {
#if defined(LEAN_WINDOWS)
        // Prevent ULONG (32-bit) overflow
        size_t read_sz = std::min(remain, static_cast<size_t>(std::numeric_limits<uint32_t>::max()));
        NTSTATUS status = BCryptGenRandom(
            NULL,
            dst,
            static_cast<ULONG>(read_sz),
            BCRYPT_USE_SYSTEM_PREFERRED_RNG
        );
        if (!NT_SUCCESS(status)) {
            dec_ref(res);
            return io_result_mk_error("BCryptGenRandom failed");
        }
        remain -= read_sz;
        dst += read_sz;
#else
    #if defined(LEAN_EMSCRIPTEN)
        // `Crypto.getRandomValues` documents `dest` should be at most 65536 bytes.
        size_t read_sz = std::min(remain, static_cast<size_t>(65536));
    #else
        size_t read_sz = remain;
    #endif
        ssize_t nread = read(fd_urandom, dst, read_sz);
        if (nread < 0) {
            if (errno != EINTR) {
                close(fd_urandom);
                dec_ref(res);
                return io_result_mk_error(decode_io_error(errno, nullptr));
            }
        } else {
            remain -= nread;
            dst += nread;
        }
#endif
    }

#if !defined(LEAN_WINDOWS)
    close(fd_urandom);
#endif
    lean_sarray_set_size(res, nbytes);
    return io_result_mk_ok(res);
}

/* timeit {α : Type} (msg : @& String) (fn : IO α) : IO α */
extern "C" LEAN_EXPORT obj_res lean_io_timeit(b_obj_arg msg, obj_arg fn) {
    lean_io_observe_boundary_cstr("clock", "timeit");
    auto start = std::chrono::steady_clock::now();
    obj_arg w = apply_1(fn, lean_io_mk_world());
    auto end   = std::chrono::steady_clock::now();
    auto diff  = std::chrono::duration<double>(end - start);
    sstream out;
    out << std::setprecision(3);
    if (diff < std::chrono::duration<double>(1)) {
        out << string_cstr(msg) << " " << std::chrono::duration<double, std::milli>(diff).count() << "ms";
    } else {
        out << string_cstr(msg) << " " << diff.count() << "s";
    }
    io_eprintln(mk_string(out.str()));
    return w;
}

/* allocprof {α : Type} (msg : @& String) (fn : IO α) : IO α */
extern "C" LEAN_EXPORT obj_res lean_io_allocprof(b_obj_arg msg, obj_arg fn) {
    std::ostringstream out;
    obj_res res;
    {
        allocprof prof(out, string_cstr(msg));
        res = apply_1(fn, lean_io_mk_world());
    }
    io_eprintln(mk_string(out.str()));
    return res;
}

/* getNumHeartbeatsUnobserved : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_get_num_heartbeats_unobserved() {
    return lean_uint64_to_nat(get_num_heartbeats());
}

/* getNumHeartbeats : BaseIO Nat */
extern "C" LEAN_EXPORT obj_res lean_io_get_num_heartbeats() {
    lean_io_observe_boundary_cstr("heartbeats", "IO.getNumHeartbeats");
    return lean_io_get_num_heartbeats_unobserved();
}

/* setHeartbeats (count : Nat) : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_set_heartbeats(obj_arg count) {
    set_heartbeats(lean_uint64_of_nat(count));
    lean_dec(count);
    return box(0);
}

extern "C" LEAN_EXPORT obj_res lean_io_getenv(b_obj_arg env_var) {
    const char* env_var_str = string_cstr(env_var);
    if (strlen(env_var_str) != lean_string_size(env_var) - 1) {
        return mk_option_none();
    }
#if defined(LEAN_EMSCRIPTEN)
    // HACK(WN): getenv doesn't seem to work in Emscripten even though it should
    // see https://emscripten.org/docs/porting/connecting_cpp_and_javascript/Interacting-with-code.html#interacting-with-code-environment-variables
    char* val = reinterpret_cast<char*>(EM_ASM_INT({
        var envVar = UTF8ToString($0);
        var val = ENV[envVar];
        if (val) {
            var lengthBytes = lengthBytesUTF8(val)+1;
            var valOnWasmHeap = _malloc(lengthBytes);
            stringToUTF8(val, valOnWasmHeap, lengthBytes);
            return valOnWasmHeap;
        } else {
            return 0;
        }
    }, env_var_str));
    lean_io_record_name(env_var_str, "getenv", val ? "set" : "unset");

    if (val) {
        object * valLean = mk_string(val);
        free(val);
        return mk_option_some(valLean);
    } else {
        return mk_option_none();
    }
#else
    char * val = std::getenv(env_var_str);
    // A compile's read of a variable is an observation (`lean_io_record_name`): whether it was set, not its value
    lean_io_record_name(env_var_str, "getenv", val ? "set" : "unset");
    if (val) {
        return mk_option_some(mk_string(val));
    } else {
        return mk_option_none();
    }
#endif
}

extern "C" LEAN_EXPORT obj_res lean_io_realpath(obj_arg filename) {
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        obj_res res = mk_embedded_nul_error(filename);
        dec_ref(filename);
        return res;
    }
    lean_io_record_path(fname, "realpath");
#if defined(LEAN_WINDOWS)
    constexpr unsigned BufferSize = 8192;
    char buffer[BufferSize];
    HANDLE handle = CreateFile(fname, 0, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS, NULL);
    if (handle == INVALID_HANDLE_VALUE) {
        obj_res res = mk_file_not_found_error(filename);
        dec_ref(filename);
        return res;
    }
    DWORD retval = GetFinalPathNameByHandle(handle, buffer, BufferSize, 0);
    CloseHandle(handle);
    if (retval == 0 || retval > BufferSize) {
        return io_result_mk_ok(filename);
    } else {
        dec_ref(filename);
        char * res = buffer;
        if (memcmp(res, "\\\\?\\", 4) == 0) {
            if (memcmp(res + 4, "UNC\\", 4) == 0) {
                // network path: convert "\\\\?\\UNC\\..." to "\\\\..."
                res[6] = '\\';
                res += 6;
            } else {
                // simple path: convert "\\\\?\\C:\\.." to "C:\\..."
                res += 4;
            }
        }
        // Hack for making sure disk is lower case
        // TODO(Leo): more robust solution
        if (strlen(res) >= 2 && res[1] == ':') {
            res[0] = tolower(res[0]);
        }
        return io_result_mk_ok(mk_string(res));
    }
#else
    char buffer[PATH_MAX];
    char * tmp = realpath(fname, buffer);
    if (tmp) {
        obj_res s = mk_string(tmp);
        dec_ref(filename);
        return io_result_mk_ok(s);
    } else {
        obj_res res = mk_file_not_found_error(filename);
        dec_ref(filename);
        return res;
    }
#endif
}

/*
structure DirEntry where
  root     : String
  filename : String

constant readDir : @& FilePath → IO (Array DirEntry)
*/
extern "C" LEAN_EXPORT obj_res lean_io_read_dir(b_obj_arg dirname) {
    const char* dirname_ptr = string_cstr(dirname);
    if (strlen(dirname_ptr) != lean_string_size(dirname) - 1) {
        return mk_embedded_nul_error(dirname);
    }
    object * arr = array_mk_empty();
    DIR * dp = opendir(dirname_ptr);
    if (!dp) {
        int e = errno;
        lean_io_record_observe(dirname_ptr, "readdir", nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, dirname));
    }
    // The listing is recorded with the names it returned, sorted
    std::vector<std::string> names;
    while (dirent * entry = readdir(dp)) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
            continue;
        }
        names.emplace_back(entry->d_name);
        object * lentry = alloc_cnstr(0, 2, 0);
        lean_inc(dirname);
        cnstr_set(lentry, 0, dirname);
        cnstr_set(lentry, 1, lean_mk_string(entry->d_name));
        arr = lean_array_push(arr, lentry);
    }
    std::sort(names.begin(), names.end());
    std::string listing = "list:";
    for (size_t i = 0; i < names.size(); i++) listing += (i ? "/" : "") + names[i];
    struct stat dst;
#ifdef LEAN_WINDOWS
    bool have_dst = stat(dirname_ptr, &dst) == 0;
#else
    bool have_dst = fstat(dirfd(dp), &dst) == 0;
#endif
    lean_io_record_observe(dirname_ptr, "readdir", have_dst ? &dst : nullptr, 0, listing.c_str());
    lean_always_assert(closedir(dp) == 0);
    return io_result_mk_ok(arr);
}

/*
inductive FileType where
  | dir
  | file
  | symlink
  | other

structure SystemTime where
  sec  : Int
  nsec : UInt32

structure Metadata where
  --permissions : ...
  accessed : SystemTime
  modified : SystemTime
  byteSize : UInt64
  type     : FileType
  numLinks : UInt64
  statusChanged : SystemTime
  device   : UInt64
  inode    : UInt64

constant metadata : @& FilePath → IO IO.FS.Metadata
*/
static obj_res timespec_to_obj(uv_timespec_t const & ts) {
    object * o = alloc_cnstr(0, 1, sizeof(uint32));
    cnstr_set(o, 0, lean_int64_to_int(ts.tv_sec));
    cnstr_set_uint32(o, sizeof(object *), ts.tv_nsec);
    return o;
}

/* The `IO.FS.FileType` of an object of mode `mode`: `dir`, `file`, `symlink` or `other`. */
static uint8 file_type_of(uint64_t mode) {
    return S_ISDIR(mode) ? 0 :
           S_ISREG(mode) ? 1 :
#ifndef LEAN_WINDOWS
           S_ISLNK(mode) ? 2 :
#endif
           3;
}

static obj_res metadata_core(uv_stat_t const & st) {
    // The compiler's layout of `IO.FS.Metadata` (src/Init/System/IO.lean): object fields in declaration
    // order, then scalar fields by decreasing size, each size in declaration order
    object * mdata = alloc_cnstr(0, 3, 4 * sizeof(uint64) + sizeof(uint8));
    cnstr_set(mdata, 0, timespec_to_obj(st.st_atim));
    cnstr_set(mdata, 1, timespec_to_obj(st.st_mtim));
    cnstr_set(mdata, 2, timespec_to_obj(st.st_ctim));
    cnstr_set_uint64(mdata, 3 * sizeof(object *), st.st_size);
    cnstr_set_uint64(mdata, 3 * sizeof(object *) + sizeof(uint64), st.st_nlink);
    cnstr_set_uint64(mdata, 3 * sizeof(object *) + 2 * sizeof(uint64), st.st_dev);
    cnstr_set_uint64(mdata, 3 * sizeof(object *) + 3 * sizeof(uint64), st.st_ino);
    cnstr_set_uint8(mdata, 3 * sizeof(object *) + 4 * sizeof(uint64), file_type_of(st.st_mode));
    return io_result_mk_ok(mdata);
}

/* The `stat` of `filename` (following links) into `st`, recorded as the operation `op`; false, with the IO error result
   in `err`, if it fails. */
static bool stat_recorded(b_obj_arg filename, char const * op, uv_stat_t & st, obj_res & err) {
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        err = mk_embedded_nul_error(filename);
        return false;
    }
    uv_fs_t req;
    lean_io_record_path(fname, op);
    int ret = uv_fs_stat(NULL, &req, fname, NULL);
    if (ret < 0) {
        uv_fs_req_cleanup(&req);
        err = io_result_mk_error(decode_uv_error(ret, filename));
        return false;
    }
    st = req.statbuf;
    uv_fs_req_cleanup(&req);
    return true;
}

extern "C" LEAN_EXPORT obj_res lean_io_metadata(b_obj_arg filename) {
    uv_stat_t st;
    obj_res err;
    if (!stat_recorded(filename, "metadata", st, err)) return err;
    return metadata_core(st);
}

/* System.FilePath.existsKind : @& FilePath → IO IO.FS.FileType: whether the object exists and its kind, all that
   `isDir` and `pathExists` ask, recorded as an `exists`, which observes only these. */
extern "C" LEAN_EXPORT obj_res lean_io_exists_kind(b_obj_arg filename) {
#ifdef LEAN_WINDOWS
    uv_stat_t st;
    obj_res err;
    if (!stat_recorded(filename, "exists", st, err)) return err;
    return io_result_mk_ok(box(file_type_of(st.st_mode)));
#else
    // One `stat`, whose result is both the answer and what the record holds
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) return mk_embedded_nul_error(filename);
    struct stat st;
    int e = stat(fname, &st) == 0 ? 0 : errno;
    lean_io_record_observe(fname, "exists", e == 0 ? &st : nullptr, 0, nullptr);
    if (e != 0) return io_result_mk_error(decode_uv_error(uv_translate_sys_error(e), filename));
    return io_result_mk_ok(box(file_type_of(st.st_mode)));
#endif
}

extern "C" LEAN_EXPORT obj_res lean_io_symlink_metadata(b_obj_arg filename) {
#ifdef LEAN_WINDOWS
    return lean_io_metadata(filename);
#else
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        return mk_embedded_nul_error(filename);
    }
    uv_fs_t req;
    {
        struct stat lst;
        lean_io_record_observe(fname, "lstat", lstat(fname, &lst) == 0 ? &lst : nullptr, 0, nullptr);
    }
    int ret = uv_fs_lstat(NULL, &req, fname, NULL);
    if (ret < 0) {
        uv_fs_req_cleanup(&req);
        return io_result_mk_error(decode_uv_error(ret, filename));
    } else {
        object* mdata = metadata_core(req.statbuf);
        uv_fs_req_cleanup(&req);
        return mdata;
    }
#endif
}

#ifndef LEAN_WINDOWS
/* Why `st` fails Lake's trust check (`lean_io_read_trusted_file`): owned by neither root nor `owner`, or writable by its
   group or others; empty if it passes. */
static std::string trust_failure(struct stat const & st, uint32 owner) {
    if (st.st_uid != 0 && st.st_uid != owner)
        return "owned by uid " + std::to_string(st.st_uid) + ", not by root";
    if (st.st_mode & (S_IWGRP | S_IWOTH)) {
        std::ostringstream out;
        out << "writable by its group or others (mode " << std::oct << (st.st_mode & 07777) << ")";
        return out.str();
    }
    return "";
}
#endif

/*
  Lake's trust check of a settings file (`Lake.readTrustedFile`): whether the absolute path `filename`, opened without
  following a symbolic link (`O_NOFOLLOW`, then `fstat` on the opened file), is a regular file owned by root and not
  writable by its group or others, and whether each directory above it, examined with `lstat` (so a symbolic link is no
  directory) from its parent up to `top` (`/`; another only in tests), is too. `owner` is a uid that counts as root
  (0; another only in tests, which cannot own files as root). Returns `Except.ok bytes` when the file passes, with
  `bytes` its contents read through the descriptor that was checked when `want_bytes` is set (else empty), and
  `Except.error "<path>: <why>"` for the first path that fails. Only Lake calls it, outside any compile, so a read
  record does not observe it.
*/
extern "C" LEAN_EXPORT obj_res lean_io_read_trusted_file(b_obj_arg filename, uint32 owner, b_obj_arg top_name,
                                                         uint8 want_bytes) {
    auto fail = [](std::string const & path, std::string const & why) {
        obj_res r = alloc_cnstr(0, 1, 0);
        cnstr_set(r, 0, mk_string(path + ": " + why));
        return io_result_mk_ok(r);
    };
#ifdef LEAN_WINDOWS
    (void)owner; (void)top_name; (void)want_bytes;
    return fail(string_cstr(filename), "Windows has no owner check");
#else
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) return mk_embedded_nul_error(filename);
    const char* tname = string_cstr(top_name);
    if (strlen(tname) != lean_string_size(top_name) - 1) return mk_embedded_nul_error(top_name);
    // the path's components, which must be plain names
    std::vector<std::string> parts;
    {
        std::string raw(fname);
        if (raw.empty() || raw[0] != '/') return fail(raw, "not an absolute path");
        size_t i = 0;
        while (i < raw.size()) {
            size_t j = raw.find('/', i);
            if (j == std::string::npos) j = raw.size();
            std::string part = raw.substr(i, j - i);
            if (part == "." || part == "..") return fail(raw, "not a normal path");
            if (!part.empty()) parts.push_back(part);
            i = j + 1;
        }
        if (parts.empty()) return fail(raw, "not a file");
    }
    auto join = [&](size_t n) {
        std::string p;
        for (size_t k = 0; k < n; k++) p += "/" + parts[k];
        return p.empty() ? std::string("/") : p;
    };
    std::string path = join(parts.size());
    std::string top(tname);
    while (top.size() > 1 && top.back() == '/') top.pop_back();
    int fd = open(path.c_str(), O_RDONLY | O_NOFOLLOW | O_NONBLOCK | O_CLOEXEC);
    if (fd < 0) {
        int e = errno;
        return fail(path, e == ELOOP ? std::string("a symbolic link") : std::string(strerror(e)));
    }
    struct close_fd { int fd; ~close_fd() { close(fd); } } closer{fd};
    struct stat st;
    if (fstat(fd, &st) != 0) return fail(path, strerror(errno));
    if (!S_ISREG(st.st_mode)) return fail(path, "not a regular file");
    std::string why = trust_failure(st, owner);
    if (!why.empty()) return fail(path, why);
    bool reached_top = false;
    for (size_t n = parts.size(); n-- > 0 && !reached_top;) {
        std::string dir = join(n);
        struct stat ds;
        if (lstat(dir.c_str(), &ds) != 0) return fail(dir, strerror(errno));
        if (S_ISLNK(ds.st_mode)) return fail(dir, "a symbolic link");
        if (!S_ISDIR(ds.st_mode)) return fail(dir, "not a directory");
        why = trust_failure(ds, owner);
        if (!why.empty()) return fail(dir, why);
        reached_top = dir == top;
    }
    if (!reached_top) return fail(path, top + " is not one of its directories");
    std::string data;
    if (want_bytes) {
        char buf[65536];
        while (true) {
            ssize_t n = ::read(fd, buf, sizeof buf);
            if (n < 0) {
                if (errno == EINTR) continue;
                return fail(path, strerror(errno));
            }
            if (n == 0) break;
            data.append(buf, static_cast<size_t>(n));
        }
    }
    obj_res bytes = lean_alloc_sarray(1, data.size(), data.size());
    memcpy(lean_sarray_cptr(bytes), data.data(), data.size());
    obj_res r = alloc_cnstr(1, 1, 0);
    cnstr_set(r, 0, bytes);
    return io_result_mk_ok(r);
#endif
}

/* System.FilePath.isSameFile : (@& FilePath) → (@& FilePath) → IO Bool */
extern "C" LEAN_EXPORT obj_res lean_io_is_same_file(b_obj_arg p1, b_obj_arg p2) {
    uv_stat_t st[2];
    b_obj_arg ps[2] = {p1, p2};
    for (int i = 0; i < 2; i++) {
        const char* fname = string_cstr(ps[i]);
        if (strlen(fname) != lean_string_size(ps[i]) - 1) {
            return mk_embedded_nul_error(ps[i]);
        }
        uv_fs_t req;
        lean_io_record_path(fname, "samefile");
        int ret = uv_fs_stat(NULL, &req, fname, NULL);
        if (ret < 0) {
            uv_fs_req_cleanup(&req);
            return io_result_mk_error(decode_uv_error(ret, ps[i]));
        }
        st[i] = req.statbuf;
        uv_fs_req_cleanup(&req);
    }
    return io_result_mk_ok(box(st[0].st_dev == st[1].st_dev && st[0].st_ino == st[1].st_ino));
}

extern "C" LEAN_EXPORT obj_res lean_io_create_dir(b_obj_arg p) {
    const char* str = string_cstr(p);
    if (strlen(str) != lean_string_size(p) - 1) {
        return mk_embedded_nul_error(p);
    }
#ifdef LEAN_WINDOWS
    if (mkdir(str) == 0) {
#else
    if (mkdir(str, 0777) == 0) {
#endif
        struct stat st;
        lean_io_record_observe(str, "create", stat(str, &st) == 0 ? &st : nullptr, 1, nullptr);
        return io_result_mk_ok(box(0));
    } else {
        int e = errno;
        // A failure observes the name: what exists there, or its absence
        if (e == EEXIST) lean_io_record_path(str, "create");
        else lean_io_record_observe(str, "create", nullptr, 0, nullptr);
        return io_result_mk_error(decode_io_error(e, p));
    }
}

extern "C" LEAN_EXPORT obj_res lean_io_remove_dir(b_obj_arg p) {
    const char* str = string_cstr(p);
    if (strlen(str) != lean_string_size(p) - 1) {
        return mk_embedded_nul_error(p);
    }
    // Whether it succeeds observes the object at the name (its kind, whether it is empty) or its absence
    struct stat st;
    bool had = record_lstat(str, st);
    int ret = rmdir(str);
    int e = errno;
    lean_io_record_observe(str, "rmdir", had ? &st : nullptr, 0, nullptr);
    if (ret == 0) {
        return io_result_mk_ok(box(0));
    } else {
        return io_result_mk_error(decode_io_error(e, p));
    }
}

extern "C" LEAN_EXPORT obj_res lean_io_rename(b_obj_arg from, b_obj_arg to) {
    const char* from_str = string_cstr(from);
    if (strlen(from_str) != lean_string_size(from) - 1) {
        return mk_embedded_nul_error(from);
    }
    const char* to_str = string_cstr(to);
    if (strlen(to_str) != lean_string_size(to) - 1) {
        return mk_embedded_nul_error(to);
    }
    // Whether it succeeds observes the source's object or its absence; the object keeps its device and inode at the new
    // name. Replacing an object at the target observes nothing of it but its kind, which only a failure reports
    struct stat from_st, to_st;
    bool from_had = record_lstat(from_str, from_st);
    bool to_had = record_lstat(to_str, to_st);
    auto record = [&](bool ok) {
        lean_io_record_observe(from_str, "rename", from_had ? &from_st : nullptr, 0, nullptr);
        if (!ok) lean_io_record_observe(to_str, "rename", to_had ? &to_st : nullptr, 0, nullptr);
    };
#ifdef LEAN_WINDOWS
    // Note: On windows, std::rename gives an error if the `to` file already exists,
    // so we have to call the underlying windows API directly to get behavior consistent
    // with the unix-like OSs
    bool ok = MoveFileEx(from_str, to_str, MOVEFILE_REPLACE_EXISTING) != 0;
    record(ok);
    if (!ok) {
        // TODO: actually produce the right type of IO error
        return io_result_mk_error((sstream()
            << "failed to rename '" << from_str << "' to '" << to_str << "': " << GetLastError()).str());
    }
#else
    bool ok = std::rename(from_str, to_str) == 0;
    int e = errno;
    record(ok);
    if (!ok) {
        errno = e;
        std::ostringstream s;
        s << from_str << " and/or " << to_str;
        object_ref out{mk_string(s.str())};
        return io_result_mk_error(decode_io_error(errno, out.raw()));
    }
#endif
    return io_result_mk_ok(box(0));
}

/* hardLink (orig link : @& FilePath) : IO Unit */
extern "C" LEAN_EXPORT obj_res lean_io_hard_link(b_obj_arg orig, b_obj_arg link) {
    const char* orig_str = string_cstr(orig);
    if (strlen(orig_str) != lean_string_size(orig) - 1) {
        return mk_embedded_nul_error(orig);
    }
    const char* link_str = string_cstr(link);
    if (strlen(link_str) != lean_string_size(link) - 1) {
        return mk_embedded_nul_error(link);
    }
    // Whether it succeeds observes the original's object or its absence, and the link's name: its absence (a link never
    // replaces) or what is there. The link's object is the original's, which this process did not allocate
    struct stat orig_st, link_st;
    bool orig_had = record_lstat(orig_str, orig_st);
    bool link_had = record_lstat(link_str, link_st);
    uv_fs_t req;
    int ret = uv_fs_link(NULL, &req, orig_str, link_str, NULL);
    uv_fs_req_cleanup(&req);
    lean_io_record_observe(orig_str, "link", orig_had ? &orig_st : nullptr, 0, nullptr);
    lean_io_record_observe(link_str, "link", link_had ? &link_st : nullptr, 0, nullptr);
    if (ret < 0) {
        return io_result_mk_error(decode_uv_error(ret, orig));
    } else {
        return io_result_mk_ok(box(0));
    }
}

/* createTempFile : IO (Handle × FilePath) */
extern "C" LEAN_EXPORT obj_res lean_io_create_tempfile(lean_object * /* w */) {
    char path[PATH_MAX];
    size_t base_len = PATH_MAX;
    int ret = uv_os_tmpdir(path, &base_len);
    if (ret < 0) {
        return io_result_mk_error(decode_uv_error(ret, nullptr));
    } else if (base_len == 0) {
        return lean_io_result_mk_error(decode_uv_error(UV_ENOENT, nullptr));
    }

#if defined(LEAN_WINDOWS)
    // On Windows `GetTempPathW` always returns a path ending in \, but libuv removes it.
    // https://learn.microsoft.com/en-us/windows/win32/fileio/creating-and-using-a-temporary-file
    if (path[base_len - 1] != '\\') {
        lean_always_assert(PATH_MAX >= base_len + 1 + 1);
        strcat(path, "\\");
    }
#else
    // No guarantee that we have a trailing / in TMPDIR.
    if (path[base_len - 1] != '/') {
        lean_always_assert(PATH_MAX >= base_len + 1 + 1);
        strcat(path, "/");
    }
#endif

    const char* file_pattern = "tmp.XXXXXXXX";
    const size_t file_pattern_size = strlen(file_pattern);
    lean_always_assert(PATH_MAX >= strlen(path) + file_pattern_size + 1);
    strcat(path, file_pattern);

    uv_fs_t req;
    // Differences from lean_io_create_tempdir start here
    ret = uv_fs_mkstemp(NULL, &req, path, NULL);
    if (ret < 0) {
        uv_fs_req_cleanup(&req);
        // If mkstemp throws an error we cannot rely on path to contain a proper file name.
        return io_result_mk_error(decode_uv_error(ret, nullptr));
    } else {
        // An object at a random name this process allocated: scratch for the compile (`Lake.ModuleReads`)
        lean_io_record_fd(req.path, "mktemp", static_cast<int>(req.result), 1);
        FILE* handle = fdopen(req.result, "r+");
        object_ref pair = mk_cnstr(0, io_wrap_handle(handle), mk_string(req.path));
        uv_fs_req_cleanup(&req);
        return lean_io_result_mk_ok(pair.steal());
    }
}

/* createTempDir : IO FilePath */
extern "C" LEAN_EXPORT obj_res lean_io_create_tempdir(lean_object * /* w */) {
    char path[PATH_MAX];
    size_t base_len = PATH_MAX;
    int ret = uv_os_tmpdir(path, &base_len);
    if (ret < 0) {
        return io_result_mk_error(decode_uv_error(ret, nullptr));
    } else if (base_len == 0) {
        return lean_io_result_mk_error(decode_uv_error(UV_ENOENT, nullptr));
    }

#if defined(LEAN_WINDOWS)
    // On Windows `GetTempPathW` always returns a path ending in \, but libuv removes it.
    // https://learn.microsoft.com/en-us/windows/win32/fileio/creating-and-using-a-temporary-file
    if (path[base_len - 1] != '\\') {
        lean_always_assert(PATH_MAX >= base_len + 1 + 1);
        strcat(path, "\\");
    }
#else
    // No guarantee that we have a trailing / in TMPDIR.
    if (path[base_len - 1] != '/') {
        lean_always_assert(PATH_MAX >= base_len + 1 + 1);
        strcat(path, "/");
    }
#endif

    const char* file_pattern = "tmp.XXXXXXXX";
    const size_t file_pattern_size = strlen(file_pattern);
    lean_always_assert(PATH_MAX >= strlen(path) + file_pattern_size + 1);
    strcat(path, file_pattern);

    uv_fs_t req;
    // Differences from lean_io_create_tempfile start here
    ret = uv_fs_mkdtemp(NULL, &req, path, NULL);
    if (ret < 0) {
        uv_fs_req_cleanup(&req);
        // If mkdtemp throws an error we cannot rely on path to contain a proper file name.
        return io_result_mk_error(decode_uv_error(ret, nullptr));
    } else {
        {
            struct stat st;
            lean_io_record_observe(req.path, "mktemp", stat(req.path, &st) == 0 ? &st : nullptr, 1, nullptr);
        }
        obj_res res = lean_io_result_mk_ok(mk_string(req.path));
        uv_fs_req_cleanup(&req);
        return res;
    }
}

extern "C" LEAN_EXPORT obj_res lean_io_remove_file(b_obj_arg filename) {
    const char* fname = string_cstr(filename);
    if (strlen(fname) != lean_string_size(filename) - 1) {
        return mk_embedded_nul_error(filename);
    }
    // Whether it succeeds observes the object at the name (not a link's target) or its absence
    struct stat st;
    bool had = record_lstat(fname, st);
    uv_fs_t req;
    int ret = uv_fs_unlink(NULL, &req, fname, NULL);
    uv_fs_req_cleanup(&req);
    lean_io_record_observe(fname, "remove", had ? &st : nullptr, 0, nullptr);
    if (ret < 0) {
        return io_result_mk_error(decode_uv_error(ret, filename));
    } else {
        return io_result_mk_ok(box(0));
    }
}

/* IO.appPath : IO FilePath. The program's path is recorded as an existence check of its file (`exists`): for `lean`,
   a file of the toolchain, which the record's writer leaves out (`Lean.ReadRecord.filterEntries`), since the key
   holds the toolchain by its githash and a deployment installs each toolchain at a prefix that names its githash; a
   program elsewhere stays in the record, and gives the compile no key. */
extern "C" LEAN_EXPORT obj_res lean_io_app_path() {
#if defined(LEAN_WINDOWS)
    HMODULE hModule = GetModuleHandle(NULL);
    char path[MAX_PATH];
    GetModuleFileName(hModule, path, MAX_PATH);
    std::string pathstr(path);
    // Hack for making sure disk is lower case
    // TODO(Leo): more robust solution
    if (pathstr.size() >= 2 && pathstr[1] == ':') {
        pathstr[0] = tolower(pathstr[0]);
    }
    lean_io_record_path(pathstr.c_str(), "exists");
    return io_result_mk_ok(mk_string(pathstr));
#elif defined(__APPLE__)
    char buf1[PATH_MAX];
    char buf2[PATH_MAX];
    uint32_t bufsize = PATH_MAX;
    if (_NSGetExecutablePath(buf1, &bufsize) != 0)
        return io_result_mk_error("failed to locate application");
    if (!realpath(buf1, buf2))
        return io_result_mk_error("failed to resolve symbolic links when locating application");
    lean_io_record_path(buf2, "exists");
    return io_result_mk_ok(mk_string(buf2));
#elif defined(LEAN_EMSCRIPTEN)
    // See https://emscripten.org/docs/api_reference/emscripten.h.html#c.EM_ASM_INT
    char* appPath = reinterpret_cast<char*>(EM_ASM_INT({
        if ((typeof process === "undefined") || (process.release.name !== "node")) {
            return 0;
        }

        var lengthBytes = lengthBytesUTF8(__filename)+1;
        var pathOnWasmHeap = _malloc(lengthBytes);
        stringToUTF8(__filename, pathOnWasmHeap, lengthBytes);
        return pathOnWasmHeap;
    }));
    if (appPath == nullptr) {
        return io_result_mk_error("no Lean executable file exists in WASM outside of Node.js");
    }

    object * appPathLean = mk_string(appPath);
    free(appPath);
    return io_result_mk_ok(appPathLean);
#else
    // Linux version
    char path[PATH_MAX];
    char dest[PATH_MAX];
    memset(dest, 0, PATH_MAX);
    pid_t pid = getpid();
    snprintf(path, PATH_MAX, "/proc/%d/exe", pid);
    if (readlink(path, dest, PATH_MAX - 1) == -1) {
        return io_result_mk_error("failed to locate application");
    } else {
        lean_io_record_path(dest, "exists");
        return io_result_mk_ok(mk_string(dest));
    }
#endif
}

extern "C" LEAN_EXPORT obj_res lean_io_current_dir() {
    char buffer[PATH_MAX];
    char * cwd = getcwd(buffer, sizeof(buffer));
    if (cwd) {
        // The working directory names the tree a compile runs in: an observation (`lean_io_record_name`)
        lean_io_record_name(cwd, "cwd", "dir");
        return io_result_mk_ok(mk_string(cwd));
    } else {
        return io_result_mk_error("failed to retrieve current working directory");
    }
}

// =======================================
// ST ref primitives


extern "C" LEAN_EXPORT obj_res lean_st_mk_ref(obj_arg a) {
    lean_ref_object * o = (lean_ref_object*)lean_alloc_small_object(sizeof(lean_ref_object));
    lean_set_st_header((lean_object*)o, LeanRef, 0);
    o->m_value = a;
    return (lean_object*)o;
}

static inline atomic<object*> * mt_ref_val_addr(object * o) {
    return reinterpret_cast<atomic<object*> *>(&(lean_to_ref(o)->m_value));
}

/*
  Important: we have added support for initializing global constants
  at program startup. This feature is particularly useful for
  initializing `ST.Ref` values. Any `ST.Ref` value created during
  initialization will be marked as persistent. Thus, to make `ST.Ref`
  API thread-safe, we must treat persistent `ST.Ref` objects created
  during initialization as a multi-threaded object. Then, whenever we store
  a value `val` into a global `ST.Ref`, we have to mark `va`l as a multi-threaded
  object as we do for multi-threaded `ST.Ref`s. It makes sense since
  the global `ST.Ref` may be used to communicate data between threads.
*/
static inline bool ref_maybe_mt(b_obj_arg ref) { return lean_is_mt(ref) || lean_is_persistent(ref); }

/*
A multi-threaded `ST.Ref` is "locked" while its slot holds `nullptr` (another thread took the value).
The waiters used to spin on `exchange` with no backoff: when the holder is preempted (a loaded machine
with more runnable threads than cores), every waiter burns its whole timeslice hammering the cache line,
and the holder gets the CPU back later rather than sooner. Spin briefly for the common nanosecond-length
hold, then yield the processor to whoever holds the value.
*/
static inline void ref_spin_backoff(unsigned & spins) {
    if (++spins > 32) {
        std::this_thread::yield();
    }
}

extern "C" LEAN_EXPORT obj_res lean_st_ref_get(b_obj_arg ref) {
    if (ref_maybe_mt(ref)) {
        atomic<object *> * val_addr = mt_ref_val_addr(ref);
        unsigned spins = 0;
        while (true) {
            /*
              We cannot simply read `val` from the ref and `inc` it like in the `else` branch since someone else could
              write to the ref in between and remove the last owning reference to the object. Instead, we must take
              ownership of the RC token in the ref via `exchange`, duplicate it, then put one RC token back. */
            object * val = val_addr->exchange(nullptr);
            if (val != nullptr) {
                inc(val);
                object * tmp = val_addr->exchange(val);
                lean_assert(tmp == nullptr);
                (void)tmp;
                return val;
            }
            ref_spin_backoff(spins);
        }
    } else {
        object * val = lean_to_ref(ref)->m_value;
        lean_assert(val != nullptr);
        inc(val);
        return val;
    }
}

extern "C" LEAN_EXPORT obj_res lean_st_ref_take(b_obj_arg ref) {
    if (ref_maybe_mt(ref)) {
        atomic<object *> * val_addr = mt_ref_val_addr(ref);
        unsigned spins = 0;
        while (true) {
            object * val = val_addr->exchange(nullptr);
            if (val != nullptr)
                return val;
            ref_spin_backoff(spins);
        }
    } else {
        object * val = lean_to_ref(ref)->m_value;
        lean_assert(val != nullptr);
        lean_to_ref(ref)->m_value = nullptr;
        return val;
    }
}

static_assert(sizeof(atomic<unsigned short>) == sizeof(unsigned short), "`atomic<unsigned short>` and `unsigned short` must have the same size"); // NOLINT

extern "C" LEAN_EXPORT obj_res lean_st_ref_put(b_obj_arg ref, obj_arg a) {
    if (ref_maybe_mt(ref)) {
        /* We must mark `a` as multi-threaded if `ref` is marked as multi-threaded.
           Reason: our runtime relies on the fact that a single-threaded object
           cannot be reached from a multi-thread object. */
        mark_mt(a);
        atomic<object *> * val_addr = mt_ref_val_addr(ref);
        object * old_a = val_addr->exchange(a);
        lean_assert(old_a == nullptr);
        (void)old_a;
        return box(0);
    } else {
        if (lean_to_ref(ref)->m_value != nullptr)
            dec(lean_to_ref(ref)->m_value);
        lean_to_ref(ref)->m_value = a;
        return box(0);
    }
}

extern "C" LEAN_EXPORT obj_res lean_st_ref_swap(b_obj_arg ref, obj_arg a) {
    if (ref_maybe_mt(ref)) {
        /* See io_ref_write */
        mark_mt(a);
        atomic<object *> * val_addr = mt_ref_val_addr(ref);
        unsigned spins = 0;
        while (true) {
            object * old_a = val_addr->load();
            if (old_a != nullptr && val_addr->compare_exchange_strong(old_a, a))
                return old_a;
            ref_spin_backoff(spins);
        }
    } else {
        object * old_a = lean_to_ref(ref)->m_value;
        if (old_a == nullptr)
            lean_internal_panic("null reference read");
        lean_to_ref(ref)->m_value = a;
        return old_a;
    }
}

extern "C" LEAN_EXPORT uint8_t lean_st_ref_ptr_eq(b_obj_arg ref1, b_obj_arg ref2) {
    return lean_to_ref(ref1) == lean_to_ref(ref2);
}

/* {α : Type} (act : BaseIO α) (_ : IO.RealWorld) : α */
static obj_res lean_io_as_task_fn(obj_arg act, obj_arg) {
    object_ref r(apply_1(act, io_mk_world()));
    return object_ref(r.raw(), true).steal();
}

/* asTask {α : Type} (act : BaseIO α) (prio : Nat) : BaseIO (Task α) */
extern "C" LEAN_EXPORT obj_res lean_io_as_task(obj_arg act, obj_arg prio) {
    object * c = lean_alloc_closure((void*)lean_io_as_task_fn, 2, 1);
    lean_closure_set(c, 0, act);
    object * t = lean_task_spawn_core(c, lean_unbox(prio), /* keep_alive */ true);
    return t;
}

/* {α β : Type} (f : α → BaseIO β) (a : α) : β */
static obj_res lean_io_bind_task_fn(obj_arg f, obj_arg a) {
    object_ref r(apply_2(f, a, io_mk_world()));
    return object_ref(r.raw(), true).steal();
}

/*  mapTask (f : α → BaseIO β) (t : Task α) (prio : Nat) (sync : Bool) : BaseIO (Task β) */
extern "C" LEAN_EXPORT obj_res lean_io_map_task(obj_arg f, obj_arg t, obj_arg prio, uint8 sync) {
    object * c = lean_alloc_closure((void*)lean_io_bind_task_fn, 2, 1);
    lean_closure_set(c, 0, f);
    object * t2 = lean_task_map_core(c, t, lean_unbox(prio), sync, /* keep_alive */ true);
    return t2;
}

/*  bindTask (t : Task α) (f : α → BaseIO (Task β)) (prio : Nat) (sync : Bool) : BaseIO (Task β) */
extern "C" LEAN_EXPORT obj_res lean_io_bind_task(obj_arg t, obj_arg f, obj_arg prio, uint8 sync) {
    object * c = lean_alloc_closure((void*)lean_io_bind_task_fn, 2, 1);
    lean_closure_set(c, 0, f);
    object * t2 = lean_task_bind_core(t, c, lean_unbox(prio), sync, /* keep_alive */ true);
    return t2;
}

extern "C" LEAN_EXPORT uint8_t lean_io_check_canceled() {
    return lean_io_check_canceled_core();
}

extern "C" LEAN_EXPORT obj_res lean_io_cancel(b_obj_arg t) {
    lean_io_cancel_core(t);
    return box(0);
}

extern "C" LEAN_EXPORT uint8_t lean_io_get_task_state(b_obj_arg t) {
    return lean_io_get_task_state_core(t);
}

extern "C" LEAN_EXPORT obj_res lean_io_wait(obj_arg t) {
    return lean_task_get_own(t);
}

extern "C" LEAN_EXPORT obj_res lean_io_wait_any(b_obj_arg task_list) {
    object * t = lean_io_wait_any_core(task_list);
    object * v = lean_task_get(t);
    lean_inc(v);
    return v;
}

extern "C" LEAN_EXPORT obj_res lean_io_exit(uint8_t code) {
    exit(code);
}

extern "C" LEAN_EXPORT obj_res lean_io_force_exit(uint8_t code) {
    std::_Exit((int)code);
}

extern "C" LEAN_EXPORT obj_res lean_runtime_mark_multi_threaded(obj_arg a) {
    lean_mark_mt(a);
    return a;
}

extern "C" LEAN_EXPORT obj_res lean_runtime_mark_persistent(obj_arg a) {
    lean_mark_persistent(a);
    return a;
}

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#include <sanitizer/lsan_interface.h>
#endif
#endif

extern "C" LEAN_EXPORT obj_res lean_runtime_forget(obj_arg o) {
#if defined(__has_feature)
#if __has_feature(address_sanitizer)
    __lsan_ignore_object(o);
#endif
#endif
    return box(0);
}

extern "C" LEAN_EXPORT obj_res lean_option_get_or_block(obj_arg o_opt) {
    option_ref<object_ref> opt = option_ref<object_ref>(o_opt);
    if (opt) {
        return opt.get_val().steal();
    } else {
        lean_panic("PANIC: Promise.result!: promise has been dropped without ever being resolved",
          /* force_stderr */ true);
        // this is only reachable when using non-fatal panics
        while (true) {
            this_thread::sleep_for(std::chrono::seconds::max());
        }
    }
}

void initialize_io() {
    g_io_handle_external_class = lean_register_external_class(io_handle_finalizer, io_handle_foreach);
    // Read (and removed from the environment) before any Lean code runs
    read_record_holds();
#if defined(LEAN_WINDOWS)
    _setmode(_fileno(stdout), _O_BINARY);
    _setmode(_fileno(stderr), _O_BINARY);
    _setmode(_fileno(stdin), _O_BINARY);
#endif
    g_stream_stdout = lean_stream_of_handle(io_wrap_handle(stdout));
    mark_persistent(g_stream_stdout);
    g_stream_stderr = lean_stream_of_handle(io_wrap_handle(stderr));
    mark_persistent(g_stream_stderr);
    g_stream_stdin  = lean_stream_of_handle(io_wrap_handle(stdin));
    mark_persistent(g_stream_stdin);
#if !defined(LEAN_WINDOWS) && !defined(LEAN_EMSCRIPTEN)
    // We want to handle SIGPIPE ourselves
    lean_always_assert(signal(SIGPIPE, SIG_IGN) != SIG_ERR);
#endif
}

void finalize_io() {
}
}
