/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <errno.h>
#include <stdio.h>
#include <sys/stat.h>
#include <functional>
#include <string>
#include <string_view>
#include <vector>
#include <lean/lean.h>

namespace lean {
inline lean_obj_res io_result_mk_ok(lean_obj_arg a) { return lean_io_result_mk_ok(a); }
inline lean_obj_res io_result_mk_error(lean_obj_arg e) { return lean_io_result_mk_error(e); }
LEAN_EXPORT lean_obj_res io_result_mk_error(char const * msg);
LEAN_EXPORT lean_obj_res io_result_mk_error(std::string const & msg);
inline lean_obj_res decode_io_error(int errnum, b_lean_obj_arg fname) { return lean_decode_io_error(errnum, fname); }
inline lean_obj_res decode_uv_error(int errnum, b_lean_obj_arg fname) { return lean_decode_uv_error(errnum, fname); }
inline lean_obj_res io_result_mk_uv_error(int errnum) { return io_result_mk_error(decode_uv_error(errnum, nullptr)); }
inline lean_obj_res io_result_mk_enomem() { return io_result_mk_error(decode_io_error(ENOMEM, nullptr)); }
LEAN_EXPORT lean_obj_res mk_embedded_nul_error(b_lean_obj_arg str);
LEAN_EXPORT lean_obj_res io_wrap_handle(FILE * hfile);
/* The read record of a compile (`IO.startReadRecord`, see io.cpp): every runtime primitive that opens, reads, stats,
   lists, loads or creates a path for Lean code records its operation `op` after it, so that no public API observes a
   path the record does not see: `lean_io_record_observe` with the `stat` of the object it reached (null if it failed),
   whether it allocated the object, and a state to record in place of the `stat`'s (a listing's names) or null;
   `lean_io_record_fd` with the object a descriptor refers to; `lean_io_record_path` with the object the path names
   now; `lean_io_record_spawn` for the program a spawn runs (with the child's working directory `cwd`, or null);
   `lean_io_record_name` for an operation on a name that is no path, such as a query of the machine's state, with the
   state to record. All do nothing unless the record was started. */
extern "C" LEAN_EXPORT bool lean_io_read_record_on();
extern "C" LEAN_EXPORT void lean_io_record_observe(char const * path, char const * op, struct stat const * st,
                                                   uint8_t created, char const * state);
extern "C" LEAN_EXPORT void lean_io_record_fd(char const * path, char const * op, int fd, uint8_t created);
extern "C" LEAN_EXPORT void lean_io_record_path(char const * path, char const * op);
/* Whether a library mapped after startup at the real path `path`, with the `fstat` `st` of its open descriptor, is a
   handed plugin or dynlib whose bytes Lake holds, so that the read record binds it without hashing it. */
extern "C" LEAN_EXPORT bool lean_read_record_handed_lib(char const * path, struct stat const * st);
extern "C" LEAN_EXPORT void lean_io_record_spawn(char const * cmd, char const * cwd);
extern "C" LEAN_EXPORT void lean_io_record_name(char const * name, char const * op, char const * state);
/* A handle `fp` opened for reading at `path` (`fd`) by `op` digests the bytes reads through it hand back
   (`lean_io_record_read_bytes`), into its entry when it closes (`lean_io_record_read_closed`). */
extern "C" LEAN_EXPORT void lean_io_record_read_handle(char const * path, char const * op, int fd, FILE * fp);
extern "C" LEAN_EXPORT void lean_io_record_read_bytes(FILE * fp, void const * p, size_t n);
extern "C" LEAN_EXPORT void lean_io_record_read_closed(FILE * fp);
/* Which of the import header's plain loads (an existence check or an `mmap` that reached its object, `header_load` in
   io.cpp) the record's writer leaves out: sets the element of the second argument for each such path of the first. */
typedef std::function<void(std::vector<std::string_view> const &, std::vector<bool> &)> read_record_keyed;
/* The entries of the read record up to the last `Lean.ReadRecord.mark`, or so far without one, as
   `Lean.ReadRecord.take` gives them, less the header's plain loads that `keyed` names (none if it is empty). A load
   whose path another observation reached by one of those operations is not asked about and stays. */
LEAN_EXPORT lean_obj_res take_marked_read_record(read_record_keyed const & keyed);
/* Whether `p` is absolute, not `/` itself, and has no empty, `.` or `..` component: `Lean.ReadRecord.normalizePath`
   gives it back as it is. */
LEAN_EXPORT bool is_normal_path(std::string_view p);
/* Reports a read of kind `kind` (`clock`, `heartbeats`, `random`, `getenv`, `file`, `process`) with its detail to strict
   mode's observer, if one is installed and the thread is not in an exemption (see io.cpp). */
extern "C" LEAN_EXPORT void lean_io_observe_boundary_cstr(char const * kind, char const * detail);
/* Creates a new file beside `dest` for writing, exclusively (`O_CREAT|O_EXCL`), named `<dest>.tmp.<16 random hex
   digits>`, and returns its descriptor, with its name in `tmp`; it tries another name on `EEXIST`, and returns -1 with
   `errno` on any other failure. So no two writers, whatever their process IDs, share a temporary file, and no write
   reaches a file another process created. A writer renames the file over `dest` once it holds all the bytes. */
LEAN_EXPORT int create_exclusive_temp(char const * dest, std::string & tmp);
/* How many bytes a writer that replaces `dest` may write before it fails with `EIO`: all of them, unless the test hook
   `LEAN_TEST_FAIL_WRITE` names a suffix of `dest` (io.cpp). */
LEAN_EXPORT size_t write_fail_budget(char const * dest);
/* Ends the toolchain's own startup in this process, for good (`Lean.toolchainStartup`). */
extern "C" LEAN_EXPORT void lean_io_end_toolchain_startup();
void initialize_io();
void finalize_io();
}
