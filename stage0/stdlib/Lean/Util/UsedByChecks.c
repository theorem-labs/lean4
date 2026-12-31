// Lean compiler output
// Module: Lean.Util.UsedByChecks
// Imports: public import Lean.Data.NameMap.Basic public import Lean.Declaration public import Init.System.IO import Init.Meta.Defs import Lean.Util.FoldConsts import Lean.Util.UsageSlices
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_get_num_heartbeats_unobserved();
lean_object* lean_io_set_heartbeats(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_ModuleUsage_registerUsageSlice(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageRecordingRef;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usedByChecksRef;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_declConstsRef;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_specLookupsRef;
lean_object* lean_usage_enable_resolved();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableResolvedRecording___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_usageFlagUsed;
LEAN_EXPORT uint32_t l_Lean_usageFlagDeclConsts;
LEAN_EXPORT uint32_t l_Lean_usageFlagRecording;
LEAN_EXPORT uint32_t l_Lean_usageFlagKeys;
LEAN_EXPORT uint32_t l_Lean_usageGuardEnv;
LEAN_EXPORT uint32_t l_Lean_usageGuardPersistent;
LEAN_EXPORT uint32_t l_Lean_usageGuardScoped;
LEAN_EXPORT uint32_t l_Lean_usageGuardKeyed;
LEAN_EXPORT uint32_t l_Lean_usageGuardPrecise;
LEAN_EXPORT uint32_t l_Lean_usageGuardModuleEntries;
LEAN_EXPORT uint32_t l_Lean_usageGuardImportCallback;
LEAN_EXPORT uint32_t l_Lean_usageGuardsAll;
LEAN_EXPORT uint32_t l_Lean_usageFlagGithash;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_sealInputsRef;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_sealGuardsRef;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_guardsRequestedRef;
lean_object* lean_usage_enable_flags(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableUsageFlagsNative___boxed(lean_object*, lean_object*);
uint8_t lean_usage_flag_on(uint32_t);
LEAN_EXPORT lean_object* l_Lean_usageFlagOnNative___boxed(lean_object*);
static lean_once_cell_t l_Lean_usageFlagOn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_usageFlagOn___closed__0;
LEAN_EXPORT uint8_t l_Lean_usageFlagOn(uint32_t);
LEAN_EXPORT lean_object* l_Lean_usageFlagOn___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_enableSealInputs(uint8_t, uint8_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_enableSealInputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_sealInputsEnabled();
LEAN_EXPORT lean_object* l_Lean_sealInputsEnabled___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_enableUsageGuards();
LEAN_EXPORT lean_object* l_Lean_enableUsageGuards___boxed(lean_object*);
uint8_t lean_usage_githash_read();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageGithashReadNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageGithashRead();
LEAN_EXPORT lean_object* l_Lean_usageGithashRead___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageGuardsRequested();
LEAN_EXPORT lean_object* l_Lean_usageGuardsRequested___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_enableUsageRecording();
LEAN_EXPORT lean_object* l_Lean_enableUsageRecording___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageRecordingEnabled();
LEAN_EXPORT lean_object* l_Lean_usageRecordingEnabled___boxed(lean_object*);
lean_object* lean_usage_heap_enter_io();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapEnterNative___boxed(lean_object*);
lean_object* lean_usage_heap_leave_io();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapLeaveNative___boxed(lean_object*);
lean_object* lean_usage_keep(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageKeepNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageHeapEnter();
LEAN_EXPORT lean_object* l_Lean_usageHeapEnter___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageHeapLeave();
LEAN_EXPORT lean_object* l_Lean_usageHeapLeave___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeep___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeep___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeep___boxed(lean_object*, lean_object*, lean_object*);
uint32_t lean_usage_heap_failure();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapFailureNative___boxed(lean_object*);
uint8_t lean_usage_heap_usable();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapUsableNative___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_usageHeapFailure();
LEAN_EXPORT lean_object* l_Lean_usageHeapFailure___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageHeapUsable();
LEAN_EXPORT lean_object* l_Lean_usageHeapUsable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUncounted___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUncounted___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUncounted(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUncounted___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUsedName___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUsedName___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_recordUsedName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_recordUsedName___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_recordUsedName___closed__0 = (const lean_object*)&l_Lean_recordUsedName___closed__0_value;
LEAN_EXPORT lean_object* lean_usage_record_used(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordUsedName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usedNames();
LEAN_EXPORT lean_object* l_Lean_usedNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_declConstNames();
LEAN_EXPORT lean_object* l_Lean_declConstNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_recordSpecLookup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_recordSpecLookup___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_recordSpecLookup___closed__0 = (const lean_object*)&l_Lean_recordSpecLookup___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_lookedUpSpecKeys();
LEAN_EXPORT lean_object* l_Lean_lookedUpSpecKeys___boxed(lean_object*);
lean_object* lean_usage_note_resolved(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolved___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_resolved_in(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolvedInNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_all_resolved(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteAllResolved___boxed(lean_object*, lean_object*);
lean_object* lean_usage_resolved_names();
LEAN_EXPORT lean_object* l_Lean_resolvedNames___boxed(lean_object*);
uint8_t lean_usage_all_resolved();
LEAN_EXPORT lean_object* l_Lean_allResolved___boxed(lean_object*);
uint8_t lean_usage_reads_enabled(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabledNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageReadsEnabled___redArg();
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabled___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageReadsEnabled(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabled___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageGuardEnabled(uint32_t);
LEAN_EXPORT lean_object* l_Lean_usageGuardEnabled___boxed(lean_object*);
lean_object* lean_usage_enable_reads();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableUsageReadsNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_enableUsageReads();
LEAN_EXPORT lean_object* l_Lean_enableUsageReads___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageKeysRef;
LEAN_EXPORT lean_object* l_Lean_requestUsageKeys();
LEAN_EXPORT lean_object* l_Lean_requestUsageKeys___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageKeysRequested();
LEAN_EXPORT lean_object* l_Lean_usageKeysRequested___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_enableUsageKeys();
LEAN_EXPORT lean_object* l_Lean_enableUsageKeys___boxed(lean_object*);
lean_object* lean_usage_note_found(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFound___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFound___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFound(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFound___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_const_views(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_noteConstViewsNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteConstViews___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteConstViews___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteConstViews(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteConstViews___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_found_in(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundInNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_found_provider(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundProviderNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_found_all(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundAllNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundAll___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteFoundAll(lean_object*, lean_object*);
lean_object* lean_usage_note_sig_in(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigInNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigIn___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_sig_private(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigPrivateNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_sig_provider(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigProviderNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigProvider(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_value(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteBodyReadNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteBodyRead(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__0_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "S5h"};
static const lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__0_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__0_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__1_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__0_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(76, 59, 232, 38, 170, 78, 186, 50)}};
static const lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__1_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__1_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageStateWrapper;
LEAN_EXPORT uint8_t l_Lean_usageStatePublic;
LEAN_EXPORT uint8_t l_Lean_usageStateExporter;
LEAN_EXPORT uint8_t l_Lean_usageEntriesMember;
LEAN_EXPORT uint8_t l_Lean_usageDeclKeyedMember;
LEAN_EXPORT uint8_t l_Lean_usageKeyedEntriesMember;
uint8_t lean_usage_keyed_entries(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeyedEntriesNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageKeyedEntries(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageKeyedEntries___boxed(lean_object*);
uint8_t lean_usage_decl_keyed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageDeclKeyedNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageDeclKeyed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageDeclKeyed___boxed(lean_object*);
lean_object* lean_usage_note_decl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_map_find(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFindNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_map_contains(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContainsNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_decl_providers(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProvidersNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModule(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module_ir(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIRNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_headers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageHeadersNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_state(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageState___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageState(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_state_ir(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIRNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_registered_descriptor(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptorNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageRegisteredDescriptor___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptor___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageRegisteredDescriptor(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptor___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_refused(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageRefusedNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_refused_names();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageRefusedNamesNative___boxed(lean_object*);
static const lean_array_object l_Lean_usageRefusedNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_usageRefusedNames___closed__0 = (const lean_object*)&l_Lean_usageRefusedNames___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_usageRefusedNames();
LEAN_EXPORT lean_object* l_Lean_usageRefusedNames___boxed(lean_object*);
lean_object* lean_usage_note_scope(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageScopeNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageScope(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_instance(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageInstanceNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module_member(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleMemberNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleMember(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module_header_kind(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKindNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module_list(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleListNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleList(lean_object*, lean_object*);
uint8_t lean_usage_module_list_open(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageModuleListOpenNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageModuleListOpen(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageModuleListOpen___boxed(lean_object*);
lean_object* lean_usage_note_import_all_modules(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteImportAllModulesNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteImportAllModules___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteImportAllModules(lean_object*, lean_object*);
lean_object* lean_usage_note_module_idx(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleIdxNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_module_order(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleOrderNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_toolchain_info(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfoNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfo(lean_object*, lean_object*);
lean_object* lean_usage_note_modules_under_any_runtime_ir(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIRNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_modules_under_list(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderListNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_usageTreeTag(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageTreeTag___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_usageTreeId(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lean_usageTreeId___boxed(lean_object*, lean_object*);
lean_object* lean_usage_tree_root(lean_object*, uint64_t, lean_object*, uint64_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeRootNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___redArg(lean_object*, uint64_t, lean_object*, uint64_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot(lean_object*, lean_object*, uint64_t, lean_object*, uint64_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_tree_key(lean_object*, uint64_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___redArg(lean_object*, uint64_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKey(lean_object*, lean_object*, uint64_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_tree_skip(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSkipNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_tree_end(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeEndNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_tree_bucket(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeBucketNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___redArg(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket(lean_object*, uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_tree_returned(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___redArg(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___redArg(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId(lean_object*, uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_tree_keyed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyedNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_tree_whole(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeWholeNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_tree_name(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeNameNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeName___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeName___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeName___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_tree_symbol(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbolNative___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_found_names();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_foundNamesNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_foundNames();
LEAN_EXPORT lean_object* l_Lean_foundNames___boxed(lean_object*);
uint8_t lean_usage_found_all();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_foundAllNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_foundAll();
LEAN_EXPORT lean_object* l_Lean_foundAll___boxed(lean_object*);
lean_object* lean_usage_read_modules();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadModulesNative___boxed(lean_object*);
static const lean_array_object l_Lean_usageReadModules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_usageReadModules___closed__0 = (const lean_object*)&l_Lean_usageReadModules___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_usageReadModules();
LEAN_EXPORT lean_object* l_Lean_usageReadModules___boxed(lean_object*);
lean_object* lean_usage_read_states();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadStatesNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadStates();
LEAN_EXPORT lean_object* l_Lean_usageReadStates___boxed(lean_object*);
lean_object* lean_usage_read_scopes();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadScopesNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadScopes();
LEAN_EXPORT lean_object* l_Lean_usageReadScopes___boxed(lean_object*);
lean_object* lean_usage_read_instances();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadInstancesNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadInstances();
LEAN_EXPORT lean_object* l_Lean_usageReadInstances___boxed(lean_object*);
lean_object* lean_usage_read_headers();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadHeadersNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageReadHeaders();
LEAN_EXPORT lean_object* l_Lean_usageReadHeaders___boxed(lean_object*);
lean_object* lean_usage_tree_queries();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeQueriesNative___boxed(lean_object*);
static const lean_array_object l_Lean_usageTreeQueries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_usageTreeQueries___closed__0 = (const lean_object*)&l_Lean_usageTreeQueries___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_usageTreeQueries();
LEAN_EXPORT lean_object* l_Lean_usageTreeQueries___boxed(lean_object*);
uint8_t lean_usage_tree_complete();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeCompleteNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_usageTreeComplete();
LEAN_EXPORT lean_object* l_Lean_usageTreeComplete___boxed(lean_object*);
lean_object* lean_usage_tree_whole_reads();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeWholeReadsNative___boxed(lean_object*);
static const lean_array_object l_Lean_usageTreeWholeReads___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_usageTreeWholeReads___closed__0 = (const lean_object*)&l_Lean_usageTreeWholeReads___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_usageTreeWholeReads();
LEAN_EXPORT lean_object* l_Lean_usageTreeWholeReads___boxed(lean_object*);
uint64_t lean_usage_command();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageCommandNative___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_usageCommand();
LEAN_EXPORT lean_object* l_Lean_usageCommand___boxed(lean_object*);
lean_object* lean_usage_set_command(uint64_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageSetCommandNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_usageSetCommand(uint64_t);
LEAN_EXPORT lean_object* l_Lean_usageSetCommand___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__2(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_withUsageCommand___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_withUsageCommand___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_withUsageCommand___redArg___closed__0 = (const lean_object*)&l_Lean_withUsageCommand___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_attributed_reads();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_attributedReadsNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_attributedReads___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_attributedReads___closed__0 = (const lean_object*)&l_Lean_attributedReads___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_attributedReads();
LEAN_EXPORT lean_object* l_Lean_attributedReads___boxed(lean_object*);
lean_object* lean_usage_command_times();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageCommandTimesNative___boxed(lean_object*);
static const lean_array_object l_Lean_usageCommandTimes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_usageCommandTimes___closed__0 = (const lean_object*)&l_Lean_usageCommandTimes___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_usageCommandTimes();
LEAN_EXPORT lean_object* l_Lean_usageCommandTimes___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_compilerCodeRef;
LEAN_EXPORT lean_object* l_Lean_recordCompilerCode();
LEAN_EXPORT lean_object* l_Lean_recordCompilerCode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_compilerCodeSeen();
LEAN_EXPORT lean_object* l_Lean_compilerCodeSeen___boxed(lean_object*);
uint8_t lean_io_toolchain_startup();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_toolchainStartupNative___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_toolchainStartup();
LEAN_EXPORT lean_object* l_Lean_toolchainStartup___boxed(lean_object*);
static const lean_string_object l_Lean_inCompileOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_inCompile"};
static const lean_object* l_Lean_inCompileOption___closed__0 = (const lean_object*)&l_Lean_inCompileOption___closed__0_value;
static const lean_ctor_object l_Lean_inCompileOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_inCompileOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 181, 15, 64, 171, 123, 31, 44)}};
static const lean_object* l_Lean_inCompileOption___closed__1 = (const lean_object*)&l_Lean_inCompileOption___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_inCompileOption = (const lean_object*)&l_Lean_inCompileOption___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_recordIfCompiling(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordIfCompiling___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_compileHintsRef;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordHintsIfCompiling(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordHintsIfCompiling___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_compileHints();
LEAN_EXPORT lean_object* l_Lean_compileHints___boxed(lean_object*);
lean_object* lean_usage_expr_consts(lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprConsts___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore___boxed(lean_object*, lean_object*);
lean_object* lean_usage_seal_consts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_noteSealConstsNative___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordDeclConsts(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordDeclConsts___boxed(lean_object*, lean_object*);
lean_object* lean_usage_seal_const_names();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_sealConstNamesNative___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_sealConstNames();
LEAN_EXPORT lean_object* l_Lean_sealConstNames___boxed(lean_object*);
lean_object* lean_usage_register_seal_candidates(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSealCandidatesNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_2_ = 0;
v___x_3_ = lean_box(v___x_2_);
v___x_4_ = lean_st_mk_ref(v___x_3_);
v___x_5_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5_, 0, v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2____boxed(lean_object* v_a_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2_();
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_9_ = l_Lean_NameSet_empty;
v___x_10_ = lean_st_mk_ref(v___x_9_);
v___x_11_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2____boxed(lean_object* v_a_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2_();
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_15_ = l_Lean_NameSet_empty;
v___x_16_ = lean_st_mk_ref(v___x_15_);
v___x_17_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_17_, 0, v___x_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2____boxed(lean_object* v_a_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2_();
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_21_ = lean_box(0);
v___x_22_ = lean_st_mk_ref(v___x_21_);
v___x_23_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_23_, 0, v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2____boxed(lean_object* v_a_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2_();
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableResolvedRecording___boxed(lean_object* v_a_00___x40___internal___hyg_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = lean_usage_enable_resolved();
return v_res_28_;
}
}
static uint32_t _init_l_Lean_usageFlagUsed(void){
_start:
{
uint32_t v___x_29_; 
v___x_29_ = 4;
return v___x_29_;
}
}
static uint32_t _init_l_Lean_usageFlagDeclConsts(void){
_start:
{
uint32_t v___x_30_; 
v___x_30_ = 16;
return v___x_30_;
}
}
static uint32_t _init_l_Lean_usageFlagRecording(void){
_start:
{
uint32_t v___x_31_; 
v___x_31_ = 32;
return v___x_31_;
}
}
static uint32_t _init_l_Lean_usageFlagKeys(void){
_start:
{
uint32_t v___x_32_; 
v___x_32_ = 64;
return v___x_32_;
}
}
static uint32_t _init_l_Lean_usageGuardEnv(void){
_start:
{
uint32_t v___x_33_; 
v___x_33_ = 256;
return v___x_33_;
}
}
static uint32_t _init_l_Lean_usageGuardPersistent(void){
_start:
{
uint32_t v___x_34_; 
v___x_34_ = 512;
return v___x_34_;
}
}
static uint32_t _init_l_Lean_usageGuardScoped(void){
_start:
{
uint32_t v___x_35_; 
v___x_35_ = 1024;
return v___x_35_;
}
}
static uint32_t _init_l_Lean_usageGuardKeyed(void){
_start:
{
uint32_t v___x_36_; 
v___x_36_ = 2048;
return v___x_36_;
}
}
static uint32_t _init_l_Lean_usageGuardPrecise(void){
_start:
{
uint32_t v___x_37_; 
v___x_37_ = 4096;
return v___x_37_;
}
}
static uint32_t _init_l_Lean_usageGuardModuleEntries(void){
_start:
{
uint32_t v___x_38_; 
v___x_38_ = 8192;
return v___x_38_;
}
}
static uint32_t _init_l_Lean_usageGuardImportCallback(void){
_start:
{
uint32_t v___x_39_; 
v___x_39_ = 16384;
return v___x_39_;
}
}
static uint32_t _init_l_Lean_usageGuardsAll(void){
_start:
{
uint32_t v___x_40_; 
v___x_40_ = 32512;
return v___x_40_;
}
}
static uint32_t _init_l_Lean_usageFlagGithash(void){
_start:
{
uint32_t v___x_41_; 
v___x_41_ = 8;
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_43_ = 0;
v___x_44_ = lean_box(v___x_43_);
v___x_45_ = lean_st_mk_ref(v___x_44_);
v___x_46_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2____boxed(lean_object* v_a_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2_();
return v_res_48_;
}
}
static lean_object* _init_l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_(void){
_start:
{
uint32_t v___x_49_; lean_object* v___x_50_; 
v___x_49_ = 0;
v___x_50_ = lean_box_uint32(v___x_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_;
v___x_53_ = lean_st_mk_ref(v___x_52_);
v___x_54_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2____boxed(lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_();
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_58_ = 0;
v___x_59_ = lean_box(v___x_58_);
v___x_60_ = lean_st_mk_ref(v___x_59_);
v___x_61_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_61_, 0, v___x_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2____boxed(lean_object* v_a_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2_();
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableUsageFlagsNative___boxed(lean_object* v_bits_66_, lean_object* v_a_00___x40___internal___hyg_67_){
_start:
{
uint32_t v_bits_boxed_68_; lean_object* v_res_69_; 
v_bits_boxed_68_ = lean_unbox_uint32(v_bits_66_);
lean_dec(v_bits_66_);
v_res_69_ = lean_usage_enable_flags(v_bits_boxed_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageFlagOnNative___boxed(lean_object* v_bits_71_){
_start:
{
uint32_t v_bits_boxed_72_; uint8_t v_res_73_; lean_object* v_r_74_; 
v_bits_boxed_72_ = lean_unbox_uint32(v_bits_71_);
lean_dec(v_bits_71_);
v_res_73_ = lean_usage_flag_on(v_bits_boxed_72_);
v_r_74_ = lean_box(v_res_73_);
return v_r_74_;
}
}
static uint8_t _init_l_Lean_usageFlagOn___closed__0(void){
_start:
{
lean_object* v___x_75_; uint8_t v___x_76_; 
v___x_75_ = lean_box(0);
v___x_76_ = lean_internal_is_stage0(v___x_75_);
return v___x_76_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageFlagOn(uint32_t v_bits_77_){
_start:
{
uint8_t v___x_78_; 
v___x_78_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_78_ == 0)
{
uint8_t v___x_79_; 
v___x_79_ = lean_usage_flag_on(v_bits_77_);
return v___x_79_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageFlagOn___boxed(lean_object* v_bits_81_){
_start:
{
uint32_t v_bits_boxed_82_; uint8_t v_res_83_; lean_object* v_r_84_; 
v_bits_boxed_82_ = lean_unbox_uint32(v_bits_81_);
lean_dec(v_bits_81_);
v_res_83_ = l_Lean_usageFlagOn(v_bits_boxed_82_);
v_r_84_ = lean_box(v_res_83_);
return v_r_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_enableSealInputs(uint8_t v_usedNames_85_, uint8_t v_declConsts_86_, uint32_t v_guards_87_){
_start:
{
lean_object* v___x_89_; uint8_t v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint32_t v___x_95_; uint32_t v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; uint32_t v___y_100_; uint32_t v___y_101_; uint32_t v___y_105_; lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_89_ = l___private_Lean_Util_UsedByChecks_0__Lean_sealInputsRef;
v___x_90_ = 1;
v___x_91_ = lean_box(v___x_90_);
v___x_92_ = lean_st_ref_swap(v___x_89_, v___x_91_);
lean_dec(v___x_92_);
v___x_93_ = l___private_Lean_Util_UsedByChecks_0__Lean_sealGuardsRef;
v___x_94_ = lean_st_ref_take(v___x_93_);
v___x_95_ = lean_unbox_uint32(v___x_94_);
lean_dec(v___x_94_);
v___x_96_ = lean_uint32_lor(v___x_95_, v_guards_87_);
v___x_97_ = lean_box_uint32(v___x_96_);
v___x_98_ = lean_st_ref_put(v___x_93_, v___x_97_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_109_ == 0)
{
if (v_usedNames_85_ == 0)
{
uint32_t v___x_110_; 
v___x_110_ = 0;
v___y_105_ = v___x_110_;
goto v___jp_104_;
}
else
{
uint32_t v___x_111_; 
v___x_111_ = 4;
v___y_105_ = v___x_111_;
goto v___jp_104_;
}
}
else
{
return v___x_108_;
}
v___jp_99_:
{
uint32_t v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_uint32_lor(v___y_100_, v___y_101_);
v___x_103_ = lean_usage_enable_flags(v___x_102_);
return v___x_103_;
}
v___jp_104_:
{
if (v_declConsts_86_ == 0)
{
uint32_t v___x_106_; 
v___x_106_ = 0;
v___y_100_ = v___y_105_;
v___y_101_ = v___x_106_;
goto v___jp_99_;
}
else
{
uint32_t v___x_107_; 
v___x_107_ = 16;
v___y_100_ = v___y_105_;
v___y_101_ = v___x_107_;
goto v___jp_99_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_enableSealInputs___boxed(lean_object* v_usedNames_112_, lean_object* v_declConsts_113_, lean_object* v_guards_114_, lean_object* v_a_115_){
_start:
{
uint8_t v_usedNames_boxed_116_; uint8_t v_declConsts_boxed_117_; uint32_t v_guards_boxed_118_; lean_object* v_res_119_; 
v_usedNames_boxed_116_ = lean_unbox(v_usedNames_112_);
v_declConsts_boxed_117_ = lean_unbox(v_declConsts_113_);
v_guards_boxed_118_ = lean_unbox_uint32(v_guards_114_);
lean_dec(v_guards_114_);
v_res_119_ = l_Lean_enableSealInputs(v_usedNames_boxed_116_, v_declConsts_boxed_117_, v_guards_boxed_118_);
return v_res_119_;
}
}
LEAN_EXPORT uint8_t l_Lean_sealInputsEnabled(){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_121_ = l___private_Lean_Util_UsedByChecks_0__Lean_sealInputsRef;
v___x_122_ = lean_st_ref_get(v___x_121_);
v___x_123_ = lean_unbox(v___x_122_);
lean_dec(v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_sealInputsEnabled___boxed(lean_object* v_a_124_){
_start:
{
uint8_t v_res_125_; lean_object* v_r_126_; 
v_res_125_ = l_Lean_sealInputsEnabled();
v_r_126_ = lean_box(v_res_125_);
return v_r_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageGuards(){
_start:
{
lean_object* v___x_128_; uint8_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_128_ = l___private_Lean_Util_UsedByChecks_0__Lean_guardsRequestedRef;
v___x_129_ = 1;
v___x_130_ = lean_box(v___x_129_);
v___x_131_ = lean_st_ref_swap(v___x_128_, v___x_130_);
lean_dec(v___x_131_);
v___x_132_ = lean_box(0);
v___x_133_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; uint32_t v___x_136_; uint32_t v___x_137_; uint32_t v___x_138_; lean_object* v___x_139_; 
v___x_134_ = l___private_Lean_Util_UsedByChecks_0__Lean_sealGuardsRef;
v___x_135_ = lean_st_ref_get(v___x_134_);
v___x_136_ = 8;
v___x_137_ = lean_unbox_uint32(v___x_135_);
lean_dec(v___x_135_);
v___x_138_ = lean_uint32_lor(v___x_137_, v___x_136_);
v___x_139_ = lean_usage_enable_flags(v___x_138_);
return v___x_139_;
}
else
{
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageGuards___boxed(lean_object* v_a_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_enableUsageGuards();
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageGithashReadNative___boxed(lean_object* v_a_00___x40___internal___hyg_143_){
_start:
{
uint8_t v_res_144_; lean_object* v_r_145_; 
v_res_144_ = lean_usage_githash_read();
v_r_145_ = lean_box(v_res_144_);
return v_r_145_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageGithashRead(){
_start:
{
uint8_t v___x_147_; 
v___x_147_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_147_ == 0)
{
uint8_t v___x_148_; 
v___x_148_ = lean_usage_githash_read();
return v___x_148_;
}
else
{
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageGithashRead___boxed(lean_object* v_a_149_){
_start:
{
uint8_t v_res_150_; lean_object* v_r_151_; 
v_res_150_ = l_Lean_usageGithashRead();
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageGuardsRequested(){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = l___private_Lean_Util_UsedByChecks_0__Lean_guardsRequestedRef;
v___x_154_ = lean_st_ref_get(v___x_153_);
v___x_155_ = lean_unbox(v___x_154_);
lean_dec(v___x_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageGuardsRequested___boxed(lean_object* v_a_156_){
_start:
{
uint8_t v_res_157_; lean_object* v_r_158_; 
v_res_157_ = l_Lean_usageGuardsRequested();
v_r_158_ = lean_box(v_res_157_);
return v_r_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageRecording(){
_start:
{
lean_object* v___x_160_; uint8_t v___x_161_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_160_ = l___private_Lean_Util_UsedByChecks_0__Lean_usageRecordingRef;
v___x_161_ = 1;
v___x_165_ = lean_box(v___x_161_);
v___x_166_ = lean_st_ref_swap(v___x_160_, v___x_165_);
lean_dec(v___x_166_);
v___x_167_ = lean_usage_enable_resolved();
v___x_168_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_168_ == 0)
{
uint32_t v___x_169_; lean_object* v___x_170_; 
v___x_169_ = 32;
v___x_170_ = lean_usage_enable_flags(v___x_169_);
goto v___jp_162_;
}
else
{
goto v___jp_162_;
}
v___jp_162_:
{
uint32_t v___x_163_; lean_object* v___x_164_; 
v___x_163_ = 32512;
v___x_164_ = l_Lean_enableSealInputs(v___x_161_, v___x_161_, v___x_163_);
return v___x_164_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageRecording___boxed(lean_object* v_a_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lean_enableUsageRecording();
return v_res_172_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageRecordingEnabled(){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_174_ = l___private_Lean_Util_UsedByChecks_0__Lean_usageRecordingRef;
v___x_175_ = lean_st_ref_get(v___x_174_);
v___x_176_ = lean_unbox(v___x_175_);
lean_dec(v___x_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageRecordingEnabled___boxed(lean_object* v_a_177_){
_start:
{
uint8_t v_res_178_; lean_object* v_r_179_; 
v_res_178_ = l_Lean_usageRecordingEnabled();
v_r_179_ = lean_box(v_res_178_);
return v_r_179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapEnterNative___boxed(lean_object* v_a_00___x40___internal___hyg_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = lean_usage_heap_enter_io();
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapLeaveNative___boxed(lean_object* v_a_00___x40___internal___hyg_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = lean_usage_heap_leave_io();
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageKeepNative___boxed(lean_object* v_00_u03b1_189_, lean_object* v_a_190_, lean_object* v_a_00___x40___internal___hyg_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = lean_usage_keep(v_a_190_);
lean_dec(v_a_190_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapEnter(){
_start:
{
lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_194_ = lean_box(0);
v___x_195_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; 
v___x_196_ = lean_usage_heap_enter_io();
return v___x_196_;
}
else
{
return v___x_194_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapEnter___boxed(lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l_Lean_usageHeapEnter();
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapLeave(){
_start:
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = lean_box(0);
v___x_201_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; 
v___x_202_ = lean_usage_heap_leave_io();
return v___x_202_;
}
else
{
return v___x_200_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapLeave___boxed(lean_object* v_a_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_usageHeapLeave();
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeep___redArg(lean_object* v_a_205_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; 
v___x_208_ = lean_usage_keep(v_a_205_);
return v___x_208_;
}
else
{
lean_inc(v_a_205_);
return v_a_205_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeep___redArg___boxed(lean_object* v_a_209_, lean_object* v_a_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_usageKeep___redArg(v_a_209_);
lean_dec(v_a_209_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeep(lean_object* v_00_u03b1_212_, lean_object* v_a_213_){
_start:
{
uint8_t v___x_215_; 
v___x_215_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; 
v___x_216_ = lean_usage_keep(v_a_213_);
return v___x_216_;
}
else
{
lean_inc(v_a_213_);
return v_a_213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeep___boxed(lean_object* v_00_u03b1_217_, lean_object* v_a_218_, lean_object* v_a_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_Lean_usageKeep(v_00_u03b1_217_, v_a_218_);
lean_dec(v_a_218_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapFailureNative___boxed(lean_object* v_a_00___x40___internal___hyg_222_){
_start:
{
uint32_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = lean_usage_heap_failure();
v_r_224_ = lean_box_uint32(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageHeapUsableNative___boxed(lean_object* v_a_00___x40___internal___hyg_226_){
_start:
{
uint8_t v_res_227_; lean_object* v_r_228_; 
v_res_227_ = lean_usage_heap_usable();
v_r_228_ = lean_box(v_res_227_);
return v_r_228_;
}
}
LEAN_EXPORT uint32_t l_Lean_usageHeapFailure(){
_start:
{
uint8_t v___x_230_; 
v___x_230_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_230_ == 0)
{
uint32_t v___x_231_; 
v___x_231_ = lean_usage_heap_failure();
return v___x_231_;
}
else
{
uint32_t v___x_232_; 
v___x_232_ = 0;
return v___x_232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapFailure___boxed(lean_object* v_a_233_){
_start:
{
uint32_t v_res_234_; lean_object* v_r_235_; 
v_res_234_ = l_Lean_usageHeapFailure();
v_r_235_ = lean_box_uint32(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageHeapUsable(){
_start:
{
uint8_t v___x_237_; 
v___x_237_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_237_ == 0)
{
uint8_t v___x_238_; 
v___x_238_ = lean_usage_heap_usable();
return v___x_238_;
}
else
{
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageHeapUsable___boxed(lean_object* v_a_239_){
_start:
{
uint8_t v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l_Lean_usageHeapUsable();
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordUncounted___redArg(lean_object* v_record_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___x_245_; lean_object* v_val_247_; uint8_t v___x_256_; 
v___x_245_ = lean_io_get_num_heartbeats_unobserved();
v___x_256_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
v___x_257_ = lean_usage_heap_enter_io();
goto v___jp_253_;
}
else
{
goto v___jp_253_;
}
v___jp_246_:
{
lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_248_ = lean_apply_2(v_record_242_, v_val_247_, lean_box(0));
v___x_249_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_250_ = lean_usage_heap_leave_io();
v___x_251_ = lean_io_set_heartbeats(v___x_245_);
return v___x_251_;
}
else
{
lean_object* v___x_252_; 
v___x_252_ = lean_io_set_heartbeats(v___x_245_);
return v___x_252_;
}
}
v___jp_253_:
{
uint8_t v___x_254_; 
v___x_254_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; 
v___x_255_ = lean_usage_keep(v_a_243_);
v_val_247_ = v___x_255_;
goto v___jp_246_;
}
else
{
lean_inc(v_a_243_);
v_val_247_ = v_a_243_;
goto v___jp_246_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordUncounted___redArg___boxed(lean_object* v_record_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_recordUncounted___redArg(v_record_258_, v_a_259_);
lean_dec(v_a_259_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordUncounted(lean_object* v_00_u03b1_262_, lean_object* v_record_263_, lean_object* v_a_264_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = l_Lean_recordUncounted___redArg(v_record_263_, v_a_264_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordUncounted___boxed(lean_object* v_00_u03b1_267_, lean_object* v_record_268_, lean_object* v_a_269_, lean_object* v_a_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Lean_recordUncounted(v_00_u03b1_267_, v_record_268_, v_a_269_);
lean_dec(v_a_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordUsedName___lam__0(lean_object* v_n_272_){
_start:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_274_ = l___private_Lean_Util_UsedByChecks_0__Lean_usedByChecksRef;
v___x_275_ = lean_st_ref_take(v___x_274_);
v___x_276_ = l_Lean_NameSet_insert(v___x_275_, v_n_272_);
v___x_277_ = lean_st_ref_put(v___x_274_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordUsedName___lam__0___boxed(lean_object* v_n_278_, lean_object* v___y_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = l_Lean_recordUsedName___lam__0(v_n_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* lean_usage_record_used(lean_object* v_n_282_){
_start:
{
uint8_t v___x_286_; 
v___x_286_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_286_ == 0)
{
uint32_t v___x_287_; uint8_t v___x_288_; 
v___x_287_ = 4;
v___x_288_ = lean_usage_flag_on(v___x_287_);
if (v___x_288_ == 0)
{
lean_dec(v_n_282_);
goto v___jp_284_;
}
else
{
lean_object* v___f_289_; lean_object* v___x_290_; 
v___f_289_ = ((lean_object*)(l_Lean_recordUsedName___closed__0));
v___x_290_ = l_Lean_recordUncounted___redArg(v___f_289_, v_n_282_);
lean_dec(v_n_282_);
return v___x_290_;
}
}
else
{
lean_dec(v_n_282_);
goto v___jp_284_;
}
v___jp_284_:
{
lean_object* v___x_285_; 
v___x_285_ = lean_box(0);
return v___x_285_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordUsedName___boxed(lean_object* v_n_291_, lean_object* v_a_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = lean_usage_record_used(v_n_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_usedNames(){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = l___private_Lean_Util_UsedByChecks_0__Lean_usedByChecksRef;
v___x_296_ = lean_st_ref_get(v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_usedNames___boxed(lean_object* v_a_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Lean_usedNames();
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_declConstNames(){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = l___private_Lean_Util_UsedByChecks_0__Lean_declConstsRef;
v___x_301_ = lean_st_ref_get(v___x_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_declConstNames___boxed(lean_object* v_a_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_declConstNames();
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___lam__0(lean_object* v_key_304_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_306_ = l___private_Lean_Util_UsedByChecks_0__Lean_specLookupsRef;
v___x_307_ = lean_st_ref_take(v___x_306_);
v___x_308_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_308_, 0, v_key_304_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_st_ref_put(v___x_306_, v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___lam__0___boxed(lean_object* v_key_310_, lean_object* v___y_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Lean_recordSpecLookup___lam__0(v_key_310_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup(lean_object* v_key_314_){
_start:
{
uint8_t v___x_318_; 
v___x_318_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_318_ == 0)
{
uint32_t v___x_319_; uint8_t v___x_320_; 
v___x_319_ = 96;
v___x_320_ = lean_usage_flag_on(v___x_319_);
if (v___x_320_ == 0)
{
goto v___jp_316_;
}
else
{
lean_object* v___f_321_; lean_object* v___x_322_; 
v___f_321_ = ((lean_object*)(l_Lean_recordSpecLookup___closed__0));
v___x_322_ = l_Lean_recordUncounted___redArg(v___f_321_, v_key_314_);
return v___x_322_;
}
}
else
{
goto v___jp_316_;
}
v___jp_316_:
{
lean_object* v___x_317_; 
v___x_317_ = lean_box(0);
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordSpecLookup___boxed(lean_object* v_key_323_, lean_object* v_a_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lean_recordSpecLookup(v_key_323_);
lean_dec_ref(v_key_323_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_lookedUpSpecKeys(){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_327_ = l___private_Lean_Util_UsedByChecks_0__Lean_specLookupsRef;
v___x_328_ = lean_st_ref_get(v___x_327_);
v___x_329_ = lean_array_mk(v___x_328_);
v___x_330_ = l_Array_reverse___redArg(v___x_329_);
return v___x_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_lookedUpSpecKeys___boxed(lean_object* v_a_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l_Lean_lookedUpSpecKeys();
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolved___boxed(lean_object* v_00_u03b1_336_, lean_object* v_n_337_, lean_object* v_x_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = lean_usage_note_resolved(v_n_337_, v_x_338_);
lean_dec(v_n_337_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolvedInNative___boxed(lean_object* v_00_u03b1_345_, lean_object* v_00_u03b2_346_, lean_object* v_root_347_, lean_object* v_n_348_, lean_object* v_x_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = lean_usage_note_resolved_in(v_root_347_, v_n_348_, v_x_349_);
lean_dec(v_n_348_);
lean_dec(v_root_347_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___redArg(lean_object* v_root_351_, lean_object* v_n_352_, lean_object* v_x_353_){
_start:
{
uint8_t v___x_354_; 
v___x_354_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; 
v___x_355_ = lean_usage_note_resolved_in(v_root_351_, v_n_352_, v_x_353_);
return v___x_355_;
}
else
{
return v_x_353_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___redArg___boxed(lean_object* v_root_356_, lean_object* v_n_357_, lean_object* v_x_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l_Lean_noteResolvedIn___redArg(v_root_356_, v_n_357_, v_x_358_);
lean_dec(v_n_357_);
lean_dec(v_root_356_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn(lean_object* v_00_u03b1_360_, lean_object* v_00_u03b2_361_, lean_object* v_root_362_, lean_object* v_n_363_, lean_object* v_x_364_){
_start:
{
uint8_t v___x_365_; 
v___x_365_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; 
v___x_366_ = lean_usage_note_resolved_in(v_root_362_, v_n_363_, v_x_364_);
return v___x_366_;
}
else
{
return v_x_364_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteResolvedIn___boxed(lean_object* v_00_u03b1_367_, lean_object* v_00_u03b2_368_, lean_object* v_root_369_, lean_object* v_n_370_, lean_object* v_x_371_){
_start:
{
lean_object* v_res_372_; 
v_res_372_ = l_Lean_noteResolvedIn(v_00_u03b1_367_, v_00_u03b2_368_, v_root_369_, v_n_370_, v_x_371_);
lean_dec(v_n_370_);
lean_dec(v_root_369_);
return v_res_372_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteAllResolved___boxed(lean_object* v_00_u03b1_375_, lean_object* v_x_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = lean_usage_note_all_resolved(v_x_376_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolvedNames___boxed(lean_object* v_a_00___x40___internal___hyg_379_){
_start:
{
lean_object* v_res_380_; 
v_res_380_ = lean_usage_resolved_names();
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_allResolved___boxed(lean_object* v_a_00___x40___internal___hyg_382_){
_start:
{
uint8_t v_res_383_; lean_object* v_r_384_; 
v_res_383_ = lean_usage_all_resolved();
v_r_384_ = lean_box(v_res_383_);
return v_r_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabledNative___boxed(lean_object* v_x_00___x40_Lean_Util_UsedByChecks_3374811847____hygCtx___hyg_386_){
_start:
{
uint8_t v_res_387_; lean_object* v_r_388_; 
v_res_387_ = lean_usage_reads_enabled(v_x_00___x40_Lean_Util_UsedByChecks_3374811847____hygCtx___hyg_386_);
v_r_388_ = lean_box(v_res_387_);
return v_r_388_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageReadsEnabled___redArg(){
_start:
{
lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_390_ = lean_box(0);
v___x_391_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_391_ == 0)
{
uint8_t v___x_392_; 
v___x_392_ = lean_usage_reads_enabled(v___x_390_);
return v___x_392_;
}
else
{
uint8_t v___x_393_; 
v___x_393_ = 0;
return v___x_393_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabled___redArg___boxed(lean_object* v___dummy_394_){
_start:
{
uint8_t v_res_395_; lean_object* v_r_396_; 
v_res_395_ = l_Lean_usageReadsEnabled___redArg();
v_r_396_ = lean_box(v_res_395_);
return v_r_396_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageReadsEnabled(lean_object* v_x_397_){
_start:
{
lean_object* v___x_398_; uint8_t v___x_399_; 
v___x_398_ = lean_box(0);
v___x_399_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_399_ == 0)
{
uint8_t v___x_400_; 
v___x_400_ = lean_usage_reads_enabled(v___x_398_);
return v___x_400_;
}
else
{
uint8_t v___x_401_; 
v___x_401_ = 0;
return v___x_401_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadsEnabled___boxed(lean_object* v_x_402_){
_start:
{
uint8_t v_res_403_; lean_object* v_r_404_; 
v_res_403_ = l_Lean_usageReadsEnabled(v_x_402_);
v_r_404_ = lean_box(v_res_403_);
return v_r_404_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageGuardEnabled(uint32_t v_bit_405_){
_start:
{
uint8_t v___x_406_; 
v___x_406_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_406_ == 0)
{
uint8_t v___x_407_; 
v___x_407_ = lean_usage_flag_on(v_bit_405_);
return v___x_407_;
}
else
{
uint8_t v___x_408_; 
v___x_408_ = 0;
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageGuardEnabled___boxed(lean_object* v_bit_409_){
_start:
{
uint32_t v_bit_boxed_410_; uint8_t v_res_411_; lean_object* v_r_412_; 
v_bit_boxed_410_ = lean_unbox_uint32(v_bit_409_);
lean_dec(v_bit_409_);
v_res_411_ = l_Lean_usageGuardEnabled(v_bit_boxed_410_);
v_r_412_ = lean_box(v_res_411_);
return v_r_412_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_enableUsageReadsNative___boxed(lean_object* v_a_00___x40___internal___hyg_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = lean_usage_enable_reads();
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageReads(){
_start:
{
lean_object* v___x_417_; uint8_t v___x_418_; 
v___x_417_ = lean_box(0);
v___x_418_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; 
v___x_419_ = lean_usage_enable_reads();
return v___x_419_;
}
else
{
return v___x_417_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageReads___boxed(lean_object* v_a_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lean_enableUsageReads();
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_423_ = 0;
v___x_424_ = lean_box(v___x_423_);
v___x_425_ = lean_st_mk_ref(v___x_424_);
v___x_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2____boxed(lean_object* v_a_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2_();
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_requestUsageKeys(){
_start:
{
lean_object* v___x_430_; uint8_t v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_430_ = l___private_Lean_Util_UsedByChecks_0__Lean_usageKeysRef;
v___x_431_ = 1;
v___x_432_ = lean_box(0);
v___x_433_ = lean_box(v___x_431_);
v___x_434_ = lean_st_ref_swap(v___x_430_, v___x_433_);
lean_dec(v___x_434_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_requestUsageKeys___boxed(lean_object* v_a_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_Lean_requestUsageKeys();
return v_res_436_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageKeysRequested(){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_438_ = l___private_Lean_Util_UsedByChecks_0__Lean_usageKeysRef;
v___x_439_ = lean_st_ref_get(v___x_438_);
v___x_440_ = lean_unbox(v___x_439_);
lean_dec(v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeysRequested___boxed(lean_object* v_a_441_){
_start:
{
uint8_t v_res_442_; lean_object* v_r_443_; 
v_res_442_ = l_Lean_usageKeysRequested();
v_r_443_ = lean_box(v_res_442_);
return v_r_443_;
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageKeys(){
_start:
{
lean_object* v___x_445_; uint8_t v___x_446_; 
v___x_445_ = lean_box(0);
v___x_446_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_446_ == 0)
{
uint32_t v___x_447_; lean_object* v___x_448_; 
v___x_447_ = 64;
v___x_448_ = lean_usage_enable_flags(v___x_447_);
return v___x_448_;
}
else
{
return v___x_445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_enableUsageKeys___boxed(lean_object* v_a_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lean_enableUsageKeys();
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundNative___boxed(lean_object* v_00_u03b1_454_, lean_object* v_n_455_, lean_object* v_x_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = lean_usage_note_found(v_n_455_, v_x_456_);
lean_dec(v_n_455_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFound___redArg(lean_object* v_n_458_, lean_object* v_x_459_){
_start:
{
uint8_t v___x_460_; 
v___x_460_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; 
v___x_461_ = lean_usage_note_found(v_n_458_, v_x_459_);
return v___x_461_;
}
else
{
return v_x_459_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFound___redArg___boxed(lean_object* v_n_462_, lean_object* v_x_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Lean_noteFound___redArg(v_n_462_, v_x_463_);
lean_dec(v_n_462_);
return v_res_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFound(lean_object* v_00_u03b1_465_, lean_object* v_n_466_, lean_object* v_x_467_){
_start:
{
uint8_t v___x_468_; 
v___x_468_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; 
v___x_469_ = lean_usage_note_found(v_n_466_, v_x_467_);
return v___x_469_;
}
else
{
return v_x_467_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFound___boxed(lean_object* v_00_u03b1_470_, lean_object* v_n_471_, lean_object* v_x_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l_Lean_noteFound(v_00_u03b1_470_, v_n_471_, v_x_472_);
lean_dec(v_n_471_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_noteConstViewsNative___boxed(lean_object* v_00_u03b1_478_, lean_object* v_priv_479_, lean_object* v_pub_480_, lean_object* v_a_00___x40___internal___hyg_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = lean_usage_note_const_views(v_priv_479_, v_pub_480_);
lean_dec(v_pub_480_);
lean_dec(v_priv_479_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteConstViews___redArg(lean_object* v_priv_483_, lean_object* v_pub_484_){
_start:
{
lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_486_ = lean_box(0);
v___x_487_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; 
v___x_488_ = lean_usage_note_const_views(v_priv_483_, v_pub_484_);
return v___x_488_;
}
else
{
return v___x_486_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteConstViews___redArg___boxed(lean_object* v_priv_489_, lean_object* v_pub_490_, lean_object* v_a_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Lean_noteConstViews___redArg(v_priv_489_, v_pub_490_);
lean_dec(v_pub_490_);
lean_dec(v_priv_489_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteConstViews(lean_object* v_00_u03b1_493_, lean_object* v_priv_494_, lean_object* v_pub_495_){
_start:
{
lean_object* v___x_497_; uint8_t v___x_498_; 
v___x_497_ = lean_box(0);
v___x_498_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_498_ == 0)
{
lean_object* v___x_499_; 
v___x_499_ = lean_usage_note_const_views(v_priv_494_, v_pub_495_);
return v___x_499_;
}
else
{
return v___x_497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteConstViews___boxed(lean_object* v_00_u03b1_500_, lean_object* v_priv_501_, lean_object* v_pub_502_, lean_object* v_a_503_){
_start:
{
lean_object* v_res_504_; 
v_res_504_ = l_Lean_noteConstViews(v_00_u03b1_500_, v_priv_501_, v_pub_502_);
lean_dec(v_pub_502_);
lean_dec(v_priv_501_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundInNative___boxed(lean_object* v_00_u03b1_510_, lean_object* v_00_u03b2_511_, lean_object* v_root_512_, lean_object* v_n_513_, lean_object* v_x_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = lean_usage_note_found_in(v_root_512_, v_n_513_, v_x_514_);
lean_dec(v_n_513_);
lean_dec(v_root_512_);
return v_res_515_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___redArg(lean_object* v_root_516_, lean_object* v_n_517_, lean_object* v_x_518_){
_start:
{
uint8_t v___x_519_; 
v___x_519_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_519_ == 0)
{
lean_object* v___x_520_; 
v___x_520_ = lean_usage_note_found_in(v_root_516_, v_n_517_, v_x_518_);
return v___x_520_;
}
else
{
return v_x_518_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___redArg___boxed(lean_object* v_root_521_, lean_object* v_n_522_, lean_object* v_x_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Lean_noteFoundIn___redArg(v_root_521_, v_n_522_, v_x_523_);
lean_dec(v_n_522_);
lean_dec(v_root_521_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundIn(lean_object* v_00_u03b1_525_, lean_object* v_00_u03b2_526_, lean_object* v_root_527_, lean_object* v_n_528_, lean_object* v_x_529_){
_start:
{
uint8_t v___x_530_; 
v___x_530_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; 
v___x_531_ = lean_usage_note_found_in(v_root_527_, v_n_528_, v_x_529_);
return v___x_531_;
}
else
{
return v_x_529_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundIn___boxed(lean_object* v_00_u03b1_532_, lean_object* v_00_u03b2_533_, lean_object* v_root_534_, lean_object* v_n_535_, lean_object* v_x_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_Lean_noteFoundIn(v_00_u03b1_532_, v_00_u03b2_533_, v_root_534_, v_n_535_, v_x_536_);
lean_dec(v_n_535_);
lean_dec(v_root_534_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundProviderNative___boxed(lean_object* v_00_u03b1_541_, lean_object* v_n_542_, lean_object* v_x_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = lean_usage_note_found_provider(v_n_542_, v_x_543_);
lean_dec(v_n_542_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___redArg(lean_object* v_n_545_, lean_object* v_x_546_){
_start:
{
uint8_t v___x_547_; 
v___x_547_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; 
v___x_548_ = lean_usage_note_found_provider(v_n_545_, v_x_546_);
return v___x_548_;
}
else
{
return v_x_546_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___redArg___boxed(lean_object* v_n_549_, lean_object* v_x_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l_Lean_noteFoundProvider___redArg(v_n_549_, v_x_550_);
lean_dec(v_n_549_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider(lean_object* v_00_u03b1_552_, lean_object* v_n_553_, lean_object* v_x_554_){
_start:
{
uint8_t v___x_555_; 
v___x_555_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_555_ == 0)
{
lean_object* v___x_556_; 
v___x_556_ = lean_usage_note_found_provider(v_n_553_, v_x_554_);
return v___x_556_;
}
else
{
return v_x_554_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundProvider___boxed(lean_object* v_00_u03b1_557_, lean_object* v_n_558_, lean_object* v_x_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_noteFoundProvider(v_00_u03b1_557_, v_n_558_, v_x_559_);
lean_dec(v_n_558_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundAllNative___boxed(lean_object* v_00_u03b1_563_, lean_object* v_x_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = lean_usage_note_found_all(v_x_564_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundAll___redArg(lean_object* v_x_566_){
_start:
{
uint8_t v___x_567_; 
v___x_567_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_567_ == 0)
{
lean_object* v___x_568_; 
v___x_568_ = lean_usage_note_found_all(v_x_566_);
return v___x_568_;
}
else
{
return v_x_566_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteFoundAll(lean_object* v_00_u03b1_569_, lean_object* v_x_570_){
_start:
{
uint8_t v___x_571_; 
v___x_571_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; 
v___x_572_ = lean_usage_note_found_all(v_x_570_);
return v___x_572_;
}
else
{
return v_x_570_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigInNative___boxed(lean_object* v_00_u03b1_578_, lean_object* v_00_u03b2_579_, lean_object* v_root_580_, lean_object* v_n_581_, lean_object* v_x_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = lean_usage_note_sig_in(v_root_580_, v_n_581_, v_x_582_);
lean_dec(v_n_581_);
lean_dec(v_root_580_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigIn___redArg(lean_object* v_root_584_, lean_object* v_n_585_, lean_object* v_x_586_){
_start:
{
uint8_t v___x_587_; 
v___x_587_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; 
v___x_588_ = lean_usage_note_sig_in(v_root_584_, v_n_585_, v_x_586_);
return v___x_588_;
}
else
{
return v_x_586_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigIn___redArg___boxed(lean_object* v_root_589_, lean_object* v_n_590_, lean_object* v_x_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Lean_noteSigIn___redArg(v_root_589_, v_n_590_, v_x_591_);
lean_dec(v_n_590_);
lean_dec(v_root_589_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigIn(lean_object* v_00_u03b1_593_, lean_object* v_00_u03b2_594_, lean_object* v_root_595_, lean_object* v_n_596_, lean_object* v_x_597_){
_start:
{
uint8_t v___x_598_; 
v___x_598_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; 
v___x_599_ = lean_usage_note_sig_in(v_root_595_, v_n_596_, v_x_597_);
return v___x_599_;
}
else
{
return v_x_597_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigIn___boxed(lean_object* v_00_u03b1_600_, lean_object* v_00_u03b2_601_, lean_object* v_root_602_, lean_object* v_n_603_, lean_object* v_x_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Lean_noteSigIn(v_00_u03b1_600_, v_00_u03b2_601_, v_root_602_, v_n_603_, v_x_604_);
lean_dec(v_n_603_);
lean_dec(v_root_602_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigPrivateNative___boxed(lean_object* v_00_u03b1_609_, lean_object* v_n_610_, lean_object* v_x_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = lean_usage_note_sig_private(v_n_610_, v_x_611_);
lean_dec(v_n_610_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___redArg(lean_object* v_n_613_, lean_object* v_x_614_){
_start:
{
uint8_t v___x_615_; 
v___x_615_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; 
v___x_616_ = lean_usage_note_sig_private(v_n_613_, v_x_614_);
return v___x_616_;
}
else
{
return v_x_614_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___redArg___boxed(lean_object* v_n_617_, lean_object* v_x_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l_Lean_noteSigPrivate___redArg(v_n_617_, v_x_618_);
lean_dec(v_n_617_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate(lean_object* v_00_u03b1_620_, lean_object* v_n_621_, lean_object* v_x_622_){
_start:
{
uint8_t v___x_623_; 
v___x_623_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_usage_note_sig_private(v_n_621_, v_x_622_);
return v___x_624_;
}
else
{
return v_x_622_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigPrivate___boxed(lean_object* v_00_u03b1_625_, lean_object* v_n_626_, lean_object* v_x_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_Lean_noteSigPrivate(v_00_u03b1_625_, v_n_626_, v_x_627_);
lean_dec(v_n_626_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigProviderNative___boxed(lean_object* v_00_u03b1_632_, lean_object* v_n_633_, lean_object* v_x_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = lean_usage_note_sig_provider(v_n_633_, v_x_634_);
lean_dec(v_n_633_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___redArg(lean_object* v_n_636_, lean_object* v_x_637_){
_start:
{
uint8_t v___x_638_; 
v___x_638_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_638_ == 0)
{
lean_object* v___x_639_; 
v___x_639_ = lean_usage_note_sig_provider(v_n_636_, v_x_637_);
return v___x_639_;
}
else
{
return v_x_637_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___redArg___boxed(lean_object* v_n_640_, lean_object* v_x_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_Lean_noteSigProvider___redArg(v_n_640_, v_x_641_);
lean_dec(v_n_640_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigProvider(lean_object* v_00_u03b1_643_, lean_object* v_n_644_, lean_object* v_x_645_){
_start:
{
uint8_t v___x_646_; 
v___x_646_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; 
v___x_647_ = lean_usage_note_sig_provider(v_n_644_, v_x_645_);
return v___x_647_;
}
else
{
return v_x_645_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSigProvider___boxed(lean_object* v_00_u03b1_648_, lean_object* v_n_649_, lean_object* v_x_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_noteSigProvider(v_00_u03b1_648_, v_n_649_, v_x_650_);
lean_dec(v_n_649_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteBodyReadNative___boxed(lean_object* v_00_u03b1_655_, lean_object* v_n_656_, lean_object* v_x_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = lean_usage_note_value(v_n_656_, v_x_657_);
lean_dec(v_n_656_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___redArg(lean_object* v_n_659_, lean_object* v_x_660_){
_start:
{
uint8_t v___x_661_; 
v___x_661_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_661_ == 0)
{
lean_object* v___x_662_; 
v___x_662_ = lean_usage_note_value(v_n_659_, v_x_660_);
return v___x_662_;
}
else
{
return v_x_660_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___redArg___boxed(lean_object* v_n_663_, lean_object* v_x_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Lean_noteBodyRead___redArg(v_n_663_, v_x_664_);
lean_dec(v_n_663_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteBodyRead(lean_object* v_00_u03b1_666_, lean_object* v_n_667_, lean_object* v_x_668_){
_start:
{
uint8_t v___x_669_; 
v___x_669_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; 
v___x_670_ = lean_usage_note_value(v_n_667_, v_x_668_);
return v___x_670_;
}
else
{
return v_x_668_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteBodyRead___boxed(lean_object* v_00_u03b1_671_, lean_object* v_n_672_, lean_object* v_x_673_){
_start:
{
lean_object* v_res_674_; 
v_res_674_ = l_Lean_noteBodyRead(v_00_u03b1_671_, v_n_672_, v_x_673_);
lean_dec(v_n_672_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_679_ = ((lean_object*)(l___private_Lean_Util_UsedByChecks_0__Lean_initFn___closed__1_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_));
v___x_680_ = l_Lean_ModuleUsage_registerUsageSlice(v___x_679_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2____boxed(lean_object* v_a_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_();
return v_res_682_;
}
}
static uint8_t _init_l_Lean_usageStateWrapper(void){
_start:
{
uint8_t v___x_683_; 
v___x_683_ = 1;
return v___x_683_;
}
}
static uint8_t _init_l_Lean_usageStatePublic(void){
_start:
{
uint8_t v___x_684_; 
v___x_684_ = 2;
return v___x_684_;
}
}
static uint8_t _init_l_Lean_usageStateExporter(void){
_start:
{
uint8_t v___x_685_; 
v___x_685_ = 4;
return v___x_685_;
}
}
static uint8_t _init_l_Lean_usageEntriesMember(void){
_start:
{
uint8_t v___x_686_; 
v___x_686_ = 8;
return v___x_686_;
}
}
static uint8_t _init_l_Lean_usageDeclKeyedMember(void){
_start:
{
uint8_t v___x_687_; 
v___x_687_ = 16;
return v___x_687_;
}
}
static uint8_t _init_l_Lean_usageKeyedEntriesMember(void){
_start:
{
uint8_t v___x_688_; 
v___x_688_ = 64;
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeyedEntriesNative___boxed(lean_object* v_extIdx_690_){
_start:
{
uint8_t v_res_691_; lean_object* v_r_692_; 
v_res_691_ = lean_usage_keyed_entries(v_extIdx_690_);
lean_dec(v_extIdx_690_);
v_r_692_ = lean_box(v_res_691_);
return v_r_692_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageKeyedEntries(lean_object* v_extIdx_693_){
_start:
{
uint8_t v___x_694_; 
v___x_694_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_694_ == 0)
{
uint8_t v___x_695_; 
v___x_695_ = lean_usage_keyed_entries(v_extIdx_693_);
return v___x_695_;
}
else
{
uint8_t v___x_696_; 
v___x_696_ = 0;
return v___x_696_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageKeyedEntries___boxed(lean_object* v_extIdx_697_){
_start:
{
uint8_t v_res_698_; lean_object* v_r_699_; 
v_res_698_ = l_Lean_usageKeyedEntries(v_extIdx_697_);
lean_dec(v_extIdx_697_);
v_r_699_ = lean_box(v_res_698_);
return v_r_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageDeclKeyedNative___boxed(lean_object* v_extIdx_701_){
_start:
{
uint8_t v_res_702_; lean_object* v_r_703_; 
v_res_702_ = lean_usage_decl_keyed(v_extIdx_701_);
lean_dec(v_extIdx_701_);
v_r_703_ = lean_box(v_res_702_);
return v_r_703_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageDeclKeyed(lean_object* v_extIdx_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_705_ == 0)
{
uint8_t v___x_706_; 
v___x_706_ = lean_usage_decl_keyed(v_extIdx_704_);
return v___x_706_;
}
else
{
return v___x_705_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageDeclKeyed___boxed(lean_object* v_extIdx_707_){
_start:
{
uint8_t v_res_708_; lean_object* v_r_709_; 
v_res_708_ = l_Lean_usageDeclKeyed(v_extIdx_707_);
lean_dec(v_extIdx_707_);
v_r_709_ = lean_box(v_res_708_);
return v_r_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclNative___boxed(lean_object* v_00_u03b1_714_, lean_object* v_ext_715_, lean_object* v_n_716_, lean_object* v_x_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = lean_usage_note_decl(v_ext_715_, v_n_716_, v_x_717_);
lean_dec(v_n_716_);
lean_dec(v_ext_715_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___redArg(lean_object* v_ext_719_, lean_object* v_n_720_, lean_object* v_x_721_){
_start:
{
uint8_t v___x_722_; 
v___x_722_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; 
v___x_723_ = lean_usage_note_decl(v_ext_719_, v_n_720_, v_x_721_);
return v___x_723_;
}
else
{
return v_x_721_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___redArg___boxed(lean_object* v_ext_724_, lean_object* v_n_725_, lean_object* v_x_726_){
_start:
{
lean_object* v_res_727_; 
v_res_727_ = l_Lean_noteUsageDecl___redArg(v_ext_724_, v_n_725_, v_x_726_);
lean_dec(v_n_725_);
lean_dec(v_ext_724_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl(lean_object* v_00_u03b1_728_, lean_object* v_ext_729_, lean_object* v_n_730_, lean_object* v_x_731_){
_start:
{
uint8_t v___x_732_; 
v___x_732_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_732_ == 0)
{
lean_object* v___x_733_; 
v___x_733_ = lean_usage_note_decl(v_ext_729_, v_n_730_, v_x_731_);
return v___x_733_;
}
else
{
return v_x_731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDecl___boxed(lean_object* v_00_u03b1_734_, lean_object* v_ext_735_, lean_object* v_n_736_, lean_object* v_x_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Lean_noteUsageDecl(v_00_u03b1_734_, v_ext_735_, v_n_736_, v_x_737_);
lean_dec(v_n_736_);
lean_dec(v_ext_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFindNative___boxed(lean_object* v_00_u03b1_743_, lean_object* v_ext_744_, lean_object* v_n_745_, lean_object* v_x_746_){
_start:
{
lean_object* v_res_747_; 
v_res_747_ = lean_usage_note_map_find(v_ext_744_, v_n_745_, v_x_746_);
lean_dec(v_n_745_);
lean_dec(v_ext_744_);
return v_res_747_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___redArg(lean_object* v_ext_748_, lean_object* v_n_749_, lean_object* v_x_750_){
_start:
{
uint8_t v___x_751_; 
v___x_751_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_751_ == 0)
{
lean_object* v___x_752_; 
v___x_752_ = lean_usage_note_map_find(v_ext_748_, v_n_749_, v_x_750_);
return v___x_752_;
}
else
{
return v_x_750_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___redArg___boxed(lean_object* v_ext_753_, lean_object* v_n_754_, lean_object* v_x_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Lean_noteUsageMapFind___redArg(v_ext_753_, v_n_754_, v_x_755_);
lean_dec(v_n_754_);
lean_dec(v_ext_753_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind(lean_object* v_00_u03b1_757_, lean_object* v_ext_758_, lean_object* v_n_759_, lean_object* v_x_760_){
_start:
{
uint8_t v___x_761_; 
v___x_761_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_761_ == 0)
{
lean_object* v___x_762_; 
v___x_762_ = lean_usage_note_map_find(v_ext_758_, v_n_759_, v_x_760_);
return v___x_762_;
}
else
{
return v_x_760_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapFind___boxed(lean_object* v_00_u03b1_763_, lean_object* v_ext_764_, lean_object* v_n_765_, lean_object* v_x_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Lean_noteUsageMapFind(v_00_u03b1_763_, v_ext_764_, v_n_765_, v_x_766_);
lean_dec(v_n_765_);
lean_dec(v_ext_764_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContainsNative___boxed(lean_object* v_00_u03b1_772_, lean_object* v_ext_773_, lean_object* v_n_774_, lean_object* v_x_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = lean_usage_note_map_contains(v_ext_773_, v_n_774_, v_x_775_);
lean_dec(v_n_774_);
lean_dec(v_ext_773_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___redArg(lean_object* v_ext_777_, lean_object* v_n_778_, lean_object* v_x_779_){
_start:
{
uint8_t v___x_780_; 
v___x_780_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_780_ == 0)
{
lean_object* v___x_781_; 
v___x_781_ = lean_usage_note_map_contains(v_ext_777_, v_n_778_, v_x_779_);
return v___x_781_;
}
else
{
return v_x_779_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___redArg___boxed(lean_object* v_ext_782_, lean_object* v_n_783_, lean_object* v_x_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l_Lean_noteUsageMapContains___redArg(v_ext_782_, v_n_783_, v_x_784_);
lean_dec(v_n_783_);
lean_dec(v_ext_782_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains(lean_object* v_00_u03b1_786_, lean_object* v_ext_787_, lean_object* v_n_788_, lean_object* v_x_789_){
_start:
{
uint8_t v___x_790_; 
v___x_790_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_790_ == 0)
{
lean_object* v___x_791_; 
v___x_791_ = lean_usage_note_map_contains(v_ext_787_, v_n_788_, v_x_789_);
return v___x_791_;
}
else
{
return v_x_789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageMapContains___boxed(lean_object* v_00_u03b1_792_, lean_object* v_ext_793_, lean_object* v_n_794_, lean_object* v_x_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l_Lean_noteUsageMapContains(v_00_u03b1_792_, v_ext_793_, v_n_794_, v_x_795_);
lean_dec(v_n_794_);
lean_dec(v_ext_793_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProvidersNative___boxed(lean_object* v_00_u03b1_801_, lean_object* v_ext_802_, lean_object* v_n_803_, lean_object* v_x_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = lean_usage_note_decl_providers(v_ext_802_, v_n_803_, v_x_804_);
lean_dec(v_n_803_);
lean_dec(v_ext_802_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___redArg(lean_object* v_ext_806_, lean_object* v_n_807_, lean_object* v_x_808_){
_start:
{
uint8_t v___x_809_; 
v___x_809_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; 
v___x_810_ = lean_usage_note_decl_providers(v_ext_806_, v_n_807_, v_x_808_);
return v___x_810_;
}
else
{
return v_x_808_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___redArg___boxed(lean_object* v_ext_811_, lean_object* v_n_812_, lean_object* v_x_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Lean_noteUsageDeclProviders___redArg(v_ext_811_, v_n_812_, v_x_813_);
lean_dec(v_n_812_);
lean_dec(v_ext_811_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders(lean_object* v_00_u03b1_815_, lean_object* v_ext_816_, lean_object* v_n_817_, lean_object* v_x_818_){
_start:
{
uint8_t v___x_819_; 
v___x_819_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_819_ == 0)
{
lean_object* v___x_820_; 
v___x_820_ = lean_usage_note_decl_providers(v_ext_816_, v_n_817_, v_x_818_);
return v___x_820_;
}
else
{
return v_x_818_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageDeclProviders___boxed(lean_object* v_00_u03b1_821_, lean_object* v_ext_822_, lean_object* v_n_823_, lean_object* v_x_824_){
_start:
{
lean_object* v_res_825_; 
v_res_825_ = l_Lean_noteUsageDeclProviders(v_00_u03b1_821_, v_ext_822_, v_n_823_, v_x_824_);
lean_dec(v_n_823_);
lean_dec(v_ext_822_);
return v_res_825_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleNative___boxed(lean_object* v_00_u03b1_830_, lean_object* v_ext_831_, lean_object* v_mod_832_, lean_object* v_x_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = lean_usage_note_module(v_ext_831_, v_mod_832_, v_x_833_);
lean_dec(v_mod_832_);
lean_dec(v_ext_831_);
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___redArg(lean_object* v_ext_835_, lean_object* v_mod_836_, lean_object* v_x_837_){
_start:
{
uint8_t v___x_838_; 
v___x_838_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; 
v___x_839_ = lean_usage_note_module(v_ext_835_, v_mod_836_, v_x_837_);
return v___x_839_;
}
else
{
return v_x_837_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___redArg___boxed(lean_object* v_ext_840_, lean_object* v_mod_841_, lean_object* v_x_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = l_Lean_noteUsageModule___redArg(v_ext_840_, v_mod_841_, v_x_842_);
lean_dec(v_mod_841_);
lean_dec(v_ext_840_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModule(lean_object* v_00_u03b1_844_, lean_object* v_ext_845_, lean_object* v_mod_846_, lean_object* v_x_847_){
_start:
{
uint8_t v___x_848_; 
v___x_848_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_848_ == 0)
{
lean_object* v___x_849_; 
v___x_849_ = lean_usage_note_module(v_ext_845_, v_mod_846_, v_x_847_);
return v___x_849_;
}
else
{
return v_x_847_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModule___boxed(lean_object* v_00_u03b1_850_, lean_object* v_ext_851_, lean_object* v_mod_852_, lean_object* v_x_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Lean_noteUsageModule(v_00_u03b1_850_, v_ext_851_, v_mod_852_, v_x_853_);
lean_dec(v_mod_852_);
lean_dec(v_ext_851_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIRNative___boxed(lean_object* v_00_u03b1_859_, lean_object* v_ext_860_, lean_object* v_mod_861_, lean_object* v_x_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = lean_usage_note_module_ir(v_ext_860_, v_mod_861_, v_x_862_);
lean_dec(v_mod_861_);
lean_dec(v_ext_860_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___redArg(lean_object* v_ext_864_, lean_object* v_mod_865_, lean_object* v_x_866_){
_start:
{
uint8_t v___x_867_; 
v___x_867_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_867_ == 0)
{
lean_object* v___x_868_; 
v___x_868_ = lean_usage_note_module_ir(v_ext_864_, v_mod_865_, v_x_866_);
return v___x_868_;
}
else
{
return v_x_866_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___redArg___boxed(lean_object* v_ext_869_, lean_object* v_mod_870_, lean_object* v_x_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Lean_noteUsageModuleIR___redArg(v_ext_869_, v_mod_870_, v_x_871_);
lean_dec(v_mod_870_);
lean_dec(v_ext_869_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR(lean_object* v_00_u03b1_873_, lean_object* v_ext_874_, lean_object* v_mod_875_, lean_object* v_x_876_){
_start:
{
uint8_t v___x_877_; 
v___x_877_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_877_ == 0)
{
lean_object* v___x_878_; 
v___x_878_ = lean_usage_note_module_ir(v_ext_874_, v_mod_875_, v_x_876_);
return v___x_878_;
}
else
{
return v_x_876_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageModuleIR___boxed(lean_object* v_00_u03b1_879_, lean_object* v_ext_880_, lean_object* v_mod_881_, lean_object* v_x_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Lean_noteUsageModuleIR(v_00_u03b1_879_, v_ext_880_, v_mod_881_, v_x_882_);
lean_dec(v_mod_881_);
lean_dec(v_ext_880_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageHeadersNative___boxed(lean_object* v_00_u03b1_887_, lean_object* v_modules_888_, lean_object* v_x_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = lean_usage_note_headers(v_modules_888_, v_x_889_);
lean_dec_ref(v_modules_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___redArg(lean_object* v_modules_891_, lean_object* v_x_892_){
_start:
{
uint8_t v___x_893_; 
v___x_893_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_893_ == 0)
{
lean_object* v___x_894_; 
v___x_894_ = lean_usage_note_headers(v_modules_891_, v_x_892_);
return v___x_894_;
}
else
{
return v_x_892_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___redArg___boxed(lean_object* v_modules_895_, lean_object* v_x_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Lean_noteUsageHeaders___redArg(v_modules_895_, v_x_896_);
lean_dec_ref(v_modules_895_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders(lean_object* v_00_u03b1_898_, lean_object* v_modules_899_, lean_object* v_x_900_){
_start:
{
uint8_t v___x_901_; 
v___x_901_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_901_ == 0)
{
lean_object* v___x_902_; 
v___x_902_ = lean_usage_note_headers(v_modules_899_, v_x_900_);
return v___x_902_;
}
else
{
return v_x_900_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageHeaders___boxed(lean_object* v_00_u03b1_903_, lean_object* v_modules_904_, lean_object* v_x_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l_Lean_noteUsageHeaders(v_00_u03b1_903_, v_modules_904_, v_x_905_);
lean_dec_ref(v_modules_904_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateNative___boxed(lean_object* v_00_u03b1_912_, lean_object* v_extIdx_913_, lean_object* v_ext_914_, lean_object* v_kind_915_, lean_object* v_x_916_){
_start:
{
uint8_t v_kind_boxed_917_; lean_object* v_res_918_; 
v_kind_boxed_917_ = lean_unbox(v_kind_915_);
v_res_918_ = lean_usage_note_state(v_extIdx_913_, v_ext_914_, v_kind_boxed_917_, v_x_916_);
lean_dec(v_ext_914_);
lean_dec(v_extIdx_913_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageState___redArg(lean_object* v_extIdx_919_, lean_object* v_ext_920_, uint8_t v_kind_921_, lean_object* v_x_922_){
_start:
{
uint8_t v___x_923_; 
v___x_923_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; 
v___x_924_ = lean_usage_note_state(v_extIdx_919_, v_ext_920_, v_kind_921_, v_x_922_);
return v___x_924_;
}
else
{
return v_x_922_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageState___redArg___boxed(lean_object* v_extIdx_925_, lean_object* v_ext_926_, lean_object* v_kind_927_, lean_object* v_x_928_){
_start:
{
uint8_t v_kind_boxed_929_; lean_object* v_res_930_; 
v_kind_boxed_929_ = lean_unbox(v_kind_927_);
v_res_930_ = l_Lean_noteUsageState___redArg(v_extIdx_925_, v_ext_926_, v_kind_boxed_929_, v_x_928_);
lean_dec(v_ext_926_);
lean_dec(v_extIdx_925_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageState(lean_object* v_00_u03b1_931_, lean_object* v_extIdx_932_, lean_object* v_ext_933_, uint8_t v_kind_934_, lean_object* v_x_935_){
_start:
{
uint8_t v___x_936_; 
v___x_936_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; 
v___x_937_ = lean_usage_note_state(v_extIdx_932_, v_ext_933_, v_kind_934_, v_x_935_);
return v___x_937_;
}
else
{
return v_x_935_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageState___boxed(lean_object* v_00_u03b1_938_, lean_object* v_extIdx_939_, lean_object* v_ext_940_, lean_object* v_kind_941_, lean_object* v_x_942_){
_start:
{
uint8_t v_kind_boxed_943_; lean_object* v_res_944_; 
v_kind_boxed_943_ = lean_unbox(v_kind_941_);
v_res_944_ = l_Lean_noteUsageState(v_00_u03b1_938_, v_extIdx_939_, v_ext_940_, v_kind_boxed_943_, v_x_942_);
lean_dec(v_ext_940_);
lean_dec(v_extIdx_939_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIRNative___boxed(lean_object* v_00_u03b1_948_, lean_object* v_ext_949_, lean_object* v_x_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = lean_usage_note_state_ir(v_ext_949_, v_x_950_);
lean_dec(v_ext_949_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___redArg(lean_object* v_ext_952_, lean_object* v_x_953_){
_start:
{
uint8_t v___x_954_; 
v___x_954_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_954_ == 0)
{
lean_object* v___x_955_; 
v___x_955_ = lean_usage_note_state_ir(v_ext_952_, v_x_953_);
return v___x_955_;
}
else
{
return v_x_953_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___redArg___boxed(lean_object* v_ext_956_, lean_object* v_x_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l_Lean_noteUsageStateIR___redArg(v_ext_956_, v_x_957_);
lean_dec(v_ext_956_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR(lean_object* v_00_u03b1_959_, lean_object* v_ext_960_, lean_object* v_x_961_){
_start:
{
uint8_t v___x_962_; 
v___x_962_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; 
v___x_963_ = lean_usage_note_state_ir(v_ext_960_, v_x_961_);
return v___x_963_;
}
else
{
return v_x_961_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageStateIR___boxed(lean_object* v_00_u03b1_964_, lean_object* v_ext_965_, lean_object* v_x_966_){
_start:
{
lean_object* v_res_967_; 
v_res_967_ = l_Lean_noteUsageStateIR(v_00_u03b1_964_, v_ext_965_, v_x_966_);
lean_dec(v_ext_965_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptorNative___boxed(lean_object* v_00_u03b1_972_, lean_object* v_extIdx_973_, lean_object* v_kind_974_, lean_object* v_d_975_){
_start:
{
uint8_t v_kind_boxed_976_; uint8_t v_res_977_; lean_object* v_r_978_; 
v_kind_boxed_976_ = lean_unbox(v_kind_974_);
v_res_977_ = lean_usage_registered_descriptor(v_extIdx_973_, v_kind_boxed_976_, v_d_975_);
lean_dec(v_d_975_);
lean_dec(v_extIdx_973_);
v_r_978_ = lean_box(v_res_977_);
return v_r_978_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageRegisteredDescriptor___redArg(lean_object* v_extIdx_979_, uint8_t v_kind_980_, lean_object* v_d_981_){
_start:
{
uint8_t v___x_982_; 
v___x_982_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_982_ == 0)
{
uint8_t v___x_983_; 
v___x_983_ = lean_usage_registered_descriptor(v_extIdx_979_, v_kind_980_, v_d_981_);
return v___x_983_;
}
else
{
return v___x_982_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptor___redArg___boxed(lean_object* v_extIdx_984_, lean_object* v_kind_985_, lean_object* v_d_986_){
_start:
{
uint8_t v_kind_boxed_987_; uint8_t v_res_988_; lean_object* v_r_989_; 
v_kind_boxed_987_ = lean_unbox(v_kind_985_);
v_res_988_ = l_Lean_usageRegisteredDescriptor___redArg(v_extIdx_984_, v_kind_boxed_987_, v_d_986_);
lean_dec(v_d_986_);
lean_dec(v_extIdx_984_);
v_r_989_ = lean_box(v_res_988_);
return v_r_989_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageRegisteredDescriptor(lean_object* v_00_u03b1_990_, lean_object* v_extIdx_991_, uint8_t v_kind_992_, lean_object* v_d_993_){
_start:
{
uint8_t v___x_994_; 
v___x_994_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_994_ == 0)
{
uint8_t v___x_995_; 
v___x_995_ = lean_usage_registered_descriptor(v_extIdx_991_, v_kind_992_, v_d_993_);
return v___x_995_;
}
else
{
return v___x_994_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageRegisteredDescriptor___boxed(lean_object* v_00_u03b1_996_, lean_object* v_extIdx_997_, lean_object* v_kind_998_, lean_object* v_d_999_){
_start:
{
uint8_t v_kind_boxed_1000_; uint8_t v_res_1001_; lean_object* v_r_1002_; 
v_kind_boxed_1000_ = lean_unbox(v_kind_998_);
v_res_1001_ = l_Lean_usageRegisteredDescriptor(v_00_u03b1_996_, v_extIdx_997_, v_kind_boxed_1000_, v_d_999_);
lean_dec(v_d_999_);
lean_dec(v_extIdx_997_);
v_r_1002_ = lean_box(v_res_1001_);
return v_r_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageRefusedNative___boxed(lean_object* v_00_u03b1_1006_, lean_object* v_ext_1007_, lean_object* v_x_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = lean_usage_note_refused(v_ext_1007_, v_x_1008_);
lean_dec(v_ext_1007_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___redArg(lean_object* v_ext_1010_, lean_object* v_x_1011_){
_start:
{
uint8_t v___x_1012_; 
v___x_1012_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; 
v___x_1013_ = lean_usage_note_refused(v_ext_1010_, v_x_1011_);
return v___x_1013_;
}
else
{
return v_x_1011_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___redArg___boxed(lean_object* v_ext_1014_, lean_object* v_x_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Lean_noteUsageRefused___redArg(v_ext_1014_, v_x_1015_);
lean_dec(v_ext_1014_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused(lean_object* v_00_u03b1_1017_, lean_object* v_ext_1018_, lean_object* v_x_1019_){
_start:
{
uint8_t v___x_1020_; 
v___x_1020_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1020_ == 0)
{
lean_object* v___x_1021_; 
v___x_1021_ = lean_usage_note_refused(v_ext_1018_, v_x_1019_);
return v___x_1021_;
}
else
{
return v_x_1019_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageRefused___boxed(lean_object* v_00_u03b1_1022_, lean_object* v_ext_1023_, lean_object* v_x_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_Lean_noteUsageRefused(v_00_u03b1_1022_, v_ext_1023_, v_x_1024_);
lean_dec(v_ext_1023_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageRefusedNamesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = lean_usage_refused_names();
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageRefusedNames(){
_start:
{
uint8_t v___x_1032_; 
v___x_1032_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; 
v___x_1033_ = lean_usage_refused_names();
return v___x_1033_;
}
else
{
lean_object* v___x_1034_; 
v___x_1034_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_1034_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageRefusedNames___boxed(lean_object* v_a_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l_Lean_usageRefusedNames();
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageScopeNative___boxed(lean_object* v_00_u03b1_1041_, lean_object* v_ext_1042_, lean_object* v_ns_1043_, lean_object* v_x_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = lean_usage_note_scope(v_ext_1042_, v_ns_1043_, v_x_1044_);
lean_dec(v_ns_1043_);
lean_dec(v_ext_1042_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___redArg(lean_object* v_ext_1046_, lean_object* v_ns_1047_, lean_object* v_x_1048_){
_start:
{
uint8_t v___x_1049_; 
v___x_1049_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1049_ == 0)
{
lean_object* v___x_1050_; 
v___x_1050_ = lean_usage_note_scope(v_ext_1046_, v_ns_1047_, v_x_1048_);
return v___x_1050_;
}
else
{
return v_x_1048_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___redArg___boxed(lean_object* v_ext_1051_, lean_object* v_ns_1052_, lean_object* v_x_1053_){
_start:
{
lean_object* v_res_1054_; 
v_res_1054_ = l_Lean_noteUsageScope___redArg(v_ext_1051_, v_ns_1052_, v_x_1053_);
lean_dec(v_ns_1052_);
lean_dec(v_ext_1051_);
return v_res_1054_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageScope(lean_object* v_00_u03b1_1055_, lean_object* v_ext_1056_, lean_object* v_ns_1057_, lean_object* v_x_1058_){
_start:
{
uint8_t v___x_1059_; 
v___x_1059_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; 
v___x_1060_ = lean_usage_note_scope(v_ext_1056_, v_ns_1057_, v_x_1058_);
return v___x_1060_;
}
else
{
return v_x_1058_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageScope___boxed(lean_object* v_00_u03b1_1061_, lean_object* v_ext_1062_, lean_object* v_ns_1063_, lean_object* v_x_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Lean_noteUsageScope(v_00_u03b1_1061_, v_ext_1062_, v_ns_1063_, v_x_1064_);
lean_dec(v_ns_1063_);
lean_dec(v_ext_1062_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageInstanceNative___boxed(lean_object* v_00_u03b1_1069_, lean_object* v_cls_1070_, lean_object* v_x_1071_){
_start:
{
lean_object* v_res_1072_; 
v_res_1072_ = lean_usage_note_instance(v_cls_1070_, v_x_1071_);
lean_dec(v_cls_1070_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___redArg(lean_object* v_cls_1073_, lean_object* v_x_1074_){
_start:
{
uint8_t v___x_1075_; 
v___x_1075_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1075_ == 0)
{
lean_object* v___x_1076_; 
v___x_1076_ = lean_usage_note_instance(v_cls_1073_, v_x_1074_);
return v___x_1076_;
}
else
{
return v_x_1074_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___redArg___boxed(lean_object* v_cls_1077_, lean_object* v_x_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Lean_noteUsageInstance___redArg(v_cls_1077_, v_x_1078_);
lean_dec(v_cls_1077_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance(lean_object* v_00_u03b1_1080_, lean_object* v_cls_1081_, lean_object* v_x_1082_){
_start:
{
uint8_t v___x_1083_; 
v___x_1083_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; 
v___x_1084_ = lean_usage_note_instance(v_cls_1081_, v_x_1082_);
return v___x_1084_;
}
else
{
return v_x_1082_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteUsageInstance___boxed(lean_object* v_00_u03b1_1085_, lean_object* v_cls_1086_, lean_object* v_x_1087_){
_start:
{
lean_object* v_res_1088_; 
v_res_1088_ = l_Lean_noteUsageInstance(v_00_u03b1_1085_, v_cls_1086_, v_x_1087_);
lean_dec(v_cls_1086_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleMemberNative___boxed(lean_object* v_00_u03b1_1092_, lean_object* v_mod_1093_, lean_object* v_x_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = lean_usage_note_module_member(v_mod_1093_, v_x_1094_);
lean_dec(v_mod_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___redArg(lean_object* v_mod_1096_, lean_object* v_x_1097_){
_start:
{
uint8_t v___x_1098_; 
v___x_1098_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1098_ == 0)
{
lean_object* v___x_1099_; 
v___x_1099_ = lean_usage_note_module_member(v_mod_1096_, v_x_1097_);
return v___x_1099_;
}
else
{
return v_x_1097_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___redArg___boxed(lean_object* v_mod_1100_, lean_object* v_x_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l_Lean_noteModuleMember___redArg(v_mod_1100_, v_x_1101_);
lean_dec(v_mod_1100_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleMember(lean_object* v_00_u03b1_1103_, lean_object* v_mod_1104_, lean_object* v_x_1105_){
_start:
{
uint8_t v___x_1106_; 
v___x_1106_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; 
v___x_1107_ = lean_usage_note_module_member(v_mod_1104_, v_x_1105_);
return v___x_1107_;
}
else
{
return v_x_1105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleMember___boxed(lean_object* v_00_u03b1_1108_, lean_object* v_mod_1109_, lean_object* v_x_1110_){
_start:
{
lean_object* v_res_1111_; 
v_res_1111_ = l_Lean_noteModuleMember(v_00_u03b1_1108_, v_mod_1109_, v_x_1110_);
lean_dec(v_mod_1109_);
return v_res_1111_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKindNative___boxed(lean_object* v_00_u03b1_1115_, lean_object* v_mod_1116_, lean_object* v_x_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = lean_usage_note_module_header_kind(v_mod_1116_, v_x_1117_);
lean_dec(v_mod_1116_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___redArg(lean_object* v_mod_1119_, lean_object* v_x_1120_){
_start:
{
uint8_t v___x_1121_; 
v___x_1121_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1121_ == 0)
{
lean_object* v___x_1122_; 
v___x_1122_ = lean_usage_note_module_header_kind(v_mod_1119_, v_x_1120_);
return v___x_1122_;
}
else
{
return v_x_1120_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___redArg___boxed(lean_object* v_mod_1123_, lean_object* v_x_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l_Lean_noteModuleHeaderKind___redArg(v_mod_1123_, v_x_1124_);
lean_dec(v_mod_1123_);
return v_res_1125_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind(lean_object* v_00_u03b1_1126_, lean_object* v_mod_1127_, lean_object* v_x_1128_){
_start:
{
uint8_t v___x_1129_; 
v___x_1129_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; 
v___x_1130_ = lean_usage_note_module_header_kind(v_mod_1127_, v_x_1128_);
return v___x_1130_;
}
else
{
return v_x_1128_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleHeaderKind___boxed(lean_object* v_00_u03b1_1131_, lean_object* v_mod_1132_, lean_object* v_x_1133_){
_start:
{
lean_object* v_res_1134_; 
v_res_1134_ = l_Lean_noteModuleHeaderKind(v_00_u03b1_1131_, v_mod_1132_, v_x_1133_);
lean_dec(v_mod_1132_);
return v_res_1134_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleListNative___boxed(lean_object* v_00_u03b1_1137_, lean_object* v_x_1138_){
_start:
{
lean_object* v_res_1139_; 
v_res_1139_ = lean_usage_note_module_list(v_x_1138_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleList___redArg(lean_object* v_x_1140_){
_start:
{
uint8_t v___x_1141_; 
v___x_1141_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_usage_note_module_list(v_x_1140_);
return v___x_1142_;
}
else
{
return v_x_1140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleList(lean_object* v_00_u03b1_1143_, lean_object* v_x_1144_){
_start:
{
uint8_t v___x_1145_; 
v___x_1145_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; 
v___x_1146_ = lean_usage_note_module_list(v_x_1144_);
return v___x_1146_;
}
else
{
return v_x_1144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageModuleListOpenNative___boxed(lean_object* v_extIdx_1148_){
_start:
{
uint8_t v_res_1149_; lean_object* v_r_1150_; 
v_res_1149_ = lean_usage_module_list_open(v_extIdx_1148_);
lean_dec(v_extIdx_1148_);
v_r_1150_ = lean_box(v_res_1149_);
return v_r_1150_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageModuleListOpen(lean_object* v_extIdx_1151_){
_start:
{
uint8_t v___x_1152_; 
v___x_1152_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1152_ == 0)
{
uint8_t v___x_1153_; 
v___x_1153_ = lean_usage_module_list_open(v_extIdx_1151_);
return v___x_1153_;
}
else
{
uint8_t v___x_1154_; 
v___x_1154_ = 0;
return v___x_1154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageModuleListOpen___boxed(lean_object* v_extIdx_1155_){
_start:
{
uint8_t v_res_1156_; lean_object* v_r_1157_; 
v_res_1156_ = l_Lean_usageModuleListOpen(v_extIdx_1155_);
lean_dec(v_extIdx_1155_);
v_r_1157_ = lean_box(v_res_1156_);
return v_r_1157_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteImportAllModulesNative___boxed(lean_object* v_00_u03b1_1160_, lean_object* v_x_1161_){
_start:
{
lean_object* v_res_1162_; 
v_res_1162_ = lean_usage_note_import_all_modules(v_x_1161_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteImportAllModules___redArg(lean_object* v_x_1163_){
_start:
{
uint8_t v___x_1164_; 
v___x_1164_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1164_ == 0)
{
lean_object* v___x_1165_; 
v___x_1165_ = lean_usage_note_import_all_modules(v_x_1163_);
return v___x_1165_;
}
else
{
return v_x_1163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteImportAllModules(lean_object* v_00_u03b1_1166_, lean_object* v_x_1167_){
_start:
{
uint8_t v___x_1168_; 
v___x_1168_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; 
v___x_1169_ = lean_usage_note_import_all_modules(v_x_1167_);
return v___x_1169_;
}
else
{
return v_x_1167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleIdxNative___boxed(lean_object* v_00_u03b1_1173_, lean_object* v_mod_1174_, lean_object* v_x_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = lean_usage_note_module_idx(v_mod_1174_, v_x_1175_);
lean_dec(v_mod_1174_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___redArg(lean_object* v_mod_1177_, lean_object* v_x_1178_){
_start:
{
uint8_t v___x_1179_; 
v___x_1179_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_usage_note_module_idx(v_mod_1177_, v_x_1178_);
return v___x_1180_;
}
else
{
return v_x_1178_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___redArg___boxed(lean_object* v_mod_1181_, lean_object* v_x_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l_Lean_noteModuleIdx___redArg(v_mod_1181_, v_x_1182_);
lean_dec(v_mod_1181_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx(lean_object* v_00_u03b1_1184_, lean_object* v_mod_1185_, lean_object* v_x_1186_){
_start:
{
uint8_t v___x_1187_; 
v___x_1187_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1187_ == 0)
{
lean_object* v___x_1188_; 
v___x_1188_ = lean_usage_note_module_idx(v_mod_1185_, v_x_1186_);
return v___x_1188_;
}
else
{
return v_x_1186_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleIdx___boxed(lean_object* v_00_u03b1_1189_, lean_object* v_mod_1190_, lean_object* v_x_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l_Lean_noteModuleIdx(v_00_u03b1_1189_, v_mod_1190_, v_x_1191_);
lean_dec(v_mod_1190_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleOrderNative___boxed(lean_object* v_00_u03b1_1197_, lean_object* v_a_1198_, lean_object* v_b_1199_, lean_object* v_x_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = lean_usage_note_module_order(v_a_1198_, v_b_1199_, v_x_1200_);
lean_dec(v_b_1199_);
lean_dec(v_a_1198_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___redArg(lean_object* v_a_1202_, lean_object* v_b_1203_, lean_object* v_x_1204_){
_start:
{
uint8_t v___x_1205_; 
v___x_1205_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1205_ == 0)
{
lean_object* v___x_1206_; 
v___x_1206_ = lean_usage_note_module_order(v_a_1202_, v_b_1203_, v_x_1204_);
return v___x_1206_;
}
else
{
return v_x_1204_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___redArg___boxed(lean_object* v_a_1207_, lean_object* v_b_1208_, lean_object* v_x_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Lean_noteModuleOrder___redArg(v_a_1207_, v_b_1208_, v_x_1209_);
lean_dec(v_b_1208_);
lean_dec(v_a_1207_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder(lean_object* v_00_u03b1_1211_, lean_object* v_a_1212_, lean_object* v_b_1213_, lean_object* v_x_1214_){
_start:
{
uint8_t v___x_1215_; 
v___x_1215_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1215_ == 0)
{
lean_object* v___x_1216_; 
v___x_1216_ = lean_usage_note_module_order(v_a_1212_, v_b_1213_, v_x_1214_);
return v___x_1216_;
}
else
{
return v_x_1214_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModuleOrder___boxed(lean_object* v_00_u03b1_1217_, lean_object* v_a_1218_, lean_object* v_b_1219_, lean_object* v_x_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_noteModuleOrder(v_00_u03b1_1217_, v_a_1218_, v_b_1219_, v_x_1220_);
lean_dec(v_b_1219_);
lean_dec(v_a_1218_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfoNative___boxed(lean_object* v_00_u03b1_1224_, lean_object* v_x_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = lean_usage_note_toolchain_info(v_x_1225_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfo___redArg(lean_object* v_x_1227_){
_start:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; 
v___x_1229_ = lean_usage_note_toolchain_info(v_x_1227_);
return v___x_1229_;
}
else
{
return v_x_1227_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteToolchainInfo(lean_object* v_00_u03b1_1230_, lean_object* v_x_1231_){
_start:
{
uint8_t v___x_1232_; 
v___x_1232_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_usage_note_toolchain_info(v_x_1231_);
return v___x_1233_;
}
else
{
return v_x_1231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIRNative___boxed(lean_object* v_00_u03b1_1237_, lean_object* v_pfx_1238_, lean_object* v_x_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = lean_usage_note_modules_under_any_runtime_ir(v_pfx_1238_, v_x_1239_);
lean_dec(v_pfx_1238_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___redArg(lean_object* v_pfx_1241_, lean_object* v_x_1242_){
_start:
{
uint8_t v___x_1243_; 
v___x_1243_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; 
v___x_1244_ = lean_usage_note_modules_under_any_runtime_ir(v_pfx_1241_, v_x_1242_);
return v___x_1244_;
}
else
{
return v_x_1242_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___redArg___boxed(lean_object* v_pfx_1245_, lean_object* v_x_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_noteModulesUnderAnyRuntimeIR___redArg(v_pfx_1245_, v_x_1246_);
lean_dec(v_pfx_1245_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR(lean_object* v_00_u03b1_1248_, lean_object* v_pfx_1249_, lean_object* v_x_1250_){
_start:
{
uint8_t v___x_1251_; 
v___x_1251_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1251_ == 0)
{
lean_object* v___x_1252_; 
v___x_1252_ = lean_usage_note_modules_under_any_runtime_ir(v_pfx_1249_, v_x_1250_);
return v___x_1252_;
}
else
{
return v_x_1250_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderAnyRuntimeIR___boxed(lean_object* v_00_u03b1_1253_, lean_object* v_pfx_1254_, lean_object* v_x_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l_Lean_noteModulesUnderAnyRuntimeIR(v_00_u03b1_1253_, v_pfx_1254_, v_x_1255_);
lean_dec(v_pfx_1254_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderListNative___boxed(lean_object* v_00_u03b1_1260_, lean_object* v_pfx_1261_, lean_object* v_x_1262_){
_start:
{
lean_object* v_res_1263_; 
v_res_1263_ = lean_usage_note_modules_under_list(v_pfx_1261_, v_x_1262_);
lean_dec(v_pfx_1261_);
return v_res_1263_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___redArg(lean_object* v_pfx_1264_, lean_object* v_x_1265_){
_start:
{
uint8_t v___x_1266_; 
v___x_1266_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1266_ == 0)
{
lean_object* v___x_1267_; 
v___x_1267_ = lean_usage_note_modules_under_list(v_pfx_1264_, v_x_1265_);
return v___x_1267_;
}
else
{
return v_x_1265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___redArg___boxed(lean_object* v_pfx_1268_, lean_object* v_x_1269_){
_start:
{
lean_object* v_res_1270_; 
v_res_1270_ = l_Lean_noteModulesUnderList___redArg(v_pfx_1268_, v_x_1269_);
lean_dec(v_pfx_1268_);
return v_res_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList(lean_object* v_00_u03b1_1271_, lean_object* v_pfx_1272_, lean_object* v_x_1273_){
_start:
{
uint8_t v___x_1274_; 
v___x_1274_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1274_ == 0)
{
lean_object* v___x_1275_; 
v___x_1275_ = lean_usage_note_modules_under_list(v_pfx_1272_, v_x_1273_);
return v___x_1275_;
}
else
{
return v_x_1273_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteModulesUnderList___boxed(lean_object* v_00_u03b1_1276_, lean_object* v_pfx_1277_, lean_object* v_x_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_noteModulesUnderList(v_00_u03b1_1276_, v_pfx_1277_, v_x_1278_);
lean_dec(v_pfx_1277_);
return v_res_1279_;
}
}
LEAN_EXPORT uint64_t l_Lean_usageTreeTag(lean_object* v_ext_1280_){
_start:
{
uint64_t v___y_1282_; 
if (lean_obj_tag(v_ext_1280_) == 0)
{
uint64_t v___x_1286_; 
v___x_1286_ = 1723ULL;
v___y_1282_ = v___x_1286_;
goto v___jp_1281_;
}
else
{
uint64_t v_hash_1287_; 
v_hash_1287_ = lean_ctor_get_uint64(v_ext_1280_, sizeof(void*)*2);
v___y_1282_ = v_hash_1287_;
goto v___jp_1281_;
}
v___jp_1281_:
{
uint64_t v___x_1283_; uint8_t v___x_1284_; 
v___x_1283_ = 0ULL;
v___x_1284_ = lean_uint64_dec_eq(v___y_1282_, v___x_1283_);
if (v___x_1284_ == 0)
{
return v___y_1282_;
}
else
{
uint64_t v___x_1285_; 
v___x_1285_ = 1ULL;
return v___x_1285_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeTag___boxed(lean_object* v_ext_1288_){
_start:
{
uint64_t v_res_1289_; lean_object* v_r_1290_; 
v_res_1289_ = l_Lean_usageTreeTag(v_ext_1288_);
lean_dec(v_ext_1288_);
v_r_1290_ = lean_box_uint64(v_res_1289_);
return v_r_1290_;
}
}
LEAN_EXPORT uint64_t l_Lean_usageTreeId(uint64_t v_tag_1291_, uint64_t v_trie_1292_){
_start:
{
uint64_t v___x_1293_; uint8_t v___x_1294_; 
v___x_1293_ = 0ULL;
v___x_1294_ = lean_uint64_dec_eq(v_tag_1291_, v___x_1293_);
if (v___x_1294_ == 0)
{
uint64_t v___x_1295_; uint64_t v___x_1296_; uint64_t v_h_1297_; uint8_t v___x_1298_; 
v___x_1295_ = 1ULL;
v___x_1296_ = lean_uint64_add(v_trie_1292_, v___x_1295_);
v_h_1297_ = lean_uint64_mix_hash(v_tag_1291_, v___x_1296_);
v___x_1298_ = lean_uint64_dec_eq(v_h_1297_, v___x_1293_);
if (v___x_1298_ == 0)
{
return v_h_1297_;
}
else
{
return v___x_1295_;
}
}
else
{
return v___x_1293_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeId___boxed(lean_object* v_tag_1299_, lean_object* v_trie_1300_){
_start:
{
uint64_t v_tag_boxed_1301_; uint64_t v_trie_boxed_1302_; uint64_t v_res_1303_; lean_object* v_r_1304_; 
v_tag_boxed_1301_ = lean_unbox_uint64(v_tag_1299_);
lean_dec_ref(v_tag_1299_);
v_trie_boxed_1302_ = lean_unbox_uint64(v_trie_1300_);
lean_dec_ref(v_trie_1300_);
v_res_1303_ = l_Lean_usageTreeId(v_tag_boxed_1301_, v_trie_boxed_1302_);
v_r_1304_ = lean_box_uint64(v_res_1303_);
return v_r_1304_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeRootNative___boxed(lean_object* v_00_u03b1_1312_, lean_object* v_e_1313_, lean_object* v_code_1314_, lean_object* v_args_1315_, lean_object* v_tree_1316_, lean_object* v_flags_1317_, lean_object* v_x_1318_){
_start:
{
uint64_t v_code_boxed_1319_; uint64_t v_tree_boxed_1320_; uint8_t v_flags_boxed_1321_; lean_object* v_res_1322_; 
v_code_boxed_1319_ = lean_unbox_uint64(v_code_1314_);
lean_dec_ref(v_code_1314_);
v_tree_boxed_1320_ = lean_unbox_uint64(v_tree_1316_);
lean_dec_ref(v_tree_1316_);
v_flags_boxed_1321_ = lean_unbox(v_flags_1317_);
v_res_1322_ = lean_usage_tree_root(v_e_1313_, v_code_boxed_1319_, v_args_1315_, v_tree_boxed_1320_, v_flags_boxed_1321_, v_x_1318_);
lean_dec_ref(v_args_1315_);
lean_dec_ref(v_e_1313_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___redArg(lean_object* v_e_1323_, uint64_t v_code_1324_, lean_object* v_args_1325_, uint64_t v_tree_1326_, uint8_t v_flags_1327_, lean_object* v_x_1328_){
_start:
{
uint8_t v___x_1329_; 
v___x_1329_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1329_ == 0)
{
lean_object* v___x_1330_; 
v___x_1330_ = lean_usage_tree_root(v_e_1323_, v_code_1324_, v_args_1325_, v_tree_1326_, v_flags_1327_, v_x_1328_);
return v___x_1330_;
}
else
{
return v_x_1328_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___redArg___boxed(lean_object* v_e_1331_, lean_object* v_code_1332_, lean_object* v_args_1333_, lean_object* v_tree_1334_, lean_object* v_flags_1335_, lean_object* v_x_1336_){
_start:
{
uint64_t v_code_boxed_1337_; uint64_t v_tree_boxed_1338_; uint8_t v_flags_boxed_1339_; lean_object* v_res_1340_; 
v_code_boxed_1337_ = lean_unbox_uint64(v_code_1332_);
lean_dec_ref(v_code_1332_);
v_tree_boxed_1338_ = lean_unbox_uint64(v_tree_1334_);
lean_dec_ref(v_tree_1334_);
v_flags_boxed_1339_ = lean_unbox(v_flags_1335_);
v_res_1340_ = l_Lean_noteTreeRoot___redArg(v_e_1331_, v_code_boxed_1337_, v_args_1333_, v_tree_boxed_1338_, v_flags_boxed_1339_, v_x_1336_);
lean_dec_ref(v_args_1333_);
lean_dec_ref(v_e_1331_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot(lean_object* v_00_u03b1_1341_, lean_object* v_e_1342_, uint64_t v_code_1343_, lean_object* v_args_1344_, uint64_t v_tree_1345_, uint8_t v_flags_1346_, lean_object* v_x_1347_){
_start:
{
lean_object* v___x_1348_; 
v___x_1348_ = l_Lean_noteTreeRoot___redArg(v_e_1342_, v_code_1343_, v_args_1344_, v_tree_1345_, v_flags_1346_, v_x_1347_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeRoot___boxed(lean_object* v_00_u03b1_1349_, lean_object* v_e_1350_, lean_object* v_code_1351_, lean_object* v_args_1352_, lean_object* v_tree_1353_, lean_object* v_flags_1354_, lean_object* v_x_1355_){
_start:
{
uint64_t v_code_boxed_1356_; uint64_t v_tree_boxed_1357_; uint8_t v_flags_boxed_1358_; lean_object* v_res_1359_; 
v_code_boxed_1356_ = lean_unbox_uint64(v_code_1351_);
lean_dec_ref(v_code_1351_);
v_tree_boxed_1357_ = lean_unbox_uint64(v_tree_1353_);
lean_dec_ref(v_tree_1353_);
v_flags_boxed_1358_ = lean_unbox(v_flags_1354_);
v_res_1359_ = l_Lean_noteTreeRoot(v_00_u03b1_1349_, v_e_1350_, v_code_boxed_1356_, v_args_1352_, v_tree_boxed_1357_, v_flags_boxed_1358_, v_x_1355_);
lean_dec_ref(v_args_1352_);
lean_dec_ref(v_e_1350_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyNative___boxed(lean_object* v_00_u03b1_1366_, lean_object* v_e_1367_, lean_object* v_code_1368_, lean_object* v_args_1369_, lean_object* v_flags_1370_, lean_object* v_x_1371_){
_start:
{
uint64_t v_code_boxed_1372_; uint8_t v_flags_boxed_1373_; lean_object* v_res_1374_; 
v_code_boxed_1372_ = lean_unbox_uint64(v_code_1368_);
lean_dec_ref(v_code_1368_);
v_flags_boxed_1373_ = lean_unbox(v_flags_1370_);
v_res_1374_ = lean_usage_tree_key(v_e_1367_, v_code_boxed_1372_, v_args_1369_, v_flags_boxed_1373_, v_x_1371_);
lean_dec_ref(v_args_1369_);
lean_dec_ref(v_e_1367_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___redArg(lean_object* v_e_1375_, uint64_t v_code_1376_, lean_object* v_args_1377_, uint8_t v_flags_1378_, lean_object* v_x_1379_){
_start:
{
uint8_t v___x_1380_; 
v___x_1380_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1380_ == 0)
{
lean_object* v___x_1381_; 
v___x_1381_ = lean_usage_tree_key(v_e_1375_, v_code_1376_, v_args_1377_, v_flags_1378_, v_x_1379_);
return v___x_1381_;
}
else
{
return v_x_1379_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___redArg___boxed(lean_object* v_e_1382_, lean_object* v_code_1383_, lean_object* v_args_1384_, lean_object* v_flags_1385_, lean_object* v_x_1386_){
_start:
{
uint64_t v_code_boxed_1387_; uint8_t v_flags_boxed_1388_; lean_object* v_res_1389_; 
v_code_boxed_1387_ = lean_unbox_uint64(v_code_1383_);
lean_dec_ref(v_code_1383_);
v_flags_boxed_1388_ = lean_unbox(v_flags_1385_);
v_res_1389_ = l_Lean_noteTreeKey___redArg(v_e_1382_, v_code_boxed_1387_, v_args_1384_, v_flags_boxed_1388_, v_x_1386_);
lean_dec_ref(v_args_1384_);
lean_dec_ref(v_e_1382_);
return v_res_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKey(lean_object* v_00_u03b1_1390_, lean_object* v_e_1391_, uint64_t v_code_1392_, lean_object* v_args_1393_, uint8_t v_flags_1394_, lean_object* v_x_1395_){
_start:
{
lean_object* v___x_1396_; 
v___x_1396_ = l_Lean_noteTreeKey___redArg(v_e_1391_, v_code_1392_, v_args_1393_, v_flags_1394_, v_x_1395_);
return v___x_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKey___boxed(lean_object* v_00_u03b1_1397_, lean_object* v_e_1398_, lean_object* v_code_1399_, lean_object* v_args_1400_, lean_object* v_flags_1401_, lean_object* v_x_1402_){
_start:
{
uint64_t v_code_boxed_1403_; uint8_t v_flags_boxed_1404_; lean_object* v_res_1405_; 
v_code_boxed_1403_ = lean_unbox_uint64(v_code_1399_);
lean_dec_ref(v_code_1399_);
v_flags_boxed_1404_ = lean_unbox(v_flags_1401_);
v_res_1405_ = l_Lean_noteTreeKey(v_00_u03b1_1397_, v_e_1398_, v_code_boxed_1403_, v_args_1400_, v_flags_boxed_1404_, v_x_1402_);
lean_dec_ref(v_args_1400_);
lean_dec_ref(v_e_1398_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSkipNative___boxed(lean_object* v_00_u03b1_1410_, lean_object* v_es_1411_, lean_object* v_flags_1412_, lean_object* v_x_1413_){
_start:
{
uint8_t v_flags_boxed_1414_; lean_object* v_res_1415_; 
v_flags_boxed_1414_ = lean_unbox(v_flags_1412_);
v_res_1415_ = lean_usage_tree_skip(v_es_1411_, v_flags_boxed_1414_, v_x_1413_);
lean_dec_ref(v_es_1411_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___redArg(lean_object* v_es_1416_, uint8_t v_flags_1417_, lean_object* v_x_1418_){
_start:
{
uint8_t v___x_1419_; 
v___x_1419_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1419_ == 0)
{
lean_object* v___x_1420_; 
v___x_1420_ = lean_usage_tree_skip(v_es_1416_, v_flags_1417_, v_x_1418_);
return v___x_1420_;
}
else
{
return v_x_1418_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___redArg___boxed(lean_object* v_es_1421_, lean_object* v_flags_1422_, lean_object* v_x_1423_){
_start:
{
uint8_t v_flags_boxed_1424_; lean_object* v_res_1425_; 
v_flags_boxed_1424_ = lean_unbox(v_flags_1422_);
v_res_1425_ = l_Lean_noteTreeSkip___redArg(v_es_1421_, v_flags_boxed_1424_, v_x_1423_);
lean_dec_ref(v_es_1421_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip(lean_object* v_00_u03b1_1426_, lean_object* v_es_1427_, uint8_t v_flags_1428_, lean_object* v_x_1429_){
_start:
{
lean_object* v___x_1430_; 
v___x_1430_ = l_Lean_noteTreeSkip___redArg(v_es_1427_, v_flags_1428_, v_x_1429_);
return v___x_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSkip___boxed(lean_object* v_00_u03b1_1431_, lean_object* v_es_1432_, lean_object* v_flags_1433_, lean_object* v_x_1434_){
_start:
{
uint8_t v_flags_boxed_1435_; lean_object* v_res_1436_; 
v_flags_boxed_1435_ = lean_unbox(v_flags_1433_);
v_res_1436_ = l_Lean_noteTreeSkip(v_00_u03b1_1431_, v_es_1432_, v_flags_boxed_1435_, v_x_1434_);
lean_dec_ref(v_es_1432_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeEndNative___boxed(lean_object* v_00_u03b1_1440_, lean_object* v_e_1441_, lean_object* v_x_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = lean_usage_tree_end(v_e_1441_, v_x_1442_);
lean_dec_ref(v_e_1441_);
return v_res_1443_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___redArg(lean_object* v_e_1444_, lean_object* v_x_1445_){
_start:
{
uint8_t v___x_1446_; 
v___x_1446_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1446_ == 0)
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_usage_tree_end(v_e_1444_, v_x_1445_);
return v___x_1447_;
}
else
{
return v_x_1445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___redArg___boxed(lean_object* v_e_1448_, lean_object* v_x_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l_Lean_noteTreeEnd___redArg(v_e_1448_, v_x_1449_);
lean_dec_ref(v_e_1448_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd(lean_object* v_00_u03b1_1451_, lean_object* v_e_1452_, lean_object* v_x_1453_){
_start:
{
lean_object* v___x_1454_; 
v___x_1454_ = l_Lean_noteTreeEnd___redArg(v_e_1452_, v_x_1453_);
return v___x_1454_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeEnd___boxed(lean_object* v_00_u03b1_1455_, lean_object* v_e_1456_, lean_object* v_x_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l_Lean_noteTreeEnd(v_00_u03b1_1455_, v_e_1456_, v_x_1457_);
lean_dec_ref(v_e_1456_);
return v_res_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeBucketNative___boxed(lean_object* v_00_u03b1_1463_, lean_object* v_tree_1464_, lean_object* v_code_1465_, lean_object* v_x_1466_){
_start:
{
uint64_t v_tree_boxed_1467_; uint64_t v_code_boxed_1468_; lean_object* v_res_1469_; 
v_tree_boxed_1467_ = lean_unbox_uint64(v_tree_1464_);
lean_dec_ref(v_tree_1464_);
v_code_boxed_1468_ = lean_unbox_uint64(v_code_1465_);
lean_dec_ref(v_code_1465_);
v_res_1469_ = lean_usage_tree_bucket(v_tree_boxed_1467_, v_code_boxed_1468_, v_x_1466_);
return v_res_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___redArg(uint64_t v_tree_1470_, uint64_t v_code_1471_, lean_object* v_x_1472_){
_start:
{
uint8_t v___x_1473_; 
v___x_1473_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1473_ == 0)
{
lean_object* v___x_1474_; 
v___x_1474_ = lean_usage_tree_bucket(v_tree_1470_, v_code_1471_, v_x_1472_);
return v___x_1474_;
}
else
{
return v_x_1472_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___redArg___boxed(lean_object* v_tree_1475_, lean_object* v_code_1476_, lean_object* v_x_1477_){
_start:
{
uint64_t v_tree_boxed_1478_; uint64_t v_code_boxed_1479_; lean_object* v_res_1480_; 
v_tree_boxed_1478_ = lean_unbox_uint64(v_tree_1475_);
lean_dec_ref(v_tree_1475_);
v_code_boxed_1479_ = lean_unbox_uint64(v_code_1476_);
lean_dec_ref(v_code_1476_);
v_res_1480_ = l_Lean_noteTreeBucket___redArg(v_tree_boxed_1478_, v_code_boxed_1479_, v_x_1477_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket(lean_object* v_00_u03b1_1481_, uint64_t v_tree_1482_, uint64_t v_code_1483_, lean_object* v_x_1484_){
_start:
{
lean_object* v___x_1485_; 
v___x_1485_ = l_Lean_noteTreeBucket___redArg(v_tree_1482_, v_code_1483_, v_x_1484_);
return v___x_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeBucket___boxed(lean_object* v_00_u03b1_1486_, lean_object* v_tree_1487_, lean_object* v_code_1488_, lean_object* v_x_1489_){
_start:
{
uint64_t v_tree_boxed_1490_; uint64_t v_code_boxed_1491_; lean_object* v_res_1492_; 
v_tree_boxed_1490_ = lean_unbox_uint64(v_tree_1487_);
lean_dec_ref(v_tree_1487_);
v_code_boxed_1491_ = lean_unbox_uint64(v_code_1488_);
lean_dec_ref(v_code_1488_);
v_res_1492_ = l_Lean_noteTreeBucket(v_00_u03b1_1486_, v_tree_boxed_1490_, v_code_boxed_1491_, v_x_1489_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedNative___boxed(lean_object* v_00_u03b1_1497_, lean_object* v_tree_1498_, lean_object* v_h_1499_, lean_object* v_x_1500_){
_start:
{
uint64_t v_tree_boxed_1501_; uint64_t v_h_boxed_1502_; lean_object* v_res_1503_; 
v_tree_boxed_1501_ = lean_unbox_uint64(v_tree_1498_);
lean_dec_ref(v_tree_1498_);
v_h_boxed_1502_ = lean_unbox_uint64(v_h_1499_);
lean_dec_ref(v_h_1499_);
v_res_1503_ = lean_usage_tree_returned(v_tree_boxed_1501_, v_h_boxed_1502_, v_x_1500_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___redArg(uint64_t v_tree_1504_, lean_object* v_n_1505_, lean_object* v_x_1506_){
_start:
{
uint8_t v___x_1507_; 
v___x_1507_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1507_ == 0)
{
if (lean_obj_tag(v_n_1505_) == 0)
{
uint64_t v___x_1508_; lean_object* v___x_1509_; 
v___x_1508_ = 1723ULL;
v___x_1509_ = lean_usage_tree_returned(v_tree_1504_, v___x_1508_, v_x_1506_);
return v___x_1509_;
}
else
{
uint64_t v_hash_1510_; lean_object* v___x_1511_; 
v_hash_1510_ = lean_ctor_get_uint64(v_n_1505_, sizeof(void*)*2);
v___x_1511_ = lean_usage_tree_returned(v_tree_1504_, v_hash_1510_, v_x_1506_);
return v___x_1511_;
}
}
else
{
return v_x_1506_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___redArg___boxed(lean_object* v_tree_1512_, lean_object* v_n_1513_, lean_object* v_x_1514_){
_start:
{
uint64_t v_tree_boxed_1515_; lean_object* v_res_1516_; 
v_tree_boxed_1515_ = lean_unbox_uint64(v_tree_1512_);
lean_dec_ref(v_tree_1512_);
v_res_1516_ = l_Lean_noteTreeReturned___redArg(v_tree_boxed_1515_, v_n_1513_, v_x_1514_);
lean_dec(v_n_1513_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned(lean_object* v_00_u03b1_1517_, uint64_t v_tree_1518_, lean_object* v_n_1519_, lean_object* v_x_1520_){
_start:
{
lean_object* v___x_1521_; 
v___x_1521_ = l_Lean_noteTreeReturned___redArg(v_tree_1518_, v_n_1519_, v_x_1520_);
return v___x_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturned___boxed(lean_object* v_00_u03b1_1522_, lean_object* v_tree_1523_, lean_object* v_n_1524_, lean_object* v_x_1525_){
_start:
{
uint64_t v_tree_boxed_1526_; lean_object* v_res_1527_; 
v_tree_boxed_1526_ = lean_unbox_uint64(v_tree_1523_);
lean_dec_ref(v_tree_1523_);
v_res_1527_ = l_Lean_noteTreeReturned(v_00_u03b1_1522_, v_tree_boxed_1526_, v_n_1524_, v_x_1525_);
lean_dec(v_n_1524_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___redArg(uint64_t v_tree_1528_, uint64_t v_h_1529_, lean_object* v_x_1530_){
_start:
{
uint8_t v___x_1531_; 
v___x_1531_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; 
v___x_1532_ = lean_usage_tree_returned(v_tree_1528_, v_h_1529_, v_x_1530_);
return v___x_1532_;
}
else
{
return v_x_1530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___redArg___boxed(lean_object* v_tree_1533_, lean_object* v_h_1534_, lean_object* v_x_1535_){
_start:
{
uint64_t v_tree_boxed_1536_; uint64_t v_h_boxed_1537_; lean_object* v_res_1538_; 
v_tree_boxed_1536_ = lean_unbox_uint64(v_tree_1533_);
lean_dec_ref(v_tree_1533_);
v_h_boxed_1537_ = lean_unbox_uint64(v_h_1534_);
lean_dec_ref(v_h_1534_);
v_res_1538_ = l_Lean_noteTreeReturnedId___redArg(v_tree_boxed_1536_, v_h_boxed_1537_, v_x_1535_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId(lean_object* v_00_u03b1_1539_, uint64_t v_tree_1540_, uint64_t v_h_1541_, lean_object* v_x_1542_){
_start:
{
lean_object* v___x_1543_; 
v___x_1543_ = l_Lean_noteTreeReturnedId___redArg(v_tree_1540_, v_h_1541_, v_x_1542_);
return v___x_1543_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeReturnedId___boxed(lean_object* v_00_u03b1_1544_, lean_object* v_tree_1545_, lean_object* v_h_1546_, lean_object* v_x_1547_){
_start:
{
uint64_t v_tree_boxed_1548_; uint64_t v_h_boxed_1549_; lean_object* v_res_1550_; 
v_tree_boxed_1548_ = lean_unbox_uint64(v_tree_1545_);
lean_dec_ref(v_tree_1545_);
v_h_boxed_1549_ = lean_unbox_uint64(v_h_1546_);
lean_dec_ref(v_h_1546_);
v_res_1550_ = l_Lean_noteTreeReturnedId(v_00_u03b1_1544_, v_tree_boxed_1548_, v_h_boxed_1549_, v_x_1547_);
return v_res_1550_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyedNative___boxed(lean_object* v_00_u03b1_1554_, lean_object* v_ext_1555_, lean_object* v_x_1556_){
_start:
{
lean_object* v_res_1557_; 
v_res_1557_ = lean_usage_note_tree_keyed(v_ext_1555_, v_x_1556_);
lean_dec(v_ext_1555_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___redArg(lean_object* v_ext_1558_, lean_object* v_x_1559_){
_start:
{
uint8_t v___x_1560_; 
v___x_1560_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1560_ == 0)
{
lean_object* v___x_1561_; 
v___x_1561_ = lean_usage_note_tree_keyed(v_ext_1558_, v_x_1559_);
return v___x_1561_;
}
else
{
return v_x_1559_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___redArg___boxed(lean_object* v_ext_1562_, lean_object* v_x_1563_){
_start:
{
lean_object* v_res_1564_; 
v_res_1564_ = l_Lean_noteTreeKeyed___redArg(v_ext_1562_, v_x_1563_);
lean_dec(v_ext_1562_);
return v_res_1564_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed(lean_object* v_00_u03b1_1565_, lean_object* v_ext_1566_, lean_object* v_x_1567_){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = l_Lean_noteTreeKeyed___redArg(v_ext_1566_, v_x_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeKeyed___boxed(lean_object* v_00_u03b1_1569_, lean_object* v_ext_1570_, lean_object* v_x_1571_){
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l_Lean_noteTreeKeyed(v_00_u03b1_1569_, v_ext_1570_, v_x_1571_);
lean_dec(v_ext_1570_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeWholeNative___boxed(lean_object* v_00_u03b1_1576_, lean_object* v_tag_1577_, lean_object* v_x_1578_){
_start:
{
uint64_t v_tag_boxed_1579_; lean_object* v_res_1580_; 
v_tag_boxed_1579_ = lean_unbox_uint64(v_tag_1577_);
lean_dec_ref(v_tag_1577_);
v_res_1580_ = lean_usage_note_tree_whole(v_tag_boxed_1579_, v_x_1578_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___redArg(uint64_t v_tag_1581_, lean_object* v_x_1582_){
_start:
{
uint8_t v___x_1583_; 
v___x_1583_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1583_ == 0)
{
uint64_t v___x_1584_; uint8_t v___x_1585_; 
v___x_1584_ = 0ULL;
v___x_1585_ = lean_uint64_dec_eq(v_tag_1581_, v___x_1584_);
if (v___x_1585_ == 0)
{
lean_object* v___x_1586_; 
v___x_1586_ = lean_usage_note_tree_whole(v_tag_1581_, v_x_1582_);
return v___x_1586_;
}
else
{
return v_x_1582_;
}
}
else
{
return v_x_1582_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___redArg___boxed(lean_object* v_tag_1587_, lean_object* v_x_1588_){
_start:
{
uint64_t v_tag_boxed_1589_; lean_object* v_res_1590_; 
v_tag_boxed_1589_ = lean_unbox_uint64(v_tag_1587_);
lean_dec_ref(v_tag_1587_);
v_res_1590_ = l_Lean_noteTreeWhole___redArg(v_tag_boxed_1589_, v_x_1588_);
return v_res_1590_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole(lean_object* v_00_u03b1_1591_, uint64_t v_tag_1592_, lean_object* v_x_1593_){
_start:
{
lean_object* v___x_1594_; 
v___x_1594_ = l_Lean_noteTreeWhole___redArg(v_tag_1592_, v_x_1593_);
return v___x_1594_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeWhole___boxed(lean_object* v_00_u03b1_1595_, lean_object* v_tag_1596_, lean_object* v_x_1597_){
_start:
{
uint64_t v_tag_boxed_1598_; lean_object* v_res_1599_; 
v_tag_boxed_1598_ = lean_unbox_uint64(v_tag_1596_);
lean_dec_ref(v_tag_1596_);
v_res_1599_ = l_Lean_noteTreeWhole(v_00_u03b1_1595_, v_tag_boxed_1598_, v_x_1597_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeNameNative___boxed(lean_object* v_00_u03b1_1603_, lean_object* v_h_1604_, lean_object* v_x_1605_){
_start:
{
uint64_t v_h_boxed_1606_; lean_object* v_res_1607_; 
v_h_boxed_1606_ = lean_unbox_uint64(v_h_1604_);
lean_dec_ref(v_h_1604_);
v_res_1607_ = lean_usage_note_tree_name(v_h_boxed_1606_, v_x_1605_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeName___redArg(lean_object* v_n_1608_, lean_object* v_x_1609_){
_start:
{
uint8_t v___x_1610_; 
v___x_1610_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1610_ == 0)
{
if (lean_obj_tag(v_n_1608_) == 0)
{
uint64_t v___x_1611_; lean_object* v___x_1612_; 
v___x_1611_ = 1723ULL;
v___x_1612_ = lean_usage_note_tree_name(v___x_1611_, v_x_1609_);
return v___x_1612_;
}
else
{
uint64_t v_hash_1613_; lean_object* v___x_1614_; 
v_hash_1613_ = lean_ctor_get_uint64(v_n_1608_, sizeof(void*)*2);
v___x_1614_ = lean_usage_note_tree_name(v_hash_1613_, v_x_1609_);
return v___x_1614_;
}
}
else
{
return v_x_1609_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeName___redArg___boxed(lean_object* v_n_1615_, lean_object* v_x_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l_Lean_noteTreeName___redArg(v_n_1615_, v_x_1616_);
lean_dec(v_n_1615_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeName(lean_object* v_00_u03b1_1618_, lean_object* v_n_1619_, lean_object* v_x_1620_){
_start:
{
lean_object* v___x_1621_; 
v___x_1621_ = l_Lean_noteTreeName___redArg(v_n_1619_, v_x_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeName___boxed(lean_object* v_00_u03b1_1622_, lean_object* v_n_1623_, lean_object* v_x_1624_){
_start:
{
lean_object* v_res_1625_; 
v_res_1625_ = l_Lean_noteTreeName(v_00_u03b1_1622_, v_n_1623_, v_x_1624_);
lean_dec(v_n_1623_);
return v_res_1625_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbolNative___boxed(lean_object* v_00_u03b1_1629_, lean_object* v_h_1630_, lean_object* v_x_1631_){
_start:
{
uint64_t v_h_boxed_1632_; lean_object* v_res_1633_; 
v_h_boxed_1632_ = lean_unbox_uint64(v_h_1630_);
lean_dec_ref(v_h_1630_);
v_res_1633_ = lean_usage_note_tree_symbol(v_h_boxed_1632_, v_x_1631_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___redArg(lean_object* v_n_1634_, lean_object* v_x_1635_){
_start:
{
uint8_t v___x_1636_; 
v___x_1636_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1636_ == 0)
{
if (lean_obj_tag(v_n_1634_) == 0)
{
uint64_t v___x_1637_; lean_object* v___x_1638_; 
v___x_1637_ = 1723ULL;
v___x_1638_ = lean_usage_note_tree_symbol(v___x_1637_, v_x_1635_);
return v___x_1638_;
}
else
{
uint64_t v_hash_1639_; lean_object* v___x_1640_; 
v_hash_1639_ = lean_ctor_get_uint64(v_n_1634_, sizeof(void*)*2);
v___x_1640_ = lean_usage_note_tree_symbol(v_hash_1639_, v_x_1635_);
return v___x_1640_;
}
}
else
{
return v_x_1635_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___redArg___boxed(lean_object* v_n_1641_, lean_object* v_x_1642_){
_start:
{
lean_object* v_res_1643_; 
v_res_1643_ = l_Lean_noteTreeSymbol___redArg(v_n_1641_, v_x_1642_);
lean_dec(v_n_1641_);
return v_res_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol(lean_object* v_00_u03b1_1644_, lean_object* v_n_1645_, lean_object* v_x_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Lean_noteTreeSymbol___redArg(v_n_1645_, v_x_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteTreeSymbol___boxed(lean_object* v_00_u03b1_1648_, lean_object* v_n_1649_, lean_object* v_x_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_Lean_noteTreeSymbol(v_00_u03b1_1648_, v_n_1649_, v_x_1650_);
lean_dec(v_n_1649_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___redArg(lean_object* v_decl_1652_, lean_object* v_x_1653_){
_start:
{
uint8_t v___x_1654_; 
v___x_1654_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1654_ == 0)
{
lean_object* v___x_1655_; 
v___x_1655_ = lean_usage_note_found(v_decl_1652_, v_x_1653_);
return v___x_1655_;
}
else
{
return v_x_1653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___redArg___boxed(lean_object* v_decl_1656_, lean_object* v_x_1657_){
_start:
{
lean_object* v_res_1658_; 
v_res_1658_ = l_Lean_noteSimprocTried___redArg(v_decl_1656_, v_x_1657_);
lean_dec(v_decl_1656_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried(lean_object* v_00_u03b1_1659_, lean_object* v_decl_1660_, lean_object* v_x_1661_){
_start:
{
lean_object* v___x_1662_; 
v___x_1662_ = l_Lean_noteSimprocTried___redArg(v_decl_1660_, v_x_1661_);
return v___x_1662_;
}
}
LEAN_EXPORT lean_object* l_Lean_noteSimprocTried___boxed(lean_object* v_00_u03b1_1663_, lean_object* v_decl_1664_, lean_object* v_x_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l_Lean_noteSimprocTried(v_00_u03b1_1663_, v_decl_1664_, v_x_1665_);
lean_dec(v_decl_1664_);
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_foundNamesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1668_){
_start:
{
lean_object* v_res_1669_; 
v_res_1669_ = lean_usage_found_names();
return v_res_1669_;
}
}
LEAN_EXPORT lean_object* l_Lean_foundNames(){
_start:
{
uint8_t v___x_1671_; 
v___x_1671_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1671_ == 0)
{
lean_object* v___x_1672_; 
v___x_1672_ = lean_usage_found_names();
return v___x_1672_;
}
else
{
lean_object* v___x_1673_; 
v___x_1673_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_1673_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_foundNames___boxed(lean_object* v_a_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l_Lean_foundNames();
return v_res_1675_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_foundAllNative___boxed(lean_object* v_a_00___x40___internal___hyg_1677_){
_start:
{
uint8_t v_res_1678_; lean_object* v_r_1679_; 
v_res_1678_ = lean_usage_found_all();
v_r_1679_ = lean_box(v_res_1678_);
return v_r_1679_;
}
}
LEAN_EXPORT uint8_t l_Lean_foundAll(){
_start:
{
uint8_t v___x_1681_; 
v___x_1681_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1681_ == 0)
{
uint8_t v___x_1682_; 
v___x_1682_ = lean_usage_found_all();
return v___x_1682_;
}
else
{
uint8_t v___x_1683_; 
v___x_1683_ = 0;
return v___x_1683_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_foundAll___boxed(lean_object* v_a_1684_){
_start:
{
uint8_t v_res_1685_; lean_object* v_r_1686_; 
v_res_1685_ = l_Lean_foundAll();
v_r_1686_ = lean_box(v_res_1685_);
return v_r_1686_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadModulesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1688_){
_start:
{
lean_object* v_res_1689_; 
v_res_1689_ = lean_usage_read_modules();
return v_res_1689_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadModules(){
_start:
{
uint8_t v___x_1693_; 
v___x_1693_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1693_ == 0)
{
lean_object* v___x_1694_; 
v___x_1694_ = lean_usage_read_modules();
return v___x_1694_;
}
else
{
lean_object* v___x_1695_; 
v___x_1695_ = ((lean_object*)(l_Lean_usageReadModules___closed__0));
return v___x_1695_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadModules___boxed(lean_object* v_a_1696_){
_start:
{
lean_object* v_res_1697_; 
v_res_1697_ = l_Lean_usageReadModules();
return v_res_1697_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadStatesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1699_){
_start:
{
lean_object* v_res_1700_; 
v_res_1700_ = lean_usage_read_states();
return v_res_1700_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadStates(){
_start:
{
uint8_t v___x_1702_; 
v___x_1702_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1702_ == 0)
{
lean_object* v___x_1703_; 
v___x_1703_ = lean_usage_read_states();
return v___x_1703_;
}
else
{
lean_object* v___x_1704_; 
v___x_1704_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_1704_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadStates___boxed(lean_object* v_a_1705_){
_start:
{
lean_object* v_res_1706_; 
v_res_1706_ = l_Lean_usageReadStates();
return v_res_1706_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadScopesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1708_){
_start:
{
lean_object* v_res_1709_; 
v_res_1709_ = lean_usage_read_scopes();
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadScopes(){
_start:
{
uint8_t v___x_1711_; 
v___x_1711_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1711_ == 0)
{
lean_object* v___x_1712_; 
v___x_1712_ = lean_usage_read_scopes();
return v___x_1712_;
}
else
{
lean_object* v___x_1713_; 
v___x_1713_ = ((lean_object*)(l_Lean_usageReadModules___closed__0));
return v___x_1713_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadScopes___boxed(lean_object* v_a_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Lean_usageReadScopes();
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadInstancesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1717_){
_start:
{
lean_object* v_res_1718_; 
v_res_1718_ = lean_usage_read_instances();
return v_res_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadInstances(){
_start:
{
uint8_t v___x_1720_; 
v___x_1720_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; 
v___x_1721_ = lean_usage_read_instances();
return v___x_1721_;
}
else
{
lean_object* v___x_1722_; 
v___x_1722_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_1722_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadInstances___boxed(lean_object* v_a_1723_){
_start:
{
lean_object* v_res_1724_; 
v_res_1724_ = l_Lean_usageReadInstances();
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageReadHeadersNative___boxed(lean_object* v_a_00___x40___internal___hyg_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = lean_usage_read_headers();
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadHeaders(){
_start:
{
uint8_t v___x_1729_; 
v___x_1729_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; 
v___x_1730_ = lean_usage_read_headers();
return v___x_1730_;
}
else
{
lean_object* v___x_1731_; 
v___x_1731_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_1731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageReadHeaders___boxed(lean_object* v_a_1732_){
_start:
{
lean_object* v_res_1733_; 
v_res_1733_ = l_Lean_usageReadHeaders();
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeQueriesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = lean_usage_tree_queries();
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeQueries(){
_start:
{
uint8_t v___x_1740_; 
v___x_1740_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1740_ == 0)
{
lean_object* v___x_1741_; 
v___x_1741_ = lean_usage_tree_queries();
return v___x_1741_;
}
else
{
lean_object* v___x_1742_; 
v___x_1742_ = ((lean_object*)(l_Lean_usageTreeQueries___closed__0));
return v___x_1742_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeQueries___boxed(lean_object* v_a_1743_){
_start:
{
lean_object* v_res_1744_; 
v_res_1744_ = l_Lean_usageTreeQueries();
return v_res_1744_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeCompleteNative___boxed(lean_object* v_a_00___x40___internal___hyg_1746_){
_start:
{
uint8_t v_res_1747_; lean_object* v_r_1748_; 
v_res_1747_ = lean_usage_tree_complete();
v_r_1748_ = lean_box(v_res_1747_);
return v_r_1748_;
}
}
LEAN_EXPORT uint8_t l_Lean_usageTreeComplete(){
_start:
{
uint8_t v___x_1750_; 
v___x_1750_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1750_ == 0)
{
uint8_t v___x_1751_; 
v___x_1751_ = lean_usage_tree_complete();
return v___x_1751_;
}
else
{
uint8_t v___x_1752_; 
v___x_1752_ = 0;
return v___x_1752_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeComplete___boxed(lean_object* v_a_1753_){
_start:
{
uint8_t v_res_1754_; lean_object* v_r_1755_; 
v_res_1754_ = l_Lean_usageTreeComplete();
v_r_1755_ = lean_box(v_res_1754_);
return v_r_1755_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageTreeWholeReadsNative___boxed(lean_object* v_a_00___x40___internal___hyg_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = lean_usage_tree_whole_reads();
return v_res_1758_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeWholeReads(){
_start:
{
uint8_t v___x_1762_; 
v___x_1762_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1762_ == 0)
{
lean_object* v___x_1763_; 
v___x_1763_ = lean_usage_tree_whole_reads();
return v___x_1763_;
}
else
{
lean_object* v___x_1764_; 
v___x_1764_ = ((lean_object*)(l_Lean_usageTreeWholeReads___closed__0));
return v___x_1764_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageTreeWholeReads___boxed(lean_object* v_a_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l_Lean_usageTreeWholeReads();
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageCommandNative___boxed(lean_object* v_a_00___x40___internal___hyg_1768_){
_start:
{
uint64_t v_res_1769_; lean_object* v_r_1770_; 
v_res_1769_ = lean_usage_command();
v_r_1770_ = lean_box_uint64(v_res_1769_);
return v_r_1770_;
}
}
LEAN_EXPORT uint64_t l_Lean_usageCommand(){
_start:
{
uint8_t v___x_1772_; 
v___x_1772_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1772_ == 0)
{
uint64_t v___x_1773_; 
v___x_1773_ = lean_usage_command();
return v___x_1773_;
}
else
{
uint64_t v___x_1774_; 
v___x_1774_ = 0ULL;
return v___x_1774_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageCommand___boxed(lean_object* v_a_1775_){
_start:
{
uint64_t v_res_1776_; lean_object* v_r_1777_; 
v_res_1776_ = l_Lean_usageCommand();
v_r_1777_ = lean_box_uint64(v_res_1776_);
return v_r_1777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageSetCommandNative___boxed(lean_object* v_cmd_1780_, lean_object* v_a_00___x40___internal___hyg_1781_){
_start:
{
uint64_t v_cmd_boxed_1782_; lean_object* v_res_1783_; 
v_cmd_boxed_1782_ = lean_unbox_uint64(v_cmd_1780_);
lean_dec_ref(v_cmd_1780_);
v_res_1783_ = lean_usage_set_command(v_cmd_boxed_1782_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageSetCommand(uint64_t v_cmd_1784_){
_start:
{
lean_object* v___x_1786_; uint8_t v___x_1787_; 
v___x_1786_ = lean_box(0);
v___x_1787_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1787_ == 0)
{
lean_object* v___x_1788_; 
v___x_1788_ = lean_usage_set_command(v_cmd_1784_);
return v___x_1788_;
}
else
{
return v___x_1786_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageSetCommand___boxed(lean_object* v_cmd_1789_, lean_object* v_a_1790_){
_start:
{
uint64_t v_cmd_boxed_1791_; lean_object* v_res_1792_; 
v_cmd_boxed_1791_ = lean_unbox_uint64(v_cmd_1789_);
lean_dec_ref(v_cmd_1789_);
v_res_1792_ = l_Lean_usageSetCommand(v_cmd_boxed_1791_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__0(lean_object* v_x_1793_){
_start:
{
lean_object* v_fst_1794_; 
v_fst_1794_ = lean_ctor_get(v_x_1793_, 0);
lean_inc(v_fst_1794_);
return v_fst_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__0___boxed(lean_object* v_x_1795_){
_start:
{
lean_object* v_res_1796_; 
v_res_1796_ = l_Lean_withUsageCommand___redArg___lam__0(v_x_1795_);
lean_dec_ref(v_x_1795_);
return v_res_1796_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__1(lean_object* v___x_1797_, lean_object* v_x_1798_){
_start:
{
lean_inc(v___x_1797_);
return v___x_1797_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__1___boxed(lean_object* v___x_1799_, lean_object* v_x_1800_){
_start:
{
lean_object* v_res_1801_; 
v_res_1801_ = l_Lean_withUsageCommand___redArg___lam__1(v___x_1799_, v_x_1800_);
lean_dec(v_x_1800_);
lean_dec(v___x_1799_);
return v_res_1801_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__2(lean_object* v_toFunctor_1802_, uint64_t v_prev_1803_, lean_object* v_inst_1804_, lean_object* v_inst_1805_, lean_object* v_act_1806_, lean_object* v___f_1807_, lean_object* v_____r_1808_){
_start:
{
lean_object* v_map_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___f_1813_; lean_object* v_y_1814_; lean_object* v___x_1815_; 
v_map_1809_ = lean_ctor_get(v_toFunctor_1802_, 0);
lean_inc(v_map_1809_);
lean_dec_ref(v_toFunctor_1802_);
v___x_1810_ = lean_box_uint64(v_prev_1803_);
v___x_1811_ = lean_alloc_closure((void*)(l_Lean_usageSetCommand___boxed), 2, 1);
lean_closure_set(v___x_1811_, 0, v___x_1810_);
v___x_1812_ = lean_apply_2(v_inst_1804_, lean_box(0), v___x_1811_);
v___f_1813_ = lean_alloc_closure((void*)(l_Lean_withUsageCommand___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1813_, 0, v___x_1812_);
v_y_1814_ = lean_apply_4(v_inst_1805_, lean_box(0), lean_box(0), v_act_1806_, v___f_1813_);
v___x_1815_ = lean_apply_4(v_map_1809_, lean_box(0), lean_box(0), v___f_1807_, v_y_1814_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__2___boxed(lean_object* v_toFunctor_1816_, lean_object* v_prev_1817_, lean_object* v_inst_1818_, lean_object* v_inst_1819_, lean_object* v_act_1820_, lean_object* v___f_1821_, lean_object* v_____r_1822_){
_start:
{
uint64_t v_prev_boxed_1823_; lean_object* v_res_1824_; 
v_prev_boxed_1823_ = lean_unbox_uint64(v_prev_1817_);
lean_dec_ref(v_prev_1817_);
v_res_1824_ = l_Lean_withUsageCommand___redArg___lam__2(v_toFunctor_1816_, v_prev_boxed_1823_, v_inst_1818_, v_inst_1819_, v_act_1820_, v___f_1821_, v_____r_1822_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__3(lean_object* v_toFunctor_1825_, lean_object* v_inst_1826_, lean_object* v_inst_1827_, lean_object* v_act_1828_, lean_object* v___f_1829_, uint64_t v_cmd_1830_, lean_object* v_toBind_1831_, uint64_t v_prev_1832_){
_start:
{
lean_object* v___x_1833_; lean_object* v___f_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; 
v___x_1833_ = lean_box_uint64(v_prev_1832_);
lean_inc(v_inst_1826_);
v___f_1834_ = lean_alloc_closure((void*)(l_Lean_withUsageCommand___redArg___lam__2___boxed), 7, 6);
lean_closure_set(v___f_1834_, 0, v_toFunctor_1825_);
lean_closure_set(v___f_1834_, 1, v___x_1833_);
lean_closure_set(v___f_1834_, 2, v_inst_1826_);
lean_closure_set(v___f_1834_, 3, v_inst_1827_);
lean_closure_set(v___f_1834_, 4, v_act_1828_);
lean_closure_set(v___f_1834_, 5, v___f_1829_);
v___x_1835_ = lean_box_uint64(v_cmd_1830_);
v___x_1836_ = lean_alloc_closure((void*)(l_Lean_usageSetCommand___boxed), 2, 1);
lean_closure_set(v___x_1836_, 0, v___x_1835_);
v___x_1837_ = lean_apply_2(v_inst_1826_, lean_box(0), v___x_1836_);
v___x_1838_ = lean_apply_4(v_toBind_1831_, lean_box(0), lean_box(0), v___x_1837_, v___f_1834_);
return v___x_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___lam__3___boxed(lean_object* v_toFunctor_1839_, lean_object* v_inst_1840_, lean_object* v_inst_1841_, lean_object* v_act_1842_, lean_object* v___f_1843_, lean_object* v_cmd_1844_, lean_object* v_toBind_1845_, lean_object* v_prev_1846_){
_start:
{
uint64_t v_cmd_boxed_1847_; uint64_t v_prev_boxed_1848_; lean_object* v_res_1849_; 
v_cmd_boxed_1847_ = lean_unbox_uint64(v_cmd_1844_);
lean_dec_ref(v_cmd_1844_);
v_prev_boxed_1848_ = lean_unbox_uint64(v_prev_1846_);
lean_dec_ref(v_prev_1846_);
v_res_1849_ = l_Lean_withUsageCommand___redArg___lam__3(v_toFunctor_1839_, v_inst_1840_, v_inst_1841_, v_act_1842_, v___f_1843_, v_cmd_boxed_1847_, v_toBind_1845_, v_prev_boxed_1848_);
return v_res_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg(lean_object* v_inst_1851_, lean_object* v_inst_1852_, lean_object* v_inst_1853_, uint64_t v_cmd_1854_, lean_object* v_act_1855_){
_start:
{
lean_object* v_toApplicative_1856_; lean_object* v_toBind_1857_; lean_object* v_toFunctor_1858_; lean_object* v___f_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___f_1863_; lean_object* v___x_1864_; 
v_toApplicative_1856_ = lean_ctor_get(v_inst_1851_, 0);
lean_inc_ref(v_toApplicative_1856_);
v_toBind_1857_ = lean_ctor_get(v_inst_1851_, 1);
lean_inc_n(v_toBind_1857_, 2);
lean_dec_ref(v_inst_1851_);
v_toFunctor_1858_ = lean_ctor_get(v_toApplicative_1856_, 0);
lean_inc_ref(v_toFunctor_1858_);
lean_dec_ref(v_toApplicative_1856_);
v___f_1859_ = ((lean_object*)(l_Lean_withUsageCommand___redArg___closed__0));
v___x_1860_ = lean_alloc_closure((void*)(l_Lean_usageCommand___boxed), 1, 0);
lean_inc(v_inst_1853_);
v___x_1861_ = lean_apply_2(v_inst_1853_, lean_box(0), v___x_1860_);
v___x_1862_ = lean_box_uint64(v_cmd_1854_);
v___f_1863_ = lean_alloc_closure((void*)(l_Lean_withUsageCommand___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_1863_, 0, v_toFunctor_1858_);
lean_closure_set(v___f_1863_, 1, v_inst_1853_);
lean_closure_set(v___f_1863_, 2, v_inst_1852_);
lean_closure_set(v___f_1863_, 3, v_act_1855_);
lean_closure_set(v___f_1863_, 4, v___f_1859_);
lean_closure_set(v___f_1863_, 5, v___x_1862_);
lean_closure_set(v___f_1863_, 6, v_toBind_1857_);
v___x_1864_ = lean_apply_4(v_toBind_1857_, lean_box(0), lean_box(0), v___x_1861_, v___f_1863_);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___redArg___boxed(lean_object* v_inst_1865_, lean_object* v_inst_1866_, lean_object* v_inst_1867_, lean_object* v_cmd_1868_, lean_object* v_act_1869_){
_start:
{
uint64_t v_cmd_boxed_1870_; lean_object* v_res_1871_; 
v_cmd_boxed_1870_ = lean_unbox_uint64(v_cmd_1868_);
lean_dec_ref(v_cmd_1868_);
v_res_1871_ = l_Lean_withUsageCommand___redArg(v_inst_1865_, v_inst_1866_, v_inst_1867_, v_cmd_boxed_1870_, v_act_1869_);
return v_res_1871_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand(lean_object* v_m_1872_, lean_object* v_00_u03b1_1873_, lean_object* v_inst_1874_, lean_object* v_inst_1875_, lean_object* v_inst_1876_, uint64_t v_cmd_1877_, lean_object* v_act_1878_){
_start:
{
lean_object* v_toApplicative_1879_; lean_object* v_toBind_1880_; lean_object* v_toFunctor_1881_; lean_object* v___f_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___f_1886_; lean_object* v___x_1887_; 
v_toApplicative_1879_ = lean_ctor_get(v_inst_1874_, 0);
lean_inc_ref(v_toApplicative_1879_);
v_toBind_1880_ = lean_ctor_get(v_inst_1874_, 1);
lean_inc_n(v_toBind_1880_, 2);
lean_dec_ref(v_inst_1874_);
v_toFunctor_1881_ = lean_ctor_get(v_toApplicative_1879_, 0);
lean_inc_ref(v_toFunctor_1881_);
lean_dec_ref(v_toApplicative_1879_);
v___f_1882_ = ((lean_object*)(l_Lean_withUsageCommand___redArg___closed__0));
v___x_1883_ = lean_alloc_closure((void*)(l_Lean_usageCommand___boxed), 1, 0);
lean_inc(v_inst_1876_);
v___x_1884_ = lean_apply_2(v_inst_1876_, lean_box(0), v___x_1883_);
v___x_1885_ = lean_box_uint64(v_cmd_1877_);
v___f_1886_ = lean_alloc_closure((void*)(l_Lean_withUsageCommand___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_1886_, 0, v_toFunctor_1881_);
lean_closure_set(v___f_1886_, 1, v_inst_1876_);
lean_closure_set(v___f_1886_, 2, v_inst_1875_);
lean_closure_set(v___f_1886_, 3, v_act_1878_);
lean_closure_set(v___f_1886_, 4, v___f_1882_);
lean_closure_set(v___f_1886_, 5, v___x_1885_);
lean_closure_set(v___f_1886_, 6, v_toBind_1880_);
v___x_1887_ = lean_apply_4(v_toBind_1880_, lean_box(0), lean_box(0), v___x_1884_, v___f_1886_);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_withUsageCommand___boxed(lean_object* v_m_1888_, lean_object* v_00_u03b1_1889_, lean_object* v_inst_1890_, lean_object* v_inst_1891_, lean_object* v_inst_1892_, lean_object* v_cmd_1893_, lean_object* v_act_1894_){
_start:
{
uint64_t v_cmd_boxed_1895_; lean_object* v_res_1896_; 
v_cmd_boxed_1895_ = lean_unbox_uint64(v_cmd_1893_);
lean_dec_ref(v_cmd_1893_);
v_res_1896_ = l_Lean_withUsageCommand(v_m_1888_, v_00_u03b1_1889_, v_inst_1890_, v_inst_1891_, v_inst_1892_, v_cmd_boxed_1895_, v_act_1894_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_attributedReadsNative___boxed(lean_object* v_a_00___x40___internal___hyg_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = lean_usage_attributed_reads();
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0(size_t v_sz_1900_, size_t v_i_1901_, lean_object* v_bs_1902_){
_start:
{
uint8_t v___x_1903_; 
v___x_1903_ = lean_usize_dec_lt(v_i_1901_, v_sz_1900_);
if (v___x_1903_ == 0)
{
return v_bs_1902_;
}
else
{
lean_object* v_v_1904_; lean_object* v_snd_1905_; lean_object* v_snd_1906_; lean_object* v_fst_1907_; lean_object* v_fst_1908_; lean_object* v_fst_1909_; lean_object* v_snd_1910_; lean_object* v___x_1911_; lean_object* v_bs_x27_1912_; lean_object* v___x_1913_; uint64_t v___x_1914_; uint8_t v___x_1915_; size_t v___x_1916_; size_t v___x_1917_; lean_object* v___x_1918_; 
v_v_1904_ = lean_array_uget_borrowed(v_bs_1902_, v_i_1901_);
v_snd_1905_ = lean_ctor_get(v_v_1904_, 1);
v_snd_1906_ = lean_ctor_get(v_snd_1905_, 1);
v_fst_1907_ = lean_ctor_get(v_v_1904_, 0);
lean_inc(v_fst_1907_);
v_fst_1908_ = lean_ctor_get(v_snd_1905_, 0);
lean_inc(v_fst_1908_);
v_fst_1909_ = lean_ctor_get(v_snd_1906_, 0);
lean_inc(v_fst_1909_);
v_snd_1910_ = lean_ctor_get(v_snd_1906_, 1);
lean_inc(v_snd_1910_);
v___x_1911_ = lean_unsigned_to_nat(0u);
v_bs_x27_1912_ = lean_array_uset(v_bs_1902_, v_i_1901_, v___x_1911_);
v___x_1913_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_1913_, 0, v_fst_1909_);
lean_ctor_set(v___x_1913_, 1, v_snd_1910_);
v___x_1914_ = lean_unbox_uint64(v_fst_1907_);
lean_dec(v_fst_1907_);
lean_ctor_set_uint64(v___x_1913_, sizeof(void*)*2, v___x_1914_);
v___x_1915_ = lean_unbox(v_fst_1908_);
lean_dec(v_fst_1908_);
lean_ctor_set_uint8(v___x_1913_, sizeof(void*)*2 + 8, v___x_1915_);
v___x_1916_ = ((size_t)1ULL);
v___x_1917_ = lean_usize_add(v_i_1901_, v___x_1916_);
v___x_1918_ = lean_array_uset(v_bs_x27_1912_, v_i_1901_, v___x_1913_);
v_i_1901_ = v___x_1917_;
v_bs_1902_ = v___x_1918_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0___boxed(lean_object* v_sz_1920_, lean_object* v_i_1921_, lean_object* v_bs_1922_){
_start:
{
size_t v_sz_boxed_1923_; size_t v_i_boxed_1924_; lean_object* v_res_1925_; 
v_sz_boxed_1923_ = lean_unbox_usize(v_sz_1920_);
lean_dec(v_sz_1920_);
v_i_boxed_1924_ = lean_unbox_usize(v_i_1921_);
lean_dec(v_i_1921_);
v_res_1925_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0(v_sz_boxed_1923_, v_i_boxed_1924_, v_bs_1922_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Lean_attributedReads(){
_start:
{
uint8_t v___x_1929_; 
v___x_1929_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1929_ == 0)
{
lean_object* v___x_1930_; size_t v_sz_1931_; size_t v___x_1932_; lean_object* v___x_1933_; 
v___x_1930_ = lean_usage_attributed_reads();
v_sz_1931_ = lean_array_size(v___x_1930_);
v___x_1932_ = ((size_t)0ULL);
v___x_1933_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_attributedReads_spec__0(v_sz_1931_, v___x_1932_, v___x_1930_);
return v___x_1933_;
}
else
{
lean_object* v___x_1934_; 
v___x_1934_ = ((lean_object*)(l_Lean_attributedReads___closed__0));
return v___x_1934_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_attributedReads___boxed(lean_object* v_a_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l_Lean_attributedReads();
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_usageCommandTimesNative___boxed(lean_object* v_a_00___x40___internal___hyg_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = lean_usage_command_times();
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l_Lean_usageCommandTimes(){
_start:
{
uint8_t v___x_1943_; 
v___x_1943_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1943_ == 0)
{
lean_object* v___x_1944_; 
v___x_1944_ = lean_usage_command_times();
return v___x_1944_;
}
else
{
lean_object* v___x_1945_; 
v___x_1945_ = ((lean_object*)(l_Lean_usageCommandTimes___closed__0));
return v___x_1945_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_usageCommandTimes___boxed(lean_object* v_a_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_Lean_usageCommandTimes();
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1949_ = 0;
v___x_1950_ = lean_box(v___x_1949_);
v___x_1951_ = lean_st_mk_ref(v___x_1950_);
v___x_1952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1951_);
return v___x_1952_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2____boxed(lean_object* v_a_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2_();
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordCompilerCode(){
_start:
{
lean_object* v___x_1956_; uint8_t v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1956_ = l___private_Lean_Util_UsedByChecks_0__Lean_compilerCodeRef;
v___x_1957_ = 1;
v___x_1958_ = lean_box(0);
v___x_1959_ = lean_box(v___x_1957_);
v___x_1960_ = lean_st_ref_swap(v___x_1956_, v___x_1959_);
lean_dec(v___x_1960_);
return v___x_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordCompilerCode___boxed(lean_object* v_a_1961_){
_start:
{
lean_object* v_res_1962_; 
v_res_1962_ = l_Lean_recordCompilerCode();
return v_res_1962_;
}
}
LEAN_EXPORT uint8_t l_Lean_compilerCodeSeen(){
_start:
{
lean_object* v___x_1964_; lean_object* v___x_1965_; uint8_t v___x_1966_; 
v___x_1964_ = l___private_Lean_Util_UsedByChecks_0__Lean_compilerCodeRef;
v___x_1965_ = lean_st_ref_get(v___x_1964_);
v___x_1966_ = lean_unbox(v___x_1965_);
lean_dec(v___x_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_compilerCodeSeen___boxed(lean_object* v_a_1967_){
_start:
{
uint8_t v_res_1968_; lean_object* v_r_1969_; 
v_res_1968_ = l_Lean_compilerCodeSeen();
v_r_1969_ = lean_box(v_res_1968_);
return v_r_1969_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_toolchainStartupNative___boxed(lean_object* v_a_00___x40___internal___hyg_1971_){
_start:
{
uint8_t v_res_1972_; lean_object* v_r_1973_; 
v_res_1972_ = lean_io_toolchain_startup();
v_r_1973_ = lean_box(v_res_1972_);
return v_r_1973_;
}
}
LEAN_EXPORT uint8_t l_Lean_toolchainStartup(){
_start:
{
uint8_t v___x_1975_; 
v___x_1975_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_1975_ == 0)
{
uint8_t v___x_1976_; 
v___x_1976_ = lean_io_toolchain_startup();
return v___x_1976_;
}
else
{
uint8_t v___x_1977_; 
v___x_1977_ = 0;
return v___x_1977_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_toolchainStartup___boxed(lean_object* v_a_1978_){
_start:
{
uint8_t v_res_1979_; lean_object* v_r_1980_; 
v_res_1979_ = l_Lean_toolchainStartup();
v_r_1980_ = lean_box(v_res_1979_);
return v_r_1980_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordIfCompiling(lean_object* v_opts_1985_){
_start:
{
lean_object* v_map_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; 
v_map_1989_ = lean_ctor_get(v_opts_1985_, 0);
v___x_1990_ = ((lean_object*)(l_Lean_inCompileOption));
v___x_1991_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1989_, v___x_1990_);
if (lean_obj_tag(v___x_1991_) == 0)
{
goto v___jp_1987_;
}
else
{
lean_object* v_val_1992_; 
v_val_1992_ = lean_ctor_get(v___x_1991_, 0);
lean_inc(v_val_1992_);
lean_dec_ref_known(v___x_1991_, 1);
if (lean_obj_tag(v_val_1992_) == 1)
{
uint8_t v_v_1993_; 
v_v_1993_ = lean_ctor_get_uint8(v_val_1992_, 0);
lean_dec_ref_known(v_val_1992_, 0);
if (v_v_1993_ == 0)
{
goto v___jp_1987_;
}
else
{
lean_object* v___x_1994_; 
v___x_1994_ = l_Lean_recordCompilerCode();
return v___x_1994_;
}
}
else
{
lean_dec(v_val_1992_);
goto v___jp_1987_;
}
}
v___jp_1987_:
{
lean_object* v___x_1988_; 
v___x_1988_ = lean_box(0);
return v___x_1988_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordIfCompiling___boxed(lean_object* v_opts_1995_, lean_object* v_a_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l_Lean_recordIfCompiling(v_opts_1995_);
lean_dec_ref(v_opts_1995_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; 
v___x_1999_ = l_Lean_NameSet_empty;
v___x_2000_ = lean_st_mk_ref(v___x_1999_);
v___x_2001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
return v___x_2001_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2____boxed(lean_object* v_a_2002_){
_start:
{
lean_object* v_res_2003_; 
v_res_2003_ = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2_();
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0(lean_object* v_as_2004_, size_t v_i_2005_, size_t v_stop_2006_, lean_object* v_b_2007_){
_start:
{
uint8_t v___x_2008_; 
v___x_2008_ = lean_usize_dec_eq(v_i_2005_, v_stop_2006_);
if (v___x_2008_ == 0)
{
lean_object* v___x_2009_; lean_object* v___x_2010_; size_t v___x_2011_; size_t v___x_2012_; 
v___x_2009_ = lean_array_uget_borrowed(v_as_2004_, v_i_2005_);
lean_inc(v___x_2009_);
v___x_2010_ = l_Lean_NameSet_insert(v_b_2007_, v___x_2009_);
v___x_2011_ = ((size_t)1ULL);
v___x_2012_ = lean_usize_add(v_i_2005_, v___x_2011_);
v_i_2005_ = v___x_2012_;
v_b_2007_ = v___x_2010_;
goto _start;
}
else
{
return v_b_2007_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0___boxed(lean_object* v_as_2014_, lean_object* v_i_2015_, lean_object* v_stop_2016_, lean_object* v_b_2017_){
_start:
{
size_t v_i_boxed_2018_; size_t v_stop_boxed_2019_; lean_object* v_res_2020_; 
v_i_boxed_2018_ = lean_unbox_usize(v_i_2015_);
lean_dec(v_i_2015_);
v_stop_boxed_2019_ = lean_unbox_usize(v_stop_2016_);
lean_dec(v_stop_2016_);
v_res_2020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0(v_as_2014_, v_i_boxed_2018_, v_stop_boxed_2019_, v_b_2017_);
lean_dec_ref(v_as_2014_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordHintsIfCompiling(lean_object* v_opts_2021_, lean_object* v_hints_2022_){
_start:
{
lean_object* v_map_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; 
v_map_2026_ = lean_ctor_get(v_opts_2021_, 0);
v___x_2027_ = ((lean_object*)(l_Lean_inCompileOption));
v___x_2028_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2026_, v___x_2027_);
if (lean_obj_tag(v___x_2028_) == 0)
{
goto v___jp_2024_;
}
else
{
lean_object* v_val_2029_; 
v_val_2029_ = lean_ctor_get(v___x_2028_, 0);
lean_inc(v_val_2029_);
lean_dec_ref_known(v___x_2028_, 1);
if (lean_obj_tag(v_val_2029_) == 1)
{
uint8_t v_v_2030_; 
v_v_2030_ = lean_ctor_get_uint8(v_val_2029_, 0);
lean_dec_ref_known(v_val_2029_, 0);
if (v_v_2030_ == 0)
{
goto v___jp_2024_;
}
else
{
lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2031_ = l___private_Lean_Util_UsedByChecks_0__Lean_compileHintsRef;
v___x_2032_ = lean_st_ref_take(v___x_2031_);
v___x_2033_ = lean_unsigned_to_nat(0u);
v___x_2034_ = lean_array_get_size(v_hints_2022_);
v___x_2035_ = lean_nat_dec_lt(v___x_2033_, v___x_2034_);
if (v___x_2035_ == 0)
{
lean_object* v___x_2036_; 
v___x_2036_ = lean_st_ref_put(v___x_2031_, v___x_2032_);
return v___x_2036_;
}
else
{
size_t v___x_2037_; size_t v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; 
v___x_2037_ = ((size_t)0ULL);
v___x_2038_ = lean_usize_of_nat(v___x_2034_);
v___x_2039_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_recordHintsIfCompiling_spec__0(v_hints_2022_, v___x_2037_, v___x_2038_, v___x_2032_);
v___x_2040_ = lean_st_ref_put(v___x_2031_, v___x_2039_);
return v___x_2040_;
}
}
}
else
{
lean_dec(v_val_2029_);
goto v___jp_2024_;
}
}
v___jp_2024_:
{
lean_object* v___x_2025_; 
v___x_2025_ = lean_box(0);
return v___x_2025_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordHintsIfCompiling___boxed(lean_object* v_opts_2041_, lean_object* v_hints_2042_, lean_object* v_a_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_Lean_recordHintsIfCompiling(v_opts_2041_, v_hints_2042_);
lean_dec_ref(v_hints_2042_);
lean_dec_ref(v_opts_2041_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Lean_compileHints(){
_start:
{
lean_object* v___x_2046_; lean_object* v___x_2047_; 
v___x_2046_ = l___private_Lean_Util_UsedByChecks_0__Lean_compileHintsRef;
v___x_2047_ = lean_st_ref_get(v___x_2046_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_compileHints___boxed(lean_object* v_a_2048_){
_start:
{
lean_object* v_res_2049_; 
v_res_2049_ = l_Lean_compileHints();
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprConsts___boxed(lean_object* v_e_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = lean_usage_expr_consts(v_e_2051_);
lean_dec_ref(v_e_2051_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1(lean_object* v_x_2053_, lean_object* v_x_2054_){
_start:
{
if (lean_obj_tag(v_x_2054_) == 0)
{
return v_x_2053_;
}
else
{
lean_object* v_head_2055_; lean_object* v_tail_2056_; lean_object* v_type_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
v_head_2055_ = lean_ctor_get(v_x_2054_, 0);
v_tail_2056_ = lean_ctor_get(v_x_2054_, 1);
v_type_2057_ = lean_ctor_get(v_head_2055_, 1);
v___x_2058_ = lean_usage_expr_consts(v_type_2057_);
v___x_2059_ = l_Array_append___redArg(v_x_2053_, v___x_2058_);
lean_dec_ref(v___x_2058_);
v_x_2053_ = v___x_2059_;
v_x_2054_ = v_tail_2056_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1___boxed(lean_object* v_x_2061_, lean_object* v_x_2062_){
_start:
{
lean_object* v_res_2063_; 
v_res_2063_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1(v_x_2061_, v_x_2062_);
lean_dec(v_x_2062_);
return v_res_2063_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0(lean_object* v_x_2064_, lean_object* v_x_2065_){
_start:
{
if (lean_obj_tag(v_x_2065_) == 0)
{
return v_x_2064_;
}
else
{
lean_object* v_head_2066_; lean_object* v_tail_2067_; lean_object* v_type_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; 
v_head_2066_ = lean_ctor_get(v_x_2065_, 0);
v_tail_2067_ = lean_ctor_get(v_x_2065_, 1);
v_type_2068_ = lean_ctor_get(v_head_2066_, 1);
v___x_2069_ = lean_usage_expr_consts(v_type_2068_);
v___x_2070_ = l_Array_append___redArg(v_x_2064_, v___x_2069_);
lean_dec_ref(v___x_2069_);
v___x_2071_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0_spec__1(v___x_2070_, v_tail_2067_);
return v___x_2071_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0___boxed(lean_object* v_x_2072_, lean_object* v_x_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0(v_x_2072_, v_x_2073_);
lean_dec(v_x_2073_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4(lean_object* v_x_2075_, lean_object* v_x_2076_){
_start:
{
if (lean_obj_tag(v_x_2076_) == 0)
{
return v_x_2075_;
}
else
{
lean_object* v_head_2077_; lean_object* v_tail_2078_; lean_object* v_type_2079_; lean_object* v_ctors_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
v_head_2077_ = lean_ctor_get(v_x_2076_, 0);
v_tail_2078_ = lean_ctor_get(v_x_2076_, 1);
v_type_2079_ = lean_ctor_get(v_head_2077_, 1);
v_ctors_2080_ = lean_ctor_get(v_head_2077_, 2);
v___x_2081_ = lean_usage_expr_consts(v_type_2079_);
v___x_2082_ = l_Array_append___redArg(v_x_2075_, v___x_2081_);
lean_dec_ref(v___x_2081_);
v___x_2083_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0(v___x_2082_, v_ctors_2080_);
v_x_2075_ = v___x_2083_;
v_x_2076_ = v_tail_2078_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4___boxed(lean_object* v_x_2085_, lean_object* v_x_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4(v_x_2085_, v_x_2086_);
lean_dec(v_x_2086_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2(lean_object* v_x_2088_, lean_object* v_x_2089_){
_start:
{
if (lean_obj_tag(v_x_2089_) == 0)
{
return v_x_2088_;
}
else
{
lean_object* v_head_2090_; lean_object* v_tail_2091_; lean_object* v_type_2092_; lean_object* v_ctors_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; 
v_head_2090_ = lean_ctor_get(v_x_2089_, 0);
v_tail_2091_ = lean_ctor_get(v_x_2089_, 1);
v_type_2092_ = lean_ctor_get(v_head_2090_, 1);
v_ctors_2093_ = lean_ctor_get(v_head_2090_, 2);
v___x_2094_ = lean_usage_expr_consts(v_type_2092_);
v___x_2095_ = l_Array_append___redArg(v_x_2088_, v___x_2094_);
lean_dec_ref(v___x_2094_);
v___x_2096_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__0(v___x_2095_, v_ctors_2093_);
v___x_2097_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2_spec__4(v___x_2096_, v_tail_2091_);
return v___x_2097_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2___boxed(lean_object* v_x_2098_, lean_object* v_x_2099_){
_start:
{
lean_object* v_res_2100_; 
v_res_2100_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2(v_x_2098_, v_x_2099_);
lean_dec(v_x_2099_);
return v_res_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(lean_object* v_acc_2101_, lean_object* v_e_2102_){
_start:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2103_ = lean_usage_expr_consts(v_e_2102_);
v___x_2104_ = l_Array_append___redArg(v_acc_2101_, v___x_2103_);
lean_dec_ref(v___x_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0___boxed(lean_object* v_acc_2105_, lean_object* v_e_2106_){
_start:
{
lean_object* v_res_2107_; 
v_res_2107_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v_acc_2105_, v_e_2106_);
lean_dec_ref(v_e_2106_);
return v_res_2107_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1(lean_object* v_x_2108_, lean_object* v_x_2109_){
_start:
{
if (lean_obj_tag(v_x_2109_) == 0)
{
return v_x_2108_;
}
else
{
lean_object* v_head_2110_; lean_object* v_toConstantVal_2111_; lean_object* v_tail_2112_; lean_object* v_value_2113_; lean_object* v_type_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
v_head_2110_ = lean_ctor_get(v_x_2109_, 0);
v_toConstantVal_2111_ = lean_ctor_get(v_head_2110_, 0);
v_tail_2112_ = lean_ctor_get(v_x_2109_, 1);
v_value_2113_ = lean_ctor_get(v_head_2110_, 1);
v_type_2114_ = lean_ctor_get(v_toConstantVal_2111_, 2);
v___x_2115_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v_x_2108_, v_type_2114_);
v___x_2116_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v___x_2115_, v_value_2113_);
v_x_2108_ = v___x_2116_;
v_x_2109_ = v_tail_2112_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1___boxed(lean_object* v_x_2118_, lean_object* v_x_2119_){
_start:
{
lean_object* v_res_2120_; 
v_res_2120_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1(v_x_2118_, v_x_2119_);
lean_dec(v_x_2119_);
return v_res_2120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0(lean_object* v_d_2121_, lean_object* v_a_2122_){
_start:
{
switch(lean_obj_tag(v_d_2121_))
{
case 0:
{
lean_object* v_val_2123_; lean_object* v_toConstantVal_2124_; lean_object* v_type_2125_; lean_object* v___x_2126_; 
v_val_2123_ = lean_ctor_get(v_d_2121_, 0);
v_toConstantVal_2124_ = lean_ctor_get(v_val_2123_, 0);
v_type_2125_ = lean_ctor_get(v_toConstantVal_2124_, 2);
v___x_2126_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v_a_2122_, v_type_2125_);
return v___x_2126_;
}
case 4:
{
return v_a_2122_;
}
case 5:
{
lean_object* v_defns_2127_; lean_object* v___x_2128_; 
v_defns_2127_ = lean_ctor_get(v_d_2121_, 0);
v___x_2128_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__1(v_a_2122_, v_defns_2127_);
return v___x_2128_;
}
case 6:
{
lean_object* v_types_2129_; lean_object* v___x_2130_; 
v_types_2129_ = lean_ctor_get(v_d_2121_, 2);
v___x_2130_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0_spec__2(v_a_2122_, v_types_2129_);
return v___x_2130_;
}
default: 
{
lean_object* v_val_2131_; lean_object* v_toConstantVal_2132_; lean_object* v_value_2133_; lean_object* v_type_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v_val_2131_ = lean_ctor_get(v_d_2121_, 0);
v_toConstantVal_2132_ = lean_ctor_get(v_val_2131_, 0);
v_value_2133_ = lean_ctor_get(v_val_2131_, 1);
v_type_2134_ = lean_ctor_get(v_toConstantVal_2132_, 2);
v___x_2135_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v_a_2122_, v_type_2134_);
v___x_2136_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___lam__0(v___x_2135_, v_value_2133_);
return v___x_2136_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0___boxed(lean_object* v_d_2137_, lean_object* v_a_2138_){
_start:
{
lean_object* v_res_2139_; 
v_res_2139_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0(v_d_2137_, v_a_2138_);
lean_dec(v_d_2137_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1(lean_object* v_as_2140_, size_t v_sz_2141_, size_t v_i_2142_, lean_object* v_b_2143_){
_start:
{
uint8_t v___x_2145_; 
v___x_2145_ = lean_usize_dec_lt(v_i_2142_, v_sz_2141_);
if (v___x_2145_ == 0)
{
return v_b_2143_;
}
else
{
lean_object* v___x_2146_; lean_object* v_val_2148_; lean_object* v_a_2156_; uint8_t v___x_2157_; 
v___x_2146_ = lean_box(0);
v_a_2156_ = lean_array_uget_borrowed(v_as_2140_, v_i_2142_);
v___x_2157_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2157_ == 0)
{
lean_object* v___x_2158_; 
v___x_2158_ = lean_usage_keep(v_a_2156_);
v_val_2148_ = v___x_2158_;
goto v___jp_2147_;
}
else
{
lean_inc(v_a_2156_);
v_val_2148_ = v_a_2156_;
goto v___jp_2147_;
}
v___jp_2147_:
{
lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; size_t v___x_2153_; size_t v___x_2154_; 
v___x_2149_ = l___private_Lean_Util_UsedByChecks_0__Lean_declConstsRef;
v___x_2150_ = lean_st_ref_take(v___x_2149_);
v___x_2151_ = l_Lean_NameSet_insert(v___x_2150_, v_val_2148_);
v___x_2152_ = lean_st_ref_put(v___x_2149_, v___x_2151_);
v___x_2153_ = ((size_t)1ULL);
v___x_2154_ = lean_usize_add(v_i_2142_, v___x_2153_);
v_i_2142_ = v___x_2154_;
v_b_2143_ = v___x_2146_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1___boxed(lean_object* v_as_2159_, lean_object* v_sz_2160_, lean_object* v_i_2161_, lean_object* v_b_2162_, lean_object* v___y_2163_){
_start:
{
size_t v_sz_boxed_2164_; size_t v_i_boxed_2165_; lean_object* v_res_2166_; 
v_sz_boxed_2164_ = lean_unbox_usize(v_sz_2160_);
lean_dec(v_sz_2160_);
v_i_boxed_2165_ = lean_unbox_usize(v_i_2161_);
lean_dec(v_i_2161_);
v_res_2166_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1(v_as_2159_, v_sz_boxed_2164_, v_i_boxed_2165_, v_b_2162_);
lean_dec_ref(v_as_2159_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore(lean_object* v_decl_2167_){
_start:
{
lean_object* v___x_2169_; lean_object* v_names_2170_; lean_object* v___x_2171_; size_t v_sz_2172_; size_t v___x_2173_; lean_object* v___x_2174_; 
v___x_2169_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
v_names_2170_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__0(v_decl_2167_, v___x_2169_);
v___x_2171_ = lean_box(0);
v_sz_2172_ = lean_array_size(v_names_2170_);
v___x_2173_ = ((size_t)0ULL);
v___x_2174_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore_spec__1(v_names_2170_, v_sz_2172_, v___x_2173_, v___x_2171_);
lean_dec_ref(v_names_2170_);
return v___x_2171_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore___boxed(lean_object* v_decl_2175_, lean_object* v_a_2176_){
_start:
{
lean_object* v_res_2177_; 
v_res_2177_ = l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore(v_decl_2175_);
lean_dec(v_decl_2175_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_noteSealConstsNative___boxed(lean_object* v_e_2180_, lean_object* v_a_00___x40___internal___hyg_2181_){
_start:
{
lean_object* v_res_2182_; 
v_res_2182_ = lean_usage_seal_consts(v_e_2180_);
lean_dec_ref(v_e_2180_);
return v_res_2182_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0(lean_object* v_x_2183_, lean_object* v_x_2184_){
_start:
{
if (lean_obj_tag(v_x_2184_) == 0)
{
return v_x_2183_;
}
else
{
lean_object* v_head_2186_; lean_object* v_tail_2187_; lean_object* v_type_2188_; lean_object* v___x_2189_; 
v_head_2186_ = lean_ctor_get(v_x_2184_, 0);
v_tail_2187_ = lean_ctor_get(v_x_2184_, 1);
v_type_2188_ = lean_ctor_get(v_head_2186_, 1);
v___x_2189_ = lean_usage_seal_consts(v_type_2188_);
v_x_2183_ = v___x_2189_;
v_x_2184_ = v_tail_2187_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0___boxed(lean_object* v_x_2191_, lean_object* v_x_2192_, lean_object* v___y_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0(v_x_2191_, v_x_2192_);
lean_dec(v_x_2192_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2(lean_object* v_x_2195_, lean_object* v_x_2196_){
_start:
{
if (lean_obj_tag(v_x_2196_) == 0)
{
return v_x_2195_;
}
else
{
lean_object* v_head_2198_; lean_object* v_tail_2199_; lean_object* v_type_2200_; lean_object* v_ctors_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v_head_2198_ = lean_ctor_get(v_x_2196_, 0);
v_tail_2199_ = lean_ctor_get(v_x_2196_, 1);
v_type_2200_ = lean_ctor_get(v_head_2198_, 1);
v_ctors_2201_ = lean_ctor_get(v_head_2198_, 2);
v___x_2202_ = lean_usage_seal_consts(v_type_2200_);
v___x_2203_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__0(v___x_2202_, v_ctors_2201_);
v_x_2195_ = v___x_2203_;
v_x_2196_ = v_tail_2199_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2___boxed(lean_object* v_x_2205_, lean_object* v_x_2206_, lean_object* v___y_2207_){
_start:
{
lean_object* v_res_2208_; 
v_res_2208_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2(v_x_2205_, v_x_2206_);
lean_dec(v_x_2206_);
return v_res_2208_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1(lean_object* v_x_2209_, lean_object* v_x_2210_){
_start:
{
if (lean_obj_tag(v_x_2210_) == 0)
{
return v_x_2209_;
}
else
{
lean_object* v_head_2212_; lean_object* v_toConstantVal_2213_; lean_object* v_tail_2214_; lean_object* v_value_2215_; lean_object* v_type_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
v_head_2212_ = lean_ctor_get(v_x_2210_, 0);
v_toConstantVal_2213_ = lean_ctor_get(v_head_2212_, 0);
v_tail_2214_ = lean_ctor_get(v_x_2210_, 1);
v_value_2215_ = lean_ctor_get(v_head_2212_, 1);
v_type_2216_ = lean_ctor_get(v_toConstantVal_2213_, 2);
v___x_2217_ = lean_usage_seal_consts(v_type_2216_);
v___x_2218_ = lean_usage_seal_consts(v_value_2215_);
v_x_2209_ = v___x_2218_;
v_x_2210_ = v_tail_2214_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1___boxed(lean_object* v_x_2220_, lean_object* v_x_2221_, lean_object* v___y_2222_){
_start:
{
lean_object* v_res_2223_; 
v_res_2223_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1(v_x_2220_, v_x_2221_);
lean_dec(v_x_2221_);
return v_res_2223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0(lean_object* v_d_2224_, lean_object* v_a_2225_){
_start:
{
switch(lean_obj_tag(v_d_2224_))
{
case 0:
{
lean_object* v_val_2227_; lean_object* v_toConstantVal_2228_; lean_object* v_type_2229_; lean_object* v___x_2230_; 
v_val_2227_ = lean_ctor_get(v_d_2224_, 0);
v_toConstantVal_2228_ = lean_ctor_get(v_val_2227_, 0);
v_type_2229_ = lean_ctor_get(v_toConstantVal_2228_, 2);
v___x_2230_ = lean_usage_seal_consts(v_type_2229_);
return v___x_2230_;
}
case 4:
{
return v_a_2225_;
}
case 5:
{
lean_object* v_defns_2231_; lean_object* v___x_2232_; 
v_defns_2231_ = lean_ctor_get(v_d_2224_, 0);
v___x_2232_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__1(v_a_2225_, v_defns_2231_);
return v___x_2232_;
}
case 6:
{
lean_object* v_types_2233_; lean_object* v___x_2234_; 
v_types_2233_ = lean_ctor_get(v_d_2224_, 2);
v___x_2234_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0_spec__2(v_a_2225_, v_types_2233_);
return v___x_2234_;
}
default: 
{
lean_object* v_val_2235_; lean_object* v_toConstantVal_2236_; lean_object* v_value_2237_; lean_object* v_type_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v_val_2235_ = lean_ctor_get(v_d_2224_, 0);
v_toConstantVal_2236_ = lean_ctor_get(v_val_2235_, 0);
v_value_2237_ = lean_ctor_get(v_val_2235_, 1);
v_type_2238_ = lean_ctor_get(v_toConstantVal_2236_, 2);
v___x_2239_ = lean_usage_seal_consts(v_type_2238_);
v___x_2240_ = lean_usage_seal_consts(v_value_2237_);
return v___x_2240_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0___boxed(lean_object* v_d_2241_, lean_object* v_a_2242_, lean_object* v___y_2243_){
_start:
{
lean_object* v_res_2244_; 
v_res_2244_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0(v_d_2241_, v_a_2242_);
lean_dec(v_d_2241_);
return v_res_2244_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore(lean_object* v_decl_2245_){
_start:
{
lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2247_ = lean_box(0);
v___x_2248_ = l_Lean_Declaration_foldExprM___at___00__private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore_spec__0(v_decl_2245_, v___x_2247_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore___boxed(lean_object* v_decl_2249_, lean_object* v_a_2250_){
_start:
{
lean_object* v_res_2251_; 
v_res_2251_ = l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore(v_decl_2249_);
lean_dec(v_decl_2249_);
return v_res_2251_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordDeclConsts(lean_object* v_decl_2252_){
_start:
{
lean_object* v___y_2257_; uint8_t v___x_2277_; 
v___x_2277_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2277_ == 0)
{
uint32_t v___x_2278_; uint8_t v___x_2279_; 
v___x_2278_ = 32;
v___x_2279_ = lean_usage_flag_on(v___x_2278_);
if (v___x_2279_ == 0)
{
goto v___jp_2273_;
}
else
{
lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2280_ = lean_io_get_num_heartbeats_unobserved();
v___x_2281_ = lean_usage_heap_enter_io();
v___x_2282_ = l___private_Lean_Util_UsedByChecks_0__Lean_recordDeclConstsCore(v_decl_2252_);
v___x_2283_ = lean_usage_heap_leave_io();
v___x_2284_ = lean_io_set_heartbeats(v___x_2280_);
goto v___jp_2273_;
}
}
else
{
goto v___jp_2273_;
}
v___jp_2254_:
{
lean_object* v___x_2255_; 
v___x_2255_ = lean_box(0);
return v___x_2255_;
}
v___jp_2256_:
{
lean_object* v___x_2258_; uint8_t v___x_2259_; 
v___x_2258_ = l___private_Lean_Util_UsedByChecks_0__Lean_recordSealConstsCore(v_decl_2252_);
v___x_2259_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2259_ == 0)
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_usage_heap_leave_io();
v___x_2261_ = lean_io_set_heartbeats(v___y_2257_);
return v___x_2261_;
}
else
{
lean_object* v___x_2262_; 
v___x_2262_ = lean_io_set_heartbeats(v___y_2257_);
return v___x_2262_;
}
}
v___jp_2263_:
{
lean_object* v___x_2264_; uint8_t v___x_2265_; 
v___x_2264_ = lean_io_get_num_heartbeats_unobserved();
v___x_2265_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2265_ == 0)
{
lean_object* v___x_2266_; 
v___x_2266_ = lean_usage_heap_enter_io();
v___y_2257_ = v___x_2264_;
goto v___jp_2256_;
}
else
{
v___y_2257_ = v___x_2264_;
goto v___jp_2256_;
}
}
v___jp_2267_:
{
uint8_t v___x_2268_; 
v___x_2268_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2268_ == 0)
{
uint32_t v___x_2269_; uint8_t v___x_2270_; 
v___x_2269_ = 16;
v___x_2270_ = lean_usage_flag_on(v___x_2269_);
if (v___x_2270_ == 0)
{
goto v___jp_2254_;
}
else
{
uint32_t v___x_2271_; uint8_t v___x_2272_; 
v___x_2271_ = 32;
v___x_2272_ = lean_usage_flag_on(v___x_2271_);
if (v___x_2272_ == 0)
{
goto v___jp_2263_;
}
else
{
goto v___jp_2254_;
}
}
}
else
{
goto v___jp_2254_;
}
}
v___jp_2273_:
{
uint8_t v___x_2274_; 
v___x_2274_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2274_ == 0)
{
uint32_t v___x_2275_; uint8_t v___x_2276_; 
v___x_2275_ = 64;
v___x_2276_ = lean_usage_flag_on(v___x_2275_);
if (v___x_2276_ == 0)
{
goto v___jp_2267_;
}
else
{
goto v___jp_2263_;
}
}
else
{
goto v___jp_2267_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_recordDeclConsts___boxed(lean_object* v_decl_2285_, lean_object* v_a_2286_){
_start:
{
lean_object* v_res_2287_; 
v_res_2287_ = l_Lean_recordDeclConsts(v_decl_2285_);
lean_dec(v_decl_2285_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsedByChecks_0__Lean_sealConstNamesNative___boxed(lean_object* v_a_00___x40___internal___hyg_2289_){
_start:
{
lean_object* v_res_2290_; 
v_res_2290_ = lean_usage_seal_const_names();
return v_res_2290_;
}
}
LEAN_EXPORT lean_object* l_Lean_sealConstNames(){
_start:
{
uint8_t v___x_2292_; 
v___x_2292_ = lean_uint8_once(&l_Lean_usageFlagOn___closed__0, &l_Lean_usageFlagOn___closed__0_once, _init_l_Lean_usageFlagOn___closed__0);
if (v___x_2292_ == 0)
{
lean_object* v___x_2293_; 
v___x_2293_ = lean_usage_seal_const_names();
return v___x_2293_;
}
else
{
lean_object* v___x_2294_; 
v___x_2294_ = ((lean_object*)(l_Lean_usageRefusedNames___closed__0));
return v___x_2294_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_sealConstNames___boxed(lean_object* v_a_2295_){
_start:
{
lean_object* v_res_2296_; 
v_res_2296_ = l_Lean_sealConstNames();
return v_res_2296_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSealCandidatesNative___boxed(lean_object* v_names_2301_, lean_object* v_suffixes_2302_, lean_object* v_prefixes_2303_, lean_object* v_a_00___x40___internal___hyg_2304_){
_start:
{
lean_object* v_res_2305_; 
v_res_2305_ = lean_usage_register_seal_candidates(v_names_2301_, v_suffixes_2302_, v_prefixes_2303_);
lean_dec_ref(v_prefixes_2303_);
lean_dec_ref(v_suffixes_2302_);
lean_dec_ref(v_names_2301_);
return v_res_2305_;
}
}
lean_object* runtime_initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Meta_Defs(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FoldConsts(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsageSlices(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_4153850276____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_usageRecordingRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_usageRecordingRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3827859413____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_usedByChecksRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_usedByChecksRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1326794443____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_declConstsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_declConstsRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2453826733____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_specLookupsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_specLookupsRef);
lean_dec_ref(res);
l_Lean_usageFlagUsed = _init_l_Lean_usageFlagUsed();
l_Lean_usageFlagDeclConsts = _init_l_Lean_usageFlagDeclConsts();
l_Lean_usageFlagRecording = _init_l_Lean_usageFlagRecording();
l_Lean_usageFlagKeys = _init_l_Lean_usageFlagKeys();
l_Lean_usageGuardEnv = _init_l_Lean_usageGuardEnv();
l_Lean_usageGuardPersistent = _init_l_Lean_usageGuardPersistent();
l_Lean_usageGuardScoped = _init_l_Lean_usageGuardScoped();
l_Lean_usageGuardKeyed = _init_l_Lean_usageGuardKeyed();
l_Lean_usageGuardPrecise = _init_l_Lean_usageGuardPrecise();
l_Lean_usageGuardModuleEntries = _init_l_Lean_usageGuardModuleEntries();
l_Lean_usageGuardImportCallback = _init_l_Lean_usageGuardImportCallback();
l_Lean_usageGuardsAll = _init_l_Lean_usageGuardsAll();
l_Lean_usageFlagGithash = _init_l_Lean_usageFlagGithash();
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1995093542____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_sealInputsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_sealInputsRef);
lean_dec_ref(res);
l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_ = _init_l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_();
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_initFn___boxed__const__1_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_478340628____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_sealGuardsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_sealGuardsRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_672411549____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_guardsRequestedRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_guardsRequestedRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1908308062____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_usageKeysRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_usageKeysRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_1345426028____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_usageStateWrapper = _init_l_Lean_usageStateWrapper();
l_Lean_usageStatePublic = _init_l_Lean_usageStatePublic();
l_Lean_usageStateExporter = _init_l_Lean_usageStateExporter();
l_Lean_usageEntriesMember = _init_l_Lean_usageEntriesMember();
l_Lean_usageDeclKeyedMember = _init_l_Lean_usageDeclKeyedMember();
l_Lean_usageKeyedEntriesMember = _init_l_Lean_usageKeyedEntriesMember();
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_3237528688____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_compilerCodeRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_compilerCodeRef);
lean_dec_ref(res);
res = l___private_Lean_Util_UsedByChecks_0__Lean_initFn_00___x40_Lean_Util_UsedByChecks_2584013828____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsedByChecks_0__Lean_compileHintsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsedByChecks_0__Lean_compileHintsRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_UsedByChecks(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Meta_Defs(uint8_t builtin);
lean_object* initialize_Lean_Util_FoldConsts(uint8_t builtin);
lean_object* initialize_Lean_Util_UsageSlices(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_UsedByChecks(builtin);
}
#ifdef __cplusplus
}
#endif
