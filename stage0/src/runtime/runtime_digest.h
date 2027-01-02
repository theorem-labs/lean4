/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <lean/lean.h>

/* The host files that run a compile (`runtimeDigest`, `doc/dev/usage-trace.md` C3): measured once at startup, before
   any plugin loads (`lean_runtime_digest_startup`, which `lean` calls only when an option needs the measurement), and
   bound again after each load of the library `path` (`lean_runtime_after_load`). */
extern "C" LEAN_EXPORT void lean_runtime_digest_startup();
/* Before `lean_runtime_digest_startup`: a startup measurement handed by the build to take in place of hashing when the
   files are the ones it measured (`in`, `--runtime-stamps=file`), and a file to write this process's measurement to
   (`out`, `--runtime-stamps-out=file`); either may be null. */
extern "C" LEAN_EXPORT void lean_runtime_digest_stamps(char const * in, char const * out);
/* Before `lean_runtime_digest_startup`, in a compile on the build service (`--reads-handed`): the rows of the objects
   mapped after startup, and of the places the loader searched, name each object with its state and hold no digest of
   its bytes. No rule for a service's record takes one (`Lake.ModuleReads.classify`): the action's input digests hold the
   bytes of a library the request handed, which Lake keys by its name, and any other library leaves the compile with no
   key, whatever its bytes are. */
extern "C" LEAN_EXPORT void lean_runtime_digest_handed();
extern "C" LEAN_EXPORT void lean_runtime_after_load(char const * path);
/* The import loader mapped module data (an `.olean`, which the read record binds as an `mmap`) at `start` (`mapped`
   true), or is about to unmap it (false): the end-of-compile scan leaves such a mapping out without opening its file. */
extern "C" LEAN_EXPORT void lean_runtime_module_data(void const * start, bool mapped);
