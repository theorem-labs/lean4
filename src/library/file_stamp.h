/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdint>
#include <sys/stat.h>
#include <lean/lean.h>

namespace lean {
#if !defined(LEAN_WINDOWS)
/* The fields of a `stat` that every write, truncation, rename over the path, link, unlink or attribute change
through the file system changes: the file (device, inode), its size, its modification and status-change times, and its
kind (`st_mode & S_IFMT`) (`Lean.ModuleUsage.FileStamp`, whose fields are all `UInt64`, in this order). */
constexpr unsigned stamp_fields = 8;
inline void stamp_of(struct stat const & st, uint64_t (&s)[stamp_fields]) {
#if defined(__APPLE__)
    struct timespec const & mt = st.st_mtimespec;
    struct timespec const & ct = st.st_ctimespec;
#else
    struct timespec const & mt = st.st_mtim;
    struct timespec const & ct = st.st_ctim;
#endif
    s[0] = static_cast<uint64_t>(st.st_dev);
    s[1] = static_cast<uint64_t>(st.st_ino);
    s[2] = static_cast<uint64_t>(st.st_size);
    s[3] = static_cast<uint64_t>(mt.tv_sec);
    s[4] = static_cast<uint64_t>(mt.tv_nsec);
    s[5] = static_cast<uint64_t>(ct.tv_sec);
    s[6] = static_cast<uint64_t>(ct.tv_nsec);
    s[7] = static_cast<uint64_t>(st.st_mode & S_IFMT);
}

/* Whether `st` is the stat of the file, unchanged, that the `Lean.ModuleUsage.FileStamp` `stamp` was taken of. */
inline bool has_stamp(struct stat const & st, b_lean_obj_arg stamp) {
    uint64_t s[stamp_fields];
    stamp_of(st, s);
    for (unsigned i = 0; i < stamp_fields; i++)
        if (s[i] != lean_ctor_get_uint64(stamp, i * sizeof(uint64_t))) return false;
    return true;
}
#endif
}
