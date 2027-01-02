/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <atomic>
#include <cstdint>

namespace lean {
/* Every switch of usage recording (LINUX-2693), in one word, so that a reader on a hot path tests one load whatever it
asks: `src/library/usage_digest.cpp` defines it. A bit is set when a compile asks for it and, but for `usage_flag_keys`,
never cleared. The Lean side
names the same bits (`Lean.usageFlagUsed`, `Lean.usageGuardEnv`, ... in `src/Lean/Util/UsedByChecks.lean`) and reads the
word through `lean_usage_flag_on`. */
extern std::atomic<uint32_t> g_usage_flags;

enum usage_flag : uint32_t {
    /* imported reads (`Lean.enableUsageReads`): the full recording's read collector */
    usage_flag_reads             = 1u << 0,
    /* the names whose defining module was looked up (`Lean.enableUsageRecording`): the full recording's */
    usage_flag_resolved          = 1u << 1,
    /* the names the IR interpreter resolves (`ir_interpreter.cpp`, `record_used`): a seal input, also of the offer
    level (`Lean.enableSealInputs`) */
    usage_flag_used              = 1u << 2,
    /* the githash hook is installed (`Lean.enableUsageGuards`, `Lean.enableUsageReads`): every read of the githash sets
    the `.qcontrib`'s `readsGithash`, in the offer level too */
    usage_flag_githash           = 1u << 3,
    /* the offer level's addDecl test (`Lean.recordDeclConsts`, `lean_usage_seal_consts`) */
    usage_flag_decl_consts       = 1u << 4,
    /* a full recording (`Lean.enableUsageRecording`): the recorders on hot paths test it (`Lean.recordDeclConsts`,
    `Lean.recordSpecLookup`) */
    usage_flag_recording         = 1u << 5,
    /* the keys level (`Lean.startUsageKeys`, `usage_keys.h`): which keys the compile read, without the command that read
    them. The one bit that is cleared again, when the writer takes the record (`lean_usage_keys_stop`) */
    usage_flag_keys              = 1u << 6,
    /* a read is noted at either level */
    usage_flag_notes             = usage_flag_reads | usage_flag_keys,
    /* the guards (`Lean.enableUsageGuards`): each a place where a reader's result depends on whether reads are
    recorded, which takes the full recording's branch in the offer level too */
    usage_flag_guard_env         = 1u << 8,   // `EnvExtension.refused`
    usage_flag_guard_persistent  = 1u << 9,   // `PersistentEnvExtension.refused`
    usage_flag_guard_scoped      = 1u << 10,  // `ScopedEnvExtension.refused`
    usage_flag_guard_keyed       = 1u << 11,  // `PersistentEnvExtension.getState` of a keyed-entries extension
    usage_flag_guard_precise     = 1u << 12,  // `PersistentEnvExtension.localStatePrecise`
    usage_flag_guard_mod_entries = 1u << 13,  // `PersistentEnvExtension.findModuleEntries`
    usage_flag_guard_callback    = 1u << 14,  // the import callback of a copied descriptor (`finalizeImport`)
    usage_flag_guards            = 0x7fu << 8,
};

/* The whole word, for a recorder that tests more than one switch. */
inline uint32_t usage_flags(std::memory_order order = std::memory_order_relaxed) { return g_usage_flags.load(order); }

/* Whether any of `bits` is set. */
inline bool usage_on(uint32_t bits, std::memory_order order = std::memory_order_relaxed) {
    return (g_usage_flags.load(order) & bits) != 0;
}
}
