/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstddef>

namespace lean {
/* The length of the stamp an `.olean` header carries (`olean_header::githash`). */
constexpr size_t olean_stamp_len = 40;
/* Copies this binary's `.olean` stamp into `out`: the first 40 hex digits of the toolchain's `compilerDigest` once the
   toolchain build stamped the binary (`script/usage/compiler-digest.py`), else the build's githash padded with `\0`. */
void get_olean_stamp(char (&out)[olean_stamp_len]);
}
