/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <map>
#include <string>
#include <utility>
#include <vector>
#include "runtime/io.h"
#include "runtime/object.h"
#include "runtime/thread.h"

/* Strict mode's record of the reads the commands of a compile made of values no question records (`usage.strict`,
`Lean.ModuleUsage.Strict`): the runtime reports each read to the observer this file installs
(`lean_io_set_boundary_observer`, src/runtime/io.cpp), which keeps, per command (`Lean.usageCommand`) and kind, the
least detail reported, so that what the check reports does not depend on the order threads ran in. A read of the
compile's own work outside its commands (command 1: its header, its outputs) is not kept; a read no command is charged
with (command 0) is kept, and the check charges it to the module's first command (fail closed). */
namespace lean {
extern "C" uint64_t lean_usage_command();
extern "C" void lean_io_set_boundary_observer(void (*f)(char const * kind, char const * detail));
namespace {
mutex g_strict_mutex;
// Never freed, like the recorders' other process-wide tables
std::map<std::pair<uint64_t, std::string>, std::string> * g_strict_reads =
    new std::map<std::pair<uint64_t, std::string>, std::string>();

void observe(char const * kind, char const * detail) {
    uint64_t cmd = lean_usage_command();
    if (cmd == 1) return;
    lock_guard<mutex> lock(g_strict_mutex);
    auto r = g_strict_reads->emplace(std::make_pair(cmd, std::string(kind)), std::string(detail));
    if (!r.second && r.first->second.compare(detail) > 0) r.first->second = detail;
}
}

/* `Lean.ModuleUsage.Strict.startObserving`. */
extern "C" LEAN_EXPORT obj_res lean_usage_strict_start() {
    lean_io_set_boundary_observer(observe);
    return box(0);
}

/* `Lean.ModuleUsage.Strict.observations`: each (command, kind) a read was reported for, with its least detail, as
`(command, kind, detail)`, sorted by command and kind. */
extern "C" LEAN_EXPORT obj_res lean_usage_strict_observations() {
    std::vector<std::pair<std::pair<uint64_t, std::string>, std::string>> rows;
    {
        lock_guard<mutex> lock(g_strict_mutex);
        rows.assign(g_strict_reads->begin(), g_strict_reads->end());
    }
    object * r = lean_alloc_array(rows.size(), rows.size());
    for (size_t i = 0; i < rows.size(); i++) {
        object * texts = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(texts, 0, mk_string(rows[i].first.second));
        lean_ctor_set(texts, 1, mk_string(rows[i].second));
        object * row = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(row, 0, lean_box_uint64(rows[i].first.first));
        lean_ctor_set(row, 1, texts);
        lean_array_set_core(r, i, row);
    }
    return r;
}
}
