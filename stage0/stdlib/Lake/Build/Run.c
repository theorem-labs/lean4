// Lean compiler output
// Module: Lake.Build.Run
// Imports: public import Lake.Config.Workspace import Std.Sync.Mutex import Std.Internal.UV.Timer import Lake.Config.Monad import Lake.Build.Job.Monad import Lake.Build.Index import Lake.Build.StampStore import Init.Omega import Lake.Util.JsonObject import Lake.Util.IO import Lake.Util.BuildSlots import Lake.Config.PushQueue import Lake.Build.Claim import Lake.Build.InputLock import Lake.Build.RemoteExec import Lake.Build.Presence import Lake.Build.Common import Lake.Build.ModuleReads import Lake.Build.Package import Lake.Build.ToolchainTrace import Lean.Util.ToolchainDigest import Lake.Build.Usage.Gc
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
lean_object* l_IO_CancelToken_new();
lean_object* l_Lake_OutStream_get(lean_object*);
uint8_t l_Lake_AnsiMode_isEnabled(lean_object*, uint8_t);
uint8_t l_Lake_BuildConfig_showProgress(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_setMonitorOutput(uint8_t, uint8_t);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_condvar_new();
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_logToStream(lean_object*, lean_object*, uint8_t, uint8_t);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
extern lean_object* l_Lake_moduleTimesFileName;
lean_object* l_Lake_ModuleTimes_load(lean_object*, lean_object*);
lean_object* l_Lake_compileEnvOf(lean_object*, lean_object*);
lean_object* l_Lake_withCompilePath(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Memo_sha256File(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lake_LakeInstall_ofLean(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_DeltaOpts_ofPlants(lean_object*);
lean_object* l_Lake_buildSlotCount();
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Lake_EntryWork_writersFor(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_stampOf(lean_object*);
lean_object* l_Lake_primeListedFiles(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Toolchain_manifestFile;
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Toolchain_admitPinned(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Toolchain_digestFile;
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_Usage_dailyLocalCollection(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_Env_serviceImage_x3f(lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_openStamps(lean_object*);
lean_object* l_Lake_Usage_FileMemo_carryInto(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_usageStoreCache(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_local(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_Lake_Usage_sharedStore_x3f(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_measureRuntime___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_get_stderr();
lean_object* l_Lake_toolchainTraces(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_computeTextFileHash(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* l_Lake_Env_toolchainStamp(lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
extern lean_object* l_Lean_versionStringCore;
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isOSX;
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_Lake_startStampWrites();
lean_object* l_Lake_commitRecordsDirs(lean_object*, lean_object*);
lean_object* l_Lake_Internal_beginBuildCommit(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Lake_Internal_runningBuildId();
lean_object* l_Lake_Usage_Store_write(lean_object*, lean_object*);
lean_object* l_Lake_settleHeldKeeps(lean_object*);
lean_object* l_Lake_measureRuntime(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Toolchain_admitAgainst(lean_object*, lean_object*);
lean_object* l_Lake_Internal_writeCommitRecord(lean_object*);
uint8_t l_Lake_Internal_openSegmentEmpty();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Internal_closeSegment();
lean_object* lean_io_mono_ms_now();
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_async___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_getEnv___boxed(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_localRoot(lean_object*);
lean_object* l_Lake_Usage_readPlants(lean_object*, lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_io_condvar_notify_all(lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_String_quote(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_Ansi_chalk(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lake_LogLevel_ansiColor(uint8_t);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint32_t l_Lake_LogLevel_icon(uint8_t);
lean_object* l_Lake_JobAction_verb(uint8_t, uint8_t);
uint8_t l_Lake_instOrdJobAction_ord(uint8_t, uint8_t);
uint8_t lean_strict_and(uint8_t, uint8_t);
lean_object* lean_task_get_own(lean_object*);
uint8_t l_Lake_Log_maxLv(lean_object*);
lean_object* l_Fin_add(lean_object*, lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_uv_timer_mk(uint64_t, uint8_t);
lean_object* lean_uv_timer_next(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_condvar_wait(lean_object*, lean_object*);
lean_object* lean_uv_timer_stop(lean_object*);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
extern uint32_t l_Lake_remoteUnavailableCode;
uint8_t lean_uint32_to_uint8(uint32_t);
lean_object* l_Lake_exitProcess___redArg(uint8_t);
lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_flushModuleLines(lean_object*, lean_object*);
lean_object* l_Lake_CacheMap_writeFile(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lake_endBuildPush();
lean_object* l_Lake_Env_remoteCacheClaimService_x3f(lean_object*);
uint8_t l_Lake_canDetachPush(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_Lake_runForegroundPush(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lake_shutdownRemote();
lean_object* l_Lake_wallClockSecs();
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lake_writeFileAtomic(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lake_JsonObject_insertJson(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
lean_object* l_Lake_RemoteStats_usageLine(lean_object*, uint8_t);
lean_object* l_Lake_remoteDecisionState();
lean_object* l_Lake_RemoteStats_line(lean_object*);
lean_object* l_Lake_storePendingEntryStats();
lean_object* l_Lake_ModuleTimes_save(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_writeStamps();
lean_object* l_Lake_closeHeldQueue(lean_object*);
lean_object* l_Lake_olderLakeNotice_x3f();
lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object*, uint8_t);
lean_object* l_Lake_EntryWork_start(lean_object*, lean_object*);
lean_object* l_Lake_Internal_endBuildCommit();
lean_object* l_Lake_BuildCommit_retract(lean_object*);
lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f(lean_object*);
lean_object* l_Lake_Usage_ComparedChecks_text(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
extern lean_object* l_Lake_instInhabitedRemoteStats_default;
lean_object* lean_runtime_forget(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_Lake_HeldRefusal_retire(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lake_HeldQueue_next(lean_object*, lean_object*);
lean_object* l_Lake_settleCutUnpacks(lean_object*, uint8_t, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Bool_decEq___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
uint8_t l_Lake_isBuildLockDisabled();
lean_object* lean_io_prim_handle_set_inheritable(lean_object*, uint8_t);
extern lean_object* l_Lake_buildLockHandle;
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
uint8_t l_Lake_Package_hasCutUnpack(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_new();
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\033[2K\r"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Run_0__Lake_Ansi_resetLine = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__0;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lake.Build.Run"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "_private.Lake.Build.Run.0.Lake.print!"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 152, 205, 91, 21, 95, 180)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Build"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value),LEAN_SCALAR_PTR_LITERAL(2, 137, 78, 165, 26, 100, 189, 141)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Run"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value),LEAN_SCALAR_PTR_LITERAL(54, 210, 138, 215, 143, 190, 184, 44)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(223, 16, 116, 91, 164, 49, 31, 222)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value),LEAN_SCALAR_PTR_LITERAL(227, 129, 2, 182, 107, 115, 87, 113)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "print!"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value),LEAN_SCALAR_PTR_LITERAL(171, 56, 2, 158, 131, 186, 32, 163)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__15_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__16;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__17;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__18 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__18_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__19;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "] "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__20 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__20_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Running "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " (+ "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " more)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ms"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "32"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "31"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "33"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " (Optional)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Canceled"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_monitorJobs(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_monitorJobs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lake_noBuildCode;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "Tracked package not found. (This is likely a bug in Lake.)\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Bool_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instBEqOfDecidableEq___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value)} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5_value;
static const lean_array_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "There were issues saving input-to-output mappings from the build:\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "Failed to save input-to-output mappings from the build.\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 162, .m_capacity = 162, .m_length = 161, .m_data = ": the artifact cache is not enabled for this package, so the artifacts described by the mappings produced by `-o` will not necessarily be available in the cache."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "Build missing input-to-output mappings. (This is likely a bug in Lake.)\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg();
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "- "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Some required targets logged failures:\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Build completed successfully ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ").\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "All targets up-to-date ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " jobs"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "1 job"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__8_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Nothing to build.\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__9_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "build failed"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "uncaught top-level build failure (this is likely a bug in Lake)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_USAGE_DECISIONS"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "LAKE_USAGE_DECISIONS: cannot open "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "cannot open "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "; this build keeps no module"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f();
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "it was replaced after this Lake started (its compilerDigest is "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ", and was "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "), so run the build again"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_admittedSinceStart(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0_value;
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "LAKE_USAGE_FIRST_QUESTIONS"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_USAGE_FULL_TRACE"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_USAGE_SELF_CHECK"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__6_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__7_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "the toolchain has no compiler digest, so no admission read its manifest"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "toolchain-verified"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__14_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__15_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "sha256.stamps"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__16 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__16_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "runtime.stamps"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__17 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__17_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Workspace_readPlants___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_getEnv___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_readPlants___closed__0 = (const lean_object*)&l_Lake_Workspace_readPlants___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "the toolchain at "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = " was touched after Lake last verified it ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 150, .m_capacity = 150, .m_length = 149, .m_data = " was the first such file; a hard link, chmod or touch does that). Lake hashed all its files again and no byte changed, so the build goes on as usual."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " is not the one Lake verified: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 111, .m_capacity = 111, .m_length = 110, .m_data = ". This build compiles every module that it would otherwise reuse, and no later build reuses its results. Run `"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bin"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = " --verify-toolchain`; if that fails too, install the toolchain again."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___closed__0 = (const lean_object*)&l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "include"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean includes"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lean.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "config.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "version.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "mimalloc.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*11 + 8, .m_other = 11, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Lean "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", compiler "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "MACOSX_DEPLOYMENT_TARGET"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__10_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "99.0"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__11_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "LAKE_KEEP_ENTRIES=off: this build writes no entry that a later build could keep"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__12_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "LAKE_USAGE_KEEP=off: this build keeps no module"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "warning: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "remote-status-read.json"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stops"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "resumes"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "probes"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "at"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "failures"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lastError"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "stopped"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "push.jsonl"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "` is missing (see `LAKE_PUSH_SHELL`), so `lake cache push` runs before the build ends; log: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "push.log"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "`lake cache push` exited with code "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "could not run `lake cache push`: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_failedOnlyForService(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_failedOnlyForService___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " now)"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = " --runtime-digest: the Lean runtime changed during the build ("};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = " when the build's keys took it, "};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__3_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unmeasured"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "could not check the toolchain at "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "could not write "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "could not write the build's commit record: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "; no later build reuses this build's local results"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__1_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 118, .m_capacity = 118, .m_length = 117, .m_data = ": the toolchain changed during the build, so Lake retracted every result of this build after its last passing check ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " traces deleted; "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " publications and "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " store entries not written)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "the usage store cannot be written ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 102, .m_capacity = 102, .m_length = 101, .m_data = "), so this build wrote no store entry from then on: no later build keeps a module from those compiles"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " not started dropped"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "usage: the build's end waited "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " ms for "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " store entries, "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = " at a time; the longest queue of entries held "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ", at most "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__16 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__16_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " KiB by Lake's count; "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__17 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__17_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = " workers at most while the jobs ran"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__18 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__18_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "; the jobs ran "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__19 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__19_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " entries while every worker ran"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__20 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__20_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "could not write remote cache read status: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Recorded compile times of "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " modules in "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = ": failed to save module compile times: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "lake: retries: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Workspace_withBuildLock___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "build.lock"};
static const lean_object* l_Lake_Workspace_withBuildLock___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_withBuildLock___redArg___closed__0_value;
static const lean_string_object l_Lake_Workspace_withBuildLock___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "warning: could not open build lock '"};
static const lean_object* l_Lake_Workspace_withBuildLock___redArg___closed__1 = (const lean_object*)&l_Lake_Workspace_withBuildLock___redArg___closed__1_value;
static const lean_string_object l_Lake_Workspace_withBuildLock___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "', building without it: "};
static const lean_object* l_Lake_Workspace_withBuildLock___redArg___closed__2 = (const lean_object*)&l_Lake_Workspace_withBuildLock___redArg___closed__2_value;
static const lean_string_object l_Lake_Workspace_withBuildLock___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "waiting for another Lake process building this workspace to finish (lock: "};
static const lean_object* l_Lake_Workspace_withBuildLock___redArg___closed__3 = (const lean_object*)&l_Lake_Workspace_withBuildLock___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = ": could not retire its lost usage entry: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_discardPass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_discardPass___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_discardPass___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_discardPass___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = ": the build starts over once, without these kept modules: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_discardPass___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2;
static const lean_array_object l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*13 + 0, .m_other = 13, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Workspace_runFetchMWithLockHeld___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_monitorJob___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_runFetchMWithLockHeld___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "uncaught top-level build failure (this is likely a bug in the build script)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Workspace_checkNoBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(3, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Workspace_checkNoBuild___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__0_value;
static const lean_string_object l_Lake_Workspace_checkNoBuild___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "job computation"};
static const lean_object* l_Lake_Workspace_checkNoBuild___redArg___closed__1 = (const lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Workspace_runBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Workspace_runBuild___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_runBuild___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1_; lean_object* v___x_2_; 
v___x_1_ = 10493;
v___x_2_ = lean_box_uint32(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2(void){
_start:
{
uint32_t v___x_3_; lean_object* v___x_4_; 
v___x_3_ = 10491;
v___x_4_ = lean_box_uint32(v___x_3_);
return v___x_4_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3(void){
_start:
{
uint32_t v___x_5_; lean_object* v___x_6_; 
v___x_5_ = 10431;
v___x_6_ = lean_box_uint32(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4(void){
_start:
{
uint32_t v___x_7_; lean_object* v___x_8_; 
v___x_7_ = 10367;
v___x_8_ = lean_box_uint32(v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5(void){
_start:
{
uint32_t v___x_9_; lean_object* v___x_10_; 
v___x_9_ = 10463;
v___x_10_ = lean_box_uint32(v___x_9_);
return v___x_10_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6(void){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; 
v___x_11_ = 10479;
v___x_12_ = lean_box_uint32(v___x_11_);
return v___x_12_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7(void){
_start:
{
uint32_t v___x_13_; lean_object* v___x_14_; 
v___x_13_ = 10487;
v___x_14_ = lean_box_uint32(v___x_13_);
return v___x_14_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8(void){
_start:
{
uint32_t v___x_15_; lean_object* v___x_16_; 
v___x_15_ = 10494;
v___x_16_ = lean_box_uint32(v___x_15_);
return v___x_16_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0(void){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_17_ = lean_unsigned_to_nat(8u);
v___x_18_ = lean_mk_empty_array_with_capacity(v___x_17_);
v___x_19_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8;
v___x_20_ = lean_array_push(v___x_18_, v___x_19_);
v___x_21_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7;
v___x_22_ = lean_array_push(v___x_20_, v___x_21_);
v___x_23_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6;
v___x_24_ = lean_array_push(v___x_22_, v___x_23_);
v___x_25_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5;
v___x_26_ = lean_array_push(v___x_24_, v___x_25_);
v___x_27_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4;
v___x_28_ = lean_array_push(v___x_26_, v___x_27_);
v___x_29_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3;
v___x_30_ = lean_array_push(v___x_28_, v___x_29_);
v___x_31_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2;
v___x_32_ = lean_array_push(v___x_30_, v___x_31_);
v___x_33_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1;
v___x_34_ = lean_array_push(v___x_32_, v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames(void){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0, &l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_new(){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; uint8_t v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_st_mk_ref(v___x_37_);
v___x_39_ = 0;
v___x_40_ = lean_box(v___x_39_);
v___x_41_ = l_Std_Mutex_new___redArg(v___x_40_);
v___x_42_ = lean_io_condvar_new();
v___x_43_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_43_, 0, v___x_38_);
lean_ctor_set(v___x_43_, 1, v___x_41_);
lean_ctor_set(v___x_43_, 2, v___x_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_new___boxed(lean_object* v_a_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_new();
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(lean_object* v_mutex_46_, lean_object* v_k_47_){
_start:
{
lean_object* v_ref_49_; lean_object* v_mutex_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v_ref_49_ = lean_ctor_get(v_mutex_46_, 0);
lean_inc(v_ref_49_);
v_mutex_50_ = lean_ctor_get(v_mutex_46_, 1);
lean_inc(v_mutex_50_);
lean_dec_ref(v_mutex_46_);
v___x_51_ = lean_io_basemutex_lock(v_mutex_50_);
v___x_52_ = lean_apply_2(v_k_47_, v_ref_49_, lean_box(0));
v___x_53_ = lean_io_basemutex_unlock(v_mutex_50_);
lean_dec(v_mutex_50_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg___boxed(lean_object* v_mutex_54_, lean_object* v_k_55_, lean_object* v___y_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_mutex_54_, v_k_55_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0(lean_object* v_00_u03b1_58_, lean_object* v_00_u03b2_59_, lean_object* v_mutex_60_, lean_object* v_k_61_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_mutex_60_, v_k_61_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___boxed(lean_object* v_00_u03b1_64_, lean_object* v_00_u03b2_65_, lean_object* v_mutex_66_, lean_object* v_k_67_, lean_object* v___y_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0(v_00_u03b1_64_, v_00_u03b2_65_, v_mutex_66_, v_k_67_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0(uint8_t v___x_70_, lean_object* v___y_71_){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = lean_box(0);
v___x_74_ = lean_box(v___x_70_);
v___x_75_ = lean_st_ref_swap(v___y_71_, v___x_74_);
lean_dec(v___x_75_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0___boxed(lean_object* v___x_76_, lean_object* v___y_77_, lean_object* v___y_78_){
_start:
{
uint8_t v___x_234__boxed_79_; lean_object* v_res_80_; 
v___x_234__boxed_79_ = lean_unbox(v___x_76_);
v_res_80_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___lam__0(v___x_234__boxed_79_, v___y_77_);
lean_dec(v___y_77_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal(lean_object* v_self_84_){
_start:
{
lean_object* v_woken_86_; lean_object* v_condvar_87_; lean_object* v___f_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v_woken_86_ = lean_ctor_get(v_self_84_, 1);
lean_inc_ref(v_woken_86_);
v_condvar_87_ = lean_ctor_get(v_self_84_, 2);
lean_inc(v_condvar_87_);
lean_dec_ref(v_self_84_);
v___f_88_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___closed__0));
v___x_89_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_woken_86_, v___f_88_);
lean_dec(v___x_89_);
v___x_90_ = lean_io_condvar_notify_all(v_condvar_87_);
lean_dec(v_condvar_87_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_signal___boxed(lean_object* v_self_91_, lean_object* v_a_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_signal(v_self_91_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0(lean_object* v_pending_94_, lean_object* v_self_95_, lean_object* v_x_96_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_98_ = lean_st_ref_take(v_pending_94_);
v___x_99_ = lean_unsigned_to_nat(1u);
v___x_100_ = lean_nat_sub(v___x_98_, v___x_99_);
lean_dec(v___x_98_);
lean_inc(v___x_100_);
v___x_101_ = lean_st_ref_put(v_pending_94_, v___x_100_);
v___x_102_ = lean_unsigned_to_nat(0u);
v___x_103_ = lean_nat_dec_eq(v___x_100_, v___x_102_);
lean_dec(v___x_100_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; 
lean_dec_ref(v_self_95_);
v___x_104_ = lean_box(0);
return v___x_104_;
}
else
{
lean_object* v___x_105_; 
v___x_105_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_signal(v_self_95_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0___boxed(lean_object* v_pending_106_, lean_object* v_self_107_, lean_object* v_x_108_, lean_object* v___y_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0(v_pending_106_, v_self_107_, v_x_108_);
lean_dec_ref(v_x_108_);
lean_dec(v_pending_106_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(lean_object* v_self_111_, lean_object* v_job_112_){
_start:
{
lean_object* v_pending_114_; lean_object* v___f_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v_task_120_; lean_object* v___x_121_; uint8_t v___x_122_; lean_object* v___x_123_; 
v_pending_114_ = lean_ctor_get(v_self_111_, 0);
lean_inc_n(v_pending_114_, 2);
v___f_115_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___lam__0___boxed), 4, 2);
lean_closure_set(v___f_115_, 0, v_pending_114_);
lean_closure_set(v___f_115_, 1, v_self_111_);
v___x_116_ = lean_st_ref_take(v_pending_114_);
v___x_117_ = lean_unsigned_to_nat(1u);
v___x_118_ = lean_nat_add(v___x_116_, v___x_117_);
lean_dec(v___x_116_);
v___x_119_ = lean_st_ref_put(v_pending_114_, v___x_118_);
lean_dec(v_pending_114_);
v_task_120_ = lean_ctor_get(v_job_112_, 0);
lean_inc_ref(v_task_120_);
lean_dec_ref(v_job_112_);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = 1;
v___x_123_ = l_BaseIO_chainTask___redArg(v_task_120_, v___f_115_, v___x_121_, v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_watch___boxed(lean_object* v_self_124_, lean_object* v_job_125_, lean_object* v_a_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_self_124_, v_job_125_);
return v_res_127_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0(lean_object* v___y_128_){
_start:
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_st_ref_get(v___y_128_);
v___x_131_ = lean_unbox(v___x_130_);
lean_dec(v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0___boxed(lean_object* v___y_132_, lean_object* v___y_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__0(v___y_132_);
lean_dec(v___y_132_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1(lean_object* v_self_136_, lean_object* v_r_x3f_137_){
_start:
{
if (lean_obj_tag(v_r_x3f_137_) == 0)
{
lean_object* v___x_139_; 
lean_dec_ref(v_self_136_);
v___x_139_ = lean_box(0);
return v___x_139_;
}
else
{
lean_object* v___x_140_; 
v___x_140_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_signal(v_self_136_);
return v___x_140_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1___boxed(lean_object* v_self_141_, lean_object* v_r_x3f_142_, lean_object* v___y_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1(v_self_141_, v_r_x3f_142_);
lean_dec(v_r_x3f_142_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg(lean_object* v_pred_145_, lean_object* v_condvar_146_, lean_object* v_mutex_147_, lean_object* v___y_148_){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_150_ = lean_box(0);
lean_inc_ref(v_pred_145_);
lean_inc(v___y_148_);
v___x_151_ = lean_apply_2(v_pred_145_, v___y_148_, lean_box(0));
v___x_152_ = lean_unbox(v___x_151_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; 
v___x_153_ = lean_io_condvar_wait(v_condvar_146_, v_mutex_147_);
goto _start;
}
else
{
lean_dec_ref(v_pred_145_);
return v___x_150_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_pred_155_, lean_object* v_condvar_156_, lean_object* v_mutex_157_, lean_object* v___y_158_, lean_object* v___y_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg(v_pred_155_, v_condvar_156_, v_mutex_157_, v___y_158_);
lean_dec(v___y_158_);
lean_dec(v_mutex_157_);
lean_dec(v_condvar_156_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg(lean_object* v_condvar_161_, lean_object* v_mutex_162_, lean_object* v_pred_163_, lean_object* v___y_164_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = lean_box(0);
v___x_167_ = l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg(v_pred_163_, v_condvar_161_, v_mutex_162_, v___y_164_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg___boxed(lean_object* v_condvar_168_, lean_object* v_mutex_169_, lean_object* v_pred_170_, lean_object* v___y_171_, lean_object* v___y_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg(v_condvar_168_, v_mutex_169_, v_pred_170_, v___y_171_);
lean_dec(v___y_171_);
lean_dec(v_mutex_169_);
lean_dec(v_condvar_168_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0(lean_object* v_condvar_174_, lean_object* v_mutex_175_, lean_object* v_pred_176_, lean_object* v_k_177_, lean_object* v___y_178_){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_180_ = l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg(v_condvar_174_, v_mutex_175_, v_pred_176_, v___y_178_);
lean_inc(v___y_178_);
v___x_181_ = lean_apply_2(v_k_177_, v___y_178_, lean_box(0));
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0___boxed(lean_object* v_condvar_182_, lean_object* v_mutex_183_, lean_object* v_pred_184_, lean_object* v_k_185_, lean_object* v___y_186_, lean_object* v___y_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0(v_condvar_182_, v_mutex_183_, v_pred_184_, v_k_185_, v___y_186_);
lean_dec(v___y_186_);
lean_dec(v_mutex_183_);
lean_dec(v_condvar_182_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg(lean_object* v_mutex_189_, lean_object* v_condvar_190_, lean_object* v_pred_191_, lean_object* v_k_192_){
_start:
{
lean_object* v_mutex_194_; lean_object* v___f_195_; lean_object* v___x_196_; 
v_mutex_194_ = lean_ctor_get(v_mutex_189_, 1);
lean_inc(v_mutex_194_);
v___f_195_ = lean_alloc_closure((void*)(l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_195_, 0, v_condvar_190_);
lean_closure_set(v___f_195_, 1, v_mutex_194_);
lean_closure_set(v___f_195_, 2, v_pred_191_);
lean_closure_set(v___f_195_, 3, v_k_192_);
v___x_196_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_mutex_189_, v___f_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg___boxed(lean_object* v_mutex_197_, lean_object* v_condvar_198_, lean_object* v_pred_199_, lean_object* v_k_200_, lean_object* v___y_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg(v_mutex_197_, v_condvar_198_, v_pred_199_, v_k_200_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep(lean_object* v_self_207_, lean_object* v_ms_208_){
_start:
{
lean_object* v___f_213_; lean_object* v___f_214_; uint64_t v___x_215_; uint8_t v___x_216_; lean_object* v___f_217_; lean_object* v___x_218_; 
v___f_213_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__0));
lean_inc_ref(v_self_207_);
v___f_214_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___lam__1___boxed), 3, 1);
lean_closure_set(v___f_214_, 0, v_self_207_);
v___x_215_ = lean_uint64_of_nat(v_ms_208_);
v___x_216_ = 0;
v___f_217_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___closed__1));
v___x_218_ = lean_uv_timer_mk(v___x_215_, v___x_216_);
if (lean_obj_tag(v___x_218_) == 0)
{
lean_object* v_a_219_; lean_object* v___x_220_; 
v_a_219_ = lean_ctor_get(v___x_218_, 0);
lean_inc(v_a_219_);
lean_dec_ref_known(v___x_218_, 1);
v___x_220_ = lean_uv_timer_next(v_a_219_);
if (lean_obj_tag(v___x_220_) == 0)
{
lean_object* v_a_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v_woken_226_; lean_object* v_condvar_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v_a_221_ = lean_ctor_get(v___x_220_, 0);
lean_inc(v_a_221_);
lean_dec_ref_known(v___x_220_, 1);
v___x_222_ = lean_io_promise_result_opt(v_a_221_);
lean_dec(v_a_221_);
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = 1;
v___x_225_ = l_BaseIO_chainTask___redArg(v___x_222_, v___f_214_, v___x_223_, v___x_224_);
v_woken_226_ = lean_ctor_get(v_self_207_, 1);
lean_inc_ref(v_woken_226_);
v_condvar_227_ = lean_ctor_get(v_self_207_, 2);
lean_inc(v_condvar_227_);
lean_dec_ref(v_self_207_);
v___x_228_ = l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg(v_woken_226_, v_condvar_227_, v___f_213_, v___f_217_);
lean_dec(v___x_228_);
v___x_229_ = lean_box(0);
v___x_230_ = lean_uv_timer_stop(v_a_219_);
lean_dec(v_a_219_);
lean_dec_ref(v___x_230_);
return v___x_229_;
}
else
{
lean_dec_ref_known(v___x_220_, 1);
lean_dec(v_a_219_);
lean_dec_ref(v___f_214_);
lean_dec_ref(v_self_207_);
goto v___jp_210_;
}
}
else
{
lean_dec_ref_known(v___x_218_, 1);
lean_dec_ref(v___f_214_);
lean_dec_ref(v_self_207_);
goto v___jp_210_;
}
v___jp_210_:
{
uint32_t v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_uint32_of_nat(v_ms_208_);
v___x_212_ = l_IO_sleep(v___x_211_);
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep___boxed(lean_object* v_self_231_, lean_object* v_ms_232_, lean_object* v_a_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep(v_self_231_, v_ms_232_);
lean_dec(v_ms_232_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0(lean_object* v_00_u03b1_235_, lean_object* v_00_u03b2_236_, lean_object* v_mutex_237_, lean_object* v_condvar_238_, lean_object* v_pred_239_, lean_object* v_k_240_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___redArg(v_mutex_237_, v_condvar_238_, v_pred_239_, v_k_240_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0___boxed(lean_object* v_00_u03b1_243_, lean_object* v_00_u03b2_244_, lean_object* v_mutex_245_, lean_object* v_condvar_246_, lean_object* v_pred_247_, lean_object* v_k_248_, lean_object* v___y_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0(v_00_u03b1_243_, v_00_u03b2_244_, v_mutex_245_, v_condvar_246_, v_pred_247_, v_k_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0(lean_object* v_00_u03b1_251_, lean_object* v_condvar_252_, lean_object* v_mutex_253_, lean_object* v_pred_254_, lean_object* v___y_255_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___redArg(v_condvar_252_, v_mutex_253_, v_pred_254_, v___y_255_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0___boxed(lean_object* v_00_u03b1_258_, lean_object* v_condvar_259_, lean_object* v_mutex_260_, lean_object* v_pred_261_, lean_object* v___y_262_, lean_object* v___y_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l_Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0(v_00_u03b1_258_, v_condvar_259_, v_mutex_260_, v_pred_261_, v___y_262_);
lean_dec(v___y_262_);
lean_dec(v_mutex_260_);
lean_dec(v_condvar_259_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_265_, lean_object* v_pred_266_, lean_object* v_condvar_267_, lean_object* v_mutex_268_, lean_object* v_inst_269_, lean_object* v_a_270_, lean_object* v___y_271_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___redArg(v_pred_266_, v_condvar_267_, v_mutex_268_, v___y_271_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_274_, lean_object* v_pred_275_, lean_object* v_condvar_276_, lean_object* v_mutex_277_, lean_object* v_inst_278_, lean_object* v_a_279_, lean_object* v___y_280_, lean_object* v___y_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l___private_Init_While_0__repeatM_erased___at___00Std_Condvar_waitUntil___at___00Std_Mutex_atomicallyOnce___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_sleep_spec__0_spec__0_spec__1(v_00_u03b1_274_, v_pred_275_, v_condvar_276_, v_mutex_277_, v_inst_278_, v_a_279_, v___y_280_);
lean_dec(v___y_280_);
lean_dec(v_mutex_277_);
lean_dec(v_condvar_276_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(lean_object* v_out_283_, uint8_t v_outLv_284_, uint8_t v_useAnsi_285_, lean_object* v_e_286_){
_start:
{
lean_object* v___x_288_; 
v___x_288_ = l_Lake_logToStream(v_e_286_, v_out_283_, v_outLv_284_, v_useAnsi_285_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed(lean_object* v_out_289_, lean_object* v_outLv_290_, lean_object* v_useAnsi_291_, lean_object* v_e_292_, lean_object* v___y_293_){
_start:
{
uint8_t v_outLv_boxed_294_; uint8_t v_useAnsi_boxed_295_; lean_object* v_res_296_; 
v_outLv_boxed_294_ = lean_unbox(v_outLv_290_);
v_useAnsi_boxed_295_ = lean_unbox(v_useAnsi_291_);
v_res_296_ = l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(v_out_289_, v_outLv_boxed_294_, v_useAnsi_boxed_295_, v_e_292_);
lean_dec_ref(v_e_292_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger(lean_object* v_ctx_297_){
_start:
{
lean_object* v_out_298_; uint8_t v_outLv_299_; uint8_t v_useAnsi_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___f_303_; 
v_out_298_ = lean_ctor_get(v_ctx_297_, 1);
lean_inc_ref(v_out_298_);
v_outLv_299_ = lean_ctor_get_uint8(v_ctx_297_, sizeof(void*)*5);
v_useAnsi_300_ = lean_ctor_get_uint8(v_ctx_297_, sizeof(void*)*5 + 4);
lean_dec_ref(v_ctx_297_);
v___x_301_ = lean_box(v_outLv_299_);
v___x_302_ = lean_box(v_useAnsi_300_);
v___f_303_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_303_, 0, v_out_298_);
lean_closure_set(v___f_303_, 1, v___x_301_);
lean_closure_set(v___f_303_, 2, v___x_302_);
return v___f_303_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(lean_object* v_ctx_304_, lean_object* v_s_305_, lean_object* v_self_306_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = lean_apply_3(v_self_306_, v_ctx_304_, v_s_305_, lean_box(0));
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg___boxed(lean_object* v_ctx_309_, lean_object* v_s_310_, lean_object* v_self_311_, lean_object* v_a_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(v_ctx_309_, v_s_310_, v_self_311_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run(lean_object* v_00_u03b1_314_, lean_object* v_ctx_315_, lean_object* v_s_316_, lean_object* v_self_317_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = lean_apply_3(v_self_317_, v_ctx_315_, v_s_316_, lean_box(0));
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___boxed(lean_object* v_00_u03b1_320_, lean_object* v_ctx_321_, lean_object* v_s_322_, lean_object* v_self_323_, lean_object* v_a_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l___private_Lake_Build_Run_0__Lake_MonitorM_run(v_00_u03b1_320_, v_ctx_321_, v_s_322_, v_self_323_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush(lean_object* v_out_328_){
_start:
{
lean_object* v_flush_330_; lean_object* v___x_331_; 
v_flush_330_ = lean_ctor_get(v_out_328_, 0);
lean_inc_ref(v_flush_330_);
lean_dec_ref(v_out_328_);
v___x_331_ = lean_apply_1(v_flush_330_, lean_box(0));
if (lean_obj_tag(v___x_331_) == 0)
{
lean_object* v_a_332_; 
v_a_332_ = lean_ctor_get(v___x_331_, 0);
lean_inc(v_a_332_);
lean_dec_ref_known(v___x_331_, 1);
return v_a_332_;
}
else
{
lean_object* v___x_333_; 
lean_dec_ref_known(v___x_331_, 1);
v___x_333_ = lean_box(0);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush___boxed(lean_object* v_out_334_, lean_object* v_a_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l___private_Lake_Build_Run_0__Lake_flush(v_out_334_);
return v_res_336_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0(void){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = lean_box(0);
v___x_338_ = l_instMonadBaseIO;
v___x_339_ = l_instInhabitedOfMonad___redArg(v___x_338_, v___x_337_);
return v___x_339_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__16(void){
_start:
{
uint8_t v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_369_ = 1;
v___x_370_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_371_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_370_, v___x_369_);
return v___x_371_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__17(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_372_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__16, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__16_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__16);
v___x_373_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_374_ = lean_string_append(v___x_373_, v___x_372_);
return v___x_374_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19(void){
_start:
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_376_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_377_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__17, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__17_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__17);
v___x_378_ = lean_string_append(v___x_377_, v___x_376_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21(lean_object* v_out_380_, lean_object* v_s_381_){
_start:
{
lean_object* v_putStr_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v_putStr_383_ = lean_ctor_get(v_out_380_, 4);
lean_inc_ref(v_putStr_383_);
lean_dec_ref(v_out_380_);
v___x_384_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
lean_inc_ref(v_s_381_);
v___x_385_ = lean_apply_2(v_putStr_383_, v_s_381_, lean_box(0));
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v_a_386_; 
lean_dec_ref(v_s_381_);
v_a_386_ = lean_ctor_get(v___x_385_, 0);
lean_inc(v_a_386_);
lean_dec_ref_known(v___x_385_, 1);
return v_a_386_;
}
else
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_411_; 
v_a_387_ = lean_ctor_get(v___x_385_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_411_ == 0)
{
v___x_389_ = v___x_385_;
v_isShared_390_ = v_isSharedCheck_411_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_385_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_411_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_391_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_392_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_393_ = lean_unsigned_to_nat(147u);
v___x_394_ = lean_unsigned_to_nat(4u);
v___x_395_ = lean_unsigned_to_nat(0u);
v___x_396_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_397_ = lean_io_error_to_string(v_a_387_);
v___x_398_ = lean_string_append(v___x_396_, v___x_397_);
lean_dec_ref(v___x_397_);
v___x_399_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_400_ = lean_string_append(v___x_398_, v___x_399_);
v___x_401_ = l_String_quote(v_s_381_);
if (v_isShared_390_ == 0)
{
lean_ctor_set_tag(v___x_389_, 3);
lean_ctor_set(v___x_389_, 0, v___x_401_);
v___x_403_ = v___x_389_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_401_);
v___x_403_ = v_reuseFailAlloc_410_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_186__overap_408_; lean_object* v___x_409_; 
v___x_404_ = l_Std_Format_defWidth;
v___x_405_ = l_Std_Format_pretty(v___x_403_, v___x_404_, v___x_395_, v___x_395_);
v___x_406_ = lean_string_append(v___x_400_, v___x_405_);
lean_dec_ref(v___x_405_);
v___x_407_ = l_mkPanicMessageWithDecl(v___x_391_, v___x_392_, v___x_393_, v___x_394_, v___x_406_);
lean_dec_ref(v___x_406_);
v___x_186__overap_408_ = l_panic___redArg(v___x_384_, v___x_407_);
v___x_409_ = lean_apply_1(v___x_186__overap_408_, lean_box(0));
return v___x_409_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___boxed(lean_object* v_out_412_, lean_object* v_s_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l___private_Lake_Build_Run_0__Lake_print_x21(v_out_412_, v_s_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print(lean_object* v_s_416_, lean_object* v_a_417_, lean_object* v_a_418_){
_start:
{
lean_object* v_val_421_; lean_object* v_out_423_; lean_object* v_putStr_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v_out_423_ = lean_ctor_get(v_a_417_, 1);
v_putStr_424_ = lean_ctor_get(v_out_423_, 4);
v___x_425_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
lean_inc_ref(v_putStr_424_);
lean_inc_ref(v_s_416_);
v___x_426_ = lean_apply_2(v_putStr_424_, v_s_416_, lean_box(0));
if (lean_obj_tag(v___x_426_) == 0)
{
lean_object* v_a_427_; 
lean_dec_ref(v_s_416_);
v_a_427_ = lean_ctor_get(v___x_426_, 0);
lean_inc(v_a_427_);
lean_dec_ref_known(v___x_426_, 1);
v_val_421_ = v_a_427_;
goto v___jp_420_;
}
else
{
lean_object* v_a_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_452_; 
v_a_428_ = lean_ctor_get(v___x_426_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_452_ == 0)
{
v___x_430_ = v___x_426_;
v_isShared_431_ = v_isSharedCheck_452_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_a_428_);
lean_dec(v___x_426_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_452_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_432_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_433_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_434_ = lean_unsigned_to_nat(147u);
v___x_435_ = lean_unsigned_to_nat(4u);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_438_ = lean_io_error_to_string(v_a_428_);
v___x_439_ = lean_string_append(v___x_437_, v___x_438_);
lean_dec_ref(v___x_438_);
v___x_440_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_441_ = lean_string_append(v___x_439_, v___x_440_);
v___x_442_ = l_String_quote(v_s_416_);
if (v_isShared_431_ == 0)
{
lean_ctor_set_tag(v___x_430_, 3);
lean_ctor_set(v___x_430_, 0, v___x_442_);
v___x_444_ = v___x_430_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_442_);
v___x_444_ = v_reuseFailAlloc_451_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_1132__overap_449_; lean_object* v___x_450_; 
v___x_445_ = l_Std_Format_defWidth;
v___x_446_ = l_Std_Format_pretty(v___x_444_, v___x_445_, v___x_436_, v___x_436_);
v___x_447_ = lean_string_append(v___x_441_, v___x_446_);
lean_dec_ref(v___x_446_);
v___x_448_ = l_mkPanicMessageWithDecl(v___x_432_, v___x_433_, v___x_434_, v___x_435_, v___x_447_);
lean_dec_ref(v___x_447_);
v___x_1132__overap_449_ = l_panic___redArg(v___x_425_, v___x_448_);
v___x_450_ = lean_apply_1(v___x_1132__overap_449_, lean_box(0));
v_val_421_ = v___x_450_;
goto v___jp_420_;
}
}
}
v___jp_420_:
{
lean_object* v___x_422_; 
v___x_422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_422_, 0, v_val_421_);
lean_ctor_set(v___x_422_, 1, v_a_418_);
return v___x_422_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print___boxed(lean_object* v_s_453_, lean_object* v_a_454_, lean_object* v_a_455_, lean_object* v_a_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l___private_Lake_Build_Run_0__Lake_Monitor_print(v_s_453_, v_a_454_, v_a_455_);
lean_dec_ref(v_a_454_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush(lean_object* v_a_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_val_462_; lean_object* v_out_464_; lean_object* v_flush_465_; lean_object* v___x_466_; 
v_out_464_ = lean_ctor_get(v_a_458_, 1);
v_flush_465_ = lean_ctor_get(v_out_464_, 0);
lean_inc_ref(v_flush_465_);
v___x_466_ = lean_apply_1(v_flush_465_, lean_box(0));
if (lean_obj_tag(v___x_466_) == 0)
{
lean_object* v_a_467_; 
v_a_467_ = lean_ctor_get(v___x_466_, 0);
lean_inc(v_a_467_);
lean_dec_ref_known(v___x_466_, 1);
v_val_462_ = v_a_467_;
goto v___jp_461_;
}
else
{
lean_object* v___x_468_; 
lean_dec_ref_known(v___x_466_, 1);
v___x_468_ = lean_box(0);
v_val_462_ = v___x_468_;
goto v___jp_461_;
}
v___jp_461_:
{
lean_object* v___x_463_; 
v___x_463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_463_, 0, v_val_462_);
lean_ctor_set(v___x_463_, 1, v_a_459_);
return v___x_463_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush___boxed(lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l___private_Lake_Build_Run_0__Lake_Monitor_flush(v_a_469_, v_a_470_);
lean_dec_ref(v_a_469_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(lean_object* v_msg_473_){
_start:
{
lean_object* v___x_475_; lean_object* v___x_7793__overap_476_; lean_object* v___x_477_; 
v___x_475_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_7793__overap_476_ = lean_panic_fn_borrowed(v___x_475_, v_msg_473_);
v___x_477_ = lean_apply_1(v___x_7793__overap_476_, lean_box(0));
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0___boxed(lean_object* v_msg_478_, lean_object* v___y_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v_msg_478_);
return v_res_480_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0(void){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_481_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
v___x_482_ = lean_array_get_size(v___x_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(lean_object* v_running_489_, lean_object* v_unfinished_490_, lean_object* v_a_491_, lean_object* v_a_492_){
_start:
{
uint8_t v_showProgress_497_; 
v_showProgress_497_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5 + 5);
if (v_showProgress_497_ == 0)
{
goto v___jp_494_;
}
else
{
uint8_t v_useAnsi_498_; 
v_useAnsi_498_ = lean_ctor_get_uint8(v_a_491_, sizeof(void*)*5 + 4);
if (v_useAnsi_498_ == 0)
{
goto v___jp_494_;
}
else
{
lean_object* v_jobNo_499_; lean_object* v_totalJobs_500_; uint8_t v_wantsRebuild_501_; lean_object* v_failures_502_; lean_object* v_resetCtrl_503_; lean_object* v_lastUpdate_504_; lean_object* v_spinnerIdx_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_594_; 
v_jobNo_499_ = lean_ctor_get(v_a_492_, 0);
v_totalJobs_500_ = lean_ctor_get(v_a_492_, 1);
v_wantsRebuild_501_ = lean_ctor_get_uint8(v_a_492_, sizeof(void*)*6);
v_failures_502_ = lean_ctor_get(v_a_492_, 2);
v_resetCtrl_503_ = lean_ctor_get(v_a_492_, 3);
v_lastUpdate_504_ = lean_ctor_get(v_a_492_, 4);
v_spinnerIdx_505_ = lean_ctor_get(v_a_492_, 5);
v_isSharedCheck_594_ = !lean_is_exclusive(v_a_492_);
if (v_isSharedCheck_594_ == 0)
{
v___x_507_ = v_a_492_;
v_isShared_508_ = v_isSharedCheck_594_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_spinnerIdx_505_);
lean_inc(v_lastUpdate_504_);
lean_inc(v_resetCtrl_503_);
lean_inc(v_failures_502_);
lean_inc(v_totalJobs_500_);
lean_inc(v_jobNo_499_);
lean_dec(v_a_492_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_594_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v_out_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_517_; 
v_out_509_ = lean_ctor_get(v_a_491_, 1);
v___x_510_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
v___x_511_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0, &l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0);
v___x_512_ = lean_array_fget_borrowed(v___x_510_, v_spinnerIdx_505_);
v___x_513_ = lean_unsigned_to_nat(1u);
v___x_514_ = l_Fin_add(v___x_511_, v_spinnerIdx_505_, v___x_513_);
lean_dec(v_spinnerIdx_505_);
v___x_515_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0));
lean_inc(v_totalJobs_500_);
lean_inc(v_jobNo_499_);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 5, v___x_514_);
lean_ctor_set(v___x_507_, 3, v___x_515_);
v___x_517_ = v___x_507_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v_jobNo_499_);
lean_ctor_set(v_reuseFailAlloc_593_, 1, v_totalJobs_500_);
lean_ctor_set(v_reuseFailAlloc_593_, 2, v_failures_502_);
lean_ctor_set(v_reuseFailAlloc_593_, 3, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_593_, 4, v_lastUpdate_504_);
lean_ctor_set(v_reuseFailAlloc_593_, 5, v___x_514_);
lean_ctor_set_uint8(v_reuseFailAlloc_593_, sizeof(void*)*6, v_wantsRebuild_501_);
v___x_517_ = v_reuseFailAlloc_593_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v_val_519_; lean_object* v___y_527_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v___x_573_ = lean_unsigned_to_nat(0u);
v___x_574_ = lean_array_get_size(v_running_489_);
v___x_575_ = lean_nat_dec_lt(v___x_573_, v___x_574_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v_caption_579_; lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_576_ = lean_array_get_size(v_unfinished_490_);
v___x_577_ = lean_nat_sub(v___x_576_, v___x_513_);
v___x_578_ = lean_array_fget_borrowed(v_unfinished_490_, v___x_577_);
lean_dec(v___x_577_);
v_caption_579_ = lean_ctor_get(v___x_578_, 2);
v___x_580_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4));
v___x_581_ = lean_string_append(v___x_580_, v_caption_579_);
v___y_527_ = v___x_581_;
goto v___jp_526_;
}
else
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v_caption_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_582_ = lean_nat_sub(v___x_574_, v___x_513_);
v___x_583_ = lean_array_fget_borrowed(v_running_489_, v___x_582_);
v_caption_584_ = lean_ctor_get(v___x_583_, 2);
v___x_585_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4));
v___x_586_ = lean_string_append(v___x_585_, v_caption_584_);
v___x_587_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5));
v___x_588_ = lean_string_append(v___x_586_, v___x_587_);
v___x_589_ = l_Nat_reprFast(v___x_582_);
v___x_590_ = lean_string_append(v___x_588_, v___x_589_);
lean_dec_ref(v___x_589_);
v___x_591_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6));
v___x_592_ = lean_string_append(v___x_590_, v___x_591_);
v___y_527_ = v___x_592_;
goto v___jp_526_;
}
v___jp_518_:
{
lean_object* v___x_520_; 
v___x_520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_520_, 0, v_val_519_);
lean_ctor_set(v___x_520_, 1, v___x_517_);
return v___x_520_;
}
v___jp_521_:
{
lean_object* v_flush_522_; lean_object* v___x_523_; 
v_flush_522_ = lean_ctor_get(v_out_509_, 0);
lean_inc_ref(v_flush_522_);
v___x_523_ = lean_apply_1(v_flush_522_, lean_box(0));
if (lean_obj_tag(v___x_523_) == 0)
{
lean_object* v_a_524_; 
v_a_524_ = lean_ctor_get(v___x_523_, 0);
lean_inc(v_a_524_);
lean_dec_ref_known(v___x_523_, 1);
v_val_519_ = v_a_524_;
goto v___jp_518_;
}
else
{
lean_object* v___x_525_; 
lean_dec_ref_known(v___x_523_, 1);
v___x_525_ = lean_box(0);
v_val_519_ = v___x_525_;
goto v___jp_518_;
}
}
v___jp_526_:
{
lean_object* v_putStr_528_; lean_object* v___x_529_; uint32_t v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_putStr_528_ = lean_ctor_get(v_out_509_, 4);
v___x_529_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_530_ = lean_unbox_uint32(v___x_512_);
v___x_531_ = lean_string_push(v___x_529_, v___x_530_);
v___x_532_ = lean_string_append(v_resetCtrl_503_, v___x_531_);
lean_dec_ref(v___x_531_);
v___x_533_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2));
v___x_534_ = lean_string_append(v___x_532_, v___x_533_);
v___x_535_ = l_Nat_reprFast(v_jobNo_499_);
v___x_536_ = lean_string_append(v___x_534_, v___x_535_);
lean_dec_ref(v___x_535_);
v___x_537_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3));
v___x_538_ = lean_string_append(v___x_536_, v___x_537_);
v___x_539_ = l_Nat_reprFast(v_totalJobs_500_);
v___x_540_ = lean_string_append(v___x_538_, v___x_539_);
lean_dec_ref(v___x_539_);
v___x_541_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_542_ = lean_string_append(v___x_540_, v___x_541_);
v___x_543_ = lean_string_append(v___x_542_, v___y_527_);
lean_dec_ref(v___y_527_);
lean_inc_ref(v_putStr_528_);
lean_inc_ref(v___x_543_);
v___x_544_ = lean_apply_2(v_putStr_528_, v___x_543_, lean_box(0));
if (lean_obj_tag(v___x_544_) == 0)
{
lean_dec_ref_known(v___x_544_, 1);
lean_dec_ref(v___x_543_);
goto v___jp_521_;
}
else
{
lean_object* v_a_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_572_; 
v_a_545_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_572_ == 0)
{
v___x_547_ = v___x_544_;
v_isShared_548_ = v_isSharedCheck_572_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_a_545_);
lean_dec(v___x_544_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_572_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_549_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_550_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_551_ = lean_unsigned_to_nat(147u);
v___x_552_ = lean_unsigned_to_nat(4u);
v___x_553_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_554_ = lean_unsigned_to_nat(0u);
v___x_555_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_556_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_555_, v_useAnsi_498_);
v___x_557_ = lean_string_append(v___x_553_, v___x_556_);
lean_dec_ref(v___x_556_);
v___x_558_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_559_ = lean_string_append(v___x_557_, v___x_558_);
v___x_560_ = lean_io_error_to_string(v_a_545_);
v___x_561_ = lean_string_append(v___x_559_, v___x_560_);
lean_dec_ref(v___x_560_);
v___x_562_ = lean_string_append(v___x_561_, v___x_541_);
v___x_563_ = l_String_quote(v___x_543_);
if (v_isShared_548_ == 0)
{
lean_ctor_set_tag(v___x_547_, 3);
lean_ctor_set(v___x_547_, 0, v___x_563_);
v___x_565_ = v___x_547_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_563_);
v___x_565_ = v_reuseFailAlloc_571_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_566_ = l_Std_Format_defWidth;
v___x_567_ = l_Std_Format_pretty(v___x_565_, v___x_566_, v___x_554_, v___x_554_);
v___x_568_ = lean_string_append(v___x_562_, v___x_567_);
lean_dec_ref(v___x_567_);
v___x_569_ = l_mkPanicMessageWithDecl(v___x_549_, v___x_550_, v___x_551_, v___x_552_, v___x_568_);
lean_dec_ref(v___x_568_);
v___x_570_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_569_);
goto v___jp_521_;
}
}
}
}
}
}
}
}
v___jp_494_:
{
lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_495_ = lean_box(0);
v___x_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
lean_ctor_set(v___x_496_, 1, v_a_492_);
return v___x_496_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___boxed(lean_object* v_running_595_, lean_object* v_unfinished_596_, lean_object* v_a_597_, lean_object* v_a_598_, lean_object* v_a_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_running_595_, v_unfinished_596_, v_a_597_, v_a_598_);
lean_dec_ref(v_a_597_);
lean_dec_ref(v_unfinished_596_);
lean_dec_ref(v_running_595_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(lean_object* v_running_601_, lean_object* v_unfinished_602_, lean_object* v_h_603_, lean_object* v_a_604_, lean_object* v_a_605_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_running_601_, v_unfinished_602_, v_a_604_, v_a_605_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___boxed(lean_object* v_running_608_, lean_object* v_unfinished_609_, lean_object* v_h_610_, lean_object* v_a_611_, lean_object* v_a_612_, lean_object* v_a_613_){
_start:
{
lean_object* v_res_614_; 
v_res_614_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(v_running_608_, v_unfinished_609_, v_h_610_, v_a_611_, v_a_612_);
lean_dec_ref(v_a_611_);
lean_dec_ref(v_unfinished_609_);
lean_dec_ref(v_running_608_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(lean_object* v_ms_618_){
_start:
{
lean_object* v___x_619_; uint8_t v___x_620_; 
v___x_619_ = lean_unsigned_to_nat(10000u);
v___x_620_ = lean_nat_dec_lt(v___x_619_, v_ms_618_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = lean_unsigned_to_nat(1000u);
v___x_622_ = lean_nat_dec_lt(v___x_621_, v_ms_618_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_623_ = l_Nat_reprFast(v_ms_618_);
v___x_624_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0));
v___x_625_ = lean_string_append(v___x_623_, v___x_624_);
return v___x_625_;
}
else
{
lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_626_ = lean_nat_div(v_ms_618_, v___x_621_);
v___x_627_ = l_Nat_reprFast(v___x_626_);
v___x_628_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1));
v___x_629_ = lean_string_append(v___x_627_, v___x_628_);
v___x_630_ = lean_unsigned_to_nat(50u);
v___x_631_ = lean_nat_add(v_ms_618_, v___x_630_);
lean_dec(v_ms_618_);
v___x_632_ = lean_unsigned_to_nat(100u);
v___x_633_ = lean_nat_div(v___x_631_, v___x_632_);
lean_dec(v___x_631_);
v___x_634_ = lean_unsigned_to_nat(10u);
v___x_635_ = lean_nat_mod(v___x_633_, v___x_634_);
lean_dec(v___x_633_);
v___x_636_ = l_Nat_reprFast(v___x_635_);
v___x_637_ = lean_string_append(v___x_629_, v___x_636_);
lean_dec_ref(v___x_636_);
v___x_638_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2));
v___x_639_ = lean_string_append(v___x_637_, v___x_638_);
return v___x_639_;
}
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_640_ = lean_unsigned_to_nat(1000u);
v___x_641_ = lean_nat_div(v_ms_618_, v___x_640_);
lean_dec(v_ms_618_);
v___x_642_ = l_Nat_reprFast(v___x_641_);
v___x_643_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2));
v___x_644_ = lean_string_append(v___x_642_, v___x_643_);
return v___x_644_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(lean_object* v_out_645_, uint8_t v___y_646_, uint8_t v_useAnsi_647_, lean_object* v_as_648_, size_t v_i_649_, size_t v_stop_650_, lean_object* v_b_651_, lean_object* v___y_652_){
_start:
{
uint8_t v___x_654_; 
v___x_654_ = lean_usize_dec_eq(v_i_649_, v_stop_650_);
if (v___x_654_ == 0)
{
lean_object* v___x_655_; lean_object* v___x_656_; size_t v___x_657_; size_t v___x_658_; 
v___x_655_ = lean_array_uget_borrowed(v_as_648_, v_i_649_);
lean_inc_ref(v_out_645_);
v___x_656_ = l_Lake_logToStream(v___x_655_, v_out_645_, v___y_646_, v_useAnsi_647_);
v___x_657_ = ((size_t)1ULL);
v___x_658_ = lean_usize_add(v_i_649_, v___x_657_);
v_i_649_ = v___x_658_;
v_b_651_ = v___x_656_;
goto _start;
}
else
{
lean_object* v___x_660_; 
lean_dec_ref(v_out_645_);
v___x_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_660_, 0, v_b_651_);
lean_ctor_set(v___x_660_, 1, v___y_652_);
return v___x_660_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg___boxed(lean_object* v_out_661_, lean_object* v___y_662_, lean_object* v_useAnsi_663_, lean_object* v_as_664_, lean_object* v_i_665_, lean_object* v_stop_666_, lean_object* v_b_667_, lean_object* v___y_668_, lean_object* v___y_669_){
_start:
{
uint8_t v___y_15205__boxed_670_; uint8_t v_useAnsi_15206__boxed_671_; size_t v_i_boxed_672_; size_t v_stop_boxed_673_; lean_object* v_res_674_; 
v___y_15205__boxed_670_ = lean_unbox(v___y_662_);
v_useAnsi_15206__boxed_671_ = lean_unbox(v_useAnsi_663_);
v_i_boxed_672_ = lean_unbox_usize(v_i_665_);
lean_dec(v_i_665_);
v_stop_boxed_673_ = lean_unbox_usize(v_stop_666_);
lean_dec(v_stop_666_);
v_res_674_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_661_, v___y_15205__boxed_670_, v_useAnsi_15206__boxed_671_, v_as_664_, v_i_boxed_672_, v_stop_boxed_673_, v_b_667_, v___y_668_);
lean_dec_ref(v_as_664_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(lean_object* v_job_685_, lean_object* v_a_686_, lean_object* v_a_687_){
_start:
{
lean_object* v___y_690_; lean_object* v_val_691_; lean_object* v___y_694_; lean_object* v___y_695_; lean_object* v___y_702_; lean_object* v_jobNo_705_; lean_object* v_totalJobs_706_; uint8_t v_wantsRebuild_707_; lean_object* v_failures_708_; lean_object* v_resetCtrl_709_; lean_object* v_lastUpdate_710_; lean_object* v_spinnerIdx_711_; lean_object* v_out_712_; uint8_t v_outLv_713_; uint8_t v_failLv_714_; uint8_t v_minAction_715_; uint8_t v_showOptional_716_; uint8_t v_useAnsi_717_; uint8_t v_showProgress_718_; uint8_t v_showTime_719_; lean_object* v___y_721_; lean_object* v___y_722_; lean_object* v___y_723_; lean_object* v___y_724_; lean_object* v___y_725_; uint8_t v___y_726_; uint8_t v___y_734_; lean_object* v___y_735_; uint8_t v___y_736_; lean_object* v___y_737_; lean_object* v___y_738_; lean_object* v___y_739_; lean_object* v___y_740_; uint8_t v___y_743_; uint8_t v___y_744_; lean_object* v___y_745_; uint8_t v___y_746_; lean_object* v___y_747_; lean_object* v___y_748_; lean_object* v___y_749_; lean_object* v___y_750_; lean_object* v___y_751_; uint8_t v___y_807_; lean_object* v___y_808_; uint8_t v___y_809_; lean_object* v___y_810_; uint8_t v___y_811_; lean_object* v___y_812_; lean_object* v___y_813_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_816_; lean_object* v_task_818_; lean_object* v_caption_819_; uint8_t v_optional_820_; uint8_t v___y_822_; uint8_t v___y_823_; uint8_t v___y_824_; uint8_t v___y_825_; lean_object* v___y_826_; lean_object* v___y_827_; uint32_t v___y_828_; lean_object* v___y_829_; lean_object* v___y_830_; lean_object* v___y_831_; lean_object* v___y_832_; uint8_t v___y_833_; lean_object* v___y_834_; uint8_t v___y_835_; lean_object* v___y_836_; uint8_t v___y_861_; uint8_t v___y_862_; uint8_t v___y_863_; uint8_t v___y_864_; lean_object* v___y_865_; lean_object* v___y_866_; uint32_t v___y_867_; lean_object* v___y_868_; lean_object* v___y_869_; lean_object* v___y_870_; lean_object* v___y_871_; uint8_t v___y_872_; lean_object* v___y_873_; uint8_t v___y_874_; uint8_t v___y_877_; uint8_t v___y_878_; uint8_t v___y_879_; uint8_t v___y_880_; lean_object* v___y_881_; lean_object* v___y_882_; lean_object* v___y_883_; uint32_t v___y_884_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_887_; uint8_t v___y_888_; lean_object* v___y_889_; uint8_t v___y_890_; lean_object* v___y_891_; uint8_t v___y_899_; uint8_t v___y_900_; uint8_t v___y_901_; uint8_t v___y_902_; lean_object* v___y_903_; lean_object* v___y_904_; lean_object* v___y_905_; lean_object* v___y_906_; lean_object* v___y_907_; lean_object* v___y_908_; uint8_t v___y_909_; lean_object* v___y_910_; uint8_t v___y_911_; uint32_t v___y_912_; uint8_t v___y_916_; uint8_t v___y_917_; uint8_t v___y_918_; uint8_t v___y_919_; lean_object* v___y_920_; lean_object* v___y_921_; lean_object* v___y_922_; lean_object* v___y_923_; lean_object* v___y_924_; lean_object* v___y_925_; uint8_t v___y_926_; uint8_t v___y_927_; lean_object* v___y_928_; uint8_t v___y_934_; uint8_t v___y_935_; uint8_t v___y_936_; uint8_t v___y_937_; lean_object* v___y_938_; uint8_t v___y_939_; lean_object* v___y_940_; lean_object* v___y_941_; lean_object* v___y_942_; lean_object* v___y_943_; lean_object* v___y_944_; uint8_t v___y_945_; uint8_t v___y_946_; uint8_t v___y_947_; uint8_t v___y_950_; uint8_t v___y_951_; lean_object* v___y_952_; uint8_t v___y_953_; lean_object* v___y_954_; uint8_t v___y_955_; lean_object* v___y_956_; lean_object* v___y_957_; lean_object* v___y_958_; lean_object* v___y_959_; uint8_t v___y_960_; uint8_t v___y_961_; uint8_t v___y_962_; uint8_t v___y_964_; uint8_t v___y_965_; lean_object* v___y_966_; uint8_t v___y_967_; lean_object* v___y_968_; lean_object* v___y_969_; lean_object* v___y_970_; lean_object* v___y_971_; lean_object* v___y_972_; uint8_t v___y_973_; uint8_t v___y_974_; uint8_t v___y_975_; uint8_t v___y_978_; uint8_t v___y_979_; lean_object* v___y_980_; uint8_t v___y_981_; uint8_t v___y_982_; lean_object* v___y_983_; lean_object* v___y_984_; lean_object* v___y_985_; lean_object* v___y_986_; lean_object* v___y_987_; uint8_t v___y_988_; uint8_t v___y_989_; uint8_t v___y_992_; uint8_t v___y_993_; uint8_t v___y_994_; uint8_t v___y_995_; lean_object* v___y_996_; uint8_t v___y_997_; lean_object* v___y_998_; lean_object* v___y_999_; lean_object* v___y_1000_; lean_object* v___y_1001_; lean_object* v___y_1002_; uint8_t v___y_1003_; uint8_t v___y_1005_; uint8_t v___y_1006_; uint8_t v___y_1007_; uint8_t v___y_1008_; lean_object* v___y_1009_; uint8_t v___y_1010_; uint8_t v___y_1011_; lean_object* v___y_1012_; lean_object* v___y_1013_; lean_object* v___y_1014_; lean_object* v___y_1015_; lean_object* v___y_1016_; uint8_t v___y_1034_; uint8_t v___y_1035_; uint8_t v___y_1036_; lean_object* v___y_1037_; uint8_t v___y_1038_; uint8_t v___y_1039_; uint8_t v___y_1040_; lean_object* v___y_1041_; lean_object* v___y_1042_; lean_object* v___y_1043_; uint8_t v___y_1044_; uint8_t v___y_1059_; lean_object* v___y_1060_; uint8_t v___y_1061_; uint8_t v___y_1062_; uint8_t v___y_1063_; lean_object* v___y_1064_; uint8_t v___y_1065_; lean_object* v___y_1066_; lean_object* v___y_1067_; uint8_t v___y_1068_; uint8_t v___y_1071_; lean_object* v___y_1072_; uint8_t v___y_1073_; uint8_t v___y_1074_; uint8_t v___y_1075_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v___y_1078_; uint8_t v___y_1079_; lean_object* v___y_1087_; uint8_t v___y_1088_; uint8_t v___y_1089_; lean_object* v___y_1090_; uint8_t v___y_1091_; lean_object* v___y_1092_; lean_object* v___y_1093_; uint8_t v___y_1094_; lean_object* v___y_1099_; lean_object* v___x_1110_; lean_object* v_a_1111_; 
v_jobNo_705_ = lean_ctor_get(v_a_687_, 0);
lean_inc(v_jobNo_705_);
v_totalJobs_706_ = lean_ctor_get(v_a_687_, 1);
lean_inc(v_totalJobs_706_);
v_wantsRebuild_707_ = lean_ctor_get_uint8(v_a_687_, sizeof(void*)*6);
v_failures_708_ = lean_ctor_get(v_a_687_, 2);
v_resetCtrl_709_ = lean_ctor_get(v_a_687_, 3);
v_lastUpdate_710_ = lean_ctor_get(v_a_687_, 4);
v_spinnerIdx_711_ = lean_ctor_get(v_a_687_, 5);
v_out_712_ = lean_ctor_get(v_a_686_, 1);
v_outLv_713_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5);
v_failLv_714_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 1);
v_minAction_715_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 2);
v_showOptional_716_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 3);
v_useAnsi_717_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 4);
v_showProgress_718_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 5);
v_showTime_719_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 6);
v_task_818_ = lean_ctor_get(v_job_685_, 0);
lean_inc_ref_n(v_task_818_, 2);
v_caption_819_ = lean_ctor_get(v_job_685_, 2);
lean_inc_ref(v_caption_819_);
v_optional_820_ = lean_ctor_get_uint8(v_job_685_, sizeof(void*)*3);
lean_dec_ref(v_job_685_);
v___x_1110_ = lean_task_get_own(v_task_818_);
v_a_1111_ = lean_ctor_get(v___x_1110_, 1);
lean_inc(v_a_1111_);
lean_dec(v___x_1110_);
v___y_1099_ = v_a_1111_;
goto v___jp_1098_;
v___jp_689_:
{
lean_object* v___x_692_; 
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v_val_691_);
lean_ctor_set(v___x_692_, 1, v___y_690_);
return v___x_692_;
}
v___jp_693_:
{
lean_object* v_out_696_; lean_object* v_flush_697_; lean_object* v___x_698_; 
v_out_696_ = lean_ctor_get(v___y_694_, 1);
v_flush_697_ = lean_ctor_get(v_out_696_, 0);
lean_inc_ref(v_flush_697_);
v___x_698_ = lean_apply_1(v_flush_697_, lean_box(0));
if (lean_obj_tag(v___x_698_) == 0)
{
lean_object* v_a_699_; 
v_a_699_ = lean_ctor_get(v___x_698_, 0);
lean_inc(v_a_699_);
lean_dec_ref_known(v___x_698_, 1);
v___y_690_ = v___y_695_;
v_val_691_ = v_a_699_;
goto v___jp_689_;
}
else
{
lean_object* v___x_700_; 
lean_dec_ref_known(v___x_698_, 1);
v___x_700_ = lean_box(0);
v___y_690_ = v___y_695_;
v_val_691_ = v___x_700_;
goto v___jp_689_;
}
}
v___jp_701_:
{
lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_703_ = lean_box(0);
v___x_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_704_, 0, v___x_703_);
lean_ctor_set(v___x_704_, 1, v___y_702_);
return v___x_704_;
}
v___jp_720_:
{
uint8_t v___x_727_; 
v___x_727_ = lean_nat_dec_lt(v___y_725_, v___y_722_);
lean_dec(v___y_725_);
if (v___x_727_ == 0)
{
lean_dec(v___y_722_);
lean_dec_ref(v___y_721_);
v___y_694_ = v___y_724_;
v___y_695_ = v___y_723_;
goto v___jp_693_;
}
else
{
lean_object* v___x_728_; size_t v___x_729_; size_t v___x_730_; lean_object* v___x_731_; lean_object* v_snd_732_; 
v___x_728_ = lean_box(0);
v___x_729_ = ((size_t)0ULL);
v___x_730_ = lean_usize_of_nat(v___y_722_);
lean_dec(v___y_722_);
lean_inc_ref(v_out_712_);
v___x_731_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_712_, v___y_726_, v_useAnsi_717_, v___y_721_, v___x_729_, v___x_730_, v___x_728_, v___y_723_);
lean_dec_ref(v___y_721_);
v_snd_732_ = lean_ctor_get(v___x_731_, 1);
lean_inc(v_snd_732_);
lean_dec_ref(v___x_731_);
v___y_694_ = v___y_724_;
v___y_695_ = v_snd_732_;
goto v___jp_693_;
}
}
v___jp_733_:
{
if (v___y_736_ == 0)
{
lean_dec(v___y_739_);
lean_dec(v___y_737_);
lean_dec_ref(v___y_735_);
v___y_694_ = v___y_740_;
v___y_695_ = v___y_738_;
goto v___jp_693_;
}
else
{
if (v___y_734_ == 0)
{
v___y_721_ = v___y_735_;
v___y_722_ = v___y_737_;
v___y_723_ = v___y_738_;
v___y_724_ = v___y_740_;
v___y_725_ = v___y_739_;
v___y_726_ = v_outLv_713_;
goto v___jp_720_;
}
else
{
uint8_t v___x_741_; 
v___x_741_ = 0;
v___y_721_ = v___y_735_;
v___y_722_ = v___y_737_;
v___y_723_ = v___y_738_;
v___y_724_ = v___y_740_;
v___y_725_ = v___y_739_;
v___y_726_ = v___x_741_;
goto v___jp_720_;
}
}
}
v___jp_742_:
{
lean_object* v_out_752_; lean_object* v_jobNo_753_; lean_object* v_totalJobs_754_; uint8_t v_wantsRebuild_755_; lean_object* v_failures_756_; lean_object* v_resetCtrl_757_; lean_object* v_lastUpdate_758_; lean_object* v_spinnerIdx_759_; lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_805_; 
v_out_752_ = lean_ctor_get(v___y_748_, 1);
v_jobNo_753_ = lean_ctor_get(v___y_750_, 0);
v_totalJobs_754_ = lean_ctor_get(v___y_750_, 1);
v_wantsRebuild_755_ = lean_ctor_get_uint8(v___y_750_, sizeof(void*)*6);
v_failures_756_ = lean_ctor_get(v___y_750_, 2);
v_resetCtrl_757_ = lean_ctor_get(v___y_750_, 3);
v_lastUpdate_758_ = lean_ctor_get(v___y_750_, 4);
v_spinnerIdx_759_ = lean_ctor_get(v___y_750_, 5);
v_isSharedCheck_805_ = !lean_is_exclusive(v___y_750_);
if (v_isSharedCheck_805_ == 0)
{
v___x_761_ = v___y_750_;
v_isShared_762_ = v_isSharedCheck_805_;
goto v_resetjp_760_;
}
else
{
lean_inc(v_spinnerIdx_759_);
lean_inc(v_lastUpdate_758_);
lean_inc(v_resetCtrl_757_);
lean_inc(v_failures_756_);
lean_inc(v_totalJobs_754_);
lean_inc(v_jobNo_753_);
lean_dec(v___y_750_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_805_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v_putStr_763_; lean_object* v___x_764_; lean_object* v___x_766_; 
v_putStr_763_ = lean_ctor_get(v_out_752_, 4);
v___x_764_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 3, v___x_764_);
v___x_766_ = v___x_761_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_jobNo_753_);
lean_ctor_set(v_reuseFailAlloc_804_, 1, v_totalJobs_754_);
lean_ctor_set(v_reuseFailAlloc_804_, 2, v_failures_756_);
lean_ctor_set(v_reuseFailAlloc_804_, 3, v___x_764_);
lean_ctor_set(v_reuseFailAlloc_804_, 4, v_lastUpdate_758_);
lean_ctor_set(v_reuseFailAlloc_804_, 5, v_spinnerIdx_759_);
lean_ctor_set_uint8(v_reuseFailAlloc_804_, sizeof(void*)*6, v_wantsRebuild_755_);
v___x_766_ = v_reuseFailAlloc_804_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_767_ = lean_string_append(v_resetCtrl_757_, v___y_751_);
lean_dec_ref(v___y_751_);
v___x_768_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_769_ = lean_string_append(v___x_767_, v___x_768_);
lean_inc_ref(v_putStr_763_);
lean_inc_ref(v___x_769_);
v___x_770_ = lean_apply_2(v_putStr_763_, v___x_769_, lean_box(0));
if (lean_obj_tag(v___x_770_) == 0)
{
lean_dec_ref_known(v___x_770_, 1);
lean_dec_ref(v___x_769_);
v___y_734_ = v___y_744_;
v___y_735_ = v___y_745_;
v___y_736_ = v___y_746_;
v___y_737_ = v___y_747_;
v___y_738_ = v___x_766_;
v___y_739_ = v___y_749_;
v___y_740_ = v___y_748_;
goto v___jp_733_;
}
else
{
lean_object* v_a_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_803_; 
v_a_771_ = lean_ctor_get(v___x_770_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_770_);
if (v_isSharedCheck_803_ == 0)
{
v___x_773_ = v___x_770_;
v_isShared_774_ = v_isSharedCheck_803_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_a_771_);
lean_dec(v___x_770_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_803_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_796_; 
v___x_775_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_776_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_777_ = lean_unsigned_to_nat(147u);
v___x_778_ = lean_unsigned_to_nat(4u);
v___x_779_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_780_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__6));
v___x_781_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__11));
lean_inc(v___y_749_);
v___x_782_ = l_Lean_Name_num___override(v___x_781_, v___y_749_);
v___x_783_ = l_Lean_Name_str___override(v___x_782_, v___x_780_);
v___x_784_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__14));
v___x_785_ = l_Lean_Name_str___override(v___x_783_, v___x_784_);
v___x_786_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_785_, v___y_743_);
v___x_787_ = lean_string_append(v___x_779_, v___x_786_);
lean_dec_ref(v___x_786_);
v___x_788_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_789_ = lean_string_append(v___x_787_, v___x_788_);
v___x_790_ = lean_io_error_to_string(v_a_771_);
v___x_791_ = lean_string_append(v___x_789_, v___x_790_);
lean_dec_ref(v___x_790_);
v___x_792_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_793_ = lean_string_append(v___x_791_, v___x_792_);
v___x_794_ = l_String_quote(v___x_769_);
if (v_isShared_774_ == 0)
{
lean_ctor_set_tag(v___x_773_, 3);
lean_ctor_set(v___x_773_, 0, v___x_794_);
v___x_796_ = v___x_773_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v___x_794_);
v___x_796_ = v_reuseFailAlloc_802_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_797_ = l_Std_Format_defWidth;
lean_inc_n(v___y_749_, 2);
v___x_798_ = l_Std_Format_pretty(v___x_796_, v___x_797_, v___y_749_, v___y_749_);
v___x_799_ = lean_string_append(v___x_793_, v___x_798_);
lean_dec_ref(v___x_798_);
v___x_800_ = l_mkPanicMessageWithDecl(v___x_775_, v___x_776_, v___x_777_, v___x_778_, v___x_799_);
lean_dec_ref(v___x_799_);
v___x_801_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_800_);
v___y_734_ = v___y_744_;
v___y_735_ = v___y_745_;
v___y_736_ = v___y_746_;
v___y_737_ = v___y_747_;
v___y_738_ = v___x_766_;
v___y_739_ = v___y_749_;
v___y_740_ = v___y_748_;
goto v___jp_733_;
}
}
}
}
}
}
v___jp_806_:
{
lean_object* v___x_817_; 
v___x_817_ = l_Lake_Ansi_chalk(v___y_816_, v___y_808_);
lean_dec_ref(v___y_808_);
lean_dec_ref(v___y_816_);
v___y_743_ = v___y_807_;
v___y_744_ = v___y_809_;
v___y_745_ = v___y_810_;
v___y_746_ = v___y_811_;
v___y_747_ = v___y_812_;
v___y_748_ = v___y_815_;
v___y_749_ = v___y_814_;
v___y_750_ = v___y_813_;
v___y_751_ = v___x_817_;
goto v___jp_742_;
}
v___jp_821_:
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_837_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_838_ = lean_string_push(v___x_837_, v___y_828_);
v___x_839_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2));
v___x_840_ = lean_string_append(v___x_838_, v___x_839_);
v___x_841_ = l_Nat_reprFast(v_jobNo_705_);
v___x_842_ = lean_string_append(v___x_840_, v___x_841_);
lean_dec_ref(v___x_841_);
v___x_843_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3));
v___x_844_ = lean_string_append(v___x_842_, v___x_843_);
v___x_845_ = l_Nat_reprFast(v_totalJobs_706_);
v___x_846_ = lean_string_append(v___x_844_, v___x_845_);
lean_dec_ref(v___x_845_);
v___x_847_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1));
v___x_848_ = lean_string_append(v___x_846_, v___x_847_);
v___x_849_ = lean_string_append(v___x_848_, v___y_832_);
v___x_850_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2));
v___x_851_ = lean_string_append(v___x_849_, v___x_850_);
v___x_852_ = lean_string_append(v___x_851_, v___y_834_);
lean_dec_ref(v___y_834_);
v___x_853_ = lean_string_append(v___x_852_, v___x_850_);
v___x_854_ = lean_string_append(v___x_853_, v_caption_819_);
lean_dec_ref(v_caption_819_);
v___x_855_ = lean_string_append(v___x_854_, v___y_836_);
lean_dec_ref(v___y_836_);
if (v_useAnsi_717_ == 0)
{
v___y_743_ = v___y_823_;
v___y_744_ = v___y_824_;
v___y_745_ = v___y_826_;
v___y_746_ = v___y_835_;
v___y_747_ = v___y_827_;
v___y_748_ = v___y_831_;
v___y_749_ = v___y_830_;
v___y_750_ = v___y_829_;
v___y_751_ = v___x_855_;
goto v___jp_742_;
}
else
{
if (v___y_835_ == 0)
{
if (v___y_822_ == 0)
{
if (v___y_833_ == 0)
{
lean_object* v___x_856_; 
v___x_856_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3));
v___y_807_ = v___y_823_;
v___y_808_ = v___x_855_;
v___y_809_ = v___y_824_;
v___y_810_ = v___y_826_;
v___y_811_ = v___y_835_;
v___y_812_ = v___y_827_;
v___y_813_ = v___y_829_;
v___y_814_ = v___y_830_;
v___y_815_ = v___y_831_;
v___y_816_ = v___x_856_;
goto v___jp_806_;
}
else
{
lean_object* v___x_857_; 
v___x_857_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4));
v___y_807_ = v___y_823_;
v___y_808_ = v___x_855_;
v___y_809_ = v___y_824_;
v___y_810_ = v___y_826_;
v___y_811_ = v___y_835_;
v___y_812_ = v___y_827_;
v___y_813_ = v___y_829_;
v___y_814_ = v___y_830_;
v___y_815_ = v___y_831_;
v___y_816_ = v___x_857_;
goto v___jp_806_;
}
}
else
{
lean_object* v___x_858_; 
v___x_858_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5));
v___y_807_ = v___y_823_;
v___y_808_ = v___x_855_;
v___y_809_ = v___y_824_;
v___y_810_ = v___y_826_;
v___y_811_ = v___y_835_;
v___y_812_ = v___y_827_;
v___y_813_ = v___y_829_;
v___y_814_ = v___y_830_;
v___y_815_ = v___y_831_;
v___y_816_ = v___x_858_;
goto v___jp_806_;
}
}
else
{
lean_object* v___x_859_; 
v___x_859_ = l_Lake_LogLevel_ansiColor(v___y_825_);
v___y_807_ = v___y_823_;
v___y_808_ = v___x_855_;
v___y_809_ = v___y_824_;
v___y_810_ = v___y_826_;
v___y_811_ = v___y_835_;
v___y_812_ = v___y_827_;
v___y_813_ = v___y_829_;
v___y_814_ = v___y_830_;
v___y_815_ = v___y_831_;
v___y_816_ = v___x_859_;
goto v___jp_806_;
}
}
}
v___jp_860_:
{
lean_object* v___x_875_; 
v___x_875_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_822_ = v___y_861_;
v___y_823_ = v___y_862_;
v___y_824_ = v___y_863_;
v___y_825_ = v___y_864_;
v___y_826_ = v___y_865_;
v___y_827_ = v___y_866_;
v___y_828_ = v___y_867_;
v___y_829_ = v___y_868_;
v___y_830_ = v___y_869_;
v___y_831_ = v___y_870_;
v___y_832_ = v___y_871_;
v___y_833_ = v___y_872_;
v___y_834_ = v___y_873_;
v___y_835_ = v___y_874_;
v___y_836_ = v___x_875_;
goto v___jp_821_;
}
v___jp_876_:
{
if (v_showTime_719_ == 0)
{
lean_dec(v___y_882_);
v___y_861_ = v___y_877_;
v___y_862_ = v___y_878_;
v___y_863_ = v___y_879_;
v___y_864_ = v___y_880_;
v___y_865_ = v___y_881_;
v___y_866_ = v___y_883_;
v___y_867_ = v___y_884_;
v___y_868_ = v___y_885_;
v___y_869_ = v___y_886_;
v___y_870_ = v___y_887_;
v___y_871_ = v___y_891_;
v___y_872_ = v___y_888_;
v___y_873_ = v___y_889_;
v___y_874_ = v___y_890_;
goto v___jp_860_;
}
else
{
uint8_t v___x_892_; 
v___x_892_ = lean_nat_dec_lt(v___y_886_, v___y_882_);
if (v___x_892_ == 0)
{
lean_dec(v___y_882_);
v___y_861_ = v___y_877_;
v___y_862_ = v___y_878_;
v___y_863_ = v___y_879_;
v___y_864_ = v___y_880_;
v___y_865_ = v___y_881_;
v___y_866_ = v___y_883_;
v___y_867_ = v___y_884_;
v___y_868_ = v___y_885_;
v___y_869_ = v___y_886_;
v___y_870_ = v___y_887_;
v___y_871_ = v___y_891_;
v___y_872_ = v___y_888_;
v___y_873_ = v___y_889_;
v___y_874_ = v___y_890_;
goto v___jp_860_;
}
else
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_893_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6));
v___x_894_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(v___y_882_);
v___x_895_ = lean_string_append(v___x_893_, v___x_894_);
lean_dec_ref(v___x_894_);
v___x_896_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_897_ = lean_string_append(v___x_895_, v___x_896_);
v___y_822_ = v___y_877_;
v___y_823_ = v___y_878_;
v___y_824_ = v___y_879_;
v___y_825_ = v___y_880_;
v___y_826_ = v___y_881_;
v___y_827_ = v___y_883_;
v___y_828_ = v___y_884_;
v___y_829_ = v___y_885_;
v___y_830_ = v___y_886_;
v___y_831_ = v___y_887_;
v___y_832_ = v___y_891_;
v___y_833_ = v___y_888_;
v___y_834_ = v___y_889_;
v___y_835_ = v___y_890_;
v___y_836_ = v___x_897_;
goto v___jp_821_;
}
}
}
v___jp_898_:
{
if (v_optional_820_ == 0)
{
lean_object* v___x_913_; 
v___x_913_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_877_ = v___y_899_;
v___y_878_ = v___y_900_;
v___y_879_ = v___y_901_;
v___y_880_ = v___y_902_;
v___y_881_ = v___y_903_;
v___y_882_ = v___y_904_;
v___y_883_ = v___y_905_;
v___y_884_ = v___y_912_;
v___y_885_ = v___y_906_;
v___y_886_ = v___y_907_;
v___y_887_ = v___y_908_;
v___y_888_ = v___y_909_;
v___y_889_ = v___y_910_;
v___y_890_ = v___y_911_;
v___y_891_ = v___x_913_;
goto v___jp_876_;
}
else
{
lean_object* v___x_914_; 
v___x_914_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8));
v___y_877_ = v___y_899_;
v___y_878_ = v___y_900_;
v___y_879_ = v___y_901_;
v___y_880_ = v___y_902_;
v___y_881_ = v___y_903_;
v___y_882_ = v___y_904_;
v___y_883_ = v___y_905_;
v___y_884_ = v___y_912_;
v___y_885_ = v___y_906_;
v___y_886_ = v___y_907_;
v___y_887_ = v___y_908_;
v___y_888_ = v___y_909_;
v___y_889_ = v___y_910_;
v___y_890_ = v___y_911_;
v___y_891_ = v___x_914_;
goto v___jp_876_;
}
}
v___jp_915_:
{
if (v___y_927_ == 0)
{
if (v___y_916_ == 0)
{
if (v___y_926_ == 0)
{
uint32_t v___x_929_; 
v___x_929_ = 10004;
v___y_899_ = v___y_916_;
v___y_900_ = v___y_917_;
v___y_901_ = v___y_918_;
v___y_902_ = v___y_919_;
v___y_903_ = v___y_920_;
v___y_904_ = v___y_921_;
v___y_905_ = v___y_922_;
v___y_906_ = v___y_923_;
v___y_907_ = v___y_924_;
v___y_908_ = v___y_925_;
v___y_909_ = v___y_926_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_927_;
v___y_912_ = v___x_929_;
goto v___jp_898_;
}
else
{
uint32_t v___x_930_; 
v___x_930_ = 10006;
v___y_899_ = v___y_916_;
v___y_900_ = v___y_917_;
v___y_901_ = v___y_918_;
v___y_902_ = v___y_919_;
v___y_903_ = v___y_920_;
v___y_904_ = v___y_921_;
v___y_905_ = v___y_922_;
v___y_906_ = v___y_923_;
v___y_907_ = v___y_924_;
v___y_908_ = v___y_925_;
v___y_909_ = v___y_926_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_927_;
v___y_912_ = v___x_930_;
goto v___jp_898_;
}
}
else
{
uint32_t v___x_931_; 
v___x_931_ = 8856;
v___y_899_ = v___y_916_;
v___y_900_ = v___y_917_;
v___y_901_ = v___y_918_;
v___y_902_ = v___y_919_;
v___y_903_ = v___y_920_;
v___y_904_ = v___y_921_;
v___y_905_ = v___y_922_;
v___y_906_ = v___y_923_;
v___y_907_ = v___y_924_;
v___y_908_ = v___y_925_;
v___y_909_ = v___y_926_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_927_;
v___y_912_ = v___x_931_;
goto v___jp_898_;
}
}
else
{
uint32_t v___x_932_; 
v___x_932_ = l_Lake_LogLevel_icon(v___y_919_);
v___y_899_ = v___y_916_;
v___y_900_ = v___y_917_;
v___y_901_ = v___y_918_;
v___y_902_ = v___y_919_;
v___y_903_ = v___y_920_;
v___y_904_ = v___y_921_;
v___y_905_ = v___y_922_;
v___y_906_ = v___y_923_;
v___y_907_ = v___y_924_;
v___y_908_ = v___y_925_;
v___y_909_ = v___y_926_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_927_;
v___y_912_ = v___x_932_;
goto v___jp_898_;
}
}
v___jp_933_:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lake_JobAction_verb(v___y_947_, v___y_939_);
v___y_916_ = v___y_934_;
v___y_917_ = v___y_935_;
v___y_918_ = v___y_936_;
v___y_919_ = v___y_937_;
v___y_920_ = v___y_938_;
v___y_921_ = v___y_940_;
v___y_922_ = v___y_941_;
v___y_923_ = v___y_942_;
v___y_924_ = v___y_943_;
v___y_925_ = v___y_944_;
v___y_926_ = v___y_945_;
v___y_927_ = v___y_946_;
v___y_928_ = v___x_948_;
goto v___jp_915_;
}
v___jp_949_:
{
if (v___y_951_ == 0)
{
v___y_934_ = v___y_950_;
v___y_935_ = v___y_962_;
v___y_936_ = v___y_951_;
v___y_937_ = v___y_953_;
v___y_938_ = v___y_952_;
v___y_939_ = v___y_955_;
v___y_940_ = v___y_954_;
v___y_941_ = v___y_956_;
v___y_942_ = v___y_959_;
v___y_943_ = v___y_958_;
v___y_944_ = v___y_957_;
v___y_945_ = v___y_960_;
v___y_946_ = v___y_961_;
v___y_947_ = v___y_960_;
goto v___jp_933_;
}
else
{
v___y_934_ = v___y_950_;
v___y_935_ = v___y_962_;
v___y_936_ = v___y_951_;
v___y_937_ = v___y_953_;
v___y_938_ = v___y_952_;
v___y_939_ = v___y_955_;
v___y_940_ = v___y_954_;
v___y_941_ = v___y_956_;
v___y_942_ = v___y_959_;
v___y_943_ = v___y_958_;
v___y_944_ = v___y_957_;
v___y_945_ = v___y_960_;
v___y_946_ = v___y_961_;
v___y_947_ = v___y_951_;
goto v___jp_933_;
}
}
v___jp_963_:
{
lean_object* v___x_976_; 
v___x_976_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__9));
v___y_916_ = v___y_964_;
v___y_917_ = v___y_975_;
v___y_918_ = v___y_965_;
v___y_919_ = v___y_967_;
v___y_920_ = v___y_966_;
v___y_921_ = v___y_968_;
v___y_922_ = v___y_969_;
v___y_923_ = v___y_972_;
v___y_924_ = v___y_971_;
v___y_925_ = v___y_970_;
v___y_926_ = v___y_973_;
v___y_927_ = v___y_974_;
v___y_928_ = v___x_976_;
goto v___jp_915_;
}
v___jp_977_:
{
if (v___y_989_ == 0)
{
if (v___y_978_ == 0)
{
if (v_showProgress_718_ == 0)
{
lean_dec(v___y_987_);
lean_dec(v___y_984_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_980_);
lean_dec_ref(v_caption_819_);
lean_dec(v_totalJobs_706_);
lean_dec(v_jobNo_705_);
v___y_702_ = v___y_985_;
goto v___jp_701_;
}
else
{
if (v_useAnsi_717_ == 0)
{
uint8_t v___x_990_; 
v___x_990_ = l_Lake_instOrdJobAction_ord(v_minAction_715_, v___y_982_);
if (v___x_990_ == 2)
{
lean_dec(v___y_987_);
lean_dec(v___y_984_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_980_);
lean_dec_ref(v_caption_819_);
lean_dec(v_totalJobs_706_);
lean_dec(v_jobNo_705_);
v___y_702_ = v___y_985_;
goto v___jp_701_;
}
else
{
v___y_950_ = v___y_978_;
v___y_951_ = v___y_979_;
v___y_952_ = v___y_980_;
v___y_953_ = v___y_981_;
v___y_954_ = v___y_983_;
v___y_955_ = v___y_982_;
v___y_956_ = v___y_984_;
v___y_957_ = v___y_986_;
v___y_958_ = v___y_987_;
v___y_959_ = v___y_985_;
v___y_960_ = v___y_988_;
v___y_961_ = v___y_989_;
v___y_962_ = v_showProgress_718_;
goto v___jp_949_;
}
}
else
{
lean_dec(v___y_987_);
lean_dec(v___y_984_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_980_);
lean_dec_ref(v_caption_819_);
lean_dec(v_totalJobs_706_);
lean_dec(v_jobNo_705_);
v___y_702_ = v___y_985_;
goto v___jp_701_;
}
}
}
else
{
v___y_964_ = v___y_978_;
v___y_965_ = v___y_979_;
v___y_966_ = v___y_980_;
v___y_967_ = v___y_981_;
v___y_968_ = v___y_983_;
v___y_969_ = v___y_984_;
v___y_970_ = v___y_986_;
v___y_971_ = v___y_987_;
v___y_972_ = v___y_985_;
v___y_973_ = v___y_988_;
v___y_974_ = v___y_989_;
v___y_975_ = v___y_978_;
goto v___jp_963_;
}
}
else
{
if (v___y_978_ == 0)
{
v___y_950_ = v___y_978_;
v___y_951_ = v___y_979_;
v___y_952_ = v___y_980_;
v___y_953_ = v___y_981_;
v___y_954_ = v___y_983_;
v___y_955_ = v___y_982_;
v___y_956_ = v___y_984_;
v___y_957_ = v___y_986_;
v___y_958_ = v___y_987_;
v___y_959_ = v___y_985_;
v___y_960_ = v___y_988_;
v___y_961_ = v___y_989_;
v___y_962_ = v___y_989_;
goto v___jp_949_;
}
else
{
v___y_964_ = v___y_978_;
v___y_965_ = v___y_979_;
v___y_966_ = v___y_980_;
v___y_967_ = v___y_981_;
v___y_968_ = v___y_983_;
v___y_969_ = v___y_984_;
v___y_970_ = v___y_986_;
v___y_971_ = v___y_987_;
v___y_972_ = v___y_985_;
v___y_973_ = v___y_988_;
v___y_974_ = v___y_989_;
v___y_975_ = v___y_989_;
goto v___jp_963_;
}
}
}
v___jp_991_:
{
if (v_optional_820_ == 0)
{
v___y_978_ = v___y_992_;
v___y_979_ = v___y_994_;
v___y_980_ = v___y_996_;
v___y_981_ = v___y_995_;
v___y_982_ = v___y_997_;
v___y_983_ = v___y_998_;
v___y_984_ = v___y_999_;
v___y_985_ = v___y_1000_;
v___y_986_ = v___y_1002_;
v___y_987_ = v___y_1001_;
v___y_988_ = v___y_993_;
v___y_989_ = v___y_1003_;
goto v___jp_977_;
}
else
{
if (v_showOptional_716_ == 0)
{
if (v___y_993_ == 0)
{
lean_dec(v___y_1001_);
lean_dec(v___y_999_);
lean_dec(v___y_998_);
lean_dec_ref(v___y_996_);
lean_dec_ref(v_caption_819_);
lean_dec(v_totalJobs_706_);
lean_dec(v_jobNo_705_);
v___y_702_ = v___y_1000_;
goto v___jp_701_;
}
else
{
v___y_978_ = v___y_992_;
v___y_979_ = v___y_994_;
v___y_980_ = v___y_996_;
v___y_981_ = v___y_995_;
v___y_982_ = v___y_997_;
v___y_983_ = v___y_998_;
v___y_984_ = v___y_999_;
v___y_985_ = v___y_1000_;
v___y_986_ = v___y_1002_;
v___y_987_ = v___y_1001_;
v___y_988_ = v___y_993_;
v___y_989_ = v___y_1003_;
goto v___jp_977_;
}
}
else
{
v___y_978_ = v___y_992_;
v___y_979_ = v___y_994_;
v___y_980_ = v___y_996_;
v___y_981_ = v___y_995_;
v___y_982_ = v___y_997_;
v___y_983_ = v___y_998_;
v___y_984_ = v___y_999_;
v___y_985_ = v___y_1000_;
v___y_986_ = v___y_1002_;
v___y_987_ = v___y_1001_;
v___y_988_ = v___y_993_;
v___y_989_ = v___y_1003_;
goto v___jp_977_;
}
}
}
v___jp_1004_:
{
if (v___y_1007_ == 0)
{
if (v___y_1010_ == 0)
{
v___y_992_ = v___y_1005_;
v___y_993_ = v___y_1006_;
v___y_994_ = v___y_1007_;
v___y_995_ = v___y_1008_;
v___y_996_ = v___y_1009_;
v___y_997_ = v___y_1011_;
v___y_998_ = v___y_1012_;
v___y_999_ = v___y_1013_;
v___y_1000_ = v___y_1016_;
v___y_1001_ = v___y_1014_;
v___y_1002_ = v___y_1015_;
v___y_1003_ = v___y_1010_;
goto v___jp_991_;
}
else
{
uint8_t v___x_1017_; 
v___x_1017_ = l_Lake_instOrdLogLevel_ord(v_outLv_713_, v___y_1008_);
if (v___x_1017_ == 2)
{
v___y_992_ = v___y_1005_;
v___y_993_ = v___y_1006_;
v___y_994_ = v___y_1007_;
v___y_995_ = v___y_1008_;
v___y_996_ = v___y_1009_;
v___y_997_ = v___y_1011_;
v___y_998_ = v___y_1012_;
v___y_999_ = v___y_1013_;
v___y_1000_ = v___y_1016_;
v___y_1001_ = v___y_1014_;
v___y_1002_ = v___y_1015_;
v___y_1003_ = v___y_1007_;
goto v___jp_991_;
}
else
{
v___y_992_ = v___y_1005_;
v___y_993_ = v___y_1006_;
v___y_994_ = v___y_1007_;
v___y_995_ = v___y_1008_;
v___y_996_ = v___y_1009_;
v___y_997_ = v___y_1011_;
v___y_998_ = v___y_1012_;
v___y_999_ = v___y_1013_;
v___y_1000_ = v___y_1016_;
v___y_1001_ = v___y_1014_;
v___y_1002_ = v___y_1015_;
v___y_1003_ = v___y_1010_;
goto v___jp_991_;
}
}
}
else
{
if (v_optional_820_ == 0)
{
lean_object* v_jobNo_1018_; lean_object* v_totalJobs_1019_; uint8_t v_wantsRebuild_1020_; lean_object* v_failures_1021_; lean_object* v_resetCtrl_1022_; lean_object* v_lastUpdate_1023_; lean_object* v_spinnerIdx_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1032_; 
v_jobNo_1018_ = lean_ctor_get(v___y_1016_, 0);
v_totalJobs_1019_ = lean_ctor_get(v___y_1016_, 1);
v_wantsRebuild_1020_ = lean_ctor_get_uint8(v___y_1016_, sizeof(void*)*6);
v_failures_1021_ = lean_ctor_get(v___y_1016_, 2);
v_resetCtrl_1022_ = lean_ctor_get(v___y_1016_, 3);
v_lastUpdate_1023_ = lean_ctor_get(v___y_1016_, 4);
v_spinnerIdx_1024_ = lean_ctor_get(v___y_1016_, 5);
v_isSharedCheck_1032_ = !lean_is_exclusive(v___y_1016_);
if (v_isSharedCheck_1032_ == 0)
{
v___x_1026_ = v___y_1016_;
v_isShared_1027_ = v_isSharedCheck_1032_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_spinnerIdx_1024_);
lean_inc(v_lastUpdate_1023_);
lean_inc(v_resetCtrl_1022_);
lean_inc(v_failures_1021_);
lean_inc(v_totalJobs_1019_);
lean_inc(v_jobNo_1018_);
lean_dec(v___y_1016_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1032_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v___x_1028_; lean_object* v___x_1030_; 
lean_inc_ref(v_caption_819_);
v___x_1028_ = lean_array_push(v_failures_1021_, v_caption_819_);
if (v_isShared_1027_ == 0)
{
lean_ctor_set(v___x_1026_, 2, v___x_1028_);
v___x_1030_ = v___x_1026_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v_jobNo_1018_);
lean_ctor_set(v_reuseFailAlloc_1031_, 1, v_totalJobs_1019_);
lean_ctor_set(v_reuseFailAlloc_1031_, 2, v___x_1028_);
lean_ctor_set(v_reuseFailAlloc_1031_, 3, v_resetCtrl_1022_);
lean_ctor_set(v_reuseFailAlloc_1031_, 4, v_lastUpdate_1023_);
lean_ctor_set(v_reuseFailAlloc_1031_, 5, v_spinnerIdx_1024_);
lean_ctor_set_uint8(v_reuseFailAlloc_1031_, sizeof(void*)*6, v_wantsRebuild_1020_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
v___y_992_ = v___y_1005_;
v___y_993_ = v___y_1006_;
v___y_994_ = v___y_1007_;
v___y_995_ = v___y_1008_;
v___y_996_ = v___y_1009_;
v___y_997_ = v___y_1011_;
v___y_998_ = v___y_1012_;
v___y_999_ = v___y_1013_;
v___y_1000_ = v___x_1030_;
v___y_1001_ = v___y_1014_;
v___y_1002_ = v___y_1015_;
v___y_1003_ = v___y_1007_;
goto v___jp_991_;
}
}
}
else
{
v___y_992_ = v___y_1005_;
v___y_993_ = v___y_1006_;
v___y_994_ = v___y_1007_;
v___y_995_ = v___y_1008_;
v___y_996_ = v___y_1009_;
v___y_997_ = v___y_1011_;
v___y_998_ = v___y_1012_;
v___y_999_ = v___y_1013_;
v___y_1000_ = v___y_1016_;
v___y_1001_ = v___y_1014_;
v___y_1002_ = v___y_1015_;
v___y_1003_ = v___y_1007_;
goto v___jp_991_;
}
}
}
v___jp_1033_:
{
if (v___y_1038_ == 0)
{
v___y_1005_ = v___y_1034_;
v___y_1006_ = v___y_1044_;
v___y_1007_ = v___y_1035_;
v___y_1008_ = v___y_1036_;
v___y_1009_ = v___y_1037_;
v___y_1010_ = v___y_1039_;
v___y_1011_ = v___y_1040_;
v___y_1012_ = v___y_1041_;
v___y_1013_ = v___y_1042_;
v___y_1014_ = v___y_1043_;
v___y_1015_ = v_a_686_;
v___y_1016_ = v_a_687_;
goto v___jp_1004_;
}
else
{
if (v_wantsRebuild_707_ == 0)
{
lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1051_; 
lean_inc(v_spinnerIdx_711_);
lean_inc(v_lastUpdate_710_);
lean_inc_ref(v_resetCtrl_709_);
lean_inc_ref(v_failures_708_);
v_isSharedCheck_1051_ = !lean_is_exclusive(v_a_687_);
if (v_isSharedCheck_1051_ == 0)
{
lean_object* v_unused_1052_; lean_object* v_unused_1053_; lean_object* v_unused_1054_; lean_object* v_unused_1055_; lean_object* v_unused_1056_; lean_object* v_unused_1057_; 
v_unused_1052_ = lean_ctor_get(v_a_687_, 5);
lean_dec(v_unused_1052_);
v_unused_1053_ = lean_ctor_get(v_a_687_, 4);
lean_dec(v_unused_1053_);
v_unused_1054_ = lean_ctor_get(v_a_687_, 3);
lean_dec(v_unused_1054_);
v_unused_1055_ = lean_ctor_get(v_a_687_, 2);
lean_dec(v_unused_1055_);
v_unused_1056_ = lean_ctor_get(v_a_687_, 1);
lean_dec(v_unused_1056_);
v_unused_1057_ = lean_ctor_get(v_a_687_, 0);
lean_dec(v_unused_1057_);
v___x_1046_ = v_a_687_;
v_isShared_1047_ = v_isSharedCheck_1051_;
goto v_resetjp_1045_;
}
else
{
lean_dec(v_a_687_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1051_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1049_; 
lean_inc(v_totalJobs_706_);
lean_inc(v_jobNo_705_);
if (v_isShared_1047_ == 0)
{
v___x_1049_ = v___x_1046_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_jobNo_705_);
lean_ctor_set(v_reuseFailAlloc_1050_, 1, v_totalJobs_706_);
lean_ctor_set(v_reuseFailAlloc_1050_, 2, v_failures_708_);
lean_ctor_set(v_reuseFailAlloc_1050_, 3, v_resetCtrl_709_);
lean_ctor_set(v_reuseFailAlloc_1050_, 4, v_lastUpdate_710_);
lean_ctor_set(v_reuseFailAlloc_1050_, 5, v_spinnerIdx_711_);
v___x_1049_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
lean_ctor_set_uint8(v___x_1049_, sizeof(void*)*6, v___y_1038_);
v___y_1005_ = v___y_1034_;
v___y_1006_ = v___y_1044_;
v___y_1007_ = v___y_1035_;
v___y_1008_ = v___y_1036_;
v___y_1009_ = v___y_1037_;
v___y_1010_ = v___y_1039_;
v___y_1011_ = v___y_1040_;
v___y_1012_ = v___y_1041_;
v___y_1013_ = v___y_1042_;
v___y_1014_ = v___y_1043_;
v___y_1015_ = v_a_686_;
v___y_1016_ = v___x_1049_;
goto v___jp_1004_;
}
}
}
else
{
v___y_1005_ = v___y_1034_;
v___y_1006_ = v___y_1044_;
v___y_1007_ = v___y_1035_;
v___y_1008_ = v___y_1036_;
v___y_1009_ = v___y_1037_;
v___y_1010_ = v___y_1039_;
v___y_1011_ = v___y_1040_;
v___y_1012_ = v___y_1041_;
v___y_1013_ = v___y_1042_;
v___y_1014_ = v___y_1043_;
v___y_1015_ = v_a_686_;
v___y_1016_ = v_a_687_;
goto v___jp_1004_;
}
}
}
v___jp_1058_:
{
uint8_t v___x_1069_; 
v___x_1069_ = 1;
v___y_1034_ = v___y_1068_;
v___y_1035_ = v___y_1059_;
v___y_1036_ = v___y_1061_;
v___y_1037_ = v___y_1060_;
v___y_1038_ = v___y_1063_;
v___y_1039_ = v___y_1062_;
v___y_1040_ = v___y_1065_;
v___y_1041_ = v___y_1064_;
v___y_1042_ = v___y_1066_;
v___y_1043_ = v___y_1067_;
v___y_1044_ = v___x_1069_;
goto v___jp_1033_;
}
v___jp_1070_:
{
uint8_t v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = lean_strict_and(v___y_1074_, v___y_1079_);
v___x_1081_ = lean_task_get_own(v_task_818_);
if (lean_obj_tag(v___x_1081_) == 0)
{
uint8_t v___x_1082_; 
lean_dec_ref_known(v___x_1081_, 2);
v___x_1082_ = 0;
v___y_1034_ = v___x_1082_;
v___y_1035_ = v___x_1080_;
v___y_1036_ = v___y_1071_;
v___y_1037_ = v___y_1072_;
v___y_1038_ = v___y_1073_;
v___y_1039_ = v___y_1074_;
v___y_1040_ = v___y_1075_;
v___y_1041_ = v___y_1076_;
v___y_1042_ = v___y_1077_;
v___y_1043_ = v___y_1078_;
v___y_1044_ = v___x_1082_;
goto v___jp_1033_;
}
else
{
lean_object* v_a_1083_; uint8_t v_canceled_1084_; 
v_a_1083_ = lean_ctor_get(v___x_1081_, 1);
lean_inc(v_a_1083_);
lean_dec_ref_known(v___x_1081_, 2);
v_canceled_1084_ = lean_ctor_get_uint8(v_a_1083_, sizeof(void*)*5 + 2);
lean_dec(v_a_1083_);
if (v_canceled_1084_ == 0)
{
v___y_1059_ = v___x_1080_;
v___y_1060_ = v___y_1072_;
v___y_1061_ = v___y_1071_;
v___y_1062_ = v___y_1074_;
v___y_1063_ = v___y_1073_;
v___y_1064_ = v___y_1076_;
v___y_1065_ = v___y_1075_;
v___y_1066_ = v___y_1077_;
v___y_1067_ = v___y_1078_;
v___y_1068_ = v_canceled_1084_;
goto v___jp_1058_;
}
else
{
if (v___x_1080_ == 0)
{
v___y_1034_ = v_canceled_1084_;
v___y_1035_ = v___x_1080_;
v___y_1036_ = v___y_1071_;
v___y_1037_ = v___y_1072_;
v___y_1038_ = v___y_1073_;
v___y_1039_ = v___y_1074_;
v___y_1040_ = v___y_1075_;
v___y_1041_ = v___y_1076_;
v___y_1042_ = v___y_1077_;
v___y_1043_ = v___y_1078_;
v___y_1044_ = v___x_1080_;
goto v___jp_1033_;
}
else
{
uint8_t v___x_1085_; 
v___x_1085_ = 0;
v___y_1059_ = v___x_1080_;
v___y_1060_ = v___y_1072_;
v___y_1061_ = v___y_1071_;
v___y_1062_ = v___y_1074_;
v___y_1063_ = v___y_1073_;
v___y_1064_ = v___y_1076_;
v___y_1065_ = v___y_1075_;
v___y_1066_ = v___y_1077_;
v___y_1067_ = v___y_1078_;
v___y_1068_ = v___x_1085_;
goto v___jp_1058_;
}
}
}
}
v___jp_1086_:
{
uint8_t v___x_1095_; 
v___x_1095_ = l_Lake_instOrdLogLevel_ord(v_failLv_714_, v___y_1088_);
if (v___x_1095_ == 2)
{
uint8_t v___x_1096_; 
v___x_1096_ = 0;
v___y_1071_ = v___y_1088_;
v___y_1072_ = v___y_1087_;
v___y_1073_ = v___y_1089_;
v___y_1074_ = v___y_1094_;
v___y_1075_ = v___y_1091_;
v___y_1076_ = v___y_1090_;
v___y_1077_ = v___y_1092_;
v___y_1078_ = v___y_1093_;
v___y_1079_ = v___x_1096_;
goto v___jp_1070_;
}
else
{
uint8_t v___x_1097_; 
v___x_1097_ = 1;
v___y_1071_ = v___y_1088_;
v___y_1072_ = v___y_1087_;
v___y_1073_ = v___y_1089_;
v___y_1074_ = v___y_1094_;
v___y_1075_ = v___y_1091_;
v___y_1076_ = v___y_1090_;
v___y_1077_ = v___y_1092_;
v___y_1078_ = v___y_1093_;
v___y_1079_ = v___x_1097_;
goto v___jp_1070_;
}
}
v___jp_1098_:
{
lean_object* v_log_1100_; uint8_t v_action_1101_; uint8_t v_wantsRebuild_1102_; lean_object* v_buildTime_1103_; uint8_t v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v_log_1100_ = lean_ctor_get(v___y_1099_, 0);
lean_inc_ref(v_log_1100_);
v_action_1101_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*5);
v_wantsRebuild_1102_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*5 + 1);
v_buildTime_1103_ = lean_ctor_get(v___y_1099_, 2);
lean_inc(v_buildTime_1103_);
lean_dec_ref(v___y_1099_);
v___x_1104_ = l_Lake_Log_maxLv(v_log_1100_);
v___x_1105_ = lean_array_get_size(v_log_1100_);
v___x_1106_ = lean_unsigned_to_nat(0u);
v___x_1107_ = lean_nat_dec_eq(v___x_1105_, v___x_1106_);
if (v___x_1107_ == 0)
{
uint8_t v___x_1108_; 
v___x_1108_ = 1;
v___y_1087_ = v_log_1100_;
v___y_1088_ = v___x_1104_;
v___y_1089_ = v_wantsRebuild_1102_;
v___y_1090_ = v_buildTime_1103_;
v___y_1091_ = v_action_1101_;
v___y_1092_ = v___x_1105_;
v___y_1093_ = v___x_1106_;
v___y_1094_ = v___x_1108_;
goto v___jp_1086_;
}
else
{
uint8_t v___x_1109_; 
v___x_1109_ = 0;
v___y_1087_ = v_log_1100_;
v___y_1088_ = v___x_1104_;
v___y_1089_ = v_wantsRebuild_1102_;
v___y_1090_ = v_buildTime_1103_;
v___y_1091_ = v_action_1101_;
v___y_1092_ = v___x_1105_;
v___y_1093_ = v___x_1106_;
v___y_1094_ = v___x_1109_;
goto v___jp_1086_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___boxed(lean_object* v_job_1112_, lean_object* v_a_1113_, lean_object* v_a_1114_, lean_object* v_a_1115_){
_start:
{
lean_object* v_res_1116_; 
v_res_1116_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v_job_1112_, v_a_1113_, v_a_1114_);
lean_dec_ref(v_a_1113_);
return v_res_1116_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(lean_object* v_out_1117_, uint8_t v___y_1118_, uint8_t v_useAnsi_1119_, lean_object* v_as_1120_, size_t v_i_1121_, size_t v_stop_1122_, lean_object* v_b_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_1117_, v___y_1118_, v_useAnsi_1119_, v_as_1120_, v_i_1121_, v_stop_1122_, v_b_1123_, v___y_1125_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___boxed(lean_object* v_out_1128_, lean_object* v___y_1129_, lean_object* v_useAnsi_1130_, lean_object* v_as_1131_, lean_object* v_i_1132_, lean_object* v_stop_1133_, lean_object* v_b_1134_, lean_object* v___y_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_){
_start:
{
uint8_t v___y_16125__boxed_1138_; uint8_t v_useAnsi_16126__boxed_1139_; size_t v_i_boxed_1140_; size_t v_stop_boxed_1141_; lean_object* v_res_1142_; 
v___y_16125__boxed_1138_ = lean_unbox(v___y_1129_);
v_useAnsi_16126__boxed_1139_ = lean_unbox(v_useAnsi_1130_);
v_i_boxed_1140_ = lean_unbox_usize(v_i_1132_);
lean_dec(v_i_1132_);
v_stop_boxed_1141_ = lean_unbox_usize(v_stop_1133_);
lean_dec(v_stop_1133_);
v_res_1142_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(v_out_1128_, v___y_16125__boxed_1138_, v_useAnsi_16126__boxed_1139_, v_as_1131_, v_i_boxed_1140_, v_stop_boxed_1141_, v_b_1134_, v___y_1135_, v___y_1136_);
lean_dec_ref(v___y_1135_);
lean_dec_ref(v_as_1131_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(lean_object* v_a_1143_, lean_object* v_a_1144_){
_start:
{
lean_object* v_jobs_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v_jobNo_1150_; lean_object* v_totalJobs_1151_; uint8_t v_wantsRebuild_1152_; lean_object* v_failures_1153_; lean_object* v_resetCtrl_1154_; lean_object* v_lastUpdate_1155_; lean_object* v_spinnerIdx_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1168_; 
v_jobs_1146_ = lean_ctor_get(v_a_1143_, 0);
v___x_1147_ = lean_st_ref_take(v_jobs_1146_);
v___x_1148_ = lean_box(0);
v___x_1149_ = lean_st_ref_put(v_jobs_1146_, v___x_1148_);
v_jobNo_1150_ = lean_ctor_get(v_a_1144_, 0);
v_totalJobs_1151_ = lean_ctor_get(v_a_1144_, 1);
v_wantsRebuild_1152_ = lean_ctor_get_uint8(v_a_1144_, sizeof(void*)*6);
v_failures_1153_ = lean_ctor_get(v_a_1144_, 2);
v_resetCtrl_1154_ = lean_ctor_get(v_a_1144_, 3);
v_lastUpdate_1155_ = lean_ctor_get(v_a_1144_, 4);
v_spinnerIdx_1156_ = lean_ctor_get(v_a_1144_, 5);
v_isSharedCheck_1168_ = !lean_is_exclusive(v_a_1144_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_1158_ = v_a_1144_;
v_isShared_1159_ = v_isSharedCheck_1168_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_spinnerIdx_1156_);
lean_inc(v_lastUpdate_1155_);
lean_inc(v_resetCtrl_1154_);
lean_inc(v_failures_1153_);
lean_inc(v_totalJobs_1151_);
lean_inc(v_jobNo_1150_);
lean_dec(v_a_1144_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1168_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1165_; 
v___x_1160_ = lean_array_mk(v___x_1147_);
v___x_1161_ = l_Array_reverse___redArg(v___x_1160_);
v___x_1162_ = lean_array_get_size(v___x_1161_);
v___x_1163_ = lean_nat_add(v_totalJobs_1151_, v___x_1162_);
lean_dec(v_totalJobs_1151_);
if (v_isShared_1159_ == 0)
{
lean_ctor_set(v___x_1158_, 1, v___x_1163_);
v___x_1165_ = v___x_1158_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v_jobNo_1150_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v___x_1163_);
lean_ctor_set(v_reuseFailAlloc_1167_, 2, v_failures_1153_);
lean_ctor_set(v_reuseFailAlloc_1167_, 3, v_resetCtrl_1154_);
lean_ctor_set(v_reuseFailAlloc_1167_, 4, v_lastUpdate_1155_);
lean_ctor_set(v_reuseFailAlloc_1167_, 5, v_spinnerIdx_1156_);
lean_ctor_set_uint8(v_reuseFailAlloc_1167_, sizeof(void*)*6, v_wantsRebuild_1152_);
v___x_1165_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
lean_object* v___x_1166_; 
v___x_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1161_);
lean_ctor_set(v___x_1166_, 1, v___x_1165_);
return v___x_1166_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___boxed(lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_){
_start:
{
lean_object* v_res_1172_; 
v_res_1172_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v_a_1169_, v_a_1170_);
lean_dec_ref(v_a_1169_);
return v_res_1172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2(lean_object* v_as_1173_, size_t v_i_1174_, size_t v_stop_1175_, lean_object* v_b_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_){
_start:
{
lean_object* v_fst_1181_; lean_object* v_snd_1182_; uint8_t v___x_1186_; 
v___x_1186_ = lean_usize_dec_eq(v_i_1174_, v_stop_1175_);
if (v___x_1186_ == 0)
{
lean_object* v_fst_1187_; lean_object* v_snd_1188_; lean_object* v___x_1189_; lean_object* v_task_1190_; uint8_t v___x_1191_; 
v_fst_1187_ = lean_ctor_get(v_b_1176_, 0);
v_snd_1188_ = lean_ctor_get(v_b_1176_, 1);
v___x_1189_ = lean_array_uget_borrowed(v_as_1173_, v_i_1174_);
v_task_1190_ = lean_ctor_get(v___x_1189_, 0);
v___x_1191_ = lean_io_get_task_state(v_task_1190_);
switch(v___x_1191_)
{
case 0:
{
lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1199_; 
lean_inc(v_snd_1188_);
lean_inc(v_fst_1187_);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_b_1176_);
if (v_isSharedCheck_1199_ == 0)
{
lean_object* v_unused_1200_; lean_object* v_unused_1201_; 
v_unused_1200_ = lean_ctor_get(v_b_1176_, 1);
lean_dec(v_unused_1200_);
v_unused_1201_ = lean_ctor_get(v_b_1176_, 0);
lean_dec(v_unused_1201_);
v___x_1193_ = v_b_1176_;
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
else
{
lean_dec(v_b_1176_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v___x_1195_; lean_object* v___x_1197_; 
lean_inc(v___x_1189_);
v___x_1195_ = lean_array_push(v_snd_1188_, v___x_1189_);
if (v_isShared_1194_ == 0)
{
lean_ctor_set(v___x_1193_, 1, v___x_1195_);
v___x_1197_ = v___x_1193_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_fst_1187_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
v_fst_1181_ = v___x_1197_;
v_snd_1182_ = v___y_1178_;
goto v___jp_1180_;
}
}
}
case 1:
{
lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1210_; 
lean_inc(v_snd_1188_);
lean_inc(v_fst_1187_);
v_isSharedCheck_1210_ = !lean_is_exclusive(v_b_1176_);
if (v_isSharedCheck_1210_ == 0)
{
lean_object* v_unused_1211_; lean_object* v_unused_1212_; 
v_unused_1211_ = lean_ctor_get(v_b_1176_, 1);
lean_dec(v_unused_1211_);
v_unused_1212_ = lean_ctor_get(v_b_1176_, 0);
lean_dec(v_unused_1212_);
v___x_1203_ = v_b_1176_;
v_isShared_1204_ = v_isSharedCheck_1210_;
goto v_resetjp_1202_;
}
else
{
lean_dec(v_b_1176_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1210_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1208_; 
lean_inc_n(v___x_1189_, 2);
v___x_1205_ = lean_array_push(v_fst_1187_, v___x_1189_);
v___x_1206_ = lean_array_push(v_snd_1188_, v___x_1189_);
if (v_isShared_1204_ == 0)
{
lean_ctor_set(v___x_1203_, 1, v___x_1206_);
lean_ctor_set(v___x_1203_, 0, v___x_1205_);
v___x_1208_ = v___x_1203_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1209_; 
v_reuseFailAlloc_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1209_, 0, v___x_1205_);
lean_ctor_set(v_reuseFailAlloc_1209_, 1, v___x_1206_);
v___x_1208_ = v_reuseFailAlloc_1209_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
v_fst_1181_ = v___x_1208_;
v_snd_1182_ = v___y_1178_;
goto v___jp_1180_;
}
}
}
default: 
{
lean_object* v___x_1213_; lean_object* v_snd_1214_; lean_object* v_jobNo_1215_; lean_object* v_totalJobs_1216_; uint8_t v_wantsRebuild_1217_; lean_object* v_failures_1218_; lean_object* v_resetCtrl_1219_; lean_object* v_lastUpdate_1220_; lean_object* v_spinnerIdx_1221_; lean_object* v___x_1223_; uint8_t v_isShared_1224_; uint8_t v_isSharedCheck_1230_; 
lean_inc(v___x_1189_);
v___x_1213_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v___x_1189_, v___y_1177_, v___y_1178_);
v_snd_1214_ = lean_ctor_get(v___x_1213_, 1);
lean_inc(v_snd_1214_);
lean_dec_ref(v___x_1213_);
v_jobNo_1215_ = lean_ctor_get(v_snd_1214_, 0);
v_totalJobs_1216_ = lean_ctor_get(v_snd_1214_, 1);
v_wantsRebuild_1217_ = lean_ctor_get_uint8(v_snd_1214_, sizeof(void*)*6);
v_failures_1218_ = lean_ctor_get(v_snd_1214_, 2);
v_resetCtrl_1219_ = lean_ctor_get(v_snd_1214_, 3);
v_lastUpdate_1220_ = lean_ctor_get(v_snd_1214_, 4);
v_spinnerIdx_1221_ = lean_ctor_get(v_snd_1214_, 5);
v_isSharedCheck_1230_ = !lean_is_exclusive(v_snd_1214_);
if (v_isSharedCheck_1230_ == 0)
{
v___x_1223_ = v_snd_1214_;
v_isShared_1224_ = v_isSharedCheck_1230_;
goto v_resetjp_1222_;
}
else
{
lean_inc(v_spinnerIdx_1221_);
lean_inc(v_lastUpdate_1220_);
lean_inc(v_resetCtrl_1219_);
lean_inc(v_failures_1218_);
lean_inc(v_totalJobs_1216_);
lean_inc(v_jobNo_1215_);
lean_dec(v_snd_1214_);
v___x_1223_ = lean_box(0);
v_isShared_1224_ = v_isSharedCheck_1230_;
goto v_resetjp_1222_;
}
v_resetjp_1222_:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1228_; 
v___x_1225_ = lean_unsigned_to_nat(1u);
v___x_1226_ = lean_nat_add(v_jobNo_1215_, v___x_1225_);
lean_dec(v_jobNo_1215_);
if (v_isShared_1224_ == 0)
{
lean_ctor_set(v___x_1223_, 0, v___x_1226_);
v___x_1228_ = v___x_1223_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1226_);
lean_ctor_set(v_reuseFailAlloc_1229_, 1, v_totalJobs_1216_);
lean_ctor_set(v_reuseFailAlloc_1229_, 2, v_failures_1218_);
lean_ctor_set(v_reuseFailAlloc_1229_, 3, v_resetCtrl_1219_);
lean_ctor_set(v_reuseFailAlloc_1229_, 4, v_lastUpdate_1220_);
lean_ctor_set(v_reuseFailAlloc_1229_, 5, v_spinnerIdx_1221_);
lean_ctor_set_uint8(v_reuseFailAlloc_1229_, sizeof(void*)*6, v_wantsRebuild_1217_);
v___x_1228_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
v_fst_1181_ = v_b_1176_;
v_snd_1182_ = v___x_1228_;
goto v___jp_1180_;
}
}
}
}
}
else
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1231_, 0, v_b_1176_);
lean_ctor_set(v___x_1231_, 1, v___y_1178_);
return v___x_1231_;
}
v___jp_1180_:
{
size_t v___x_1183_; size_t v___x_1184_; 
v___x_1183_ = ((size_t)1ULL);
v___x_1184_ = lean_usize_add(v_i_1174_, v___x_1183_);
v_i_1174_ = v___x_1184_;
v_b_1176_ = v_fst_1181_;
v___y_1178_ = v_snd_1182_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2___boxed(lean_object* v_as_1232_, lean_object* v_i_1233_, lean_object* v_stop_1234_, lean_object* v_b_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_){
_start:
{
size_t v_i_boxed_1239_; size_t v_stop_boxed_1240_; lean_object* v_res_1241_; 
v_i_boxed_1239_ = lean_unbox_usize(v_i_1233_);
lean_dec(v_i_1233_);
v_stop_boxed_1240_ = lean_unbox_usize(v_stop_1234_);
lean_dec(v_stop_1234_);
v_res_1241_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2(v_as_1232_, v_i_boxed_1239_, v_stop_boxed_1240_, v_b_1235_, v___y_1236_, v___y_1237_);
lean_dec_ref(v___y_1236_);
lean_dec_ref(v_as_1232_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1(lean_object* v_as_1242_, size_t v_i_1243_, size_t v_stop_1244_, lean_object* v_b_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
lean_object* v_fst_1250_; lean_object* v_snd_1251_; uint8_t v___x_1255_; 
v___x_1255_ = lean_usize_dec_eq(v_i_1243_, v_stop_1244_);
if (v___x_1255_ == 0)
{
lean_object* v_fst_1256_; lean_object* v_snd_1257_; lean_object* v___x_1258_; lean_object* v_task_1259_; uint8_t v___x_1260_; 
v_fst_1256_ = lean_ctor_get(v_b_1245_, 0);
v_snd_1257_ = lean_ctor_get(v_b_1245_, 1);
v___x_1258_ = lean_array_uget_borrowed(v_as_1242_, v_i_1243_);
v_task_1259_ = lean_ctor_get(v___x_1258_, 0);
v___x_1260_ = lean_io_get_task_state(v_task_1259_);
switch(v___x_1260_)
{
case 0:
{
lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1268_; 
lean_inc(v_snd_1257_);
lean_inc(v_fst_1256_);
v_isSharedCheck_1268_ = !lean_is_exclusive(v_b_1245_);
if (v_isSharedCheck_1268_ == 0)
{
lean_object* v_unused_1269_; lean_object* v_unused_1270_; 
v_unused_1269_ = lean_ctor_get(v_b_1245_, 1);
lean_dec(v_unused_1269_);
v_unused_1270_ = lean_ctor_get(v_b_1245_, 0);
lean_dec(v_unused_1270_);
v___x_1262_ = v_b_1245_;
v_isShared_1263_ = v_isSharedCheck_1268_;
goto v_resetjp_1261_;
}
else
{
lean_dec(v_b_1245_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1268_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1264_; lean_object* v___x_1266_; 
lean_inc(v___x_1258_);
v___x_1264_ = lean_array_push(v_snd_1257_, v___x_1258_);
if (v_isShared_1263_ == 0)
{
lean_ctor_set(v___x_1262_, 1, v___x_1264_);
v___x_1266_ = v___x_1262_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_fst_1256_);
lean_ctor_set(v_reuseFailAlloc_1267_, 1, v___x_1264_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
v_fst_1250_ = v___x_1266_;
v_snd_1251_ = v___y_1247_;
goto v___jp_1249_;
}
}
}
case 1:
{
lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1279_; 
lean_inc(v_snd_1257_);
lean_inc(v_fst_1256_);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_b_1245_);
if (v_isSharedCheck_1279_ == 0)
{
lean_object* v_unused_1280_; lean_object* v_unused_1281_; 
v_unused_1280_ = lean_ctor_get(v_b_1245_, 1);
lean_dec(v_unused_1280_);
v_unused_1281_ = lean_ctor_get(v_b_1245_, 0);
lean_dec(v_unused_1281_);
v___x_1272_ = v_b_1245_;
v_isShared_1273_ = v_isSharedCheck_1279_;
goto v_resetjp_1271_;
}
else
{
lean_dec(v_b_1245_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1279_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1277_; 
lean_inc_n(v___x_1258_, 2);
v___x_1274_ = lean_array_push(v_fst_1256_, v___x_1258_);
v___x_1275_ = lean_array_push(v_snd_1257_, v___x_1258_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 1, v___x_1275_);
lean_ctor_set(v___x_1272_, 0, v___x_1274_);
v___x_1277_ = v___x_1272_;
goto v_reusejp_1276_;
}
else
{
lean_object* v_reuseFailAlloc_1278_; 
v_reuseFailAlloc_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1278_, 0, v___x_1274_);
lean_ctor_set(v_reuseFailAlloc_1278_, 1, v___x_1275_);
v___x_1277_ = v_reuseFailAlloc_1278_;
goto v_reusejp_1276_;
}
v_reusejp_1276_:
{
v_fst_1250_ = v___x_1277_;
v_snd_1251_ = v___y_1247_;
goto v___jp_1249_;
}
}
}
default: 
{
lean_object* v___x_1282_; lean_object* v_snd_1283_; lean_object* v_jobNo_1284_; lean_object* v_totalJobs_1285_; uint8_t v_wantsRebuild_1286_; lean_object* v_failures_1287_; lean_object* v_resetCtrl_1288_; lean_object* v_lastUpdate_1289_; lean_object* v_spinnerIdx_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1299_; 
lean_inc(v___x_1258_);
v___x_1282_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v___x_1258_, v___y_1246_, v___y_1247_);
v_snd_1283_ = lean_ctor_get(v___x_1282_, 1);
lean_inc(v_snd_1283_);
lean_dec_ref(v___x_1282_);
v_jobNo_1284_ = lean_ctor_get(v_snd_1283_, 0);
v_totalJobs_1285_ = lean_ctor_get(v_snd_1283_, 1);
v_wantsRebuild_1286_ = lean_ctor_get_uint8(v_snd_1283_, sizeof(void*)*6);
v_failures_1287_ = lean_ctor_get(v_snd_1283_, 2);
v_resetCtrl_1288_ = lean_ctor_get(v_snd_1283_, 3);
v_lastUpdate_1289_ = lean_ctor_get(v_snd_1283_, 4);
v_spinnerIdx_1290_ = lean_ctor_get(v_snd_1283_, 5);
v_isSharedCheck_1299_ = !lean_is_exclusive(v_snd_1283_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1292_ = v_snd_1283_;
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_spinnerIdx_1290_);
lean_inc(v_lastUpdate_1289_);
lean_inc(v_resetCtrl_1288_);
lean_inc(v_failures_1287_);
lean_inc(v_totalJobs_1285_);
lean_inc(v_jobNo_1284_);
lean_dec(v_snd_1283_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1297_; 
v___x_1294_ = lean_unsigned_to_nat(1u);
v___x_1295_ = lean_nat_add(v_jobNo_1284_, v___x_1294_);
lean_dec(v_jobNo_1284_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 0, v___x_1295_);
v___x_1297_ = v___x_1292_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
lean_ctor_set(v_reuseFailAlloc_1298_, 1, v_totalJobs_1285_);
lean_ctor_set(v_reuseFailAlloc_1298_, 2, v_failures_1287_);
lean_ctor_set(v_reuseFailAlloc_1298_, 3, v_resetCtrl_1288_);
lean_ctor_set(v_reuseFailAlloc_1298_, 4, v_lastUpdate_1289_);
lean_ctor_set(v_reuseFailAlloc_1298_, 5, v_spinnerIdx_1290_);
lean_ctor_set_uint8(v_reuseFailAlloc_1298_, sizeof(void*)*6, v_wantsRebuild_1286_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
v_fst_1250_ = v_b_1245_;
v_snd_1251_ = v___x_1297_;
goto v___jp_1249_;
}
}
}
}
}
else
{
lean_object* v___x_1300_; 
v___x_1300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1300_, 0, v_b_1245_);
lean_ctor_set(v___x_1300_, 1, v___y_1247_);
return v___x_1300_;
}
v___jp_1249_:
{
size_t v___x_1252_; size_t v___x_1253_; lean_object* v___x_1254_; 
v___x_1252_ = ((size_t)1ULL);
v___x_1253_ = lean_usize_add(v_i_1243_, v___x_1252_);
v___x_1254_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1_spec__2(v_as_1242_, v___x_1253_, v_stop_1244_, v_fst_1250_, v___y_1246_, v_snd_1251_);
return v___x_1254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1___boxed(lean_object* v_as_1301_, lean_object* v_i_1302_, lean_object* v_stop_1303_, lean_object* v_b_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_){
_start:
{
size_t v_i_boxed_1308_; size_t v_stop_boxed_1309_; lean_object* v_res_1310_; 
v_i_boxed_1308_ = lean_unbox_usize(v_i_1302_);
lean_dec(v_i_1302_);
v_stop_boxed_1309_ = lean_unbox_usize(v_stop_1303_);
lean_dec(v_stop_1303_);
v_res_1310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1(v_as_1301_, v_i_boxed_1308_, v_stop_boxed_1309_, v_b_1304_, v___y_1305_, v___y_1306_);
lean_dec_ref(v___y_1305_);
lean_dec_ref(v_as_1301_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0(lean_object* v_as_1311_, size_t v_i_1312_, size_t v_stop_1313_, lean_object* v_b_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_){
_start:
{
lean_object* v_fst_1319_; lean_object* v_snd_1320_; uint8_t v___x_1324_; 
v___x_1324_ = lean_usize_dec_eq(v_i_1312_, v_stop_1313_);
if (v___x_1324_ == 0)
{
lean_object* v_fst_1325_; lean_object* v_snd_1326_; lean_object* v___x_1327_; lean_object* v_task_1328_; uint8_t v___x_1329_; 
v_fst_1325_ = lean_ctor_get(v_b_1314_, 0);
v_snd_1326_ = lean_ctor_get(v_b_1314_, 1);
v___x_1327_ = lean_array_uget_borrowed(v_as_1311_, v_i_1312_);
v_task_1328_ = lean_ctor_get(v___x_1327_, 0);
v___x_1329_ = lean_io_get_task_state(v_task_1328_);
switch(v___x_1329_)
{
case 0:
{
lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1339_; 
lean_inc(v_snd_1326_);
lean_inc(v_fst_1325_);
v_isSharedCheck_1339_ = !lean_is_exclusive(v_b_1314_);
if (v_isSharedCheck_1339_ == 0)
{
lean_object* v_unused_1340_; lean_object* v_unused_1341_; 
v_unused_1340_ = lean_ctor_get(v_b_1314_, 1);
lean_dec(v_unused_1340_);
v_unused_1341_ = lean_ctor_get(v_b_1314_, 0);
lean_dec(v_unused_1341_);
v___x_1331_ = v_b_1314_;
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
else
{
lean_dec(v_b_1314_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
lean_object* v_wake_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1337_; 
v_wake_1333_ = lean_ctor_get(v___y_1315_, 4);
lean_inc_n(v___x_1327_, 2);
lean_inc_ref(v_wake_1333_);
v___x_1334_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_wake_1333_, v___x_1327_);
v___x_1335_ = lean_array_push(v_snd_1326_, v___x_1327_);
if (v_isShared_1332_ == 0)
{
lean_ctor_set(v___x_1331_, 1, v___x_1335_);
v___x_1337_ = v___x_1331_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v_fst_1325_);
lean_ctor_set(v_reuseFailAlloc_1338_, 1, v___x_1335_);
v___x_1337_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
v_fst_1319_ = v___x_1337_;
v_snd_1320_ = v___y_1316_;
goto v___jp_1318_;
}
}
}
case 1:
{
lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1352_; 
lean_inc(v_snd_1326_);
lean_inc(v_fst_1325_);
v_isSharedCheck_1352_ = !lean_is_exclusive(v_b_1314_);
if (v_isSharedCheck_1352_ == 0)
{
lean_object* v_unused_1353_; lean_object* v_unused_1354_; 
v_unused_1353_ = lean_ctor_get(v_b_1314_, 1);
lean_dec(v_unused_1353_);
v_unused_1354_ = lean_ctor_get(v_b_1314_, 0);
lean_dec(v_unused_1354_);
v___x_1343_ = v_b_1314_;
v_isShared_1344_ = v_isSharedCheck_1352_;
goto v_resetjp_1342_;
}
else
{
lean_dec(v_b_1314_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1352_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v_wake_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1350_; 
v_wake_1345_ = lean_ctor_get(v___y_1315_, 4);
lean_inc_n(v___x_1327_, 3);
lean_inc_ref(v_wake_1345_);
v___x_1346_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_wake_1345_, v___x_1327_);
v___x_1347_ = lean_array_push(v_fst_1325_, v___x_1327_);
v___x_1348_ = lean_array_push(v_snd_1326_, v___x_1327_);
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 1, v___x_1348_);
lean_ctor_set(v___x_1343_, 0, v___x_1347_);
v___x_1350_ = v___x_1343_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v___x_1347_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v___x_1348_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
v_fst_1319_ = v___x_1350_;
v_snd_1320_ = v___y_1316_;
goto v___jp_1318_;
}
}
}
default: 
{
lean_object* v___x_1355_; lean_object* v_snd_1356_; lean_object* v_jobNo_1357_; lean_object* v_totalJobs_1358_; uint8_t v_wantsRebuild_1359_; lean_object* v_failures_1360_; lean_object* v_resetCtrl_1361_; lean_object* v_lastUpdate_1362_; lean_object* v_spinnerIdx_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1372_; 
lean_inc(v___x_1327_);
v___x_1355_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v___x_1327_, v___y_1315_, v___y_1316_);
v_snd_1356_ = lean_ctor_get(v___x_1355_, 1);
lean_inc(v_snd_1356_);
lean_dec_ref(v___x_1355_);
v_jobNo_1357_ = lean_ctor_get(v_snd_1356_, 0);
v_totalJobs_1358_ = lean_ctor_get(v_snd_1356_, 1);
v_wantsRebuild_1359_ = lean_ctor_get_uint8(v_snd_1356_, sizeof(void*)*6);
v_failures_1360_ = lean_ctor_get(v_snd_1356_, 2);
v_resetCtrl_1361_ = lean_ctor_get(v_snd_1356_, 3);
v_lastUpdate_1362_ = lean_ctor_get(v_snd_1356_, 4);
v_spinnerIdx_1363_ = lean_ctor_get(v_snd_1356_, 5);
v_isSharedCheck_1372_ = !lean_is_exclusive(v_snd_1356_);
if (v_isSharedCheck_1372_ == 0)
{
v___x_1365_ = v_snd_1356_;
v_isShared_1366_ = v_isSharedCheck_1372_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_spinnerIdx_1363_);
lean_inc(v_lastUpdate_1362_);
lean_inc(v_resetCtrl_1361_);
lean_inc(v_failures_1360_);
lean_inc(v_totalJobs_1358_);
lean_inc(v_jobNo_1357_);
lean_dec(v_snd_1356_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1372_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1370_; 
v___x_1367_ = lean_unsigned_to_nat(1u);
v___x_1368_ = lean_nat_add(v_jobNo_1357_, v___x_1367_);
lean_dec(v_jobNo_1357_);
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 0, v___x_1368_);
v___x_1370_ = v___x_1365_;
goto v_reusejp_1369_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v___x_1368_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v_totalJobs_1358_);
lean_ctor_set(v_reuseFailAlloc_1371_, 2, v_failures_1360_);
lean_ctor_set(v_reuseFailAlloc_1371_, 3, v_resetCtrl_1361_);
lean_ctor_set(v_reuseFailAlloc_1371_, 4, v_lastUpdate_1362_);
lean_ctor_set(v_reuseFailAlloc_1371_, 5, v_spinnerIdx_1363_);
lean_ctor_set_uint8(v_reuseFailAlloc_1371_, sizeof(void*)*6, v_wantsRebuild_1359_);
v___x_1370_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1369_;
}
v_reusejp_1369_:
{
v_fst_1319_ = v_b_1314_;
v_snd_1320_ = v___x_1370_;
goto v___jp_1318_;
}
}
}
}
}
else
{
lean_object* v___x_1373_; 
v___x_1373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1373_, 0, v_b_1314_);
lean_ctor_set(v___x_1373_, 1, v___y_1316_);
return v___x_1373_;
}
v___jp_1318_:
{
size_t v___x_1321_; size_t v___x_1322_; 
v___x_1321_ = ((size_t)1ULL);
v___x_1322_ = lean_usize_add(v_i_1312_, v___x_1321_);
v_i_1312_ = v___x_1322_;
v_b_1314_ = v_fst_1319_;
v___y_1316_ = v_snd_1320_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0___boxed(lean_object* v_as_1374_, lean_object* v_i_1375_, lean_object* v_stop_1376_, lean_object* v_b_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_){
_start:
{
size_t v_i_boxed_1381_; size_t v_stop_boxed_1382_; lean_object* v_res_1383_; 
v_i_boxed_1381_ = lean_unbox_usize(v_i_1375_);
lean_dec(v_i_1375_);
v_stop_boxed_1382_ = lean_unbox_usize(v_stop_1376_);
lean_dec(v_stop_1376_);
v_res_1383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0(v_as_1374_, v_i_boxed_1381_, v_stop_boxed_1382_, v_b_1377_, v___y_1378_, v___y_1379_);
lean_dec_ref(v___y_1378_);
lean_dec_ref(v_as_1374_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(lean_object* v_as_1384_, size_t v_i_1385_, size_t v_stop_1386_, lean_object* v_b_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
lean_object* v_fst_1392_; lean_object* v_snd_1393_; uint8_t v___x_1397_; 
v___x_1397_ = lean_usize_dec_eq(v_i_1385_, v_stop_1386_);
if (v___x_1397_ == 0)
{
lean_object* v_fst_1398_; lean_object* v_snd_1399_; lean_object* v___x_1400_; lean_object* v_task_1401_; uint8_t v___x_1402_; 
v_fst_1398_ = lean_ctor_get(v_b_1387_, 0);
v_snd_1399_ = lean_ctor_get(v_b_1387_, 1);
v___x_1400_ = lean_array_uget_borrowed(v_as_1384_, v_i_1385_);
v_task_1401_ = lean_ctor_get(v___x_1400_, 0);
v___x_1402_ = lean_io_get_task_state(v_task_1401_);
switch(v___x_1402_)
{
case 0:
{
lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1412_; 
lean_inc(v_snd_1399_);
lean_inc(v_fst_1398_);
v_isSharedCheck_1412_ = !lean_is_exclusive(v_b_1387_);
if (v_isSharedCheck_1412_ == 0)
{
lean_object* v_unused_1413_; lean_object* v_unused_1414_; 
v_unused_1413_ = lean_ctor_get(v_b_1387_, 1);
lean_dec(v_unused_1413_);
v_unused_1414_ = lean_ctor_get(v_b_1387_, 0);
lean_dec(v_unused_1414_);
v___x_1404_ = v_b_1387_;
v_isShared_1405_ = v_isSharedCheck_1412_;
goto v_resetjp_1403_;
}
else
{
lean_dec(v_b_1387_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1412_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v_wake_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1410_; 
v_wake_1406_ = lean_ctor_get(v___y_1388_, 4);
lean_inc_n(v___x_1400_, 2);
lean_inc_ref(v_wake_1406_);
v___x_1407_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_wake_1406_, v___x_1400_);
v___x_1408_ = lean_array_push(v_snd_1399_, v___x_1400_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 1, v___x_1408_);
v___x_1410_ = v___x_1404_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v_fst_1398_);
lean_ctor_set(v_reuseFailAlloc_1411_, 1, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
v_fst_1392_ = v___x_1410_;
v_snd_1393_ = v___y_1389_;
goto v___jp_1391_;
}
}
}
case 1:
{
lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1425_; 
lean_inc(v_snd_1399_);
lean_inc(v_fst_1398_);
v_isSharedCheck_1425_ = !lean_is_exclusive(v_b_1387_);
if (v_isSharedCheck_1425_ == 0)
{
lean_object* v_unused_1426_; lean_object* v_unused_1427_; 
v_unused_1426_ = lean_ctor_get(v_b_1387_, 1);
lean_dec(v_unused_1426_);
v_unused_1427_ = lean_ctor_get(v_b_1387_, 0);
lean_dec(v_unused_1427_);
v___x_1416_ = v_b_1387_;
v_isShared_1417_ = v_isSharedCheck_1425_;
goto v_resetjp_1415_;
}
else
{
lean_dec(v_b_1387_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1425_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v_wake_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1423_; 
v_wake_1418_ = lean_ctor_get(v___y_1388_, 4);
lean_inc_n(v___x_1400_, 3);
lean_inc_ref(v_wake_1418_);
v___x_1419_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_wake_1418_, v___x_1400_);
v___x_1420_ = lean_array_push(v_fst_1398_, v___x_1400_);
v___x_1421_ = lean_array_push(v_snd_1399_, v___x_1400_);
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 1, v___x_1421_);
lean_ctor_set(v___x_1416_, 0, v___x_1420_);
v___x_1423_ = v___x_1416_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1424_; 
v_reuseFailAlloc_1424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1424_, 0, v___x_1420_);
lean_ctor_set(v_reuseFailAlloc_1424_, 1, v___x_1421_);
v___x_1423_ = v_reuseFailAlloc_1424_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
v_fst_1392_ = v___x_1423_;
v_snd_1393_ = v___y_1389_;
goto v___jp_1391_;
}
}
}
default: 
{
lean_object* v___x_1428_; lean_object* v_snd_1429_; lean_object* v_jobNo_1430_; lean_object* v_totalJobs_1431_; uint8_t v_wantsRebuild_1432_; lean_object* v_failures_1433_; lean_object* v_resetCtrl_1434_; lean_object* v_lastUpdate_1435_; lean_object* v_spinnerIdx_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1445_; 
lean_inc(v___x_1400_);
v___x_1428_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v___x_1400_, v___y_1388_, v___y_1389_);
v_snd_1429_ = lean_ctor_get(v___x_1428_, 1);
lean_inc(v_snd_1429_);
lean_dec_ref(v___x_1428_);
v_jobNo_1430_ = lean_ctor_get(v_snd_1429_, 0);
v_totalJobs_1431_ = lean_ctor_get(v_snd_1429_, 1);
v_wantsRebuild_1432_ = lean_ctor_get_uint8(v_snd_1429_, sizeof(void*)*6);
v_failures_1433_ = lean_ctor_get(v_snd_1429_, 2);
v_resetCtrl_1434_ = lean_ctor_get(v_snd_1429_, 3);
v_lastUpdate_1435_ = lean_ctor_get(v_snd_1429_, 4);
v_spinnerIdx_1436_ = lean_ctor_get(v_snd_1429_, 5);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_snd_1429_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1438_ = v_snd_1429_;
v_isShared_1439_ = v_isSharedCheck_1445_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_spinnerIdx_1436_);
lean_inc(v_lastUpdate_1435_);
lean_inc(v_resetCtrl_1434_);
lean_inc(v_failures_1433_);
lean_inc(v_totalJobs_1431_);
lean_inc(v_jobNo_1430_);
lean_dec(v_snd_1429_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1445_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1443_; 
v___x_1440_ = lean_unsigned_to_nat(1u);
v___x_1441_ = lean_nat_add(v_jobNo_1430_, v___x_1440_);
lean_dec(v_jobNo_1430_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 0, v___x_1441_);
v___x_1443_ = v___x_1438_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1444_, 1, v_totalJobs_1431_);
lean_ctor_set(v_reuseFailAlloc_1444_, 2, v_failures_1433_);
lean_ctor_set(v_reuseFailAlloc_1444_, 3, v_resetCtrl_1434_);
lean_ctor_set(v_reuseFailAlloc_1444_, 4, v_lastUpdate_1435_);
lean_ctor_set(v_reuseFailAlloc_1444_, 5, v_spinnerIdx_1436_);
lean_ctor_set_uint8(v_reuseFailAlloc_1444_, sizeof(void*)*6, v_wantsRebuild_1432_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
v_fst_1392_ = v_b_1387_;
v_snd_1393_ = v___x_1443_;
goto v___jp_1391_;
}
}
}
}
}
else
{
lean_object* v___x_1446_; 
v___x_1446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1446_, 0, v_b_1387_);
lean_ctor_set(v___x_1446_, 1, v___y_1389_);
return v___x_1446_;
}
v___jp_1391_:
{
size_t v___x_1394_; size_t v___x_1395_; lean_object* v___x_1396_; 
v___x_1394_ = ((size_t)1ULL);
v___x_1395_ = lean_usize_add(v_i_1385_, v___x_1394_);
v___x_1396_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0_spec__0(v_as_1384_, v___x_1395_, v_stop_1386_, v_fst_1392_, v___y_1388_, v_snd_1393_);
return v___x_1396_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0___boxed(lean_object* v_as_1447_, lean_object* v_i_1448_, lean_object* v_stop_1449_, lean_object* v_b_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_){
_start:
{
size_t v_i_boxed_1454_; size_t v_stop_boxed_1455_; lean_object* v_res_1456_; 
v_i_boxed_1454_ = lean_unbox_usize(v_i_1448_);
lean_dec(v_i_1448_);
v_stop_boxed_1455_ = lean_unbox_usize(v_stop_1449_);
lean_dec(v_stop_1449_);
v_res_1456_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(v_as_1447_, v_i_boxed_1454_, v_stop_boxed_1455_, v_b_1450_, v___y_1451_, v___y_1452_);
lean_dec_ref(v___y_1451_);
lean_dec_ref(v_as_1447_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(lean_object* v_new_1461_, lean_object* v_unfinished_1462_, lean_object* v_a_1463_, lean_object* v_a_1464_){
_start:
{
lean_object* v___x_1466_; lean_object* v___y_1468_; lean_object* v_fst_1469_; lean_object* v_snd_1470_; lean_object* v___x_1476_; lean_object* v___x_1477_; uint8_t v___x_1478_; 
v___x_1466_ = lean_unsigned_to_nat(0u);
v___x_1476_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__1));
v___x_1477_ = lean_array_get_size(v_unfinished_1462_);
v___x_1478_ = lean_nat_dec_lt(v___x_1466_, v___x_1477_);
if (v___x_1478_ == 0)
{
lean_object* v___x_1479_; 
lean_inc_ref(v_a_1464_);
v___x_1479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1476_);
lean_ctor_set(v___x_1479_, 1, v_a_1464_);
v___y_1468_ = v___x_1479_;
v_fst_1469_ = v___x_1476_;
v_snd_1470_ = v_a_1464_;
goto v___jp_1467_;
}
else
{
size_t v___x_1480_; size_t v___x_1481_; lean_object* v___x_1482_; lean_object* v_fst_1483_; lean_object* v_snd_1484_; 
v___x_1480_ = ((size_t)0ULL);
v___x_1481_ = lean_usize_of_nat(v___x_1477_);
v___x_1482_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__1(v_unfinished_1462_, v___x_1480_, v___x_1481_, v___x_1476_, v_a_1463_, v_a_1464_);
v_fst_1483_ = lean_ctor_get(v___x_1482_, 0);
lean_inc(v_fst_1483_);
v_snd_1484_ = lean_ctor_get(v___x_1482_, 1);
lean_inc(v_snd_1484_);
v___y_1468_ = v___x_1482_;
v_fst_1469_ = v_fst_1483_;
v_snd_1470_ = v_snd_1484_;
goto v___jp_1467_;
}
v___jp_1467_:
{
lean_object* v___x_1471_; uint8_t v___x_1472_; 
v___x_1471_ = lean_array_get_size(v_new_1461_);
v___x_1472_ = lean_nat_dec_lt(v___x_1466_, v___x_1471_);
if (v___x_1472_ == 0)
{
lean_dec_ref(v_snd_1470_);
lean_dec_ref(v_fst_1469_);
return v___y_1468_;
}
else
{
size_t v___x_1473_; size_t v___x_1474_; lean_object* v___x_1475_; 
lean_dec_ref(v___y_1468_);
v___x_1473_ = ((size_t)0ULL);
v___x_1474_ = lean_usize_of_nat(v___x_1471_);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(v_new_1461_, v___x_1473_, v___x_1474_, v_fst_1469_, v_a_1463_, v_snd_1470_);
return v___x_1475_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___boxed(lean_object* v_new_1485_, lean_object* v_unfinished_1486_, lean_object* v_a_1487_, lean_object* v_a_1488_, lean_object* v_a_1489_){
_start:
{
lean_object* v_res_1490_; 
v_res_1490_ = l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(v_new_1485_, v_unfinished_1486_, v_a_1487_, v_a_1488_);
lean_dec_ref(v_a_1487_);
lean_dec_ref(v_unfinished_1486_);
lean_dec_ref(v_new_1485_);
return v_res_1490_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep(lean_object* v_a_1491_, lean_object* v_a_1492_){
_start:
{
lean_object* v___y_1495_; lean_object* v___x_1513_; lean_object* v_lastUpdate_1514_; lean_object* v_updateFrequency_1515_; lean_object* v_wake_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; uint8_t v___x_1520_; 
v___x_1513_ = lean_io_mono_ms_now();
v_lastUpdate_1514_ = lean_ctor_get(v_a_1492_, 4);
v_updateFrequency_1515_ = lean_ctor_get(v_a_1491_, 2);
v_wake_1516_ = lean_ctor_get(v_a_1491_, 4);
v___x_1517_ = lean_nat_sub(v___x_1513_, v_lastUpdate_1514_);
lean_dec(v___x_1513_);
v___x_1518_ = lean_nat_sub(v_updateFrequency_1515_, v___x_1517_);
lean_dec(v___x_1517_);
v___x_1519_ = lean_unsigned_to_nat(0u);
v___x_1520_ = lean_nat_dec_lt(v___x_1519_, v___x_1518_);
if (v___x_1520_ == 0)
{
lean_dec(v___x_1518_);
v___y_1495_ = v_a_1492_;
goto v___jp_1494_;
}
else
{
lean_object* v___x_1521_; 
lean_inc_ref(v_wake_1516_);
v___x_1521_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_sleep(v_wake_1516_, v___x_1518_);
lean_dec(v___x_1518_);
v___y_1495_ = v_a_1492_;
goto v___jp_1494_;
}
v___jp_1494_:
{
lean_object* v___x_1496_; lean_object* v_jobNo_1497_; lean_object* v_totalJobs_1498_; uint8_t v_wantsRebuild_1499_; lean_object* v_failures_1500_; lean_object* v_resetCtrl_1501_; lean_object* v_spinnerIdx_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1511_; 
v___x_1496_ = lean_io_mono_ms_now();
v_jobNo_1497_ = lean_ctor_get(v___y_1495_, 0);
v_totalJobs_1498_ = lean_ctor_get(v___y_1495_, 1);
v_wantsRebuild_1499_ = lean_ctor_get_uint8(v___y_1495_, sizeof(void*)*6);
v_failures_1500_ = lean_ctor_get(v___y_1495_, 2);
v_resetCtrl_1501_ = lean_ctor_get(v___y_1495_, 3);
v_spinnerIdx_1502_ = lean_ctor_get(v___y_1495_, 5);
v_isSharedCheck_1511_ = !lean_is_exclusive(v___y_1495_);
if (v_isSharedCheck_1511_ == 0)
{
lean_object* v_unused_1512_; 
v_unused_1512_ = lean_ctor_get(v___y_1495_, 4);
lean_dec(v_unused_1512_);
v___x_1504_ = v___y_1495_;
v_isShared_1505_ = v_isSharedCheck_1511_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_spinnerIdx_1502_);
lean_inc(v_resetCtrl_1501_);
lean_inc(v_failures_1500_);
lean_inc(v_totalJobs_1498_);
lean_inc(v_jobNo_1497_);
lean_dec(v___y_1495_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1511_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1506_; lean_object* v___x_1508_; 
v___x_1506_ = lean_box(0);
if (v_isShared_1505_ == 0)
{
lean_ctor_set(v___x_1504_, 4, v___x_1496_);
v___x_1508_ = v___x_1504_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v_jobNo_1497_);
lean_ctor_set(v_reuseFailAlloc_1510_, 1, v_totalJobs_1498_);
lean_ctor_set(v_reuseFailAlloc_1510_, 2, v_failures_1500_);
lean_ctor_set(v_reuseFailAlloc_1510_, 3, v_resetCtrl_1501_);
lean_ctor_set(v_reuseFailAlloc_1510_, 4, v___x_1496_);
lean_ctor_set(v_reuseFailAlloc_1510_, 5, v_spinnerIdx_1502_);
lean_ctor_set_uint8(v_reuseFailAlloc_1510_, sizeof(void*)*6, v_wantsRebuild_1499_);
v___x_1508_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
lean_object* v___x_1509_; 
v___x_1509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1509_, 0, v___x_1506_);
lean_ctor_set(v___x_1509_, 1, v___x_1508_);
return v___x_1509_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep___boxed(lean_object* v_a_1522_, lean_object* v_a_1523_, lean_object* v_a_1524_){
_start:
{
lean_object* v_res_1525_; 
v_res_1525_ = l___private_Lake_Build_Run_0__Lake_Monitor_sleep(v_a_1522_, v_a_1523_);
lean_dec_ref(v_a_1522_);
return v_res_1525_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop(lean_object* v_new_1526_, lean_object* v_unfinished_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_){
_start:
{
lean_object* v___x_1531_; lean_object* v_fst_1532_; lean_object* v_snd_1533_; lean_object* v_fst_1534_; lean_object* v_snd_1535_; lean_object* v___y_1537_; lean_object* v___y_1538_; uint8_t v_failFast_1564_; 
v___x_1531_ = l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(v_new_1526_, v_unfinished_1527_, v_a_1528_, v_a_1529_);
lean_dec_ref(v_unfinished_1527_);
lean_dec_ref(v_new_1526_);
v_fst_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_fst_1532_);
v_snd_1533_ = lean_ctor_get(v___x_1531_, 1);
lean_inc(v_snd_1533_);
lean_dec_ref(v___x_1531_);
v_fst_1534_ = lean_ctor_get(v_fst_1532_, 0);
lean_inc(v_fst_1534_);
v_snd_1535_ = lean_ctor_get(v_fst_1532_, 1);
lean_inc(v_snd_1535_);
lean_dec(v_fst_1532_);
v_failFast_1564_ = lean_ctor_get_uint8(v_a_1528_, sizeof(void*)*5 + 7);
if (v_failFast_1564_ == 0)
{
v___y_1537_ = v_a_1528_;
v___y_1538_ = v_snd_1533_;
goto v___jp_1536_;
}
else
{
lean_object* v_cancelTk_x3f_1565_; 
v_cancelTk_x3f_1565_ = lean_ctor_get(v_a_1528_, 3);
if (lean_obj_tag(v_cancelTk_x3f_1565_) == 1)
{
lean_object* v_val_1566_; lean_object* v_failures_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; uint8_t v___x_1570_; 
v_val_1566_ = lean_ctor_get(v_cancelTk_x3f_1565_, 0);
v_failures_1567_ = lean_ctor_get(v_snd_1533_, 2);
v___x_1568_ = lean_array_get_size(v_failures_1567_);
v___x_1569_ = lean_unsigned_to_nat(0u);
v___x_1570_ = lean_nat_dec_eq(v___x_1568_, v___x_1569_);
if (v___x_1570_ == 0)
{
lean_object* v___x_1571_; 
v___x_1571_ = l_IO_CancelToken_set(v_val_1566_);
v___y_1537_ = v_a_1528_;
v___y_1538_ = v_snd_1533_;
goto v___jp_1536_;
}
else
{
v___y_1537_ = v_a_1528_;
v___y_1538_ = v_snd_1533_;
goto v___jp_1536_;
}
}
else
{
v___y_1537_ = v_a_1528_;
v___y_1538_ = v_snd_1533_;
goto v___jp_1536_;
}
}
v___jp_1536_:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v___x_1539_ = lean_unsigned_to_nat(0u);
v___x_1540_ = lean_array_get_size(v_snd_1535_);
v___x_1541_ = lean_nat_dec_lt(v___x_1539_, v___x_1540_);
if (v___x_1541_ == 0)
{
lean_object* v___x_1542_; lean_object* v_fst_1543_; lean_object* v_snd_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1555_; 
lean_dec(v_fst_1534_);
v___x_1542_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v___y_1537_, v___y_1538_);
v_fst_1543_ = lean_ctor_get(v___x_1542_, 0);
v_snd_1544_ = lean_ctor_get(v___x_1542_, 1);
v_isSharedCheck_1555_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1546_ = v___x_1542_;
v_isShared_1547_ = v_isSharedCheck_1555_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_snd_1544_);
lean_inc(v_fst_1543_);
lean_dec(v___x_1542_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1555_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1548_; uint8_t v___x_1549_; 
v___x_1548_ = lean_array_get_size(v_fst_1543_);
v___x_1549_ = lean_nat_dec_lt(v___x_1539_, v___x_1548_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1552_; 
lean_dec(v_fst_1543_);
lean_dec(v_snd_1535_);
v___x_1550_ = lean_box(0);
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 0, v___x_1550_);
v___x_1552_ = v___x_1546_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1553_, 1, v_snd_1544_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
else
{
lean_del_object(v___x_1546_);
v_new_1526_ = v_fst_1543_;
v_unfinished_1527_ = v_snd_1535_;
v_a_1528_ = v___y_1537_;
v_a_1529_ = v_snd_1544_;
goto _start;
}
}
}
else
{
lean_object* v___x_1556_; lean_object* v_snd_1557_; lean_object* v___x_1558_; lean_object* v_snd_1559_; lean_object* v___x_1560_; lean_object* v_fst_1561_; lean_object* v_snd_1562_; 
v___x_1556_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_fst_1534_, v_snd_1535_, v___y_1537_, v___y_1538_);
lean_dec(v_fst_1534_);
v_snd_1557_ = lean_ctor_get(v___x_1556_, 1);
lean_inc(v_snd_1557_);
lean_dec_ref(v___x_1556_);
v___x_1558_ = l___private_Lake_Build_Run_0__Lake_Monitor_sleep(v___y_1537_, v_snd_1557_);
v_snd_1559_ = lean_ctor_get(v___x_1558_, 1);
lean_inc(v_snd_1559_);
lean_dec_ref(v___x_1558_);
v___x_1560_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v___y_1537_, v_snd_1559_);
v_fst_1561_ = lean_ctor_get(v___x_1560_, 0);
lean_inc(v_fst_1561_);
v_snd_1562_ = lean_ctor_get(v___x_1560_, 1);
lean_inc(v_snd_1562_);
lean_dec_ref(v___x_1560_);
v_new_1526_ = v_fst_1561_;
v_unfinished_1527_ = v_snd_1535_;
v_a_1528_ = v___y_1537_;
v_a_1529_ = v_snd_1562_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop___boxed(lean_object* v_new_1572_, lean_object* v_unfinished_1573_, lean_object* v_a_1574_, lean_object* v_a_1575_, lean_object* v_a_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l___private_Lake_Build_Run_0__Lake_Monitor_loop(v_new_1572_, v_unfinished_1573_, v_a_1574_, v_a_1575_);
lean_dec_ref(v_a_1574_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg(lean_object* v_a_1578_, lean_object* v_as_1579_, size_t v_i_1580_, size_t v_stop_1581_, lean_object* v_b_1582_, lean_object* v___y_1583_){
_start:
{
uint8_t v___x_1585_; 
v___x_1585_ = lean_usize_dec_eq(v_i_1580_, v_stop_1581_);
if (v___x_1585_ == 0)
{
lean_object* v_wake_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; size_t v___x_1589_; size_t v___x_1590_; 
v_wake_1586_ = lean_ctor_get(v_a_1578_, 4);
v___x_1587_ = lean_array_uget_borrowed(v_as_1579_, v_i_1580_);
lean_inc(v___x_1587_);
lean_inc_ref(v_wake_1586_);
v___x_1588_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_watch(v_wake_1586_, v___x_1587_);
v___x_1589_ = ((size_t)1ULL);
v___x_1590_ = lean_usize_add(v_i_1580_, v___x_1589_);
v_i_1580_ = v___x_1590_;
v_b_1582_ = v___x_1588_;
goto _start;
}
else
{
lean_object* v___x_1592_; 
v___x_1592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1592_, 0, v_b_1582_);
lean_ctor_set(v___x_1592_, 1, v___y_1583_);
return v___x_1592_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg___boxed(lean_object* v_a_1593_, lean_object* v_as_1594_, lean_object* v_i_1595_, lean_object* v_stop_1596_, lean_object* v_b_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_){
_start:
{
size_t v_i_boxed_1600_; size_t v_stop_boxed_1601_; lean_object* v_res_1602_; 
v_i_boxed_1600_ = lean_unbox_usize(v_i_1595_);
lean_dec(v_i_1595_);
v_stop_boxed_1601_ = lean_unbox_usize(v_stop_1596_);
lean_dec(v_stop_1596_);
v_res_1602_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg(v_a_1593_, v_as_1594_, v_i_boxed_1600_, v_stop_boxed_1601_, v_b_1597_, v___y_1598_);
lean_dec_ref(v_as_1594_);
lean_dec_ref(v_a_1593_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main(lean_object* v_init_1603_, lean_object* v_a_1604_, lean_object* v_a_1605_){
_start:
{
lean_object* v___y_1608_; lean_object* v_val_1609_; lean_object* v___y_1612_; lean_object* v_snd_1619_; lean_object* v___x_1678_; lean_object* v___x_1679_; uint8_t v___x_1680_; 
v___x_1678_ = lean_unsigned_to_nat(0u);
v___x_1679_ = lean_array_get_size(v_init_1603_);
v___x_1680_ = lean_nat_dec_lt(v___x_1678_, v___x_1679_);
if (v___x_1680_ == 0)
{
v_snd_1619_ = v_a_1605_;
goto v___jp_1618_;
}
else
{
lean_object* v___x_1681_; size_t v___x_1682_; size_t v___x_1683_; lean_object* v___x_1684_; lean_object* v_snd_1685_; 
v___x_1681_ = lean_box(0);
v___x_1682_ = ((size_t)0ULL);
v___x_1683_ = lean_usize_of_nat(v___x_1679_);
v___x_1684_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg(v_a_1604_, v_init_1603_, v___x_1682_, v___x_1683_, v___x_1681_, v_a_1605_);
v_snd_1685_ = lean_ctor_get(v___x_1684_, 1);
lean_inc(v_snd_1685_);
lean_dec_ref(v___x_1684_);
v_snd_1619_ = v_snd_1685_;
goto v___jp_1618_;
}
v___jp_1607_:
{
lean_object* v___x_1610_; 
v___x_1610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1610_, 0, v_val_1609_);
lean_ctor_set(v___x_1610_, 1, v___y_1608_);
return v___x_1610_;
}
v___jp_1611_:
{
lean_object* v_out_1613_; lean_object* v_flush_1614_; lean_object* v___x_1615_; 
v_out_1613_ = lean_ctor_get(v_a_1604_, 1);
v_flush_1614_ = lean_ctor_get(v_out_1613_, 0);
lean_inc_ref(v_flush_1614_);
v___x_1615_ = lean_apply_1(v_flush_1614_, lean_box(0));
if (lean_obj_tag(v___x_1615_) == 0)
{
lean_object* v_a_1616_; 
v_a_1616_ = lean_ctor_get(v___x_1615_, 0);
lean_inc(v_a_1616_);
lean_dec_ref_known(v___x_1615_, 1);
v___y_1608_ = v___y_1612_;
v_val_1609_ = v_a_1616_;
goto v___jp_1607_;
}
else
{
lean_object* v___x_1617_; 
lean_dec_ref_known(v___x_1615_, 1);
v___x_1617_ = lean_box(0);
v___y_1608_ = v___y_1612_;
v_val_1609_ = v___x_1617_;
goto v___jp_1607_;
}
}
v___jp_1618_:
{
lean_object* v___x_1620_; lean_object* v_fst_1621_; lean_object* v_snd_1622_; lean_object* v___x_1623_; lean_object* v_snd_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1676_; 
v___x_1620_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v_a_1604_, v_snd_1619_);
v_fst_1621_ = lean_ctor_get(v___x_1620_, 0);
lean_inc(v_fst_1621_);
v_snd_1622_ = lean_ctor_get(v___x_1620_, 1);
lean_inc(v_snd_1622_);
lean_dec_ref(v___x_1620_);
v___x_1623_ = l___private_Lake_Build_Run_0__Lake_Monitor_loop(v_fst_1621_, v_init_1603_, v_a_1604_, v_snd_1622_);
v_snd_1624_ = lean_ctor_get(v___x_1623_, 1);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1623_);
if (v_isSharedCheck_1676_ == 0)
{
lean_object* v_unused_1677_; 
v_unused_1677_ = lean_ctor_get(v___x_1623_, 0);
lean_dec(v_unused_1677_);
v___x_1626_ = v___x_1623_;
v_isShared_1627_ = v_isSharedCheck_1676_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_snd_1624_);
lean_dec(v___x_1623_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1676_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v_jobNo_1628_; lean_object* v_totalJobs_1629_; uint8_t v_wantsRebuild_1630_; lean_object* v_failures_1631_; lean_object* v_resetCtrl_1632_; lean_object* v_lastUpdate_1633_; lean_object* v_spinnerIdx_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1675_; 
v_jobNo_1628_ = lean_ctor_get(v_snd_1624_, 0);
v_totalJobs_1629_ = lean_ctor_get(v_snd_1624_, 1);
v_wantsRebuild_1630_ = lean_ctor_get_uint8(v_snd_1624_, sizeof(void*)*6);
v_failures_1631_ = lean_ctor_get(v_snd_1624_, 2);
v_resetCtrl_1632_ = lean_ctor_get(v_snd_1624_, 3);
v_lastUpdate_1633_ = lean_ctor_get(v_snd_1624_, 4);
v_spinnerIdx_1634_ = lean_ctor_get(v_snd_1624_, 5);
v_isSharedCheck_1675_ = !lean_is_exclusive(v_snd_1624_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1636_ = v_snd_1624_;
v_isShared_1637_ = v_isSharedCheck_1675_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_spinnerIdx_1634_);
lean_inc(v_lastUpdate_1633_);
lean_inc(v_resetCtrl_1632_);
lean_inc(v_failures_1631_);
lean_inc(v_totalJobs_1629_);
lean_inc(v_jobNo_1628_);
lean_dec(v_snd_1624_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1675_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1638_; lean_object* v___x_1640_; 
v___x_1638_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 3, v___x_1638_);
v___x_1640_ = v___x_1636_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v_jobNo_1628_);
lean_ctor_set(v_reuseFailAlloc_1674_, 1, v_totalJobs_1629_);
lean_ctor_set(v_reuseFailAlloc_1674_, 2, v_failures_1631_);
lean_ctor_set(v_reuseFailAlloc_1674_, 3, v___x_1638_);
lean_ctor_set(v_reuseFailAlloc_1674_, 4, v_lastUpdate_1633_);
lean_ctor_set(v_reuseFailAlloc_1674_, 5, v_spinnerIdx_1634_);
lean_ctor_set_uint8(v_reuseFailAlloc_1674_, sizeof(void*)*6, v_wantsRebuild_1630_);
v___x_1640_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
lean_object* v___x_1641_; lean_object* v___x_1642_; uint8_t v___x_1643_; 
v___x_1641_ = lean_string_utf8_byte_size(v_resetCtrl_1632_);
v___x_1642_ = lean_unsigned_to_nat(0u);
v___x_1643_ = lean_nat_dec_eq(v___x_1641_, v___x_1642_);
if (v___x_1643_ == 0)
{
lean_object* v_out_1644_; lean_object* v_putStr_1645_; lean_object* v___x_1646_; 
lean_del_object(v___x_1626_);
v_out_1644_ = lean_ctor_get(v_a_1604_, 1);
v_putStr_1645_ = lean_ctor_get(v_out_1644_, 4);
lean_inc_ref(v_putStr_1645_);
lean_inc_ref(v_resetCtrl_1632_);
v___x_1646_ = lean_apply_2(v_putStr_1645_, v_resetCtrl_1632_, lean_box(0));
if (lean_obj_tag(v___x_1646_) == 0)
{
lean_dec_ref_known(v___x_1646_, 1);
lean_dec_ref(v_resetCtrl_1632_);
v___y_1612_ = v___x_1640_;
goto v___jp_1611_;
}
else
{
lean_object* v_a_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1669_; 
v_a_1647_ = lean_ctor_get(v___x_1646_, 0);
v_isSharedCheck_1669_ = !lean_is_exclusive(v___x_1646_);
if (v_isSharedCheck_1669_ == 0)
{
v___x_1649_ = v___x_1646_;
v_isShared_1650_ = v_isSharedCheck_1669_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_a_1647_);
lean_dec(v___x_1646_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1669_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1662_; 
v___x_1651_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1652_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1653_ = lean_unsigned_to_nat(147u);
v___x_1654_ = lean_unsigned_to_nat(4u);
v___x_1655_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1656_ = lean_io_error_to_string(v_a_1647_);
v___x_1657_ = lean_string_append(v___x_1655_, v___x_1656_);
lean_dec_ref(v___x_1656_);
v___x_1658_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1659_ = lean_string_append(v___x_1657_, v___x_1658_);
v___x_1660_ = l_String_quote(v_resetCtrl_1632_);
if (v_isShared_1650_ == 0)
{
lean_ctor_set_tag(v___x_1649_, 3);
lean_ctor_set(v___x_1649_, 0, v___x_1660_);
v___x_1662_ = v___x_1649_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1660_);
v___x_1662_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1663_ = l_Std_Format_defWidth;
v___x_1664_ = l_Std_Format_pretty(v___x_1662_, v___x_1663_, v___x_1642_, v___x_1642_);
v___x_1665_ = lean_string_append(v___x_1659_, v___x_1664_);
lean_dec_ref(v___x_1664_);
v___x_1666_ = l_mkPanicMessageWithDecl(v___x_1651_, v___x_1652_, v___x_1653_, v___x_1654_, v___x_1665_);
lean_dec_ref(v___x_1665_);
v___x_1667_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1666_);
v___y_1612_ = v___x_1640_;
goto v___jp_1611_;
}
}
}
}
else
{
lean_object* v___x_1670_; lean_object* v___x_1672_; 
lean_dec_ref(v_resetCtrl_1632_);
v___x_1670_ = lean_box(0);
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 1, v___x_1640_);
lean_ctor_set(v___x_1626_, 0, v___x_1670_);
v___x_1672_ = v___x_1626_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v___x_1670_);
lean_ctor_set(v_reuseFailAlloc_1673_, 1, v___x_1640_);
v___x_1672_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
return v___x_1672_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main___boxed(lean_object* v_init_1686_, lean_object* v_a_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l___private_Lake_Build_Run_0__Lake_Monitor_main(v_init_1686_, v_a_1687_, v_a_1688_);
lean_dec_ref(v_a_1687_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0(lean_object* v_a_1691_, lean_object* v_as_1692_, size_t v_i_1693_, size_t v_stop_1694_, lean_object* v_b_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_){
_start:
{
lean_object* v___x_1699_; 
v___x_1699_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___redArg(v_a_1691_, v_as_1692_, v_i_1693_, v_stop_1694_, v_b_1695_, v___y_1697_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0___boxed(lean_object* v_a_1700_, lean_object* v_as_1701_, lean_object* v_i_1702_, lean_object* v_stop_1703_, lean_object* v_b_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_){
_start:
{
size_t v_i_boxed_1708_; size_t v_stop_boxed_1709_; lean_object* v_res_1710_; 
v_i_boxed_1708_ = lean_unbox_usize(v_i_1702_);
lean_dec(v_i_1702_);
v_stop_boxed_1709_ = lean_unbox_usize(v_stop_1703_);
lean_dec(v_stop_1703_);
v_res_1710_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_main_spec__0(v_a_1700_, v_as_1701_, v_i_boxed_1708_, v_stop_boxed_1709_, v_b_1704_, v___y_1705_, v___y_1706_);
lean_dec_ref(v___y_1705_);
lean_dec_ref(v_as_1701_);
lean_dec_ref(v_a_1700_);
return v_res_1710_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(lean_object* v_self_1711_){
_start:
{
lean_object* v_failures_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; uint8_t v___x_1715_; 
v_failures_1712_ = lean_ctor_get(v_self_1711_, 0);
v___x_1713_ = lean_array_get_size(v_failures_1712_);
v___x_1714_ = lean_unsigned_to_nat(0u);
v___x_1715_ = lean_nat_dec_eq(v___x_1713_, v___x_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk___boxed(lean_object* v_self_1716_){
_start:
{
uint8_t v_res_1717_; lean_object* v_r_1718_; 
v_res_1717_ = l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(v_self_1716_);
lean_dec_ref(v_self_1716_);
v_r_1718_ = lean_box(v_res_1717_);
return v_r_1718_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext(lean_object* v_cfg_1719_, lean_object* v_jobs_1720_, lean_object* v_cancelTk_x3f_1721_){
_start:
{
lean_object* v_toLogConfig_1723_; uint8_t v_failFast_1724_; uint8_t v_verbosity_1725_; uint8_t v_failLv_1726_; uint8_t v_outLv_1727_; uint8_t v_ansiMode_1728_; lean_object* v_out_1729_; lean_object* v___x_1730_; uint8_t v___x_1731_; uint8_t v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; uint8_t v___x_1736_; uint8_t v___y_1738_; uint8_t v___y_1739_; uint8_t v___y_1740_; lean_object* v___y_1741_; uint8_t v___y_1742_; uint8_t v___y_1747_; uint8_t v___y_1748_; lean_object* v___y_1749_; uint8_t v___y_1750_; uint8_t v___y_1752_; uint8_t v___y_1753_; uint8_t v___y_1760_; 
v_toLogConfig_1723_ = lean_ctor_get(v_cfg_1719_, 0);
v_failFast_1724_ = lean_ctor_get_uint8(v_cfg_1719_, sizeof(void*)*6 + 4);
v_verbosity_1725_ = lean_ctor_get_uint8(v_cfg_1719_, sizeof(void*)*6 + 5);
v_failLv_1726_ = lean_ctor_get_uint8(v_toLogConfig_1723_, sizeof(void*)*1);
v_outLv_1727_ = lean_ctor_get_uint8(v_toLogConfig_1723_, sizeof(void*)*1 + 1);
v_ansiMode_1728_ = lean_ctor_get_uint8(v_toLogConfig_1723_, sizeof(void*)*1 + 2);
v_out_1729_ = lean_ctor_get(v_toLogConfig_1723_, 0);
v___x_1730_ = l_Lake_OutStream_get(v_out_1729_);
lean_inc_ref(v___x_1730_);
v___x_1731_ = l_Lake_AnsiMode_isEnabled(v___x_1730_, v_ansiMode_1728_);
v___x_1732_ = l_Lake_BuildConfig_showProgress(v_cfg_1719_);
v___x_1733_ = lean_box(v_verbosity_1725_);
v___x_1734_ = lean_obj_tag_nat(v___x_1733_);
lean_dec(v___x_1733_);
v___x_1735_ = lean_unsigned_to_nat(2u);
v___x_1736_ = lean_nat_dec_eq(v___x_1734_, v___x_1735_);
if (v___x_1736_ == 0)
{
uint8_t v___x_1762_; 
v___x_1762_ = 3;
v___y_1760_ = v___x_1762_;
goto v___jp_1759_;
}
else
{
uint8_t v___x_1763_; 
v___x_1763_ = 0;
v___y_1760_ = v___x_1763_;
goto v___jp_1759_;
}
v___jp_1737_:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; 
v___x_1743_ = l_Lake_setMonitorOutput(v___y_1740_, v___y_1742_);
v___x_1744_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_new();
v___x_1745_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_1745_, 0, v_jobs_1720_);
lean_ctor_set(v___x_1745_, 1, v___x_1730_);
lean_ctor_set(v___x_1745_, 2, v___y_1741_);
lean_ctor_set(v___x_1745_, 3, v_cancelTk_x3f_1721_);
lean_ctor_set(v___x_1745_, 4, v___x_1744_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5, v_outLv_1727_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 1, v_failLv_1726_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 2, v___y_1738_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 3, v___x_1736_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 4, v___x_1731_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 5, v___x_1732_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 6, v___y_1739_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 7, v_failFast_1724_);
return v___x_1745_;
}
v___jp_1746_:
{
if (v___x_1732_ == 0)
{
v___y_1738_ = v___y_1747_;
v___y_1739_ = v___y_1748_;
v___y_1740_ = v___y_1750_;
v___y_1741_ = v___y_1749_;
v___y_1742_ = v___x_1732_;
goto v___jp_1737_;
}
else
{
v___y_1738_ = v___y_1747_;
v___y_1739_ = v___y_1748_;
v___y_1740_ = v___y_1750_;
v___y_1741_ = v___y_1749_;
v___y_1742_ = v___x_1731_;
goto v___jp_1737_;
}
}
v___jp_1751_:
{
lean_object* v___x_1754_; uint8_t v___x_1755_; uint8_t v___x_1756_; 
v___x_1754_ = lean_unsigned_to_nat(100u);
v___x_1755_ = 1;
v___x_1756_ = l_Lake_instOrdLogLevel_ord(v_outLv_1727_, v___x_1755_);
if (v___x_1756_ == 2)
{
uint8_t v___x_1757_; 
v___x_1757_ = 0;
v___y_1747_ = v___y_1752_;
v___y_1748_ = v___y_1753_;
v___y_1749_ = v___x_1754_;
v___y_1750_ = v___x_1757_;
goto v___jp_1746_;
}
else
{
uint8_t v___x_1758_; 
v___x_1758_ = 1;
v___y_1747_ = v___y_1752_;
v___y_1748_ = v___y_1753_;
v___y_1749_ = v___x_1754_;
v___y_1750_ = v___x_1758_;
goto v___jp_1746_;
}
}
v___jp_1759_:
{
if (v___x_1736_ == 0)
{
if (v___x_1731_ == 0)
{
uint8_t v___x_1761_; 
v___x_1761_ = 1;
v___y_1752_ = v___y_1760_;
v___y_1753_ = v___x_1761_;
goto v___jp_1751_;
}
else
{
v___y_1752_ = v___y_1760_;
v___y_1753_ = v___x_1736_;
goto v___jp_1751_;
}
}
else
{
v___y_1752_ = v___y_1760_;
v___y_1753_ = v___x_1736_;
goto v___jp_1751_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext___boxed(lean_object* v_cfg_1764_, lean_object* v_jobs_1765_, lean_object* v_cancelTk_x3f_1766_, lean_object* v_a_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_1764_, v_jobs_1765_, v_cancelTk_x3f_1766_);
lean_dec_ref(v_cfg_1764_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(lean_object* v_ctx_1769_, lean_object* v_initJobs_1770_, lean_object* v_initFailures_1771_, lean_object* v_resetCtrl_1772_){
_start:
{
lean_object* v___x_1774_; lean_object* v___x_1775_; uint8_t v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v_snd_1779_; lean_object* v_totalJobs_1780_; uint8_t v_wantsRebuild_1781_; lean_object* v_failures_1782_; lean_object* v___x_1783_; 
v___x_1774_ = lean_io_mono_ms_now();
v___x_1775_ = lean_unsigned_to_nat(0u);
v___x_1776_ = 0;
v___x_1777_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_1777_, 0, v___x_1775_);
lean_ctor_set(v___x_1777_, 1, v___x_1775_);
lean_ctor_set(v___x_1777_, 2, v_initFailures_1771_);
lean_ctor_set(v___x_1777_, 3, v_resetCtrl_1772_);
lean_ctor_set(v___x_1777_, 4, v___x_1774_);
lean_ctor_set(v___x_1777_, 5, v___x_1775_);
lean_ctor_set_uint8(v___x_1777_, sizeof(void*)*6, v___x_1776_);
v___x_1778_ = l___private_Lake_Build_Run_0__Lake_Monitor_main(v_initJobs_1770_, v_ctx_1769_, v___x_1777_);
v_snd_1779_ = lean_ctor_get(v___x_1778_, 1);
lean_inc(v_snd_1779_);
lean_dec_ref(v___x_1778_);
v_totalJobs_1780_ = lean_ctor_get(v_snd_1779_, 1);
lean_inc(v_totalJobs_1780_);
v_wantsRebuild_1781_ = lean_ctor_get_uint8(v_snd_1779_, sizeof(void*)*6);
v_failures_1782_ = lean_ctor_get(v_snd_1779_, 2);
lean_inc_ref(v_failures_1782_);
lean_dec(v_snd_1779_);
v___x_1783_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1783_, 0, v_failures_1782_);
lean_ctor_set(v___x_1783_, 1, v_totalJobs_1780_);
lean_ctor_set_uint8(v___x_1783_, sizeof(void*)*2, v_wantsRebuild_1781_);
return v___x_1783_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27___boxed(lean_object* v_ctx_1784_, lean_object* v_initJobs_1785_, lean_object* v_initFailures_1786_, lean_object* v_resetCtrl_1787_, lean_object* v_a_1788_){
_start:
{
lean_object* v_res_1789_; 
v_res_1789_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v_ctx_1784_, v_initJobs_1785_, v_initFailures_1786_, v_resetCtrl_1787_);
lean_dec_ref(v_ctx_1784_);
return v_res_1789_;
}
}
LEAN_EXPORT lean_object* l_Lake_monitorJobs(lean_object* v_initJobs_1790_, lean_object* v_jobs_1791_, lean_object* v_out_1792_, uint8_t v_failLv_1793_, uint8_t v_outLv_1794_, uint8_t v_minAction_1795_, uint8_t v_showOptional_1796_, uint8_t v_useAnsi_1797_, uint8_t v_showProgress_1798_, uint8_t v_showTime_1799_, lean_object* v_resetCtrl_1800_, lean_object* v_initFailures_1801_, lean_object* v_updateFrequency_1802_){
_start:
{
lean_object* v___x_1804_; uint8_t v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; 
v___x_1804_ = l___private_Lake_Build_Run_0__Lake_MonitorWake_new();
v___x_1805_ = 0;
v___x_1806_ = lean_box(0);
v___x_1807_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_1807_, 0, v_jobs_1791_);
lean_ctor_set(v___x_1807_, 1, v_out_1792_);
lean_ctor_set(v___x_1807_, 2, v_updateFrequency_1802_);
lean_ctor_set(v___x_1807_, 3, v___x_1806_);
lean_ctor_set(v___x_1807_, 4, v___x_1804_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5, v_outLv_1794_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 1, v_failLv_1793_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 2, v_minAction_1795_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 3, v_showOptional_1796_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 4, v_useAnsi_1797_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 5, v_showProgress_1798_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 6, v_showTime_1799_);
lean_ctor_set_uint8(v___x_1807_, sizeof(void*)*5 + 7, v___x_1805_);
v___x_1808_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v___x_1807_, v_initJobs_1790_, v_initFailures_1801_, v_resetCtrl_1800_);
lean_dec_ref_known(v___x_1807_, 5);
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_Lake_monitorJobs___boxed(lean_object* v_initJobs_1809_, lean_object* v_jobs_1810_, lean_object* v_out_1811_, lean_object* v_failLv_1812_, lean_object* v_outLv_1813_, lean_object* v_minAction_1814_, lean_object* v_showOptional_1815_, lean_object* v_useAnsi_1816_, lean_object* v_showProgress_1817_, lean_object* v_showTime_1818_, lean_object* v_resetCtrl_1819_, lean_object* v_initFailures_1820_, lean_object* v_updateFrequency_1821_, lean_object* v_a_1822_){
_start:
{
uint8_t v_failLv_boxed_1823_; uint8_t v_outLv_boxed_1824_; uint8_t v_minAction_boxed_1825_; uint8_t v_showOptional_boxed_1826_; uint8_t v_useAnsi_boxed_1827_; uint8_t v_showProgress_boxed_1828_; uint8_t v_showTime_boxed_1829_; lean_object* v_res_1830_; 
v_failLv_boxed_1823_ = lean_unbox(v_failLv_1812_);
v_outLv_boxed_1824_ = lean_unbox(v_outLv_1813_);
v_minAction_boxed_1825_ = lean_unbox(v_minAction_1814_);
v_showOptional_boxed_1826_ = lean_unbox(v_showOptional_1815_);
v_useAnsi_boxed_1827_ = lean_unbox(v_useAnsi_1816_);
v_showProgress_boxed_1828_ = lean_unbox(v_showProgress_1817_);
v_showTime_boxed_1829_ = lean_unbox(v_showTime_1818_);
v_res_1830_ = l_Lake_monitorJobs(v_initJobs_1809_, v_jobs_1810_, v_out_1811_, v_failLv_boxed_1823_, v_outLv_boxed_1824_, v_minAction_boxed_1825_, v_showOptional_boxed_1826_, v_useAnsi_boxed_1827_, v_showProgress_boxed_1828_, v_showTime_boxed_1829_, v_resetCtrl_1819_, v_initFailures_1820_, v_updateFrequency_1821_);
return v_res_1830_;
}
}
static uint32_t _init_l_Lake_noBuildCode(void){
_start:
{
uint32_t v___x_1831_; 
v___x_1831_ = 3;
return v___x_1831_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(lean_object* v_logger_1832_, lean_object* v_x_1833_, lean_object* v___y_1834_){
_start:
{
lean_object* v___x_1836_; 
v___x_1836_ = lean_apply_2(v_logger_1832_, v___y_1834_, lean_box(0));
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed(lean_object* v_logger_1837_, lean_object* v_x_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(v_logger_1837_, v_x_1838_, v___y_1839_);
return v_res_1841_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1(void){
_start:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1843_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_1844_ = l_String_quote(v___x_1843_);
return v___x_1844_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2(void){
_start:
{
lean_object* v___x_1845_; lean_object* v___x_1846_; 
v___x_1845_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1);
v___x_1846_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1846_, 0, v___x_1845_);
return v___x_1846_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3(void){
_start:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1847_ = lean_unsigned_to_nat(0u);
v___x_1848_ = l_Std_Format_defWidth;
v___x_1849_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2);
v___x_1850_ = l_Std_Format_pretty(v___x_1849_, v___x_1848_, v___x_1847_, v___x_1847_);
return v___x_1850_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8(void){
_start:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1857_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_1858_ = l_String_quote(v___x_1857_);
return v___x_1858_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9(void){
_start:
{
lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1859_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8);
v___x_1860_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1860_, 0, v___x_1859_);
return v___x_1860_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10(void){
_start:
{
lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___x_1861_ = lean_unsigned_to_nat(0u);
v___x_1862_ = l_Std_Format_defWidth;
v___x_1863_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9);
v___x_1864_ = l_Std_Format_pretty(v___x_1863_, v___x_1862_, v___x_1861_, v___x_1861_);
return v___x_1864_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12(void){
_start:
{
lean_object* v___x_1866_; lean_object* v___x_1867_; 
v___x_1866_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_1867_ = l_String_quote(v___x_1866_);
return v___x_1867_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13(void){
_start:
{
lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1868_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12);
v___x_1869_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1868_);
return v___x_1869_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14(void){
_start:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
v___x_1870_ = lean_unsigned_to_nat(0u);
v___x_1871_ = l_Std_Format_defWidth;
v___x_1872_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13);
v___x_1873_ = l_Std_Format_pretty(v___x_1872_, v___x_1871_, v___x_1870_, v___x_1870_);
return v___x_1873_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17(void){
_start:
{
lean_object* v___x_1876_; lean_object* v___x_1877_; 
v___x_1876_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_1877_ = l_String_quote(v___x_1876_);
return v___x_1877_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18(void){
_start:
{
lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1878_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17);
v___x_1879_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
return v___x_1879_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19(void){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1880_ = lean_unsigned_to_nat(0u);
v___x_1881_ = l_Std_Format_defWidth;
v___x_1882_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18);
v___x_1883_ = l_Std_Format_pretty(v___x_1882_, v___x_1881_, v___x_1880_, v___x_1880_);
return v___x_1883_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(lean_object* v_logger_1884_, lean_object* v_bctx_1885_, lean_object* v_out_1886_, lean_object* v_outputsFile_1887_){
_start:
{
lean_object* v___x_1895_; lean_object* v_outputsRef_x3f_1896_; 
v___x_1895_ = l_instMonadBaseIO;
v_outputsRef_x3f_1896_ = lean_ctor_get(v_bctx_1885_, 12);
lean_inc(v_outputsRef_x3f_1896_);
if (lean_obj_tag(v_outputsRef_x3f_1896_) == 1)
{
lean_object* v_toContext_1897_; lean_object* v_toBuildConfig_1898_; lean_object* v_val_1899_; lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_2045_; 
v_toContext_1897_ = lean_ctor_get(v_bctx_1885_, 1);
lean_inc(v_toContext_1897_);
v_toBuildConfig_1898_ = lean_ctor_get(v_bctx_1885_, 0);
lean_inc_ref(v_toBuildConfig_1898_);
lean_dec_ref(v_bctx_1885_);
v_val_1899_ = lean_ctor_get(v_outputsRef_x3f_1896_, 0);
v_isSharedCheck_2045_ = !lean_is_exclusive(v_outputsRef_x3f_1896_);
if (v_isSharedCheck_2045_ == 0)
{
v___x_1901_ = v_outputsRef_x3f_1896_;
v_isShared_1902_ = v_isSharedCheck_2045_;
goto v_resetjp_1900_;
}
else
{
lean_inc(v_val_1899_);
lean_dec(v_outputsRef_x3f_1896_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_2045_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v_lakeEnv_1903_; lean_object* v_packages_1904_; uint8_t v_verbosity_1905_; lean_object* v_outputsIdx_1906_; lean_object* v___x_1907_; uint8_t v___x_1908_; 
v_lakeEnv_1903_ = lean_ctor_get(v_toContext_1897_, 0);
lean_inc_ref(v_lakeEnv_1903_);
v_packages_1904_ = lean_ctor_get(v_toContext_1897_, 4);
lean_inc_ref(v_packages_1904_);
lean_dec(v_toContext_1897_);
v_verbosity_1905_ = lean_ctor_get_uint8(v_toBuildConfig_1898_, sizeof(void*)*6 + 5);
v_outputsIdx_1906_ = lean_ctor_get(v_toBuildConfig_1898_, 2);
lean_inc(v_outputsIdx_1906_);
lean_dec_ref(v_toBuildConfig_1898_);
v___x_1907_ = lean_array_get_size(v_packages_1904_);
v___x_1908_ = lean_nat_dec_lt(v_outputsIdx_1906_, v___x_1907_);
if (v___x_1908_ == 0)
{
lean_object* v_putStr_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
lean_dec(v_outputsIdx_1906_);
lean_dec_ref(v_packages_1904_);
lean_dec_ref(v_lakeEnv_1903_);
lean_del_object(v___x_1901_);
lean_dec(v_val_1899_);
lean_dec_ref(v_outputsFile_1887_);
lean_dec_ref(v_logger_1884_);
v_putStr_1909_ = lean_ctor_get(v_out_1886_, 4);
lean_inc_ref(v_putStr_1909_);
lean_dec_ref(v_out_1886_);
v___x_1910_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_1911_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1912_ = lean_apply_2(v_putStr_1909_, v___x_1910_, lean_box(0));
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_dec_ref_known(v___x_1912_, 1);
goto v___jp_1891_;
}
else
{
lean_object* v_a_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_2543__overap_1926_; lean_object* v___x_1927_; 
v_a_1913_ = lean_ctor_get(v___x_1912_, 0);
lean_inc(v_a_1913_);
lean_dec_ref_known(v___x_1912_, 1);
v___x_1914_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1915_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1916_ = lean_unsigned_to_nat(147u);
v___x_1917_ = lean_unsigned_to_nat(4u);
v___x_1918_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1919_ = lean_io_error_to_string(v_a_1913_);
v___x_1920_ = lean_string_append(v___x_1918_, v___x_1919_);
lean_dec_ref(v___x_1919_);
v___x_1921_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1922_ = lean_string_append(v___x_1920_, v___x_1921_);
v___x_1923_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3);
v___x_1924_ = lean_string_append(v___x_1922_, v___x_1923_);
v___x_1925_ = l_mkPanicMessageWithDecl(v___x_1914_, v___x_1915_, v___x_1916_, v___x_1917_, v___x_1924_);
lean_dec_ref(v___x_1924_);
v___x_2543__overap_1926_ = l_panic___redArg(v___x_1911_, v___x_1925_);
v___x_1927_ = lean_apply_1(v___x_2543__overap_1926_, lean_box(0));
lean_dec(v___x_1927_);
goto v___jp_1891_;
}
}
else
{
lean_object* v___x_1928_; lean_object* v_config_1929_; lean_object* v_baseName_1930_; lean_object* v_toLeanConfig_1931_; lean_object* v_enableArtifactCache_x3f_1932_; lean_object* v___f_1933_; lean_object* v___y_1935_; lean_object* v___y_1936_; uint8_t v___y_1937_; lean_object* v___y_1947_; lean_object* v___y_1948_; uint8_t v___y_1957_; uint8_t v___y_2024_; uint8_t v___y_2032_; 
v___x_1928_ = lean_array_fget_borrowed(v_packages_1904_, v_outputsIdx_1906_);
lean_dec(v_outputsIdx_1906_);
v_config_1929_ = lean_ctor_get(v___x_1928_, 6);
v_baseName_1930_ = lean_ctor_get(v___x_1928_, 1);
lean_inc(v_baseName_1930_);
v_toLeanConfig_1931_ = lean_ctor_get(v_config_1929_, 1);
lean_inc_ref(v_toLeanConfig_1931_);
v_enableArtifactCache_x3f_1932_ = lean_ctor_get(v_config_1929_, 24);
lean_inc_ref(v_logger_1884_);
v___f_1933_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1933_, 0, v_logger_1884_);
if (lean_obj_tag(v_enableArtifactCache_x3f_1932_) == 0)
{
lean_object* v_enableArtifactCache_x3f_2033_; 
v_enableArtifactCache_x3f_2033_ = lean_ctor_get(v_lakeEnv_1903_, 6);
lean_inc(v_enableArtifactCache_x3f_2033_);
lean_dec_ref(v_lakeEnv_1903_);
if (lean_obj_tag(v_enableArtifactCache_x3f_2033_) == 0)
{
lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v_config_2036_; lean_object* v_enableArtifactCache_x3f_2037_; 
v___x_2034_ = lean_unsigned_to_nat(0u);
v___x_2035_ = lean_array_fget(v_packages_1904_, v___x_2034_);
lean_dec_ref(v_packages_1904_);
v_config_2036_ = lean_ctor_get(v___x_2035_, 6);
lean_inc_ref(v_config_2036_);
lean_dec(v___x_2035_);
v_enableArtifactCache_x3f_2037_ = lean_ctor_get(v_config_2036_, 24);
lean_inc(v_enableArtifactCache_x3f_2037_);
lean_dec_ref(v_config_2036_);
if (lean_obj_tag(v_enableArtifactCache_x3f_2037_) == 0)
{
uint8_t v___x_2038_; 
v___x_2038_ = 0;
v___y_2024_ = v___x_2038_;
goto v___jp_2023_;
}
else
{
lean_object* v_val_2039_; uint8_t v___x_2040_; 
v_val_2039_ = lean_ctor_get(v_enableArtifactCache_x3f_2037_, 0);
lean_inc(v_val_2039_);
lean_dec_ref_known(v_enableArtifactCache_x3f_2037_, 1);
v___x_2040_ = lean_unbox(v_val_2039_);
lean_dec(v_val_2039_);
v___y_2032_ = v___x_2040_;
goto v___jp_2031_;
}
}
else
{
lean_object* v_val_2041_; uint8_t v___x_2042_; 
lean_dec_ref(v_packages_1904_);
v_val_2041_ = lean_ctor_get(v_enableArtifactCache_x3f_2033_, 0);
lean_inc(v_val_2041_);
lean_dec_ref_known(v_enableArtifactCache_x3f_2033_, 1);
v___x_2042_ = lean_unbox(v_val_2041_);
lean_dec(v_val_2041_);
v___y_2032_ = v___x_2042_;
goto v___jp_2031_;
}
}
else
{
lean_object* v_val_2043_; uint8_t v___x_2044_; 
lean_inc_ref(v_enableArtifactCache_x3f_1932_);
lean_dec_ref(v_packages_1904_);
lean_dec_ref(v_lakeEnv_1903_);
v_val_2043_ = lean_ctor_get(v_enableArtifactCache_x3f_1932_, 0);
lean_inc(v_val_2043_);
lean_dec_ref_known(v_enableArtifactCache_x3f_1932_, 1);
v___x_2044_ = lean_unbox(v_val_2043_);
lean_dec(v_val_2043_);
v___y_2032_ = v___x_2044_;
goto v___jp_2031_;
}
v___jp_1934_:
{
if (v___y_1937_ == 0)
{
lean_object* v___x_1938_; 
lean_dec_ref(v___y_1936_);
lean_dec_ref(v___f_1933_);
v___x_1938_ = lean_box(0);
return v___x_1938_;
}
else
{
lean_object* v___x_1939_; lean_object* v___x_1940_; uint8_t v___x_1941_; 
v___x_1939_ = lean_array_get_size(v___y_1936_);
v___x_1940_ = lean_box(0);
v___x_1941_ = lean_nat_dec_lt(v___y_1935_, v___x_1939_);
if (v___x_1941_ == 0)
{
lean_dec_ref(v___y_1936_);
lean_dec_ref(v___f_1933_);
return v___x_1940_;
}
else
{
size_t v___x_1942_; size_t v___x_1943_; lean_object* v___x_2357__overap_1944_; lean_object* v___x_1945_; 
v___x_1942_ = ((size_t)0ULL);
v___x_1943_ = lean_usize_of_nat(v___x_1939_);
v___x_2357__overap_1944_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1895_, v___f_1933_, v___y_1936_, v___x_1942_, v___x_1943_, v___x_1940_);
v___x_1945_ = lean_apply_1(v___x_2357__overap_1944_, lean_box(0));
return v___x_1945_;
}
}
}
v___jp_1946_:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; uint8_t v___x_1951_; 
v___x_1949_ = lean_array_get_size(v___y_1948_);
v___x_1950_ = lean_box(0);
v___x_1951_ = lean_nat_dec_lt(v___y_1947_, v___x_1949_);
if (v___x_1951_ == 0)
{
lean_dec_ref(v___y_1948_);
lean_dec_ref(v___f_1933_);
return v___x_1950_;
}
else
{
size_t v___x_1952_; size_t v___x_1953_; lean_object* v___x_2287__overap_1954_; lean_object* v___x_1955_; 
v___x_1952_ = ((size_t)0ULL);
v___x_1953_ = lean_usize_of_nat(v___x_1949_);
v___x_2287__overap_1954_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1895_, v___f_1933_, v___y_1948_, v___x_1952_, v___x_1953_, v___x_1950_);
v___x_1955_ = lean_apply_1(v___x_2287__overap_1954_, lean_box(0));
return v___x_1955_;
}
}
v___jp_1956_:
{
lean_object* v___x_1958_; lean_object* v_platformIndependent_1959_; lean_object* v___f_1960_; lean_object* v___x_1961_; lean_object* v___x_1963_; 
v___x_1958_ = lean_st_ref_get(v_val_1899_);
lean_dec(v_val_1899_);
v_platformIndependent_1959_ = lean_ctor_get(v_toLeanConfig_1931_, 10);
lean_inc(v_platformIndependent_1959_);
lean_dec_ref(v_toLeanConfig_1931_);
v___f_1960_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5));
v___x_1961_ = lean_box(v___x_1908_);
if (v_isShared_1902_ == 0)
{
lean_ctor_set(v___x_1901_, 0, v___x_1961_);
v___x_1963_ = v___x_1901_;
goto v_reusejp_1962_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_1961_);
v___x_1963_ = v_reuseFailAlloc_2020_;
goto v_reusejp_1962_;
}
v_reusejp_1962_:
{
uint8_t v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; 
v___x_1964_ = l_instBEqOption_beq___redArg(v___f_1960_, v_platformIndependent_1959_, v___x_1963_);
v___x_1965_ = lean_unsigned_to_nat(0u);
v___x_1966_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_1967_ = l_Lake_CacheMap_writeFile(v_outputsFile_1887_, v___x_1958_, v___x_1964_, v___x_1966_);
if (lean_obj_tag(v___x_1967_) == 0)
{
lean_object* v_a_1968_; lean_object* v___x_1969_; uint8_t v___x_1970_; 
v_a_1968_ = lean_ctor_get(v___x_1967_, 1);
lean_inc(v_a_1968_);
lean_dec_ref_known(v___x_1967_, 2);
v___x_1969_ = lean_array_get_size(v_a_1968_);
v___x_1970_ = lean_nat_dec_eq(v___x_1969_, v___x_1965_);
if (v___x_1970_ == 0)
{
if (v___y_1957_ == 0)
{
lean_dec(v_a_1968_);
lean_dec_ref(v___f_1933_);
lean_dec_ref(v_out_1886_);
goto v___jp_1889_;
}
else
{
lean_object* v_putStr_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; 
v_putStr_1971_ = lean_ctor_get(v_out_1886_, 4);
lean_inc_ref(v_putStr_1971_);
lean_dec_ref(v_out_1886_);
v___x_1972_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_1973_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1974_ = lean_apply_2(v_putStr_1971_, v___x_1972_, lean_box(0));
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_dec_ref_known(v___x_1974_, 1);
v___y_1947_ = v___x_1965_;
v___y_1948_ = v_a_1968_;
goto v___jp_1946_;
}
else
{
lean_object* v_a_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_2551__overap_1993_; lean_object* v___x_1994_; 
v_a_1975_ = lean_ctor_get(v___x_1974_, 0);
lean_inc(v_a_1975_);
lean_dec_ref_known(v___x_1974_, 1);
v___x_1976_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1977_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1978_ = lean_unsigned_to_nat(147u);
v___x_1979_ = lean_unsigned_to_nat(4u);
v___x_1980_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1981_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1982_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1981_, v___y_1957_);
v___x_1983_ = lean_string_append(v___x_1980_, v___x_1982_);
lean_dec_ref(v___x_1982_);
v___x_1984_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1985_ = lean_string_append(v___x_1983_, v___x_1984_);
v___x_1986_ = lean_io_error_to_string(v_a_1975_);
v___x_1987_ = lean_string_append(v___x_1985_, v___x_1986_);
lean_dec_ref(v___x_1986_);
v___x_1988_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1989_ = lean_string_append(v___x_1987_, v___x_1988_);
v___x_1990_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10);
v___x_1991_ = lean_string_append(v___x_1989_, v___x_1990_);
v___x_1992_ = l_mkPanicMessageWithDecl(v___x_1976_, v___x_1977_, v___x_1978_, v___x_1979_, v___x_1991_);
lean_dec_ref(v___x_1991_);
v___x_2551__overap_1993_ = l_panic___redArg(v___x_1973_, v___x_1992_);
v___x_1994_ = lean_apply_1(v___x_2551__overap_1993_, lean_box(0));
lean_dec(v___x_1994_);
v___y_1947_ = v___x_1965_;
v___y_1948_ = v_a_1968_;
goto v___jp_1946_;
}
}
}
else
{
lean_dec(v_a_1968_);
lean_dec_ref(v___f_1933_);
lean_dec_ref(v_out_1886_);
goto v___jp_1889_;
}
}
else
{
lean_object* v_a_1995_; lean_object* v_putStr_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; 
v_a_1995_ = lean_ctor_get(v___x_1967_, 1);
lean_inc(v_a_1995_);
lean_dec_ref_known(v___x_1967_, 2);
v_putStr_1996_ = lean_ctor_get(v_out_1886_, 4);
lean_inc_ref(v_putStr_1996_);
lean_dec_ref(v_out_1886_);
v___x_1997_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_1998_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1999_ = lean_apply_2(v_putStr_1996_, v___x_1997_, lean_box(0));
if (lean_obj_tag(v___x_1999_) == 0)
{
lean_dec_ref_known(v___x_1999_, 1);
v___y_1935_ = v___x_1965_;
v___y_1936_ = v_a_1995_;
v___y_1937_ = v___y_1957_;
goto v___jp_1934_;
}
else
{
lean_object* v_a_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2556__overap_2018_; lean_object* v___x_2019_; 
v_a_2000_ = lean_ctor_get(v___x_1999_, 0);
lean_inc(v_a_2000_);
lean_dec_ref_known(v___x_1999_, 1);
v___x_2001_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2002_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2003_ = lean_unsigned_to_nat(147u);
v___x_2004_ = lean_unsigned_to_nat(4u);
v___x_2005_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2006_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2007_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2006_, v___x_1908_);
v___x_2008_ = lean_string_append(v___x_2005_, v___x_2007_);
lean_dec_ref(v___x_2007_);
v___x_2009_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2010_ = lean_string_append(v___x_2008_, v___x_2009_);
v___x_2011_ = lean_io_error_to_string(v_a_2000_);
v___x_2012_ = lean_string_append(v___x_2010_, v___x_2011_);
lean_dec_ref(v___x_2011_);
v___x_2013_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2014_ = lean_string_append(v___x_2012_, v___x_2013_);
v___x_2015_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14);
v___x_2016_ = lean_string_append(v___x_2014_, v___x_2015_);
v___x_2017_ = l_mkPanicMessageWithDecl(v___x_2001_, v___x_2002_, v___x_2003_, v___x_2004_, v___x_2016_);
lean_dec_ref(v___x_2016_);
v___x_2556__overap_2018_ = l_panic___redArg(v___x_1998_, v___x_2017_);
v___x_2019_ = lean_apply_1(v___x_2556__overap_2018_, lean_box(0));
lean_dec(v___x_2019_);
v___y_1935_ = v___x_1965_;
v___y_1936_ = v_a_1995_;
v___y_1937_ = v___y_1957_;
goto v___jp_1934_;
}
}
}
}
v___jp_2021_:
{
if (v_verbosity_1905_ == 2)
{
v___y_1957_ = v___x_1908_;
goto v___jp_1956_;
}
else
{
uint8_t v___x_2022_; 
v___x_2022_ = 0;
v___y_1957_ = v___x_2022_;
goto v___jp_1956_;
}
}
v___jp_2023_:
{
lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; 
v___x_2025_ = l_Lean_Name_toString(v_baseName_1930_, v___y_2024_);
v___x_2026_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15));
v___x_2027_ = lean_string_append(v___x_2025_, v___x_2026_);
v___x_2028_ = 2;
v___x_2029_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2029_, 0, v___x_2027_);
lean_ctor_set_uint8(v___x_2029_, sizeof(void*)*1, v___x_2028_);
v___x_2030_ = lean_apply_2(v_logger_1884_, v___x_2029_, lean_box(0));
goto v___jp_2021_;
}
v___jp_2031_:
{
if (v___y_2032_ == 0)
{
v___y_2024_ = v___y_2032_;
goto v___jp_2023_;
}
else
{
lean_dec(v_baseName_1930_);
lean_dec_ref(v_logger_1884_);
goto v___jp_2021_;
}
}
}
}
}
else
{
lean_object* v_putStr_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
lean_dec(v_outputsRef_x3f_1896_);
lean_dec_ref(v_outputsFile_1887_);
lean_dec_ref(v_bctx_1885_);
lean_dec_ref(v_logger_1884_);
v_putStr_2046_ = lean_ctor_get(v_out_1886_, 4);
lean_inc_ref(v_putStr_2046_);
lean_dec_ref(v_out_1886_);
v___x_2047_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_2048_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_2049_ = lean_apply_2(v_putStr_2046_, v___x_2047_, lean_box(0));
if (lean_obj_tag(v___x_2049_) == 0)
{
lean_dec_ref_known(v___x_2049_, 1);
goto v___jp_1893_;
}
else
{
lean_object* v_a_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2561__overap_2063_; lean_object* v___x_2064_; 
v_a_2050_ = lean_ctor_get(v___x_2049_, 0);
lean_inc(v_a_2050_);
lean_dec_ref_known(v___x_2049_, 1);
v___x_2051_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2052_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2053_ = lean_unsigned_to_nat(147u);
v___x_2054_ = lean_unsigned_to_nat(4u);
v___x_2055_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_2056_ = lean_io_error_to_string(v_a_2050_);
v___x_2057_ = lean_string_append(v___x_2055_, v___x_2056_);
lean_dec_ref(v___x_2056_);
v___x_2058_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2059_ = lean_string_append(v___x_2057_, v___x_2058_);
v___x_2060_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19);
v___x_2061_ = lean_string_append(v___x_2059_, v___x_2060_);
v___x_2062_ = l_mkPanicMessageWithDecl(v___x_2051_, v___x_2052_, v___x_2053_, v___x_2054_, v___x_2061_);
lean_dec_ref(v___x_2061_);
v___x_2561__overap_2063_ = l_panic___redArg(v___x_2048_, v___x_2062_);
v___x_2064_ = lean_apply_1(v___x_2561__overap_2063_, lean_box(0));
lean_dec(v___x_2064_);
goto v___jp_1893_;
}
}
v___jp_1889_:
{
lean_object* v___x_1890_; 
v___x_1890_ = lean_box(0);
return v___x_1890_;
}
v___jp_1891_:
{
lean_object* v___x_1892_; 
v___x_1892_ = lean_box(0);
return v___x_1892_;
}
v___jp_1893_:
{
lean_object* v___x_1894_; 
v___x_1894_ = lean_box(0);
return v___x_1894_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___boxed(lean_object* v_logger_2065_, lean_object* v_bctx_2066_, lean_object* v_out_2067_, lean_object* v_outputsFile_2068_, lean_object* v_a_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(v_logger_2065_, v_bctx_2066_, v_out_2067_, v_outputsFile_2068_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(lean_object* v_self_2071_){
_start:
{
lean_object* v_toMonitorResult_2072_; 
v_toMonitorResult_2072_ = lean_ctor_get(v_self_2071_, 0);
lean_inc_ref(v_toMonitorResult_2072_);
return v_toMonitorResult_2072_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed(lean_object* v_self_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(v_self_2073_);
lean_dec_ref(v_self_2073_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg(){
_start:
{
lean_object* v___f_2077_; 
v___f_2077_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0));
return v___f_2077_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___boxed(lean_object* v___dummy_2078_){
_start:
{
lean_object* v_res_2079_; 
v_res_2079_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg();
return v_res_2079_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult(lean_object* v_00_u03b1_2080_){
_start:
{
lean_object* v___f_2081_; 
v___f_2081_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0));
return v___f_2081_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(lean_object* v_self_2082_){
_start:
{
lean_object* v_out_2083_; 
v_out_2083_ = lean_ctor_get(v_self_2082_, 1);
if (lean_obj_tag(v_out_2083_) == 0)
{
uint8_t v___x_2084_; 
v___x_2084_ = 0;
return v___x_2084_;
}
else
{
uint8_t v___x_2085_; 
v___x_2085_ = 1;
return v___x_2085_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg___boxed(lean_object* v_self_2086_){
_start:
{
uint8_t v_res_2087_; lean_object* v_r_2088_; 
v_res_2087_ = l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(v_self_2086_);
lean_dec_ref(v_self_2086_);
v_r_2088_ = lean_box(v_res_2087_);
return v_r_2088_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(lean_object* v_00_u03b1_2089_, lean_object* v_self_2090_){
_start:
{
lean_object* v_out_2091_; 
v_out_2091_ = lean_ctor_get(v_self_2090_, 1);
if (lean_obj_tag(v_out_2091_) == 0)
{
uint8_t v___x_2092_; 
v___x_2092_ = 0;
return v___x_2092_;
}
else
{
uint8_t v___x_2093_; 
v___x_2093_ = 1;
return v___x_2093_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___boxed(lean_object* v_00_u03b1_2094_, lean_object* v_self_2095_){
_start:
{
uint8_t v_res_2096_; lean_object* v_r_2097_; 
v_res_2096_ = l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(v_00_u03b1_2094_, v_self_2095_);
lean_dec_ref(v_self_2095_);
v_r_2097_ = lean_box(v_res_2096_);
return v_r_2097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(lean_object* v_out_2099_, lean_object* v_as_2100_, size_t v_i_2101_, size_t v_stop_2102_, lean_object* v_b_2103_){
_start:
{
lean_object* v_val_2106_; uint8_t v___x_2110_; 
v___x_2110_ = lean_usize_dec_eq(v_i_2101_, v_stop_2102_);
if (v___x_2110_ == 0)
{
lean_object* v_putStr_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v_putStr_2111_ = lean_ctor_get(v_out_2099_, 4);
v___x_2112_ = lean_array_uget_borrowed(v_as_2100_, v_i_2101_);
v___x_2113_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___closed__0));
v___x_2114_ = lean_string_append(v___x_2113_, v___x_2112_);
v___x_2115_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_2116_ = lean_string_append(v___x_2114_, v___x_2115_);
lean_inc_ref(v_putStr_2111_);
lean_inc_ref(v___x_2116_);
v___x_2117_ = lean_apply_2(v_putStr_2111_, v___x_2116_, lean_box(0));
if (lean_obj_tag(v___x_2117_) == 0)
{
lean_object* v_a_2118_; 
lean_dec_ref(v___x_2116_);
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
lean_inc(v_a_2118_);
lean_dec_ref_known(v___x_2117_, 1);
v_val_2106_ = v_a_2118_;
goto v___jp_2105_;
}
else
{
lean_object* v_a_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2142_; 
v_a_2119_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2142_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2142_ == 0)
{
v___x_2121_ = v___x_2117_;
v_isShared_2122_ = v_isSharedCheck_2142_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2117_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2142_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2135_; 
v___x_2123_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2124_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2125_ = lean_unsigned_to_nat(147u);
v___x_2126_ = lean_unsigned_to_nat(4u);
v___x_2127_ = lean_unsigned_to_nat(0u);
v___x_2128_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_2129_ = lean_io_error_to_string(v_a_2119_);
v___x_2130_ = lean_string_append(v___x_2128_, v___x_2129_);
lean_dec_ref(v___x_2129_);
v___x_2131_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2132_ = lean_string_append(v___x_2130_, v___x_2131_);
v___x_2133_ = l_String_quote(v___x_2116_);
if (v_isShared_2122_ == 0)
{
lean_ctor_set_tag(v___x_2121_, 3);
lean_ctor_set(v___x_2121_, 0, v___x_2133_);
v___x_2135_ = v___x_2121_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v___x_2133_);
v___x_2135_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; 
v___x_2136_ = l_Std_Format_defWidth;
v___x_2137_ = l_Std_Format_pretty(v___x_2135_, v___x_2136_, v___x_2127_, v___x_2127_);
v___x_2138_ = lean_string_append(v___x_2132_, v___x_2137_);
lean_dec_ref(v___x_2137_);
v___x_2139_ = l_mkPanicMessageWithDecl(v___x_2123_, v___x_2124_, v___x_2125_, v___x_2126_, v___x_2138_);
lean_dec_ref(v___x_2138_);
v___x_2140_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2139_);
v_val_2106_ = v___x_2140_;
goto v___jp_2105_;
}
}
}
}
else
{
lean_dec_ref(v_out_2099_);
return v_b_2103_;
}
v___jp_2105_:
{
size_t v___x_2107_; size_t v___x_2108_; 
v___x_2107_ = ((size_t)1ULL);
v___x_2108_ = lean_usize_add(v_i_2101_, v___x_2107_);
v_i_2101_ = v___x_2108_;
v_b_2103_ = v_val_2106_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___boxed(lean_object* v_out_2143_, lean_object* v_as_2144_, lean_object* v_i_2145_, lean_object* v_stop_2146_, lean_object* v_b_2147_, lean_object* v___y_2148_){
_start:
{
size_t v_i_boxed_2149_; size_t v_stop_boxed_2150_; lean_object* v_res_2151_; 
v_i_boxed_2149_ = lean_unbox_usize(v_i_2145_);
lean_dec(v_i_2145_);
v_stop_boxed_2150_ = lean_unbox_usize(v_stop_2146_);
lean_dec(v_stop_2146_);
v_res_2151_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(v_out_2143_, v_as_2144_, v_i_boxed_2149_, v_stop_boxed_2150_, v_b_2147_);
lean_dec_ref(v_as_2144_);
return v_res_2151_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1(void){
_start:
{
lean_object* v___x_2153_; lean_object* v___x_2154_; 
v___x_2153_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__0));
v___x_2154_ = l_String_quote(v___x_2153_);
return v___x_2154_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2(void){
_start:
{
lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2155_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__1);
v___x_2156_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
return v___x_2156_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3(void){
_start:
{
lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
v___x_2157_ = lean_unsigned_to_nat(0u);
v___x_2158_ = l_Std_Format_defWidth;
v___x_2159_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__2);
v___x_2160_ = l_Std_Format_pretty(v___x_2159_, v___x_2158_, v___x_2157_, v___x_2157_);
return v___x_2160_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10(void){
_start:
{
lean_object* v___x_2167_; lean_object* v___x_2168_; 
v___x_2167_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__9));
v___x_2168_ = l_String_quote(v___x_2167_);
return v___x_2168_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11(void){
_start:
{
lean_object* v___x_2169_; lean_object* v___x_2170_; 
v___x_2169_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__10);
v___x_2170_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2170_, 0, v___x_2169_);
return v___x_2170_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12(void){
_start:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; 
v___x_2171_ = lean_unsigned_to_nat(0u);
v___x_2172_ = l_Std_Format_defWidth;
v___x_2173_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__11);
v___x_2174_ = l_Std_Format_pretty(v___x_2173_, v___x_2172_, v___x_2171_, v___x_2171_);
return v___x_2174_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg(lean_object* v_cfg_2175_, lean_object* v_out_2176_, lean_object* v_result_2177_){
_start:
{
lean_object* v_toMonitorResult_2181_; lean_object* v_out_2182_; lean_object* v_failures_2183_; lean_object* v_numJobs_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; uint8_t v___x_2187_; 
v_toMonitorResult_2181_ = lean_ctor_get(v_result_2177_, 0);
lean_inc_ref(v_toMonitorResult_2181_);
v_out_2182_ = lean_ctor_get(v_result_2177_, 1);
lean_inc_ref(v_out_2182_);
lean_dec_ref(v_result_2177_);
v_failures_2183_ = lean_ctor_get(v_toMonitorResult_2181_, 0);
lean_inc_ref(v_failures_2183_);
v_numJobs_2184_ = lean_ctor_get(v_toMonitorResult_2181_, 1);
lean_inc(v_numJobs_2184_);
lean_dec_ref(v_toMonitorResult_2181_);
v___x_2185_ = lean_array_get_size(v_failures_2183_);
v___x_2186_ = lean_unsigned_to_nat(0u);
v___x_2187_ = lean_nat_dec_eq(v___x_2185_, v___x_2186_);
if (v___x_2187_ == 0)
{
lean_object* v_flush_2188_; lean_object* v_putStr_2189_; lean_object* v___x_2200_; lean_object* v___x_2201_; 
lean_dec(v_numJobs_2184_);
lean_dec_ref(v_out_2182_);
v_flush_2188_ = lean_ctor_get(v_out_2176_, 0);
lean_inc_ref(v_flush_2188_);
v_putStr_2189_ = lean_ctor_get(v_out_2176_, 4);
v___x_2200_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__0));
lean_inc_ref(v_putStr_2189_);
v___x_2201_ = lean_apply_2(v_putStr_2189_, v___x_2200_, lean_box(0));
if (lean_obj_tag(v___x_2201_) == 0)
{
lean_dec_ref_known(v___x_2201_, 1);
goto v___jp_2194_;
}
else
{
lean_object* v_a_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; 
v_a_2202_ = lean_ctor_get(v___x_2201_, 0);
lean_inc(v_a_2202_);
lean_dec_ref_known(v___x_2201_, 1);
v___x_2203_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2204_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2205_ = lean_unsigned_to_nat(147u);
v___x_2206_ = lean_unsigned_to_nat(4u);
v___x_2207_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_2208_ = lean_io_error_to_string(v_a_2202_);
v___x_2209_ = lean_string_append(v___x_2207_, v___x_2208_);
lean_dec_ref(v___x_2208_);
v___x_2210_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2211_ = lean_string_append(v___x_2209_, v___x_2210_);
v___x_2212_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__3);
v___x_2213_ = lean_string_append(v___x_2211_, v___x_2212_);
v___x_2214_ = l_mkPanicMessageWithDecl(v___x_2203_, v___x_2204_, v___x_2205_, v___x_2206_, v___x_2213_);
lean_dec_ref(v___x_2213_);
v___x_2215_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2214_);
goto v___jp_2194_;
}
v___jp_2190_:
{
lean_object* v___x_2191_; 
v___x_2191_ = lean_apply_1(v_flush_2188_, lean_box(0));
if (lean_obj_tag(v___x_2191_) == 0)
{
lean_object* v_a_2192_; 
v_a_2192_ = lean_ctor_get(v___x_2191_, 0);
lean_inc(v_a_2192_);
lean_dec_ref_known(v___x_2191_, 1);
return v_a_2192_;
}
else
{
lean_object* v___x_2193_; 
lean_dec_ref_known(v___x_2191_, 1);
v___x_2193_ = lean_box(0);
return v___x_2193_;
}
}
v___jp_2194_:
{
uint8_t v___x_2195_; 
v___x_2195_ = lean_nat_dec_lt(v___x_2186_, v___x_2185_);
if (v___x_2195_ == 0)
{
lean_dec_ref(v_failures_2183_);
lean_dec_ref(v_out_2176_);
goto v___jp_2190_;
}
else
{
lean_object* v___x_2196_; size_t v___x_2197_; size_t v___x_2198_; lean_object* v___x_2199_; 
v___x_2196_ = lean_box(0);
v___x_2197_ = ((size_t)0ULL);
v___x_2198_ = lean_usize_of_nat(v___x_2185_);
v___x_2199_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(v_out_2176_, v_failures_2183_, v___x_2197_, v___x_2198_, v___x_2196_);
lean_dec_ref(v_failures_2183_);
goto v___jp_2190_;
}
}
}
else
{
lean_dec_ref(v_failures_2183_);
if (lean_obj_tag(v_out_2182_) == 0)
{
lean_dec_ref_known(v_out_2182_, 1);
lean_dec(v_numJobs_2184_);
lean_dec_ref(v_out_2176_);
goto v___jp_2179_;
}
else
{
uint8_t v___x_2216_; 
lean_dec_ref_known(v_out_2182_, 1);
v___x_2216_ = l_Lake_BuildConfig_showProgress(v_cfg_2175_);
if (v___x_2216_ == 0)
{
lean_dec(v_numJobs_2184_);
lean_dec_ref(v_out_2176_);
goto v___jp_2179_;
}
else
{
uint8_t v_noBuild_2217_; uint8_t v_showSuccess_2218_; lean_object* v___y_2220_; 
v_noBuild_2217_ = lean_ctor_get_uint8(v_cfg_2175_, sizeof(void*)*6 + 2);
v_showSuccess_2218_ = lean_ctor_get_uint8(v_cfg_2175_, sizeof(void*)*6 + 6);
if (v_showSuccess_2218_ == 0)
{
lean_dec(v_numJobs_2184_);
lean_dec_ref(v_out_2176_);
goto v___jp_2179_;
}
else
{
uint8_t v___x_2291_; 
v___x_2291_ = lean_nat_dec_eq(v_numJobs_2184_, v___x_2186_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; uint8_t v___x_2293_; 
v___x_2292_ = lean_unsigned_to_nat(1u);
v___x_2293_ = lean_nat_dec_eq(v_numJobs_2184_, v___x_2292_);
if (v___x_2293_ == 0)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; 
v___x_2294_ = l_Nat_reprFast(v_numJobs_2184_);
v___x_2295_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__7));
v___x_2296_ = lean_string_append(v___x_2294_, v___x_2295_);
v___y_2220_ = v___x_2296_;
goto v___jp_2219_;
}
else
{
lean_object* v___x_2297_; 
lean_dec(v_numJobs_2184_);
v___x_2297_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__8));
v___y_2220_ = v___x_2297_;
goto v___jp_2219_;
}
}
else
{
lean_object* v_putStr_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; 
lean_dec(v_numJobs_2184_);
v_putStr_2298_ = lean_ctor_get(v_out_2176_, 4);
lean_inc_ref(v_putStr_2298_);
lean_dec_ref(v_out_2176_);
v___x_2299_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__9));
v___x_2300_ = lean_apply_2(v_putStr_2298_, v___x_2299_, lean_box(0));
if (lean_obj_tag(v___x_2300_) == 0)
{
lean_object* v_a_2301_; 
v_a_2301_ = lean_ctor_get(v___x_2300_, 0);
lean_inc(v_a_2301_);
lean_dec_ref_known(v___x_2300_, 1);
return v_a_2301_;
}
else
{
lean_object* v_a_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; 
v_a_2302_ = lean_ctor_get(v___x_2300_, 0);
lean_inc(v_a_2302_);
lean_dec_ref_known(v___x_2300_, 1);
v___x_2303_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2304_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2305_ = lean_unsigned_to_nat(147u);
v___x_2306_ = lean_unsigned_to_nat(4u);
v___x_2307_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2308_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2309_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2308_, v___x_2291_);
v___x_2310_ = lean_string_append(v___x_2307_, v___x_2309_);
lean_dec_ref(v___x_2309_);
v___x_2311_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2312_ = lean_string_append(v___x_2310_, v___x_2311_);
v___x_2313_ = lean_io_error_to_string(v_a_2302_);
v___x_2314_ = lean_string_append(v___x_2312_, v___x_2313_);
lean_dec_ref(v___x_2313_);
v___x_2315_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2316_ = lean_string_append(v___x_2314_, v___x_2315_);
v___x_2317_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12, &l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__12);
v___x_2318_ = lean_string_append(v___x_2316_, v___x_2317_);
v___x_2319_ = l_mkPanicMessageWithDecl(v___x_2303_, v___x_2304_, v___x_2305_, v___x_2306_, v___x_2318_);
lean_dec_ref(v___x_2318_);
v___x_2320_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2319_);
return v___x_2320_;
}
}
}
v___jp_2219_:
{
if (v_noBuild_2217_ == 0)
{
lean_object* v_putStr_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
v_putStr_2221_ = lean_ctor_get(v_out_2176_, 4);
lean_inc_ref(v_putStr_2221_);
lean_dec_ref(v_out_2176_);
v___x_2222_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__4));
v___x_2223_ = lean_string_append(v___x_2222_, v___y_2220_);
lean_dec_ref(v___y_2220_);
v___x_2224_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__5));
v___x_2225_ = lean_string_append(v___x_2223_, v___x_2224_);
lean_inc_ref(v___x_2225_);
v___x_2226_ = lean_apply_2(v_putStr_2221_, v___x_2225_, lean_box(0));
if (lean_obj_tag(v___x_2226_) == 0)
{
lean_object* v_a_2227_; 
lean_dec_ref(v___x_2225_);
v_a_2227_ = lean_ctor_get(v___x_2226_, 0);
lean_inc(v_a_2227_);
lean_dec_ref_known(v___x_2226_, 1);
return v_a_2227_;
}
else
{
lean_object* v_a_2228_; lean_object* v___x_2230_; uint8_t v_isShared_2231_; uint8_t v_isSharedCheck_2255_; 
v_a_2228_ = lean_ctor_get(v___x_2226_, 0);
v_isSharedCheck_2255_ = !lean_is_exclusive(v___x_2226_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2230_ = v___x_2226_;
v_isShared_2231_ = v_isSharedCheck_2255_;
goto v_resetjp_2229_;
}
else
{
lean_inc(v_a_2228_);
lean_dec(v___x_2226_);
v___x_2230_ = lean_box(0);
v_isShared_2231_ = v_isSharedCheck_2255_;
goto v_resetjp_2229_;
}
v_resetjp_2229_:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2248_; 
v___x_2232_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2233_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2234_ = lean_unsigned_to_nat(147u);
v___x_2235_ = lean_unsigned_to_nat(4u);
v___x_2236_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2237_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2238_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2237_, v_showSuccess_2218_);
v___x_2239_ = lean_string_append(v___x_2236_, v___x_2238_);
lean_dec_ref(v___x_2238_);
v___x_2240_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2241_ = lean_string_append(v___x_2239_, v___x_2240_);
v___x_2242_ = lean_io_error_to_string(v_a_2228_);
v___x_2243_ = lean_string_append(v___x_2241_, v___x_2242_);
lean_dec_ref(v___x_2242_);
v___x_2244_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2245_ = lean_string_append(v___x_2243_, v___x_2244_);
v___x_2246_ = l_String_quote(v___x_2225_);
if (v_isShared_2231_ == 0)
{
lean_ctor_set_tag(v___x_2230_, 3);
lean_ctor_set(v___x_2230_, 0, v___x_2246_);
v___x_2248_ = v___x_2230_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v___x_2246_);
v___x_2248_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2249_ = l_Std_Format_defWidth;
v___x_2250_ = l_Std_Format_pretty(v___x_2248_, v___x_2249_, v___x_2186_, v___x_2186_);
v___x_2251_ = lean_string_append(v___x_2245_, v___x_2250_);
lean_dec_ref(v___x_2250_);
v___x_2252_ = l_mkPanicMessageWithDecl(v___x_2232_, v___x_2233_, v___x_2234_, v___x_2235_, v___x_2251_);
lean_dec_ref(v___x_2251_);
v___x_2253_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2252_);
return v___x_2253_;
}
}
}
}
else
{
lean_object* v_putStr_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
v_putStr_2256_ = lean_ctor_get(v_out_2176_, 4);
lean_inc_ref(v_putStr_2256_);
lean_dec_ref(v_out_2176_);
v___x_2257_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__6));
v___x_2258_ = lean_string_append(v___x_2257_, v___y_2220_);
lean_dec_ref(v___y_2220_);
v___x_2259_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___redArg___closed__5));
v___x_2260_ = lean_string_append(v___x_2258_, v___x_2259_);
lean_inc_ref(v___x_2260_);
v___x_2261_ = lean_apply_2(v_putStr_2256_, v___x_2260_, lean_box(0));
if (lean_obj_tag(v___x_2261_) == 0)
{
lean_object* v_a_2262_; 
lean_dec_ref(v___x_2260_);
v_a_2262_ = lean_ctor_get(v___x_2261_, 0);
lean_inc(v_a_2262_);
lean_dec_ref_known(v___x_2261_, 1);
return v_a_2262_;
}
else
{
lean_object* v_a_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2290_; 
v_a_2263_ = lean_ctor_get(v___x_2261_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2261_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2265_ = v___x_2261_;
v_isShared_2266_ = v_isSharedCheck_2290_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_a_2263_);
lean_dec(v___x_2261_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2290_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2283_; 
v___x_2267_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2268_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2269_ = lean_unsigned_to_nat(147u);
v___x_2270_ = lean_unsigned_to_nat(4u);
v___x_2271_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2272_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2273_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2272_, v_noBuild_2217_);
v___x_2274_ = lean_string_append(v___x_2271_, v___x_2273_);
lean_dec_ref(v___x_2273_);
v___x_2275_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2276_ = lean_string_append(v___x_2274_, v___x_2275_);
v___x_2277_ = lean_io_error_to_string(v_a_2263_);
v___x_2278_ = lean_string_append(v___x_2276_, v___x_2277_);
lean_dec_ref(v___x_2277_);
v___x_2279_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2280_ = lean_string_append(v___x_2278_, v___x_2279_);
v___x_2281_ = l_String_quote(v___x_2260_);
if (v_isShared_2266_ == 0)
{
lean_ctor_set_tag(v___x_2265_, 3);
lean_ctor_set(v___x_2265_, 0, v___x_2281_);
v___x_2283_ = v___x_2265_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v___x_2281_);
v___x_2283_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2284_ = l_Std_Format_defWidth;
v___x_2285_ = l_Std_Format_pretty(v___x_2283_, v___x_2284_, v___x_2186_, v___x_2186_);
v___x_2286_ = lean_string_append(v___x_2280_, v___x_2285_);
lean_dec_ref(v___x_2285_);
v___x_2287_ = l_mkPanicMessageWithDecl(v___x_2267_, v___x_2268_, v___x_2269_, v___x_2270_, v___x_2286_);
lean_dec_ref(v___x_2286_);
v___x_2288_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2287_);
return v___x_2288_;
}
}
}
}
}
}
}
}
v___jp_2179_:
{
lean_object* v___x_2180_; 
v___x_2180_ = lean_box(0);
return v___x_2180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___redArg___boxed(lean_object* v_cfg_2321_, lean_object* v_out_2322_, lean_object* v_result_2323_, lean_object* v_a_2324_){
_start:
{
lean_object* v_res_2325_; 
v_res_2325_ = l___private_Lake_Build_Run_0__Lake_reportResult___redArg(v_cfg_2321_, v_out_2322_, v_result_2323_);
lean_dec_ref(v_cfg_2321_);
return v_res_2325_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult(lean_object* v_00_u03b1_2326_, lean_object* v_cfg_2327_, lean_object* v_out_2328_, lean_object* v_result_2329_){
_start:
{
lean_object* v___x_2331_; 
v___x_2331_ = l___private_Lake_Build_Run_0__Lake_reportResult___redArg(v_cfg_2327_, v_out_2328_, v_result_2329_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___boxed(lean_object* v_00_u03b1_2332_, lean_object* v_cfg_2333_, lean_object* v_out_2334_, lean_object* v_result_2335_, lean_object* v_a_2336_){
_start:
{
lean_object* v_res_2337_; 
v_res_2337_ = l___private_Lake_Build_Run_0__Lake_reportResult(v_00_u03b1_2332_, v_cfg_2333_, v_out_2334_, v_result_2335_);
lean_dec_ref(v_cfg_2333_);
return v_res_2337_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(lean_object* v_ctx_2346_, lean_object* v_job_2347_){
_start:
{
lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v_failures_2357_; lean_object* v___x_2358_; uint8_t v___x_2359_; 
lean_inc_ref(v_job_2347_);
v___x_2349_ = l_Lake_Job_toOpaque___redArg(v_job_2347_);
v___x_2350_ = lean_unsigned_to_nat(1u);
v___x_2351_ = lean_mk_empty_array_with_capacity(v___x_2350_);
v___x_2352_ = lean_array_push(v___x_2351_, v___x_2349_);
v___x_2353_ = lean_unsigned_to_nat(0u);
v___x_2354_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_2355_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_2356_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v_ctx_2346_, v___x_2352_, v___x_2354_, v___x_2355_);
v_failures_2357_ = lean_ctor_get(v___x_2356_, 0);
v___x_2358_ = lean_array_get_size(v_failures_2357_);
v___x_2359_ = lean_nat_dec_eq(v___x_2358_, v___x_2353_);
if (v___x_2359_ == 0)
{
lean_object* v___x_2360_; lean_object* v___x_2361_; 
lean_dec_ref(v_job_2347_);
v___x_2360_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2));
v___x_2361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2361_, 0, v___x_2356_);
lean_ctor_set(v___x_2361_, 1, v___x_2360_);
return v___x_2361_;
}
else
{
lean_object* v_task_2362_; lean_object* v___x_2363_; 
v_task_2362_ = lean_ctor_get(v_job_2347_, 0);
lean_inc_ref(v_task_2362_);
lean_dec_ref(v_job_2347_);
v___x_2363_ = lean_io_wait(v_task_2362_);
if (lean_obj_tag(v___x_2363_) == 0)
{
lean_object* v_a_2364_; lean_object* v___x_2366_; uint8_t v_isShared_2367_; uint8_t v_isSharedCheck_2372_; 
v_a_2364_ = lean_ctor_get(v___x_2363_, 0);
v_isSharedCheck_2372_ = !lean_is_exclusive(v___x_2363_);
if (v_isSharedCheck_2372_ == 0)
{
lean_object* v_unused_2373_; 
v_unused_2373_ = lean_ctor_get(v___x_2363_, 1);
lean_dec(v_unused_2373_);
v___x_2366_ = v___x_2363_;
v_isShared_2367_ = v_isSharedCheck_2372_;
goto v_resetjp_2365_;
}
else
{
lean_inc(v_a_2364_);
lean_dec(v___x_2363_);
v___x_2366_ = lean_box(0);
v_isShared_2367_ = v_isSharedCheck_2372_;
goto v_resetjp_2365_;
}
v_resetjp_2365_:
{
lean_object* v___x_2368_; lean_object* v___x_2370_; 
v___x_2368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2368_, 0, v_a_2364_);
if (v_isShared_2367_ == 0)
{
lean_ctor_set(v___x_2366_, 1, v___x_2368_);
lean_ctor_set(v___x_2366_, 0, v___x_2356_);
v___x_2370_ = v___x_2366_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v___x_2356_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v___x_2368_);
v___x_2370_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
return v___x_2370_;
}
}
}
else
{
lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2381_; 
v_isSharedCheck_2381_ = !lean_is_exclusive(v___x_2363_);
if (v_isSharedCheck_2381_ == 0)
{
lean_object* v_unused_2382_; lean_object* v_unused_2383_; 
v_unused_2382_ = lean_ctor_get(v___x_2363_, 1);
lean_dec(v_unused_2382_);
v_unused_2383_ = lean_ctor_get(v___x_2363_, 0);
lean_dec(v_unused_2383_);
v___x_2375_ = v___x_2363_;
v_isShared_2376_ = v_isSharedCheck_2381_;
goto v_resetjp_2374_;
}
else
{
lean_dec(v___x_2363_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2381_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2377_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4));
if (v_isShared_2376_ == 0)
{
lean_ctor_set_tag(v___x_2375_, 0);
lean_ctor_set(v___x_2375_, 1, v___x_2377_);
lean_ctor_set(v___x_2375_, 0, v___x_2356_);
v___x_2379_ = v___x_2375_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v___x_2356_);
lean_ctor_set(v_reuseFailAlloc_2380_, 1, v___x_2377_);
v___x_2379_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
return v___x_2379_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___boxed(lean_object* v_ctx_2384_, lean_object* v_job_2385_, lean_object* v_a_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_ctx_2384_, v_job_2385_);
lean_dec_ref(v_ctx_2384_);
return v_res_2387_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob(lean_object* v_00_u03b1_2388_, lean_object* v_ctx_2389_, lean_object* v_job_2390_){
_start:
{
lean_object* v___x_2392_; 
v___x_2392_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_ctx_2389_, v_job_2390_);
return v___x_2392_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___boxed(lean_object* v_00_u03b1_2393_, lean_object* v_ctx_2394_, lean_object* v_job_2395_, lean_object* v_a_2396_){
_start:
{
lean_object* v_res_2397_; 
v_res_2397_ = l___private_Lake_Build_Run_0__Lake_monitorJob(v_00_u03b1_2393_, v_ctx_2394_, v_job_2395_);
lean_dec_ref(v_ctx_2394_);
return v_res_2397_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0(lean_object* v_s_2398_){
_start:
{
lean_object* v___x_2400_; lean_object* v_putStr_2401_; lean_object* v___x_2402_; 
v___x_2400_ = lean_get_stderr();
v_putStr_2401_ = lean_ctor_get(v___x_2400_, 4);
lean_inc_ref(v_putStr_2401_);
lean_dec_ref(v___x_2400_);
v___x_2402_ = lean_apply_2(v_putStr_2401_, v_s_2398_, lean_box(0));
return v___x_2402_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0___boxed(lean_object* v_s_2403_, lean_object* v_a_2404_){
_start:
{
lean_object* v_res_2405_; 
v_res_2405_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0(v_s_2403_);
return v_res_2405_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(lean_object* v_s_2406_){
_start:
{
uint32_t v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
v___x_2408_ = 10;
v___x_2409_ = lean_string_push(v_s_2406_, v___x_2408_);
v___x_2410_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0_spec__0(v___x_2409_);
return v___x_2410_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0___boxed(lean_object* v_s_2411_, lean_object* v_a_2412_){
_start:
{
lean_object* v_res_2413_; 
v_res_2413_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v_s_2411_);
return v_res_2413_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f(){
_start:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2420_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__0));
v___x_2421_ = lean_io_getenv(v___x_2420_);
if (lean_obj_tag(v___x_2421_) == 1)
{
lean_object* v_val_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2469_; 
v_val_2422_ = lean_ctor_get(v___x_2421_, 0);
v_isSharedCheck_2469_ = !lean_is_exclusive(v___x_2421_);
if (v_isSharedCheck_2469_ == 0)
{
v___x_2424_ = v___x_2421_;
v_isShared_2425_ = v_isSharedCheck_2469_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_val_2422_);
lean_dec(v___x_2421_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2469_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; uint8_t v___x_2428_; 
v___x_2426_ = lean_string_utf8_byte_size(v_val_2422_);
v___x_2427_ = lean_unsigned_to_nat(0u);
v___x_2428_ = lean_nat_dec_eq(v___x_2426_, v___x_2427_);
if (v___x_2428_ == 0)
{
uint8_t v___x_2429_; lean_object* v___x_2430_; 
v___x_2429_ = 4;
v___x_2430_ = lean_io_prim_handle_mk(v_val_2422_, v___x_2429_);
if (lean_obj_tag(v___x_2430_) == 0)
{
lean_object* v_a_2431_; lean_object* v___x_2433_; uint8_t v_isShared_2434_; uint8_t v_isSharedCheck_2442_; 
lean_dec(v_val_2422_);
v_a_2431_ = lean_ctor_get(v___x_2430_, 0);
v_isSharedCheck_2442_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2442_ == 0)
{
v___x_2433_ = v___x_2430_;
v_isShared_2434_ = v_isSharedCheck_2442_;
goto v_resetjp_2432_;
}
else
{
lean_inc(v_a_2431_);
lean_dec(v___x_2430_);
v___x_2433_ = lean_box(0);
v_isShared_2434_ = v_isSharedCheck_2442_;
goto v_resetjp_2432_;
}
v_resetjp_2432_:
{
lean_object* v___x_2435_; lean_object* v___x_2437_; 
v___x_2435_ = l_Std_Mutex_new___redArg(v_a_2431_);
if (v_isShared_2434_ == 0)
{
lean_ctor_set_tag(v___x_2433_, 1);
lean_ctor_set(v___x_2433_, 0, v___x_2435_);
v___x_2437_ = v___x_2433_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v___x_2435_);
v___x_2437_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
lean_object* v___x_2439_; 
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 0, v___x_2437_);
v___x_2439_ = v___x_2424_;
goto v_reusejp_2438_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v___x_2437_);
v___x_2439_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2438_;
}
v_reusejp_2438_:
{
return v___x_2439_;
}
}
}
}
else
{
lean_object* v_a_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2467_; 
v_a_2443_ = lean_ctor_get(v___x_2430_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2445_ = v___x_2430_;
v_isShared_2446_ = v_isSharedCheck_2467_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_a_2443_);
lean_dec(v___x_2430_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2467_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2447_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__1));
v___x_2448_ = lean_string_append(v___x_2447_, v_val_2422_);
v___x_2449_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_2450_ = lean_string_append(v___x_2448_, v___x_2449_);
v___x_2451_ = lean_io_error_to_string(v_a_2443_);
v___x_2463_ = lean_string_append(v___x_2450_, v___x_2451_);
v___x_2464_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__4));
v___x_2465_ = lean_string_append(v___x_2463_, v___x_2464_);
v___x_2466_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_2465_);
lean_dec_ref(v___x_2466_);
goto v___jp_2452_;
v___jp_2452_:
{
lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2458_; 
v___x_2453_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__3));
v___x_2454_ = lean_string_append(v___x_2453_, v_val_2422_);
lean_dec(v_val_2422_);
v___x_2455_ = lean_string_append(v___x_2454_, v___x_2449_);
v___x_2456_ = lean_string_append(v___x_2455_, v___x_2451_);
lean_dec_ref(v___x_2451_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set_tag(v___x_2445_, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2456_);
v___x_2458_ = v___x_2445_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
lean_object* v___x_2460_; 
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 0, v___x_2458_);
v___x_2460_ = v___x_2424_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2458_);
v___x_2460_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
return v___x_2460_;
}
}
}
}
}
}
else
{
lean_object* v___x_2468_; 
lean_del_object(v___x_2424_);
lean_dec(v_val_2422_);
v___x_2468_ = lean_box(0);
return v___x_2468_;
}
}
}
else
{
lean_object* v___x_2470_; 
lean_dec(v___x_2421_);
v___x_2470_ = lean_box(0);
return v___x_2470_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___boxed(lean_object* v_a_2471_){
_start:
{
lean_object* v_res_2472_; 
v_res_2472_ = l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f();
return v_res_2472_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_admittedSinceStart(lean_object* v_lean_2476_, lean_object* v_pin_2477_){
_start:
{
lean_object* v_digest_2478_; lean_object* v_sysroot_2479_; lean_object* v_compilerDigest_2480_; uint8_t v___x_2481_; 
v_digest_2478_ = lean_ctor_get(v_pin_2477_, 1);
v_sysroot_2479_ = lean_ctor_get(v_lean_2476_, 0);
lean_inc_ref(v_sysroot_2479_);
v_compilerDigest_2480_ = lean_ctor_get(v_lean_2476_, 2);
lean_inc_ref(v_compilerDigest_2480_);
lean_dec_ref(v_lean_2476_);
v___x_2481_ = lean_string_dec_eq(v_digest_2478_, v_compilerDigest_2480_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; 
lean_inc_ref(v_digest_2478_);
lean_dec_ref(v_pin_2477_);
v___x_2482_ = l_Lean_Toolchain_digestFile;
v___x_2483_ = l_Lake_joinRelative(v_sysroot_2479_, v___x_2482_);
v___x_2484_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__0));
v___x_2485_ = lean_string_append(v___x_2484_, v_digest_2478_);
lean_dec_ref(v_digest_2478_);
v___x_2486_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__1));
v___x_2487_ = lean_string_append(v___x_2485_, v___x_2486_);
v___x_2488_ = lean_string_append(v___x_2487_, v_compilerDigest_2480_);
lean_dec_ref(v_compilerDigest_2480_);
v___x_2489_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_admittedSinceStart___closed__2));
v___x_2490_ = lean_string_append(v___x_2488_, v___x_2489_);
v___x_2491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2483_);
lean_ctor_set(v___x_2491_, 1, v___x_2490_);
v___x_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2492_, 0, v___x_2491_);
return v___x_2492_;
}
else
{
lean_object* v___x_2493_; 
lean_dec_ref(v_compilerDigest_2480_);
lean_dec_ref(v_sysroot_2479_);
v___x_2493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2493_, 0, v_pin_2477_);
return v___x_2493_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f(lean_object* v_ws_2495_, lean_object* v_manifest_2496_, lean_object* v_memo_2497_){
_start:
{
lean_object* v___y_2500_; 
if (lean_obj_tag(v_manifest_2496_) == 1)
{
lean_object* v_lakeEnv_2511_; lean_object* v_lake_2512_; lean_object* v_sharedDynlib_2513_; lean_object* v_a_2514_; lean_object* v_lean_2515_; lean_object* v_lake_2516_; lean_object* v_path_2517_; lean_object* v___x_2520_; lean_object* v_sharedDynlib_2521_; lean_object* v_path_2522_; uint8_t v___x_2523_; 
v_lakeEnv_2511_ = lean_ctor_get(v_ws_2495_, 0);
lean_inc_ref(v_lakeEnv_2511_);
lean_dec_ref(v_ws_2495_);
v_lake_2512_ = lean_ctor_get(v_lakeEnv_2511_, 0);
lean_inc_ref(v_lake_2512_);
v_sharedDynlib_2513_ = lean_ctor_get(v_lake_2512_, 4);
lean_inc_ref(v_sharedDynlib_2513_);
v_a_2514_ = lean_ctor_get(v_manifest_2496_, 0);
v_lean_2515_ = lean_ctor_get(v_lakeEnv_2511_, 1);
lean_inc_ref(v_lean_2515_);
lean_dec_ref(v_lakeEnv_2511_);
v_lake_2516_ = lean_ctor_get(v_lake_2512_, 5);
lean_inc_ref(v_lake_2516_);
lean_dec_ref(v_lake_2512_);
v_path_2517_ = lean_ctor_get(v_sharedDynlib_2513_, 0);
lean_inc_ref(v_path_2517_);
lean_dec_ref(v_sharedDynlib_2513_);
v___x_2520_ = l_Lake_LakeInstall_ofLean(v_lean_2515_);
v_sharedDynlib_2521_ = lean_ctor_get(v___x_2520_, 4);
lean_inc_ref(v_sharedDynlib_2521_);
lean_dec_ref(v___x_2520_);
v_path_2522_ = lean_ctor_get(v_sharedDynlib_2521_, 0);
lean_inc_ref(v_path_2522_);
lean_dec_ref(v_sharedDynlib_2521_);
v___x_2523_ = lean_string_dec_eq(v_path_2517_, v_path_2522_);
lean_dec_ref(v_path_2522_);
if (v___x_2523_ == 0)
{
goto v___jp_2518_;
}
else
{
lean_object* v___x_2524_; 
lean_inc_ref(v_path_2517_);
v___x_2524_ = l_System_FilePath_fileName(v_path_2517_);
if (lean_obj_tag(v___x_2524_) == 1)
{
lean_object* v_val_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; 
v_val_2525_ = lean_ctor_get(v___x_2524_, 0);
lean_inc(v_val_2525_);
lean_dec_ref_known(v___x_2524_, 1);
v___x_2526_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___closed__0));
v___x_2527_ = lean_string_append(v___x_2526_, v_val_2525_);
lean_dec(v_val_2525_);
v___x_2528_ = l_Lean_Toolchain_Manifest_exact_x3f(v_a_2514_, v___x_2527_);
lean_dec_ref(v___x_2527_);
if (lean_obj_tag(v___x_2528_) == 1)
{
lean_dec_ref(v_path_2517_);
lean_dec_ref(v_lake_2516_);
lean_dec_ref(v_memo_2497_);
return v___x_2528_;
}
else
{
lean_dec(v___x_2528_);
goto v___jp_2518_;
}
}
else
{
lean_dec(v___x_2524_);
goto v___jp_2518_;
}
}
v___jp_2518_:
{
uint8_t v___x_2519_; 
v___x_2519_ = l_System_FilePath_pathExists(v_path_2517_);
if (v___x_2519_ == 0)
{
lean_dec_ref(v_path_2517_);
v___y_2500_ = v_lake_2516_;
goto v___jp_2499_;
}
else
{
lean_dec_ref(v_lake_2516_);
v___y_2500_ = v_path_2517_;
goto v___jp_2499_;
}
}
}
else
{
lean_object* v___x_2529_; 
lean_dec_ref(v_memo_2497_);
lean_dec_ref(v_ws_2495_);
v___x_2529_ = lean_box(0);
return v___x_2529_;
}
v___jp_2499_:
{
lean_object* v___x_2501_; 
v___x_2501_ = l_Lake_Usage_Memo_sha256File(v_memo_2497_, v___y_2500_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; lean_object* v___x_2504_; uint8_t v_isShared_2505_; uint8_t v_isSharedCheck_2509_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
v_isSharedCheck_2509_ = !lean_is_exclusive(v___x_2501_);
if (v_isSharedCheck_2509_ == 0)
{
v___x_2504_ = v___x_2501_;
v_isShared_2505_ = v_isSharedCheck_2509_;
goto v_resetjp_2503_;
}
else
{
lean_inc(v_a_2502_);
lean_dec(v___x_2501_);
v___x_2504_ = lean_box(0);
v_isShared_2505_ = v_isSharedCheck_2509_;
goto v_resetjp_2503_;
}
v_resetjp_2503_:
{
lean_object* v___x_2507_; 
if (v_isShared_2505_ == 0)
{
lean_ctor_set_tag(v___x_2504_, 1);
v___x_2507_ = v___x_2504_;
goto v_reusejp_2506_;
}
else
{
lean_object* v_reuseFailAlloc_2508_; 
v_reuseFailAlloc_2508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2508_, 0, v_a_2502_);
v___x_2507_ = v_reuseFailAlloc_2508_;
goto v_reusejp_2506_;
}
v_reusejp_2506_:
{
return v___x_2507_;
}
}
}
else
{
lean_object* v___x_2510_; 
lean_dec_ref_known(v___x_2501_, 1);
v___x_2510_ = lean_box(0);
return v___x_2510_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f___boxed(lean_object* v_ws_2530_, lean_object* v_manifest_2531_, lean_object* v_memo_2532_, lean_object* v_a_2533_){
_start:
{
lean_object* v_res_2534_; 
v_res_2534_ = l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f(v_ws_2530_, v_manifest_2531_, v_memo_2532_);
lean_dec_ref(v_manifest_2531_);
return v_res_2534_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2535_; 
v___x_2535_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2535_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; 
v___x_2536_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_2537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2537_, 0, v___x_2536_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg(){
_start:
{
lean_object* v___x_2539_; 
v___x_2539_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1);
return v___x_2539_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___boxed(lean_object* v___dummy_2540_){
_start:
{
lean_object* v_res_2541_; 
v_res_2541_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg();
return v_res_2541_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0(void){
_start:
{
lean_object* v___x_2542_; 
v___x_2542_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg();
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1(lean_object* v_00_u03b2_2543_){
_start:
{
lean_object* v___x_2544_; 
v___x_2544_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0);
return v___x_2544_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_2545_; lean_object* v___x_2546_; 
v___x_2545_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_2546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2546_, 0, v___x_2545_);
return v___x_2546_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg(){
_start:
{
lean_object* v___x_2548_; 
v___x_2548_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0);
return v___x_2548_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___boxed(lean_object* v___dummy_2549_){
_start:
{
lean_object* v_res_2550_; 
v_res_2550_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg();
return v_res_2550_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2551_; 
v___x_2551_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg();
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2(lean_object* v_00_u03b2_2552_){
_start:
{
lean_object* v___x_2553_; 
v___x_2553_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0);
return v___x_2553_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(lean_object* v_x_2554_, lean_object* v_x_2555_){
_start:
{
if (lean_obj_tag(v_x_2554_) == 0)
{
if (lean_obj_tag(v_x_2555_) == 0)
{
uint8_t v___x_2556_; 
v___x_2556_ = 1;
return v___x_2556_;
}
else
{
uint8_t v___x_2557_; 
v___x_2557_ = 0;
return v___x_2557_;
}
}
else
{
if (lean_obj_tag(v_x_2555_) == 0)
{
uint8_t v___x_2558_; 
v___x_2558_ = 0;
return v___x_2558_;
}
else
{
lean_object* v_val_2559_; lean_object* v_val_2560_; uint8_t v___x_2561_; 
v_val_2559_ = lean_ctor_get(v_x_2554_, 0);
v_val_2560_ = lean_ctor_get(v_x_2555_, 0);
v___x_2561_ = lean_string_dec_eq(v_val_2559_, v_val_2560_);
return v___x_2561_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3___boxed(lean_object* v_x_2562_, lean_object* v_x_2563_){
_start:
{
uint8_t v_res_2564_; lean_object* v_r_2565_; 
v_res_2564_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v_x_2562_, v_x_2563_);
lean_dec(v_x_2563_);
lean_dec(v_x_2562_);
v_r_2565_ = lean_box(v_res_2564_);
return v_r_2565_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(lean_object* v___x_2566_){
_start:
{
return v___x_2566_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed(lean_object* v___x_2568_, lean_object* v___y_2569_){
_start:
{
lean_object* v_res_2570_; 
v_res_2570_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(v___x_2568_);
return v_res_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1(uint8_t v___x_2571_, lean_object* v_args_2572_){
_start:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2574_ = lean_box(0);
v___x_2575_ = l_Lake_outputProc(v_args_2572_, v___x_2574_, v___x_2571_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1___boxed(lean_object* v___x_2576_, lean_object* v_args_2577_, lean_object* v___y_2578_){
_start:
{
uint8_t v___x_7488__boxed_2579_; lean_object* v_res_2580_; 
v___x_7488__boxed_2579_ = lean_unbox(v___x_2576_);
v_res_2580_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__1(v___x_7488__boxed_2579_, v_args_2577_);
lean_dec_ref(v_args_2577_);
return v_res_2580_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(lean_object* v_x_2583_, lean_object* v_x_2584_){
_start:
{
if (lean_obj_tag(v_x_2584_) == 0)
{
return v_x_2583_;
}
else
{
lean_object* v_head_2585_; lean_object* v_tail_2586_; lean_object* v_fst_2587_; lean_object* v_snd_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; 
v_head_2585_ = lean_ctor_get(v_x_2584_, 0);
v_tail_2586_ = lean_ctor_get(v_x_2584_, 1);
v_fst_2587_ = lean_ctor_get(v_head_2585_, 0);
v_snd_2588_ = lean_ctor_get(v_head_2585_, 1);
v___x_2589_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2590_ = lean_string_append(v_x_2583_, v___x_2589_);
v___x_2591_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2592_ = lean_string_append(v___x_2591_, v_fst_2587_);
v___x_2593_ = lean_string_append(v___x_2592_, v___x_2589_);
v___x_2594_ = lean_string_append(v___x_2593_, v_snd_2588_);
v___x_2595_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2596_ = lean_string_append(v___x_2594_, v___x_2595_);
v___x_2597_ = lean_string_append(v___x_2590_, v___x_2596_);
lean_dec_ref(v___x_2596_);
v_x_2583_ = v___x_2597_;
v_x_2584_ = v_tail_2586_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___boxed(lean_object* v_x_2599_, lean_object* v_x_2600_){
_start:
{
lean_object* v_res_2601_; 
v_res_2601_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(v_x_2599_, v_x_2600_);
lean_dec(v_x_2600_);
return v_res_2601_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(lean_object* v_x_2603_){
_start:
{
if (lean_obj_tag(v_x_2603_) == 0)
{
lean_object* v___x_2604_; 
v___x_2604_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___closed__0));
return v___x_2604_;
}
else
{
lean_object* v_tail_2605_; 
v_tail_2605_ = lean_ctor_get(v_x_2603_, 1);
if (lean_obj_tag(v_tail_2605_) == 0)
{
lean_object* v_head_2606_; lean_object* v_fst_2607_; lean_object* v_snd_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; 
v_head_2606_ = lean_ctor_get(v_x_2603_, 0);
v_fst_2607_ = lean_ctor_get(v_head_2606_, 0);
v_snd_2608_ = lean_ctor_get(v_head_2606_, 1);
v___x_2609_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2610_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2611_ = lean_string_append(v___x_2610_, v_fst_2607_);
v___x_2612_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2613_ = lean_string_append(v___x_2611_, v___x_2612_);
v___x_2614_ = lean_string_append(v___x_2613_, v_snd_2608_);
v___x_2615_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2616_ = lean_string_append(v___x_2614_, v___x_2615_);
v___x_2617_ = lean_string_append(v___x_2609_, v___x_2616_);
lean_dec_ref(v___x_2616_);
v___x_2618_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1));
v___x_2619_ = lean_string_append(v___x_2617_, v___x_2618_);
return v___x_2619_;
}
else
{
lean_object* v_head_2620_; lean_object* v_fst_2621_; lean_object* v_snd_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; uint32_t v___x_2633_; lean_object* v___x_2634_; 
v_head_2620_ = lean_ctor_get(v_x_2603_, 0);
v_fst_2621_ = lean_ctor_get(v_head_2620_, 0);
v_snd_2622_ = lean_ctor_get(v_head_2620_, 1);
v___x_2623_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2624_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2625_ = lean_string_append(v___x_2624_, v_fst_2621_);
v___x_2626_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2627_ = lean_string_append(v___x_2625_, v___x_2626_);
v___x_2628_ = lean_string_append(v___x_2627_, v_snd_2622_);
v___x_2629_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2630_ = lean_string_append(v___x_2628_, v___x_2629_);
v___x_2631_ = lean_string_append(v___x_2623_, v___x_2630_);
lean_dec_ref(v___x_2630_);
v___x_2632_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(v___x_2631_, v_tail_2605_);
v___x_2633_ = 93;
v___x_2634_ = lean_string_push(v___x_2632_, v___x_2633_);
return v___x_2634_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___boxed(lean_object* v_x_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(v_x_2635_);
lean_dec(v_x_2635_);
return v_res_2636_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8(void){
_start:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; 
v___x_2647_ = lean_box(0);
v___x_2648_ = lean_unsigned_to_nat(16u);
v___x_2649_ = lean_mk_array(v___x_2648_, v___x_2647_);
return v___x_2649_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10(void){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = l_Std_Queue_empty___redArg();
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext(lean_object* v_ws_2663_, lean_object* v_cfg_2664_, lean_object* v_plants_2665_, lean_object* v_first_x3f_2666_){
_start:
{
lean_object* v_lakeEnv_2668_; lean_object* v_lean_2669_; lean_object* v_lakeConfig_2670_; lean_object* v_lakeCache_2671_; lean_object* v_packages_2672_; lean_object* v_leanEnv_2673_; lean_object* v_sysroot_2674_; lean_object* v_compilerDigest_2675_; lean_object* v_lean_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v___y_2690_; lean_object* v___y_2691_; lean_object* v___y_2692_; lean_object* v___y_2693_; lean_object* v___y_2694_; lean_object* v___y_2695_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___y_2699_; lean_object* v___y_2700_; lean_object* v___y_2701_; lean_object* v___y_2702_; lean_object* v___y_2703_; lean_object* v___y_2704_; lean_object* v___y_2705_; lean_object* v___y_2706_; lean_object* v___y_2707_; lean_object* v___y_2708_; uint8_t v___y_2709_; lean_object* v___y_2710_; uint8_t v___y_2711_; lean_object* v___y_2716_; lean_object* v___y_2717_; lean_object* v___y_2718_; lean_object* v___y_2719_; lean_object* v___y_2720_; lean_object* v___y_2721_; lean_object* v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2728_; lean_object* v___y_2729_; lean_object* v___y_2730_; lean_object* v___y_2731_; lean_object* v___y_2732_; lean_object* v___y_2733_; lean_object* v___y_2734_; lean_object* v___y_2735_; lean_object* v___y_2736_; lean_object* v___y_2737_; lean_object* v___y_2738_; lean_object* v___y_2739_; uint8_t v___y_2740_; lean_object* v___y_2746_; lean_object* v___y_2747_; lean_object* v___y_2748_; lean_object* v___y_2749_; lean_object* v___y_2750_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; uint8_t v___y_2755_; lean_object* v___y_2756_; lean_object* v___y_2757_; lean_object* v___y_2758_; lean_object* v___y_2759_; lean_object* v___y_2760_; lean_object* v___y_2761_; lean_object* v___y_2762_; lean_object* v___y_2763_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v_val_2767_; lean_object* v___y_2780_; lean_object* v___y_2781_; lean_object* v___y_2782_; lean_object* v___y_2783_; lean_object* v___y_2784_; lean_object* v___y_2785_; lean_object* v___y_2786_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2789_; lean_object* v_val_2790_; lean_object* v___y_2815_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_2834_; lean_object* v___y_2835_; lean_object* v___y_2836_; lean_object* v___y_2837_; lean_object* v___y_2859_; lean_object* v___y_2860_; lean_object* v___y_2861_; lean_object* v___y_2862_; lean_object* v___y_2863_; lean_object* v___y_2864_; lean_object* v_start_2865_; lean_object* v_snd_2866_; lean_object* v___y_2869_; lean_object* v___y_2870_; lean_object* v___y_2871_; lean_object* v___y_2872_; lean_object* v___y_2873_; lean_object* v___y_2874_; lean_object* v_start_2875_; lean_object* v___y_2878_; lean_object* v___y_2879_; lean_object* v___y_2880_; lean_object* v_a_2881_; lean_object* v___y_2882_; lean_object* v___y_2883_; lean_object* v___y_2884_; lean_object* v___y_2885_; lean_object* v___y_2886_; lean_object* v___y_2893_; lean_object* v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2896_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; lean_object* v_start_2901_; lean_object* v_val_2902_; lean_object* v___y_2919_; lean_object* v___y_2920_; lean_object* v___y_2921_; lean_object* v___y_2922_; lean_object* v___y_2923_; lean_object* v___y_2924_; lean_object* v___y_2925_; lean_object* v___y_2926_; lean_object* v___y_2927_; lean_object* v___y_2930_; lean_object* v___y_2931_; lean_object* v___y_2932_; lean_object* v___y_2933_; lean_object* v___y_2934_; lean_object* v___y_2965_; lean_object* v___y_2966_; lean_object* v___y_2967_; lean_object* v___y_2968_; lean_object* v___y_2969_; lean_object* v___y_2970_; lean_object* v___y_2975_; lean_object* v___y_2976_; lean_object* v___y_2977_; lean_object* v___y_2978_; lean_object* v___y_2979_; lean_object* v___y_2980_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v___y_2992_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v_fst_3029_; lean_object* v_snd_3030_; lean_object* v_fst_3048_; lean_object* v_snd_3049_; lean_object* v_runtimeStamps_x3f_3063_; 
v_lakeEnv_2668_ = lean_ctor_get(v_ws_2663_, 0);
v_lean_2669_ = lean_ctor_get(v_lakeEnv_2668_, 1);
v_lakeConfig_2670_ = lean_ctor_get(v_ws_2663_, 1);
v_lakeCache_2671_ = lean_ctor_get(v_ws_2663_, 2);
v_packages_2672_ = lean_ctor_get(v_ws_2663_, 4);
v_leanEnv_2673_ = lean_ctor_get(v_lakeEnv_2668_, 8);
v_sysroot_2674_ = lean_ctor_get(v_lean_2669_, 0);
v_compilerDigest_2675_ = lean_ctor_get(v_lean_2669_, 2);
v_lean_2676_ = lean_ctor_get(v_lean_2669_, 8);
lean_inc_ref(v_sysroot_2674_);
lean_inc_ref(v_leanEnv_2673_);
v___x_2677_ = l_Lake_compileEnvOf(v_leanEnv_2673_, v_sysroot_2674_);
lean_inc_ref_n(v_lean_2676_, 2);
v___x_2678_ = l_Lake_withCompilePath(v___x_2677_, v_lean_2676_);
v___x_2679_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_2680_ = lean_string_append(v_lean_2676_, v___x_2679_);
v___x_2681_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__0));
lean_inc_ref(v___x_2678_);
v___x_2682_ = lean_array_to_list(v___x_2678_);
v___x_2683_ = l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(v___x_2682_);
lean_dec(v___x_2682_);
v___x_2684_ = lean_string_append(v___x_2681_, v___x_2683_);
lean_dec_ref(v___x_2683_);
v___x_2685_ = lean_string_append(v___x_2680_, v___x_2684_);
lean_dec_ref(v___x_2684_);
if (lean_obj_tag(v_first_x3f_2666_) == 0)
{
uint8_t v_heldReader_3069_; 
v_heldReader_3069_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 8);
if (v_heldReader_3069_ == 0)
{
uint8_t v_noBuild_3070_; 
v_noBuild_3070_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 2);
if (v_noBuild_3070_ == 0)
{
lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v_config_3073_; lean_object* v_dir_3074_; lean_object* v_buildDir_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___x_3071_ = lean_unsigned_to_nat(0u);
v___x_3072_ = lean_array_fget_borrowed(v_packages_2672_, v___x_3071_);
v_config_3073_ = lean_ctor_get(v___x_3072_, 6);
v_dir_3074_ = lean_ctor_get(v___x_3072_, 4);
v_buildDir_3075_ = lean_ctor_get(v_config_3073_, 5);
lean_inc_ref(v_buildDir_3075_);
v___x_3076_ = l_System_FilePath_normalize(v_buildDir_3075_);
lean_inc_ref(v_dir_3074_);
v___x_3077_ = l_Lake_joinRelative(v_dir_3074_, v___x_3076_);
lean_inc_ref(v___x_3077_);
v___x_3078_ = l_IO_FS_createDirAll(v___x_3077_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v___x_3080_; uint8_t v_isShared_3081_; uint8_t v_isSharedCheck_3087_; 
v_isSharedCheck_3087_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3087_ == 0)
{
lean_object* v_unused_3088_; 
v_unused_3088_ = lean_ctor_get(v___x_3078_, 0);
lean_dec(v_unused_3088_);
v___x_3080_ = v___x_3078_;
v_isShared_3081_ = v_isSharedCheck_3087_;
goto v_resetjp_3079_;
}
else
{
lean_dec(v___x_3078_);
v___x_3080_ = lean_box(0);
v_isShared_3081_ = v_isSharedCheck_3087_;
goto v_resetjp_3079_;
}
v_resetjp_3079_:
{
lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3085_; 
v___x_3082_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__17));
v___x_3083_ = l_Lake_joinRelative(v___x_3077_, v___x_3082_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set_tag(v___x_3080_, 1);
lean_ctor_set(v___x_3080_, 0, v___x_3083_);
v___x_3085_ = v___x_3080_;
goto v_reusejp_3084_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v___x_3083_);
v___x_3085_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3084_;
}
v_reusejp_3084_:
{
v_runtimeStamps_x3f_3063_ = v___x_3085_;
goto v___jp_3062_;
}
}
}
else
{
lean_object* v___x_3089_; 
lean_dec_ref_known(v___x_3078_, 1);
lean_dec_ref(v___x_3077_);
v___x_3089_ = lean_box(0);
v_runtimeStamps_x3f_3063_ = v___x_3089_;
goto v___jp_3062_;
}
}
else
{
goto v___jp_3067_;
}
}
else
{
goto v___jp_3067_;
}
}
else
{
lean_object* v_val_3090_; lean_object* v_runtimeDigest_3091_; lean_object* v_runtimeStamps_x3f_3092_; 
lean_dec_ref(v___x_2678_);
v_val_3090_ = lean_ctor_get(v_first_x3f_2666_, 0);
v_runtimeDigest_3091_ = lean_ctor_get(v_val_3090_, 16);
v_runtimeStamps_x3f_3092_ = lean_ctor_get(v_val_3090_, 18);
lean_inc(v_runtimeStamps_x3f_3092_);
lean_inc_ref(v_runtimeDigest_3091_);
v_fst_3048_ = v_runtimeDigest_3091_;
v_snd_3049_ = v_runtimeStamps_x3f_3092_;
goto v___jp_3047_;
}
v___jp_2686_:
{
lean_object* v___x_2712_; uint8_t v___x_2713_; lean_object* v___x_2714_; 
v___x_2712_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2));
v___x_2713_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___y_2704_, v___x_2712_);
lean_dec(v___y_2704_);
v___x_2714_ = lean_alloc_ctor(0, 24, 3);
lean_ctor_set(v___x_2714_, 0, v___y_2707_);
lean_ctor_set(v___x_2714_, 1, v___y_2689_);
lean_ctor_set(v___x_2714_, 2, v___y_2690_);
lean_ctor_set(v___x_2714_, 3, v___y_2700_);
lean_ctor_set(v___x_2714_, 4, v___y_2695_);
lean_ctor_set(v___x_2714_, 5, v___y_2688_);
lean_ctor_set(v___x_2714_, 6, v___y_2698_);
lean_ctor_set(v___x_2714_, 7, v___y_2706_);
lean_ctor_set(v___x_2714_, 8, v___y_2693_);
lean_ctor_set(v___x_2714_, 9, v___y_2696_);
lean_ctor_set(v___x_2714_, 10, v___y_2694_);
lean_ctor_set(v___x_2714_, 11, v___y_2692_);
lean_ctor_set(v___x_2714_, 12, v___y_2710_);
lean_ctor_set(v___x_2714_, 13, v___y_2699_);
lean_ctor_set(v___x_2714_, 14, v___y_2705_);
lean_ctor_set(v___x_2714_, 15, v___y_2687_);
lean_ctor_set(v___x_2714_, 16, v___y_2701_);
lean_ctor_set(v___x_2714_, 17, v___x_2685_);
lean_ctor_set(v___x_2714_, 18, v___y_2697_);
lean_ctor_set(v___x_2714_, 19, v_plants_2665_);
lean_ctor_set(v___x_2714_, 20, v___y_2691_);
lean_ctor_set(v___x_2714_, 21, v___y_2708_);
lean_ctor_set(v___x_2714_, 22, v___y_2702_);
lean_ctor_set(v___x_2714_, 23, v___y_2703_);
lean_ctor_set_uint8(v___x_2714_, sizeof(void*)*24, v___y_2709_);
lean_ctor_set_uint8(v___x_2714_, sizeof(void*)*24 + 1, v___y_2711_);
lean_ctor_set_uint8(v___x_2714_, sizeof(void*)*24 + 2, v___x_2713_);
return v___x_2714_;
}
v___jp_2715_:
{
uint8_t v_check_2741_; 
v_check_2741_ = lean_ctor_get_uint8(v___y_2721_, sizeof(void*)*1 + 1);
if (v_check_2741_ == 0)
{
uint8_t v_off_2742_; 
v_off_2742_ = lean_ctor_get_uint8(v___y_2721_, sizeof(void*)*1);
if (v_off_2742_ == 0)
{
lean_object* v___x_2743_; uint8_t v___x_2744_; 
v___x_2743_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2));
v___x_2744_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___y_2717_, v___x_2743_);
lean_dec(v___y_2717_);
v___y_2687_ = v___y_2716_;
v___y_2688_ = v___y_2718_;
v___y_2689_ = v___y_2719_;
v___y_2690_ = v___y_2720_;
v___y_2691_ = v___y_2721_;
v___y_2692_ = v___y_2723_;
v___y_2693_ = v___y_2722_;
v___y_2694_ = v___y_2724_;
v___y_2695_ = v___y_2725_;
v___y_2696_ = v___y_2726_;
v___y_2697_ = v___y_2727_;
v___y_2698_ = v___y_2729_;
v___y_2699_ = v___y_2728_;
v___y_2700_ = v___y_2730_;
v___y_2701_ = v___y_2731_;
v___y_2702_ = v___y_2732_;
v___y_2703_ = v___y_2733_;
v___y_2704_ = v___y_2734_;
v___y_2705_ = v___y_2735_;
v___y_2706_ = v___y_2736_;
v___y_2707_ = v___y_2737_;
v___y_2708_ = v___y_2738_;
v___y_2709_ = v___y_2740_;
v___y_2710_ = v___y_2739_;
v___y_2711_ = v___x_2744_;
goto v___jp_2686_;
}
else
{
lean_dec(v___y_2717_);
v___y_2687_ = v___y_2716_;
v___y_2688_ = v___y_2718_;
v___y_2689_ = v___y_2719_;
v___y_2690_ = v___y_2720_;
v___y_2691_ = v___y_2721_;
v___y_2692_ = v___y_2723_;
v___y_2693_ = v___y_2722_;
v___y_2694_ = v___y_2724_;
v___y_2695_ = v___y_2725_;
v___y_2696_ = v___y_2726_;
v___y_2697_ = v___y_2727_;
v___y_2698_ = v___y_2729_;
v___y_2699_ = v___y_2728_;
v___y_2700_ = v___y_2730_;
v___y_2701_ = v___y_2731_;
v___y_2702_ = v___y_2732_;
v___y_2703_ = v___y_2733_;
v___y_2704_ = v___y_2734_;
v___y_2705_ = v___y_2735_;
v___y_2706_ = v___y_2736_;
v___y_2707_ = v___y_2737_;
v___y_2708_ = v___y_2738_;
v___y_2709_ = v___y_2740_;
v___y_2710_ = v___y_2739_;
v___y_2711_ = v_off_2742_;
goto v___jp_2686_;
}
}
else
{
lean_dec(v___y_2717_);
v___y_2687_ = v___y_2716_;
v___y_2688_ = v___y_2718_;
v___y_2689_ = v___y_2719_;
v___y_2690_ = v___y_2720_;
v___y_2691_ = v___y_2721_;
v___y_2692_ = v___y_2723_;
v___y_2693_ = v___y_2722_;
v___y_2694_ = v___y_2724_;
v___y_2695_ = v___y_2725_;
v___y_2696_ = v___y_2726_;
v___y_2697_ = v___y_2727_;
v___y_2698_ = v___y_2729_;
v___y_2699_ = v___y_2728_;
v___y_2700_ = v___y_2730_;
v___y_2701_ = v___y_2731_;
v___y_2702_ = v___y_2732_;
v___y_2703_ = v___y_2733_;
v___y_2704_ = v___y_2734_;
v___y_2705_ = v___y_2735_;
v___y_2706_ = v___y_2736_;
v___y_2707_ = v___y_2737_;
v___y_2708_ = v___y_2738_;
v___y_2709_ = v___y_2740_;
v___y_2710_ = v___y_2739_;
v___y_2711_ = v_check_2741_;
goto v___jp_2686_;
}
}
v___jp_2745_:
{
lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; uint8_t v___x_2777_; 
v___x_2768_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0);
v___x_2769_ = l_Std_Mutex_new___redArg(v___x_2768_);
v___x_2770_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__3));
v___x_2771_ = lean_io_getenv(v___x_2770_);
v___x_2772_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__4));
v___x_2773_ = lean_io_getenv(v___x_2772_);
v___x_2774_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__5));
v___x_2775_ = lean_io_getenv(v___x_2774_);
v___x_2776_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__7));
v___x_2777_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_2771_, v___x_2776_);
lean_dec(v___x_2771_);
if (v___x_2777_ == 0)
{
uint8_t v___x_2778_; 
v___x_2778_ = 1;
v___y_2716_ = v___y_2751_;
v___y_2717_ = v___x_2773_;
v___y_2718_ = v___y_2752_;
v___y_2719_ = v___y_2753_;
v___y_2720_ = v___y_2754_;
v___y_2721_ = v___y_2756_;
v___y_2722_ = v___y_2760_;
v___y_2723_ = v___y_2761_;
v___y_2724_ = v___y_2762_;
v___y_2725_ = v___y_2763_;
v___y_2726_ = v___y_2764_;
v___y_2727_ = v___y_2766_;
v___y_2728_ = v___y_2746_;
v___y_2729_ = v___y_2747_;
v___y_2730_ = v___y_2749_;
v___y_2731_ = v___y_2748_;
v___y_2732_ = v___y_2750_;
v___y_2733_ = v_val_2767_;
v___y_2734_ = v___x_2775_;
v___y_2735_ = v___y_2757_;
v___y_2736_ = v___y_2759_;
v___y_2737_ = v___y_2758_;
v___y_2738_ = v___x_2769_;
v___y_2739_ = v___y_2765_;
v___y_2740_ = v___x_2778_;
goto v___jp_2715_;
}
else
{
v___y_2716_ = v___y_2751_;
v___y_2717_ = v___x_2773_;
v___y_2718_ = v___y_2752_;
v___y_2719_ = v___y_2753_;
v___y_2720_ = v___y_2754_;
v___y_2721_ = v___y_2756_;
v___y_2722_ = v___y_2760_;
v___y_2723_ = v___y_2761_;
v___y_2724_ = v___y_2762_;
v___y_2725_ = v___y_2763_;
v___y_2726_ = v___y_2764_;
v___y_2727_ = v___y_2766_;
v___y_2728_ = v___y_2746_;
v___y_2729_ = v___y_2747_;
v___y_2730_ = v___y_2749_;
v___y_2731_ = v___y_2748_;
v___y_2732_ = v___y_2750_;
v___y_2733_ = v_val_2767_;
v___y_2734_ = v___x_2775_;
v___y_2735_ = v___y_2757_;
v___y_2736_ = v___y_2759_;
v___y_2737_ = v___y_2758_;
v___y_2738_ = v___x_2769_;
v___y_2739_ = v___y_2765_;
v___y_2740_ = v___y_2755_;
goto v___jp_2715_;
}
}
v___jp_2779_:
{
lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; uint8_t v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___f_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; 
v___x_2791_ = lean_box(0);
v___x_2792_ = l_Std_Mutex_new___redArg(v___x_2791_);
v___x_2793_ = lean_box(1);
v___x_2794_ = l_Std_Mutex_new___redArg(v___x_2793_);
v___x_2795_ = lean_mk_empty_array_with_capacity(v___y_2786_);
lean_inc_ref_n(v___x_2795_, 2);
v___x_2796_ = l_Std_Mutex_new___redArg(v___x_2795_);
v___x_2797_ = l_Std_Mutex_new___redArg(v___x_2795_);
v___x_2798_ = l_Std_Mutex_new___redArg(v___x_2791_);
v___x_2799_ = l_Std_Mutex_new___redArg(v___x_2791_);
v___x_2800_ = 0;
v___x_2801_ = lean_box(v___x_2800_);
v___x_2802_ = lean_st_mk_ref(v___x_2801_);
v___x_2803_ = l_Std_Mutex_new___redArg(v___x_2795_);
v___x_2804_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8);
v___x_2805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2805_, 0, v___y_2786_);
lean_ctor_set(v___x_2805_, 1, v___x_2804_);
v___x_2806_ = l_Std_Mutex_new___redArg(v___x_2805_);
v___f_2807_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9));
v___x_2808_ = lean_st_mk_ref(v___f_2807_);
v___x_2809_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0);
v___x_2810_ = l_Std_Mutex_new___redArg(v___x_2809_);
if (lean_obj_tag(v_first_x3f_2666_) == 0)
{
lean_object* v___x_2811_; 
v___x_2811_ = l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f(v_ws_2663_, v___y_2783_, v___y_2788_);
v___y_2746_ = v___x_2806_;
v___y_2747_ = v___x_2796_;
v___y_2748_ = v___y_2782_;
v___y_2749_ = v___y_2781_;
v___y_2750_ = v___x_2810_;
v___y_2751_ = v___y_2783_;
v___y_2752_ = v___x_2794_;
v___y_2753_ = v___y_2787_;
v___y_2754_ = v_val_2790_;
v___y_2755_ = v___x_2800_;
v___y_2756_ = v___y_2780_;
v___y_2757_ = v___x_2808_;
v___y_2758_ = v___y_2785_;
v___y_2759_ = v___x_2797_;
v___y_2760_ = v___y_2784_;
v___y_2761_ = v___x_2802_;
v___y_2762_ = v___x_2799_;
v___y_2763_ = v___x_2792_;
v___y_2764_ = v___x_2798_;
v___y_2765_ = v___x_2803_;
v___y_2766_ = v___y_2789_;
v_val_2767_ = v___x_2811_;
goto v___jp_2745_;
}
else
{
lean_object* v_val_2812_; lean_object* v_lake_x3f_2813_; 
lean_dec_ref(v___y_2788_);
lean_dec_ref(v_ws_2663_);
v_val_2812_ = lean_ctor_get(v_first_x3f_2666_, 0);
lean_inc(v_val_2812_);
lean_dec_ref_known(v_first_x3f_2666_, 1);
v_lake_x3f_2813_ = lean_ctor_get(v_val_2812_, 23);
lean_inc(v_lake_x3f_2813_);
lean_dec(v_val_2812_);
v___y_2746_ = v___x_2806_;
v___y_2747_ = v___x_2796_;
v___y_2748_ = v___y_2782_;
v___y_2749_ = v___y_2781_;
v___y_2750_ = v___x_2810_;
v___y_2751_ = v___y_2783_;
v___y_2752_ = v___x_2794_;
v___y_2753_ = v___y_2787_;
v___y_2754_ = v_val_2790_;
v___y_2755_ = v___x_2800_;
v___y_2756_ = v___y_2780_;
v___y_2757_ = v___x_2808_;
v___y_2758_ = v___y_2785_;
v___y_2759_ = v___x_2797_;
v___y_2760_ = v___y_2784_;
v___y_2761_ = v___x_2802_;
v___y_2762_ = v___x_2799_;
v___y_2763_ = v___x_2792_;
v___y_2764_ = v___x_2798_;
v___y_2765_ = v___x_2803_;
v___y_2766_ = v___y_2789_;
v_val_2767_ = v_lake_x3f_2813_;
goto v___jp_2745_;
}
}
v___jp_2814_:
{
if (lean_obj_tag(v_first_x3f_2666_) == 0)
{
lean_object* v___x_2826_; 
v___x_2826_ = lean_st_mk_ref(v___y_2825_);
v___y_2780_ = v___y_2815_;
v___y_2781_ = v___y_2817_;
v___y_2782_ = v___y_2816_;
v___y_2783_ = v___y_2818_;
v___y_2784_ = v___y_2820_;
v___y_2785_ = v___y_2819_;
v___y_2786_ = v___y_2821_;
v___y_2787_ = v___y_2822_;
v___y_2788_ = v___y_2824_;
v___y_2789_ = v___y_2823_;
v_val_2790_ = v___x_2826_;
goto v___jp_2779_;
}
else
{
lean_object* v_val_2827_; lean_object* v_pin_2828_; 
lean_dec(v___y_2825_);
v_val_2827_ = lean_ctor_get(v_first_x3f_2666_, 0);
v_pin_2828_ = lean_ctor_get(v_val_2827_, 2);
lean_inc(v_pin_2828_);
v___y_2780_ = v___y_2815_;
v___y_2781_ = v___y_2817_;
v___y_2782_ = v___y_2816_;
v___y_2783_ = v___y_2818_;
v___y_2784_ = v___y_2820_;
v___y_2785_ = v___y_2819_;
v___y_2786_ = v___y_2821_;
v___y_2787_ = v___y_2822_;
v___y_2788_ = v___y_2824_;
v___y_2789_ = v___y_2823_;
v_val_2790_ = v_pin_2828_;
goto v___jp_2779_;
}
}
v___jp_2829_:
{
lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; 
v___x_2838_ = l_Lake_Usage_DeltaOpts_ofPlants(v_plants_2665_);
v___x_2839_ = l_Lake_buildSlotCount();
v___x_2840_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10);
v___x_2841_ = lean_unsigned_to_nat(2u);
v___x_2842_ = l_Lake_EntryWork_writersFor(v___x_2839_);
lean_dec(v___x_2839_);
v___x_2843_ = lean_unsigned_to_nat(67108864u);
v___x_2844_ = lean_mk_empty_array_with_capacity(v___y_2834_);
lean_inc_ref(v___x_2844_);
lean_inc_n(v___y_2834_, 7);
v___x_2845_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_2845_, 0, v___x_2840_);
lean_ctor_set(v___x_2845_, 1, v___y_2834_);
lean_ctor_set(v___x_2845_, 2, v___y_2834_);
lean_ctor_set(v___x_2845_, 3, v___y_2834_);
lean_ctor_set(v___x_2845_, 4, v___y_2834_);
lean_ctor_set(v___x_2845_, 5, v___y_2834_);
lean_ctor_set(v___x_2845_, 6, v___y_2834_);
lean_ctor_set(v___x_2845_, 7, v___x_2841_);
lean_ctor_set(v___x_2845_, 8, v___x_2842_);
lean_ctor_set(v___x_2845_, 9, v___x_2843_);
lean_ctor_set(v___x_2845_, 10, v___y_2834_);
lean_ctor_set(v___x_2845_, 11, v___x_2844_);
lean_ctor_set(v___x_2845_, 12, v___x_2844_);
v___x_2846_ = l_Std_Mutex_new___redArg(v___x_2845_);
if (lean_obj_tag(v___y_2835_) == 0)
{
lean_object* v___x_2847_; 
v___x_2847_ = lean_box(0);
v___y_2815_ = v___x_2838_;
v___y_2816_ = v___y_2830_;
v___y_2817_ = v___y_2831_;
v___y_2818_ = v___y_2832_;
v___y_2819_ = v___y_2833_;
v___y_2820_ = v___x_2846_;
v___y_2821_ = v___y_2834_;
v___y_2822_ = v___y_2835_;
v___y_2823_ = v___y_2836_;
v___y_2824_ = v___y_2837_;
v___y_2825_ = v___x_2847_;
goto v___jp_2814_;
}
else
{
lean_object* v_val_2848_; 
v_val_2848_ = lean_ctor_get(v___y_2835_, 0);
lean_inc(v_val_2848_);
if (lean_obj_tag(v_val_2848_) == 0)
{
lean_object* v___x_2849_; 
lean_dec_ref_known(v_val_2848_, 1);
v___x_2849_ = lean_box(0);
v___y_2815_ = v___x_2838_;
v___y_2816_ = v___y_2830_;
v___y_2817_ = v___y_2831_;
v___y_2818_ = v___y_2832_;
v___y_2819_ = v___y_2833_;
v___y_2820_ = v___x_2846_;
v___y_2821_ = v___y_2834_;
v___y_2822_ = v___y_2835_;
v___y_2823_ = v___y_2836_;
v___y_2824_ = v___y_2837_;
v___y_2825_ = v___x_2849_;
goto v___jp_2814_;
}
else
{
lean_object* v_a_2850_; lean_object* v___x_2852_; uint8_t v_isShared_2853_; uint8_t v_isSharedCheck_2857_; 
v_a_2850_ = lean_ctor_get(v_val_2848_, 0);
v_isSharedCheck_2857_ = !lean_is_exclusive(v_val_2848_);
if (v_isSharedCheck_2857_ == 0)
{
v___x_2852_ = v_val_2848_;
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
else
{
lean_inc(v_a_2850_);
lean_dec(v_val_2848_);
v___x_2852_ = lean_box(0);
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
v_resetjp_2851_:
{
lean_object* v___x_2855_; 
if (v_isShared_2853_ == 0)
{
v___x_2855_ = v___x_2852_;
goto v_reusejp_2854_;
}
else
{
lean_object* v_reuseFailAlloc_2856_; 
v_reuseFailAlloc_2856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2856_, 0, v_a_2850_);
v___x_2855_ = v_reuseFailAlloc_2856_;
goto v_reusejp_2854_;
}
v_reusejp_2854_:
{
v___y_2815_ = v___x_2838_;
v___y_2816_ = v___y_2830_;
v___y_2817_ = v___y_2831_;
v___y_2818_ = v___y_2832_;
v___y_2819_ = v___y_2833_;
v___y_2820_ = v___x_2846_;
v___y_2821_ = v___y_2834_;
v___y_2822_ = v___y_2835_;
v___y_2823_ = v___y_2836_;
v___y_2824_ = v___y_2837_;
v___y_2825_ = v___x_2855_;
goto v___jp_2814_;
}
}
}
}
}
v___jp_2858_:
{
lean_object* v___x_2867_; 
v___x_2867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2867_, 0, v_snd_2866_);
v___y_2830_ = v___y_2859_;
v___y_2831_ = v___y_2860_;
v___y_2832_ = v___x_2867_;
v___y_2833_ = v___y_2861_;
v___y_2834_ = v___y_2862_;
v___y_2835_ = v_start_2865_;
v___y_2836_ = v___y_2863_;
v___y_2837_ = v___y_2864_;
goto v___jp_2829_;
}
v___jp_2868_:
{
lean_object* v___x_2876_; 
v___x_2876_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12));
v___y_2830_ = v___y_2869_;
v___y_2831_ = v___y_2870_;
v___y_2832_ = v___x_2876_;
v___y_2833_ = v___y_2871_;
v___y_2834_ = v___y_2872_;
v___y_2835_ = v_start_2875_;
v___y_2836_ = v___y_2873_;
v___y_2837_ = v___y_2874_;
goto v___jp_2829_;
}
v___jp_2877_:
{
lean_object* v_toolchain_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; 
v_toolchain_2887_ = lean_ctor_get(v___y_2886_, 8);
v___x_2888_ = lean_alloc_closure((void*)(l_Lean_Toolchain_Manifest_exact_x3f___boxed), 2, 1);
lean_closure_set(v___x_2888_, 0, v_a_2881_);
lean_inc_ref(v_sysroot_2674_);
v___x_2889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2889_, 0, v_sysroot_2674_);
lean_ctor_set(v___x_2889_, 1, v___x_2888_);
v___x_2890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2890_, 0, v___x_2889_);
v___x_2891_ = lean_st_ref_swap(v_toolchain_2887_, v___x_2890_);
lean_dec(v___x_2891_);
v___y_2830_ = v___y_2879_;
v___y_2831_ = v___y_2878_;
v___y_2832_ = v___y_2880_;
v___y_2833_ = v___y_2882_;
v___y_2834_ = v___y_2883_;
v___y_2835_ = v___y_2884_;
v___y_2836_ = v___y_2885_;
v___y_2837_ = v___y_2886_;
goto v___jp_2829_;
}
v___jp_2892_:
{
if (lean_obj_tag(v_val_2902_) == 0)
{
lean_object* v_a_2903_; lean_object* v_snd_2904_; 
lean_dec_ref(v___y_2897_);
lean_dec(v___y_2893_);
v_a_2903_ = lean_ctor_get(v_val_2902_, 0);
lean_inc(v_a_2903_);
lean_dec_ref_known(v_val_2902_, 1);
v_snd_2904_ = lean_ctor_get(v_a_2903_, 1);
lean_inc(v_snd_2904_);
lean_dec(v_a_2903_);
v___y_2859_ = v___y_2894_;
v___y_2860_ = v___y_2895_;
v___y_2861_ = v___y_2896_;
v___y_2862_ = v___y_2898_;
v___y_2863_ = v___y_2899_;
v___y_2864_ = v___y_2900_;
v_start_2865_ = v_start_2901_;
v_snd_2866_ = v_snd_2904_;
goto v___jp_2858_;
}
else
{
lean_object* v_a_2905_; lean_object* v___x_2907_; uint8_t v_isShared_2908_; uint8_t v_isSharedCheck_2917_; 
v_a_2905_ = lean_ctor_get(v_val_2902_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v_val_2902_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2907_ = v_val_2902_;
v_isShared_2908_ = v_isSharedCheck_2917_;
goto v_resetjp_2906_;
}
else
{
lean_inc(v_a_2905_);
lean_dec(v_val_2902_);
v___x_2907_ = lean_box(0);
v_isShared_2908_ = v_isSharedCheck_2917_;
goto v_resetjp_2906_;
}
v_resetjp_2906_:
{
lean_object* v_manifest_2909_; lean_object* v___x_2911_; 
v_manifest_2909_ = lean_ctor_get(v_a_2905_, 4);
lean_inc_ref_n(v_manifest_2909_, 2);
lean_dec(v_a_2905_);
if (v_isShared_2908_ == 0)
{
lean_ctor_set(v___x_2907_, 0, v_manifest_2909_);
v___x_2911_ = v___x_2907_;
goto v_reusejp_2910_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_manifest_2909_);
v___x_2911_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2910_;
}
v_reusejp_2910_:
{
if (lean_obj_tag(v___y_2893_) == 1)
{
if (lean_obj_tag(v_first_x3f_2666_) == 0)
{
lean_object* v_val_2912_; lean_object* v___x_2913_; uint8_t v___x_2914_; 
v_val_2912_ = lean_ctor_get(v___y_2893_, 0);
lean_inc(v_val_2912_);
v___x_2913_ = l_Lean_Toolchain_stampOf(v___y_2897_);
lean_dec_ref(v___y_2897_);
v___x_2914_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_2913_, v___y_2893_);
lean_dec_ref_known(v___y_2893_, 1);
lean_dec(v___x_2913_);
if (v___x_2914_ == 0)
{
lean_dec(v_val_2912_);
v___y_2878_ = v___y_2895_;
v___y_2879_ = v___y_2894_;
v___y_2880_ = v___x_2911_;
v_a_2881_ = v_manifest_2909_;
v___y_2882_ = v___y_2896_;
v___y_2883_ = v___y_2898_;
v___y_2884_ = v_start_2901_;
v___y_2885_ = v___y_2899_;
v___y_2886_ = v___y_2900_;
goto v___jp_2877_;
}
else
{
lean_object* v___x_2915_; 
lean_inc_ref(v_sysroot_2674_);
v___x_2915_ = l_Lake_primeListedFiles(v_sysroot_2674_, v_val_2912_, v_manifest_2909_);
lean_dec_ref(v___x_2915_);
v___y_2878_ = v___y_2895_;
v___y_2879_ = v___y_2894_;
v___y_2880_ = v___x_2911_;
v_a_2881_ = v_manifest_2909_;
v___y_2882_ = v___y_2896_;
v___y_2883_ = v___y_2898_;
v___y_2884_ = v_start_2901_;
v___y_2885_ = v___y_2899_;
v___y_2886_ = v___y_2900_;
goto v___jp_2877_;
}
}
else
{
lean_dec_ref_known(v___y_2893_, 1);
lean_dec_ref(v___y_2897_);
v___y_2878_ = v___y_2895_;
v___y_2879_ = v___y_2894_;
v___y_2880_ = v___x_2911_;
v_a_2881_ = v_manifest_2909_;
v___y_2882_ = v___y_2896_;
v___y_2883_ = v___y_2898_;
v___y_2884_ = v_start_2901_;
v___y_2885_ = v___y_2899_;
v___y_2886_ = v___y_2900_;
goto v___jp_2877_;
}
}
else
{
lean_dec_ref(v___y_2897_);
lean_dec(v___y_2893_);
v___y_2878_ = v___y_2895_;
v___y_2879_ = v___y_2894_;
v___y_2880_ = v___x_2911_;
v_a_2881_ = v_manifest_2909_;
v___y_2882_ = v___y_2896_;
v___y_2883_ = v___y_2898_;
v___y_2884_ = v_start_2901_;
v___y_2885_ = v___y_2899_;
v___y_2886_ = v___y_2900_;
goto v___jp_2877_;
}
}
}
}
}
v___jp_2918_:
{
lean_object* v___x_2928_; 
lean_inc_ref(v___y_2927_);
v___x_2928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2928_, 0, v___y_2927_);
v___y_2893_ = v___y_2919_;
v___y_2894_ = v___y_2921_;
v___y_2895_ = v___y_2920_;
v___y_2896_ = v___y_2923_;
v___y_2897_ = v___y_2922_;
v___y_2898_ = v___y_2924_;
v___y_2899_ = v___y_2926_;
v___y_2900_ = v___y_2925_;
v_start_2901_ = v___x_2928_;
v_val_2902_ = v___y_2927_;
goto v___jp_2892_;
}
v___jp_2929_:
{
lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; 
v___x_2935_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13));
lean_inc_ref(v_lakeCache_2671_);
v___x_2936_ = l_Lake_joinRelative(v_lakeCache_2671_, v___x_2935_);
v___x_2937_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__14));
v___x_2938_ = l_Lake_joinRelative(v___x_2936_, v___x_2937_);
v___x_2939_ = l_Lean_Toolchain_manifestFile;
lean_inc_ref(v_sysroot_2674_);
v___x_2940_ = l_Lake_joinRelative(v_sysroot_2674_, v___x_2939_);
v___x_2941_ = l_Lean_Toolchain_stampOf(v___x_2940_);
if (lean_obj_tag(v_first_x3f_2666_) == 1)
{
lean_object* v_val_2942_; lean_object* v_start_2943_; 
v_val_2942_ = lean_ctor_get(v_first_x3f_2666_, 0);
v_start_2943_ = lean_ctor_get(v_val_2942_, 1);
if (lean_obj_tag(v_start_2943_) == 0)
{
lean_dec(v___x_2941_);
lean_dec_ref(v___x_2940_);
v___y_2869_ = v___y_2930_;
v___y_2870_ = v___x_2938_;
v___y_2871_ = v___y_2931_;
v___y_2872_ = v___y_2932_;
v___y_2873_ = v___y_2934_;
v___y_2874_ = v___y_2933_;
v_start_2875_ = v_start_2943_;
goto v___jp_2868_;
}
else
{
lean_object* v_val_2944_; 
v_val_2944_ = lean_ctor_get(v_start_2943_, 0);
lean_inc(v_val_2944_);
lean_inc_ref(v_start_2943_);
v___y_2893_ = v___x_2941_;
v___y_2894_ = v___y_2930_;
v___y_2895_ = v___x_2938_;
v___y_2896_ = v___y_2931_;
v___y_2897_ = v___x_2940_;
v___y_2898_ = v___y_2932_;
v___y_2899_ = v___y_2934_;
v___y_2900_ = v___y_2933_;
v_start_2901_ = v_start_2943_;
v_val_2902_ = v_val_2944_;
goto v___jp_2892_;
}
}
else
{
lean_object* v___x_2945_; uint8_t v___x_2946_; 
v___x_2945_ = lean_string_utf8_byte_size(v_compilerDigest_2675_);
v___x_2946_ = lean_nat_dec_eq(v___x_2945_, v___y_2932_);
if (v___x_2946_ == 0)
{
lean_object* v___f_2947_; lean_object* v___x_2948_; 
v___f_2947_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__15));
lean_inc_ref(v___x_2938_);
lean_inc_ref(v_sysroot_2674_);
v___x_2948_ = l_Lean_Toolchain_admitPinned(v_sysroot_2674_, v___x_2938_, v___f_2947_);
if (lean_obj_tag(v___x_2948_) == 0)
{
lean_object* v_a_2949_; 
v_a_2949_ = lean_ctor_get(v___x_2948_, 0);
lean_inc(v_a_2949_);
lean_dec_ref_known(v___x_2948_, 1);
if (lean_obj_tag(v_a_2949_) == 0)
{
v___y_2919_ = v___x_2941_;
v___y_2920_ = v___x_2938_;
v___y_2921_ = v___y_2930_;
v___y_2922_ = v___x_2940_;
v___y_2923_ = v___y_2931_;
v___y_2924_ = v___y_2932_;
v___y_2925_ = v___y_2933_;
v___y_2926_ = v___y_2934_;
v___y_2927_ = v_a_2949_;
goto v___jp_2918_;
}
else
{
lean_object* v_a_2950_; lean_object* v___x_2951_; 
v_a_2950_ = lean_ctor_get(v_a_2949_, 0);
lean_inc(v_a_2950_);
lean_dec_ref_known(v_a_2949_, 1);
lean_inc_ref(v_lean_2669_);
v___x_2951_ = l___private_Lake_Build_Run_0__Lake_admittedSinceStart(v_lean_2669_, v_a_2950_);
v___y_2919_ = v___x_2941_;
v___y_2920_ = v___x_2938_;
v___y_2921_ = v___y_2930_;
v___y_2922_ = v___x_2940_;
v___y_2923_ = v___y_2931_;
v___y_2924_ = v___y_2932_;
v___y_2925_ = v___y_2933_;
v___y_2926_ = v___y_2934_;
v___y_2927_ = v___x_2951_;
goto v___jp_2918_;
}
}
else
{
lean_object* v_a_2952_; lean_object* v___x_2954_; uint8_t v_isShared_2955_; uint8_t v_isSharedCheck_2962_; 
lean_dec(v___x_2941_);
lean_dec_ref(v___x_2940_);
v_a_2952_ = lean_ctor_get(v___x_2948_, 0);
v_isSharedCheck_2962_ = !lean_is_exclusive(v___x_2948_);
if (v_isSharedCheck_2962_ == 0)
{
v___x_2954_ = v___x_2948_;
v_isShared_2955_ = v_isSharedCheck_2962_;
goto v_resetjp_2953_;
}
else
{
lean_inc(v_a_2952_);
lean_dec(v___x_2948_);
v___x_2954_ = lean_box(0);
v_isShared_2955_ = v_isSharedCheck_2962_;
goto v_resetjp_2953_;
}
v_resetjp_2953_:
{
lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2959_; 
v___x_2956_ = lean_io_error_to_string(v_a_2952_);
lean_inc_ref(v___x_2956_);
lean_inc_ref(v_sysroot_2674_);
v___x_2957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2957_, 0, v_sysroot_2674_);
lean_ctor_set(v___x_2957_, 1, v___x_2956_);
if (v_isShared_2955_ == 0)
{
lean_ctor_set_tag(v___x_2954_, 0);
lean_ctor_set(v___x_2954_, 0, v___x_2957_);
v___x_2959_ = v___x_2954_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v___x_2957_);
v___x_2959_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
lean_object* v___x_2960_; 
v___x_2960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2960_, 0, v___x_2959_);
v___y_2859_ = v___y_2930_;
v___y_2860_ = v___x_2938_;
v___y_2861_ = v___y_2931_;
v___y_2862_ = v___y_2932_;
v___y_2863_ = v___y_2934_;
v___y_2864_ = v___y_2933_;
v_start_2865_ = v___x_2960_;
v_snd_2866_ = v___x_2956_;
goto v___jp_2858_;
}
}
}
}
else
{
lean_object* v___x_2963_; 
lean_dec(v___x_2941_);
lean_dec_ref(v___x_2940_);
v___x_2963_ = lean_box(0);
v___y_2869_ = v___y_2930_;
v___y_2870_ = v___x_2938_;
v___y_2871_ = v___y_2931_;
v___y_2872_ = v___y_2932_;
v___y_2873_ = v___y_2934_;
v___y_2874_ = v___y_2933_;
v_start_2875_ = v___x_2963_;
goto v___jp_2868_;
}
}
}
v___jp_2964_:
{
uint8_t v_heldReader_2971_; 
v_heldReader_2971_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 8);
if (v_heldReader_2971_ == 0)
{
uint8_t v_noBuild_2972_; 
v_noBuild_2972_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 2);
if (v_noBuild_2972_ == 0)
{
lean_object* v___x_2973_; 
v___x_2973_ = l_Lake_Usage_dailyLocalCollection(v___y_2966_);
v___y_2930_ = v___y_2965_;
v___y_2931_ = v___y_2967_;
v___y_2932_ = v___y_2968_;
v___y_2933_ = v___y_2970_;
v___y_2934_ = v___y_2969_;
goto v___jp_2929_;
}
else
{
lean_dec_ref(v___y_2966_);
v___y_2930_ = v___y_2965_;
v___y_2931_ = v___y_2967_;
v___y_2932_ = v___y_2968_;
v___y_2933_ = v___y_2970_;
v___y_2934_ = v___y_2969_;
goto v___jp_2929_;
}
}
else
{
lean_dec_ref(v___y_2966_);
v___y_2930_ = v___y_2965_;
v___y_2931_ = v___y_2967_;
v___y_2932_ = v___y_2968_;
v___y_2933_ = v___y_2970_;
v___y_2934_ = v___y_2969_;
goto v___jp_2929_;
}
}
v___jp_2974_:
{
if (lean_obj_tag(v_first_x3f_2666_) == 1)
{
lean_object* v_val_2981_; lean_object* v_store_2982_; lean_object* v_memo_2983_; lean_object* v_compared_2984_; lean_object* v___x_2985_; lean_object* v_compared_2986_; lean_object* v___x_2987_; 
v_val_2981_ = lean_ctor_get(v_first_x3f_2666_, 0);
v_store_2982_ = lean_ctor_get(v_val_2981_, 0);
v_memo_2983_ = lean_ctor_get(v_store_2982_, 2);
v_compared_2984_ = lean_ctor_get(v_memo_2983_, 31);
v___x_2985_ = lean_st_ref_get(v_compared_2984_);
v_compared_2986_ = lean_ctor_get(v___y_2980_, 31);
v___x_2987_ = lean_st_ref_swap(v_compared_2986_, v___x_2985_);
lean_dec(v___x_2987_);
v___y_2965_ = v___y_2975_;
v___y_2966_ = v___y_2976_;
v___y_2967_ = v___y_2977_;
v___y_2968_ = v___y_2978_;
v___y_2969_ = v___y_2979_;
v___y_2970_ = v___y_2980_;
goto v___jp_2964_;
}
else
{
v___y_2965_ = v___y_2975_;
v___y_2966_ = v___y_2976_;
v___y_2967_ = v___y_2977_;
v___y_2968_ = v___y_2978_;
v___y_2969_ = v___y_2979_;
v___y_2970_ = v___y_2980_;
goto v___jp_2964_;
}
}
v___jp_2988_:
{
lean_object* v_root_2996_; lean_object* v_workspace_2997_; lean_object* v_memo_2998_; lean_object* v_shared_x3f_2999_; lean_object* v_sharedError_x3f_3000_; uint8_t v_createsControl_3001_; lean_object* v___x_3003_; uint8_t v_isShared_3004_; uint8_t v_isSharedCheck_3023_; 
v_root_2996_ = lean_ctor_get(v___y_2991_, 0);
v_workspace_2997_ = lean_ctor_get(v___y_2991_, 1);
v_memo_2998_ = lean_ctor_get(v___y_2991_, 2);
v_shared_x3f_2999_ = lean_ctor_get(v___y_2991_, 4);
v_sharedError_x3f_3000_ = lean_ctor_get(v___y_2991_, 5);
v_createsControl_3001_ = lean_ctor_get_uint8(v___y_2991_, sizeof(void*)*7);
v_isSharedCheck_3023_ = !lean_is_exclusive(v___y_2991_);
if (v_isSharedCheck_3023_ == 0)
{
lean_object* v_unused_3024_; lean_object* v_unused_3025_; 
v_unused_3024_ = lean_ctor_get(v___y_2991_, 6);
lean_dec(v_unused_3024_);
v_unused_3025_ = lean_ctor_get(v___y_2991_, 3);
lean_dec(v_unused_3025_);
v___x_3003_ = v___y_2991_;
v_isShared_3004_ = v_isSharedCheck_3023_;
goto v_resetjp_3002_;
}
else
{
lean_inc(v_sharedError_x3f_3000_);
lean_inc(v_shared_x3f_2999_);
lean_inc(v_memo_2998_);
lean_inc(v_workspace_2997_);
lean_inc(v_root_2996_);
lean_dec(v___y_2991_);
v___x_3003_ = lean_box(0);
v_isShared_3004_ = v_isSharedCheck_3023_;
goto v_resetjp_3002_;
}
v_resetjp_3002_:
{
uint8_t v_trustHash_3005_; uint8_t v_noBuild_3006_; uint8_t v_heldReader_3007_; lean_object* v___x_3008_; lean_object* v___x_3010_; 
v_trustHash_3005_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 1);
v_noBuild_3006_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 2);
v_heldReader_3007_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 8);
lean_inc_ref(v_lakeEnv_2668_);
v___x_3008_ = l_Lake_Env_serviceImage_x3f(v_lakeEnv_2668_);
lean_inc_ref(v_memo_2998_);
lean_inc_ref(v_root_2996_);
if (v_isShared_3004_ == 0)
{
lean_ctor_set(v___x_3003_, 6, v___y_2995_);
lean_ctor_set(v___x_3003_, 3, v___x_3008_);
v___x_3010_ = v___x_3003_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3022_; 
v_reuseFailAlloc_3022_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3022_, 0, v_root_2996_);
lean_ctor_set(v_reuseFailAlloc_3022_, 1, v_workspace_2997_);
lean_ctor_set(v_reuseFailAlloc_3022_, 2, v_memo_2998_);
lean_ctor_set(v_reuseFailAlloc_3022_, 3, v___x_3008_);
lean_ctor_set(v_reuseFailAlloc_3022_, 4, v_shared_x3f_2999_);
lean_ctor_set(v_reuseFailAlloc_3022_, 5, v_sharedError_x3f_3000_);
lean_ctor_set(v_reuseFailAlloc_3022_, 6, v___y_2995_);
lean_ctor_set_uint8(v_reuseFailAlloc_3022_, sizeof(void*)*7, v_createsControl_3001_);
v___x_3010_ = v_reuseFailAlloc_3022_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
if (v_heldReader_3007_ == 0)
{
if (v_noBuild_3006_ == 0)
{
lean_object* v_buildDir_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v_files_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; 
v_buildDir_3011_ = lean_ctor_get(v___y_2992_, 5);
lean_inc_ref(v_buildDir_3011_);
lean_dec_ref(v___y_2992_);
v___x_3012_ = l_System_FilePath_normalize(v_buildDir_3011_);
v___x_3013_ = l_Lake_joinRelative(v___y_2990_, v___x_3012_);
v___x_3014_ = lean_unsigned_to_nat(1u);
v___x_3015_ = lean_mk_empty_array_with_capacity(v___x_3014_);
lean_inc_ref(v___x_3013_);
v___x_3016_ = lean_array_push(v___x_3015_, v___x_3013_);
v___x_3017_ = l_Lake_openStamps(v___x_3016_);
lean_dec_ref(v___x_3016_);
v_files_3018_ = lean_ctor_get(v_memo_2998_, 0);
v___x_3019_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__16));
v___x_3020_ = l_Lake_joinRelative(v___x_3013_, v___x_3019_);
v___x_3021_ = l_Lake_Usage_FileMemo_carryInto(v_files_3018_, v___x_3020_, v___x_3017_, v_trustHash_3005_);
v___y_2975_ = v___y_2989_;
v___y_2976_ = v_root_2996_;
v___y_2977_ = v___x_3010_;
v___y_2978_ = v___y_2993_;
v___y_2979_ = v___y_2994_;
v___y_2980_ = v_memo_2998_;
goto v___jp_2974_;
}
else
{
lean_dec_ref(v___y_2992_);
lean_dec_ref(v___y_2990_);
v___y_2975_ = v___y_2989_;
v___y_2976_ = v_root_2996_;
v___y_2977_ = v___x_3010_;
v___y_2978_ = v___y_2993_;
v___y_2979_ = v___y_2994_;
v___y_2980_ = v_memo_2998_;
goto v___jp_2974_;
}
}
else
{
lean_dec_ref(v___y_2992_);
lean_dec_ref(v___y_2990_);
v___y_2975_ = v___y_2989_;
v___y_2976_ = v_root_2996_;
v___y_2977_ = v___x_3010_;
v___y_2978_ = v___y_2993_;
v___y_2979_ = v___y_2994_;
v___y_2980_ = v_memo_2998_;
goto v___jp_2974_;
}
}
}
}
v___jp_3026_:
{
lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v_dir_3033_; lean_object* v_config_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; 
v___x_3031_ = lean_unsigned_to_nat(0u);
v___x_3032_ = lean_array_fget_borrowed(v_packages_2672_, v___x_3031_);
v_dir_3033_ = lean_ctor_get(v___x_3032_, 4);
v_config_3034_ = lean_ctor_get(v___x_3032_, 6);
v___x_3035_ = l_Lake_usageStoreCache(v_lakeEnv_2668_, v_lakeCache_2671_);
lean_inc_ref(v_dir_3033_);
v___x_3036_ = l_Lake_Usage_Store_local(v___x_3035_, v_dir_3033_, v_fst_3029_, v_snd_3030_);
lean_inc_ref(v_sysroot_2674_);
v___x_3037_ = lean_io_realpath(v_sysroot_2674_);
if (lean_obj_tag(v___x_3037_) == 0)
{
lean_object* v_a_3038_; lean_object* v___x_3040_; uint8_t v_isShared_3041_; uint8_t v_isSharedCheck_3045_; 
v_a_3038_ = lean_ctor_get(v___x_3037_, 0);
v_isSharedCheck_3045_ = !lean_is_exclusive(v___x_3037_);
if (v_isSharedCheck_3045_ == 0)
{
v___x_3040_ = v___x_3037_;
v_isShared_3041_ = v_isSharedCheck_3045_;
goto v_resetjp_3039_;
}
else
{
lean_inc(v_a_3038_);
lean_dec(v___x_3037_);
v___x_3040_ = lean_box(0);
v_isShared_3041_ = v_isSharedCheck_3045_;
goto v_resetjp_3039_;
}
v_resetjp_3039_:
{
lean_object* v___x_3043_; 
if (v_isShared_3041_ == 0)
{
lean_ctor_set_tag(v___x_3040_, 1);
v___x_3043_ = v___x_3040_;
goto v_reusejp_3042_;
}
else
{
lean_object* v_reuseFailAlloc_3044_; 
v_reuseFailAlloc_3044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3044_, 0, v_a_3038_);
v___x_3043_ = v_reuseFailAlloc_3044_;
goto v_reusejp_3042_;
}
v_reusejp_3042_:
{
lean_inc_ref(v_config_3034_);
lean_inc_ref(v_dir_3033_);
v___y_2989_ = v___y_3027_;
v___y_2990_ = v_dir_3033_;
v___y_2991_ = v___x_3036_;
v___y_2992_ = v_config_3034_;
v___y_2993_ = v___x_3031_;
v___y_2994_ = v___y_3028_;
v___y_2995_ = v___x_3043_;
goto v___jp_2988_;
}
}
}
else
{
lean_object* v___x_3046_; 
lean_dec_ref_known(v___x_3037_, 1);
v___x_3046_ = lean_box(0);
lean_inc_ref(v_config_3034_);
lean_inc_ref(v_dir_3033_);
v___y_2989_ = v___y_3027_;
v___y_2990_ = v_dir_3033_;
v___y_2991_ = v___x_3036_;
v___y_2992_ = v_config_3034_;
v___y_2993_ = v___x_3031_;
v___y_2994_ = v___y_3028_;
v___y_2995_ = v___x_3046_;
goto v___jp_2988_;
}
}
v___jp_3047_:
{
uint8_t v_offline_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v_offline_3050_ = lean_ctor_get_uint8(v_cfg_2664_, sizeof(void*)*6 + 9);
v___x_3051_ = lean_box(0);
v___x_3052_ = l_Lake_Usage_sharedStore_x3f(v_lakeEnv_2668_, v_lakeConfig_2670_, v___x_3051_, v_offline_3050_);
if (lean_obj_tag(v___x_3052_) == 0)
{
lean_object* v_a_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3060_; 
v_a_3053_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3060_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3060_ == 0)
{
v___x_3055_ = v___x_3052_;
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_a_3053_);
lean_dec(v___x_3052_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v___x_3058_; 
if (v_isShared_3056_ == 0)
{
lean_ctor_set_tag(v___x_3055_, 1);
v___x_3058_ = v___x_3055_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v_a_3053_);
v___x_3058_ = v_reuseFailAlloc_3059_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
v___y_3027_ = v_fst_3048_;
v___y_3028_ = v_snd_3049_;
v_fst_3029_ = v___x_3051_;
v_snd_3030_ = v___x_3058_;
goto v___jp_3026_;
}
}
}
else
{
lean_object* v_a_3061_; 
v_a_3061_ = lean_ctor_get(v___x_3052_, 0);
lean_inc(v_a_3061_);
lean_dec_ref_known(v___x_3052_, 1);
v___y_3027_ = v_fst_3048_;
v___y_3028_ = v_snd_3049_;
v_fst_3029_ = v_a_3061_;
v_snd_3030_ = v___x_3051_;
goto v___jp_3026_;
}
}
v___jp_3062_:
{
lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
lean_inc(v_runtimeStamps_x3f_3063_);
lean_inc_ref(v_lean_2676_);
v___x_3064_ = lean_alloc_closure((void*)(l_Lake_measureRuntime___boxed), 4, 3);
lean_closure_set(v___x_3064_, 0, v_lean_2676_);
lean_closure_set(v___x_3064_, 1, v___x_2678_);
lean_closure_set(v___x_3064_, 2, v_runtimeStamps_x3f_3063_);
v___x_3065_ = lean_unsigned_to_nat(9u);
v___x_3066_ = lean_io_as_task(v___x_3064_, v___x_3065_);
v_fst_3048_ = v___x_3066_;
v_snd_3049_ = v_runtimeStamps_x3f_3063_;
goto v___jp_3047_;
}
v___jp_3067_:
{
lean_object* v___x_3068_; 
v___x_3068_ = lean_box(0);
v_runtimeStamps_x3f_3063_ = v___x_3068_;
goto v___jp_3062_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___boxed(lean_object* v_ws_3093_, lean_object* v_cfg_3094_, lean_object* v_plants_3095_, lean_object* v_first_x3f_3096_, lean_object* v_a_3097_){
_start:
{
lean_object* v_res_3098_; 
v_res_3098_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext(v_ws_3093_, v_cfg_3094_, v_plants_3095_, v_first_x3f_3096_);
lean_dec_ref(v_cfg_3094_);
return v_res_3098_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants(lean_object* v_ws_3100_){
_start:
{
lean_object* v_lakeEnv_3102_; lean_object* v_lakeCache_3103_; lean_object* v___f_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; 
v_lakeEnv_3102_ = lean_ctor_get(v_ws_3100_, 0);
v_lakeCache_3103_ = lean_ctor_get(v_ws_3100_, 2);
v___f_3104_ = ((lean_object*)(l_Lake_Workspace_readPlants___closed__0));
v___x_3105_ = l_Lake_usageStoreCache(v_lakeEnv_3102_, v_lakeCache_3103_);
v___x_3106_ = l_Lake_Usage_Store_localRoot(v___x_3105_);
v___x_3107_ = l_Lake_Usage_readPlants(v___x_3106_, v___f_3104_);
return v___x_3107_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants___boxed(lean_object* v_ws_3108_, lean_object* v_a_3109_){
_start:
{
lean_object* v_res_3110_; 
v_res_3110_ = l_Lake_Workspace_readPlants(v_ws_3108_);
lean_dec_ref(v_ws_3108_);
return v_res_3110_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote(lean_object* v_root_3114_, lean_object* v_file_3115_){
_start:
{
lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3116_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0));
v___x_3117_ = lean_string_append(v___x_3116_, v_root_3114_);
v___x_3118_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__1));
v___x_3119_ = lean_string_append(v___x_3117_, v___x_3118_);
v___x_3120_ = lean_string_append(v___x_3119_, v_file_3115_);
v___x_3121_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__2));
v___x_3122_ = lean_string_append(v___x_3120_, v___x_3121_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___boxed(lean_object* v_root_3123_, lean_object* v_file_3124_){
_start:
{
lean_object* v_res_3125_; 
v_res_3125_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_root_3123_, v_file_3124_);
lean_dec_ref(v_file_3124_);
lean_dec_ref(v_root_3123_);
return v_res_3125_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote(lean_object* v_root_3131_, lean_object* v_file_3132_, lean_object* v_why_3133_){
_start:
{
lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3134_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0));
v___x_3135_ = lean_string_append(v___x_3134_, v_root_3131_);
v___x_3136_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__0));
v___x_3137_ = lean_string_append(v___x_3135_, v___x_3136_);
v___x_3138_ = lean_string_append(v___x_3137_, v_file_3132_);
v___x_3139_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3140_ = lean_string_append(v___x_3138_, v___x_3139_);
v___x_3141_ = lean_string_append(v___x_3140_, v_why_3133_);
v___x_3142_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1));
v___x_3143_ = lean_string_append(v___x_3141_, v___x_3142_);
v___x_3144_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2));
v___x_3145_ = l_Lake_joinRelative(v_root_3131_, v___x_3144_);
v___x_3146_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3));
v___x_3147_ = l_Lake_joinRelative(v___x_3145_, v___x_3146_);
v___x_3148_ = lean_string_append(v___x_3143_, v___x_3147_);
lean_dec_ref(v___x_3147_);
v___x_3149_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4));
v___x_3150_ = lean_string_append(v___x_3148_, v___x_3149_);
return v___x_3150_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___boxed(lean_object* v_root_3151_, lean_object* v_file_3152_, lean_object* v_why_3153_){
_start:
{
lean_object* v_res_3154_; 
v_res_3154_ = l___private_Lake_Build_Run_0__Lake_unadmittedNote(v_root_3151_, v_file_3152_, v_why_3153_);
lean_dec_ref(v_why_3153_);
lean_dec_ref(v_file_3152_);
return v_res_3154_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(lean_object* v_info_3157_){
_start:
{
lean_object* v___x_3159_; 
v___x_3159_ = l_Lake_computeTextFileHash(v_info_3157_);
if (lean_obj_tag(v___x_3159_) == 0)
{
lean_object* v_a_3160_; lean_object* v___x_3161_; 
v_a_3160_ = lean_ctor_get(v___x_3159_, 0);
lean_inc(v_a_3160_);
lean_dec_ref_known(v___x_3159_, 1);
v___x_3161_ = lean_io_metadata(v_info_3157_);
if (lean_obj_tag(v___x_3161_) == 0)
{
lean_object* v_a_3162_; lean_object* v___x_3164_; uint8_t v_isShared_3165_; uint8_t v_isSharedCheck_3175_; 
v_a_3162_ = lean_ctor_get(v___x_3161_, 0);
v_isSharedCheck_3175_ = !lean_is_exclusive(v___x_3161_);
if (v_isSharedCheck_3175_ == 0)
{
v___x_3164_ = v___x_3161_;
v_isShared_3165_ = v_isSharedCheck_3175_;
goto v_resetjp_3163_;
}
else
{
lean_inc(v_a_3162_);
lean_dec(v___x_3161_);
v___x_3164_ = lean_box(0);
v_isShared_3165_ = v_isSharedCheck_3175_;
goto v_resetjp_3163_;
}
v_resetjp_3163_:
{
lean_object* v_modified_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; uint8_t v___x_3169_; lean_object* v___x_3170_; uint64_t v___x_3171_; lean_object* v___x_3173_; 
v_modified_3166_ = lean_ctor_get(v_a_3162_, 1);
lean_inc_ref(v_modified_3166_);
lean_dec(v_a_3162_);
v___x_3167_ = ((lean_object*)(l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___closed__0));
v___x_3168_ = lean_box(0);
v___x_3169_ = 0;
v___x_3170_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_3170_, 0, v_info_3157_);
lean_ctor_set(v___x_3170_, 1, v___x_3167_);
lean_ctor_set(v___x_3170_, 2, v___x_3168_);
lean_ctor_set(v___x_3170_, 3, v___x_3168_);
lean_ctor_set(v___x_3170_, 4, v_modified_3166_);
lean_ctor_set_uint8(v___x_3170_, sizeof(void*)*5 + 8, v___x_3169_);
v___x_3171_ = lean_unbox_uint64(v_a_3160_);
lean_dec(v_a_3160_);
lean_ctor_set_uint64(v___x_3170_, sizeof(void*)*5, v___x_3171_);
if (v_isShared_3165_ == 0)
{
lean_ctor_set(v___x_3164_, 0, v___x_3170_);
v___x_3173_ = v___x_3164_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v___x_3170_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
return v___x_3173_;
}
}
}
else
{
lean_object* v_a_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3183_; 
lean_dec(v_a_3160_);
lean_dec_ref(v_info_3157_);
v_a_3176_ = lean_ctor_get(v___x_3161_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3161_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3178_ = v___x_3161_;
v_isShared_3179_ = v_isSharedCheck_3183_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_a_3176_);
lean_dec(v___x_3161_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3183_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
lean_object* v___x_3181_; 
if (v_isShared_3179_ == 0)
{
v___x_3181_ = v___x_3178_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_a_3176_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
}
else
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3191_; 
lean_dec_ref(v_info_3157_);
v_a_3184_ = lean_ctor_get(v___x_3159_, 0);
v_isSharedCheck_3191_ = !lean_is_exclusive(v___x_3159_);
if (v_isSharedCheck_3191_ == 0)
{
v___x_3186_ = v___x_3159_;
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3159_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3189_; 
if (v_isShared_3187_ == 0)
{
v___x_3189_ = v___x_3186_;
goto v_reusejp_3188_;
}
else
{
lean_object* v_reuseFailAlloc_3190_; 
v_reuseFailAlloc_3190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3190_, 0, v_a_3184_);
v___x_3189_ = v_reuseFailAlloc_3190_;
goto v_reusejp_3188_;
}
v_reusejp_3188_:
{
return v___x_3189_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___boxed(lean_object* v_info_3192_, lean_object* v_a_3193_){
_start:
{
lean_object* v_res_3194_; 
v_res_3194_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v_info_3192_);
return v_res_3194_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(lean_object* v___x_3197_, lean_object* v_as_3198_, size_t v_sz_3199_, size_t v_i_3200_, lean_object* v_b_3201_){
_start:
{
lean_object* v_a_3204_; uint8_t v___x_3208_; 
v___x_3208_ = lean_usize_dec_lt(v_i_3200_, v_sz_3199_);
if (v___x_3208_ == 0)
{
lean_dec_ref(v___x_3197_);
return v_b_3201_;
}
else
{
lean_object* v_snd_3209_; lean_object* v___x_3211_; uint8_t v_isShared_3212_; uint8_t v_isSharedCheck_3232_; 
v_snd_3209_ = lean_ctor_get(v_b_3201_, 1);
v_isSharedCheck_3232_ = !lean_is_exclusive(v_b_3201_);
if (v_isSharedCheck_3232_ == 0)
{
lean_object* v_unused_3233_; 
v_unused_3233_ = lean_ctor_get(v_b_3201_, 0);
lean_dec(v_unused_3233_);
v___x_3211_ = v_b_3201_;
v_isShared_3212_ = v_isSharedCheck_3232_;
goto v_resetjp_3210_;
}
else
{
lean_inc(v_snd_3209_);
lean_dec(v_b_3201_);
v___x_3211_ = lean_box(0);
v_isShared_3212_ = v_isSharedCheck_3232_;
goto v_resetjp_3210_;
}
v_resetjp_3210_:
{
lean_object* v___x_3213_; lean_object* v_a_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; 
v___x_3213_ = lean_box(0);
v_a_3214_ = lean_array_uget_borrowed(v_as_3198_, v_i_3200_);
v___x_3215_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3));
lean_inc_ref(v___x_3197_);
v___x_3216_ = l_Lake_joinRelative(v___x_3197_, v___x_3215_);
lean_inc(v_a_3214_);
v___x_3217_ = l_Lake_joinRelative(v___x_3216_, v_a_3214_);
v___x_3218_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v___x_3217_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_a_3219_; lean_object* v___x_3220_; lean_object* v___x_3222_; 
v_a_3219_ = lean_ctor_get(v___x_3218_, 0);
lean_inc(v_a_3219_);
lean_dec_ref_known(v___x_3218_, 1);
v___x_3220_ = l_Lake_BuildTrace_mix(v_snd_3209_, v_a_3219_);
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 1, v___x_3220_);
lean_ctor_set(v___x_3211_, 0, v___x_3213_);
v___x_3222_ = v___x_3211_;
goto v_reusejp_3221_;
}
else
{
lean_object* v_reuseFailAlloc_3223_; 
v_reuseFailAlloc_3223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3223_, 0, v___x_3213_);
lean_ctor_set(v_reuseFailAlloc_3223_, 1, v___x_3220_);
v___x_3222_ = v_reuseFailAlloc_3223_;
goto v_reusejp_3221_;
}
v_reusejp_3221_:
{
v_a_3204_ = v___x_3222_;
goto v___jp_3203_;
}
}
else
{
lean_object* v_a_3224_; 
v_a_3224_ = lean_ctor_get(v___x_3218_, 0);
lean_inc(v_a_3224_);
lean_dec_ref_known(v___x_3218_, 1);
if (lean_obj_tag(v_a_3224_) == 11)
{
lean_object* v___x_3226_; 
lean_dec_ref_known(v_a_3224_, 2);
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 0, v___x_3213_);
v___x_3226_ = v___x_3211_;
goto v_reusejp_3225_;
}
else
{
lean_object* v_reuseFailAlloc_3227_; 
v_reuseFailAlloc_3227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3227_, 0, v___x_3213_);
lean_ctor_set(v_reuseFailAlloc_3227_, 1, v_snd_3209_);
v___x_3226_ = v_reuseFailAlloc_3227_;
goto v_reusejp_3225_;
}
v_reusejp_3225_:
{
v_a_3204_ = v___x_3226_;
goto v___jp_3203_;
}
}
else
{
lean_object* v___x_3228_; lean_object* v___x_3230_; 
lean_dec(v_a_3224_);
lean_dec_ref(v___x_3197_);
v___x_3228_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0));
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 0, v___x_3228_);
v___x_3230_ = v___x_3211_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v___x_3228_);
lean_ctor_set(v_reuseFailAlloc_3231_, 1, v_snd_3209_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
}
}
}
v___jp_3203_:
{
size_t v___x_3205_; size_t v___x_3206_; 
v___x_3205_ = ((size_t)1ULL);
v___x_3206_ = lean_usize_add(v_i_3200_, v___x_3205_);
v_i_3200_ = v___x_3206_;
v_b_3201_ = v_a_3204_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___boxed(lean_object* v___x_3234_, lean_object* v_as_3235_, lean_object* v_sz_3236_, lean_object* v_i_3237_, lean_object* v_b_3238_, lean_object* v___y_3239_){
_start:
{
size_t v_sz_boxed_3240_; size_t v_i_boxed_3241_; lean_object* v_res_3242_; 
v_sz_boxed_3240_ = lean_unbox_usize(v_sz_3236_);
lean_dec(v_sz_3236_);
v_i_boxed_3241_ = lean_unbox_usize(v_i_3237_);
lean_dec(v_i_3237_);
v_res_3242_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_3234_, v_as_3235_, v_sz_boxed_3240_, v_i_boxed_3241_, v_b_3238_);
lean_dec_ref(v_as_3235_);
return v_res_3242_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2(void){
_start:
{
lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1));
v___x_3246_ = l_Lake_BuildTrace_nil(v___x_3245_);
return v___x_3246_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8(void){
_start:
{
lean_object* v___x_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
v___x_3261_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2);
v___x_3262_ = lean_box(0);
v___x_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3263_, 0, v___x_3262_);
lean_ctor_set(v___x_3263_, 1, v___x_3261_);
return v___x_3263_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9(void){
_start:
{
lean_object* v___x_3264_; size_t v_sz_3265_; 
v___x_3264_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v_sz_3265_ = lean_array_size(v___x_3264_);
return v_sz_3265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(size_t v_sz_3266_, size_t v_i_3267_, lean_object* v_bs_3268_){
_start:
{
uint8_t v___x_3270_; 
v___x_3270_ = lean_usize_dec_lt(v_i_3267_, v_sz_3266_);
if (v___x_3270_ == 0)
{
return v_bs_3268_;
}
else
{
lean_object* v_v_3271_; lean_object* v_config_3272_; lean_object* v_dir_3273_; uint8_t v_bootstrap_3274_; lean_object* v_buildDir_3275_; lean_object* v___x_3276_; lean_object* v_bs_x27_3277_; lean_object* v_val_3279_; 
v_v_3271_ = lean_array_uget_borrowed(v_bs_3268_, v_i_3267_);
v_config_3272_ = lean_ctor_get(v_v_3271_, 6);
v_dir_3273_ = lean_ctor_get(v_v_3271_, 4);
lean_inc_ref(v_dir_3273_);
v_bootstrap_3274_ = lean_ctor_get_uint8(v_config_3272_, sizeof(void*)*28);
v_buildDir_3275_ = lean_ctor_get(v_config_3272_, 5);
lean_inc_ref(v_buildDir_3275_);
v___x_3276_ = lean_unsigned_to_nat(0u);
v_bs_x27_3277_ = lean_array_uset(v_bs_3268_, v_i_3267_, v___x_3276_);
if (v_bootstrap_3274_ == 0)
{
lean_object* v___x_3284_; 
lean_dec_ref(v_buildDir_3275_);
lean_dec_ref(v_dir_3273_);
v___x_3284_ = lean_box(0);
v_val_3279_ = v___x_3284_;
goto v___jp_3278_;
}
else
{
lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; size_t v_sz_3291_; size_t v___x_3292_; lean_object* v___x_3293_; lean_object* v_fst_3294_; 
v___x_3285_ = l_System_FilePath_normalize(v_buildDir_3275_);
v___x_3286_ = l_Lake_joinRelative(v_dir_3273_, v___x_3285_);
v___x_3287_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0));
v___x_3288_ = l_Lake_joinRelative(v___x_3286_, v___x_3287_);
v___x_3289_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v___x_3290_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8);
v_sz_3291_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9);
v___x_3292_ = ((size_t)0ULL);
lean_inc_ref(v___x_3288_);
v___x_3293_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_3288_, v___x_3289_, v_sz_3291_, v___x_3292_, v___x_3290_);
v_fst_3294_ = lean_ctor_get(v___x_3293_, 0);
if (lean_obj_tag(v_fst_3294_) == 0)
{
lean_object* v_snd_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3303_; 
v_snd_3295_ = lean_ctor_get(v___x_3293_, 1);
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3293_);
if (v_isSharedCheck_3303_ == 0)
{
lean_object* v_unused_3304_; 
v_unused_3304_ = lean_ctor_get(v___x_3293_, 0);
lean_dec(v_unused_3304_);
v___x_3297_ = v___x_3293_;
v_isShared_3298_ = v_isSharedCheck_3303_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_snd_3295_);
lean_dec(v___x_3293_);
v___x_3297_ = lean_box(0);
v_isShared_3298_ = v_isSharedCheck_3303_;
goto v_resetjp_3296_;
}
v_resetjp_3296_:
{
lean_object* v___x_3300_; 
if (v_isShared_3298_ == 0)
{
lean_ctor_set(v___x_3297_, 0, v___x_3288_);
v___x_3300_ = v___x_3297_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v___x_3288_);
lean_ctor_set(v_reuseFailAlloc_3302_, 1, v_snd_3295_);
v___x_3300_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
lean_object* v___x_3301_; 
v___x_3301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3301_, 0, v___x_3300_);
v_val_3279_ = v___x_3301_;
goto v___jp_3278_;
}
}
}
else
{
lean_object* v_val_3305_; 
lean_inc_ref(v_fst_3294_);
lean_dec_ref(v___x_3293_);
lean_dec_ref(v___x_3288_);
v_val_3305_ = lean_ctor_get(v_fst_3294_, 0);
lean_inc(v_val_3305_);
lean_dec_ref_known(v_fst_3294_, 1);
v_val_3279_ = v_val_3305_;
goto v___jp_3278_;
}
}
v___jp_3278_:
{
size_t v___x_3280_; size_t v___x_3281_; lean_object* v___x_3282_; 
v___x_3280_ = ((size_t)1ULL);
v___x_3281_ = lean_usize_add(v_i_3267_, v___x_3280_);
v___x_3282_ = lean_array_uset(v_bs_x27_3277_, v_i_3267_, v_val_3279_);
v_i_3267_ = v___x_3281_;
v_bs_3268_ = v___x_3282_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___boxed(lean_object* v_sz_3306_, lean_object* v_i_3307_, lean_object* v_bs_3308_, lean_object* v___y_3309_){
_start:
{
size_t v_sz_boxed_3310_; size_t v_i_boxed_3311_; lean_object* v_res_3312_; 
v_sz_boxed_3310_ = lean_unbox_usize(v_sz_3306_);
lean_dec(v_sz_3306_);
v_i_boxed_3311_ = lean_unbox_usize(v_i_3307_);
lean_dec(v_i_3307_);
v_res_3312_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_boxed_3310_, v_i_boxed_3311_, v_bs_3308_);
return v_res_3312_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1(void){
_start:
{
lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; 
v___x_3319_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8);
v___x_3320_ = lean_unsigned_to_nat(0u);
v___x_3321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3321_, 0, v___x_3320_);
lean_ctor_set(v___x_3321_, 1, v___x_3319_);
return v___x_3321_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3(void){
_start:
{
lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; 
v___x_3323_ = l_Lean_versionStringCore;
v___x_3324_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2));
v___x_3325_ = lean_string_append(v___x_3324_, v___x_3323_);
return v___x_3325_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5(void){
_start:
{
lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; 
v___x_3327_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4));
v___x_3328_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3);
v___x_3329_ = lean_string_append(v___x_3328_, v___x_3327_);
return v___x_3329_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6(void){
_start:
{
lean_object* v___x_3330_; lean_object* v___x_3331_; 
v___x_3330_ = lean_unsigned_to_nat(0u);
v___x_3331_ = lean_nat_to_int(v___x_3330_);
return v___x_3331_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7(void){
_start:
{
uint32_t v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v___x_3332_ = 0;
v___x_3333_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6);
v___x_3334_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3334_, 0, v___x_3333_);
lean_ctor_set_uint32(v___x_3334_, sizeof(void*)*1, v___x_3332_);
return v___x_3334_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8(void){
_start:
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
v___x_3335_ = lean_box(0);
v___x_3336_ = lean_unsigned_to_nat(16u);
v___x_3337_ = lean_mk_array(v___x_3336_, v___x_3335_);
return v___x_3337_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9(void){
_start:
{
lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; 
v___x_3338_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8);
v___x_3339_ = lean_unsigned_to_nat(0u);
v___x_3340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3340_, 0, v___x_3339_);
lean_ctor_set(v___x_3340_, 1, v___x_3338_);
return v___x_3340_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext(lean_object* v_ws_3346_, lean_object* v_plants_3347_, lean_object* v_cfg_3348_, lean_object* v_jobs_3349_, lean_object* v_cancelTk_x3f_3350_, lean_object* v_moduleTimes_x3f_3351_, lean_object* v_presence_3352_, lean_object* v_remoteStats_3353_, lean_object* v_first_x3f_3354_){
_start:
{
lean_object* v___x_3356_; lean_object* v_lakeEnv_3357_; lean_object* v_packages_3358_; lean_object* v_lean_3359_; uint8_t v_usageKeepOff_3360_; uint8_t v_usageEntriesOff_3361_; lean_object* v_start_3362_; lean_object* v_manifest_3363_; uint8_t v___y_3365_; uint8_t v___y_3366_; uint8_t v___y_3367_; uint8_t v___y_3368_; lean_object* v___y_3369_; uint8_t v___y_3370_; lean_object* v___y_3371_; lean_object* v___y_3372_; uint8_t v___y_3373_; lean_object* v___y_3374_; lean_object* v___y_3375_; uint8_t v___y_3376_; uint8_t v___y_3377_; uint8_t v___y_3378_; lean_object* v___y_3379_; uint8_t v___y_3380_; lean_object* v_val_3381_; uint8_t v___y_3414_; uint8_t v___y_3415_; uint8_t v___y_3416_; uint8_t v___y_3417_; lean_object* v___y_3418_; uint8_t v___y_3419_; lean_object* v___y_3420_; lean_object* v___y_3421_; uint8_t v___y_3422_; lean_object* v___y_3423_; lean_object* v___y_3424_; uint8_t v___y_3425_; uint8_t v___y_3426_; uint8_t v___y_3427_; lean_object* v___y_3428_; uint8_t v___y_3429_; lean_object* v_val_3432_; lean_object* v___y_3468_; lean_object* v_val_3485_; 
lean_inc(v_first_x3f_3354_);
lean_inc_ref(v_ws_3346_);
v___x_3356_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext(v_ws_3346_, v_cfg_3348_, v_plants_3347_, v_first_x3f_3354_);
v_lakeEnv_3357_ = lean_ctor_get(v_ws_3346_, 0);
v_packages_3358_ = lean_ctor_get(v_ws_3346_, 4);
v_lean_3359_ = lean_ctor_get(v_lakeEnv_3357_, 1);
v_usageKeepOff_3360_ = lean_ctor_get_uint8(v_lakeEnv_3357_, sizeof(void*)*30 + 3);
v_usageEntriesOff_3361_ = lean_ctor_get_uint8(v_lakeEnv_3357_, sizeof(void*)*30 + 4);
v_start_3362_ = lean_ctor_get(v___x_3356_, 1);
v_manifest_3363_ = lean_ctor_get(v___x_3356_, 15);
if (lean_obj_tag(v_start_3362_) == 0)
{
lean_dec(v_first_x3f_3354_);
goto v___jp_3481_;
}
else
{
lean_object* v_val_3489_; 
v_val_3489_ = lean_ctor_get(v_start_3362_, 0);
if (lean_obj_tag(v_val_3489_) == 0)
{
lean_object* v_a_3490_; lean_object* v_sysroot_3491_; lean_object* v_fst_3492_; lean_object* v_snd_3493_; lean_object* v___x_3494_; 
v_a_3490_ = lean_ctor_get(v_val_3489_, 0);
v_sysroot_3491_ = lean_ctor_get(v_lean_3359_, 0);
v_fst_3492_ = lean_ctor_get(v_a_3490_, 0);
v_snd_3493_ = lean_ctor_get(v_a_3490_, 1);
lean_inc_ref(v_sysroot_3491_);
v___x_3494_ = l___private_Lake_Build_Run_0__Lake_unadmittedNote(v_sysroot_3491_, v_fst_3492_, v_snd_3493_);
v_val_3485_ = v___x_3494_;
goto v___jp_3484_;
}
else
{
lean_object* v_a_3495_; lean_object* v_rehashed_x3f_3496_; 
v_a_3495_ = lean_ctor_get(v_val_3489_, 0);
v_rehashed_x3f_3496_ = lean_ctor_get(v_a_3495_, 5);
if (lean_obj_tag(v_rehashed_x3f_3496_) == 0)
{
lean_dec(v_first_x3f_3354_);
goto v___jp_3481_;
}
else
{
lean_object* v_sysroot_3497_; lean_object* v_val_3498_; lean_object* v___x_3499_; 
v_sysroot_3497_ = lean_ctor_get(v_lean_3359_, 0);
v_val_3498_ = lean_ctor_get(v_rehashed_x3f_3496_, 0);
v___x_3499_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_sysroot_3497_, v_val_3498_);
v_val_3485_ = v___x_3499_;
goto v___jp_3484_;
}
}
}
v___jp_3364_:
{
lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; uint8_t v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; size_t v_sz_3400_; size_t v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; uint64_t v___x_3405_; uint64_t v___x_3406_; uint64_t v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; 
v___x_3382_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0);
v___x_3383_ = l_Std_Mutex_new___redArg(v___x_3382_);
v___x_3384_ = lean_box(0);
v___x_3385_ = 0;
v___x_3386_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_3387_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0));
v___x_3388_ = lean_st_mk_ref(v___x_3387_);
v___x_3389_ = l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f();
v___x_3390_ = l_Std_Mutex_new___redArg(v___x_3382_);
v___x_3391_ = l_Std_Mutex_new___redArg(v___x_3382_);
v___x_3392_ = lean_box(1);
v___x_3393_ = l_Std_Mutex_new___redArg(v___x_3392_);
v___x_3394_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1);
v___x_3395_ = l_Std_Mutex_new___redArg(v___x_3394_);
v___x_3396_ = lean_st_mk_ref(v_remoteStats_3353_);
v___x_3397_ = l_Std_Mutex_new___redArg(v___x_3384_);
v___x_3398_ = l_Std_Mutex_new___redArg(v_presence_3352_);
lean_inc_ref(v_lean_3359_);
v___x_3399_ = l_Lake_toolchainTraces(v_lean_3359_, v_manifest_3363_);
v_sz_3400_ = lean_array_size(v_packages_3358_);
v___x_3401_ = ((size_t)0ULL);
lean_inc_ref(v_packages_3358_);
v___x_3402_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_3400_, v___x_3401_, v_packages_3358_);
v___x_3403_ = lean_alloc_ctor(0, 6, 10);
lean_ctor_set(v___x_3403_, 0, v___y_3371_);
lean_ctor_set(v___x_3403_, 1, v___y_3379_);
lean_ctor_set(v___x_3403_, 2, v___y_3375_);
lean_ctor_set(v___x_3403_, 3, v___y_3369_);
lean_ctor_set(v___x_3403_, 4, v___y_3374_);
lean_ctor_set(v___x_3403_, 5, v___y_3372_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6, v___y_3378_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 1, v___y_3380_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 2, v___y_3367_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 3, v___y_3370_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 4, v___y_3376_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 5, v___y_3368_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 6, v___y_3373_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 7, v___y_3366_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 8, v___y_3377_);
lean_ctor_set_uint8(v___x_3403_, sizeof(void*)*6 + 9, v___y_3365_);
lean_inc_ref(v_lakeEnv_3357_);
v___x_3404_ = l_Lake_Env_toolchainStamp(v_lakeEnv_3357_);
v___x_3405_ = l_Lake_Hash_nil;
v___x_3406_ = lean_string_hash(v___x_3404_);
v___x_3407_ = lean_uint64_mix_hash(v___x_3405_, v___x_3406_);
v___x_3408_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5);
v___x_3409_ = lean_string_append(v___x_3408_, v___x_3404_);
lean_dec_ref(v___x_3404_);
v___x_3410_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7);
v___x_3411_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_3411_, 0, v___x_3409_);
lean_ctor_set(v___x_3411_, 1, v___x_3386_);
lean_ctor_set(v___x_3411_, 2, v___x_3384_);
lean_ctor_set(v___x_3411_, 3, v___x_3384_);
lean_ctor_set(v___x_3411_, 4, v___x_3410_);
lean_ctor_set_uint8(v___x_3411_, sizeof(void*)*5 + 8, v___x_3385_);
lean_ctor_set_uint64(v___x_3411_, sizeof(void*)*5, v___x_3407_);
v___x_3412_ = lean_alloc_ctor(0, 23, 0);
lean_ctor_set(v___x_3412_, 0, v___x_3403_);
lean_ctor_set(v___x_3412_, 1, v_ws_3346_);
lean_ctor_set(v___x_3412_, 2, v___x_3411_);
lean_ctor_set(v___x_3412_, 3, v___x_3399_);
lean_ctor_set(v___x_3412_, 4, v___x_3402_);
lean_ctor_set(v___x_3412_, 5, v_jobs_3349_);
lean_ctor_set(v___x_3412_, 6, v___x_3388_);
lean_ctor_set(v___x_3412_, 7, v___x_3396_);
lean_ctor_set(v___x_3412_, 8, v___x_3384_);
lean_ctor_set(v___x_3412_, 9, v___x_3384_);
lean_ctor_set(v___x_3412_, 10, v___x_3397_);
lean_ctor_set(v___x_3412_, 11, v___x_3398_);
lean_ctor_set(v___x_3412_, 12, v_val_3381_);
lean_ctor_set(v___x_3412_, 13, v_cancelTk_x3f_3350_);
lean_ctor_set(v___x_3412_, 14, v___x_3394_);
lean_ctor_set(v___x_3412_, 15, v_moduleTimes_x3f_3351_);
lean_ctor_set(v___x_3412_, 16, v___x_3383_);
lean_ctor_set(v___x_3412_, 17, v___x_3389_);
lean_ctor_set(v___x_3412_, 18, v___x_3356_);
lean_ctor_set(v___x_3412_, 19, v___x_3390_);
lean_ctor_set(v___x_3412_, 20, v___x_3391_);
lean_ctor_set(v___x_3412_, 21, v___x_3393_);
lean_ctor_set(v___x_3412_, 22, v___x_3395_);
return v___x_3412_;
}
v___jp_3413_:
{
lean_object* v___x_3430_; 
v___x_3430_ = lean_box(0);
v___y_3365_ = v___y_3414_;
v___y_3366_ = v___y_3415_;
v___y_3367_ = v___y_3416_;
v___y_3368_ = v___y_3417_;
v___y_3369_ = v___y_3418_;
v___y_3370_ = v___y_3419_;
v___y_3371_ = v___y_3420_;
v___y_3372_ = v___y_3421_;
v___y_3373_ = v___y_3422_;
v___y_3374_ = v___y_3423_;
v___y_3375_ = v___y_3424_;
v___y_3376_ = v___y_3425_;
v___y_3377_ = v___y_3426_;
v___y_3378_ = v___y_3427_;
v___y_3379_ = v___y_3428_;
v___y_3380_ = v___y_3429_;
v_val_3381_ = v___x_3430_;
goto v___jp_3364_;
}
v___jp_3431_:
{
lean_object* v_outputsFile_x3f_3433_; 
v_outputsFile_x3f_3433_ = lean_ctor_get(v_cfg_3348_, 1);
lean_inc(v_outputsFile_x3f_3433_);
if (lean_obj_tag(v_outputsFile_x3f_3433_) == 0)
{
lean_object* v_toLogConfig_3434_; uint8_t v_oldMode_3435_; uint8_t v_trustHash_3436_; uint8_t v_noBuild_3437_; uint8_t v_noRestore_3438_; uint8_t v_failFast_3439_; uint8_t v_verbosity_3440_; uint8_t v_showSuccess_3441_; lean_object* v_outputsIdx_3442_; lean_object* v_leanOptOverrides_3443_; uint8_t v_forgetContext_3444_; uint8_t v_heldReader_3445_; uint8_t v_offline_3446_; lean_object* v_auditGather_x3f_3447_; 
v_toLogConfig_3434_ = lean_ctor_get(v_cfg_3348_, 0);
lean_inc_ref(v_toLogConfig_3434_);
v_oldMode_3435_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6);
v_trustHash_3436_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 1);
v_noBuild_3437_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 2);
v_noRestore_3438_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 3);
v_failFast_3439_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 4);
v_verbosity_3440_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 5);
v_showSuccess_3441_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 6);
v_outputsIdx_3442_ = lean_ctor_get(v_cfg_3348_, 2);
lean_inc(v_outputsIdx_3442_);
v_leanOptOverrides_3443_ = lean_ctor_get(v_cfg_3348_, 3);
lean_inc(v_leanOptOverrides_3443_);
v_forgetContext_3444_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 7);
v_heldReader_3445_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 8);
v_offline_3446_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 9);
v_auditGather_x3f_3447_ = lean_ctor_get(v_cfg_3348_, 5);
lean_inc(v_auditGather_x3f_3447_);
lean_dec_ref(v_cfg_3348_);
v___y_3414_ = v_offline_3446_;
v___y_3415_ = v_forgetContext_3444_;
v___y_3416_ = v_noBuild_3437_;
v___y_3417_ = v_verbosity_3440_;
v___y_3418_ = v_leanOptOverrides_3443_;
v___y_3419_ = v_noRestore_3438_;
v___y_3420_ = v_toLogConfig_3434_;
v___y_3421_ = v_auditGather_x3f_3447_;
v___y_3422_ = v_showSuccess_3441_;
v___y_3423_ = v_val_3432_;
v___y_3424_ = v_outputsIdx_3442_;
v___y_3425_ = v_failFast_3439_;
v___y_3426_ = v_heldReader_3445_;
v___y_3427_ = v_oldMode_3435_;
v___y_3428_ = v_outputsFile_x3f_3433_;
v___y_3429_ = v_trustHash_3436_;
goto v___jp_3413_;
}
else
{
lean_object* v_toLogConfig_3448_; uint8_t v_oldMode_3449_; uint8_t v_trustHash_3450_; uint8_t v_noBuild_3451_; uint8_t v_noRestore_3452_; uint8_t v_failFast_3453_; uint8_t v_verbosity_3454_; uint8_t v_showSuccess_3455_; lean_object* v_outputsIdx_3456_; lean_object* v_leanOptOverrides_3457_; uint8_t v_forgetContext_3458_; uint8_t v_heldReader_3459_; uint8_t v_offline_3460_; lean_object* v_auditGather_x3f_3461_; lean_object* v___x_3462_; uint8_t v___x_3463_; 
v_toLogConfig_3448_ = lean_ctor_get(v_cfg_3348_, 0);
lean_inc_ref(v_toLogConfig_3448_);
v_oldMode_3449_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6);
v_trustHash_3450_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 1);
v_noBuild_3451_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 2);
v_noRestore_3452_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 3);
v_failFast_3453_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 4);
v_verbosity_3454_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 5);
v_showSuccess_3455_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 6);
v_outputsIdx_3456_ = lean_ctor_get(v_cfg_3348_, 2);
lean_inc(v_outputsIdx_3456_);
v_leanOptOverrides_3457_ = lean_ctor_get(v_cfg_3348_, 3);
lean_inc(v_leanOptOverrides_3457_);
v_forgetContext_3458_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 7);
v_heldReader_3459_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 8);
v_offline_3460_ = lean_ctor_get_uint8(v_cfg_3348_, sizeof(void*)*6 + 9);
v_auditGather_x3f_3461_ = lean_ctor_get(v_cfg_3348_, 5);
lean_inc(v_auditGather_x3f_3461_);
lean_dec_ref(v_cfg_3348_);
v___x_3462_ = lean_array_get_size(v_packages_3358_);
v___x_3463_ = lean_nat_dec_lt(v_outputsIdx_3456_, v___x_3462_);
if (v___x_3463_ == 0)
{
v___y_3414_ = v_offline_3460_;
v___y_3415_ = v_forgetContext_3458_;
v___y_3416_ = v_noBuild_3451_;
v___y_3417_ = v_verbosity_3454_;
v___y_3418_ = v_leanOptOverrides_3457_;
v___y_3419_ = v_noRestore_3452_;
v___y_3420_ = v_toLogConfig_3448_;
v___y_3421_ = v_auditGather_x3f_3461_;
v___y_3422_ = v_showSuccess_3455_;
v___y_3423_ = v_val_3432_;
v___y_3424_ = v_outputsIdx_3456_;
v___y_3425_ = v_failFast_3453_;
v___y_3426_ = v_heldReader_3459_;
v___y_3427_ = v_oldMode_3449_;
v___y_3428_ = v_outputsFile_x3f_3433_;
v___y_3429_ = v_trustHash_3450_;
goto v___jp_3413_;
}
else
{
lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; 
v___x_3464_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9);
v___x_3465_ = lean_st_mk_ref(v___x_3464_);
v___x_3466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3465_);
v___y_3365_ = v_offline_3460_;
v___y_3366_ = v_forgetContext_3458_;
v___y_3367_ = v_noBuild_3451_;
v___y_3368_ = v_verbosity_3454_;
v___y_3369_ = v_leanOptOverrides_3457_;
v___y_3370_ = v_noRestore_3452_;
v___y_3371_ = v_toLogConfig_3448_;
v___y_3372_ = v_auditGather_x3f_3461_;
v___y_3373_ = v_showSuccess_3455_;
v___y_3374_ = v_val_3432_;
v___y_3375_ = v_outputsIdx_3456_;
v___y_3376_ = v_failFast_3453_;
v___y_3377_ = v_heldReader_3459_;
v___y_3378_ = v_oldMode_3449_;
v___y_3379_ = v_outputsFile_x3f_3433_;
v___y_3380_ = v_trustHash_3450_;
v_val_3381_ = v___x_3466_;
goto v___jp_3364_;
}
}
}
v___jp_3467_:
{
lean_object* v___x_3469_; 
v___x_3469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3469_, 0, v___y_3468_);
v_val_3432_ = v___x_3469_;
goto v___jp_3431_;
}
v___jp_3470_:
{
uint8_t v___x_3471_; 
v___x_3471_ = l_System_Platform_isOSX;
if (v___x_3471_ == 0)
{
lean_object* v_macosxDeploymentTarget_x3f_3472_; 
v_macosxDeploymentTarget_x3f_3472_ = lean_ctor_get(v_cfg_3348_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_3472_);
v_val_3432_ = v_macosxDeploymentTarget_x3f_3472_;
goto v___jp_3431_;
}
else
{
lean_object* v_macosxDeploymentTarget_x3f_3473_; 
v_macosxDeploymentTarget_x3f_3473_ = lean_ctor_get(v_cfg_3348_, 4);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_3473_) == 0)
{
lean_object* v___x_3474_; lean_object* v___x_3475_; 
v___x_3474_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__10));
v___x_3475_ = lean_io_getenv(v___x_3474_);
if (lean_obj_tag(v___x_3475_) == 0)
{
lean_object* v___x_3476_; 
v___x_3476_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__11));
v___y_3468_ = v___x_3476_;
goto v___jp_3467_;
}
else
{
lean_object* v_val_3477_; 
v_val_3477_ = lean_ctor_get(v___x_3475_, 0);
lean_inc(v_val_3477_);
lean_dec_ref_known(v___x_3475_, 1);
v___y_3468_ = v_val_3477_;
goto v___jp_3467_;
}
}
else
{
lean_inc_ref(v_macosxDeploymentTarget_x3f_3473_);
v_val_3432_ = v_macosxDeploymentTarget_x3f_3473_;
goto v___jp_3431_;
}
}
}
v___jp_3478_:
{
if (v_usageEntriesOff_3361_ == 0)
{
goto v___jp_3470_;
}
else
{
lean_object* v___x_3479_; lean_object* v___x_3480_; 
v___x_3479_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__12));
v___x_3480_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3479_);
lean_dec_ref(v___x_3480_);
goto v___jp_3470_;
}
}
v___jp_3481_:
{
if (v_usageKeepOff_3360_ == 0)
{
goto v___jp_3478_;
}
else
{
lean_object* v___x_3482_; lean_object* v___x_3483_; 
v___x_3482_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__13));
v___x_3483_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3482_);
lean_dec_ref(v___x_3483_);
goto v___jp_3478_;
}
}
v___jp_3484_:
{
if (lean_obj_tag(v_first_x3f_3354_) == 0)
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; 
v___x_3486_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__14));
v___x_3487_ = lean_string_append(v___x_3486_, v_val_3485_);
lean_dec_ref(v_val_3485_);
v___x_3488_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3487_);
lean_dec_ref(v___x_3488_);
goto v___jp_3481_;
}
else
{
lean_dec_ref(v_val_3485_);
lean_dec(v_first_x3f_3354_);
goto v___jp_3481_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___boxed(lean_object* v_ws_3500_, lean_object* v_plants_3501_, lean_object* v_cfg_3502_, lean_object* v_jobs_3503_, lean_object* v_cancelTk_x3f_3504_, lean_object* v_moduleTimes_x3f_3505_, lean_object* v_presence_3506_, lean_object* v_remoteStats_3507_, lean_object* v_first_x3f_3508_, lean_object* v_a_3509_){
_start:
{
lean_object* v_res_3510_; 
v_res_3510_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_3500_, v_plants_3501_, v_cfg_3502_, v_jobs_3503_, v_cancelTk_x3f_3504_, v_moduleTimes_x3f_3505_, v_presence_3506_, v_remoteStats_3507_, v_first_x3f_3508_);
return v_res_3510_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(lean_object* v_cache_3519_, lean_object* v_status_3520_){
_start:
{
lean_object* v___x_3522_; 
v___x_3522_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_3522_) == 0)
{
lean_object* v_a_3523_; lean_object* v___y_3525_; lean_object* v_failures_3532_; lean_object* v_lastError_3533_; lean_object* v_stopped_x3f_3534_; lean_object* v_stops_3535_; lean_object* v_resumes_3536_; lean_object* v_probes_3537_; lean_object* v___y_3539_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; 
v_a_3523_ = lean_ctor_get(v___x_3522_, 0);
lean_inc(v_a_3523_);
lean_dec_ref_known(v___x_3522_, 1);
v_failures_3532_ = lean_ctor_get(v_status_3520_, 0);
lean_inc(v_failures_3532_);
v_lastError_3533_ = lean_ctor_get(v_status_3520_, 1);
lean_inc_ref(v_lastError_3533_);
v_stopped_x3f_3534_ = lean_ctor_get(v_status_3520_, 4);
lean_inc(v_stopped_x3f_3534_);
v_stops_3535_ = lean_ctor_get(v_status_3520_, 6);
lean_inc(v_stops_3535_);
v_resumes_3536_ = lean_ctor_get(v_status_3520_, 7);
lean_inc(v_resumes_3536_);
v_probes_3537_ = lean_ctor_get(v_status_3520_, 8);
lean_inc(v_probes_3537_);
lean_dec_ref(v_status_3520_);
v___x_3554_ = lean_box(1);
v___x_3555_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__4));
v___x_3556_ = l_Lean_JsonNumber_fromInt(v_a_3523_);
v___x_3557_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3557_, 0, v___x_3556_);
v___x_3558_ = l_Lake_JsonObject_insertJson(v___x_3554_, v___x_3555_, v___x_3557_);
v___x_3559_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__5));
v___x_3560_ = l_Lean_JsonNumber_fromNat(v_failures_3532_);
v___x_3561_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3561_, 0, v___x_3560_);
v___x_3562_ = l_Lake_JsonObject_insertJson(v___x_3558_, v___x_3559_, v___x_3561_);
v___x_3563_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__6));
v___x_3564_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3564_, 0, v_lastError_3533_);
v___x_3565_ = l_Lake_JsonObject_insertJson(v___x_3562_, v___x_3563_, v___x_3564_);
if (lean_obj_tag(v_stopped_x3f_3534_) == 0)
{
v___y_3539_ = v___x_3565_;
goto v___jp_3538_;
}
else
{
lean_object* v_val_3566_; lean_object* v___x_3568_; uint8_t v_isShared_3569_; uint8_t v_isSharedCheck_3575_; 
v_val_3566_ = lean_ctor_get(v_stopped_x3f_3534_, 0);
v_isSharedCheck_3575_ = !lean_is_exclusive(v_stopped_x3f_3534_);
if (v_isSharedCheck_3575_ == 0)
{
v___x_3568_ = v_stopped_x3f_3534_;
v_isShared_3569_ = v_isSharedCheck_3575_;
goto v_resetjp_3567_;
}
else
{
lean_inc(v_val_3566_);
lean_dec(v_stopped_x3f_3534_);
v___x_3568_ = lean_box(0);
v_isShared_3569_ = v_isSharedCheck_3575_;
goto v_resetjp_3567_;
}
v_resetjp_3567_:
{
lean_object* v___x_3570_; lean_object* v___x_3572_; 
v___x_3570_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__7));
if (v_isShared_3569_ == 0)
{
lean_ctor_set_tag(v___x_3568_, 3);
v___x_3572_ = v___x_3568_;
goto v_reusejp_3571_;
}
else
{
lean_object* v_reuseFailAlloc_3574_; 
v_reuseFailAlloc_3574_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3574_, 0, v_val_3566_);
v___x_3572_ = v_reuseFailAlloc_3574_;
goto v_reusejp_3571_;
}
v_reusejp_3571_:
{
lean_object* v___x_3573_; 
v___x_3573_ = l_Lake_JsonObject_insertJson(v___x_3565_, v___x_3570_, v___x_3572_);
v___y_3539_ = v___x_3573_;
goto v___jp_3538_;
}
}
}
v___jp_3524_:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; 
v___x_3526_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__0));
v___x_3527_ = l_System_FilePath_join(v_cache_3519_, v___x_3526_);
v___x_3528_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3528_, 0, v___y_3525_);
v___x_3529_ = lean_unsigned_to_nat(80u);
v___x_3530_ = l_Lean_Json_pretty(v___x_3528_, v___x_3529_);
v___x_3531_ = l_Lake_writeFileAtomic(v___x_3527_, v___x_3530_);
lean_dec_ref(v___x_3530_);
return v___x_3531_;
}
v___jp_3538_:
{
lean_object* v___x_3540_; uint8_t v___x_3541_; 
v___x_3540_ = lean_unsigned_to_nat(0u);
v___x_3541_ = lean_nat_dec_eq(v_stops_3535_, v___x_3540_);
if (v___x_3541_ == 0)
{
lean_object* v___x_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; 
v___x_3542_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__1));
v___x_3543_ = l_Lean_JsonNumber_fromNat(v_stops_3535_);
v___x_3544_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3544_, 0, v___x_3543_);
v___x_3545_ = l_Lake_JsonObject_insertJson(v___y_3539_, v___x_3542_, v___x_3544_);
v___x_3546_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__2));
v___x_3547_ = l_Lean_JsonNumber_fromNat(v_resumes_3536_);
v___x_3548_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3548_, 0, v___x_3547_);
v___x_3549_ = l_Lake_JsonObject_insertJson(v___x_3545_, v___x_3546_, v___x_3548_);
v___x_3550_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__3));
v___x_3551_ = l_Lean_JsonNumber_fromNat(v_probes_3537_);
v___x_3552_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3552_, 0, v___x_3551_);
v___x_3553_ = l_Lake_JsonObject_insertJson(v___x_3549_, v___x_3550_, v___x_3552_);
v___y_3525_ = v___x_3553_;
goto v___jp_3524_;
}
else
{
lean_dec(v_probes_3537_);
lean_dec(v_resumes_3536_);
lean_dec(v_stops_3535_);
v___y_3525_ = v___y_3539_;
goto v___jp_3524_;
}
}
}
else
{
lean_object* v_a_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3583_; 
lean_dec_ref(v_status_3520_);
lean_dec_ref(v_cache_3519_);
v_a_3576_ = lean_ctor_get(v___x_3522_, 0);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3522_);
if (v_isSharedCheck_3583_ == 0)
{
v___x_3578_ = v___x_3522_;
v_isShared_3579_ = v_isSharedCheck_3583_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_a_3576_);
lean_dec(v___x_3522_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3583_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v___x_3581_; 
if (v_isShared_3579_ == 0)
{
v___x_3581_ = v___x_3578_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3582_; 
v_reuseFailAlloc_3582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3582_, 0, v_a_3576_);
v___x_3581_ = v_reuseFailAlloc_3582_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
return v___x_3581_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___boxed(lean_object* v_cache_3584_, lean_object* v_status_3585_, lean_object* v_a_3586_){
_start:
{
lean_object* v_res_3587_; 
v_res_3587_ = l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(v_cache_3584_, v_status_3585_);
return v_res_3587_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush(lean_object* v_ws_3594_, lean_object* v_logger_3595_){
_start:
{
lean_object* v_lakeEnv_3597_; lean_object* v_lakeCache_3598_; lean_object* v___x_3599_; 
v_lakeEnv_3597_ = lean_ctor_get(v_ws_3594_, 0);
lean_inc_ref(v_lakeEnv_3597_);
v_lakeCache_3598_ = lean_ctor_get(v_ws_3594_, 2);
lean_inc_ref(v_lakeCache_3598_);
lean_dec_ref(v_ws_3594_);
v___x_3599_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_3597_);
if (lean_obj_tag(v___x_3599_) == 0)
{
lean_object* v___x_3600_; 
lean_dec_ref(v_lakeCache_3598_);
lean_dec_ref(v_lakeEnv_3597_);
lean_dec_ref(v_logger_3595_);
v___x_3600_ = lean_box(0);
return v___x_3600_;
}
else
{
uint8_t v___x_3601_; 
lean_dec_ref_known(v___x_3599_, 1);
v___x_3601_ = l_Lake_canDetachPush(v_lakeEnv_3597_);
if (v___x_3601_ == 0)
{
lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; 
v___x_3602_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0));
lean_inc_ref(v_lakeCache_3598_);
v___x_3603_ = l_System_FilePath_join(v_lakeCache_3598_, v___x_3602_);
v___x_3604_ = lean_io_metadata(v___x_3603_);
lean_dec_ref(v___x_3603_);
if (lean_obj_tag(v___x_3604_) == 0)
{
lean_object* v_a_3605_; uint64_t v_byteSize_3606_; uint64_t v___x_3607_; uint8_t v___x_3608_; 
v_a_3605_ = lean_ctor_get(v___x_3604_, 0);
lean_inc(v_a_3605_);
lean_dec_ref_known(v___x_3604_, 1);
v_byteSize_3606_ = lean_ctor_get_uint64(v_a_3605_, sizeof(void*)*3);
lean_dec(v_a_3605_);
v___x_3607_ = 0ULL;
v___x_3608_ = lean_uint64_dec_eq(v_byteSize_3606_, v___x_3607_);
if (v___x_3608_ == 0)
{
lean_object* v_pushShell_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; uint8_t v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; 
v_pushShell_3609_ = lean_ctor_get(v_lakeEnv_3597_, 24);
v___x_3610_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1));
v___x_3611_ = lean_string_append(v___x_3610_, v_pushShell_3609_);
v___x_3612_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2));
v___x_3613_ = lean_string_append(v___x_3611_, v___x_3612_);
v___x_3614_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3));
lean_inc_ref(v_lakeCache_3598_);
v___x_3615_ = l_System_FilePath_join(v_lakeCache_3598_, v___x_3614_);
v___x_3616_ = lean_string_append(v___x_3613_, v___x_3615_);
lean_dec_ref(v___x_3615_);
v___x_3617_ = 2;
v___x_3618_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3618_, 0, v___x_3616_);
lean_ctor_set_uint8(v___x_3618_, sizeof(void*)*1, v___x_3617_);
lean_inc_ref(v_logger_3595_);
v___x_3619_ = lean_apply_2(v_logger_3595_, v___x_3618_, lean_box(0));
v___x_3620_ = l_Lake_runForegroundPush(v_lakeEnv_3597_, v_lakeCache_3598_);
if (lean_obj_tag(v___x_3620_) == 0)
{
lean_object* v_a_3621_; uint32_t v___x_3622_; uint32_t v___x_3623_; uint8_t v___x_3624_; 
v_a_3621_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_a_3621_);
lean_dec_ref_known(v___x_3620_, 1);
v___x_3622_ = 0;
v___x_3623_ = lean_unbox_uint32(v_a_3621_);
v___x_3624_ = lean_uint32_dec_eq(v___x_3623_, v___x_3622_);
if (v___x_3624_ == 0)
{
lean_object* v___x_3625_; uint32_t v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; 
v___x_3625_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4));
v___x_3626_ = lean_unbox_uint32(v_a_3621_);
lean_dec(v_a_3621_);
v___x_3627_ = lean_uint32_to_nat(v___x_3626_);
v___x_3628_ = l_Nat_reprFast(v___x_3627_);
v___x_3629_ = lean_string_append(v___x_3625_, v___x_3628_);
lean_dec_ref(v___x_3628_);
v___x_3630_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3630_, 0, v___x_3629_);
lean_ctor_set_uint8(v___x_3630_, sizeof(void*)*1, v___x_3617_);
v___x_3631_ = lean_apply_2(v_logger_3595_, v___x_3630_, lean_box(0));
return v___x_3631_;
}
else
{
lean_object* v___x_3632_; 
lean_dec(v_a_3621_);
lean_dec_ref(v_logger_3595_);
v___x_3632_ = lean_box(0);
return v___x_3632_;
}
}
else
{
lean_object* v_a_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; 
v_a_3633_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_a_3633_);
lean_dec_ref_known(v___x_3620_, 1);
v___x_3634_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__5));
v___x_3635_ = lean_io_error_to_string(v_a_3633_);
v___x_3636_ = lean_string_append(v___x_3634_, v___x_3635_);
lean_dec_ref(v___x_3635_);
v___x_3637_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3637_, 0, v___x_3636_);
lean_ctor_set_uint8(v___x_3637_, sizeof(void*)*1, v___x_3617_);
v___x_3638_ = lean_apply_2(v_logger_3595_, v___x_3637_, lean_box(0));
return v___x_3638_;
}
}
else
{
lean_object* v___x_3639_; 
lean_dec_ref(v_lakeCache_3598_);
lean_dec_ref(v_lakeEnv_3597_);
lean_dec_ref(v_logger_3595_);
v___x_3639_ = lean_box(0);
return v___x_3639_;
}
}
else
{
lean_object* v___x_3640_; 
lean_dec_ref_known(v___x_3604_, 1);
lean_dec_ref(v_lakeCache_3598_);
lean_dec_ref(v_lakeEnv_3597_);
lean_dec_ref(v_logger_3595_);
v___x_3640_ = lean_box(0);
return v___x_3640_;
}
}
else
{
lean_object* v___x_3641_; 
lean_dec_ref(v_lakeCache_3598_);
lean_dec_ref(v_lakeEnv_3597_);
lean_dec_ref(v_logger_3595_);
v___x_3641_ = lean_box(0);
return v___x_3641_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___boxed(lean_object* v_ws_3642_, lean_object* v_logger_3643_, lean_object* v_a_3644_){
_start:
{
lean_object* v_res_3645_; 
v_res_3645_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush(v_ws_3642_, v_logger_3643_);
return v_res_3645_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_failedOnlyForService(lean_object* v_bctx_3646_, lean_object* v_result_3647_){
_start:
{
lean_object* v_toContext_3649_; lean_object* v_lakeEnv_3650_; lean_object* v_remoteExec_x3f_3651_; 
v_toContext_3649_ = lean_ctor_get(v_bctx_3646_, 1);
v_lakeEnv_3650_ = lean_ctor_get(v_toContext_3649_, 0);
v_remoteExec_x3f_3651_ = lean_ctor_get(v_lakeEnv_3650_, 20);
if (lean_obj_tag(v_remoteExec_x3f_3651_) == 0)
{
uint8_t v___x_3652_; 
v___x_3652_ = 0;
return v___x_3652_;
}
else
{
lean_object* v_remoteStats_3653_; uint8_t v___x_3654_; lean_object* v___x_3655_; lean_object* v_failures_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; uint8_t v___x_3659_; 
v_remoteStats_3653_ = lean_ctor_get(v_bctx_3646_, 7);
v___x_3654_ = 0;
v___x_3655_ = lean_st_ref_get(v_remoteStats_3653_);
v_failures_3656_ = lean_ctor_get(v_result_3647_, 0);
v___x_3657_ = lean_unsigned_to_nat(0u);
v___x_3658_ = lean_array_get_size(v_failures_3656_);
v___x_3659_ = lean_nat_dec_lt(v___x_3657_, v___x_3658_);
if (v___x_3659_ == 0)
{
lean_dec(v___x_3655_);
return v___x_3654_;
}
else
{
lean_object* v_unavailableFailures_3660_; uint8_t v___x_3661_; 
v_unavailableFailures_3660_ = lean_ctor_get(v___x_3655_, 11);
lean_inc(v_unavailableFailures_3660_);
lean_dec(v___x_3655_);
v___x_3661_ = lean_nat_dec_eq(v___x_3658_, v_unavailableFailures_3660_);
lean_dec(v_unavailableFailures_3660_);
return v___x_3661_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_failedOnlyForService___boxed(lean_object* v_bctx_3662_, lean_object* v_result_3663_, lean_object* v_a_3664_){
_start:
{
uint8_t v_res_3665_; lean_object* v_r_3666_; 
v_res_3665_ = l___private_Lake_Build_Run_0__Lake_failedOnlyForService(v_bctx_3662_, v_result_3663_);
lean_dec_ref(v_result_3663_);
lean_dec_ref(v_bctx_3662_);
v_r_3666_ = lean_box(v_res_3665_);
return v_r_3666_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0(lean_object* v___y_3667_){
_start:
{
lean_object* v___x_3669_; 
v___x_3669_ = lean_st_ref_get(v___y_3667_);
return v___x_3669_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0___boxed(lean_object* v___y_3670_, lean_object* v___y_3671_){
_start:
{
lean_object* v_res_3672_; 
v_res_3672_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0(v___y_3670_);
lean_dec(v___y_3670_);
return v_res_3672_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0(lean_object* v___x_3673_, lean_object* v___x_3674_, lean_object* v_a_3675_, lean_object* v___y_3676_){
_start:
{
lean_object* v___x_3678_; lean_object* v___y_3680_; 
v___x_3678_ = lean_st_ref_take(v___y_3676_);
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v_root_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
v_root_3682_ = lean_ctor_get(v___x_3674_, 0);
lean_inc_ref(v_root_3682_);
lean_dec_ref(v___x_3674_);
v___x_3683_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3684_ = lean_string_append(v_root_3682_, v___x_3683_);
v___x_3685_ = lean_io_error_to_string(v_a_3675_);
v___x_3686_ = lean_string_append(v___x_3684_, v___x_3685_);
lean_dec_ref(v___x_3685_);
v___x_3687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3687_, 0, v___x_3686_);
v___y_3680_ = v___x_3687_;
goto v___jp_3679_;
}
else
{
lean_dec(v_a_3675_);
lean_dec_ref(v___x_3674_);
v___y_3680_ = v___x_3678_;
goto v___jp_3679_;
}
v___jp_3679_:
{
lean_object* v___x_3681_; 
v___x_3681_ = lean_st_ref_put(v___y_3676_, v___y_3680_);
return v___x_3673_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0___boxed(lean_object* v___x_3688_, lean_object* v___x_3689_, lean_object* v_a_3690_, lean_object* v___y_3691_, lean_object* v___y_3692_){
_start:
{
lean_object* v_res_3693_; 
v_res_3693_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0(v___x_3688_, v___x_3689_, v_a_3690_, v___y_3691_);
lean_dec(v___y_3691_);
return v_res_3693_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(lean_object* v___x_3702_, lean_object* v___x_3703_, lean_object* v_as_3704_, size_t v_sz_3705_, size_t v_i_3706_, lean_object* v_b_3707_){
_start:
{
uint8_t v___x_3709_; 
v___x_3709_ = lean_usize_dec_lt(v_i_3706_, v_sz_3705_);
if (v___x_3709_ == 0)
{
lean_dec_ref(v___x_3703_);
lean_dec_ref(v___x_3702_);
lean_inc_ref(v_b_3707_);
return v_b_3707_;
}
else
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v_a_3712_; lean_object* v___x_3713_; 
v___x_3710_ = lean_box(0);
v___x_3711_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0));
v_a_3712_ = lean_array_uget_borrowed(v_as_3704_, v_i_3706_);
lean_inc(v_a_3712_);
lean_inc_ref(v___x_3702_);
v___x_3713_ = l_Lake_Usage_Store_write(v___x_3702_, v_a_3712_);
if (lean_obj_tag(v___x_3713_) == 0)
{
size_t v___x_3714_; size_t v___x_3715_; 
lean_dec_ref_known(v___x_3713_, 1);
v___x_3714_ = ((size_t)1ULL);
v___x_3715_ = lean_usize_add(v_i_3706_, v___x_3714_);
v_i_3706_ = v___x_3715_;
v_b_3707_ = v___x_3711_;
goto _start;
}
else
{
lean_object* v_a_3717_; lean_object* v___f_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; 
v_a_3717_ = lean_ctor_get(v___x_3713_, 0);
lean_inc(v_a_3717_);
lean_dec_ref_known(v___x_3713_, 1);
v___f_3718_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3718_, 0, v___x_3710_);
lean_closure_set(v___f_3718_, 1, v___x_3702_);
lean_closure_set(v___f_3718_, 2, v_a_3717_);
v___x_3719_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v___x_3703_, v___f_3718_);
lean_dec(v___x_3719_);
v___x_3720_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__2));
return v___x_3720_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___boxed(lean_object* v___x_3721_, lean_object* v___x_3722_, lean_object* v_as_3723_, lean_object* v_sz_3724_, lean_object* v_i_3725_, lean_object* v_b_3726_, lean_object* v___y_3727_){
_start:
{
size_t v_sz_boxed_3728_; size_t v_i_boxed_3729_; lean_object* v_res_3730_; 
v_sz_boxed_3728_ = lean_unbox_usize(v_sz_3724_);
lean_dec(v_sz_3724_);
v_i_boxed_3729_ = lean_unbox_usize(v_i_3725_);
lean_dec(v_i_3725_);
v_res_3730_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(v___x_3721_, v___x_3722_, v_as_3723_, v_sz_boxed_3728_, v_i_boxed_3729_, v_b_3726_);
lean_dec_ref(v_b_3726_);
lean_dec_ref(v_as_3723_);
return v_res_3730_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries(lean_object* v_bctx_3732_, lean_object* v_entries_3733_){
_start:
{
lean_object* v_usage_3735_; lean_object* v_store_3736_; lean_object* v_storeUnwritable_3737_; lean_object* v___f_3738_; lean_object* v___x_3739_; lean_object* v___x_3742_; lean_object* v___x_3743_; uint8_t v___x_3744_; 
v_usage_3735_ = lean_ctor_get(v_bctx_3732_, 18);
lean_inc_ref(v_usage_3735_);
lean_dec_ref(v_bctx_3732_);
v_store_3736_ = lean_ctor_get(v_usage_3735_, 0);
lean_inc_ref(v_store_3736_);
v_storeUnwritable_3737_ = lean_ctor_get(v_usage_3735_, 9);
lean_inc_ref_n(v_storeUnwritable_3737_, 2);
lean_dec_ref(v_usage_3735_);
v___f_3738_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___x_3739_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_3737_, v___f_3738_);
v___x_3742_ = lean_array_get_size(v_entries_3733_);
v___x_3743_ = lean_unsigned_to_nat(0u);
v___x_3744_ = lean_nat_dec_eq(v___x_3742_, v___x_3743_);
if (v___x_3744_ == 0)
{
if (lean_obj_tag(v___x_3739_) == 0)
{
lean_object* v___x_3745_; lean_object* v___x_3746_; size_t v_sz_3747_; size_t v___x_3748_; lean_object* v___x_3749_; lean_object* v_fst_3750_; 
v___x_3745_ = lean_box(0);
v___x_3746_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0));
v_sz_3747_ = lean_array_size(v_entries_3733_);
v___x_3748_ = ((size_t)0ULL);
v___x_3749_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(v_store_3736_, v_storeUnwritable_3737_, v_entries_3733_, v_sz_3747_, v___x_3748_, v___x_3746_);
v_fst_3750_ = lean_ctor_get(v___x_3749_, 0);
lean_inc(v_fst_3750_);
lean_dec_ref(v___x_3749_);
if (lean_obj_tag(v_fst_3750_) == 0)
{
return v___x_3745_;
}
else
{
lean_object* v_val_3751_; 
v_val_3751_ = lean_ctor_get(v_fst_3750_, 0);
lean_inc(v_val_3751_);
lean_dec_ref_known(v_fst_3750_, 1);
return v_val_3751_;
}
}
else
{
lean_dec_ref_known(v___x_3739_, 1);
lean_dec_ref(v_storeUnwritable_3737_);
lean_dec_ref(v_store_3736_);
goto v___jp_3740_;
}
}
else
{
lean_dec(v___x_3739_);
lean_dec_ref(v_storeUnwritable_3737_);
lean_dec_ref(v_store_3736_);
goto v___jp_3740_;
}
v___jp_3740_:
{
lean_object* v___x_3741_; 
v___x_3741_ = lean_box(0);
return v___x_3741_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___boxed(lean_object* v_bctx_3752_, lean_object* v_entries_3753_, lean_object* v_a_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries(v_bctx_3752_, v_entries_3753_);
lean_dec_ref(v_entries_3753_);
return v_res_3755_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0(lean_object* v___y_3756_){
_start:
{
lean_object* v___x_3758_; 
v___x_3758_ = lean_st_ref_get(v___y_3756_);
return v___x_3758_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0___boxed(lean_object* v___y_3759_, lean_object* v___y_3760_){
_start:
{
lean_object* v_res_3761_; 
v_res_3761_ = l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0(v___y_3759_);
lean_dec(v___y_3759_);
return v_res_3761_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1(lean_object* v_args_3762_){
_start:
{
lean_object* v___x_3764_; uint8_t v___x_3765_; lean_object* v___x_3766_; 
v___x_3764_ = lean_box(0);
v___x_3765_ = 1;
v___x_3766_ = l_Lake_outputProc(v_args_3762_, v___x_3764_, v___x_3765_);
return v___x_3766_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1___boxed(lean_object* v_args_3767_, lean_object* v___y_3768_){
_start:
{
lean_object* v_res_3769_; 
v_res_3769_ = l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1(v_args_3767_);
lean_dec_ref(v_args_3767_);
return v_res_3769_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(lean_object* v_as_x27_3777_, lean_object* v_b_3778_){
_start:
{
if (lean_obj_tag(v_as_x27_3777_) == 0)
{
lean_inc_ref(v_b_3778_);
return v_b_3778_;
}
else
{
lean_object* v_head_3780_; lean_object* v_snd_3781_; lean_object* v_tail_3782_; lean_object* v_lean_3783_; lean_object* v_env_3784_; lean_object* v_digest_x3f_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___y_3791_; lean_object* v___y_3792_; uint8_t v___x_3799_; 
v_head_3780_ = lean_ctor_get(v_as_x27_3777_, 0);
v_snd_3781_ = lean_ctor_get(v_head_3780_, 1);
v_tail_3782_ = lean_ctor_get(v_as_x27_3777_, 1);
v_lean_3783_ = lean_ctor_get(v_snd_3781_, 0);
v_env_3784_ = lean_ctor_get(v_snd_3781_, 1);
v_digest_x3f_3785_ = lean_ctor_get(v_snd_3781_, 2);
v___x_3786_ = lean_box(0);
v___x_3787_ = lean_box(0);
v___x_3788_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0));
lean_inc_ref(v_env_3784_);
lean_inc_ref(v_lean_3783_);
v___x_3789_ = l_Lake_measureRuntime(v_lean_3783_, v_env_3784_, v___x_3787_);
v___x_3799_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_3789_, v_digest_x3f_3785_);
if (v___x_3799_ == 0)
{
lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___y_3803_; 
v___x_3800_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__2));
lean_inc_ref(v_lean_3783_);
v___x_3801_ = lean_string_append(v_lean_3783_, v___x_3800_);
if (lean_obj_tag(v_digest_x3f_3785_) == 0)
{
lean_object* v___x_3809_; 
v___x_3809_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4));
v___y_3803_ = v___x_3809_;
goto v___jp_3802_;
}
else
{
lean_object* v_val_3810_; 
v_val_3810_ = lean_ctor_get(v_digest_x3f_3785_, 0);
lean_inc(v_val_3810_);
v___y_3803_ = v_val_3810_;
goto v___jp_3802_;
}
v___jp_3802_:
{
lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; 
v___x_3804_ = lean_string_append(v___x_3801_, v___y_3803_);
lean_dec_ref(v___y_3803_);
v___x_3805_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__3));
v___x_3806_ = lean_string_append(v___x_3804_, v___x_3805_);
if (lean_obj_tag(v___x_3789_) == 0)
{
lean_object* v___x_3807_; 
v___x_3807_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4));
v___y_3791_ = v___x_3806_;
v___y_3792_ = v___x_3807_;
goto v___jp_3790_;
}
else
{
lean_object* v_val_3808_; 
v_val_3808_ = lean_ctor_get(v___x_3789_, 0);
lean_inc(v_val_3808_);
lean_dec_ref_known(v___x_3789_, 1);
v___y_3791_ = v___x_3806_;
v___y_3792_ = v_val_3808_;
goto v___jp_3790_;
}
}
}
else
{
lean_dec(v___x_3789_);
v_as_x27_3777_ = v_tail_3782_;
v_b_3778_ = v___x_3788_;
goto _start;
}
v___jp_3790_:
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; 
v___x_3793_ = lean_string_append(v___y_3791_, v___y_3792_);
lean_dec_ref(v___y_3792_);
v___x_3794_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__1));
v___x_3795_ = lean_string_append(v___x_3793_, v___x_3794_);
v___x_3796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3796_, 0, v___x_3795_);
v___x_3797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3797_, 0, v___x_3796_);
v___x_3798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3798_, 0, v___x_3797_);
lean_ctor_set(v___x_3798_, 1, v___x_3786_);
return v___x_3798_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___boxed(lean_object* v_as_x27_3812_, lean_object* v_b_3813_, lean_object* v___y_3814_){
_start:
{
lean_object* v_res_3815_; 
v_res_3815_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v_as_x27_3812_, v_b_3813_);
lean_dec_ref(v_b_3813_);
lean_dec(v_as_x27_3812_);
return v_res_3815_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(lean_object* v_x_3816_, lean_object* v_x_3817_){
_start:
{
if (lean_obj_tag(v_x_3817_) == 0)
{
lean_inc(v_x_3816_);
return v_x_3816_;
}
else
{
lean_object* v_key_3818_; lean_object* v_value_3819_; lean_object* v_tail_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; 
v_key_3818_ = lean_ctor_get(v_x_3817_, 0);
v_value_3819_ = lean_ctor_get(v_x_3817_, 1);
v_tail_3820_ = lean_ctor_get(v_x_3817_, 2);
v___x_3821_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_x_3816_, v_tail_3820_);
lean_inc(v_value_3819_);
lean_inc(v_key_3818_);
v___x_3822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3822_, 0, v_key_3818_);
lean_ctor_set(v___x_3822_, 1, v_value_3819_);
v___x_3823_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3823_, 0, v___x_3822_);
lean_ctor_set(v___x_3823_, 1, v___x_3821_);
return v___x_3823_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1___boxed(lean_object* v_x_3824_, lean_object* v_x_3825_){
_start:
{
lean_object* v_res_3826_; 
v_res_3826_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_x_3824_, v_x_3825_);
lean_dec(v_x_3825_);
lean_dec(v_x_3824_);
return v_res_3826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(lean_object* v_as_3827_, size_t v_i_3828_, size_t v_stop_3829_, lean_object* v_b_3830_){
_start:
{
uint8_t v___x_3831_; 
v___x_3831_ = lean_usize_dec_eq(v_i_3828_, v_stop_3829_);
if (v___x_3831_ == 0)
{
size_t v___x_3832_; size_t v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; 
v___x_3832_ = ((size_t)1ULL);
v___x_3833_ = lean_usize_sub(v_i_3828_, v___x_3832_);
v___x_3834_ = lean_array_uget_borrowed(v_as_3827_, v___x_3833_);
v___x_3835_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_b_3830_, v___x_3834_);
lean_dec(v_b_3830_);
v_i_3828_ = v___x_3833_;
v_b_3830_ = v___x_3835_;
goto _start;
}
else
{
return v_b_3830_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2___boxed(lean_object* v_as_3837_, lean_object* v_i_3838_, lean_object* v_stop_3839_, lean_object* v_b_3840_){
_start:
{
size_t v_i_boxed_3841_; size_t v_stop_boxed_3842_; lean_object* v_res_3843_; 
v_i_boxed_3841_ = lean_unbox_usize(v_i_3838_);
lean_dec(v_i_3838_);
v_stop_boxed_3842_ = lean_unbox_usize(v_stop_3839_);
lean_dec(v_stop_3839_);
v_res_3843_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(v_as_3837_, v_i_boxed_3841_, v_stop_boxed_3842_, v_b_3840_);
lean_dec_ref(v_as_3837_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain(lean_object* v_bctx_3847_, lean_object* v_warn_3848_){
_start:
{
lean_object* v___y_3851_; lean_object* v_usage_3857_; lean_object* v_pin_3858_; lean_object* v_runtimes_3859_; lean_object* v___f_3860_; lean_object* v___f_3871_; lean_object* v___x_3872_; 
v_usage_3857_ = lean_ctor_get(v_bctx_3847_, 18);
lean_inc_ref(v_usage_3857_);
lean_dec_ref(v_bctx_3847_);
v_pin_3858_ = lean_ctor_get(v_usage_3857_, 2);
lean_inc(v_pin_3858_);
v_runtimes_3859_ = lean_ctor_get(v_usage_3857_, 13);
lean_inc_ref(v_runtimes_3859_);
lean_dec_ref(v_usage_3857_);
v___f_3860_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__0));
v___f_3871_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__1));
v___x_3872_ = lean_st_ref_get(v_pin_3858_);
if (lean_obj_tag(v___x_3872_) == 1)
{
lean_object* v_val_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3912_; 
v_val_3873_ = lean_ctor_get(v___x_3872_, 0);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3872_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3875_ = v___x_3872_;
v_isShared_3876_ = v_isSharedCheck_3912_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_val_3873_);
lean_dec(v___x_3872_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3912_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3877_; 
lean_inc(v_val_3873_);
v___x_3877_ = l_Lean_Toolchain_admitAgainst(v_val_3873_, v___f_3871_);
if (lean_obj_tag(v___x_3877_) == 0)
{
lean_object* v_a_3878_; 
v_a_3878_ = lean_ctor_get(v___x_3877_, 0);
lean_inc(v_a_3878_);
lean_dec_ref_known(v___x_3877_, 1);
if (lean_obj_tag(v_a_3878_) == 0)
{
lean_object* v_a_3879_; lean_object* v_fst_3880_; lean_object* v_snd_3881_; lean_object* v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___x_3886_; 
lean_dec(v_val_3873_);
lean_dec_ref(v_runtimes_3859_);
lean_dec(v_pin_3858_);
lean_dec_ref(v_warn_3848_);
v_a_3879_ = lean_ctor_get(v_a_3878_, 0);
lean_inc(v_a_3879_);
lean_dec_ref_known(v_a_3878_, 1);
v_fst_3880_ = lean_ctor_get(v_a_3879_, 0);
lean_inc(v_fst_3880_);
v_snd_3881_ = lean_ctor_get(v_a_3879_, 1);
lean_inc(v_snd_3881_);
lean_dec(v_a_3879_);
v___x_3882_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3883_ = lean_string_append(v_fst_3880_, v___x_3882_);
v___x_3884_ = lean_string_append(v___x_3883_, v_snd_3881_);
lean_dec(v_snd_3881_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 0, v___x_3884_);
v___x_3886_ = v___x_3875_;
goto v_reusejp_3885_;
}
else
{
lean_object* v_reuseFailAlloc_3887_; 
v_reuseFailAlloc_3887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3887_, 0, v___x_3884_);
v___x_3886_ = v_reuseFailAlloc_3887_;
goto v_reusejp_3885_;
}
v_reusejp_3885_:
{
return v___x_3886_;
}
}
else
{
lean_object* v_a_3888_; lean_object* v_text_3889_; lean_object* v_rehashed_x3f_3890_; lean_object* v_root_3891_; lean_object* v_text_3892_; uint8_t v___x_3893_; 
v_a_3888_ = lean_ctor_get(v_a_3878_, 0);
lean_inc(v_a_3888_);
lean_dec_ref_known(v_a_3878_, 1);
v_text_3889_ = lean_ctor_get(v_a_3888_, 3);
v_rehashed_x3f_3890_ = lean_ctor_get(v_a_3888_, 5);
lean_inc(v_rehashed_x3f_3890_);
v_root_3891_ = lean_ctor_get(v_val_3873_, 0);
lean_inc_ref(v_root_3891_);
v_text_3892_ = lean_ctor_get(v_val_3873_, 3);
lean_inc_ref(v_text_3892_);
lean_dec(v_val_3873_);
v___x_3893_ = lean_string_dec_eq(v_text_3889_, v_text_3892_);
lean_dec_ref(v_text_3892_);
if (v___x_3893_ == 0)
{
lean_object* v___x_3895_; 
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 0, v_a_3888_);
v___x_3895_ = v___x_3875_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3900_; 
v_reuseFailAlloc_3900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3900_, 0, v_a_3888_);
v___x_3895_ = v_reuseFailAlloc_3900_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
lean_object* v___x_3896_; 
v___x_3896_ = lean_st_ref_swap(v_pin_3858_, v___x_3895_);
lean_dec(v_pin_3858_);
lean_dec(v___x_3896_);
if (lean_obj_tag(v_rehashed_x3f_3890_) == 1)
{
lean_object* v_val_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; 
v_val_3897_ = lean_ctor_get(v_rehashed_x3f_3890_, 0);
lean_inc(v_val_3897_);
lean_dec_ref_known(v_rehashed_x3f_3890_, 1);
v___x_3898_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_root_3891_, v_val_3897_);
lean_dec(v_val_3897_);
lean_dec_ref(v_root_3891_);
v___x_3899_ = lean_apply_2(v_warn_3848_, v___x_3898_, lean_box(0));
goto v___jp_3861_;
}
else
{
lean_dec_ref(v_root_3891_);
lean_dec(v_rehashed_x3f_3890_);
lean_dec_ref(v_warn_3848_);
goto v___jp_3861_;
}
}
}
else
{
lean_dec_ref(v_root_3891_);
lean_dec(v_rehashed_x3f_3890_);
lean_dec(v_a_3888_);
lean_del_object(v___x_3875_);
lean_dec(v_pin_3858_);
lean_dec_ref(v_warn_3848_);
goto v___jp_3861_;
}
}
}
else
{
lean_object* v_a_3901_; lean_object* v_root_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; lean_object* v___x_3910_; 
lean_dec_ref(v_runtimes_3859_);
lean_dec(v_pin_3858_);
lean_dec_ref(v_warn_3848_);
v_a_3901_ = lean_ctor_get(v___x_3877_, 0);
lean_inc(v_a_3901_);
lean_dec_ref_known(v___x_3877_, 1);
v_root_3902_ = lean_ctor_get(v_val_3873_, 0);
lean_inc_ref(v_root_3902_);
lean_dec(v_val_3873_);
v___x_3903_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__2));
v___x_3904_ = lean_string_append(v___x_3903_, v_root_3902_);
lean_dec_ref(v_root_3902_);
v___x_3905_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3906_ = lean_string_append(v___x_3904_, v___x_3905_);
v___x_3907_ = lean_io_error_to_string(v_a_3901_);
v___x_3908_ = lean_string_append(v___x_3906_, v___x_3907_);
lean_dec_ref(v___x_3907_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 0, v___x_3908_);
v___x_3910_ = v___x_3875_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v___x_3908_);
v___x_3910_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
return v___x_3910_;
}
}
}
}
else
{
lean_dec(v___x_3872_);
lean_dec(v_pin_3858_);
lean_dec_ref(v_warn_3848_);
goto v___jp_3861_;
}
v___jp_3850_:
{
lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v_fst_3855_; 
v___x_3852_ = lean_box(0);
v___x_3853_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0));
v___x_3854_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v___y_3851_, v___x_3853_);
lean_dec(v___y_3851_);
v_fst_3855_ = lean_ctor_get(v___x_3854_, 0);
lean_inc(v_fst_3855_);
lean_dec_ref(v___x_3854_);
if (lean_obj_tag(v_fst_3855_) == 0)
{
return v___x_3852_;
}
else
{
lean_object* v_val_3856_; 
v_val_3856_ = lean_ctor_get(v_fst_3855_, 0);
lean_inc(v_val_3856_);
lean_dec_ref_known(v_fst_3855_, 1);
return v_val_3856_;
}
}
v___jp_3861_:
{
lean_object* v___x_3862_; lean_object* v_buckets_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; uint8_t v___x_3867_; 
v___x_3862_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_runtimes_3859_, v___f_3860_);
v_buckets_3863_ = lean_ctor_get(v___x_3862_, 1);
lean_inc_ref(v_buckets_3863_);
lean_dec(v___x_3862_);
v___x_3864_ = lean_box(0);
v___x_3865_ = lean_array_get_size(v_buckets_3863_);
v___x_3866_ = lean_unsigned_to_nat(0u);
v___x_3867_ = lean_nat_dec_lt(v___x_3866_, v___x_3865_);
if (v___x_3867_ == 0)
{
lean_dec_ref(v_buckets_3863_);
v___y_3851_ = v___x_3864_;
goto v___jp_3850_;
}
else
{
size_t v___x_3868_; size_t v___x_3869_; lean_object* v___x_3870_; 
v___x_3868_ = lean_usize_of_nat(v___x_3865_);
v___x_3869_ = ((size_t)0ULL);
v___x_3870_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(v_buckets_3863_, v___x_3868_, v___x_3869_, v___x_3864_);
lean_dec_ref(v_buckets_3863_);
v___y_3851_ = v___x_3870_;
goto v___jp_3850_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___boxed(lean_object* v_bctx_3913_, lean_object* v_warn_3914_, lean_object* v_a_3915_){
_start:
{
lean_object* v_res_3916_; 
v_res_3916_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_3913_, v_warn_3914_);
return v_res_3916_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0(lean_object* v_as_3917_, lean_object* v_as_x27_3918_, lean_object* v_b_3919_, lean_object* v_a_3920_){
_start:
{
lean_object* v___x_3922_; 
v___x_3922_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v_as_x27_3918_, v_b_3919_);
return v___x_3922_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___boxed(lean_object* v_as_3923_, lean_object* v_as_x27_3924_, lean_object* v_b_3925_, lean_object* v_a_3926_, lean_object* v___y_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0(v_as_3923_, v_as_x27_3924_, v_b_3925_, v_a_3926_);
lean_dec_ref(v_b_3925_);
lean_dec(v_as_x27_3924_);
lean_dec(v_as_3923_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(lean_object* v_mutex_3929_, lean_object* v_k_3930_, lean_object* v___y_3931_){
_start:
{
lean_object* v_ref_3933_; lean_object* v_mutex_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; 
v_ref_3933_ = lean_ctor_get(v_mutex_3929_, 0);
lean_inc(v_ref_3933_);
v_mutex_3934_ = lean_ctor_get(v_mutex_3929_, 1);
lean_inc(v_mutex_3934_);
lean_dec_ref(v_mutex_3929_);
v___x_3935_ = lean_io_basemutex_lock(v_mutex_3934_);
lean_inc(v___y_3931_);
v___x_3936_ = lean_apply_3(v_k_3930_, v_ref_3933_, v___y_3931_, lean_box(0));
v___x_3937_ = lean_io_basemutex_unlock(v_mutex_3934_);
lean_dec(v_mutex_3934_);
return v___x_3936_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg___boxed(lean_object* v_mutex_3938_, lean_object* v_k_3939_, lean_object* v___y_3940_, lean_object* v___y_3941_){
_start:
{
lean_object* v_res_3942_; 
v_res_3942_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_mutex_3938_, v_k_3939_, v___y_3940_);
lean_dec(v___y_3940_);
return v_res_3942_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0(lean_object* v_00_u03b1_3943_, lean_object* v_00_u03b2_3944_, lean_object* v_mutex_3945_, lean_object* v_k_3946_, lean_object* v___y_3947_){
_start:
{
lean_object* v___x_3949_; 
v___x_3949_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_mutex_3945_, v_k_3946_, v___y_3947_);
return v___x_3949_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___boxed(lean_object* v_00_u03b1_3950_, lean_object* v_00_u03b2_3951_, lean_object* v_mutex_3952_, lean_object* v_k_3953_, lean_object* v___y_3954_, lean_object* v___y_3955_){
_start:
{
lean_object* v_res_3956_; 
v_res_3956_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0(v_00_u03b1_3950_, v_00_u03b2_3951_, v_mutex_3952_, v_k_3953_, v___y_3954_);
lean_dec(v___y_3954_);
return v_res_3956_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0(lean_object* v___y_3957_){
_start:
{
lean_object* v___x_3959_; 
v___x_3959_ = lean_st_ref_get(v___y_3957_);
return v___x_3959_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0___boxed(lean_object* v___y_3960_, lean_object* v___y_3961_){
_start:
{
lean_object* v_res_3962_; 
v_res_3962_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0(v___y_3960_);
lean_dec(v___y_3960_);
return v_res_3962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1(lean_object* v___y_3963_){
_start:
{
lean_object* v___x_3965_; 
v___x_3965_ = lean_st_ref_get(v___y_3963_);
return v___x_3965_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1___boxed(lean_object* v___y_3966_, lean_object* v___y_3967_){
_start:
{
lean_object* v_res_3968_; 
v_res_3968_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1(v___y_3966_);
lean_dec(v___y_3966_);
return v_res_3968_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2(lean_object* v___y_3971_, lean_object* v___y_3972_){
_start:
{
lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; 
v___x_3974_ = lean_st_ref_take(v___y_3971_);
v___x_3975_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0));
v___x_3976_ = lean_st_ref_put(v___y_3971_, v___x_3975_);
return v___x_3974_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___boxed(lean_object* v___y_3977_, lean_object* v___y_3978_, lean_object* v___y_3979_){
_start:
{
lean_object* v_res_3980_; 
v_res_3980_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2(v___y_3977_, v___y_3978_);
lean_dec(v___y_3978_);
lean_dec(v___y_3977_);
return v_res_3980_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3(lean_object* v___y_3983_, lean_object* v___y_3984_){
_start:
{
lean_object* v___x_3986_; lean_object* v___x_3987_; lean_object* v___x_3988_; 
v___x_3986_ = lean_st_ref_take(v___y_3983_);
v___x_3987_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0));
v___x_3988_ = lean_st_ref_put(v___y_3983_, v___x_3987_);
return v___x_3986_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___boxed(lean_object* v___y_3989_, lean_object* v___y_3990_, lean_object* v___y_3991_){
_start:
{
lean_object* v_res_3992_; 
v_res_3992_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3(v___y_3989_, v___y_3990_);
lean_dec(v___y_3990_);
lean_dec(v___y_3989_);
return v_res_3992_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4(lean_object* v_val_3993_, lean_object* v___y_3994_){
_start:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; 
v___x_3996_ = lean_st_ref_take(v___y_3994_);
v___x_3997_ = lean_box(0);
v___x_3998_ = l_Array_append___redArg(v_val_3993_, v___x_3996_);
lean_dec(v___x_3996_);
v___x_3999_ = lean_st_ref_put(v___y_3994_, v___x_3998_);
return v___x_3997_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4___boxed(lean_object* v_val_4000_, lean_object* v___y_4001_, lean_object* v___y_4002_){
_start:
{
lean_object* v_res_4003_; 
v_res_4003_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4(v_val_4000_, v___y_4001_);
lean_dec(v___y_4001_);
return v_res_4003_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5(lean_object* v_val_4004_, lean_object* v___y_4005_){
_start:
{
lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; 
v___x_4007_ = lean_st_ref_take(v___y_4005_);
v___x_4008_ = lean_box(0);
v___x_4009_ = l_Array_append___redArg(v_val_4004_, v___x_4007_);
lean_dec(v___x_4007_);
v___x_4010_ = lean_st_ref_put(v___y_4005_, v___x_4009_);
return v___x_4008_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5___boxed(lean_object* v_val_4011_, lean_object* v___y_4012_, lean_object* v___y_4013_){
_start:
{
lean_object* v_res_4014_; 
v_res_4014_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5(v_val_4011_, v___y_4012_);
lean_dec(v___y_4012_);
return v_res_4014_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(lean_object* v_warn_4016_, lean_object* v_as_4017_, size_t v_sz_4018_, size_t v_i_4019_, lean_object* v_b_4020_){
_start:
{
lean_object* v_a_4023_; uint8_t v___x_4027_; 
v___x_4027_ = lean_usize_dec_lt(v_i_4019_, v_sz_4018_);
if (v___x_4027_ == 0)
{
lean_dec_ref(v_warn_4016_);
return v_b_4020_;
}
else
{
lean_object* v_a_4028_; lean_object* v_what_4029_; lean_object* v_publish_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; 
v_a_4028_ = lean_array_uget_borrowed(v_as_4017_, v_i_4019_);
v_what_4029_ = lean_ctor_get(v_a_4028_, 0);
v_publish_4030_ = lean_ctor_get(v_a_4028_, 1);
v___x_4031_ = lean_box(0);
lean_inc_ref(v_publish_4030_);
v___x_4032_ = lean_apply_1(v_publish_4030_, lean_box(0));
if (lean_obj_tag(v___x_4032_) == 0)
{
lean_dec_ref_known(v___x_4032_, 1);
v_a_4023_ = v___x_4031_;
goto v___jp_4022_;
}
else
{
lean_object* v_a_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; 
v_a_4033_ = lean_ctor_get(v___x_4032_, 0);
lean_inc(v_a_4033_);
lean_dec_ref_known(v___x_4032_, 1);
v___x_4034_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___closed__0));
v___x_4035_ = lean_string_append(v___x_4034_, v_what_4029_);
v___x_4036_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_4037_ = lean_string_append(v___x_4035_, v___x_4036_);
v___x_4038_ = lean_io_error_to_string(v_a_4033_);
v___x_4039_ = lean_string_append(v___x_4037_, v___x_4038_);
lean_dec_ref(v___x_4038_);
lean_inc_ref(v_warn_4016_);
v___x_4040_ = lean_apply_2(v_warn_4016_, v___x_4039_, lean_box(0));
v_a_4023_ = v___x_4031_;
goto v___jp_4022_;
}
}
v___jp_4022_:
{
size_t v___x_4024_; size_t v___x_4025_; 
v___x_4024_ = ((size_t)1ULL);
v___x_4025_ = lean_usize_add(v_i_4019_, v___x_4024_);
v_i_4019_ = v___x_4025_;
v_b_4020_ = v_a_4023_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___boxed(lean_object* v_warn_4041_, lean_object* v_as_4042_, lean_object* v_sz_4043_, lean_object* v_i_4044_, lean_object* v_b_4045_, lean_object* v___y_4046_){
_start:
{
size_t v_sz_boxed_4047_; size_t v_i_boxed_4048_; lean_object* v_res_4049_; 
v_sz_boxed_4047_ = lean_unbox_usize(v_sz_4043_);
lean_dec(v_sz_4043_);
v_i_boxed_4048_ = lean_unbox_usize(v_i_4044_);
lean_dec(v_i_4044_);
v_res_4049_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4041_, v_as_4042_, v_sz_boxed_4047_, v_i_boxed_4048_, v_b_4045_);
lean_dec_ref(v_as_4042_);
return v_res_4049_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7(lean_object* v_warn_4052_, lean_object* v_bctx_4053_, lean_object* v_presence_4054_, lean_object* v_pending_4055_, lean_object* v_entries_4056_, lean_object* v___f_4057_, lean_object* v___f_4058_, lean_object* v___f_4059_, lean_object* v___f_4060_, lean_object* v_start_4061_, lean_object* v___y_4062_){
_start:
{
lean_object* v___y_4065_; lean_object* v___y_4066_; lean_object* v___y_4067_; lean_object* v___y_4074_; lean_object* v___y_4075_; lean_object* v___y_4076_; lean_object* v___y_4077_; lean_object* v___y_4078_; lean_object* v___x_4099_; 
v___x_4099_ = lean_st_ref_get(v___y_4062_);
if (lean_obj_tag(v___x_4099_) == 0)
{
uint8_t v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; 
v___x_4100_ = l_Lake_Internal_openSegmentEmpty();
lean_inc_ref(v_pending_4055_);
v___x_4101_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4055_, v___f_4057_);
lean_inc_ref(v_entries_4056_);
v___x_4102_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4056_, v___f_4058_);
if (v___x_4100_ == 0)
{
lean_dec(v___x_4102_);
lean_dec(v___x_4101_);
goto v___jp_4103_;
}
else
{
lean_object* v___x_4117_; lean_object* v___x_4118_; uint8_t v___x_4119_; 
v___x_4117_ = lean_array_get_size(v___x_4101_);
lean_dec(v___x_4101_);
v___x_4118_ = lean_unsigned_to_nat(0u);
v___x_4119_ = lean_nat_dec_eq(v___x_4117_, v___x_4118_);
if (v___x_4119_ == 0)
{
lean_dec(v___x_4102_);
goto v___jp_4103_;
}
else
{
lean_object* v___x_4120_; uint8_t v___x_4121_; 
v___x_4120_ = lean_array_get_size(v___x_4102_);
lean_dec(v___x_4102_);
v___x_4121_ = lean_nat_dec_eq(v___x_4120_, v___x_4118_);
if (v___x_4121_ == 0)
{
goto v___jp_4103_;
}
else
{
lean_object* v___x_4122_; 
lean_dec_ref(v___f_4060_);
lean_dec_ref(v___f_4059_);
lean_dec_ref(v_entries_4056_);
lean_dec_ref(v_pending_4055_);
lean_dec_ref(v_presence_4054_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4122_ = lean_box(0);
return v___x_4122_;
}
}
}
v___jp_4103_:
{
lean_object* v___x_4104_; lean_object* v___f_4105_; lean_object* v___x_4106_; lean_object* v___f_4107_; lean_object* v___x_4108_; 
lean_inc_ref(v_pending_4055_);
v___x_4104_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_pending_4055_, v___f_4059_, v___y_4062_);
lean_inc(v___x_4104_);
v___f_4105_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4___boxed), 3, 1);
lean_closure_set(v___f_4105_, 0, v___x_4104_);
lean_inc_ref(v_entries_4056_);
v___x_4106_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_entries_4056_, v___f_4060_, v___y_4062_);
lean_inc(v___x_4106_);
v___f_4107_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4107_, 0, v___x_4106_);
v___x_4108_ = l_Lake_Internal_closeSegment();
if (lean_obj_tag(v___x_4108_) == 1)
{
lean_object* v_val_4109_; 
v_val_4109_ = lean_ctor_get(v___x_4108_, 0);
lean_inc(v_val_4109_);
lean_dec_ref_known(v___x_4108_, 1);
if (lean_obj_tag(v_start_4061_) == 1)
{
lean_object* v_val_4110_; 
v_val_4110_ = lean_ctor_get(v_start_4061_, 0);
if (lean_obj_tag(v_val_4110_) == 0)
{
lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; 
lean_dec(v_val_4109_);
lean_dec(v___x_4106_);
lean_dec(v___x_4104_);
lean_dec_ref(v_presence_4054_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4111_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4055_, v___f_4105_);
lean_dec(v___x_4111_);
v___x_4112_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4056_, v___f_4107_);
lean_dec(v___x_4112_);
v___x_4113_ = lean_box(0);
return v___x_4113_;
}
else
{
lean_object* v_snd_4114_; 
v_snd_4114_ = lean_ctor_get(v_val_4109_, 1);
lean_inc(v_snd_4114_);
lean_dec(v_val_4109_);
v___y_4074_ = v___f_4107_;
v___y_4075_ = v___x_4104_;
v___y_4076_ = v___f_4105_;
v___y_4077_ = v___x_4106_;
v___y_4078_ = v_snd_4114_;
goto v___jp_4073_;
}
}
else
{
lean_object* v_snd_4115_; 
v_snd_4115_ = lean_ctor_get(v_val_4109_, 1);
lean_inc(v_snd_4115_);
lean_dec(v_val_4109_);
v___y_4074_ = v___f_4107_;
v___y_4075_ = v___x_4104_;
v___y_4076_ = v___f_4105_;
v___y_4077_ = v___x_4106_;
v___y_4078_ = v_snd_4115_;
goto v___jp_4073_;
}
}
else
{
lean_object* v___x_4116_; 
lean_dec(v___x_4108_);
lean_dec_ref(v___f_4107_);
lean_dec(v___x_4106_);
lean_dec_ref(v___f_4105_);
lean_dec(v___x_4104_);
lean_dec_ref(v_entries_4056_);
lean_dec_ref(v_pending_4055_);
lean_dec_ref(v_presence_4054_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4116_ = lean_box(0);
return v___x_4116_;
}
}
}
else
{
lean_object* v___x_4123_; 
lean_dec_ref_known(v___x_4099_, 1);
lean_dec_ref(v___f_4060_);
lean_dec_ref(v___f_4059_);
lean_dec_ref(v___f_4058_);
lean_dec_ref(v___f_4057_);
lean_dec_ref(v_entries_4056_);
lean_dec_ref(v_pending_4055_);
lean_dec_ref(v_presence_4054_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4123_ = lean_box(0);
return v___x_4123_;
}
v___jp_4064_:
{
lean_object* v___x_4068_; size_t v_sz_4069_; size_t v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; 
v___x_4068_ = lean_box(0);
v_sz_4069_ = lean_array_size(v___y_4065_);
v___x_4070_ = ((size_t)0ULL);
v___x_4071_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4052_, v___y_4065_, v_sz_4069_, v___x_4070_, v___x_4068_);
lean_dec_ref(v___y_4065_);
v___x_4072_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries(v_bctx_4053_, v___y_4066_);
lean_dec_ref(v___y_4066_);
return v___x_4072_;
}
v___jp_4073_:
{
lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; uint8_t v___x_4082_; 
v___x_4079_ = l_Lake_settleHeldKeeps(v_presence_4054_);
v___x_4080_ = lean_array_get_size(v___x_4079_);
lean_dec_ref(v___x_4079_);
v___x_4081_ = lean_unsigned_to_nat(0u);
v___x_4082_ = lean_nat_dec_eq(v___x_4080_, v___x_4081_);
if (v___x_4082_ == 0)
{
lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; 
lean_dec(v___y_4078_);
lean_dec_ref(v___y_4077_);
lean_dec_ref(v___y_4075_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4083_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4055_, v___y_4076_);
lean_dec(v___x_4083_);
v___x_4084_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4056_, v___y_4074_);
lean_dec(v___x_4084_);
v___x_4085_ = lean_box(0);
return v___x_4085_;
}
else
{
lean_object* v___x_4086_; 
lean_inc_ref(v_warn_4052_);
lean_inc_ref(v_bctx_4053_);
v___x_4086_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_4053_, v_warn_4052_);
if (lean_obj_tag(v___x_4086_) == 1)
{
lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; 
lean_dec(v___y_4078_);
lean_dec_ref(v___y_4077_);
lean_dec_ref(v___y_4075_);
lean_dec_ref(v_bctx_4053_);
lean_dec_ref(v_warn_4052_);
v___x_4087_ = lean_st_ref_swap(v___y_4062_, v___x_4086_);
lean_dec(v___x_4087_);
v___x_4088_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4055_, v___y_4076_);
lean_dec(v___x_4088_);
v___x_4089_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4056_, v___y_4074_);
lean_dec(v___x_4089_);
v___x_4090_ = lean_box(0);
return v___x_4090_;
}
else
{
lean_object* v___x_4091_; 
lean_dec(v___x_4086_);
lean_dec_ref(v___y_4076_);
lean_dec_ref(v___y_4074_);
lean_dec_ref(v_entries_4056_);
lean_dec_ref(v_pending_4055_);
v___x_4091_ = l_Lake_Internal_writeCommitRecord(v___y_4078_);
if (lean_obj_tag(v___x_4091_) == 0)
{
lean_dec_ref_known(v___x_4091_, 1);
v___y_4065_ = v___y_4075_;
v___y_4066_ = v___y_4077_;
v___y_4067_ = v___y_4062_;
goto v___jp_4064_;
}
else
{
lean_object* v_a_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; 
v_a_4092_ = lean_ctor_get(v___x_4091_, 0);
lean_inc(v_a_4092_);
lean_dec_ref_known(v___x_4091_, 1);
v___x_4093_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__0));
v___x_4094_ = lean_io_error_to_string(v_a_4092_);
v___x_4095_ = lean_string_append(v___x_4093_, v___x_4094_);
lean_dec_ref(v___x_4094_);
v___x_4096_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__1));
v___x_4097_ = lean_string_append(v___x_4095_, v___x_4096_);
lean_inc_ref(v_warn_4052_);
v___x_4098_ = lean_apply_2(v_warn_4052_, v___x_4097_, lean_box(0));
v___y_4065_ = v___y_4075_;
v___y_4066_ = v___y_4077_;
v___y_4067_ = v___y_4062_;
goto v___jp_4064_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___boxed(lean_object* v_warn_4124_, lean_object* v_bctx_4125_, lean_object* v_presence_4126_, lean_object* v_pending_4127_, lean_object* v_entries_4128_, lean_object* v___f_4129_, lean_object* v___f_4130_, lean_object* v___f_4131_, lean_object* v___f_4132_, lean_object* v_start_4133_, lean_object* v___y_4134_, lean_object* v___y_4135_){
_start:
{
lean_object* v_res_4136_; 
v_res_4136_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7(v_warn_4124_, v_bctx_4125_, v_presence_4126_, v_pending_4127_, v_entries_4128_, v___f_4129_, v___f_4130_, v___f_4131_, v___f_4132_, v_start_4133_, v___y_4134_);
lean_dec(v___y_4134_);
lean_dec(v_start_4133_);
return v_res_4136_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint(lean_object* v_bctx_4141_, lean_object* v_warn_4142_){
_start:
{
lean_object* v_usage_4144_; lean_object* v_presence_4145_; lean_object* v_start_4146_; lean_object* v_entries_4147_; lean_object* v_pending_4148_; lean_object* v_checkFailed_4149_; lean_object* v___f_4150_; lean_object* v___f_4151_; lean_object* v___f_4152_; lean_object* v___f_4153_; lean_object* v___f_4154_; lean_object* v___x_4155_; 
v_usage_4144_ = lean_ctor_get(v_bctx_4141_, 18);
v_presence_4145_ = lean_ctor_get(v_bctx_4141_, 11);
lean_inc_ref(v_presence_4145_);
v_start_4146_ = lean_ctor_get(v_usage_4144_, 1);
lean_inc(v_start_4146_);
v_entries_4147_ = lean_ctor_get(v_usage_4144_, 6);
lean_inc_ref(v_entries_4147_);
v_pending_4148_ = lean_ctor_get(v_usage_4144_, 7);
lean_inc_ref(v_pending_4148_);
v_checkFailed_4149_ = lean_ctor_get(v_usage_4144_, 10);
lean_inc_ref(v_checkFailed_4149_);
v___f_4150_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__0));
v___f_4151_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__1));
v___f_4152_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__2));
v___f_4153_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__3));
v___f_4154_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___boxed), 12, 10);
lean_closure_set(v___f_4154_, 0, v_warn_4142_);
lean_closure_set(v___f_4154_, 1, v_bctx_4141_);
lean_closure_set(v___f_4154_, 2, v_presence_4145_);
lean_closure_set(v___f_4154_, 3, v_pending_4148_);
lean_closure_set(v___f_4154_, 4, v_entries_4147_);
lean_closure_set(v___f_4154_, 5, v___f_4150_);
lean_closure_set(v___f_4154_, 6, v___f_4151_);
lean_closure_set(v___f_4154_, 7, v___f_4152_);
lean_closure_set(v___f_4154_, 8, v___f_4153_);
lean_closure_set(v___f_4154_, 9, v_start_4146_);
v___x_4155_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4149_, v___f_4154_);
return v___x_4155_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___boxed(lean_object* v_bctx_4156_, lean_object* v_warn_4157_, lean_object* v_a_4158_){
_start:
{
lean_object* v_res_4159_; 
v_res_4159_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4156_, v_warn_4157_);
return v_res_4159_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1(lean_object* v_warn_4160_, lean_object* v_as_4161_, size_t v_sz_4162_, size_t v_i_4163_, lean_object* v_b_4164_, lean_object* v___y_4165_){
_start:
{
lean_object* v___x_4167_; 
v___x_4167_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4160_, v_as_4161_, v_sz_4162_, v_i_4163_, v_b_4164_);
return v___x_4167_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___boxed(lean_object* v_warn_4168_, lean_object* v_as_4169_, lean_object* v_sz_4170_, lean_object* v_i_4171_, lean_object* v_b_4172_, lean_object* v___y_4173_, lean_object* v___y_4174_){
_start:
{
size_t v_sz_boxed_4175_; size_t v_i_boxed_4176_; lean_object* v_res_4177_; 
v_sz_boxed_4175_ = lean_unbox_usize(v_sz_4170_);
lean_dec(v_sz_4170_);
v_i_boxed_4176_ = lean_unbox_usize(v_i_4171_);
lean_dec(v_i_4171_);
v_res_4177_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1(v_warn_4168_, v_as_4169_, v_sz_boxed_4175_, v_i_boxed_4176_, v_b_4172_, v___y_4173_);
lean_dec(v___y_4173_);
lean_dec_ref(v_as_4169_);
return v_res_4177_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs(void){
_start:
{
lean_object* v___x_4178_; 
v___x_4178_ = lean_unsigned_to_nat(60000u);
return v___x_4178_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(lean_object* v_w_4179_, lean_object* v___y_4180_){
_start:
{
lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; 
v___x_4182_ = lean_st_ref_take(v___y_4180_);
v___x_4183_ = lean_box(0);
v___x_4184_ = lean_array_push(v___x_4182_, v_w_4179_);
v___x_4185_ = lean_st_ref_put(v___y_4180_, v___x_4184_);
return v___x_4183_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed(lean_object* v_w_4186_, lean_object* v___y_4187_, lean_object* v___y_4188_){
_start:
{
lean_object* v_res_4189_; 
v_res_4189_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(v_w_4186_, v___y_4187_);
lean_dec(v___y_4187_);
return v_res_4189_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(lean_object* v_checkpointWarnings_4190_, lean_object* v_w_4191_){
_start:
{
lean_object* v___f_4193_; lean_object* v___x_4194_; 
v___f_4193_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4193_, 0, v_w_4191_);
v___x_4194_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4190_, v___f_4193_);
return v___x_4194_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed(lean_object* v_checkpointWarnings_4195_, lean_object* v_w_4196_, lean_object* v___y_4197_){
_start:
{
lean_object* v_res_4198_; 
v_res_4198_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(v_checkpointWarnings_4195_, v_w_4196_);
return v_res_4198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(lean_object* v_w_4199_, lean_object* v___y_4200_){
_start:
{
lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; 
v___x_4202_ = lean_st_ref_take(v___y_4200_);
v___x_4203_ = lean_box(0);
v___x_4204_ = lean_array_push(v___x_4202_, v_w_4199_);
v___x_4205_ = lean_st_ref_put(v___y_4200_, v___x_4204_);
return v___x_4203_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0___boxed(lean_object* v_w_4206_, lean_object* v___y_4207_, lean_object* v___y_4208_){
_start:
{
lean_object* v_res_4209_; 
v_res_4209_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(v_w_4206_, v___y_4207_);
lean_dec(v___y_4207_);
return v_res_4209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1(lean_object* v___x_4210_, lean_object* v_w_4211_){
_start:
{
lean_object* v_checkpointWarnings_4213_; lean_object* v___f_4214_; lean_object* v___x_4215_; 
v_checkpointWarnings_4213_ = lean_ctor_get(v___x_4210_, 12);
lean_inc_ref(v_checkpointWarnings_4213_);
lean_dec_ref(v___x_4210_);
v___f_4214_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4214_, 0, v_w_4211_);
v___x_4215_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4213_, v___f_4214_);
return v___x_4215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed(lean_object* v___x_4216_, lean_object* v_w_4217_, lean_object* v___y_4218_){
_start:
{
lean_object* v_res_4219_; 
v_res_4219_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1(v___x_4216_, v_w_4217_);
return v_res_4219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(lean_object* v___x_4220_, lean_object* v_val_4221_, lean_object* v_bctx_4222_, lean_object* v___x_4223_, lean_object* v_a_4224_){
_start:
{
lean_object* v___f_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; uint8_t v___x_4229_; 
lean_inc_ref(v___x_4223_);
v___f_4226_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4226_, 0, v___x_4223_);
v___x_4227_ = lean_st_ref_get(v___x_4220_);
v___x_4228_ = l_Lake_Internal_runningBuildId();
v___x_4229_ = lean_unbox(v___x_4227_);
lean_dec(v___x_4227_);
if (v___x_4229_ == 0)
{
uint8_t v___x_4230_; 
v___x_4230_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_4228_, v_val_4221_);
lean_dec(v___x_4228_);
if (v___x_4230_ == 0)
{
lean_object* v___x_4231_; 
lean_dec_ref(v___f_4226_);
lean_dec_ref(v___x_4223_);
lean_dec_ref(v_bctx_4222_);
v___x_4231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4231_, 0, v_a_4224_);
return v___x_4231_;
}
else
{
uint32_t v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; uint8_t v___x_4237_; 
v___x_4232_ = 10;
v___x_4233_ = l_IO_sleep(v___x_4232_);
v___x_4234_ = lean_io_mono_ms_now();
v___x_4235_ = lean_unsigned_to_nat(60000u);
v___x_4236_ = lean_nat_sub(v___x_4234_, v_a_4224_);
lean_dec(v___x_4234_);
v___x_4237_ = lean_nat_dec_le(v___x_4235_, v___x_4236_);
lean_dec(v___x_4236_);
if (v___x_4237_ == 0)
{
lean_dec_ref(v___f_4226_);
goto _start;
}
else
{
lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; uint8_t v___x_4242_; 
lean_dec(v_a_4224_);
v___x_4239_ = lean_io_mono_ms_now();
v___x_4240_ = lean_st_ref_get(v___x_4220_);
v___x_4241_ = l_Lake_Internal_runningBuildId();
v___x_4242_ = lean_unbox(v___x_4240_);
lean_dec(v___x_4240_);
if (v___x_4242_ == 0)
{
uint8_t v___x_4243_; 
v___x_4243_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_4241_, v_val_4221_);
lean_dec(v___x_4241_);
if (v___x_4243_ == 0)
{
lean_dec_ref(v___f_4226_);
v_a_4224_ = v___x_4239_;
goto _start;
}
else
{
lean_object* v___x_4245_; 
lean_inc_ref(v_bctx_4222_);
v___x_4245_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4222_, v___f_4226_);
v_a_4224_ = v___x_4239_;
goto _start;
}
}
else
{
lean_dec(v___x_4241_);
lean_dec_ref(v___f_4226_);
v_a_4224_ = v___x_4239_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_4248_; 
lean_dec(v___x_4228_);
lean_dec_ref(v___f_4226_);
lean_dec_ref(v___x_4223_);
lean_dec_ref(v_bctx_4222_);
v___x_4248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4248_, 0, v_a_4224_);
return v___x_4248_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg___boxed(lean_object* v___x_4249_, lean_object* v_val_4250_, lean_object* v_bctx_4251_, lean_object* v___x_4252_, lean_object* v_a_4253_, lean_object* v___y_4254_){
_start:
{
lean_object* v_res_4255_; 
v_res_4255_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4249_, v_val_4250_, v_bctx_4251_, v___x_4252_, v_a_4253_);
lean_dec(v_val_4250_);
lean_dec(v___x_4249_);
return v_res_4255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(lean_object* v___x_4256_, lean_object* v_val_4257_, lean_object* v_bctx_4258_, lean_object* v___x_4259_, lean_object* v_a_4260_){
_start:
{
lean_object* v___f_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; uint8_t v___x_4265_; 
lean_inc_ref(v___x_4259_);
v___f_4262_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4262_, 0, v___x_4259_);
v___x_4263_ = lean_st_ref_get(v___x_4256_);
v___x_4264_ = l_Lake_Internal_runningBuildId();
v___x_4265_ = lean_unbox(v___x_4263_);
lean_dec(v___x_4263_);
if (v___x_4265_ == 0)
{
uint8_t v___x_4266_; 
v___x_4266_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_4264_, v_val_4257_);
lean_dec(v___x_4264_);
if (v___x_4266_ == 0)
{
lean_object* v___x_4267_; 
lean_dec_ref(v___f_4262_);
lean_dec_ref(v___x_4259_);
lean_dec_ref(v_bctx_4258_);
v___x_4267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4267_, 0, v_a_4260_);
return v___x_4267_;
}
else
{
uint32_t v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; uint8_t v___x_4273_; 
v___x_4268_ = 10;
v___x_4269_ = l_IO_sleep(v___x_4268_);
v___x_4270_ = lean_io_mono_ms_now();
v___x_4271_ = lean_unsigned_to_nat(60000u);
v___x_4272_ = lean_nat_sub(v___x_4270_, v_a_4260_);
lean_dec(v___x_4270_);
v___x_4273_ = lean_nat_dec_le(v___x_4271_, v___x_4272_);
lean_dec(v___x_4272_);
if (v___x_4273_ == 0)
{
lean_object* v___x_4274_; 
lean_dec_ref(v___f_4262_);
v___x_4274_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4256_, v_val_4257_, v_bctx_4258_, v___x_4259_, v_a_4260_);
return v___x_4274_;
}
else
{
lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; uint8_t v___x_4278_; 
lean_dec(v_a_4260_);
v___x_4275_ = lean_io_mono_ms_now();
v___x_4276_ = lean_st_ref_get(v___x_4256_);
v___x_4277_ = l_Lake_Internal_runningBuildId();
v___x_4278_ = lean_unbox(v___x_4276_);
lean_dec(v___x_4276_);
if (v___x_4278_ == 0)
{
uint8_t v___x_4279_; 
v___x_4279_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__3(v___x_4277_, v_val_4257_);
lean_dec(v___x_4277_);
if (v___x_4279_ == 0)
{
lean_object* v___x_4280_; 
lean_dec_ref(v___f_4262_);
v___x_4280_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4256_, v_val_4257_, v_bctx_4258_, v___x_4259_, v___x_4275_);
return v___x_4280_;
}
else
{
lean_object* v___x_4281_; lean_object* v___x_4282_; 
lean_inc_ref(v_bctx_4258_);
v___x_4281_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4258_, v___f_4262_);
v___x_4282_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4256_, v_val_4257_, v_bctx_4258_, v___x_4259_, v___x_4275_);
return v___x_4282_;
}
}
else
{
lean_object* v___x_4283_; 
lean_dec(v___x_4277_);
lean_dec_ref(v___f_4262_);
v___x_4283_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4256_, v_val_4257_, v_bctx_4258_, v___x_4259_, v___x_4275_);
return v___x_4283_;
}
}
}
}
else
{
lean_object* v___x_4284_; 
lean_dec(v___x_4264_);
lean_dec_ref(v___f_4262_);
lean_dec_ref(v___x_4259_);
lean_dec_ref(v_bctx_4258_);
v___x_4284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4284_, 0, v_a_4260_);
return v___x_4284_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___boxed(lean_object* v___x_4285_, lean_object* v_val_4286_, lean_object* v_bctx_4287_, lean_object* v___x_4288_, lean_object* v_a_4289_, lean_object* v___y_4290_){
_start:
{
lean_object* v_res_4291_; 
v_res_4291_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v___x_4285_, v_val_4286_, v_bctx_4287_, v___x_4288_, v_a_4289_);
lean_dec(v_val_4286_);
lean_dec(v___x_4285_);
return v_res_4291_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(lean_object* v_stopCheckpoints_4292_, lean_object* v_val_4293_, lean_object* v_bctx_4294_, lean_object* v_usage_4295_, lean_object* v___x_4296_){
_start:
{
lean_object* v___x_4298_; lean_object* v___x_4299_; 
v___x_4298_ = lean_io_mono_ms_now();
v___x_4299_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v_stopCheckpoints_4292_, v_val_4293_, v_bctx_4294_, v_usage_4295_, v___x_4298_);
if (lean_obj_tag(v___x_4299_) == 0)
{
lean_object* v___x_4301_; uint8_t v_isShared_4302_; uint8_t v_isSharedCheck_4306_; 
v_isSharedCheck_4306_ = !lean_is_exclusive(v___x_4299_);
if (v_isSharedCheck_4306_ == 0)
{
lean_object* v_unused_4307_; 
v_unused_4307_ = lean_ctor_get(v___x_4299_, 0);
lean_dec(v_unused_4307_);
v___x_4301_ = v___x_4299_;
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
else
{
lean_dec(v___x_4299_);
v___x_4301_ = lean_box(0);
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
v_resetjp_4300_:
{
lean_object* v___x_4304_; 
if (v_isShared_4302_ == 0)
{
lean_ctor_set_tag(v___x_4301_, 1);
lean_ctor_set(v___x_4301_, 0, v___x_4296_);
v___x_4304_ = v___x_4301_;
goto v_reusejp_4303_;
}
else
{
lean_object* v_reuseFailAlloc_4305_; 
v_reuseFailAlloc_4305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4305_, 0, v___x_4296_);
v___x_4304_ = v_reuseFailAlloc_4305_;
goto v_reusejp_4303_;
}
v_reusejp_4303_:
{
return v___x_4304_;
}
}
}
else
{
lean_object* v_a_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4315_; 
v_a_4308_ = lean_ctor_get(v___x_4299_, 0);
v_isSharedCheck_4315_ = !lean_is_exclusive(v___x_4299_);
if (v_isSharedCheck_4315_ == 0)
{
v___x_4310_ = v___x_4299_;
v_isShared_4311_ = v_isSharedCheck_4315_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_a_4308_);
lean_dec(v___x_4299_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4315_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4313_; 
if (v_isShared_4311_ == 0)
{
lean_ctor_set_tag(v___x_4310_, 0);
v___x_4313_ = v___x_4310_;
goto v_reusejp_4312_;
}
else
{
lean_object* v_reuseFailAlloc_4314_; 
v_reuseFailAlloc_4314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4314_, 0, v_a_4308_);
v___x_4313_ = v_reuseFailAlloc_4314_;
goto v_reusejp_4312_;
}
v_reusejp_4312_:
{
return v___x_4313_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed(lean_object* v_stopCheckpoints_4316_, lean_object* v_val_4317_, lean_object* v_bctx_4318_, lean_object* v_usage_4319_, lean_object* v___x_4320_, lean_object* v___y_4321_){
_start:
{
lean_object* v_res_4322_; 
v_res_4322_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(v_stopCheckpoints_4316_, v_val_4317_, v_bctx_4318_, v_usage_4319_, v___x_4320_);
lean_dec(v_val_4317_);
lean_dec(v_stopCheckpoints_4316_);
return v_res_4322_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints(lean_object* v_bctx_4323_){
_start:
{
lean_object* v_usage_4325_; lean_object* v_stopCheckpoints_4326_; lean_object* v_checkpointWarnings_4327_; lean_object* v_checkpointNow_4328_; lean_object* v___f_4329_; uint8_t v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___f_4338_; lean_object* v___x_4339_; 
v_usage_4325_ = lean_ctor_get(v_bctx_4323_, 18);
lean_inc_ref(v_usage_4325_);
v_stopCheckpoints_4326_ = lean_ctor_get(v_usage_4325_, 11);
lean_inc(v_stopCheckpoints_4326_);
v_checkpointWarnings_4327_ = lean_ctor_get(v_usage_4325_, 12);
v_checkpointNow_4328_ = lean_ctor_get(v_usage_4325_, 14);
lean_inc_ref(v_checkpointWarnings_4327_);
v___f_4329_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4329_, 0, v_checkpointWarnings_4327_);
v___x_4330_ = 0;
v___x_4331_ = lean_box(v___x_4330_);
v___x_4332_ = lean_st_ref_swap(v_stopCheckpoints_4326_, v___x_4331_);
lean_dec(v___x_4332_);
v___x_4333_ = l_Lake_Internal_runningBuildId();
lean_inc_ref(v_bctx_4323_);
v___x_4334_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___boxed), 3, 2);
lean_closure_set(v___x_4334_, 0, v_bctx_4323_);
lean_closure_set(v___x_4334_, 1, v___f_4329_);
v___x_4335_ = lean_st_ref_swap(v_checkpointNow_4328_, v___x_4334_);
lean_dec(v___x_4335_);
v___x_4336_ = lean_unsigned_to_nat(9u);
v___x_4337_ = lean_box(0);
v___f_4338_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed), 6, 5);
lean_closure_set(v___f_4338_, 0, v_stopCheckpoints_4326_);
lean_closure_set(v___f_4338_, 1, v___x_4333_);
lean_closure_set(v___f_4338_, 2, v_bctx_4323_);
lean_closure_set(v___f_4338_, 3, v_usage_4325_);
lean_closure_set(v___f_4338_, 4, v___x_4337_);
v___x_4339_ = lean_io_as_task(v___f_4338_, v___x_4336_);
lean_dec_ref(v___x_4339_);
return v___x_4337_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___boxed(lean_object* v_bctx_4340_, lean_object* v_a_4341_){
_start:
{
lean_object* v_res_4342_; 
v_res_4342_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints(v_bctx_4340_);
return v_res_4342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(lean_object* v___x_4343_, lean_object* v_val_4344_, lean_object* v_bctx_4345_, lean_object* v___x_4346_, lean_object* v_inst_4347_, lean_object* v_a_4348_){
_start:
{
lean_object* v___x_4350_; 
v___x_4350_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v___x_4343_, v_val_4344_, v_bctx_4345_, v___x_4346_, v_a_4348_);
return v___x_4350_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___boxed(lean_object* v___x_4351_, lean_object* v_val_4352_, lean_object* v_bctx_4353_, lean_object* v___x_4354_, lean_object* v_inst_4355_, lean_object* v_a_4356_, lean_object* v___y_4357_){
_start:
{
lean_object* v_res_4358_; 
v_res_4358_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(v___x_4351_, v_val_4352_, v_bctx_4353_, v___x_4354_, v_inst_4355_, v_a_4356_);
lean_dec(v_val_4352_);
lean_dec(v___x_4351_);
return v_res_4358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0(lean_object* v___x_4359_, lean_object* v_val_4360_, lean_object* v_bctx_4361_, lean_object* v___x_4362_, lean_object* v_inst_4363_, lean_object* v_a_4364_){
_start:
{
lean_object* v___x_4366_; 
v___x_4366_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___redArg(v___x_4359_, v_val_4360_, v_bctx_4361_, v___x_4362_, v_a_4364_);
return v___x_4366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0___boxed(lean_object* v___x_4367_, lean_object* v_val_4368_, lean_object* v_bctx_4369_, lean_object* v___x_4370_, lean_object* v_inst_4371_, lean_object* v_a_4372_, lean_object* v___y_4373_){
_start:
{
lean_object* v_res_4374_; 
v_res_4374_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0_spec__0(v___x_4367_, v_val_4368_, v_bctx_4369_, v___x_4370_, v_inst_4371_, v_a_4372_);
lean_dec(v_val_4368_);
lean_dec(v___x_4367_);
return v_res_4374_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(lean_object* v___y_4375_){
_start:
{
lean_object* v___x_4377_; lean_object* v_queue_4378_; lean_object* v_waiting_4379_; lean_object* v_bytes_4380_; lean_object* v_longest_4381_; lean_object* v_mostBytes_4382_; lean_object* v_running_4383_; lean_object* v_mostRunning_4384_; lean_object* v_limit_4385_; lean_object* v_writers_4386_; lean_object* v_maxBytes_4387_; lean_object* v_byJobs_4388_; lean_object* v_workers_4389_; lean_object* v_log_4390_; lean_object* v___x_4392_; uint8_t v_isShared_4393_; uint8_t v_isSharedCheck_4399_; 
v___x_4377_ = lean_st_ref_take(v___y_4375_);
v_queue_4378_ = lean_ctor_get(v___x_4377_, 0);
v_waiting_4379_ = lean_ctor_get(v___x_4377_, 1);
v_bytes_4380_ = lean_ctor_get(v___x_4377_, 2);
v_longest_4381_ = lean_ctor_get(v___x_4377_, 3);
v_mostBytes_4382_ = lean_ctor_get(v___x_4377_, 4);
v_running_4383_ = lean_ctor_get(v___x_4377_, 5);
v_mostRunning_4384_ = lean_ctor_get(v___x_4377_, 6);
v_limit_4385_ = lean_ctor_get(v___x_4377_, 7);
v_writers_4386_ = lean_ctor_get(v___x_4377_, 8);
v_maxBytes_4387_ = lean_ctor_get(v___x_4377_, 9);
v_byJobs_4388_ = lean_ctor_get(v___x_4377_, 10);
v_workers_4389_ = lean_ctor_get(v___x_4377_, 11);
v_log_4390_ = lean_ctor_get(v___x_4377_, 12);
v_isSharedCheck_4399_ = !lean_is_exclusive(v___x_4377_);
if (v_isSharedCheck_4399_ == 0)
{
v___x_4392_ = v___x_4377_;
v_isShared_4393_ = v_isSharedCheck_4399_;
goto v_resetjp_4391_;
}
else
{
lean_inc(v_log_4390_);
lean_inc(v_workers_4389_);
lean_inc(v_byJobs_4388_);
lean_inc(v_maxBytes_4387_);
lean_inc(v_writers_4386_);
lean_inc(v_limit_4385_);
lean_inc(v_mostRunning_4384_);
lean_inc(v_running_4383_);
lean_inc(v_mostBytes_4382_);
lean_inc(v_longest_4381_);
lean_inc(v_bytes_4380_);
lean_inc(v_waiting_4379_);
lean_inc(v_queue_4378_);
lean_dec(v___x_4377_);
v___x_4392_ = lean_box(0);
v_isShared_4393_ = v_isSharedCheck_4399_;
goto v_resetjp_4391_;
}
v_resetjp_4391_:
{
lean_object* v___x_4394_; lean_object* v___x_4396_; 
v___x_4394_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 12, v___x_4394_);
v___x_4396_ = v___x_4392_;
goto v_reusejp_4395_;
}
else
{
lean_object* v_reuseFailAlloc_4398_; 
v_reuseFailAlloc_4398_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_4398_, 0, v_queue_4378_);
lean_ctor_set(v_reuseFailAlloc_4398_, 1, v_waiting_4379_);
lean_ctor_set(v_reuseFailAlloc_4398_, 2, v_bytes_4380_);
lean_ctor_set(v_reuseFailAlloc_4398_, 3, v_longest_4381_);
lean_ctor_set(v_reuseFailAlloc_4398_, 4, v_mostBytes_4382_);
lean_ctor_set(v_reuseFailAlloc_4398_, 5, v_running_4383_);
lean_ctor_set(v_reuseFailAlloc_4398_, 6, v_mostRunning_4384_);
lean_ctor_set(v_reuseFailAlloc_4398_, 7, v_limit_4385_);
lean_ctor_set(v_reuseFailAlloc_4398_, 8, v_writers_4386_);
lean_ctor_set(v_reuseFailAlloc_4398_, 9, v_maxBytes_4387_);
lean_ctor_set(v_reuseFailAlloc_4398_, 10, v_byJobs_4388_);
lean_ctor_set(v_reuseFailAlloc_4398_, 11, v_workers_4389_);
lean_ctor_set(v_reuseFailAlloc_4398_, 12, v___x_4394_);
v___x_4396_ = v_reuseFailAlloc_4398_;
goto v_reusejp_4395_;
}
v_reusejp_4395_:
{
lean_object* v___x_4397_; 
v___x_4397_ = lean_st_ref_put(v___y_4375_, v___x_4396_);
return v_log_4390_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed(lean_object* v___y_4400_, lean_object* v___y_4401_){
_start:
{
lean_object* v_res_4402_; 
v_res_4402_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(v___y_4400_);
lean_dec(v___y_4400_);
return v_res_4402_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(lean_object* v_discard_x3f_4403_, lean_object* v___y_4404_){
_start:
{
lean_object* v___x_4406_; lean_object* v___x_4407_; lean_object* v___y_4409_; 
v___x_4406_ = lean_st_ref_take(v___y_4404_);
v___x_4407_ = lean_box(0);
if (lean_obj_tag(v___x_4406_) == 0)
{
v___y_4409_ = v_discard_x3f_4403_;
goto v___jp_4408_;
}
else
{
lean_dec(v_discard_x3f_4403_);
v___y_4409_ = v___x_4406_;
goto v___jp_4408_;
}
v___jp_4408_:
{
lean_object* v___x_4410_; 
v___x_4410_ = lean_st_ref_put(v___y_4404_, v___y_4409_);
return v___x_4407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed(lean_object* v_discard_x3f_4411_, lean_object* v___y_4412_, lean_object* v___y_4413_){
_start:
{
lean_object* v_res_4414_; 
v_res_4414_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(v_discard_x3f_4411_, v___y_4412_);
lean_dec(v___y_4412_);
return v_res_4414_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(lean_object* v___y_4415_){
_start:
{
lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; 
v___x_4417_ = lean_st_ref_take(v___y_4415_);
v___x_4418_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_4419_ = lean_st_ref_put(v___y_4415_, v___x_4418_);
return v___x_4417_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2___boxed(lean_object* v___y_4420_, lean_object* v___y_4421_){
_start:
{
lean_object* v_res_4422_; 
v_res_4422_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(v___y_4420_);
lean_dec(v___y_4420_);
return v_res_4422_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(lean_object* v___y_4423_){
_start:
{
lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; 
v___x_4425_ = lean_st_ref_take(v___y_4423_);
v___x_4426_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0));
v___x_4427_ = lean_st_ref_put(v___y_4423_, v___x_4426_);
return v___x_4425_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3___boxed(lean_object* v___y_4428_, lean_object* v___y_4429_){
_start:
{
lean_object* v_res_4430_; 
v_res_4430_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(v___y_4428_);
lean_dec(v___y_4428_);
return v_res_4430_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(lean_object* v___y_4431_){
_start:
{
lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; 
v___x_4433_ = lean_st_ref_take(v___y_4431_);
v___x_4434_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0));
v___x_4435_ = lean_st_ref_put(v___y_4431_, v___x_4434_);
return v___x_4433_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4___boxed(lean_object* v___y_4436_, lean_object* v___y_4437_){
_start:
{
lean_object* v_res_4438_; 
v_res_4438_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(v___y_4436_);
lean_dec(v___y_4436_);
return v_res_4438_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(lean_object* v_logger_4439_, lean_object* v_w_4440_){
_start:
{
uint8_t v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; 
v___x_4442_ = 2;
v___x_4443_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4443_, 0, v_w_4440_);
lean_ctor_set_uint8(v___x_4443_, sizeof(void*)*1, v___x_4442_);
v___x_4444_ = lean_apply_2(v_logger_4439_, v___x_4443_, lean_box(0));
return v___x_4444_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed(lean_object* v_logger_4445_, lean_object* v_w_4446_, lean_object* v___y_4447_){
_start:
{
lean_object* v_res_4448_; 
v_res_4448_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(v_logger_4445_, v_w_4446_);
return v_res_4448_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6(lean_object* v_val_4449_, lean_object* v_discard_x3f_4450_, lean_object* v___y_4451_){
_start:
{
lean_object* v___x_4453_; lean_object* v___y_4455_; lean_object* v___y_4456_; lean_object* v___y_4457_; lean_object* v___y_4458_; lean_object* v___y_4459_; lean_object* v___y_4460_; lean_object* v___y_4461_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___y_4464_; lean_object* v___y_4465_; lean_object* v___y_4466_; lean_object* v___y_4467_; lean_object* v___y_4468_; lean_object* v___y_4478_; lean_object* v_queue_4479_; lean_object* v_waiting_4480_; lean_object* v_bytes_4481_; lean_object* v_longest_4482_; lean_object* v_mostBytes_4483_; lean_object* v_running_4484_; lean_object* v_mostRunning_4485_; lean_object* v_limit_4486_; lean_object* v_writers_4487_; lean_object* v_maxBytes_4488_; lean_object* v_byJobs_4489_; lean_object* v_workers_4490_; lean_object* v_log_4491_; 
v___x_4453_ = lean_st_ref_get(v___y_4451_);
if (lean_obj_tag(v_discard_x3f_4450_) == 0)
{
lean_object* v_queue_4493_; lean_object* v_waiting_4494_; lean_object* v_bytes_4495_; lean_object* v_longest_4496_; lean_object* v_mostBytes_4497_; lean_object* v_running_4498_; lean_object* v_mostRunning_4499_; lean_object* v_limit_4500_; lean_object* v_writers_4501_; lean_object* v_maxBytes_4502_; lean_object* v_byJobs_4503_; lean_object* v_workers_4504_; lean_object* v_log_4505_; lean_object* v___x_4506_; 
v_queue_4493_ = lean_ctor_get(v___x_4453_, 0);
lean_inc_ref(v_queue_4493_);
v_waiting_4494_ = lean_ctor_get(v___x_4453_, 1);
lean_inc(v_waiting_4494_);
v_bytes_4495_ = lean_ctor_get(v___x_4453_, 2);
lean_inc(v_bytes_4495_);
v_longest_4496_ = lean_ctor_get(v___x_4453_, 3);
lean_inc(v_longest_4496_);
v_mostBytes_4497_ = lean_ctor_get(v___x_4453_, 4);
lean_inc(v_mostBytes_4497_);
v_running_4498_ = lean_ctor_get(v___x_4453_, 5);
lean_inc(v_running_4498_);
v_mostRunning_4499_ = lean_ctor_get(v___x_4453_, 6);
lean_inc(v_mostRunning_4499_);
v_limit_4500_ = lean_ctor_get(v___x_4453_, 7);
lean_inc(v_limit_4500_);
v_writers_4501_ = lean_ctor_get(v___x_4453_, 8);
lean_inc(v_writers_4501_);
v_maxBytes_4502_ = lean_ctor_get(v___x_4453_, 9);
lean_inc(v_maxBytes_4502_);
v_byJobs_4503_ = lean_ctor_get(v___x_4453_, 10);
lean_inc(v_byJobs_4503_);
v_workers_4504_ = lean_ctor_get(v___x_4453_, 11);
lean_inc_ref(v_workers_4504_);
v_log_4505_ = lean_ctor_get(v___x_4453_, 12);
lean_inc_ref(v_log_4505_);
lean_dec(v___x_4453_);
v___x_4506_ = lean_unsigned_to_nat(0u);
v___y_4478_ = v___x_4506_;
v_queue_4479_ = v_queue_4493_;
v_waiting_4480_ = v_waiting_4494_;
v_bytes_4481_ = v_bytes_4495_;
v_longest_4482_ = v_longest_4496_;
v_mostBytes_4483_ = v_mostBytes_4497_;
v_running_4484_ = v_running_4498_;
v_mostRunning_4485_ = v_mostRunning_4499_;
v_limit_4486_ = v_limit_4500_;
v_writers_4487_ = v_writers_4501_;
v_maxBytes_4488_ = v_maxBytes_4502_;
v_byJobs_4489_ = v_byJobs_4503_;
v_workers_4490_ = v_workers_4504_;
v_log_4491_ = v_log_4505_;
goto v___jp_4477_;
}
else
{
lean_object* v_waiting_4507_; lean_object* v_longest_4508_; lean_object* v_mostBytes_4509_; lean_object* v_running_4510_; lean_object* v_mostRunning_4511_; lean_object* v_limit_4512_; lean_object* v_writers_4513_; lean_object* v_maxBytes_4514_; lean_object* v_byJobs_4515_; lean_object* v_workers_4516_; lean_object* v_log_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; 
v_waiting_4507_ = lean_ctor_get(v___x_4453_, 1);
lean_inc(v_waiting_4507_);
v_longest_4508_ = lean_ctor_get(v___x_4453_, 3);
lean_inc(v_longest_4508_);
v_mostBytes_4509_ = lean_ctor_get(v___x_4453_, 4);
lean_inc(v_mostBytes_4509_);
v_running_4510_ = lean_ctor_get(v___x_4453_, 5);
lean_inc(v_running_4510_);
v_mostRunning_4511_ = lean_ctor_get(v___x_4453_, 6);
lean_inc(v_mostRunning_4511_);
v_limit_4512_ = lean_ctor_get(v___x_4453_, 7);
lean_inc(v_limit_4512_);
v_writers_4513_ = lean_ctor_get(v___x_4453_, 8);
lean_inc(v_writers_4513_);
v_maxBytes_4514_ = lean_ctor_get(v___x_4453_, 9);
lean_inc(v_maxBytes_4514_);
v_byJobs_4515_ = lean_ctor_get(v___x_4453_, 10);
lean_inc(v_byJobs_4515_);
v_workers_4516_ = lean_ctor_get(v___x_4453_, 11);
lean_inc_ref(v_workers_4516_);
v_log_4517_ = lean_ctor_get(v___x_4453_, 12);
lean_inc_ref(v_log_4517_);
lean_dec(v___x_4453_);
v___x_4518_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10);
v___x_4519_ = lean_unsigned_to_nat(0u);
v___y_4478_ = v_waiting_4507_;
v_queue_4479_ = v___x_4518_;
v_waiting_4480_ = v___x_4519_;
v_bytes_4481_ = v___x_4519_;
v_longest_4482_ = v_longest_4508_;
v_mostBytes_4483_ = v_mostBytes_4509_;
v_running_4484_ = v_running_4510_;
v_mostRunning_4485_ = v_mostRunning_4511_;
v_limit_4486_ = v_limit_4512_;
v_writers_4487_ = v_writers_4513_;
v_maxBytes_4488_ = v_maxBytes_4514_;
v_byJobs_4489_ = v_byJobs_4515_;
v_workers_4490_ = v_workers_4516_;
v_log_4491_ = v_log_4517_;
goto v___jp_4477_;
}
v___jp_4454_:
{
lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; 
lean_inc(v___y_4462_);
lean_inc(v___y_4461_);
lean_inc(v___y_4465_);
lean_inc(v___y_4463_);
lean_inc(v___y_4464_);
lean_inc(v___y_4455_);
v___x_4469_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_4469_, 0, v___y_4458_);
lean_ctor_set(v___x_4469_, 1, v___y_4455_);
lean_ctor_set(v___x_4469_, 2, v___y_4460_);
lean_ctor_set(v___x_4469_, 3, v___y_4464_);
lean_ctor_set(v___x_4469_, 4, v___y_4463_);
lean_ctor_set(v___x_4469_, 5, v___y_4465_);
lean_ctor_set(v___x_4469_, 6, v___y_4461_);
lean_ctor_set(v___x_4469_, 7, v___y_4468_);
lean_ctor_set(v___x_4469_, 8, v___y_4466_);
lean_ctor_set(v___x_4469_, 9, v___y_4457_);
lean_ctor_set(v___x_4469_, 10, v___y_4462_);
lean_ctor_set(v___x_4469_, 11, v___y_4467_);
lean_ctor_set(v___x_4469_, 12, v___y_4459_);
v___x_4470_ = lean_st_ref_swap(v___y_4451_, v___x_4469_);
lean_dec(v___x_4470_);
v___x_4471_ = lean_nat_add(v___y_4465_, v___y_4455_);
lean_dec(v___y_4455_);
lean_dec(v___y_4465_);
v___x_4472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4472_, 0, v___y_4461_);
lean_ctor_set(v___x_4472_, 1, v___y_4462_);
v___x_4473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4473_, 0, v___y_4463_);
lean_ctor_set(v___x_4473_, 1, v___x_4472_);
v___x_4474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4474_, 0, v___y_4464_);
lean_ctor_set(v___x_4474_, 1, v___x_4473_);
v___x_4475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4475_, 0, v___y_4456_);
lean_ctor_set(v___x_4475_, 1, v___x_4474_);
v___x_4476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4476_, 0, v___x_4471_);
lean_ctor_set(v___x_4476_, 1, v___x_4475_);
return v___x_4476_;
}
v___jp_4477_:
{
uint8_t v___x_4492_; 
v___x_4492_ = lean_nat_dec_le(v_limit_4486_, v_val_4449_);
if (v___x_4492_ == 0)
{
lean_dec(v_val_4449_);
v___y_4455_ = v_waiting_4480_;
v___y_4456_ = v___y_4478_;
v___y_4457_ = v_maxBytes_4488_;
v___y_4458_ = v_queue_4479_;
v___y_4459_ = v_log_4491_;
v___y_4460_ = v_bytes_4481_;
v___y_4461_ = v_mostRunning_4485_;
v___y_4462_ = v_byJobs_4489_;
v___y_4463_ = v_mostBytes_4483_;
v___y_4464_ = v_longest_4482_;
v___y_4465_ = v_running_4484_;
v___y_4466_ = v_writers_4487_;
v___y_4467_ = v_workers_4490_;
v___y_4468_ = v_limit_4486_;
goto v___jp_4454_;
}
else
{
lean_dec(v_limit_4486_);
v___y_4455_ = v_waiting_4480_;
v___y_4456_ = v___y_4478_;
v___y_4457_ = v_maxBytes_4488_;
v___y_4458_ = v_queue_4479_;
v___y_4459_ = v_log_4491_;
v___y_4460_ = v_bytes_4481_;
v___y_4461_ = v_mostRunning_4485_;
v___y_4462_ = v_byJobs_4489_;
v___y_4463_ = v_mostBytes_4483_;
v___y_4464_ = v_longest_4482_;
v___y_4465_ = v_running_4484_;
v___y_4466_ = v_writers_4487_;
v___y_4467_ = v_workers_4490_;
v___y_4468_ = v_val_4449_;
goto v___jp_4454_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6___boxed(lean_object* v_val_4520_, lean_object* v_discard_x3f_4521_, lean_object* v___y_4522_, lean_object* v___y_4523_){
_start:
{
lean_object* v_res_4524_; 
v_res_4524_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6(v_val_4520_, v_discard_x3f_4521_, v___y_4522_);
lean_dec(v___y_4522_);
lean_dec(v_discard_x3f_4521_);
return v_res_4524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(lean_object* v_logger_4525_, lean_object* v_as_4526_, size_t v_sz_4527_, size_t v_i_4528_, lean_object* v_b_4529_){
_start:
{
uint8_t v___x_4531_; 
v___x_4531_ = lean_usize_dec_lt(v_i_4528_, v_sz_4527_);
if (v___x_4531_ == 0)
{
lean_dec_ref(v_logger_4525_);
return v_b_4529_;
}
else
{
lean_object* v___x_4532_; lean_object* v_a_4533_; lean_object* v___x_4534_; size_t v___x_4535_; size_t v___x_4536_; 
v___x_4532_ = lean_box(0);
v_a_4533_ = lean_array_uget_borrowed(v_as_4526_, v_i_4528_);
lean_inc_ref(v_logger_4525_);
lean_inc(v_a_4533_);
v___x_4534_ = lean_apply_2(v_logger_4525_, v_a_4533_, lean_box(0));
v___x_4535_ = ((size_t)1ULL);
v___x_4536_ = lean_usize_add(v_i_4528_, v___x_4535_);
v_i_4528_ = v___x_4536_;
v_b_4529_ = v___x_4532_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4___boxed(lean_object* v_logger_4538_, lean_object* v_as_4539_, lean_object* v_sz_4540_, lean_object* v_i_4541_, lean_object* v_b_4542_, lean_object* v___y_4543_){
_start:
{
size_t v_sz_boxed_4544_; size_t v_i_boxed_4545_; lean_object* v_res_4546_; 
v_sz_boxed_4544_ = lean_unbox_usize(v_sz_4540_);
lean_dec(v_sz_4540_);
v_i_boxed_4545_ = lean_unbox_usize(v_i_4541_);
lean_dec(v_i_4541_);
v_res_4546_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v_logger_4538_, v_as_4539_, v_sz_boxed_4544_, v_i_boxed_4545_, v_b_4542_);
lean_dec_ref(v_as_4539_);
return v_res_4546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(lean_object* v_as_4547_, size_t v_sz_4548_, size_t v_i_4549_, lean_object* v_b_4550_){
_start:
{
uint8_t v___x_4552_; 
v___x_4552_ = lean_usize_dec_lt(v_i_4549_, v_sz_4548_);
if (v___x_4552_ == 0)
{
return v_b_4550_;
}
else
{
lean_object* v___x_4553_; lean_object* v_a_4554_; lean_object* v___x_4555_; size_t v___x_4556_; size_t v___x_4557_; 
v___x_4553_ = lean_box(0);
v_a_4554_ = lean_array_uget_borrowed(v_as_4547_, v_i_4549_);
lean_inc(v_a_4554_);
v___x_4555_ = lean_io_wait(v_a_4554_);
lean_dec(v___x_4555_);
v___x_4556_ = ((size_t)1ULL);
v___x_4557_ = lean_usize_add(v_i_4549_, v___x_4556_);
v_i_4549_ = v___x_4557_;
v_b_4550_ = v___x_4553_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0___boxed(lean_object* v_as_4559_, lean_object* v_sz_4560_, lean_object* v_i_4561_, lean_object* v_b_4562_, lean_object* v___y_4563_){
_start:
{
size_t v_sz_boxed_4564_; size_t v_i_boxed_4565_; lean_object* v_res_4566_; 
v_sz_boxed_4564_ = lean_unbox_usize(v_sz_4560_);
lean_dec(v_sz_4560_);
v_i_boxed_4565_ = lean_unbox_usize(v_i_4561_);
lean_dec(v_i_4561_);
v_res_4566_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(v_as_4559_, v_sz_boxed_4564_, v_i_boxed_4565_, v_b_4562_);
lean_dec_ref(v_as_4559_);
return v_res_4566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0(lean_object* v___y_4569_){
_start:
{
lean_object* v___x_4571_; lean_object* v_queue_4572_; lean_object* v_waiting_4573_; lean_object* v_bytes_4574_; lean_object* v_longest_4575_; lean_object* v_mostBytes_4576_; lean_object* v_running_4577_; lean_object* v_mostRunning_4578_; lean_object* v_limit_4579_; lean_object* v_writers_4580_; lean_object* v_maxBytes_4581_; lean_object* v_byJobs_4582_; lean_object* v_workers_4583_; lean_object* v_log_4584_; lean_object* v___x_4586_; uint8_t v_isShared_4587_; uint8_t v_isSharedCheck_4593_; 
v___x_4571_ = lean_st_ref_take(v___y_4569_);
v_queue_4572_ = lean_ctor_get(v___x_4571_, 0);
v_waiting_4573_ = lean_ctor_get(v___x_4571_, 1);
v_bytes_4574_ = lean_ctor_get(v___x_4571_, 2);
v_longest_4575_ = lean_ctor_get(v___x_4571_, 3);
v_mostBytes_4576_ = lean_ctor_get(v___x_4571_, 4);
v_running_4577_ = lean_ctor_get(v___x_4571_, 5);
v_mostRunning_4578_ = lean_ctor_get(v___x_4571_, 6);
v_limit_4579_ = lean_ctor_get(v___x_4571_, 7);
v_writers_4580_ = lean_ctor_get(v___x_4571_, 8);
v_maxBytes_4581_ = lean_ctor_get(v___x_4571_, 9);
v_byJobs_4582_ = lean_ctor_get(v___x_4571_, 10);
v_workers_4583_ = lean_ctor_get(v___x_4571_, 11);
v_log_4584_ = lean_ctor_get(v___x_4571_, 12);
v_isSharedCheck_4593_ = !lean_is_exclusive(v___x_4571_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4586_ = v___x_4571_;
v_isShared_4587_ = v_isSharedCheck_4593_;
goto v_resetjp_4585_;
}
else
{
lean_inc(v_log_4584_);
lean_inc(v_workers_4583_);
lean_inc(v_byJobs_4582_);
lean_inc(v_maxBytes_4581_);
lean_inc(v_writers_4580_);
lean_inc(v_limit_4579_);
lean_inc(v_mostRunning_4578_);
lean_inc(v_running_4577_);
lean_inc(v_mostBytes_4576_);
lean_inc(v_longest_4575_);
lean_inc(v_bytes_4574_);
lean_inc(v_waiting_4573_);
lean_inc(v_queue_4572_);
lean_dec(v___x_4571_);
v___x_4586_ = lean_box(0);
v_isShared_4587_ = v_isSharedCheck_4593_;
goto v_resetjp_4585_;
}
v_resetjp_4585_:
{
lean_object* v___x_4588_; lean_object* v___x_4590_; 
v___x_4588_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___closed__0));
if (v_isShared_4587_ == 0)
{
lean_ctor_set(v___x_4586_, 11, v___x_4588_);
v___x_4590_ = v___x_4586_;
goto v_reusejp_4589_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v_queue_4572_);
lean_ctor_set(v_reuseFailAlloc_4592_, 1, v_waiting_4573_);
lean_ctor_set(v_reuseFailAlloc_4592_, 2, v_bytes_4574_);
lean_ctor_set(v_reuseFailAlloc_4592_, 3, v_longest_4575_);
lean_ctor_set(v_reuseFailAlloc_4592_, 4, v_mostBytes_4576_);
lean_ctor_set(v_reuseFailAlloc_4592_, 5, v_running_4577_);
lean_ctor_set(v_reuseFailAlloc_4592_, 6, v_mostRunning_4578_);
lean_ctor_set(v_reuseFailAlloc_4592_, 7, v_limit_4579_);
lean_ctor_set(v_reuseFailAlloc_4592_, 8, v_writers_4580_);
lean_ctor_set(v_reuseFailAlloc_4592_, 9, v_maxBytes_4581_);
lean_ctor_set(v_reuseFailAlloc_4592_, 10, v_byJobs_4582_);
lean_ctor_set(v_reuseFailAlloc_4592_, 11, v___x_4588_);
lean_ctor_set(v_reuseFailAlloc_4592_, 12, v_log_4584_);
v___x_4590_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4589_;
}
v_reusejp_4589_:
{
lean_object* v___x_4591_; 
v___x_4591_ = lean_st_ref_put(v___y_4569_, v___x_4590_);
return v_workers_4583_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___boxed(lean_object* v___y_4594_, lean_object* v___y_4595_){
_start:
{
lean_object* v_res_4596_; 
v_res_4596_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0(v___y_4594_);
lean_dec(v___y_4594_);
return v_res_4596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(lean_object* v___x_4598_){
_start:
{
lean_object* v___f_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; uint8_t v___x_4605_; 
v___f_4600_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___closed__0));
v___x_4601_ = lean_box(0);
lean_inc_ref(v___x_4598_);
v___x_4602_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v___x_4598_, v___f_4600_);
v___x_4603_ = lean_array_get_size(v___x_4602_);
v___x_4604_ = lean_unsigned_to_nat(0u);
v___x_4605_ = lean_nat_dec_eq(v___x_4603_, v___x_4604_);
if (v___x_4605_ == 0)
{
size_t v_sz_4606_; size_t v___x_4607_; lean_object* v___x_4608_; 
v_sz_4606_ = lean_array_size(v___x_4602_);
v___x_4607_ = ((size_t)0ULL);
v___x_4608_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(v___x_4602_, v_sz_4606_, v___x_4607_, v___x_4601_);
lean_dec(v___x_4602_);
goto _start;
}
else
{
lean_dec(v___x_4602_);
lean_dec_ref(v___x_4598_);
return v___x_4601_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___boxed(lean_object* v___x_4610_, lean_object* v___y_4611_){
_start:
{
lean_object* v_res_4612_; 
v_res_4612_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v___x_4610_);
return v_res_4612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(lean_object* v_as_4613_, size_t v_sz_4614_, size_t v_i_4615_, lean_object* v_b_4616_){
_start:
{
lean_object* v_a_4619_; uint8_t v___x_4623_; 
v___x_4623_ = lean_usize_dec_lt(v_i_4615_, v_sz_4614_);
if (v___x_4623_ == 0)
{
return v_b_4616_;
}
else
{
lean_object* v_a_4624_; lean_object* v_abort_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; 
v_a_4624_ = lean_array_uget_borrowed(v_as_4613_, v_i_4615_);
v_abort_4625_ = lean_ctor_get(v_a_4624_, 2);
v___x_4626_ = lean_box(0);
lean_inc_ref(v_abort_4625_);
v___x_4627_ = lean_apply_1(v_abort_4625_, lean_box(0));
lean_dec_ref(v___x_4627_);
v_a_4619_ = v___x_4626_;
goto v___jp_4618_;
}
v___jp_4618_:
{
size_t v___x_4620_; size_t v___x_4621_; 
v___x_4620_ = ((size_t)1ULL);
v___x_4621_ = lean_usize_add(v_i_4615_, v___x_4620_);
v_i_4615_ = v___x_4621_;
v_b_4616_ = v_a_4619_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2___boxed(lean_object* v_as_4628_, lean_object* v_sz_4629_, lean_object* v_i_4630_, lean_object* v_b_4631_, lean_object* v___y_4632_){
_start:
{
size_t v_sz_boxed_4633_; size_t v_i_boxed_4634_; lean_object* v_res_4635_; 
v_sz_boxed_4633_ = lean_unbox_usize(v_sz_4629_);
lean_dec(v_sz_4629_);
v_i_boxed_4634_ = lean_unbox_usize(v_i_4630_);
lean_dec(v_i_4630_);
v_res_4635_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v_as_4628_, v_sz_boxed_4633_, v_i_boxed_4634_, v_b_4631_);
lean_dec_ref(v_as_4628_);
return v_res_4635_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(lean_object* v_logger_4636_, lean_object* v_as_4637_, size_t v_sz_4638_, size_t v_i_4639_, lean_object* v_b_4640_){
_start:
{
uint8_t v___x_4642_; 
v___x_4642_ = lean_usize_dec_lt(v_i_4639_, v_sz_4638_);
if (v___x_4642_ == 0)
{
lean_dec_ref(v_logger_4636_);
return v_b_4640_;
}
else
{
lean_object* v___x_4643_; lean_object* v_a_4644_; uint8_t v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; size_t v___x_4648_; size_t v___x_4649_; 
v___x_4643_ = lean_box(0);
v_a_4644_ = lean_array_uget_borrowed(v_as_4637_, v_i_4639_);
v___x_4645_ = 2;
lean_inc(v_a_4644_);
v___x_4646_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4646_, 0, v_a_4644_);
lean_ctor_set_uint8(v___x_4646_, sizeof(void*)*1, v___x_4645_);
lean_inc_ref(v_logger_4636_);
v___x_4647_ = lean_apply_2(v_logger_4636_, v___x_4646_, lean_box(0));
v___x_4648_ = ((size_t)1ULL);
v___x_4649_ = lean_usize_add(v_i_4639_, v___x_4648_);
v_i_4639_ = v___x_4649_;
v_b_4640_ = v___x_4643_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1___boxed(lean_object* v_logger_4651_, lean_object* v_as_4652_, lean_object* v_sz_4653_, lean_object* v_i_4654_, lean_object* v_b_4655_, lean_object* v___y_4656_){
_start:
{
size_t v_sz_boxed_4657_; size_t v_i_boxed_4658_; lean_object* v_res_4659_; 
v_sz_boxed_4657_ = lean_unbox_usize(v_sz_4653_);
lean_dec(v_sz_4653_);
v_i_boxed_4658_ = lean_unbox_usize(v_i_4654_);
lean_dec(v_i_4654_);
v_res_4659_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(v_logger_4651_, v_as_4652_, v_sz_boxed_4657_, v_i_boxed_4658_, v_b_4655_);
lean_dec_ref(v_as_4652_);
return v_res_4659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(lean_object* v_logger_4660_, lean_object* v_as_4661_, size_t v_sz_4662_, size_t v_i_4663_, lean_object* v_b_4664_){
_start:
{
uint8_t v___x_4666_; 
v___x_4666_ = lean_usize_dec_lt(v_i_4663_, v_sz_4662_);
if (v___x_4666_ == 0)
{
lean_dec_ref(v_logger_4660_);
return v_b_4664_;
}
else
{
lean_object* v___x_4667_; lean_object* v_a_4668_; uint8_t v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; size_t v___x_4672_; size_t v___x_4673_; lean_object* v___x_4674_; 
v___x_4667_ = lean_box(0);
v_a_4668_ = lean_array_uget_borrowed(v_as_4661_, v_i_4663_);
v___x_4669_ = 2;
lean_inc(v_a_4668_);
v___x_4670_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4670_, 0, v_a_4668_);
lean_ctor_set_uint8(v___x_4670_, sizeof(void*)*1, v___x_4669_);
lean_inc_ref(v_logger_4660_);
v___x_4671_ = lean_apply_2(v_logger_4660_, v___x_4670_, lean_box(0));
v___x_4672_ = ((size_t)1ULL);
v___x_4673_ = lean_usize_add(v_i_4663_, v___x_4672_);
v___x_4674_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(v_logger_4660_, v_as_4661_, v_sz_4662_, v___x_4673_, v___x_4667_);
return v___x_4674_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1___boxed(lean_object* v_logger_4675_, lean_object* v_as_4676_, lean_object* v_sz_4677_, lean_object* v_i_4678_, lean_object* v_b_4679_, lean_object* v___y_4680_){
_start:
{
size_t v_sz_boxed_4681_; size_t v_i_boxed_4682_; lean_object* v_res_4683_; 
v_sz_boxed_4681_ = lean_unbox_usize(v_sz_4677_);
lean_dec(v_sz_4677_);
v_i_boxed_4682_ = lean_unbox_usize(v_i_4678_);
lean_dec(v_i_4678_);
v_res_4683_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v_logger_4675_, v_as_4676_, v_sz_boxed_4681_, v_i_boxed_4682_, v_b_4679_);
lean_dec_ref(v_as_4676_);
return v_res_4683_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild(lean_object* v_bctx_4705_, lean_object* v_logger_4706_, lean_object* v_discard_x3f_4707_){
_start:
{
lean_object* v___y_4710_; lean_object* v___y_4711_; lean_object* v___y_4712_; lean_object* v___y_4713_; lean_object* v_traces_4714_; lean_object* v___f_4732_; lean_object* v___f_4733_; lean_object* v___f_4734_; lean_object* v___f_4735_; lean_object* v___f_4736_; lean_object* v___f_4737_; lean_object* v___f_4738_; lean_object* v___x_4739_; lean_object* v___f_4740_; lean_object* v___x_4741_; lean_object* v_usage_4742_; lean_object* v_store_4743_; lean_object* v_entries_4744_; lean_object* v_pending_4745_; lean_object* v_entryWork_4746_; lean_object* v_storeUnwritable_4747_; lean_object* v_checkFailed_4748_; lean_object* v_stopCheckpoints_4749_; lean_object* v_checkpointWarnings_4750_; lean_object* v_delta_4751_; lean_object* v___x_4752_; lean_object* v_snd_4753_; lean_object* v_snd_4754_; lean_object* v_snd_4755_; lean_object* v_snd_4756_; lean_object* v_fst_4757_; lean_object* v_fst_4758_; lean_object* v_fst_4759_; lean_object* v_fst_4760_; lean_object* v_fst_4761_; lean_object* v_snd_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; size_t v___y_4766_; lean_object* v___y_4767_; lean_object* v___y_4768_; lean_object* v___y_4782_; lean_object* v___y_4795_; lean_object* v___y_4796_; lean_object* v___y_4804_; lean_object* v___y_4805_; lean_object* v___x_4820_; lean_object* v___x_4821_; lean_object* v___x_4822_; lean_object* v___x_4823_; size_t v_sz_4824_; size_t v___x_4825_; lean_object* v___x_4826_; lean_object* v___y_4828_; lean_object* v___y_4829_; lean_object* v___x_4834_; lean_object* v___y_4836_; lean_object* v___y_4837_; uint8_t v___x_4881_; 
v___f_4732_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___f_4733_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4));
lean_inc_n(v_discard_x3f_4707_, 2);
v___f_4734_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4734_, 0, v_discard_x3f_4707_);
v___f_4735_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5));
v___f_4736_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6));
v___f_4737_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7));
lean_inc_ref_n(v_logger_4706_, 2);
v___f_4738_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4738_, 0, v_logger_4706_);
v___x_4739_ = l_Lake_buildSlotCount();
lean_inc_n(v___x_4739_, 2);
v___f_4740_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__6___boxed), 4, 2);
lean_closure_set(v___f_4740_, 0, v___x_4739_);
lean_closure_set(v___f_4740_, 1, v_discard_x3f_4707_);
v___x_4741_ = lean_io_mono_ms_now();
v_usage_4742_ = lean_ctor_get(v_bctx_4705_, 18);
v_store_4743_ = lean_ctor_get(v_usage_4742_, 0);
v_entries_4744_ = lean_ctor_get(v_usage_4742_, 6);
lean_inc_ref(v_entries_4744_);
v_pending_4745_ = lean_ctor_get(v_usage_4742_, 7);
lean_inc_ref(v_pending_4745_);
v_entryWork_4746_ = lean_ctor_get(v_usage_4742_, 8);
v_storeUnwritable_4747_ = lean_ctor_get(v_usage_4742_, 9);
lean_inc_ref(v_storeUnwritable_4747_);
v_checkFailed_4748_ = lean_ctor_get(v_usage_4742_, 10);
lean_inc_ref(v_checkFailed_4748_);
v_stopCheckpoints_4749_ = lean_ctor_get(v_usage_4742_, 11);
v_checkpointWarnings_4750_ = lean_ctor_get(v_usage_4742_, 12);
lean_inc_ref(v_checkpointWarnings_4750_);
v_delta_4751_ = lean_ctor_get(v_usage_4742_, 20);
lean_inc_ref_n(v_entryWork_4746_, 4);
v___x_4752_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_4746_, v___f_4740_);
v_snd_4753_ = lean_ctor_get(v___x_4752_, 1);
lean_inc(v_snd_4753_);
v_snd_4754_ = lean_ctor_get(v_snd_4753_, 1);
lean_inc(v_snd_4754_);
v_snd_4755_ = lean_ctor_get(v_snd_4754_, 1);
lean_inc(v_snd_4755_);
v_snd_4756_ = lean_ctor_get(v_snd_4755_, 1);
lean_inc(v_snd_4756_);
v_fst_4757_ = lean_ctor_get(v___x_4752_, 0);
lean_inc(v_fst_4757_);
lean_dec(v___x_4752_);
v_fst_4758_ = lean_ctor_get(v_snd_4753_, 0);
lean_inc(v_fst_4758_);
lean_dec(v_snd_4753_);
v_fst_4759_ = lean_ctor_get(v_snd_4754_, 0);
lean_inc(v_fst_4759_);
lean_dec(v_snd_4754_);
v_fst_4760_ = lean_ctor_get(v_snd_4755_, 0);
lean_inc(v_fst_4760_);
lean_dec(v_snd_4755_);
v_fst_4761_ = lean_ctor_get(v_snd_4756_, 0);
lean_inc(v_fst_4761_);
v_snd_4762_ = lean_ctor_get(v_snd_4756_, 1);
lean_inc(v_snd_4762_);
lean_dec(v_snd_4756_);
v___x_4763_ = l_Lake_EntryWork_start(v_entryWork_4746_, v___x_4739_);
v___x_4764_ = lean_box(0);
v___x_4820_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v_entryWork_4746_);
v___x_4821_ = lean_io_mono_ms_now();
v___x_4822_ = lean_nat_sub(v___x_4821_, v___x_4741_);
lean_dec(v___x_4741_);
lean_dec(v___x_4821_);
v___x_4823_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_4746_, v___f_4733_);
v_sz_4824_ = lean_array_size(v___x_4823_);
v___x_4825_ = ((size_t)0ULL);
v___x_4826_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v_logger_4706_, v___x_4823_, v_sz_4824_, v___x_4825_, v___x_4764_);
lean_dec(v___x_4823_);
v___x_4834_ = lean_unsigned_to_nat(0u);
v___x_4881_ = lean_nat_dec_eq(v_fst_4759_, v___x_4834_);
if (v___x_4881_ == 0)
{
goto v___jp_4846_;
}
else
{
uint8_t v___x_4882_; 
v___x_4882_ = lean_nat_dec_eq(v_fst_4757_, v___x_4834_);
if (v___x_4882_ == 0)
{
goto v___jp_4846_;
}
else
{
lean_dec(v___x_4822_);
lean_dec(v_snd_4762_);
lean_dec(v_fst_4761_);
lean_dec(v_fst_4760_);
lean_dec(v_fst_4759_);
lean_dec(v_fst_4758_);
lean_dec(v_fst_4757_);
lean_dec(v___x_4739_);
goto v___jp_4810_;
}
}
v___jp_4709_:
{
if (lean_obj_tag(v_discard_x3f_4707_) == 0)
{
lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4731_; 
lean_dec(v___y_4711_);
v___x_4715_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0));
v___x_4716_ = lean_string_append(v___y_4712_, v___x_4715_);
v___x_4717_ = l_Nat_reprFast(v_traces_4714_);
v___x_4718_ = lean_string_append(v___x_4716_, v___x_4717_);
lean_dec_ref(v___x_4717_);
v___x_4719_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1));
v___x_4720_ = lean_string_append(v___x_4718_, v___x_4719_);
v___x_4721_ = lean_array_get_size(v___y_4713_);
lean_dec_ref(v___y_4713_);
v___x_4722_ = l_Nat_reprFast(v___x_4721_);
v___x_4723_ = lean_string_append(v___x_4720_, v___x_4722_);
lean_dec_ref(v___x_4722_);
v___x_4724_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2));
v___x_4725_ = lean_string_append(v___x_4723_, v___x_4724_);
v___x_4726_ = lean_array_get_size(v___y_4710_);
lean_dec_ref(v___y_4710_);
v___x_4727_ = l_Nat_reprFast(v___x_4726_);
v___x_4728_ = lean_string_append(v___x_4725_, v___x_4727_);
lean_dec_ref(v___x_4727_);
v___x_4729_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3));
v___x_4730_ = lean_string_append(v___x_4728_, v___x_4729_);
v___x_4731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4731_, 0, v___x_4730_);
return v___x_4731_;
}
else
{
lean_dec_ref_known(v_discard_x3f_4707_, 1);
lean_dec(v_traces_4714_);
lean_dec_ref(v___y_4713_);
lean_dec_ref(v___y_4712_);
lean_dec_ref(v___y_4710_);
return v___y_4711_;
}
}
v___jp_4765_:
{
lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; size_t v_sz_4772_; lean_object* v___x_4773_; lean_object* v___x_4774_; 
v___x_4769_ = l_Lake_Internal_endBuildCommit();
v___x_4770_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4745_, v___f_4737_);
v___x_4771_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4744_, v___f_4736_);
v_sz_4772_ = lean_array_size(v___x_4770_);
v___x_4773_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v___x_4770_, v_sz_4772_, v___y_4766_, v___x_4764_);
v___x_4774_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4748_, v___y_4768_);
if (lean_obj_tag(v___x_4774_) == 1)
{
lean_dec_ref(v___y_4767_);
if (lean_obj_tag(v___x_4769_) == 0)
{
lean_object* v_val_4775_; lean_object* v___x_4776_; 
v_val_4775_ = lean_ctor_get(v___x_4774_, 0);
lean_inc(v_val_4775_);
v___x_4776_ = lean_unsigned_to_nat(0u);
v___y_4710_ = v___x_4771_;
v___y_4711_ = v___x_4774_;
v___y_4712_ = v_val_4775_;
v___y_4713_ = v___x_4770_;
v_traces_4714_ = v___x_4776_;
goto v___jp_4709_;
}
else
{
lean_object* v_val_4777_; lean_object* v_val_4778_; lean_object* v___x_4779_; 
v_val_4777_ = lean_ctor_get(v___x_4774_, 0);
lean_inc(v_val_4777_);
v_val_4778_ = lean_ctor_get(v___x_4769_, 0);
lean_inc(v_val_4778_);
lean_dec_ref_known(v___x_4769_, 1);
v___x_4779_ = l_Lake_BuildCommit_retract(v_val_4778_);
v___y_4710_ = v___x_4771_;
v___y_4711_ = v___x_4774_;
v___y_4712_ = v_val_4777_;
v___y_4713_ = v___x_4770_;
v_traces_4714_ = v___x_4779_;
goto v___jp_4709_;
}
}
else
{
lean_object* v_fault_x3f_4780_; 
lean_dec(v___x_4774_);
lean_dec(v___x_4771_);
lean_dec(v___x_4770_);
lean_dec(v___x_4769_);
lean_dec(v_discard_x3f_4707_);
v_fault_x3f_4780_ = lean_ctor_get(v___y_4767_, 6);
lean_inc(v_fault_x3f_4780_);
lean_dec_ref(v___y_4767_);
return v_fault_x3f_4780_;
}
}
v___jp_4781_:
{
lean_object* v___x_4783_; size_t v_sz_4784_; size_t v___x_4785_; lean_object* v___x_4786_; lean_object* v___x_4787_; 
v___x_4783_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4750_, v___f_4735_);
v_sz_4784_ = lean_array_size(v___x_4783_);
v___x_4785_ = ((size_t)0ULL);
lean_inc_ref(v_logger_4706_);
v___x_4786_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v_logger_4706_, v___x_4783_, v_sz_4784_, v___x_4785_, v___x_4764_);
lean_dec(v___x_4783_);
v___x_4787_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_4747_, v___f_4732_);
if (lean_obj_tag(v___x_4787_) == 1)
{
lean_object* v_val_4788_; lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; 
v_val_4788_ = lean_ctor_get(v___x_4787_, 0);
lean_inc(v_val_4788_);
lean_dec_ref_known(v___x_4787_, 1);
v___x_4789_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8));
v___x_4790_ = lean_string_append(v___x_4789_, v_val_4788_);
lean_dec(v_val_4788_);
v___x_4791_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9));
v___x_4792_ = lean_string_append(v___x_4790_, v___x_4791_);
v___x_4793_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(v_logger_4706_, v___x_4792_);
v___y_4766_ = v___x_4785_;
v___y_4767_ = v___y_4782_;
v___y_4768_ = v___f_4732_;
goto v___jp_4765_;
}
else
{
lean_dec(v___x_4787_);
lean_dec_ref(v_logger_4706_);
v___y_4766_ = v___x_4785_;
v___y_4767_ = v___y_4782_;
v___y_4768_ = v___f_4732_;
goto v___jp_4765_;
}
}
v___jp_4794_:
{
lean_object* v___x_4797_; lean_object* v___x_4798_; 
v___x_4797_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4705_, v___f_4738_);
v___x_4798_ = l_Lake_Usage_FileMemo_carrySummary_x3f(v___y_4795_);
lean_dec_ref(v___y_4795_);
if (lean_obj_tag(v___x_4798_) == 1)
{
lean_object* v_val_4799_; uint8_t v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; 
v_val_4799_ = lean_ctor_get(v___x_4798_, 0);
lean_inc(v_val_4799_);
lean_dec_ref_known(v___x_4798_, 1);
v___x_4800_ = 0;
v___x_4801_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4801_, 0, v_val_4799_);
lean_ctor_set_uint8(v___x_4801_, sizeof(void*)*1, v___x_4800_);
lean_inc_ref(v_logger_4706_);
v___x_4802_ = lean_apply_2(v_logger_4706_, v___x_4801_, lean_box(0));
v___y_4782_ = v___y_4796_;
goto v___jp_4781_;
}
else
{
lean_dec(v___x_4798_);
v___y_4782_ = v___y_4796_;
goto v___jp_4781_;
}
}
v___jp_4803_:
{
uint8_t v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; 
v___x_4806_ = 1;
v___x_4807_ = lean_box(v___x_4806_);
v___x_4808_ = lean_st_ref_swap(v_stopCheckpoints_4749_, v___x_4807_);
lean_dec(v___x_4808_);
if (lean_obj_tag(v_discard_x3f_4707_) == 1)
{
lean_object* v___x_4809_; 
lean_inc_ref(v_checkFailed_4748_);
v___x_4809_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4748_, v___f_4734_);
lean_dec(v___x_4809_);
v___y_4795_ = v___y_4804_;
v___y_4796_ = v___y_4805_;
goto v___jp_4794_;
}
else
{
lean_dec_ref(v___f_4734_);
v___y_4795_ = v___y_4804_;
v___y_4796_ = v___y_4805_;
goto v___jp_4794_;
}
}
v___jp_4810_:
{
lean_object* v_memo_4811_; lean_object* v_files_4812_; lean_object* v_compared_4813_; lean_object* v___x_4814_; uint8_t v_check_4815_; 
v_memo_4811_ = lean_ctor_get(v_store_4743_, 2);
v_files_4812_ = lean_ctor_get(v_memo_4811_, 0);
v_compared_4813_ = lean_ctor_get(v_memo_4811_, 31);
v___x_4814_ = lean_st_ref_get(v_compared_4813_);
v_check_4815_ = lean_ctor_get_uint8(v_delta_4751_, sizeof(void*)*1 + 1);
if (v_check_4815_ == 0)
{
lean_inc_ref(v_files_4812_);
v___y_4804_ = v_files_4812_;
v___y_4805_ = v___x_4814_;
goto v___jp_4803_;
}
else
{
lean_object* v___x_4816_; uint8_t v___x_4817_; lean_object* v___x_4818_; lean_object* v___x_4819_; 
lean_inc(v___x_4814_);
v___x_4816_ = l_Lake_Usage_ComparedChecks_text(v___x_4814_);
v___x_4817_ = 1;
v___x_4818_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4818_, 0, v___x_4816_);
lean_ctor_set_uint8(v___x_4818_, sizeof(void*)*1, v___x_4817_);
lean_inc_ref(v_logger_4706_);
v___x_4819_ = lean_apply_2(v_logger_4706_, v___x_4818_, lean_box(0));
lean_inc_ref(v_files_4812_);
v___y_4804_ = v_files_4812_;
v___y_4805_ = v___x_4814_;
goto v___jp_4803_;
}
}
v___jp_4827_:
{
lean_object* v___x_4830_; uint8_t v___x_4831_; lean_object* v___x_4832_; lean_object* v___x_4833_; 
v___x_4830_ = lean_string_append(v___y_4828_, v___y_4829_);
lean_dec_ref(v___y_4829_);
v___x_4831_ = 0;
v___x_4832_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4832_, 0, v___x_4830_);
lean_ctor_set_uint8(v___x_4832_, sizeof(void*)*1, v___x_4831_);
lean_inc_ref(v_logger_4706_);
v___x_4833_ = lean_apply_2(v_logger_4706_, v___x_4832_, lean_box(0));
goto v___jp_4810_;
}
v___jp_4835_:
{
lean_object* v___x_4838_; uint8_t v___x_4839_; 
v___x_4838_ = lean_string_append(v___y_4836_, v___y_4837_);
lean_dec_ref(v___y_4837_);
v___x_4839_ = lean_nat_dec_eq(v_fst_4758_, v___x_4834_);
if (v___x_4839_ == 0)
{
lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; 
v___x_4840_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10));
v___x_4841_ = l_Nat_reprFast(v_fst_4758_);
v___x_4842_ = lean_string_append(v___x_4840_, v___x_4841_);
lean_dec_ref(v___x_4841_);
v___x_4843_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11));
v___x_4844_ = lean_string_append(v___x_4842_, v___x_4843_);
v___y_4828_ = v___x_4838_;
v___y_4829_ = v___x_4844_;
goto v___jp_4827_;
}
else
{
lean_object* v___x_4845_; 
lean_dec(v_fst_4758_);
v___x_4845_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_4828_ = v___x_4838_;
v___y_4829_ = v___x_4845_;
goto v___jp_4827_;
}
}
v___jp_4846_:
{
lean_object* v___x_4847_; lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; uint8_t v___x_4874_; 
v___x_4847_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12));
v___x_4848_ = l_Nat_reprFast(v___x_4822_);
v___x_4849_ = lean_string_append(v___x_4847_, v___x_4848_);
lean_dec_ref(v___x_4848_);
v___x_4850_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13));
v___x_4851_ = lean_string_append(v___x_4849_, v___x_4850_);
v___x_4852_ = l_Nat_reprFast(v_fst_4757_);
v___x_4853_ = lean_string_append(v___x_4851_, v___x_4852_);
lean_dec_ref(v___x_4852_);
v___x_4854_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14));
v___x_4855_ = lean_string_append(v___x_4853_, v___x_4854_);
v___x_4856_ = l_Nat_reprFast(v___x_4739_);
v___x_4857_ = lean_string_append(v___x_4855_, v___x_4856_);
lean_dec_ref(v___x_4856_);
v___x_4858_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15));
v___x_4859_ = lean_string_append(v___x_4857_, v___x_4858_);
v___x_4860_ = l_Nat_reprFast(v_fst_4759_);
v___x_4861_ = lean_string_append(v___x_4859_, v___x_4860_);
lean_dec_ref(v___x_4860_);
v___x_4862_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__16));
v___x_4863_ = lean_string_append(v___x_4861_, v___x_4862_);
v___x_4864_ = lean_unsigned_to_nat(10u);
v___x_4865_ = lean_nat_shiftr(v_fst_4760_, v___x_4864_);
lean_dec(v_fst_4760_);
v___x_4866_ = l_Nat_reprFast(v___x_4865_);
v___x_4867_ = lean_string_append(v___x_4863_, v___x_4866_);
lean_dec_ref(v___x_4866_);
v___x_4868_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__17));
v___x_4869_ = lean_string_append(v___x_4867_, v___x_4868_);
v___x_4870_ = l_Nat_reprFast(v_fst_4761_);
v___x_4871_ = lean_string_append(v___x_4869_, v___x_4870_);
lean_dec_ref(v___x_4870_);
v___x_4872_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__18));
v___x_4873_ = lean_string_append(v___x_4871_, v___x_4872_);
v___x_4874_ = lean_nat_dec_eq(v_snd_4762_, v___x_4834_);
if (v___x_4874_ == 0)
{
lean_object* v___x_4875_; lean_object* v___x_4876_; lean_object* v___x_4877_; lean_object* v___x_4878_; lean_object* v___x_4879_; 
v___x_4875_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__19));
v___x_4876_ = l_Nat_reprFast(v_snd_4762_);
v___x_4877_ = lean_string_append(v___x_4875_, v___x_4876_);
lean_dec_ref(v___x_4876_);
v___x_4878_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__20));
v___x_4879_ = lean_string_append(v___x_4877_, v___x_4878_);
v___y_4836_ = v___x_4873_;
v___y_4837_ = v___x_4879_;
goto v___jp_4835_;
}
else
{
lean_object* v___x_4880_; 
lean_dec(v_snd_4762_);
v___x_4880_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_4836_ = v___x_4873_;
v___y_4837_ = v___x_4880_;
goto v___jp_4835_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___boxed(lean_object* v_bctx_4883_, lean_object* v_logger_4884_, lean_object* v_discard_x3f_4885_, lean_object* v_a_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l___private_Lake_Build_Run_0__Lake_settleBuild(v_bctx_4883_, v_logger_4884_, v_discard_x3f_4885_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3(lean_object* v___x_4888_, lean_object* v_inst_4889_, lean_object* v_a_4890_){
_start:
{
lean_object* v___x_4892_; 
v___x_4892_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v___x_4888_);
return v___x_4892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___boxed(lean_object* v___x_4893_, lean_object* v_inst_4894_, lean_object* v_a_4895_, lean_object* v___y_4896_){
_start:
{
lean_object* v_res_4897_; 
v_res_4897_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3(v___x_4893_, v_inst_4894_, v_a_4895_);
return v_res_4897_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(lean_object* v_build_4898_, lean_object* v___y_4899_, lean_object* v___y_4900_, lean_object* v___y_4901_, lean_object* v___y_4902_, lean_object* v___y_4903_, lean_object* v___y_4904_){
_start:
{
lean_object* v_log_4906_; uint8_t v_action_4907_; uint8_t v_wantsRebuild_4908_; uint8_t v_canceled_4909_; lean_object* v_trace_4910_; lean_object* v_buildTime_4911_; lean_object* v_slotPrio_4912_; lean_object* v_slotWait_4913_; uint8_t v_built_4914_; lean_object* v___x_4916_; uint8_t v_isShared_4917_; uint8_t v_isSharedCheck_4947_; 
v_log_4906_ = lean_ctor_get(v___y_4904_, 0);
v_action_4907_ = lean_ctor_get_uint8(v___y_4904_, sizeof(void*)*5);
v_wantsRebuild_4908_ = lean_ctor_get_uint8(v___y_4904_, sizeof(void*)*5 + 1);
v_canceled_4909_ = lean_ctor_get_uint8(v___y_4904_, sizeof(void*)*5 + 2);
v_trace_4910_ = lean_ctor_get(v___y_4904_, 1);
v_buildTime_4911_ = lean_ctor_get(v___y_4904_, 2);
v_slotPrio_4912_ = lean_ctor_get(v___y_4904_, 3);
v_slotWait_4913_ = lean_ctor_get(v___y_4904_, 4);
v_built_4914_ = lean_ctor_get_uint8(v___y_4904_, sizeof(void*)*5 + 3);
v_isSharedCheck_4947_ = !lean_is_exclusive(v___y_4904_);
if (v_isSharedCheck_4947_ == 0)
{
v___x_4916_ = v___y_4904_;
v_isShared_4917_ = v_isSharedCheck_4947_;
goto v_resetjp_4915_;
}
else
{
lean_inc(v_slotWait_4913_);
lean_inc(v_slotPrio_4912_);
lean_inc(v_buildTime_4911_);
lean_inc(v_trace_4910_);
lean_inc(v_log_4906_);
lean_dec(v___y_4904_);
v___x_4916_ = lean_box(0);
v_isShared_4917_ = v_isSharedCheck_4947_;
goto v_resetjp_4915_;
}
v_resetjp_4915_:
{
lean_object* v___x_4918_; 
lean_inc_ref(v___y_4903_);
v___x_4918_ = lean_apply_7(v_build_4898_, v___y_4899_, v___y_4900_, v___y_4901_, v___y_4902_, v___y_4903_, v_log_4906_, lean_box(0));
if (lean_obj_tag(v___x_4918_) == 0)
{
lean_object* v_a_4919_; lean_object* v_a_4920_; lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4930_; 
lean_dec_ref(v___y_4903_);
v_a_4919_ = lean_ctor_get(v___x_4918_, 0);
v_a_4920_ = lean_ctor_get(v___x_4918_, 1);
v_isSharedCheck_4930_ = !lean_is_exclusive(v___x_4918_);
if (v_isSharedCheck_4930_ == 0)
{
v___x_4922_ = v___x_4918_;
v_isShared_4923_ = v_isSharedCheck_4930_;
goto v_resetjp_4921_;
}
else
{
lean_inc(v_a_4920_);
lean_inc(v_a_4919_);
lean_dec(v___x_4918_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4930_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v___x_4925_; 
if (v_isShared_4917_ == 0)
{
lean_ctor_set(v___x_4916_, 0, v_a_4920_);
v___x_4925_ = v___x_4916_;
goto v_reusejp_4924_;
}
else
{
lean_object* v_reuseFailAlloc_4929_; 
v_reuseFailAlloc_4929_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4929_, 0, v_a_4920_);
lean_ctor_set(v_reuseFailAlloc_4929_, 1, v_trace_4910_);
lean_ctor_set(v_reuseFailAlloc_4929_, 2, v_buildTime_4911_);
lean_ctor_set(v_reuseFailAlloc_4929_, 3, v_slotPrio_4912_);
lean_ctor_set(v_reuseFailAlloc_4929_, 4, v_slotWait_4913_);
lean_ctor_set_uint8(v_reuseFailAlloc_4929_, sizeof(void*)*5, v_action_4907_);
lean_ctor_set_uint8(v_reuseFailAlloc_4929_, sizeof(void*)*5 + 1, v_wantsRebuild_4908_);
lean_ctor_set_uint8(v_reuseFailAlloc_4929_, sizeof(void*)*5 + 2, v_canceled_4909_);
lean_ctor_set_uint8(v_reuseFailAlloc_4929_, sizeof(void*)*5 + 3, v_built_4914_);
v___x_4925_ = v_reuseFailAlloc_4929_;
goto v_reusejp_4924_;
}
v_reusejp_4924_:
{
lean_object* v___x_4927_; 
if (v_isShared_4923_ == 0)
{
lean_ctor_set(v___x_4922_, 1, v___x_4925_);
v___x_4927_ = v___x_4922_;
goto v_reusejp_4926_;
}
else
{
lean_object* v_reuseFailAlloc_4928_; 
v_reuseFailAlloc_4928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4928_, 0, v_a_4919_);
lean_ctor_set(v_reuseFailAlloc_4928_, 1, v___x_4925_);
v___x_4927_ = v_reuseFailAlloc_4928_;
goto v_reusejp_4926_;
}
v_reusejp_4926_:
{
return v___x_4927_;
}
}
}
}
else
{
lean_object* v_a_4931_; lean_object* v_a_4932_; lean_object* v___x_4934_; uint8_t v_isShared_4935_; uint8_t v_isSharedCheck_4946_; 
v_a_4931_ = lean_ctor_get(v___x_4918_, 0);
v_a_4932_ = lean_ctor_get(v___x_4918_, 1);
v_isSharedCheck_4946_ = !lean_is_exclusive(v___x_4918_);
if (v_isSharedCheck_4946_ == 0)
{
v___x_4934_ = v___x_4918_;
v_isShared_4935_ = v_isSharedCheck_4946_;
goto v_resetjp_4933_;
}
else
{
lean_inc(v_a_4932_);
lean_inc(v_a_4931_);
lean_dec(v___x_4918_);
v___x_4934_ = lean_box(0);
v_isShared_4935_ = v_isSharedCheck_4946_;
goto v_resetjp_4933_;
}
v_resetjp_4933_:
{
lean_object* v_cancelTk_x3f_4936_; uint8_t v___x_4937_; uint8_t v___y_4939_; 
v_cancelTk_x3f_4936_ = lean_ctor_get(v___y_4903_, 13);
lean_inc(v_cancelTk_x3f_4936_);
lean_dec_ref(v___y_4903_);
v___x_4937_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4936_, v_a_4932_);
lean_dec(v_cancelTk_x3f_4936_);
if (v_canceled_4909_ == 0)
{
v___y_4939_ = v___x_4937_;
goto v___jp_4938_;
}
else
{
v___y_4939_ = v_canceled_4909_;
goto v___jp_4938_;
}
v___jp_4938_:
{
lean_object* v___x_4941_; 
if (v_isShared_4917_ == 0)
{
lean_ctor_set(v___x_4916_, 0, v_a_4932_);
v___x_4941_ = v___x_4916_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4945_; 
v_reuseFailAlloc_4945_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4945_, 0, v_a_4932_);
lean_ctor_set(v_reuseFailAlloc_4945_, 1, v_trace_4910_);
lean_ctor_set(v_reuseFailAlloc_4945_, 2, v_buildTime_4911_);
lean_ctor_set(v_reuseFailAlloc_4945_, 3, v_slotPrio_4912_);
lean_ctor_set(v_reuseFailAlloc_4945_, 4, v_slotWait_4913_);
lean_ctor_set_uint8(v_reuseFailAlloc_4945_, sizeof(void*)*5, v_action_4907_);
lean_ctor_set_uint8(v_reuseFailAlloc_4945_, sizeof(void*)*5 + 1, v_wantsRebuild_4908_);
lean_ctor_set_uint8(v_reuseFailAlloc_4945_, sizeof(void*)*5 + 3, v_built_4914_);
v___x_4941_ = v_reuseFailAlloc_4945_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
lean_object* v___x_4943_; 
lean_ctor_set_uint8(v___x_4941_, sizeof(void*)*5 + 2, v___y_4939_);
if (v_isShared_4935_ == 0)
{
lean_ctor_set(v___x_4934_, 1, v___x_4941_);
v___x_4943_ = v___x_4934_;
goto v_reusejp_4942_;
}
else
{
lean_object* v_reuseFailAlloc_4944_; 
v_reuseFailAlloc_4944_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4944_, 0, v_a_4931_);
lean_ctor_set(v_reuseFailAlloc_4944_, 1, v___x_4941_);
v___x_4943_ = v_reuseFailAlloc_4944_;
goto v_reusejp_4942_;
}
v_reusejp_4942_:
{
return v___x_4943_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed(lean_object* v_build_4948_, lean_object* v___y_4949_, lean_object* v___y_4950_, lean_object* v___y_4951_, lean_object* v___y_4952_, lean_object* v___y_4953_, lean_object* v___y_4954_, lean_object* v___y_4955_){
_start:
{
lean_object* v_res_4956_; 
v_res_4956_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(v_build_4948_, v___y_4949_, v___y_4950_, v___y_4951_, v___y_4952_, v___y_4953_, v___y_4954_);
return v_res_4956_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(size_t v_sz_4957_, size_t v_i_4958_, lean_object* v_bs_4959_){
_start:
{
uint8_t v___x_4960_; 
v___x_4960_ = lean_usize_dec_lt(v_i_4958_, v_sz_4957_);
if (v___x_4960_ == 0)
{
return v_bs_4959_;
}
else
{
lean_object* v_v_4961_; lean_object* v_config_4962_; lean_object* v_dir_4963_; lean_object* v_buildDir_4964_; lean_object* v___x_4965_; lean_object* v_bs_x27_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; size_t v___x_4969_; size_t v___x_4970_; lean_object* v___x_4971_; 
v_v_4961_ = lean_array_uget_borrowed(v_bs_4959_, v_i_4958_);
v_config_4962_ = lean_ctor_get(v_v_4961_, 6);
v_dir_4963_ = lean_ctor_get(v_v_4961_, 4);
lean_inc_ref(v_dir_4963_);
v_buildDir_4964_ = lean_ctor_get(v_config_4962_, 5);
lean_inc_ref(v_buildDir_4964_);
v___x_4965_ = lean_unsigned_to_nat(0u);
v_bs_x27_4966_ = lean_array_uset(v_bs_4959_, v_i_4958_, v___x_4965_);
v___x_4967_ = l_System_FilePath_normalize(v_buildDir_4964_);
v___x_4968_ = l_Lake_joinRelative(v_dir_4963_, v___x_4967_);
v___x_4969_ = ((size_t)1ULL);
v___x_4970_ = lean_usize_add(v_i_4958_, v___x_4969_);
v___x_4971_ = lean_array_uset(v_bs_x27_4966_, v_i_4958_, v___x_4968_);
v_i_4958_ = v___x_4970_;
v_bs_4959_ = v___x_4971_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___boxed(lean_object* v_sz_4973_, lean_object* v_i_4974_, lean_object* v_bs_4975_){
_start:
{
size_t v_sz_boxed_4976_; size_t v_i_boxed_4977_; lean_object* v_res_4978_; 
v_sz_boxed_4976_ = lean_unbox_usize(v_sz_4973_);
lean_dec(v_sz_4973_);
v_i_boxed_4977_ = lean_unbox_usize(v_i_4974_);
lean_dec(v_i_4974_);
v_res_4978_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(v_sz_boxed_4976_, v_i_boxed_4977_, v_bs_4975_);
return v_res_4978_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(lean_object* v_bctx_4980_, lean_object* v_build_4981_, lean_object* v_caption_4982_){
_start:
{
lean_object* v___f_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v_toContext_4987_; lean_object* v_toBuildConfig_4988_; lean_object* v_leanTrace_4989_; lean_object* v_toolchainTraces_4990_; lean_object* v_leanIncludeDirs_4991_; lean_object* v_registeredJobs_4992_; lean_object* v_remoteReadStatus_4993_; lean_object* v_remoteStats_4994_; lean_object* v_deferredModuleLines_4995_; lean_object* v_presence_4996_; lean_object* v_outputsRef_x3f_4997_; lean_object* v_cancelTk_x3f_4998_; lean_object* v_moduleTimes_x3f_4999_; lean_object* v_moduleCells_5000_; lean_object* v_decisionSink_x3f_5001_; lean_object* v_usage_5002_; lean_object* v_importIds_5003_; lean_object* v_outputObjs_5004_; lean_object* v_notAtRest_5005_; lean_object* v_sweptStages_5006_; lean_object* v_lakeCache_5007_; lean_object* v_packages_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v_dir_5011_; lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; size_t v_sz_5017_; size_t v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5023_; lean_object* v___x_5024_; lean_object* v___x_5025_; lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5029_; lean_object* v___x_5030_; lean_object* v___x_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; 
v___f_4984_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_4984_, 0, v_build_4981_);
v___x_4985_ = lean_box(0);
v___x_4986_ = l_Lake_startStampWrites();
v_toContext_4987_ = lean_ctor_get(v_bctx_4980_, 1);
lean_inc(v_toContext_4987_);
v_toBuildConfig_4988_ = lean_ctor_get(v_bctx_4980_, 0);
lean_inc_ref(v_toBuildConfig_4988_);
v_leanTrace_4989_ = lean_ctor_get(v_bctx_4980_, 2);
lean_inc_ref(v_leanTrace_4989_);
v_toolchainTraces_4990_ = lean_ctor_get(v_bctx_4980_, 3);
lean_inc_ref(v_toolchainTraces_4990_);
v_leanIncludeDirs_4991_ = lean_ctor_get(v_bctx_4980_, 4);
lean_inc_ref(v_leanIncludeDirs_4991_);
v_registeredJobs_4992_ = lean_ctor_get(v_bctx_4980_, 5);
lean_inc(v_registeredJobs_4992_);
v_remoteReadStatus_4993_ = lean_ctor_get(v_bctx_4980_, 6);
lean_inc(v_remoteReadStatus_4993_);
v_remoteStats_4994_ = lean_ctor_get(v_bctx_4980_, 7);
lean_inc(v_remoteStats_4994_);
v_deferredModuleLines_4995_ = lean_ctor_get(v_bctx_4980_, 10);
lean_inc_ref(v_deferredModuleLines_4995_);
v_presence_4996_ = lean_ctor_get(v_bctx_4980_, 11);
lean_inc_ref(v_presence_4996_);
v_outputsRef_x3f_4997_ = lean_ctor_get(v_bctx_4980_, 12);
lean_inc(v_outputsRef_x3f_4997_);
v_cancelTk_x3f_4998_ = lean_ctor_get(v_bctx_4980_, 13);
lean_inc(v_cancelTk_x3f_4998_);
v_moduleTimes_x3f_4999_ = lean_ctor_get(v_bctx_4980_, 15);
lean_inc(v_moduleTimes_x3f_4999_);
v_moduleCells_5000_ = lean_ctor_get(v_bctx_4980_, 16);
lean_inc_ref(v_moduleCells_5000_);
v_decisionSink_x3f_5001_ = lean_ctor_get(v_bctx_4980_, 17);
lean_inc(v_decisionSink_x3f_5001_);
v_usage_5002_ = lean_ctor_get(v_bctx_4980_, 18);
lean_inc_ref(v_usage_5002_);
v_importIds_5003_ = lean_ctor_get(v_bctx_4980_, 19);
lean_inc_ref(v_importIds_5003_);
v_outputObjs_5004_ = lean_ctor_get(v_bctx_4980_, 20);
lean_inc_ref(v_outputObjs_5004_);
v_notAtRest_5005_ = lean_ctor_get(v_bctx_4980_, 21);
lean_inc_ref(v_notAtRest_5005_);
v_sweptStages_5006_ = lean_ctor_get(v_bctx_4980_, 22);
lean_inc_ref(v_sweptStages_5006_);
v_lakeCache_5007_ = lean_ctor_get(v_toContext_4987_, 2);
v_packages_5008_ = lean_ctor_get(v_toContext_4987_, 4);
v___x_5009_ = lean_unsigned_to_nat(0u);
v___x_5010_ = lean_array_fget_borrowed(v_packages_5008_, v___x_5009_);
v_dir_5011_ = lean_ctor_get(v___x_5010_, 4);
v___x_5012_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_5011_);
v___x_5013_ = l_Lake_joinRelative(v_dir_5011_, v___x_5012_);
lean_inc_ref(v_lakeCache_5007_);
v___x_5014_ = l_Lake_commitRecordsDirs(v___x_5013_, v_lakeCache_5007_);
v___x_5015_ = l_Lake_Internal_beginBuildCommit(v___x_5014_);
v___x_5016_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints(v_bctx_4980_);
v_sz_5017_ = lean_array_size(v_packages_5008_);
v___x_5018_ = ((size_t)0ULL);
lean_inc_ref(v_packages_5008_);
v___x_5019_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(v_sz_5017_, v___x_5018_, v_packages_5008_);
v___x_5020_ = l_Lake_openStamps(v___x_5019_);
lean_dec_ref(v___x_5019_);
v___x_5021_ = lean_box(0);
v___x_5022_ = l_Std_Mutex_new___redArg(v___x_5021_);
v___x_5023_ = l_Std_Mutex_new___redArg(v___x_5021_);
v___x_5024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5024_, 0, v___x_5022_);
v___x_5025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5025_, 0, v___x_5023_);
v___x_5026_ = lean_alloc_ctor(0, 23, 0);
lean_ctor_set(v___x_5026_, 0, v_toBuildConfig_4988_);
lean_ctor_set(v___x_5026_, 1, v_toContext_4987_);
lean_ctor_set(v___x_5026_, 2, v_leanTrace_4989_);
lean_ctor_set(v___x_5026_, 3, v_toolchainTraces_4990_);
lean_ctor_set(v___x_5026_, 4, v_leanIncludeDirs_4991_);
lean_ctor_set(v___x_5026_, 5, v_registeredJobs_4992_);
lean_ctor_set(v___x_5026_, 6, v_remoteReadStatus_4993_);
lean_ctor_set(v___x_5026_, 7, v_remoteStats_4994_);
lean_ctor_set(v___x_5026_, 8, v___x_5024_);
lean_ctor_set(v___x_5026_, 9, v___x_5025_);
lean_ctor_set(v___x_5026_, 10, v_deferredModuleLines_4995_);
lean_ctor_set(v___x_5026_, 11, v_presence_4996_);
lean_ctor_set(v___x_5026_, 12, v_outputsRef_x3f_4997_);
lean_ctor_set(v___x_5026_, 13, v_cancelTk_x3f_4998_);
lean_ctor_set(v___x_5026_, 14, v___x_5020_);
lean_ctor_set(v___x_5026_, 15, v_moduleTimes_x3f_4999_);
lean_ctor_set(v___x_5026_, 16, v_moduleCells_5000_);
lean_ctor_set(v___x_5026_, 17, v_decisionSink_x3f_5001_);
lean_ctor_set(v___x_5026_, 18, v_usage_5002_);
lean_ctor_set(v___x_5026_, 19, v_importIds_5003_);
lean_ctor_set(v___x_5026_, 20, v_outputObjs_5004_);
lean_ctor_set(v___x_5026_, 21, v_notAtRest_5005_);
lean_ctor_set(v___x_5026_, 22, v_sweptStages_5006_);
v___x_5027_ = lean_unsigned_to_nat(8u);
v___x_5028_ = lean_box(0);
v___x_5029_ = lean_box(0);
v___x_5030_ = lean_st_mk_ref(v___x_5029_);
v___x_5031_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0));
v___x_5032_ = l_Lake_Job_async___redArg(v___x_4985_, v___f_4984_, v___x_5027_, v_caption_4982_, v___x_5031_, v___x_5021_, v___x_5028_, v___x_5030_, v___x_5026_);
lean_dec_ref_known(v___x_5026_, 23);
v___x_5033_ = lean_st_ref_get(v___x_5030_);
lean_dec(v___x_5030_);
lean_dec(v___x_5033_);
return v___x_5032_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___boxed(lean_object* v_bctx_5034_, lean_object* v_build_5035_, lean_object* v_caption_5036_, lean_object* v_a_5037_){
_start:
{
lean_object* v_res_5038_; 
v_res_5038_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_5034_, v_build_5035_, v_caption_5036_);
return v_res_5038_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(lean_object* v_00_u03b1_5039_, lean_object* v_bctx_5040_, lean_object* v_build_5041_, lean_object* v_caption_5042_){
_start:
{
lean_object* v___x_5044_; 
v___x_5044_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_5040_, v_build_5041_, v_caption_5042_);
return v___x_5044_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___boxed(lean_object* v_00_u03b1_5045_, lean_object* v_bctx_5046_, lean_object* v_build_5047_, lean_object* v_caption_5048_, lean_object* v_a_5049_){
_start:
{
lean_object* v_res_5050_; 
v_res_5050_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(v_00_u03b1_5045_, v_bctx_5046_, v_build_5047_, v_caption_5048_);
return v_res_5050_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6(lean_object* v___x_5051_, uint8_t v___x_5052_, uint8_t v___x_5053_, lean_object* v_w_5054_){
_start:
{
uint8_t v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; 
v___x_5056_ = 2;
v___x_5057_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5057_, 0, v_w_5054_);
lean_ctor_set_uint8(v___x_5057_, sizeof(void*)*1, v___x_5056_);
v___x_5058_ = l_Lake_logToStream(v___x_5057_, v___x_5051_, v___x_5052_, v___x_5053_);
lean_dec_ref_known(v___x_5057_, 1);
return v___x_5058_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6___boxed(lean_object* v___x_5059_, lean_object* v___x_5060_, lean_object* v___x_5061_, lean_object* v_w_5062_, lean_object* v___y_5063_){
_start:
{
uint8_t v___x_11927__boxed_5064_; uint8_t v___x_11928__boxed_5065_; lean_object* v_res_5066_; 
v___x_11927__boxed_5064_ = lean_unbox(v___x_5060_);
v___x_11928__boxed_5065_ = lean_unbox(v___x_5061_);
v_res_5066_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6(v___x_5059_, v___x_11927__boxed_5064_, v___x_11928__boxed_5065_, v_w_5062_);
return v_res_5066_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(lean_object* v___x_5067_, uint8_t v___x_5068_, uint8_t v___x_5069_, lean_object* v_e_5070_){
_start:
{
lean_object* v___x_5072_; 
v___x_5072_ = l_Lake_logToStream(v_e_5070_, v___x_5067_, v___x_5068_, v___x_5069_);
return v___x_5072_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed(lean_object* v___x_5073_, lean_object* v___x_5074_, lean_object* v___x_5075_, lean_object* v_e_5076_, lean_object* v___y_5077_){
_start:
{
uint8_t v___x_11945__boxed_5078_; uint8_t v___x_11946__boxed_5079_; lean_object* v_res_5080_; 
v___x_11945__boxed_5078_ = lean_unbox(v___x_5074_);
v___x_11946__boxed_5079_ = lean_unbox(v___x_5075_);
v_res_5080_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(v___x_5073_, v___x_11945__boxed_5078_, v___x_11946__boxed_5079_, v_e_5076_);
lean_dec_ref(v_e_5076_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1(lean_object* v_val_5081_, lean_object* v_discard_x3f_5082_, lean_object* v___y_5083_){
_start:
{
lean_object* v___x_5085_; lean_object* v___y_5087_; lean_object* v___y_5088_; lean_object* v___y_5089_; lean_object* v___y_5090_; lean_object* v___y_5091_; lean_object* v___y_5092_; lean_object* v___y_5093_; lean_object* v___y_5094_; lean_object* v___y_5095_; lean_object* v___y_5096_; lean_object* v___y_5097_; lean_object* v___y_5098_; lean_object* v___y_5099_; lean_object* v___y_5100_; lean_object* v___y_5110_; lean_object* v_queue_5111_; lean_object* v_waiting_5112_; lean_object* v_bytes_5113_; lean_object* v_longest_5114_; lean_object* v_mostBytes_5115_; lean_object* v_running_5116_; lean_object* v_mostRunning_5117_; lean_object* v_limit_5118_; lean_object* v_writers_5119_; lean_object* v_maxBytes_5120_; lean_object* v_byJobs_5121_; lean_object* v_workers_5122_; lean_object* v_log_5123_; 
v___x_5085_ = lean_st_ref_get(v___y_5083_);
if (lean_obj_tag(v_discard_x3f_5082_) == 0)
{
lean_object* v_queue_5125_; lean_object* v_waiting_5126_; lean_object* v_bytes_5127_; lean_object* v_longest_5128_; lean_object* v_mostBytes_5129_; lean_object* v_running_5130_; lean_object* v_mostRunning_5131_; lean_object* v_limit_5132_; lean_object* v_writers_5133_; lean_object* v_maxBytes_5134_; lean_object* v_byJobs_5135_; lean_object* v_workers_5136_; lean_object* v_log_5137_; lean_object* v___x_5138_; 
v_queue_5125_ = lean_ctor_get(v___x_5085_, 0);
lean_inc_ref(v_queue_5125_);
v_waiting_5126_ = lean_ctor_get(v___x_5085_, 1);
lean_inc(v_waiting_5126_);
v_bytes_5127_ = lean_ctor_get(v___x_5085_, 2);
lean_inc(v_bytes_5127_);
v_longest_5128_ = lean_ctor_get(v___x_5085_, 3);
lean_inc(v_longest_5128_);
v_mostBytes_5129_ = lean_ctor_get(v___x_5085_, 4);
lean_inc(v_mostBytes_5129_);
v_running_5130_ = lean_ctor_get(v___x_5085_, 5);
lean_inc(v_running_5130_);
v_mostRunning_5131_ = lean_ctor_get(v___x_5085_, 6);
lean_inc(v_mostRunning_5131_);
v_limit_5132_ = lean_ctor_get(v___x_5085_, 7);
lean_inc(v_limit_5132_);
v_writers_5133_ = lean_ctor_get(v___x_5085_, 8);
lean_inc(v_writers_5133_);
v_maxBytes_5134_ = lean_ctor_get(v___x_5085_, 9);
lean_inc(v_maxBytes_5134_);
v_byJobs_5135_ = lean_ctor_get(v___x_5085_, 10);
lean_inc(v_byJobs_5135_);
v_workers_5136_ = lean_ctor_get(v___x_5085_, 11);
lean_inc_ref(v_workers_5136_);
v_log_5137_ = lean_ctor_get(v___x_5085_, 12);
lean_inc_ref(v_log_5137_);
lean_dec(v___x_5085_);
v___x_5138_ = lean_unsigned_to_nat(0u);
v___y_5110_ = v___x_5138_;
v_queue_5111_ = v_queue_5125_;
v_waiting_5112_ = v_waiting_5126_;
v_bytes_5113_ = v_bytes_5127_;
v_longest_5114_ = v_longest_5128_;
v_mostBytes_5115_ = v_mostBytes_5129_;
v_running_5116_ = v_running_5130_;
v_mostRunning_5117_ = v_mostRunning_5131_;
v_limit_5118_ = v_limit_5132_;
v_writers_5119_ = v_writers_5133_;
v_maxBytes_5120_ = v_maxBytes_5134_;
v_byJobs_5121_ = v_byJobs_5135_;
v_workers_5122_ = v_workers_5136_;
v_log_5123_ = v_log_5137_;
goto v___jp_5109_;
}
else
{
lean_object* v_waiting_5139_; lean_object* v_longest_5140_; lean_object* v_mostBytes_5141_; lean_object* v_running_5142_; lean_object* v_mostRunning_5143_; lean_object* v_limit_5144_; lean_object* v_writers_5145_; lean_object* v_maxBytes_5146_; lean_object* v_byJobs_5147_; lean_object* v_workers_5148_; lean_object* v_log_5149_; lean_object* v___x_5150_; lean_object* v___x_5151_; 
v_waiting_5139_ = lean_ctor_get(v___x_5085_, 1);
lean_inc(v_waiting_5139_);
v_longest_5140_ = lean_ctor_get(v___x_5085_, 3);
lean_inc(v_longest_5140_);
v_mostBytes_5141_ = lean_ctor_get(v___x_5085_, 4);
lean_inc(v_mostBytes_5141_);
v_running_5142_ = lean_ctor_get(v___x_5085_, 5);
lean_inc(v_running_5142_);
v_mostRunning_5143_ = lean_ctor_get(v___x_5085_, 6);
lean_inc(v_mostRunning_5143_);
v_limit_5144_ = lean_ctor_get(v___x_5085_, 7);
lean_inc(v_limit_5144_);
v_writers_5145_ = lean_ctor_get(v___x_5085_, 8);
lean_inc(v_writers_5145_);
v_maxBytes_5146_ = lean_ctor_get(v___x_5085_, 9);
lean_inc(v_maxBytes_5146_);
v_byJobs_5147_ = lean_ctor_get(v___x_5085_, 10);
lean_inc(v_byJobs_5147_);
v_workers_5148_ = lean_ctor_get(v___x_5085_, 11);
lean_inc_ref(v_workers_5148_);
v_log_5149_ = lean_ctor_get(v___x_5085_, 12);
lean_inc_ref(v_log_5149_);
lean_dec(v___x_5085_);
v___x_5150_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10);
v___x_5151_ = lean_unsigned_to_nat(0u);
v___y_5110_ = v_waiting_5139_;
v_queue_5111_ = v___x_5150_;
v_waiting_5112_ = v___x_5151_;
v_bytes_5113_ = v___x_5151_;
v_longest_5114_ = v_longest_5140_;
v_mostBytes_5115_ = v_mostBytes_5141_;
v_running_5116_ = v_running_5142_;
v_mostRunning_5117_ = v_mostRunning_5143_;
v_limit_5118_ = v_limit_5144_;
v_writers_5119_ = v_writers_5145_;
v_maxBytes_5120_ = v_maxBytes_5146_;
v_byJobs_5121_ = v_byJobs_5147_;
v_workers_5122_ = v_workers_5148_;
v_log_5123_ = v_log_5149_;
goto v___jp_5109_;
}
v___jp_5086_:
{
lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; 
lean_inc(v___y_5088_);
lean_inc(v___y_5095_);
lean_inc(v___y_5092_);
lean_inc(v___y_5087_);
lean_inc(v___y_5093_);
lean_inc(v___y_5098_);
v___x_5101_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_5101_, 0, v___y_5099_);
lean_ctor_set(v___x_5101_, 1, v___y_5098_);
lean_ctor_set(v___x_5101_, 2, v___y_5094_);
lean_ctor_set(v___x_5101_, 3, v___y_5093_);
lean_ctor_set(v___x_5101_, 4, v___y_5087_);
lean_ctor_set(v___x_5101_, 5, v___y_5092_);
lean_ctor_set(v___x_5101_, 6, v___y_5095_);
lean_ctor_set(v___x_5101_, 7, v___y_5100_);
lean_ctor_set(v___x_5101_, 8, v___y_5097_);
lean_ctor_set(v___x_5101_, 9, v___y_5090_);
lean_ctor_set(v___x_5101_, 10, v___y_5088_);
lean_ctor_set(v___x_5101_, 11, v___y_5091_);
lean_ctor_set(v___x_5101_, 12, v___y_5096_);
v___x_5102_ = lean_st_ref_swap(v___y_5083_, v___x_5101_);
lean_dec(v___x_5102_);
v___x_5103_ = lean_nat_add(v___y_5092_, v___y_5098_);
lean_dec(v___y_5098_);
lean_dec(v___y_5092_);
v___x_5104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5104_, 0, v___y_5095_);
lean_ctor_set(v___x_5104_, 1, v___y_5088_);
v___x_5105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5105_, 0, v___y_5087_);
lean_ctor_set(v___x_5105_, 1, v___x_5104_);
v___x_5106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5106_, 0, v___y_5093_);
lean_ctor_set(v___x_5106_, 1, v___x_5105_);
v___x_5107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5107_, 0, v___y_5089_);
lean_ctor_set(v___x_5107_, 1, v___x_5106_);
v___x_5108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5108_, 0, v___x_5103_);
lean_ctor_set(v___x_5108_, 1, v___x_5107_);
return v___x_5108_;
}
v___jp_5109_:
{
uint8_t v___x_5124_; 
v___x_5124_ = lean_nat_dec_le(v_limit_5118_, v_val_5081_);
if (v___x_5124_ == 0)
{
lean_dec(v_val_5081_);
v___y_5087_ = v_mostBytes_5115_;
v___y_5088_ = v_byJobs_5121_;
v___y_5089_ = v___y_5110_;
v___y_5090_ = v_maxBytes_5120_;
v___y_5091_ = v_workers_5122_;
v___y_5092_ = v_running_5116_;
v___y_5093_ = v_longest_5114_;
v___y_5094_ = v_bytes_5113_;
v___y_5095_ = v_mostRunning_5117_;
v___y_5096_ = v_log_5123_;
v___y_5097_ = v_writers_5119_;
v___y_5098_ = v_waiting_5112_;
v___y_5099_ = v_queue_5111_;
v___y_5100_ = v_limit_5118_;
goto v___jp_5086_;
}
else
{
lean_dec(v_limit_5118_);
v___y_5087_ = v_mostBytes_5115_;
v___y_5088_ = v_byJobs_5121_;
v___y_5089_ = v___y_5110_;
v___y_5090_ = v_maxBytes_5120_;
v___y_5091_ = v_workers_5122_;
v___y_5092_ = v_running_5116_;
v___y_5093_ = v_longest_5114_;
v___y_5094_ = v_bytes_5113_;
v___y_5095_ = v_mostRunning_5117_;
v___y_5096_ = v_log_5123_;
v___y_5097_ = v_writers_5119_;
v___y_5098_ = v_waiting_5112_;
v___y_5099_ = v_queue_5111_;
v___y_5100_ = v_val_5081_;
goto v___jp_5086_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1___boxed(lean_object* v_val_5152_, lean_object* v_discard_x3f_5153_, lean_object* v___y_5154_, lean_object* v___y_5155_){
_start:
{
lean_object* v_res_5156_; 
v_res_5156_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1(v_val_5152_, v_discard_x3f_5153_, v___y_5154_);
lean_dec(v___y_5154_);
lean_dec(v_discard_x3f_5153_);
return v_res_5156_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(lean_object* v___x_5157_, uint8_t v___x_5158_, uint8_t v___x_5159_, lean_object* v_bctx_5160_, lean_object* v_discard_x3f_5161_){
_start:
{
lean_object* v___y_5164_; lean_object* v___y_5165_; lean_object* v___y_5166_; lean_object* v___y_5167_; lean_object* v_traces_5168_; lean_object* v___f_5186_; lean_object* v___f_5187_; lean_object* v___f_5188_; lean_object* v___f_5189_; lean_object* v___f_5190_; lean_object* v___f_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___f_5194_; lean_object* v___x_5195_; lean_object* v___x_5196_; lean_object* v___f_5197_; lean_object* v___x_5198_; lean_object* v___f_5199_; lean_object* v___x_5200_; lean_object* v_usage_5201_; lean_object* v_store_5202_; lean_object* v_entries_5203_; lean_object* v_pending_5204_; lean_object* v_entryWork_5205_; lean_object* v_storeUnwritable_5206_; lean_object* v_checkFailed_5207_; lean_object* v_stopCheckpoints_5208_; lean_object* v_checkpointWarnings_5209_; lean_object* v_delta_5210_; lean_object* v___x_5211_; lean_object* v_snd_5212_; lean_object* v_snd_5213_; lean_object* v_snd_5214_; lean_object* v_snd_5215_; lean_object* v_fst_5216_; lean_object* v_fst_5217_; lean_object* v_fst_5218_; lean_object* v_fst_5219_; lean_object* v_fst_5220_; lean_object* v_snd_5221_; lean_object* v___x_5222_; lean_object* v___x_5223_; lean_object* v___y_5225_; size_t v___y_5226_; lean_object* v___y_5227_; lean_object* v___y_5241_; lean_object* v___y_5254_; lean_object* v___y_5255_; lean_object* v___y_5263_; lean_object* v___y_5264_; lean_object* v___x_5279_; lean_object* v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; size_t v_sz_5283_; size_t v___x_5284_; lean_object* v___x_5285_; lean_object* v___y_5287_; lean_object* v___y_5288_; lean_object* v___x_5293_; lean_object* v___y_5295_; lean_object* v___y_5296_; uint8_t v___x_5340_; 
v___f_5186_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___f_5187_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4));
lean_inc_n(v_discard_x3f_5161_, 2);
v___f_5188_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5188_, 0, v_discard_x3f_5161_);
v___f_5189_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5));
v___f_5190_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6));
v___f_5191_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7));
v___x_5192_ = lean_box(v___x_5158_);
v___x_5193_ = lean_box(v___x_5159_);
lean_inc_ref_n(v___x_5157_, 2);
v___f_5194_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6___boxed), 5, 3);
lean_closure_set(v___f_5194_, 0, v___x_5157_);
lean_closure_set(v___f_5194_, 1, v___x_5192_);
lean_closure_set(v___f_5194_, 2, v___x_5193_);
v___x_5195_ = lean_box(v___x_5158_);
v___x_5196_ = lean_box(v___x_5159_);
v___f_5197_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5197_, 0, v___x_5157_);
lean_closure_set(v___f_5197_, 1, v___x_5195_);
lean_closure_set(v___f_5197_, 2, v___x_5196_);
v___x_5198_ = l_Lake_buildSlotCount();
lean_inc_n(v___x_5198_, 2);
v___f_5199_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5199_, 0, v___x_5198_);
lean_closure_set(v___f_5199_, 1, v_discard_x3f_5161_);
v___x_5200_ = lean_io_mono_ms_now();
v_usage_5201_ = lean_ctor_get(v_bctx_5160_, 18);
v_store_5202_ = lean_ctor_get(v_usage_5201_, 0);
v_entries_5203_ = lean_ctor_get(v_usage_5201_, 6);
lean_inc_ref(v_entries_5203_);
v_pending_5204_ = lean_ctor_get(v_usage_5201_, 7);
lean_inc_ref(v_pending_5204_);
v_entryWork_5205_ = lean_ctor_get(v_usage_5201_, 8);
v_storeUnwritable_5206_ = lean_ctor_get(v_usage_5201_, 9);
lean_inc_ref(v_storeUnwritable_5206_);
v_checkFailed_5207_ = lean_ctor_get(v_usage_5201_, 10);
lean_inc_ref(v_checkFailed_5207_);
v_stopCheckpoints_5208_ = lean_ctor_get(v_usage_5201_, 11);
v_checkpointWarnings_5209_ = lean_ctor_get(v_usage_5201_, 12);
lean_inc_ref(v_checkpointWarnings_5209_);
v_delta_5210_ = lean_ctor_get(v_usage_5201_, 20);
lean_inc_ref_n(v_entryWork_5205_, 4);
v___x_5211_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_5205_, v___f_5199_);
v_snd_5212_ = lean_ctor_get(v___x_5211_, 1);
lean_inc(v_snd_5212_);
v_snd_5213_ = lean_ctor_get(v_snd_5212_, 1);
lean_inc(v_snd_5213_);
v_snd_5214_ = lean_ctor_get(v_snd_5213_, 1);
lean_inc(v_snd_5214_);
v_snd_5215_ = lean_ctor_get(v_snd_5214_, 1);
lean_inc(v_snd_5215_);
v_fst_5216_ = lean_ctor_get(v___x_5211_, 0);
lean_inc(v_fst_5216_);
lean_dec(v___x_5211_);
v_fst_5217_ = lean_ctor_get(v_snd_5212_, 0);
lean_inc(v_fst_5217_);
lean_dec(v_snd_5212_);
v_fst_5218_ = lean_ctor_get(v_snd_5213_, 0);
lean_inc(v_fst_5218_);
lean_dec(v_snd_5213_);
v_fst_5219_ = lean_ctor_get(v_snd_5214_, 0);
lean_inc(v_fst_5219_);
lean_dec(v_snd_5214_);
v_fst_5220_ = lean_ctor_get(v_snd_5215_, 0);
lean_inc(v_fst_5220_);
v_snd_5221_ = lean_ctor_get(v_snd_5215_, 1);
lean_inc(v_snd_5221_);
lean_dec(v_snd_5215_);
v___x_5222_ = l_Lake_EntryWork_start(v_entryWork_5205_, v___x_5198_);
v___x_5223_ = lean_box(0);
v___x_5279_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v_entryWork_5205_);
v___x_5280_ = lean_io_mono_ms_now();
v___x_5281_ = lean_nat_sub(v___x_5280_, v___x_5200_);
lean_dec(v___x_5200_);
lean_dec(v___x_5280_);
v___x_5282_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_5205_, v___f_5187_);
v_sz_5283_ = lean_array_size(v___x_5282_);
v___x_5284_ = ((size_t)0ULL);
lean_inc_ref(v___f_5197_);
v___x_5285_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v___f_5197_, v___x_5282_, v_sz_5283_, v___x_5284_, v___x_5223_);
lean_dec(v___x_5282_);
v___x_5293_ = lean_unsigned_to_nat(0u);
v___x_5340_ = lean_nat_dec_eq(v_fst_5218_, v___x_5293_);
if (v___x_5340_ == 0)
{
goto v___jp_5305_;
}
else
{
uint8_t v___x_5341_; 
v___x_5341_ = lean_nat_dec_eq(v_fst_5216_, v___x_5293_);
if (v___x_5341_ == 0)
{
goto v___jp_5305_;
}
else
{
lean_dec(v___x_5281_);
lean_dec(v_snd_5221_);
lean_dec(v_fst_5220_);
lean_dec(v_fst_5219_);
lean_dec(v_fst_5218_);
lean_dec(v_fst_5217_);
lean_dec(v_fst_5216_);
lean_dec(v___x_5198_);
goto v___jp_5269_;
}
}
v___jp_5163_:
{
if (lean_obj_tag(v_discard_x3f_5161_) == 0)
{
lean_object* v___x_5169_; lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; 
lean_dec(v___y_5166_);
v___x_5169_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0));
v___x_5170_ = lean_string_append(v___y_5164_, v___x_5169_);
v___x_5171_ = l_Nat_reprFast(v_traces_5168_);
v___x_5172_ = lean_string_append(v___x_5170_, v___x_5171_);
lean_dec_ref(v___x_5171_);
v___x_5173_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1));
v___x_5174_ = lean_string_append(v___x_5172_, v___x_5173_);
v___x_5175_ = lean_array_get_size(v___y_5167_);
lean_dec_ref(v___y_5167_);
v___x_5176_ = l_Nat_reprFast(v___x_5175_);
v___x_5177_ = lean_string_append(v___x_5174_, v___x_5176_);
lean_dec_ref(v___x_5176_);
v___x_5178_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2));
v___x_5179_ = lean_string_append(v___x_5177_, v___x_5178_);
v___x_5180_ = lean_array_get_size(v___y_5165_);
lean_dec_ref(v___y_5165_);
v___x_5181_ = l_Nat_reprFast(v___x_5180_);
v___x_5182_ = lean_string_append(v___x_5179_, v___x_5181_);
lean_dec_ref(v___x_5181_);
v___x_5183_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3));
v___x_5184_ = lean_string_append(v___x_5182_, v___x_5183_);
v___x_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5185_, 0, v___x_5184_);
return v___x_5185_;
}
else
{
lean_dec_ref_known(v_discard_x3f_5161_, 1);
lean_dec(v_traces_5168_);
lean_dec_ref(v___y_5167_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v___y_5164_);
return v___y_5166_;
}
}
v___jp_5224_:
{
lean_object* v___x_5228_; lean_object* v___x_5229_; lean_object* v___x_5230_; size_t v_sz_5231_; lean_object* v___x_5232_; lean_object* v___x_5233_; 
v___x_5228_ = l_Lake_Internal_endBuildCommit();
v___x_5229_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_5204_, v___f_5191_);
v___x_5230_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_5203_, v___f_5190_);
v_sz_5231_ = lean_array_size(v___x_5229_);
v___x_5232_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v___x_5229_, v_sz_5231_, v___y_5226_, v___x_5223_);
v___x_5233_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_5207_, v___y_5227_);
if (lean_obj_tag(v___x_5233_) == 1)
{
lean_dec_ref(v___y_5225_);
if (lean_obj_tag(v___x_5228_) == 0)
{
lean_object* v_val_5234_; lean_object* v___x_5235_; 
v_val_5234_ = lean_ctor_get(v___x_5233_, 0);
lean_inc(v_val_5234_);
v___x_5235_ = lean_unsigned_to_nat(0u);
v___y_5164_ = v_val_5234_;
v___y_5165_ = v___x_5230_;
v___y_5166_ = v___x_5233_;
v___y_5167_ = v___x_5229_;
v_traces_5168_ = v___x_5235_;
goto v___jp_5163_;
}
else
{
lean_object* v_val_5236_; lean_object* v_val_5237_; lean_object* v___x_5238_; 
v_val_5236_ = lean_ctor_get(v___x_5233_, 0);
lean_inc(v_val_5236_);
v_val_5237_ = lean_ctor_get(v___x_5228_, 0);
lean_inc(v_val_5237_);
lean_dec_ref_known(v___x_5228_, 1);
v___x_5238_ = l_Lake_BuildCommit_retract(v_val_5237_);
v___y_5164_ = v_val_5236_;
v___y_5165_ = v___x_5230_;
v___y_5166_ = v___x_5233_;
v___y_5167_ = v___x_5229_;
v_traces_5168_ = v___x_5238_;
goto v___jp_5163_;
}
}
else
{
lean_object* v_fault_x3f_5239_; 
lean_dec(v___x_5233_);
lean_dec(v___x_5230_);
lean_dec(v___x_5229_);
lean_dec(v___x_5228_);
lean_dec(v_discard_x3f_5161_);
v_fault_x3f_5239_ = lean_ctor_get(v___y_5225_, 6);
lean_inc(v_fault_x3f_5239_);
lean_dec_ref(v___y_5225_);
return v_fault_x3f_5239_;
}
}
v___jp_5240_:
{
lean_object* v___x_5242_; size_t v_sz_5243_; size_t v___x_5244_; lean_object* v___x_5245_; lean_object* v___x_5246_; 
v___x_5242_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_5209_, v___f_5189_);
v_sz_5243_ = lean_array_size(v___x_5242_);
v___x_5244_ = ((size_t)0ULL);
v___x_5245_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v___f_5197_, v___x_5242_, v_sz_5243_, v___x_5244_, v___x_5223_);
lean_dec(v___x_5242_);
v___x_5246_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_5206_, v___f_5186_);
if (lean_obj_tag(v___x_5246_) == 1)
{
lean_object* v_val_5247_; lean_object* v___x_5248_; lean_object* v___x_5249_; lean_object* v___x_5250_; lean_object* v___x_5251_; lean_object* v___x_5252_; 
v_val_5247_ = lean_ctor_get(v___x_5246_, 0);
lean_inc(v_val_5247_);
lean_dec_ref_known(v___x_5246_, 1);
v___x_5248_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8));
v___x_5249_ = lean_string_append(v___x_5248_, v_val_5247_);
lean_dec(v_val_5247_);
v___x_5250_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9));
v___x_5251_ = lean_string_append(v___x_5249_, v___x_5250_);
v___x_5252_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__6(v___x_5157_, v___x_5158_, v___x_5159_, v___x_5251_);
v___y_5225_ = v___y_5241_;
v___y_5226_ = v___x_5244_;
v___y_5227_ = v___f_5186_;
goto v___jp_5224_;
}
else
{
lean_dec(v___x_5246_);
lean_dec_ref(v___x_5157_);
v___y_5225_ = v___y_5241_;
v___y_5226_ = v___x_5244_;
v___y_5227_ = v___f_5186_;
goto v___jp_5224_;
}
}
v___jp_5253_:
{
lean_object* v___x_5256_; lean_object* v___x_5257_; 
v___x_5256_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_5160_, v___f_5194_);
v___x_5257_ = l_Lake_Usage_FileMemo_carrySummary_x3f(v___y_5255_);
lean_dec_ref(v___y_5255_);
if (lean_obj_tag(v___x_5257_) == 1)
{
lean_object* v_val_5258_; uint8_t v___x_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; 
v_val_5258_ = lean_ctor_get(v___x_5257_, 0);
lean_inc(v_val_5258_);
lean_dec_ref_known(v___x_5257_, 1);
v___x_5259_ = 0;
v___x_5260_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5260_, 0, v_val_5258_);
lean_ctor_set_uint8(v___x_5260_, sizeof(void*)*1, v___x_5259_);
lean_inc_ref(v___x_5157_);
v___x_5261_ = l_Lake_logToStream(v___x_5260_, v___x_5157_, v___x_5158_, v___x_5159_);
lean_dec_ref_known(v___x_5260_, 1);
v___y_5241_ = v___y_5254_;
goto v___jp_5240_;
}
else
{
lean_dec(v___x_5257_);
v___y_5241_ = v___y_5254_;
goto v___jp_5240_;
}
}
v___jp_5262_:
{
uint8_t v___x_5265_; lean_object* v___x_5266_; lean_object* v___x_5267_; 
v___x_5265_ = 1;
v___x_5266_ = lean_box(v___x_5265_);
v___x_5267_ = lean_st_ref_swap(v_stopCheckpoints_5208_, v___x_5266_);
lean_dec(v___x_5267_);
if (lean_obj_tag(v_discard_x3f_5161_) == 1)
{
lean_object* v___x_5268_; 
lean_inc_ref(v_checkFailed_5207_);
v___x_5268_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_5207_, v___f_5188_);
lean_dec(v___x_5268_);
v___y_5254_ = v___y_5263_;
v___y_5255_ = v___y_5264_;
goto v___jp_5253_;
}
else
{
lean_dec_ref(v___f_5188_);
v___y_5254_ = v___y_5263_;
v___y_5255_ = v___y_5264_;
goto v___jp_5253_;
}
}
v___jp_5269_:
{
lean_object* v_memo_5270_; lean_object* v_files_5271_; lean_object* v_compared_5272_; lean_object* v___x_5273_; uint8_t v_check_5274_; 
v_memo_5270_ = lean_ctor_get(v_store_5202_, 2);
v_files_5271_ = lean_ctor_get(v_memo_5270_, 0);
v_compared_5272_ = lean_ctor_get(v_memo_5270_, 31);
v___x_5273_ = lean_st_ref_get(v_compared_5272_);
v_check_5274_ = lean_ctor_get_uint8(v_delta_5210_, sizeof(void*)*1 + 1);
if (v_check_5274_ == 0)
{
lean_inc_ref(v_files_5271_);
v___y_5263_ = v___x_5273_;
v___y_5264_ = v_files_5271_;
goto v___jp_5262_;
}
else
{
lean_object* v___x_5275_; uint8_t v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; 
lean_inc(v___x_5273_);
v___x_5275_ = l_Lake_Usage_ComparedChecks_text(v___x_5273_);
v___x_5276_ = 1;
v___x_5277_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5277_, 0, v___x_5275_);
lean_ctor_set_uint8(v___x_5277_, sizeof(void*)*1, v___x_5276_);
lean_inc_ref(v___x_5157_);
v___x_5278_ = l_Lake_logToStream(v___x_5277_, v___x_5157_, v___x_5158_, v___x_5159_);
lean_dec_ref_known(v___x_5277_, 1);
lean_inc_ref(v_files_5271_);
v___y_5263_ = v___x_5273_;
v___y_5264_ = v_files_5271_;
goto v___jp_5262_;
}
}
v___jp_5286_:
{
lean_object* v___x_5289_; uint8_t v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; 
v___x_5289_ = lean_string_append(v___y_5287_, v___y_5288_);
lean_dec_ref(v___y_5288_);
v___x_5290_ = 0;
v___x_5291_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5291_, 0, v___x_5289_);
lean_ctor_set_uint8(v___x_5291_, sizeof(void*)*1, v___x_5290_);
lean_inc_ref(v___x_5157_);
v___x_5292_ = l_Lake_logToStream(v___x_5291_, v___x_5157_, v___x_5158_, v___x_5159_);
lean_dec_ref_known(v___x_5291_, 1);
goto v___jp_5269_;
}
v___jp_5294_:
{
lean_object* v___x_5297_; uint8_t v___x_5298_; 
v___x_5297_ = lean_string_append(v___y_5295_, v___y_5296_);
lean_dec_ref(v___y_5296_);
v___x_5298_ = lean_nat_dec_eq(v_fst_5217_, v___x_5293_);
if (v___x_5298_ == 0)
{
lean_object* v___x_5299_; lean_object* v___x_5300_; lean_object* v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; 
v___x_5299_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10));
v___x_5300_ = l_Nat_reprFast(v_fst_5217_);
v___x_5301_ = lean_string_append(v___x_5299_, v___x_5300_);
lean_dec_ref(v___x_5300_);
v___x_5302_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11));
v___x_5303_ = lean_string_append(v___x_5301_, v___x_5302_);
v___y_5287_ = v___x_5297_;
v___y_5288_ = v___x_5303_;
goto v___jp_5286_;
}
else
{
lean_object* v___x_5304_; 
lean_dec(v_fst_5217_);
v___x_5304_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_5287_ = v___x_5297_;
v___y_5288_ = v___x_5304_;
goto v___jp_5286_;
}
}
v___jp_5305_:
{
lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v___x_5319_; lean_object* v___x_5320_; lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5330_; lean_object* v___x_5331_; lean_object* v___x_5332_; uint8_t v___x_5333_; 
v___x_5306_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12));
v___x_5307_ = l_Nat_reprFast(v___x_5281_);
v___x_5308_ = lean_string_append(v___x_5306_, v___x_5307_);
lean_dec_ref(v___x_5307_);
v___x_5309_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13));
v___x_5310_ = lean_string_append(v___x_5308_, v___x_5309_);
v___x_5311_ = l_Nat_reprFast(v_fst_5216_);
v___x_5312_ = lean_string_append(v___x_5310_, v___x_5311_);
lean_dec_ref(v___x_5311_);
v___x_5313_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14));
v___x_5314_ = lean_string_append(v___x_5312_, v___x_5313_);
v___x_5315_ = l_Nat_reprFast(v___x_5198_);
v___x_5316_ = lean_string_append(v___x_5314_, v___x_5315_);
lean_dec_ref(v___x_5315_);
v___x_5317_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15));
v___x_5318_ = lean_string_append(v___x_5316_, v___x_5317_);
v___x_5319_ = l_Nat_reprFast(v_fst_5218_);
v___x_5320_ = lean_string_append(v___x_5318_, v___x_5319_);
lean_dec_ref(v___x_5319_);
v___x_5321_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__16));
v___x_5322_ = lean_string_append(v___x_5320_, v___x_5321_);
v___x_5323_ = lean_unsigned_to_nat(10u);
v___x_5324_ = lean_nat_shiftr(v_fst_5219_, v___x_5323_);
lean_dec(v_fst_5219_);
v___x_5325_ = l_Nat_reprFast(v___x_5324_);
v___x_5326_ = lean_string_append(v___x_5322_, v___x_5325_);
lean_dec_ref(v___x_5325_);
v___x_5327_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__17));
v___x_5328_ = lean_string_append(v___x_5326_, v___x_5327_);
v___x_5329_ = l_Nat_reprFast(v_fst_5220_);
v___x_5330_ = lean_string_append(v___x_5328_, v___x_5329_);
lean_dec_ref(v___x_5329_);
v___x_5331_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__18));
v___x_5332_ = lean_string_append(v___x_5330_, v___x_5331_);
v___x_5333_ = lean_nat_dec_eq(v_snd_5221_, v___x_5293_);
if (v___x_5333_ == 0)
{
lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; 
v___x_5334_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__19));
v___x_5335_ = l_Nat_reprFast(v_snd_5221_);
v___x_5336_ = lean_string_append(v___x_5334_, v___x_5335_);
lean_dec_ref(v___x_5335_);
v___x_5337_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__20));
v___x_5338_ = lean_string_append(v___x_5336_, v___x_5337_);
v___y_5295_ = v___x_5332_;
v___y_5296_ = v___x_5338_;
goto v___jp_5294_;
}
else
{
lean_object* v___x_5339_; 
lean_dec(v_snd_5221_);
v___x_5339_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_5295_ = v___x_5332_;
v___y_5296_ = v___x_5339_;
goto v___jp_5294_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___boxed(lean_object* v___x_5342_, lean_object* v___x_5343_, lean_object* v___x_5344_, lean_object* v_bctx_5345_, lean_object* v_discard_x3f_5346_, lean_object* v_a_5347_){
_start:
{
uint8_t v___x_12053__boxed_5348_; uint8_t v___x_12054__boxed_5349_; lean_object* v_res_5350_; 
v___x_12053__boxed_5348_ = lean_unbox(v___x_5343_);
v___x_12054__boxed_5349_ = lean_unbox(v___x_5344_);
v_res_5350_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v___x_5342_, v___x_12053__boxed_5348_, v___x_12054__boxed_5349_, v_bctx_5345_, v_discard_x3f_5346_);
return v_res_5350_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(lean_object* v___x_5351_, uint8_t v___x_5352_, uint8_t v___x_5353_, lean_object* v_ws_5354_){
_start:
{
lean_object* v_lakeEnv_5356_; lean_object* v_lakeCache_5357_; lean_object* v___x_5358_; 
v_lakeEnv_5356_ = lean_ctor_get(v_ws_5354_, 0);
lean_inc_ref(v_lakeEnv_5356_);
v_lakeCache_5357_ = lean_ctor_get(v_ws_5354_, 2);
lean_inc_ref(v_lakeCache_5357_);
lean_dec_ref(v_ws_5354_);
v___x_5358_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_5356_);
if (lean_obj_tag(v___x_5358_) == 0)
{
lean_object* v___x_5359_; 
lean_dec_ref(v_lakeCache_5357_);
lean_dec_ref(v_lakeEnv_5356_);
lean_dec_ref(v___x_5351_);
v___x_5359_ = lean_box(0);
return v___x_5359_;
}
else
{
uint8_t v___x_5360_; 
lean_dec_ref_known(v___x_5358_, 1);
v___x_5360_ = l_Lake_canDetachPush(v_lakeEnv_5356_);
if (v___x_5360_ == 0)
{
lean_object* v___x_5361_; lean_object* v___x_5362_; lean_object* v___x_5363_; 
v___x_5361_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0));
lean_inc_ref(v_lakeCache_5357_);
v___x_5362_ = l_System_FilePath_join(v_lakeCache_5357_, v___x_5361_);
v___x_5363_ = lean_io_metadata(v___x_5362_);
lean_dec_ref(v___x_5362_);
if (lean_obj_tag(v___x_5363_) == 0)
{
lean_object* v_a_5364_; uint64_t v_byteSize_5365_; uint64_t v___x_5366_; uint8_t v___x_5367_; 
v_a_5364_ = lean_ctor_get(v___x_5363_, 0);
lean_inc(v_a_5364_);
lean_dec_ref_known(v___x_5363_, 1);
v_byteSize_5365_ = lean_ctor_get_uint64(v_a_5364_, sizeof(void*)*3);
lean_dec(v_a_5364_);
v___x_5366_ = 0ULL;
v___x_5367_ = lean_uint64_dec_eq(v_byteSize_5365_, v___x_5366_);
if (v___x_5367_ == 0)
{
lean_object* v_pushShell_5368_; lean_object* v___x_5369_; lean_object* v___x_5370_; lean_object* v___x_5371_; lean_object* v___x_5372_; lean_object* v___x_5373_; lean_object* v___x_5374_; lean_object* v___x_5375_; uint8_t v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5378_; lean_object* v___x_5379_; 
v_pushShell_5368_ = lean_ctor_get(v_lakeEnv_5356_, 24);
v___x_5369_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1));
v___x_5370_ = lean_string_append(v___x_5369_, v_pushShell_5368_);
v___x_5371_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2));
v___x_5372_ = lean_string_append(v___x_5370_, v___x_5371_);
v___x_5373_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3));
lean_inc_ref(v_lakeCache_5357_);
v___x_5374_ = l_System_FilePath_join(v_lakeCache_5357_, v___x_5373_);
v___x_5375_ = lean_string_append(v___x_5372_, v___x_5374_);
lean_dec_ref(v___x_5374_);
v___x_5376_ = 2;
v___x_5377_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5377_, 0, v___x_5375_);
lean_ctor_set_uint8(v___x_5377_, sizeof(void*)*1, v___x_5376_);
lean_inc_ref(v___x_5351_);
v___x_5378_ = l_Lake_logToStream(v___x_5377_, v___x_5351_, v___x_5352_, v___x_5353_);
lean_dec_ref_known(v___x_5377_, 1);
v___x_5379_ = l_Lake_runForegroundPush(v_lakeEnv_5356_, v_lakeCache_5357_);
if (lean_obj_tag(v___x_5379_) == 0)
{
lean_object* v_a_5380_; uint32_t v___x_5381_; uint32_t v___x_5382_; uint8_t v___x_5383_; 
v_a_5380_ = lean_ctor_get(v___x_5379_, 0);
lean_inc(v_a_5380_);
lean_dec_ref_known(v___x_5379_, 1);
v___x_5381_ = 0;
v___x_5382_ = lean_unbox_uint32(v_a_5380_);
v___x_5383_ = lean_uint32_dec_eq(v___x_5382_, v___x_5381_);
if (v___x_5383_ == 0)
{
lean_object* v___x_5384_; uint32_t v___x_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; lean_object* v___x_5390_; 
v___x_5384_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4));
v___x_5385_ = lean_unbox_uint32(v_a_5380_);
lean_dec(v_a_5380_);
v___x_5386_ = lean_uint32_to_nat(v___x_5385_);
v___x_5387_ = l_Nat_reprFast(v___x_5386_);
v___x_5388_ = lean_string_append(v___x_5384_, v___x_5387_);
lean_dec_ref(v___x_5387_);
v___x_5389_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5389_, 0, v___x_5388_);
lean_ctor_set_uint8(v___x_5389_, sizeof(void*)*1, v___x_5376_);
v___x_5390_ = l_Lake_logToStream(v___x_5389_, v___x_5351_, v___x_5352_, v___x_5353_);
lean_dec_ref_known(v___x_5389_, 1);
return v___x_5390_;
}
else
{
lean_object* v___x_5391_; 
lean_dec(v_a_5380_);
lean_dec_ref(v___x_5351_);
v___x_5391_ = lean_box(0);
return v___x_5391_;
}
}
else
{
lean_object* v_a_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; 
v_a_5392_ = lean_ctor_get(v___x_5379_, 0);
lean_inc(v_a_5392_);
lean_dec_ref_known(v___x_5379_, 1);
v___x_5393_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__5));
v___x_5394_ = lean_io_error_to_string(v_a_5392_);
v___x_5395_ = lean_string_append(v___x_5393_, v___x_5394_);
lean_dec_ref(v___x_5394_);
v___x_5396_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5396_, 0, v___x_5395_);
lean_ctor_set_uint8(v___x_5396_, sizeof(void*)*1, v___x_5376_);
v___x_5397_ = l_Lake_logToStream(v___x_5396_, v___x_5351_, v___x_5352_, v___x_5353_);
lean_dec_ref_known(v___x_5396_, 1);
return v___x_5397_;
}
}
else
{
lean_object* v___x_5398_; 
lean_dec_ref(v_lakeCache_5357_);
lean_dec_ref(v_lakeEnv_5356_);
lean_dec_ref(v___x_5351_);
v___x_5398_ = lean_box(0);
return v___x_5398_;
}
}
else
{
lean_object* v___x_5399_; 
lean_dec_ref_known(v___x_5363_, 1);
lean_dec_ref(v_lakeCache_5357_);
lean_dec_ref(v_lakeEnv_5356_);
lean_dec_ref(v___x_5351_);
v___x_5399_ = lean_box(0);
return v___x_5399_;
}
}
else
{
lean_object* v___x_5400_; 
lean_dec_ref(v_lakeCache_5357_);
lean_dec_ref(v_lakeEnv_5356_);
lean_dec_ref(v___x_5351_);
v___x_5400_ = lean_box(0);
return v___x_5400_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1___boxed(lean_object* v___x_5401_, lean_object* v___x_5402_, lean_object* v___x_5403_, lean_object* v_ws_5404_, lean_object* v_a_5405_){
_start:
{
uint8_t v___x_12393__boxed_5406_; uint8_t v___x_12394__boxed_5407_; lean_object* v_res_5408_; 
v___x_12393__boxed_5406_ = lean_unbox(v___x_5402_);
v___x_12394__boxed_5407_ = lean_unbox(v___x_5403_);
v_res_5408_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(v___x_5401_, v___x_12393__boxed_5406_, v___x_12394__boxed_5407_, v_ws_5404_);
return v_res_5408_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0(lean_object* v_toContext_5409_, lean_object* v_name_5410_){
_start:
{
lean_object* v___x_5411_; 
v___x_5411_ = l_Lake_Workspace_findTargetModule_x3f(v_name_5410_, v_toContext_5409_);
if (lean_obj_tag(v___x_5411_) == 0)
{
lean_object* v___x_5412_; 
v___x_5412_ = lean_box(0);
return v___x_5412_;
}
else
{
lean_object* v_val_5413_; lean_object* v___x_5415_; uint8_t v_isShared_5416_; uint8_t v_isSharedCheck_5434_; 
v_val_5413_ = lean_ctor_get(v___x_5411_, 0);
v_isSharedCheck_5434_ = !lean_is_exclusive(v___x_5411_);
if (v_isSharedCheck_5434_ == 0)
{
v___x_5415_ = v___x_5411_;
v_isShared_5416_ = v_isSharedCheck_5434_;
goto v_resetjp_5414_;
}
else
{
lean_inc(v_val_5413_);
lean_dec(v___x_5411_);
v___x_5415_ = lean_box(0);
v_isShared_5416_ = v_isSharedCheck_5434_;
goto v_resetjp_5414_;
}
v_resetjp_5414_:
{
lean_object* v_lib_5417_; lean_object* v_pkg_5418_; lean_object* v_config_5419_; lean_object* v_config_5420_; lean_object* v_name_5421_; lean_object* v_dir_5422_; lean_object* v_srcDir_5423_; lean_object* v_srcDir_5424_; lean_object* v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5432_; 
v_lib_5417_ = lean_ctor_get(v_val_5413_, 0);
v_pkg_5418_ = lean_ctor_get(v_lib_5417_, 0);
lean_inc_ref(v_pkg_5418_);
v_config_5419_ = lean_ctor_get(v_pkg_5418_, 6);
lean_inc_ref(v_config_5419_);
v_config_5420_ = lean_ctor_get(v_lib_5417_, 2);
lean_inc(v_config_5420_);
v_name_5421_ = lean_ctor_get(v_val_5413_, 1);
lean_inc(v_name_5421_);
lean_dec(v_val_5413_);
v_dir_5422_ = lean_ctor_get(v_pkg_5418_, 4);
lean_inc_ref(v_dir_5422_);
lean_dec_ref(v_pkg_5418_);
v_srcDir_5423_ = lean_ctor_get(v_config_5419_, 4);
lean_inc_ref(v_srcDir_5423_);
lean_dec_ref(v_config_5419_);
v_srcDir_5424_ = lean_ctor_get(v_config_5420_, 1);
lean_inc_ref(v_srcDir_5424_);
lean_dec(v_config_5420_);
v___x_5425_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3));
v___x_5426_ = l_System_FilePath_normalize(v_srcDir_5423_);
v___x_5427_ = l_Lake_joinRelative(v_dir_5422_, v___x_5426_);
v___x_5428_ = l_System_FilePath_normalize(v_srcDir_5424_);
v___x_5429_ = l_Lake_joinRelative(v___x_5427_, v___x_5428_);
v___x_5430_ = l_Lean_modToFilePath(v___x_5429_, v_name_5421_, v___x_5425_);
lean_dec_ref(v___x_5429_);
if (v_isShared_5416_ == 0)
{
lean_ctor_set(v___x_5415_, 0, v___x_5430_);
v___x_5432_ = v___x_5415_;
goto v_reusejp_5431_;
}
else
{
lean_object* v_reuseFailAlloc_5433_; 
v_reuseFailAlloc_5433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5433_, 0, v___x_5430_);
v___x_5432_ = v_reuseFailAlloc_5433_;
goto v_reusejp_5431_;
}
v_reusejp_5431_:
{
return v___x_5432_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0___boxed(lean_object* v_toContext_5435_, lean_object* v_name_5436_){
_start:
{
lean_object* v_res_5437_; 
v_res_5437_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0(v_toContext_5435_, v_name_5436_);
lean_dec(v_toContext_5435_);
return v_res_5437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(lean_object* v___x_5438_, uint8_t v___x_5439_, uint8_t v___x_5440_, lean_object* v_as_5441_, size_t v_sz_5442_, size_t v_i_5443_, lean_object* v_b_5444_){
_start:
{
uint8_t v___x_5446_; 
v___x_5446_ = lean_usize_dec_lt(v_i_5443_, v_sz_5442_);
if (v___x_5446_ == 0)
{
lean_object* v___x_5447_; 
lean_dec_ref(v___x_5438_);
v___x_5447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5447_, 0, v_b_5444_);
return v___x_5447_;
}
else
{
lean_object* v___x_5448_; lean_object* v_a_5449_; uint8_t v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; size_t v___x_5453_; size_t v___x_5454_; 
v___x_5448_ = lean_box(0);
v_a_5449_ = lean_array_uget_borrowed(v_as_5441_, v_i_5443_);
v___x_5450_ = 0;
lean_inc(v_a_5449_);
v___x_5451_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5451_, 0, v_a_5449_);
lean_ctor_set_uint8(v___x_5451_, sizeof(void*)*1, v___x_5450_);
lean_inc_ref(v___x_5438_);
v___x_5452_ = l_Lake_logToStream(v___x_5451_, v___x_5438_, v___x_5439_, v___x_5440_);
lean_dec_ref_known(v___x_5451_, 1);
v___x_5453_ = ((size_t)1ULL);
v___x_5454_ = lean_usize_add(v_i_5443_, v___x_5453_);
v_i_5443_ = v___x_5454_;
v_b_5444_ = v___x_5448_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3___boxed(lean_object* v___x_5456_, lean_object* v___x_5457_, lean_object* v___x_5458_, lean_object* v_as_5459_, lean_object* v_sz_5460_, lean_object* v_i_5461_, lean_object* v_b_5462_, lean_object* v___y_5463_){
_start:
{
uint8_t v___x_12522__boxed_5464_; uint8_t v___x_12523__boxed_5465_; size_t v_sz_boxed_5466_; size_t v_i_boxed_5467_; lean_object* v_res_5468_; 
v___x_12522__boxed_5464_ = lean_unbox(v___x_5457_);
v___x_12523__boxed_5465_ = lean_unbox(v___x_5458_);
v_sz_boxed_5466_ = lean_unbox_usize(v_sz_5460_);
lean_dec(v_sz_5460_);
v_i_boxed_5467_ = lean_unbox_usize(v_i_5461_);
lean_dec(v_i_5461_);
v_res_5468_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(v___x_5456_, v___x_12522__boxed_5464_, v___x_12523__boxed_5465_, v_as_5459_, v_sz_boxed_5466_, v_i_boxed_5467_, v_b_5462_);
lean_dec_ref(v_as_5459_);
return v_res_5468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(lean_object* v___x_5469_, uint8_t v___x_5470_, uint8_t v___x_5471_, lean_object* v_as_5472_, size_t v_i_5473_, size_t v_stop_5474_, lean_object* v_b_5475_){
_start:
{
uint8_t v___x_5477_; 
v___x_5477_ = lean_usize_dec_eq(v_i_5473_, v_stop_5474_);
if (v___x_5477_ == 0)
{
lean_object* v___x_5478_; lean_object* v___x_5479_; size_t v___x_5480_; size_t v___x_5481_; 
v___x_5478_ = lean_array_uget_borrowed(v_as_5472_, v_i_5473_);
lean_inc_ref(v___x_5469_);
v___x_5479_ = l_Lake_logToStream(v___x_5478_, v___x_5469_, v___x_5470_, v___x_5471_);
v___x_5480_ = ((size_t)1ULL);
v___x_5481_ = lean_usize_add(v_i_5473_, v___x_5480_);
v_i_5473_ = v___x_5481_;
v_b_5475_ = v___x_5479_;
goto _start;
}
else
{
lean_dec_ref(v___x_5469_);
return v_b_5475_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3___boxed(lean_object* v___x_5483_, lean_object* v___x_5484_, lean_object* v___x_5485_, lean_object* v_as_5486_, lean_object* v_i_5487_, lean_object* v_stop_5488_, lean_object* v_b_5489_, lean_object* v___y_5490_){
_start:
{
uint8_t v___x_12552__boxed_5491_; uint8_t v___x_12553__boxed_5492_; size_t v_i_boxed_5493_; size_t v_stop_boxed_5494_; lean_object* v_res_5495_; 
v___x_12552__boxed_5491_ = lean_unbox(v___x_5484_);
v___x_12553__boxed_5492_ = lean_unbox(v___x_5485_);
v_i_boxed_5493_ = lean_unbox_usize(v_i_5487_);
lean_dec(v_i_5487_);
v_stop_boxed_5494_ = lean_unbox_usize(v_stop_5488_);
lean_dec(v_stop_5488_);
v_res_5495_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5483_, v___x_12552__boxed_5491_, v___x_12553__boxed_5492_, v_as_5486_, v_i_boxed_5493_, v_stop_boxed_5494_, v_b_5489_);
lean_dec_ref(v_as_5486_);
return v_res_5495_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(lean_object* v___x_5496_, lean_object* v___x_5497_, lean_object* v_x_5498_, lean_object* v_x_5499_){
_start:
{
if (lean_obj_tag(v_x_5498_) == 0)
{
if (lean_obj_tag(v_x_5499_) == 0)
{
uint8_t v___x_5500_; 
v___x_5500_ = 1;
return v___x_5500_;
}
else
{
uint8_t v___x_5501_; 
v___x_5501_ = 0;
return v___x_5501_;
}
}
else
{
if (lean_obj_tag(v_x_5499_) == 0)
{
uint8_t v___x_5502_; 
v___x_5502_ = 0;
return v___x_5502_;
}
else
{
lean_object* v_val_5503_; uint8_t v___x_5504_; 
v_val_5503_ = lean_ctor_get(v_x_5499_, 0);
v___x_5504_ = lean_unbox(v_val_5503_);
if (v___x_5504_ == 0)
{
lean_object* v_val_5505_; uint8_t v___x_5506_; 
v_val_5505_ = lean_ctor_get(v_x_5498_, 0);
v___x_5506_ = lean_unbox(v_val_5505_);
if (v___x_5506_ == 0)
{
uint8_t v___x_5507_; 
v___x_5507_ = lean_nat_dec_lt(v___x_5496_, v___x_5497_);
return v___x_5507_;
}
else
{
uint8_t v___x_5508_; 
v___x_5508_ = lean_unbox(v_val_5503_);
return v___x_5508_;
}
}
else
{
lean_object* v_val_5509_; uint8_t v___x_5510_; 
v_val_5509_ = lean_ctor_get(v_x_5498_, 0);
v___x_5510_ = lean_unbox(v_val_5509_);
return v___x_5510_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2___boxed(lean_object* v___x_5511_, lean_object* v___x_5512_, lean_object* v_x_5513_, lean_object* v_x_5514_){
_start:
{
uint8_t v_res_5515_; lean_object* v_r_5516_; 
v_res_5515_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(v___x_5511_, v___x_5512_, v_x_5513_, v_x_5514_);
lean_dec(v_x_5514_);
lean_dec(v_x_5513_);
lean_dec(v___x_5512_);
lean_dec(v___x_5511_);
v_r_5516_ = lean_box(v_res_5515_);
return v_r_5516_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(lean_object* v___x_5517_, uint8_t v___x_5518_, uint8_t v___x_5519_, lean_object* v_bctx_5520_, lean_object* v_out_5521_, lean_object* v_outputsFile_5522_){
_start:
{
lean_object* v___y_5527_; lean_object* v___y_5528_; lean_object* v___y_5536_; lean_object* v___y_5537_; uint8_t v___y_5538_; lean_object* v_outputsRef_x3f_5550_; 
v_outputsRef_x3f_5550_ = lean_ctor_get(v_bctx_5520_, 12);
lean_inc(v_outputsRef_x3f_5550_);
if (lean_obj_tag(v_outputsRef_x3f_5550_) == 1)
{
lean_object* v_toContext_5551_; lean_object* v_toBuildConfig_5552_; lean_object* v_val_5553_; lean_object* v___x_5555_; uint8_t v_isShared_5556_; uint8_t v_isSharedCheck_5669_; 
v_toContext_5551_ = lean_ctor_get(v_bctx_5520_, 1);
lean_inc(v_toContext_5551_);
v_toBuildConfig_5552_ = lean_ctor_get(v_bctx_5520_, 0);
lean_inc_ref(v_toBuildConfig_5552_);
lean_dec_ref(v_bctx_5520_);
v_val_5553_ = lean_ctor_get(v_outputsRef_x3f_5550_, 0);
v_isSharedCheck_5669_ = !lean_is_exclusive(v_outputsRef_x3f_5550_);
if (v_isSharedCheck_5669_ == 0)
{
v___x_5555_ = v_outputsRef_x3f_5550_;
v_isShared_5556_ = v_isSharedCheck_5669_;
goto v_resetjp_5554_;
}
else
{
lean_inc(v_val_5553_);
lean_dec(v_outputsRef_x3f_5550_);
v___x_5555_ = lean_box(0);
v_isShared_5556_ = v_isSharedCheck_5669_;
goto v_resetjp_5554_;
}
v_resetjp_5554_:
{
lean_object* v_lakeEnv_5557_; lean_object* v_packages_5558_; uint8_t v_verbosity_5559_; lean_object* v_outputsIdx_5560_; lean_object* v___x_5561_; uint8_t v___x_5562_; 
v_lakeEnv_5557_ = lean_ctor_get(v_toContext_5551_, 0);
lean_inc_ref(v_lakeEnv_5557_);
v_packages_5558_ = lean_ctor_get(v_toContext_5551_, 4);
lean_inc_ref(v_packages_5558_);
lean_dec(v_toContext_5551_);
v_verbosity_5559_ = lean_ctor_get_uint8(v_toBuildConfig_5552_, sizeof(void*)*6 + 5);
v_outputsIdx_5560_ = lean_ctor_get(v_toBuildConfig_5552_, 2);
lean_inc(v_outputsIdx_5560_);
lean_dec_ref(v_toBuildConfig_5552_);
v___x_5561_ = lean_array_get_size(v_packages_5558_);
v___x_5562_ = lean_nat_dec_lt(v_outputsIdx_5560_, v___x_5561_);
if (v___x_5562_ == 0)
{
lean_object* v_putStr_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; 
lean_dec(v_outputsIdx_5560_);
lean_dec_ref(v_packages_5558_);
lean_dec_ref(v_lakeEnv_5557_);
lean_del_object(v___x_5555_);
lean_dec(v_val_5553_);
lean_dec_ref(v_outputsFile_5522_);
lean_dec_ref(v___x_5517_);
v_putStr_5563_ = lean_ctor_get(v_out_5521_, 4);
lean_inc_ref(v_putStr_5563_);
lean_dec_ref(v_out_5521_);
v___x_5564_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_5565_ = lean_apply_2(v_putStr_5563_, v___x_5564_, lean_box(0));
if (lean_obj_tag(v___x_5565_) == 0)
{
lean_dec_ref_known(v___x_5565_, 1);
goto v___jp_5546_;
}
else
{
lean_object* v_a_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; lean_object* v___x_5574_; lean_object* v___x_5575_; lean_object* v___x_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; 
v_a_5566_ = lean_ctor_get(v___x_5565_, 0);
lean_inc(v_a_5566_);
lean_dec_ref_known(v___x_5565_, 1);
v___x_5567_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5568_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5569_ = lean_unsigned_to_nat(147u);
v___x_5570_ = lean_unsigned_to_nat(4u);
v___x_5571_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_5572_ = lean_io_error_to_string(v_a_5566_);
v___x_5573_ = lean_string_append(v___x_5571_, v___x_5572_);
lean_dec_ref(v___x_5572_);
v___x_5574_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5575_ = lean_string_append(v___x_5573_, v___x_5574_);
v___x_5576_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3);
v___x_5577_ = lean_string_append(v___x_5575_, v___x_5576_);
v___x_5578_ = l_mkPanicMessageWithDecl(v___x_5567_, v___x_5568_, v___x_5569_, v___x_5570_, v___x_5577_);
lean_dec_ref(v___x_5577_);
v___x_5579_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5578_);
goto v___jp_5546_;
}
}
else
{
lean_object* v___x_5580_; lean_object* v_config_5581_; lean_object* v_baseName_5582_; lean_object* v_toLeanConfig_5583_; lean_object* v_enableArtifactCache_x3f_5584_; uint8_t v___y_5586_; uint8_t v___y_5648_; uint8_t v___y_5656_; 
v___x_5580_ = lean_array_fget_borrowed(v_packages_5558_, v_outputsIdx_5560_);
v_config_5581_ = lean_ctor_get(v___x_5580_, 6);
v_baseName_5582_ = lean_ctor_get(v___x_5580_, 1);
lean_inc(v_baseName_5582_);
v_toLeanConfig_5583_ = lean_ctor_get(v_config_5581_, 1);
lean_inc_ref(v_toLeanConfig_5583_);
v_enableArtifactCache_x3f_5584_ = lean_ctor_get(v_config_5581_, 24);
if (lean_obj_tag(v_enableArtifactCache_x3f_5584_) == 0)
{
lean_object* v_enableArtifactCache_x3f_5657_; 
v_enableArtifactCache_x3f_5657_ = lean_ctor_get(v_lakeEnv_5557_, 6);
lean_inc(v_enableArtifactCache_x3f_5657_);
lean_dec_ref(v_lakeEnv_5557_);
if (lean_obj_tag(v_enableArtifactCache_x3f_5657_) == 0)
{
lean_object* v___x_5658_; lean_object* v___x_5659_; lean_object* v_config_5660_; lean_object* v_enableArtifactCache_x3f_5661_; 
v___x_5658_ = lean_unsigned_to_nat(0u);
v___x_5659_ = lean_array_fget(v_packages_5558_, v___x_5658_);
lean_dec_ref(v_packages_5558_);
v_config_5660_ = lean_ctor_get(v___x_5659_, 6);
lean_inc_ref(v_config_5660_);
lean_dec(v___x_5659_);
v_enableArtifactCache_x3f_5661_ = lean_ctor_get(v_config_5660_, 24);
lean_inc(v_enableArtifactCache_x3f_5661_);
lean_dec_ref(v_config_5660_);
if (lean_obj_tag(v_enableArtifactCache_x3f_5661_) == 0)
{
uint8_t v___x_5662_; 
v___x_5662_ = 0;
v___y_5648_ = v___x_5662_;
goto v___jp_5647_;
}
else
{
lean_object* v_val_5663_; uint8_t v___x_5664_; 
v_val_5663_ = lean_ctor_get(v_enableArtifactCache_x3f_5661_, 0);
lean_inc(v_val_5663_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5661_, 1);
v___x_5664_ = lean_unbox(v_val_5663_);
lean_dec(v_val_5663_);
v___y_5656_ = v___x_5664_;
goto v___jp_5655_;
}
}
else
{
lean_object* v_val_5665_; uint8_t v___x_5666_; 
lean_dec_ref(v_packages_5558_);
v_val_5665_ = lean_ctor_get(v_enableArtifactCache_x3f_5657_, 0);
lean_inc(v_val_5665_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5657_, 1);
v___x_5666_ = lean_unbox(v_val_5665_);
lean_dec(v_val_5665_);
v___y_5656_ = v___x_5666_;
goto v___jp_5655_;
}
}
else
{
lean_object* v_val_5667_; uint8_t v___x_5668_; 
lean_inc_ref(v_enableArtifactCache_x3f_5584_);
lean_dec_ref(v_packages_5558_);
lean_dec_ref(v_lakeEnv_5557_);
v_val_5667_ = lean_ctor_get(v_enableArtifactCache_x3f_5584_, 0);
lean_inc(v_val_5667_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5584_, 1);
v___x_5668_ = lean_unbox(v_val_5667_);
lean_dec(v_val_5667_);
v___y_5656_ = v___x_5668_;
goto v___jp_5655_;
}
v___jp_5585_:
{
lean_object* v___x_5587_; lean_object* v_platformIndependent_5588_; lean_object* v___x_5589_; lean_object* v___x_5591_; 
v___x_5587_ = lean_st_ref_get(v_val_5553_);
lean_dec(v_val_5553_);
v_platformIndependent_5588_ = lean_ctor_get(v_toLeanConfig_5583_, 10);
lean_inc(v_platformIndependent_5588_);
lean_dec_ref(v_toLeanConfig_5583_);
v___x_5589_ = lean_box(v___x_5562_);
if (v_isShared_5556_ == 0)
{
lean_ctor_set(v___x_5555_, 0, v___x_5589_);
v___x_5591_ = v___x_5555_;
goto v_reusejp_5590_;
}
else
{
lean_object* v_reuseFailAlloc_5644_; 
v_reuseFailAlloc_5644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5644_, 0, v___x_5589_);
v___x_5591_ = v_reuseFailAlloc_5644_;
goto v_reusejp_5590_;
}
v_reusejp_5590_:
{
uint8_t v___x_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; 
v___x_5592_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(v_outputsIdx_5560_, v___x_5561_, v_platformIndependent_5588_, v___x_5591_);
lean_dec_ref(v___x_5591_);
lean_dec(v_platformIndependent_5588_);
lean_dec(v_outputsIdx_5560_);
v___x_5593_ = lean_unsigned_to_nat(0u);
v___x_5594_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_5595_ = l_Lake_CacheMap_writeFile(v_outputsFile_5522_, v___x_5587_, v___x_5592_, v___x_5594_);
if (lean_obj_tag(v___x_5595_) == 0)
{
lean_object* v_a_5596_; lean_object* v___x_5597_; uint8_t v___x_5598_; 
v_a_5596_ = lean_ctor_get(v___x_5595_, 1);
lean_inc(v_a_5596_);
lean_dec_ref_known(v___x_5595_, 2);
v___x_5597_ = lean_array_get_size(v_a_5596_);
v___x_5598_ = lean_nat_dec_eq(v___x_5597_, v___x_5593_);
if (v___x_5598_ == 0)
{
if (v___y_5586_ == 0)
{
lean_dec(v_a_5596_);
lean_dec_ref(v_out_5521_);
lean_dec_ref(v___x_5517_);
goto v___jp_5524_;
}
else
{
lean_object* v_putStr_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; 
v_putStr_5599_ = lean_ctor_get(v_out_5521_, 4);
lean_inc_ref(v_putStr_5599_);
lean_dec_ref(v_out_5521_);
v___x_5600_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_5601_ = lean_apply_2(v_putStr_5599_, v___x_5600_, lean_box(0));
if (lean_obj_tag(v___x_5601_) == 0)
{
lean_dec_ref_known(v___x_5601_, 1);
v___y_5527_ = v___x_5593_;
v___y_5528_ = v_a_5596_;
goto v___jp_5526_;
}
else
{
lean_object* v_a_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; lean_object* v___x_5615_; lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; 
v_a_5602_ = lean_ctor_get(v___x_5601_, 0);
lean_inc(v_a_5602_);
lean_dec_ref_known(v___x_5601_, 1);
v___x_5603_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5604_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5605_ = lean_unsigned_to_nat(147u);
v___x_5606_ = lean_unsigned_to_nat(4u);
v___x_5607_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5608_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5609_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5608_, v___y_5586_);
v___x_5610_ = lean_string_append(v___x_5607_, v___x_5609_);
lean_dec_ref(v___x_5609_);
v___x_5611_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5612_ = lean_string_append(v___x_5610_, v___x_5611_);
v___x_5613_ = lean_io_error_to_string(v_a_5602_);
v___x_5614_ = lean_string_append(v___x_5612_, v___x_5613_);
lean_dec_ref(v___x_5613_);
v___x_5615_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5616_ = lean_string_append(v___x_5614_, v___x_5615_);
v___x_5617_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10);
v___x_5618_ = lean_string_append(v___x_5616_, v___x_5617_);
v___x_5619_ = l_mkPanicMessageWithDecl(v___x_5603_, v___x_5604_, v___x_5605_, v___x_5606_, v___x_5618_);
lean_dec_ref(v___x_5618_);
v___x_5620_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5619_);
v___y_5527_ = v___x_5593_;
v___y_5528_ = v_a_5596_;
goto v___jp_5526_;
}
}
}
else
{
lean_dec(v_a_5596_);
lean_dec_ref(v_out_5521_);
lean_dec_ref(v___x_5517_);
goto v___jp_5524_;
}
}
else
{
lean_object* v_a_5621_; lean_object* v_putStr_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; 
v_a_5621_ = lean_ctor_get(v___x_5595_, 1);
lean_inc(v_a_5621_);
lean_dec_ref_known(v___x_5595_, 2);
v_putStr_5622_ = lean_ctor_get(v_out_5521_, 4);
lean_inc_ref(v_putStr_5622_);
lean_dec_ref(v_out_5521_);
v___x_5623_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_5624_ = lean_apply_2(v_putStr_5622_, v___x_5623_, lean_box(0));
if (lean_obj_tag(v___x_5624_) == 0)
{
lean_dec_ref_known(v___x_5624_, 1);
v___y_5536_ = v___x_5593_;
v___y_5537_ = v_a_5621_;
v___y_5538_ = v___y_5586_;
goto v___jp_5535_;
}
else
{
lean_object* v_a_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; 
v_a_5625_ = lean_ctor_get(v___x_5624_, 0);
lean_inc(v_a_5625_);
lean_dec_ref_known(v___x_5624_, 1);
v___x_5626_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5627_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5628_ = lean_unsigned_to_nat(147u);
v___x_5629_ = lean_unsigned_to_nat(4u);
v___x_5630_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5631_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5632_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5631_, v___x_5562_);
v___x_5633_ = lean_string_append(v___x_5630_, v___x_5632_);
lean_dec_ref(v___x_5632_);
v___x_5634_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5635_ = lean_string_append(v___x_5633_, v___x_5634_);
v___x_5636_ = lean_io_error_to_string(v_a_5625_);
v___x_5637_ = lean_string_append(v___x_5635_, v___x_5636_);
lean_dec_ref(v___x_5636_);
v___x_5638_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5639_ = lean_string_append(v___x_5637_, v___x_5638_);
v___x_5640_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14);
v___x_5641_ = lean_string_append(v___x_5639_, v___x_5640_);
v___x_5642_ = l_mkPanicMessageWithDecl(v___x_5626_, v___x_5627_, v___x_5628_, v___x_5629_, v___x_5641_);
lean_dec_ref(v___x_5641_);
v___x_5643_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5642_);
v___y_5536_ = v___x_5593_;
v___y_5537_ = v_a_5621_;
v___y_5538_ = v___y_5586_;
goto v___jp_5535_;
}
}
}
}
v___jp_5645_:
{
if (v_verbosity_5559_ == 2)
{
v___y_5586_ = v___x_5562_;
goto v___jp_5585_;
}
else
{
uint8_t v___x_5646_; 
v___x_5646_ = 0;
v___y_5586_ = v___x_5646_;
goto v___jp_5585_;
}
}
v___jp_5647_:
{
lean_object* v___x_5649_; lean_object* v___x_5650_; lean_object* v___x_5651_; uint8_t v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; 
v___x_5649_ = l_Lean_Name_toString(v_baseName_5582_, v___y_5648_);
v___x_5650_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15));
v___x_5651_ = lean_string_append(v___x_5649_, v___x_5650_);
v___x_5652_ = 2;
v___x_5653_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5653_, 0, v___x_5651_);
lean_ctor_set_uint8(v___x_5653_, sizeof(void*)*1, v___x_5652_);
lean_inc_ref(v___x_5517_);
v___x_5654_ = l_Lake_logToStream(v___x_5653_, v___x_5517_, v___x_5518_, v___x_5519_);
lean_dec_ref_known(v___x_5653_, 1);
goto v___jp_5645_;
}
v___jp_5655_:
{
if (v___y_5656_ == 0)
{
v___y_5648_ = v___y_5656_;
goto v___jp_5647_;
}
else
{
lean_dec(v_baseName_5582_);
goto v___jp_5645_;
}
}
}
}
}
else
{
lean_object* v_putStr_5670_; lean_object* v___x_5671_; lean_object* v___x_5672_; 
lean_dec(v_outputsRef_x3f_5550_);
lean_dec_ref(v_outputsFile_5522_);
lean_dec_ref(v_bctx_5520_);
lean_dec_ref(v___x_5517_);
v_putStr_5670_ = lean_ctor_get(v_out_5521_, 4);
lean_inc_ref(v_putStr_5670_);
lean_dec_ref(v_out_5521_);
v___x_5671_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_5672_ = lean_apply_2(v_putStr_5670_, v___x_5671_, lean_box(0));
if (lean_obj_tag(v___x_5672_) == 0)
{
lean_dec_ref_known(v___x_5672_, 1);
goto v___jp_5548_;
}
else
{
lean_object* v_a_5673_; lean_object* v___x_5674_; lean_object* v___x_5675_; lean_object* v___x_5676_; lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5686_; 
v_a_5673_ = lean_ctor_get(v___x_5672_, 0);
lean_inc(v_a_5673_);
lean_dec_ref_known(v___x_5672_, 1);
v___x_5674_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5675_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5676_ = lean_unsigned_to_nat(147u);
v___x_5677_ = lean_unsigned_to_nat(4u);
v___x_5678_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_5679_ = lean_io_error_to_string(v_a_5673_);
v___x_5680_ = lean_string_append(v___x_5678_, v___x_5679_);
lean_dec_ref(v___x_5679_);
v___x_5681_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5682_ = lean_string_append(v___x_5680_, v___x_5681_);
v___x_5683_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19);
v___x_5684_ = lean_string_append(v___x_5682_, v___x_5683_);
v___x_5685_ = l_mkPanicMessageWithDecl(v___x_5674_, v___x_5675_, v___x_5676_, v___x_5677_, v___x_5684_);
lean_dec_ref(v___x_5684_);
v___x_5686_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5685_);
goto v___jp_5548_;
}
}
v___jp_5524_:
{
lean_object* v___x_5525_; 
v___x_5525_ = lean_box(0);
return v___x_5525_;
}
v___jp_5526_:
{
lean_object* v___x_5529_; lean_object* v___x_5530_; uint8_t v___x_5531_; 
v___x_5529_ = lean_array_get_size(v___y_5528_);
v___x_5530_ = lean_box(0);
v___x_5531_ = lean_nat_dec_lt(v___y_5527_, v___x_5529_);
if (v___x_5531_ == 0)
{
lean_dec_ref(v___y_5528_);
lean_dec_ref(v___x_5517_);
return v___x_5530_;
}
else
{
size_t v___x_5532_; size_t v___x_5533_; lean_object* v___x_5534_; 
v___x_5532_ = ((size_t)0ULL);
v___x_5533_ = lean_usize_of_nat(v___x_5529_);
v___x_5534_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5517_, v___x_5518_, v___x_5519_, v___y_5528_, v___x_5532_, v___x_5533_, v___x_5530_);
lean_dec_ref(v___y_5528_);
return v___x_5534_;
}
}
v___jp_5535_:
{
if (v___y_5538_ == 0)
{
lean_object* v___x_5539_; 
lean_dec_ref(v___y_5537_);
lean_dec_ref(v___x_5517_);
v___x_5539_ = lean_box(0);
return v___x_5539_;
}
else
{
lean_object* v___x_5540_; lean_object* v___x_5541_; uint8_t v___x_5542_; 
v___x_5540_ = lean_array_get_size(v___y_5537_);
v___x_5541_ = lean_box(0);
v___x_5542_ = lean_nat_dec_lt(v___y_5536_, v___x_5540_);
if (v___x_5542_ == 0)
{
lean_dec_ref(v___y_5537_);
lean_dec_ref(v___x_5517_);
return v___x_5541_;
}
else
{
size_t v___x_5543_; size_t v___x_5544_; lean_object* v___x_5545_; 
v___x_5543_ = ((size_t)0ULL);
v___x_5544_ = lean_usize_of_nat(v___x_5540_);
v___x_5545_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5517_, v___x_5518_, v___x_5519_, v___y_5537_, v___x_5543_, v___x_5544_, v___x_5541_);
lean_dec_ref(v___y_5537_);
return v___x_5545_;
}
}
}
v___jp_5546_:
{
lean_object* v___x_5547_; 
v___x_5547_ = lean_box(0);
return v___x_5547_;
}
v___jp_5548_:
{
lean_object* v___x_5549_; 
v___x_5549_ = lean_box(0);
return v___x_5549_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2___boxed(lean_object* v___x_5687_, lean_object* v___x_5688_, lean_object* v___x_5689_, lean_object* v_bctx_5690_, lean_object* v_out_5691_, lean_object* v_outputsFile_5692_, lean_object* v_a_5693_){
_start:
{
uint8_t v___x_12796__boxed_5694_; uint8_t v___x_12797__boxed_5695_; lean_object* v_res_5696_; 
v___x_12796__boxed_5694_ = lean_unbox(v___x_5688_);
v___x_12797__boxed_5695_ = lean_unbox(v___x_5689_);
v_res_5696_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(v___x_5687_, v___x_12796__boxed_5694_, v___x_12797__boxed_5695_, v_bctx_5690_, v_out_5691_, v_outputsFile_5692_);
return v_res_5696_;
}
}
static uint8_t _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0(void){
_start:
{
uint32_t v___x_5697_; uint8_t v___x_5698_; 
v___x_5697_ = l_Lake_remoteUnavailableCode;
v___x_5698_ = lean_uint32_to_uint8(v___x_5697_);
return v___x_5698_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1(void){
_start:
{
lean_object* v___x_5699_; lean_object* v___x_5700_; 
v___x_5699_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1));
v___x_5700_ = lean_mk_io_user_error(v___x_5699_);
return v___x_5700_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(lean_object* v_cfg_5706_, lean_object* v_bctx_5707_, lean_object* v_mctx_5708_, lean_object* v_result_5709_){
_start:
{
lean_object* v___y_5712_; lean_object* v___y_5716_; uint8_t v___y_5717_; lean_object* v___y_5721_; lean_object* v___y_5722_; lean_object* v___y_5723_; uint8_t v___y_5724_; lean_object* v_toContext_5726_; lean_object* v_remoteReadStatus_5727_; lean_object* v_remoteStats_5728_; lean_object* v_deferredModuleLines_5729_; lean_object* v_presence_5730_; lean_object* v_moduleTimes_x3f_5731_; lean_object* v_usage_5732_; lean_object* v_out_5733_; uint8_t v_outLv_5734_; uint8_t v_useAnsi_5735_; lean_object* v___f_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; lean_object* v___f_5739_; uint8_t v___x_5740_; lean_object* v___y_5742_; lean_object* v___y_5743_; lean_object* v___y_5771_; lean_object* v___y_5772_; lean_object* v___y_5773_; lean_object* v___y_5776_; lean_object* v___y_5777_; lean_object* v_lakeEnv_5785_; lean_object* v_lakeCache_5786_; lean_object* v___y_5788_; lean_object* v___y_5789_; lean_object* v___y_5817_; lean_object* v___y_5818_; uint8_t v_usageKeepOff_5821_; lean_object* v_remoteExec_x3f_5822_; uint8_t v___y_5824_; lean_object* v___y_5825_; lean_object* v___y_5826_; lean_object* v___y_5827_; lean_object* v___y_5828_; uint8_t v___y_5863_; lean_object* v___y_5864_; lean_object* v___y_5865_; lean_object* v___y_5866_; uint8_t v___y_5916_; lean_object* v___y_5917_; lean_object* v___y_5918_; lean_object* v___y_5919_; uint8_t v___y_5920_; uint8_t v___y_5977_; lean_object* v___y_5978_; lean_object* v___y_5979_; lean_object* v___y_5980_; lean_object* v___y_5981_; uint8_t v___y_5982_; lean_object* v___y_5983_; uint8_t v___y_6023_; lean_object* v___y_6024_; lean_object* v___y_6025_; lean_object* v___y_6026_; uint8_t v___y_6027_; uint8_t v___y_6074_; lean_object* v___y_6075_; lean_object* v___y_6076_; lean_object* v___y_6077_; uint8_t v___y_6078_; uint8_t v___y_6081_; lean_object* v___y_6082_; lean_object* v___y_6083_; lean_object* v___y_6084_; uint8_t v___y_6085_; uint8_t v___y_6088_; lean_object* v___y_6089_; lean_object* v___y_6090_; uint8_t v___y_6091_; lean_object* v___y_6092_; uint8_t v___y_6131_; lean_object* v___y_6132_; lean_object* v___y_6133_; uint8_t v___y_6146_; lean_object* v_stats_6147_; uint8_t v___y_6156_; 
v_toContext_5726_ = lean_ctor_get(v_bctx_5707_, 1);
v_remoteReadStatus_5727_ = lean_ctor_get(v_bctx_5707_, 6);
v_remoteStats_5728_ = lean_ctor_get(v_bctx_5707_, 7);
v_deferredModuleLines_5729_ = lean_ctor_get(v_bctx_5707_, 10);
v_presence_5730_ = lean_ctor_get(v_bctx_5707_, 11);
v_moduleTimes_x3f_5731_ = lean_ctor_get(v_bctx_5707_, 15);
v_usage_5732_ = lean_ctor_get(v_bctx_5707_, 18);
v_out_5733_ = lean_ctor_get(v_mctx_5708_, 1);
lean_inc_ref_n(v_out_5733_, 2);
v_outLv_5734_ = lean_ctor_get_uint8(v_mctx_5708_, sizeof(void*)*5);
v_useAnsi_5735_ = lean_ctor_get_uint8(v_mctx_5708_, sizeof(void*)*5 + 4);
lean_dec_ref(v_mctx_5708_);
lean_inc(v_toContext_5726_);
v___f_5736_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5736_, 0, v_toContext_5726_);
v___x_5737_ = lean_box(v_outLv_5734_);
v___x_5738_ = lean_box(v_useAnsi_5735_);
v___f_5739_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5739_, 0, v_out_5733_);
lean_closure_set(v___f_5739_, 1, v___x_5737_);
lean_closure_set(v___f_5739_, 2, v___x_5738_);
lean_inc_ref(v___f_5739_);
lean_inc_ref(v_deferredModuleLines_5729_);
v___x_5740_ = l_Lake_flushModuleLines(v_deferredModuleLines_5729_, v___f_5739_);
v_lakeEnv_5785_ = lean_ctor_get(v_toContext_5726_, 0);
v_lakeCache_5786_ = lean_ctor_get(v_toContext_5726_, 2);
v_usageKeepOff_5821_ = lean_ctor_get_uint8(v_lakeEnv_5785_, sizeof(void*)*30 + 3);
v_remoteExec_x3f_5822_ = lean_ctor_get(v_lakeEnv_5785_, 20);
if (lean_obj_tag(v_remoteExec_x3f_5822_) == 0)
{
uint8_t v___x_6158_; 
v___x_6158_ = 0;
v___y_6156_ = v___x_6158_;
goto v___jp_6155_;
}
else
{
uint8_t v_verbosity_6159_; lean_object* v___x_6160_; lean_object* v___x_6161_; lean_object* v___x_6162_; uint8_t v___x_6163_; 
v_verbosity_6159_ = lean_ctor_get_uint8(v_cfg_5706_, sizeof(void*)*6 + 5);
v___x_6160_ = lean_box(v_verbosity_6159_);
v___x_6161_ = lean_obj_tag_nat(v___x_6160_);
lean_dec(v___x_6160_);
v___x_6162_ = lean_unsigned_to_nat(0u);
v___x_6163_ = lean_nat_dec_eq(v___x_6161_, v___x_6162_);
if (v___x_6163_ == 0)
{
uint8_t v___x_6164_; lean_object* v___x_6165_; 
v___x_6164_ = 1;
v___x_6165_ = lean_st_ref_get(v_remoteStats_5728_);
v___y_6146_ = v___x_6164_;
v_stats_6147_ = v___x_6165_;
goto v___jp_6145_;
}
else
{
uint8_t v___x_6166_; 
v___x_6166_ = 0;
v___y_6156_ = v___x_6166_;
goto v___jp_6155_;
}
}
v___jp_5711_:
{
lean_object* v___x_5713_; lean_object* v___x_5714_; 
v___x_5713_ = lean_mk_io_user_error(v___y_5712_);
v___x_5714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5714_, 0, v___x_5713_);
return v___x_5714_;
}
v___jp_5715_:
{
if (v___y_5717_ == 0)
{
v___y_5712_ = v___y_5716_;
goto v___jp_5711_;
}
else
{
uint8_t v___x_5718_; lean_object* v___x_5719_; 
lean_dec_ref(v___y_5716_);
v___x_5718_ = lean_uint8_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0);
v___x_5719_ = l_Lake_exitProcess___redArg(v___x_5718_);
return v___x_5719_;
}
}
v___jp_5720_:
{
uint8_t v___x_5725_; 
v___x_5725_ = l___private_Lake_Build_Run_0__Lake_failedOnlyForService(v_bctx_5707_, v___y_5723_);
lean_dec_ref(v___y_5723_);
lean_dec_ref(v_bctx_5707_);
if (lean_obj_tag(v___y_5721_) == 0)
{
v___y_5716_ = v___y_5722_;
v___y_5717_ = v___x_5725_;
goto v___jp_5715_;
}
else
{
lean_dec_ref_known(v___y_5721_, 1);
if (v___y_5724_ == 0)
{
v___y_5712_ = v___y_5722_;
goto v___jp_5711_;
}
else
{
v___y_5716_ = v___y_5722_;
v___y_5717_ = v___x_5725_;
goto v___jp_5715_;
}
}
}
v___jp_5741_:
{
lean_object* v_out_5744_; 
v_out_5744_ = lean_ctor_get(v___y_5742_, 1);
lean_inc_ref(v_out_5744_);
if (lean_obj_tag(v_out_5744_) == 0)
{
uint8_t v_noBuild_5745_; 
v_noBuild_5745_ = lean_ctor_get_uint8(v_cfg_5706_, sizeof(void*)*6 + 2);
lean_dec_ref(v_cfg_5706_);
if (v_noBuild_5745_ == 0)
{
lean_object* v_toMonitorResult_5746_; lean_object* v_a_5747_; 
v_toMonitorResult_5746_ = lean_ctor_get(v___y_5742_, 0);
lean_inc_ref(v_toMonitorResult_5746_);
lean_dec_ref(v___y_5742_);
v_a_5747_ = lean_ctor_get(v_out_5744_, 0);
lean_inc(v_a_5747_);
lean_dec_ref_known(v_out_5744_, 1);
v___y_5721_ = v___y_5743_;
v___y_5722_ = v_a_5747_;
v___y_5723_ = v_toMonitorResult_5746_;
v___y_5724_ = v_noBuild_5745_;
goto v___jp_5720_;
}
else
{
lean_object* v_toMonitorResult_5748_; uint8_t v_wantsRebuild_5749_; 
v_toMonitorResult_5748_ = lean_ctor_get(v___y_5742_, 0);
lean_inc_ref(v_toMonitorResult_5748_);
lean_dec_ref(v___y_5742_);
v_wantsRebuild_5749_ = lean_ctor_get_uint8(v_toMonitorResult_5748_, sizeof(void*)*2);
if (v_wantsRebuild_5749_ == 0)
{
lean_object* v_a_5750_; 
v_a_5750_ = lean_ctor_get(v_out_5744_, 0);
lean_inc(v_a_5750_);
lean_dec_ref_known(v_out_5744_, 1);
v___y_5721_ = v___y_5743_;
v___y_5722_ = v_a_5750_;
v___y_5723_ = v_toMonitorResult_5748_;
v___y_5724_ = v_wantsRebuild_5749_;
goto v___jp_5720_;
}
else
{
uint8_t v___x_5751_; lean_object* v___x_5752_; 
lean_dec_ref(v_toMonitorResult_5748_);
lean_dec_ref_known(v_out_5744_, 1);
lean_dec(v___y_5743_);
lean_dec_ref(v_bctx_5707_);
v___x_5751_ = 3;
v___x_5752_ = l_Lake_exitProcess___redArg(v___x_5751_);
return v___x_5752_;
}
}
}
else
{
lean_dec(v___y_5743_);
lean_dec_ref(v___y_5742_);
lean_dec_ref(v_bctx_5707_);
lean_dec_ref(v_cfg_5706_);
if (v___x_5740_ == 0)
{
lean_object* v___x_5754_; uint8_t v_isShared_5755_; uint8_t v_isSharedCheck_5760_; 
v_isSharedCheck_5760_ = !lean_is_exclusive(v_out_5744_);
if (v_isSharedCheck_5760_ == 0)
{
lean_object* v_unused_5761_; 
v_unused_5761_ = lean_ctor_get(v_out_5744_, 0);
lean_dec(v_unused_5761_);
v___x_5754_ = v_out_5744_;
v_isShared_5755_ = v_isSharedCheck_5760_;
goto v_resetjp_5753_;
}
else
{
lean_dec(v_out_5744_);
v___x_5754_ = lean_box(0);
v_isShared_5755_ = v_isSharedCheck_5760_;
goto v_resetjp_5753_;
}
v_resetjp_5753_:
{
lean_object* v___x_5756_; lean_object* v___x_5758_; 
v___x_5756_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1);
if (v_isShared_5755_ == 0)
{
lean_ctor_set(v___x_5754_, 0, v___x_5756_);
v___x_5758_ = v___x_5754_;
goto v_reusejp_5757_;
}
else
{
lean_object* v_reuseFailAlloc_5759_; 
v_reuseFailAlloc_5759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5759_, 0, v___x_5756_);
v___x_5758_ = v_reuseFailAlloc_5759_;
goto v_reusejp_5757_;
}
v_reusejp_5757_:
{
return v___x_5758_;
}
}
}
else
{
lean_object* v_a_5762_; lean_object* v___x_5764_; uint8_t v_isShared_5765_; uint8_t v_isSharedCheck_5769_; 
v_a_5762_ = lean_ctor_get(v_out_5744_, 0);
v_isSharedCheck_5769_ = !lean_is_exclusive(v_out_5744_);
if (v_isSharedCheck_5769_ == 0)
{
v___x_5764_ = v_out_5744_;
v_isShared_5765_ = v_isSharedCheck_5769_;
goto v_resetjp_5763_;
}
else
{
lean_inc(v_a_5762_);
lean_dec(v_out_5744_);
v___x_5764_ = lean_box(0);
v_isShared_5765_ = v_isSharedCheck_5769_;
goto v_resetjp_5763_;
}
v_resetjp_5763_:
{
lean_object* v___x_5767_; 
if (v_isShared_5765_ == 0)
{
lean_ctor_set_tag(v___x_5764_, 0);
v___x_5767_ = v___x_5764_;
goto v_reusejp_5766_;
}
else
{
lean_object* v_reuseFailAlloc_5768_; 
v_reuseFailAlloc_5768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5768_, 0, v_a_5762_);
v___x_5767_ = v_reuseFailAlloc_5768_;
goto v_reusejp_5766_;
}
v_reusejp_5766_:
{
return v___x_5767_;
}
}
}
}
}
v___jp_5770_:
{
lean_object* v___x_5774_; 
lean_inc_ref(v_bctx_5707_);
lean_inc_ref(v_out_5733_);
v___x_5774_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(v_out_5733_, v_outLv_5734_, v_useAnsi_5735_, v_bctx_5707_, v_out_5733_, v___y_5773_);
v___y_5742_ = v___y_5771_;
v___y_5743_ = v___y_5772_;
goto v___jp_5741_;
}
v___jp_5775_:
{
lean_object* v___x_5778_; lean_object* v___x_5779_; lean_object* v_outputsFile_x3f_5780_; 
v___x_5778_ = l_Lake_endBuildPush();
lean_inc(v_toContext_5726_);
lean_inc_ref(v_out_5733_);
v___x_5779_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(v_out_5733_, v_outLv_5734_, v_useAnsi_5735_, v_toContext_5726_);
v_outputsFile_x3f_5780_ = lean_ctor_get(v_cfg_5706_, 1);
if (lean_obj_tag(v_outputsFile_x3f_5780_) == 1)
{
if (lean_obj_tag(v___y_5777_) == 0)
{
lean_object* v_start_5781_; 
v_start_5781_ = lean_ctor_get(v_usage_5732_, 1);
if (lean_obj_tag(v_start_5781_) == 1)
{
lean_object* v_val_5782_; 
v_val_5782_ = lean_ctor_get(v_start_5781_, 0);
if (lean_obj_tag(v_val_5782_) == 0)
{
lean_dec_ref(v_out_5733_);
v___y_5742_ = v___y_5776_;
v___y_5743_ = v___y_5777_;
goto v___jp_5741_;
}
else
{
lean_object* v_val_5783_; 
v_val_5783_ = lean_ctor_get(v_outputsFile_x3f_5780_, 0);
lean_inc(v_val_5783_);
v___y_5771_ = v___y_5776_;
v___y_5772_ = v___y_5777_;
v___y_5773_ = v_val_5783_;
goto v___jp_5770_;
}
}
else
{
lean_object* v_val_5784_; 
v_val_5784_ = lean_ctor_get(v_outputsFile_x3f_5780_, 0);
lean_inc(v_val_5784_);
v___y_5771_ = v___y_5776_;
v___y_5772_ = v___y_5777_;
v___y_5773_ = v_val_5784_;
goto v___jp_5770_;
}
}
else
{
lean_dec_ref(v_out_5733_);
v___y_5742_ = v___y_5776_;
v___y_5743_ = v___y_5777_;
goto v___jp_5741_;
}
}
else
{
lean_dec_ref(v_out_5733_);
v___y_5742_ = v___y_5776_;
v___y_5743_ = v___y_5777_;
goto v___jp_5741_;
}
}
v___jp_5787_:
{
lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v_failures_5792_; lean_object* v_notices_5793_; lean_object* v___x_5794_; size_t v_sz_5795_; size_t v___x_5796_; lean_object* v___x_5797_; 
v___x_5790_ = l_Lake_shutdownRemote();
v___x_5791_ = lean_st_ref_get(v_remoteReadStatus_5727_);
v_failures_5792_ = lean_ctor_get(v___x_5791_, 0);
v_notices_5793_ = lean_ctor_get(v___x_5791_, 10);
v___x_5794_ = lean_box(0);
v_sz_5795_ = lean_array_size(v_notices_5793_);
v___x_5796_ = ((size_t)0ULL);
lean_inc_ref(v_out_5733_);
v___x_5797_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(v_out_5733_, v_outLv_5734_, v_useAnsi_5735_, v_notices_5793_, v_sz_5795_, v___x_5796_, v___x_5794_);
if (lean_obj_tag(v___x_5797_) == 0)
{
lean_object* v___x_5798_; uint8_t v___x_5799_; 
lean_dec_ref_known(v___x_5797_, 1);
v___x_5798_ = lean_unsigned_to_nat(0u);
v___x_5799_ = lean_nat_dec_lt(v___x_5798_, v_failures_5792_);
if (v___x_5799_ == 0)
{
lean_dec(v___x_5791_);
v___y_5776_ = v___y_5788_;
v___y_5777_ = v___y_5789_;
goto v___jp_5775_;
}
else
{
lean_object* v___x_5800_; 
lean_inc_ref(v_lakeCache_5786_);
v___x_5800_ = l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(v_lakeCache_5786_, v___x_5791_);
if (lean_obj_tag(v___x_5800_) == 0)
{
lean_dec_ref_known(v___x_5800_, 1);
v___y_5776_ = v___y_5788_;
v___y_5777_ = v___y_5789_;
goto v___jp_5775_;
}
else
{
lean_object* v_a_5801_; lean_object* v___x_5802_; lean_object* v___x_5803_; lean_object* v___x_5804_; uint8_t v___x_5805_; lean_object* v___x_5806_; lean_object* v___x_5807_; 
v_a_5801_ = lean_ctor_get(v___x_5800_, 0);
lean_inc(v_a_5801_);
lean_dec_ref_known(v___x_5800_, 1);
v___x_5802_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__2));
v___x_5803_ = lean_io_error_to_string(v_a_5801_);
v___x_5804_ = lean_string_append(v___x_5802_, v___x_5803_);
lean_dec_ref(v___x_5803_);
v___x_5805_ = 0;
v___x_5806_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5806_, 0, v___x_5804_);
lean_ctor_set_uint8(v___x_5806_, sizeof(void*)*1, v___x_5805_);
lean_inc_ref(v_out_5733_);
v___x_5807_ = l_Lake_logToStream(v___x_5806_, v_out_5733_, v_outLv_5734_, v_useAnsi_5735_);
lean_dec_ref_known(v___x_5806_, 1);
v___y_5776_ = v___y_5788_;
v___y_5777_ = v___y_5789_;
goto v___jp_5775_;
}
}
}
else
{
lean_object* v_a_5808_; lean_object* v___x_5810_; uint8_t v_isShared_5811_; uint8_t v_isSharedCheck_5815_; 
lean_dec(v___x_5791_);
lean_dec(v___y_5789_);
lean_dec_ref(v___y_5788_);
lean_dec_ref(v_out_5733_);
lean_dec_ref(v_bctx_5707_);
lean_dec_ref(v_cfg_5706_);
v_a_5808_ = lean_ctor_get(v___x_5797_, 0);
v_isSharedCheck_5815_ = !lean_is_exclusive(v___x_5797_);
if (v_isSharedCheck_5815_ == 0)
{
v___x_5810_ = v___x_5797_;
v_isShared_5811_ = v_isSharedCheck_5815_;
goto v_resetjp_5809_;
}
else
{
lean_inc(v_a_5808_);
lean_dec(v___x_5797_);
v___x_5810_ = lean_box(0);
v_isShared_5811_ = v_isSharedCheck_5815_;
goto v_resetjp_5809_;
}
v_resetjp_5809_:
{
lean_object* v___x_5813_; 
if (v_isShared_5811_ == 0)
{
v___x_5813_ = v___x_5810_;
goto v_reusejp_5812_;
}
else
{
lean_object* v_reuseFailAlloc_5814_; 
v_reuseFailAlloc_5814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5814_, 0, v_a_5808_);
v___x_5813_ = v_reuseFailAlloc_5814_;
goto v_reusejp_5812_;
}
v_reusejp_5812_:
{
return v___x_5813_;
}
}
}
}
v___jp_5816_:
{
lean_object* v_flush_5819_; lean_object* v___x_5820_; 
v_flush_5819_ = lean_ctor_get(v_out_5733_, 0);
lean_inc_ref(v_flush_5819_);
v___x_5820_ = lean_apply_1(v_flush_5819_, lean_box(0));
lean_dec_ref(v___x_5820_);
v___y_5788_ = v___y_5817_;
v___y_5789_ = v___y_5818_;
goto v___jp_5787_;
}
v___jp_5823_:
{
lean_object* v_putStr_5829_; lean_object* v___x_5830_; lean_object* v___x_5831_; lean_object* v___x_5832_; 
v_putStr_5829_ = lean_ctor_get(v_out_5733_, 4);
v___x_5830_ = l_Lake_RemoteStats_usageLine(v___y_5827_, v_usageKeepOff_5821_);
v___x_5831_ = lean_string_append(v___x_5830_, v___y_5828_);
lean_inc_ref(v_putStr_5829_);
lean_inc_ref(v___x_5831_);
v___x_5832_ = lean_apply_2(v_putStr_5829_, v___x_5831_, lean_box(0));
if (lean_obj_tag(v___x_5832_) == 0)
{
lean_dec_ref_known(v___x_5832_, 1);
lean_dec_ref(v___x_5831_);
v___y_5817_ = v___y_5825_;
v___y_5818_ = v___y_5826_;
goto v___jp_5816_;
}
else
{
lean_object* v_a_5833_; lean_object* v___x_5835_; uint8_t v_isShared_5836_; uint8_t v_isSharedCheck_5861_; 
v_a_5833_ = lean_ctor_get(v___x_5832_, 0);
v_isSharedCheck_5861_ = !lean_is_exclusive(v___x_5832_);
if (v_isSharedCheck_5861_ == 0)
{
v___x_5835_ = v___x_5832_;
v_isShared_5836_ = v_isSharedCheck_5861_;
goto v_resetjp_5834_;
}
else
{
lean_inc(v_a_5833_);
lean_dec(v___x_5832_);
v___x_5835_ = lean_box(0);
v_isShared_5836_ = v_isSharedCheck_5861_;
goto v_resetjp_5834_;
}
v_resetjp_5834_:
{
lean_object* v___x_5837_; lean_object* v___x_5838_; lean_object* v___x_5839_; lean_object* v___x_5840_; lean_object* v___x_5841_; lean_object* v___x_5842_; lean_object* v___x_5843_; lean_object* v___x_5844_; lean_object* v___x_5845_; lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5851_; lean_object* v___x_5852_; lean_object* v___x_5854_; 
v___x_5837_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5838_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5839_ = lean_unsigned_to_nat(147u);
v___x_5840_ = lean_unsigned_to_nat(4u);
v___x_5841_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5842_ = lean_unsigned_to_nat(0u);
v___x_5843_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5844_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5843_, v___y_5824_);
v___x_5845_ = lean_string_append(v___x_5841_, v___x_5844_);
lean_dec_ref(v___x_5844_);
v___x_5846_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5847_ = lean_string_append(v___x_5845_, v___x_5846_);
v___x_5848_ = lean_io_error_to_string(v_a_5833_);
v___x_5849_ = lean_string_append(v___x_5847_, v___x_5848_);
lean_dec_ref(v___x_5848_);
v___x_5850_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5851_ = lean_string_append(v___x_5849_, v___x_5850_);
v___x_5852_ = l_String_quote(v___x_5831_);
if (v_isShared_5836_ == 0)
{
lean_ctor_set_tag(v___x_5835_, 3);
lean_ctor_set(v___x_5835_, 0, v___x_5852_);
v___x_5854_ = v___x_5835_;
goto v_reusejp_5853_;
}
else
{
lean_object* v_reuseFailAlloc_5860_; 
v_reuseFailAlloc_5860_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5860_, 0, v___x_5852_);
v___x_5854_ = v_reuseFailAlloc_5860_;
goto v_reusejp_5853_;
}
v_reusejp_5853_:
{
lean_object* v___x_5855_; lean_object* v___x_5856_; lean_object* v___x_5857_; lean_object* v___x_5858_; lean_object* v___x_5859_; 
v___x_5855_ = l_Std_Format_defWidth;
v___x_5856_ = l_Std_Format_pretty(v___x_5854_, v___x_5855_, v___x_5842_, v___x_5842_);
v___x_5857_ = lean_string_append(v___x_5851_, v___x_5856_);
lean_dec_ref(v___x_5856_);
v___x_5858_ = l_mkPanicMessageWithDecl(v___x_5837_, v___x_5838_, v___x_5839_, v___x_5840_, v___x_5857_);
lean_dec_ref(v___x_5857_);
v___x_5859_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5858_);
v___y_5817_ = v___y_5825_;
v___y_5818_ = v___y_5826_;
goto v___jp_5816_;
}
}
}
}
v___jp_5862_:
{
if (v___y_5863_ == 0)
{
lean_dec_ref(v___y_5866_);
v___y_5788_ = v___y_5864_;
v___y_5789_ = v___y_5865_;
goto v___jp_5787_;
}
else
{
lean_object* v___x_5867_; lean_object* v_cached_5868_; lean_object* v_executed_5869_; lean_object* v_localBuilt_5870_; lean_object* v_kept_5871_; lean_object* v_promoted_5872_; lean_object* v_otherCached_5873_; lean_object* v_otherExecuted_5874_; lean_object* v_otherLocal_5875_; lean_object* v_hashCached_5876_; lean_object* v_hashExecuted_5877_; lean_object* v_unavailableFailures_5878_; lean_object* v_retried_5879_; lean_object* v_putStr_5880_; lean_object* v___x_5881_; lean_object* v___x_5882_; lean_object* v___x_5883_; lean_object* v___x_5884_; lean_object* v___x_5885_; 
v___x_5867_ = l_Lake_remoteDecisionState();
v_cached_5868_ = lean_ctor_get(v___y_5866_, 1);
v_executed_5869_ = lean_ctor_get(v___y_5866_, 2);
v_localBuilt_5870_ = lean_ctor_get(v___y_5866_, 3);
v_kept_5871_ = lean_ctor_get(v___y_5866_, 4);
v_promoted_5872_ = lean_ctor_get(v___y_5866_, 5);
v_otherCached_5873_ = lean_ctor_get(v___y_5866_, 6);
v_otherExecuted_5874_ = lean_ctor_get(v___y_5866_, 7);
v_otherLocal_5875_ = lean_ctor_get(v___y_5866_, 8);
v_hashCached_5876_ = lean_ctor_get(v___y_5866_, 9);
v_hashExecuted_5877_ = lean_ctor_get(v___y_5866_, 10);
v_unavailableFailures_5878_ = lean_ctor_get(v___y_5866_, 11);
v_retried_5879_ = lean_ctor_get(v___y_5866_, 12);
v_putStr_5880_ = lean_ctor_get(v_out_5733_, 4);
lean_inc(v_retried_5879_);
lean_inc(v_unavailableFailures_5878_);
lean_inc(v_hashExecuted_5877_);
lean_inc(v_hashCached_5876_);
lean_inc(v_otherLocal_5875_);
lean_inc(v_otherExecuted_5874_);
lean_inc(v_otherCached_5873_);
lean_inc(v_promoted_5872_);
lean_inc(v_kept_5871_);
lean_inc(v_localBuilt_5870_);
lean_inc(v_executed_5869_);
lean_inc(v_cached_5868_);
v___x_5881_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_5881_, 0, v___x_5867_);
lean_ctor_set(v___x_5881_, 1, v_cached_5868_);
lean_ctor_set(v___x_5881_, 2, v_executed_5869_);
lean_ctor_set(v___x_5881_, 3, v_localBuilt_5870_);
lean_ctor_set(v___x_5881_, 4, v_kept_5871_);
lean_ctor_set(v___x_5881_, 5, v_promoted_5872_);
lean_ctor_set(v___x_5881_, 6, v_otherCached_5873_);
lean_ctor_set(v___x_5881_, 7, v_otherExecuted_5874_);
lean_ctor_set(v___x_5881_, 8, v_otherLocal_5875_);
lean_ctor_set(v___x_5881_, 9, v_hashCached_5876_);
lean_ctor_set(v___x_5881_, 10, v_hashExecuted_5877_);
lean_ctor_set(v___x_5881_, 11, v_unavailableFailures_5878_);
lean_ctor_set(v___x_5881_, 12, v_retried_5879_);
v___x_5882_ = l_Lake_RemoteStats_line(v___x_5881_);
v___x_5883_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5884_ = lean_string_append(v___x_5882_, v___x_5883_);
lean_inc_ref(v_putStr_5880_);
lean_inc_ref(v___x_5884_);
v___x_5885_ = lean_apply_2(v_putStr_5880_, v___x_5884_, lean_box(0));
if (lean_obj_tag(v___x_5885_) == 0)
{
lean_dec_ref_known(v___x_5885_, 1);
lean_dec_ref(v___x_5884_);
v___y_5824_ = v___y_5863_;
v___y_5825_ = v___y_5864_;
v___y_5826_ = v___y_5865_;
v___y_5827_ = v___y_5866_;
v___y_5828_ = v___x_5883_;
goto v___jp_5823_;
}
else
{
lean_object* v_a_5886_; lean_object* v___x_5888_; uint8_t v_isShared_5889_; uint8_t v_isSharedCheck_5914_; 
v_a_5886_ = lean_ctor_get(v___x_5885_, 0);
v_isSharedCheck_5914_ = !lean_is_exclusive(v___x_5885_);
if (v_isSharedCheck_5914_ == 0)
{
v___x_5888_ = v___x_5885_;
v_isShared_5889_ = v_isSharedCheck_5914_;
goto v_resetjp_5887_;
}
else
{
lean_inc(v_a_5886_);
lean_dec(v___x_5885_);
v___x_5888_ = lean_box(0);
v_isShared_5889_ = v_isSharedCheck_5914_;
goto v_resetjp_5887_;
}
v_resetjp_5887_:
{
lean_object* v___x_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; lean_object* v___x_5893_; lean_object* v___x_5894_; lean_object* v___x_5895_; lean_object* v___x_5896_; lean_object* v___x_5897_; lean_object* v___x_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5907_; 
v___x_5890_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5891_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5892_ = lean_unsigned_to_nat(147u);
v___x_5893_ = lean_unsigned_to_nat(4u);
v___x_5894_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5895_ = lean_unsigned_to_nat(0u);
v___x_5896_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5897_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5896_, v___y_5863_);
v___x_5898_ = lean_string_append(v___x_5894_, v___x_5897_);
lean_dec_ref(v___x_5897_);
v___x_5899_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5900_ = lean_string_append(v___x_5898_, v___x_5899_);
v___x_5901_ = lean_io_error_to_string(v_a_5886_);
v___x_5902_ = lean_string_append(v___x_5900_, v___x_5901_);
lean_dec_ref(v___x_5901_);
v___x_5903_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5904_ = lean_string_append(v___x_5902_, v___x_5903_);
v___x_5905_ = l_String_quote(v___x_5884_);
if (v_isShared_5889_ == 0)
{
lean_ctor_set_tag(v___x_5888_, 3);
lean_ctor_set(v___x_5888_, 0, v___x_5905_);
v___x_5907_ = v___x_5888_;
goto v_reusejp_5906_;
}
else
{
lean_object* v_reuseFailAlloc_5913_; 
v_reuseFailAlloc_5913_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5913_, 0, v___x_5905_);
v___x_5907_ = v_reuseFailAlloc_5913_;
goto v_reusejp_5906_;
}
v_reusejp_5906_:
{
lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; 
v___x_5908_ = l_Std_Format_defWidth;
v___x_5909_ = l_Std_Format_pretty(v___x_5907_, v___x_5908_, v___x_5895_, v___x_5895_);
v___x_5910_ = lean_string_append(v___x_5904_, v___x_5909_);
lean_dec_ref(v___x_5909_);
v___x_5911_ = l_mkPanicMessageWithDecl(v___x_5890_, v___x_5891_, v___x_5892_, v___x_5893_, v___x_5910_);
lean_dec_ref(v___x_5910_);
v___x_5912_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5911_);
v___y_5824_ = v___y_5863_;
v___y_5825_ = v___y_5864_;
v___y_5826_ = v___y_5865_;
v___y_5827_ = v___y_5866_;
v___y_5828_ = v___x_5883_;
goto v___jp_5823_;
}
}
}
}
}
v___jp_5915_:
{
lean_object* v___x_5921_; 
v___x_5921_ = l_Lake_storePendingEntryStats();
if (lean_obj_tag(v_moduleTimes_x3f_5731_) == 1)
{
lean_object* v_val_5922_; lean_object* v___x_5923_; 
v_val_5922_ = lean_ctor_get(v_moduleTimes_x3f_5731_, 0);
lean_inc(v_val_5922_);
v___x_5923_ = l_Lake_ModuleTimes_save(v___f_5739_, v_val_5922_, v___f_5736_);
if (lean_obj_tag(v___x_5923_) == 0)
{
lean_object* v_a_5924_; lean_object* v___x_5925_; uint8_t v___x_5926_; 
v_a_5924_ = lean_ctor_get(v___x_5923_, 0);
lean_inc(v_a_5924_);
lean_dec_ref_known(v___x_5923_, 1);
v___x_5925_ = lean_unsigned_to_nat(0u);
v___x_5926_ = lean_nat_dec_lt(v___x_5925_, v_a_5924_);
if (v___x_5926_ == 0)
{
lean_dec(v_a_5924_);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
else
{
uint8_t v_verbosity_5927_; 
v_verbosity_5927_ = lean_ctor_get_uint8(v_cfg_5706_, sizeof(void*)*6 + 5);
if (v_verbosity_5927_ == 2)
{
lean_object* v_path_5928_; lean_object* v_putStr_5929_; lean_object* v___x_5930_; lean_object* v___x_5931_; lean_object* v___x_5932_; lean_object* v___x_5933_; lean_object* v___x_5934_; lean_object* v___x_5935_; lean_object* v___x_5936_; lean_object* v___x_5937_; lean_object* v___x_5938_; 
v_path_5928_ = lean_ctor_get(v_val_5922_, 0);
v_putStr_5929_ = lean_ctor_get(v_out_5733_, 4);
v___x_5930_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__3));
v___x_5931_ = l_Nat_reprFast(v_a_5924_);
v___x_5932_ = lean_string_append(v___x_5930_, v___x_5931_);
lean_dec_ref(v___x_5931_);
v___x_5933_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__4));
v___x_5934_ = lean_string_append(v___x_5932_, v___x_5933_);
v___x_5935_ = lean_string_append(v___x_5934_, v_path_5928_);
v___x_5936_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5937_ = lean_string_append(v___x_5935_, v___x_5936_);
lean_inc_ref(v_putStr_5929_);
lean_inc_ref(v___x_5937_);
v___x_5938_ = lean_apply_2(v_putStr_5929_, v___x_5937_, lean_box(0));
if (lean_obj_tag(v___x_5938_) == 0)
{
lean_dec_ref_known(v___x_5938_, 1);
lean_dec_ref(v___x_5937_);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
else
{
lean_object* v_a_5939_; lean_object* v___x_5941_; uint8_t v_isShared_5942_; uint8_t v_isSharedCheck_5966_; 
v_a_5939_ = lean_ctor_get(v___x_5938_, 0);
v_isSharedCheck_5966_ = !lean_is_exclusive(v___x_5938_);
if (v_isSharedCheck_5966_ == 0)
{
v___x_5941_ = v___x_5938_;
v_isShared_5942_ = v_isSharedCheck_5966_;
goto v_resetjp_5940_;
}
else
{
lean_inc(v_a_5939_);
lean_dec(v___x_5938_);
v___x_5941_ = lean_box(0);
v_isShared_5942_ = v_isSharedCheck_5966_;
goto v_resetjp_5940_;
}
v_resetjp_5940_:
{
lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; lean_object* v___x_5950_; lean_object* v___x_5951_; lean_object* v___x_5952_; lean_object* v___x_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5959_; 
v___x_5943_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5944_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5945_ = lean_unsigned_to_nat(147u);
v___x_5946_ = lean_unsigned_to_nat(4u);
v___x_5947_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5948_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5949_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5948_, v___y_5920_);
v___x_5950_ = lean_string_append(v___x_5947_, v___x_5949_);
lean_dec_ref(v___x_5949_);
v___x_5951_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5952_ = lean_string_append(v___x_5950_, v___x_5951_);
v___x_5953_ = lean_io_error_to_string(v_a_5939_);
v___x_5954_ = lean_string_append(v___x_5952_, v___x_5953_);
lean_dec_ref(v___x_5953_);
v___x_5955_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5956_ = lean_string_append(v___x_5954_, v___x_5955_);
v___x_5957_ = l_String_quote(v___x_5937_);
if (v_isShared_5942_ == 0)
{
lean_ctor_set_tag(v___x_5941_, 3);
lean_ctor_set(v___x_5941_, 0, v___x_5957_);
v___x_5959_ = v___x_5941_;
goto v_reusejp_5958_;
}
else
{
lean_object* v_reuseFailAlloc_5965_; 
v_reuseFailAlloc_5965_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5965_, 0, v___x_5957_);
v___x_5959_ = v_reuseFailAlloc_5965_;
goto v_reusejp_5958_;
}
v_reusejp_5958_:
{
lean_object* v___x_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; 
v___x_5960_ = l_Std_Format_defWidth;
v___x_5961_ = l_Std_Format_pretty(v___x_5959_, v___x_5960_, v___x_5925_, v___x_5925_);
v___x_5962_ = lean_string_append(v___x_5956_, v___x_5961_);
lean_dec_ref(v___x_5961_);
v___x_5963_ = l_mkPanicMessageWithDecl(v___x_5943_, v___x_5944_, v___x_5945_, v___x_5946_, v___x_5962_);
lean_dec_ref(v___x_5962_);
v___x_5964_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5963_);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
}
}
}
else
{
lean_dec(v_a_5924_);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
}
}
else
{
lean_object* v_a_5967_; lean_object* v_path_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; uint8_t v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; 
v_a_5967_ = lean_ctor_get(v___x_5923_, 0);
lean_inc(v_a_5967_);
lean_dec_ref_known(v___x_5923_, 1);
v_path_5968_ = lean_ctor_get(v_val_5922_, 0);
v___x_5969_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__5));
lean_inc_ref(v_path_5968_);
v___x_5970_ = lean_string_append(v_path_5968_, v___x_5969_);
v___x_5971_ = lean_io_error_to_string(v_a_5967_);
v___x_5972_ = lean_string_append(v___x_5970_, v___x_5971_);
lean_dec_ref(v___x_5971_);
v___x_5973_ = 2;
v___x_5974_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5974_, 0, v___x_5972_);
lean_ctor_set_uint8(v___x_5974_, sizeof(void*)*1, v___x_5973_);
lean_inc_ref(v_out_5733_);
v___x_5975_ = l_Lake_logToStream(v___x_5974_, v_out_5733_, v_outLv_5734_, v_useAnsi_5735_);
lean_dec_ref_known(v___x_5974_, 1);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
}
else
{
lean_dec_ref(v___f_5739_);
lean_dec_ref(v___f_5736_);
v___y_5863_ = v___y_5916_;
v___y_5864_ = v___y_5917_;
v___y_5865_ = v___y_5918_;
v___y_5866_ = v___y_5919_;
goto v___jp_5862_;
}
}
v___jp_5976_:
{
if (lean_obj_tag(v___y_5981_) == 1)
{
lean_object* v_val_5984_; lean_object* v_putStr_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; 
v_val_5984_ = lean_ctor_get(v___y_5981_, 0);
lean_inc(v_val_5984_);
lean_dec_ref_known(v___y_5981_, 1);
v_putStr_5985_ = lean_ctor_get(v_out_5733_, 4);
v___x_5986_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5987_ = lean_string_append(v_val_5984_, v___x_5986_);
lean_inc_ref(v_putStr_5985_);
lean_inc_ref(v___x_5987_);
v___x_5988_ = lean_apply_2(v_putStr_5985_, v___x_5987_, lean_box(0));
if (lean_obj_tag(v___x_5988_) == 0)
{
lean_dec_ref_known(v___x_5988_, 1);
lean_dec_ref(v___x_5987_);
lean_dec(v___y_5983_);
v___y_5916_ = v___y_5977_;
v___y_5917_ = v___y_5978_;
v___y_5918_ = v___y_5979_;
v___y_5919_ = v___y_5980_;
v___y_5920_ = v___y_5982_;
goto v___jp_5915_;
}
else
{
lean_object* v_a_5989_; lean_object* v___x_5991_; uint8_t v_isShared_5992_; uint8_t v_isSharedCheck_6021_; 
v_a_5989_ = lean_ctor_get(v___x_5988_, 0);
v_isSharedCheck_6021_ = !lean_is_exclusive(v___x_5988_);
if (v_isSharedCheck_6021_ == 0)
{
v___x_5991_ = v___x_5988_;
v_isShared_5992_ = v_isSharedCheck_6021_;
goto v_resetjp_5990_;
}
else
{
lean_inc(v_a_5989_);
lean_dec(v___x_5988_);
v___x_5991_ = lean_box(0);
v_isShared_5992_ = v_isSharedCheck_6021_;
goto v_resetjp_5990_;
}
v_resetjp_5990_:
{
lean_object* v___x_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; lean_object* v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; lean_object* v___x_6014_; 
v___x_5993_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5994_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5995_ = lean_unsigned_to_nat(147u);
v___x_5996_ = lean_unsigned_to_nat(4u);
v___x_5997_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5998_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__6));
v___x_5999_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__11));
lean_inc(v___y_5983_);
v___x_6000_ = l_Lean_Name_num___override(v___x_5999_, v___y_5983_);
v___x_6001_ = l_Lean_Name_str___override(v___x_6000_, v___x_5998_);
v___x_6002_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__14));
v___x_6003_ = l_Lean_Name_str___override(v___x_6001_, v___x_6002_);
v___x_6004_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_6003_, v___y_5982_);
v___x_6005_ = lean_string_append(v___x_5997_, v___x_6004_);
lean_dec_ref(v___x_6004_);
v___x_6006_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_6007_ = lean_string_append(v___x_6005_, v___x_6006_);
v___x_6008_ = lean_io_error_to_string(v_a_5989_);
v___x_6009_ = lean_string_append(v___x_6007_, v___x_6008_);
lean_dec_ref(v___x_6008_);
v___x_6010_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_6011_ = lean_string_append(v___x_6009_, v___x_6010_);
v___x_6012_ = l_String_quote(v___x_5987_);
if (v_isShared_5992_ == 0)
{
lean_ctor_set_tag(v___x_5991_, 3);
lean_ctor_set(v___x_5991_, 0, v___x_6012_);
v___x_6014_ = v___x_5991_;
goto v_reusejp_6013_;
}
else
{
lean_object* v_reuseFailAlloc_6020_; 
v_reuseFailAlloc_6020_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6020_, 0, v___x_6012_);
v___x_6014_ = v_reuseFailAlloc_6020_;
goto v_reusejp_6013_;
}
v_reusejp_6013_:
{
lean_object* v___x_6015_; lean_object* v___x_6016_; lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6019_; 
v___x_6015_ = l_Std_Format_defWidth;
lean_inc(v___y_5983_);
v___x_6016_ = l_Std_Format_pretty(v___x_6014_, v___x_6015_, v___y_5983_, v___y_5983_);
v___x_6017_ = lean_string_append(v___x_6011_, v___x_6016_);
lean_dec_ref(v___x_6016_);
v___x_6018_ = l_mkPanicMessageWithDecl(v___x_5993_, v___x_5994_, v___x_5995_, v___x_5996_, v___x_6017_);
lean_dec_ref(v___x_6017_);
v___x_6019_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_6018_);
v___y_5916_ = v___y_5977_;
v___y_5917_ = v___y_5978_;
v___y_5918_ = v___y_5979_;
v___y_5919_ = v___y_5980_;
v___y_5920_ = v___y_5982_;
goto v___jp_5915_;
}
}
}
}
else
{
lean_dec(v___y_5983_);
lean_dec(v___y_5981_);
v___y_5916_ = v___y_5977_;
v___y_5917_ = v___y_5978_;
v___y_5918_ = v___y_5979_;
v___y_5919_ = v___y_5980_;
v___y_5920_ = v___y_5982_;
goto v___jp_5915_;
}
}
v___jp_6022_:
{
lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; uint8_t v_verbosity_6031_; lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; uint8_t v___x_6035_; 
v___x_6028_ = l_Lake_writeStamps();
lean_inc_ref(v_presence_5730_);
v___x_6029_ = l_Lake_closeHeldQueue(v_presence_5730_);
v___x_6030_ = l_Lake_olderLakeNotice_x3f();
v_verbosity_6031_ = lean_ctor_get_uint8(v_cfg_5706_, sizeof(void*)*6 + 5);
v___x_6032_ = lean_box(v_verbosity_6031_);
v___x_6033_ = lean_obj_tag_nat(v___x_6032_);
lean_dec(v___x_6032_);
v___x_6034_ = lean_unsigned_to_nat(0u);
v___x_6035_ = lean_nat_dec_eq(v___x_6033_, v___x_6034_);
if (v___x_6035_ == 0)
{
lean_object* v_store_6036_; lean_object* v___x_6037_; uint8_t v___x_6038_; lean_object* v___x_6039_; 
v_store_6036_ = lean_ctor_get(v_usage_5732_, 0);
v___x_6037_ = lean_unsigned_to_nat(2u);
v___x_6038_ = lean_nat_dec_eq(v___x_6033_, v___x_6037_);
lean_inc_ref(v_store_6036_);
v___x_6039_ = l_Lake_Usage_Store_sharedSummary_x3f(v_store_6036_, v___x_6038_);
if (lean_obj_tag(v___x_6039_) == 1)
{
lean_object* v_val_6040_; lean_object* v_putStr_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; 
v_val_6040_ = lean_ctor_get(v___x_6039_, 0);
lean_inc(v_val_6040_);
lean_dec_ref_known(v___x_6039_, 1);
v_putStr_6041_ = lean_ctor_get(v_out_5733_, 4);
v___x_6042_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_6043_ = lean_string_append(v_val_6040_, v___x_6042_);
lean_inc_ref(v_putStr_6041_);
lean_inc_ref(v___x_6043_);
v___x_6044_ = lean_apply_2(v_putStr_6041_, v___x_6043_, lean_box(0));
if (lean_obj_tag(v___x_6044_) == 0)
{
lean_dec_ref_known(v___x_6044_, 1);
lean_dec_ref(v___x_6043_);
v___y_5977_ = v___y_6023_;
v___y_5978_ = v___y_6024_;
v___y_5979_ = v___y_6025_;
v___y_5980_ = v___y_6026_;
v___y_5981_ = v___x_6030_;
v___y_5982_ = v___y_6027_;
v___y_5983_ = v___x_6034_;
goto v___jp_5976_;
}
else
{
lean_object* v_a_6045_; lean_object* v___x_6047_; uint8_t v_isShared_6048_; uint8_t v_isSharedCheck_6072_; 
v_a_6045_ = lean_ctor_get(v___x_6044_, 0);
v_isSharedCheck_6072_ = !lean_is_exclusive(v___x_6044_);
if (v_isSharedCheck_6072_ == 0)
{
v___x_6047_ = v___x_6044_;
v_isShared_6048_ = v_isSharedCheck_6072_;
goto v_resetjp_6046_;
}
else
{
lean_inc(v_a_6045_);
lean_dec(v___x_6044_);
v___x_6047_ = lean_box(0);
v_isShared_6048_ = v_isSharedCheck_6072_;
goto v_resetjp_6046_;
}
v_resetjp_6046_:
{
lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6063_; lean_object* v___x_6065_; 
v___x_6049_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_6050_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_6051_ = lean_unsigned_to_nat(147u);
v___x_6052_ = lean_unsigned_to_nat(4u);
v___x_6053_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_6054_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_6055_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_6054_, v___y_6027_);
v___x_6056_ = lean_string_append(v___x_6053_, v___x_6055_);
lean_dec_ref(v___x_6055_);
v___x_6057_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_6058_ = lean_string_append(v___x_6056_, v___x_6057_);
v___x_6059_ = lean_io_error_to_string(v_a_6045_);
v___x_6060_ = lean_string_append(v___x_6058_, v___x_6059_);
lean_dec_ref(v___x_6059_);
v___x_6061_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_6062_ = lean_string_append(v___x_6060_, v___x_6061_);
v___x_6063_ = l_String_quote(v___x_6043_);
if (v_isShared_6048_ == 0)
{
lean_ctor_set_tag(v___x_6047_, 3);
lean_ctor_set(v___x_6047_, 0, v___x_6063_);
v___x_6065_ = v___x_6047_;
goto v_reusejp_6064_;
}
else
{
lean_object* v_reuseFailAlloc_6071_; 
v_reuseFailAlloc_6071_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6071_, 0, v___x_6063_);
v___x_6065_ = v_reuseFailAlloc_6071_;
goto v_reusejp_6064_;
}
v_reusejp_6064_:
{
lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; 
v___x_6066_ = l_Std_Format_defWidth;
v___x_6067_ = l_Std_Format_pretty(v___x_6065_, v___x_6066_, v___x_6034_, v___x_6034_);
v___x_6068_ = lean_string_append(v___x_6062_, v___x_6067_);
lean_dec_ref(v___x_6067_);
v___x_6069_ = l_mkPanicMessageWithDecl(v___x_6049_, v___x_6050_, v___x_6051_, v___x_6052_, v___x_6068_);
lean_dec_ref(v___x_6068_);
v___x_6070_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_6069_);
v___y_5977_ = v___y_6023_;
v___y_5978_ = v___y_6024_;
v___y_5979_ = v___y_6025_;
v___y_5980_ = v___y_6026_;
v___y_5981_ = v___x_6030_;
v___y_5982_ = v___y_6027_;
v___y_5983_ = v___x_6034_;
goto v___jp_5976_;
}
}
}
}
else
{
lean_dec(v___x_6039_);
v___y_5977_ = v___y_6023_;
v___y_5978_ = v___y_6024_;
v___y_5979_ = v___y_6025_;
v___y_5980_ = v___y_6026_;
v___y_5981_ = v___x_6030_;
v___y_5982_ = v___y_6027_;
v___y_5983_ = v___x_6034_;
goto v___jp_5976_;
}
}
else
{
lean_dec(v___x_6030_);
v___y_5916_ = v___y_6023_;
v___y_5917_ = v___y_6024_;
v___y_5918_ = v___y_6025_;
v___y_5919_ = v___y_6026_;
v___y_5920_ = v___y_6027_;
goto v___jp_5915_;
}
}
v___jp_6073_:
{
lean_object* v___x_6079_; 
lean_inc_ref(v___y_6075_);
lean_inc_ref(v_out_5733_);
v___x_6079_ = l___private_Lake_Build_Run_0__Lake_reportResult___redArg(v_cfg_5706_, v_out_5733_, v___y_6075_);
v___y_6023_ = v___y_6074_;
v___y_6024_ = v___y_6075_;
v___y_6025_ = v___y_6076_;
v___y_6026_ = v___y_6077_;
v___y_6027_ = v___y_6078_;
goto v___jp_6022_;
}
v___jp_6080_:
{
if (v___x_5740_ == 0)
{
lean_object* v_out_6086_; 
v_out_6086_ = lean_ctor_get(v___y_6082_, 1);
if (lean_obj_tag(v_out_6086_) == 0)
{
v___y_6074_ = v___y_6081_;
v___y_6075_ = v___y_6082_;
v___y_6076_ = v___y_6083_;
v___y_6077_ = v___y_6084_;
v___y_6078_ = v___y_6085_;
goto v___jp_6073_;
}
else
{
v___y_6023_ = v___y_6081_;
v___y_6024_ = v___y_6082_;
v___y_6025_ = v___y_6083_;
v___y_6026_ = v___y_6084_;
v___y_6027_ = v___y_6085_;
goto v___jp_6022_;
}
}
else
{
v___y_6074_ = v___y_6081_;
v___y_6075_ = v___y_6082_;
v___y_6076_ = v___y_6083_;
v___y_6077_ = v___y_6084_;
v___y_6078_ = v___y_6085_;
goto v___jp_6073_;
}
}
v___jp_6087_:
{
if (v___y_6088_ == 0)
{
v___y_6081_ = v___y_6088_;
v___y_6082_ = v___y_6092_;
v___y_6083_ = v___y_6089_;
v___y_6084_ = v___y_6090_;
v___y_6085_ = v___y_6091_;
goto v___jp_6080_;
}
else
{
lean_object* v_retried_6093_; lean_object* v_putStr_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; lean_object* v___x_6100_; 
v_retried_6093_ = lean_ctor_get(v___y_6090_, 12);
v_putStr_6094_ = lean_ctor_get(v_out_5733_, 4);
v___x_6095_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__6));
lean_inc(v_retried_6093_);
v___x_6096_ = l_Nat_reprFast(v_retried_6093_);
v___x_6097_ = lean_string_append(v___x_6095_, v___x_6096_);
lean_dec_ref(v___x_6096_);
v___x_6098_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_6099_ = lean_string_append(v___x_6097_, v___x_6098_);
lean_inc_ref(v_putStr_6094_);
lean_inc_ref(v___x_6099_);
v___x_6100_ = lean_apply_2(v_putStr_6094_, v___x_6099_, lean_box(0));
if (lean_obj_tag(v___x_6100_) == 0)
{
lean_dec_ref_known(v___x_6100_, 1);
lean_dec_ref(v___x_6099_);
v___y_6081_ = v___y_6088_;
v___y_6082_ = v___y_6092_;
v___y_6083_ = v___y_6089_;
v___y_6084_ = v___y_6090_;
v___y_6085_ = v___y_6091_;
goto v___jp_6080_;
}
else
{
lean_object* v_a_6101_; lean_object* v___x_6103_; uint8_t v_isShared_6104_; uint8_t v_isSharedCheck_6129_; 
v_a_6101_ = lean_ctor_get(v___x_6100_, 0);
v_isSharedCheck_6129_ = !lean_is_exclusive(v___x_6100_);
if (v_isSharedCheck_6129_ == 0)
{
v___x_6103_ = v___x_6100_;
v_isShared_6104_ = v_isSharedCheck_6129_;
goto v_resetjp_6102_;
}
else
{
lean_inc(v_a_6101_);
lean_dec(v___x_6100_);
v___x_6103_ = lean_box(0);
v_isShared_6104_ = v_isSharedCheck_6129_;
goto v_resetjp_6102_;
}
v_resetjp_6102_:
{
lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6108_; lean_object* v___x_6109_; lean_object* v___x_6110_; lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; lean_object* v___x_6115_; lean_object* v___x_6116_; lean_object* v___x_6117_; lean_object* v___x_6118_; lean_object* v___x_6119_; lean_object* v___x_6120_; lean_object* v___x_6122_; 
v___x_6105_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_6106_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_6107_ = lean_unsigned_to_nat(147u);
v___x_6108_ = lean_unsigned_to_nat(4u);
v___x_6109_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_6110_ = lean_unsigned_to_nat(0u);
v___x_6111_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_6112_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_6111_, v___y_6088_);
v___x_6113_ = lean_string_append(v___x_6109_, v___x_6112_);
lean_dec_ref(v___x_6112_);
v___x_6114_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_6115_ = lean_string_append(v___x_6113_, v___x_6114_);
v___x_6116_ = lean_io_error_to_string(v_a_6101_);
v___x_6117_ = lean_string_append(v___x_6115_, v___x_6116_);
lean_dec_ref(v___x_6116_);
v___x_6118_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_6119_ = lean_string_append(v___x_6117_, v___x_6118_);
v___x_6120_ = l_String_quote(v___x_6099_);
if (v_isShared_6104_ == 0)
{
lean_ctor_set_tag(v___x_6103_, 3);
lean_ctor_set(v___x_6103_, 0, v___x_6120_);
v___x_6122_ = v___x_6103_;
goto v_reusejp_6121_;
}
else
{
lean_object* v_reuseFailAlloc_6128_; 
v_reuseFailAlloc_6128_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6128_, 0, v___x_6120_);
v___x_6122_ = v_reuseFailAlloc_6128_;
goto v_reusejp_6121_;
}
v_reusejp_6121_:
{
lean_object* v___x_6123_; lean_object* v___x_6124_; lean_object* v___x_6125_; lean_object* v___x_6126_; lean_object* v___x_6127_; 
v___x_6123_ = l_Std_Format_defWidth;
v___x_6124_ = l_Std_Format_pretty(v___x_6122_, v___x_6123_, v___x_6110_, v___x_6110_);
v___x_6125_ = lean_string_append(v___x_6119_, v___x_6124_);
lean_dec_ref(v___x_6124_);
v___x_6126_ = l_mkPanicMessageWithDecl(v___x_6105_, v___x_6106_, v___x_6107_, v___x_6108_, v___x_6125_);
lean_dec_ref(v___x_6125_);
v___x_6127_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_6126_);
v___y_6081_ = v___y_6088_;
v___y_6082_ = v___y_6092_;
v___y_6083_ = v___y_6089_;
v___y_6084_ = v___y_6090_;
v___y_6085_ = v___y_6091_;
goto v___jp_6080_;
}
}
}
}
}
v___jp_6130_:
{
lean_object* v_toMonitorResult_6134_; lean_object* v___x_6136_; uint8_t v_isShared_6137_; uint8_t v_isSharedCheck_6143_; 
v_toMonitorResult_6134_ = lean_ctor_get(v_result_5709_, 0);
v_isSharedCheck_6143_ = !lean_is_exclusive(v_result_5709_);
if (v_isSharedCheck_6143_ == 0)
{
lean_object* v_unused_6144_; 
v_unused_6144_ = lean_ctor_get(v_result_5709_, 1);
lean_dec(v_unused_6144_);
v___x_6136_ = v_result_5709_;
v_isShared_6137_ = v_isSharedCheck_6143_;
goto v_resetjp_6135_;
}
else
{
lean_inc(v_toMonitorResult_6134_);
lean_dec(v_result_5709_);
v___x_6136_ = lean_box(0);
v_isShared_6137_ = v_isSharedCheck_6143_;
goto v_resetjp_6135_;
}
v_resetjp_6135_:
{
uint8_t v___x_6138_; lean_object* v___x_6139_; lean_object* v___x_6141_; 
v___x_6138_ = 1;
v___x_6139_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2));
if (v_isShared_6137_ == 0)
{
lean_ctor_set(v___x_6136_, 1, v___x_6139_);
v___x_6141_ = v___x_6136_;
goto v_reusejp_6140_;
}
else
{
lean_object* v_reuseFailAlloc_6142_; 
v_reuseFailAlloc_6142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6142_, 0, v_toMonitorResult_6134_);
lean_ctor_set(v_reuseFailAlloc_6142_, 1, v___x_6139_);
v___x_6141_ = v_reuseFailAlloc_6142_;
goto v_reusejp_6140_;
}
v_reusejp_6140_:
{
v___y_6088_ = v___y_6131_;
v___y_6089_ = v___y_6132_;
v___y_6090_ = v___y_6133_;
v___y_6091_ = v___x_6138_;
v___y_6092_ = v___x_6141_;
goto v___jp_6087_;
}
}
}
v___jp_6145_:
{
lean_object* v___x_6148_; lean_object* v___x_6149_; 
v___x_6148_ = lean_box(0);
lean_inc_ref(v_bctx_5707_);
lean_inc_ref(v_out_5733_);
v___x_6149_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_5733_, v_outLv_5734_, v_useAnsi_5735_, v_bctx_5707_, v___x_6148_);
if (lean_obj_tag(v___x_6149_) == 1)
{
lean_object* v_val_6150_; uint8_t v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6153_; 
v_val_6150_ = lean_ctor_get(v___x_6149_, 0);
v___x_6151_ = 3;
lean_inc(v_val_6150_);
v___x_6152_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6152_, 0, v_val_6150_);
lean_ctor_set_uint8(v___x_6152_, sizeof(void*)*1, v___x_6151_);
lean_inc_ref(v_out_5733_);
v___x_6153_ = l_Lake_logToStream(v___x_6152_, v_out_5733_, v_outLv_5734_, v_useAnsi_5735_);
lean_dec_ref_known(v___x_6152_, 1);
v___y_6131_ = v___y_6146_;
v___y_6132_ = v___x_6149_;
v___y_6133_ = v_stats_6147_;
goto v___jp_6130_;
}
else
{
if (lean_obj_tag(v___x_6149_) == 0)
{
uint8_t v___x_6154_; 
v___x_6154_ = 1;
v___y_6088_ = v___y_6146_;
v___y_6089_ = v___x_6149_;
v___y_6090_ = v_stats_6147_;
v___y_6091_ = v___x_6154_;
v___y_6092_ = v_result_5709_;
goto v___jp_6087_;
}
else
{
v___y_6131_ = v___y_6146_;
v___y_6132_ = v___x_6149_;
v___y_6133_ = v_stats_6147_;
goto v___jp_6130_;
}
}
}
v___jp_6155_:
{
lean_object* v___x_6157_; 
v___x_6157_ = l_Lake_instInhabitedRemoteStats_default;
v___y_6146_ = v___y_6156_;
v_stats_6147_ = v___x_6157_;
goto v___jp_6145_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___boxed(lean_object* v_cfg_6167_, lean_object* v_bctx_6168_, lean_object* v_mctx_6169_, lean_object* v_result_6170_, lean_object* v_a_6171_){
_start:
{
lean_object* v_res_6172_; 
v_res_6172_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6167_, v_bctx_6168_, v_mctx_6169_, v_result_6170_);
return v_res_6172_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild(lean_object* v_00_u03b1_6173_, lean_object* v_cfg_6174_, lean_object* v_bctx_6175_, lean_object* v_mctx_6176_, lean_object* v_result_6177_){
_start:
{
lean_object* v___x_6179_; 
v___x_6179_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6174_, v_bctx_6175_, v_mctx_6176_, v_result_6177_);
return v___x_6179_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___boxed(lean_object* v_00_u03b1_6180_, lean_object* v_cfg_6181_, lean_object* v_bctx_6182_, lean_object* v_mctx_6183_, lean_object* v_result_6184_, lean_object* v_a_6185_){
_start:
{
lean_object* v_res_6186_; 
v_res_6186_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild(v_00_u03b1_6180_, v_cfg_6181_, v_bctx_6182_, v_mctx_6183_, v_result_6184_);
return v_res_6186_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0(lean_object* v___x_6187_, lean_object* v___x_6188_, lean_object* v_a_6189_, lean_object* v_x_6190_){
_start:
{
lean_object* v___x_6192_; lean_object* v___x_6193_; 
v___x_6192_ = lean_st_ref_swap(v___x_6187_, v___x_6188_);
lean_dec(v___x_6192_);
v___x_6193_ = lean_io_prim_handle_unlock(v_a_6189_);
return v___x_6193_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0___boxed(lean_object* v___x_6194_, lean_object* v___x_6195_, lean_object* v_a_6196_, lean_object* v_x_6197_, lean_object* v___y_6198_){
_start:
{
lean_object* v_res_6199_; 
v_res_6199_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6194_, v___x_6195_, v_a_6196_, v_x_6197_);
lean_dec(v_x_6197_);
lean_dec(v_a_6196_);
lean_dec(v___x_6194_);
return v_res_6199_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg(lean_object* v_ws_6204_, lean_object* v_act_6205_){
_start:
{
uint8_t v___x_6207_; 
v___x_6207_ = l_Lake_isBuildLockDisabled();
if (v___x_6207_ == 0)
{
lean_object* v_packages_6208_; lean_object* v___x_6209_; lean_object* v___x_6210_; lean_object* v_dir_6211_; uint8_t v___x_6212_; lean_object* v___x_6213_; lean_object* v___x_6214_; lean_object* v___x_6215_; lean_object* v___x_6216_; lean_object* v_a_6218_; lean_object* v___x_6235_; 
v_packages_6208_ = lean_ctor_get(v_ws_6204_, 4);
v___x_6209_ = lean_unsigned_to_nat(0u);
v___x_6210_ = lean_array_fget_borrowed(v_packages_6208_, v___x_6209_);
v_dir_6211_ = lean_ctor_get(v___x_6210_, 4);
v___x_6212_ = 1;
v___x_6213_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_6211_);
v___x_6214_ = l_Lake_joinRelative(v_dir_6211_, v___x_6213_);
v___x_6215_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__0));
lean_inc_ref(v___x_6214_);
v___x_6216_ = l_Lake_joinRelative(v___x_6214_, v___x_6215_);
v___x_6235_ = l_IO_FS_createDirAll(v___x_6214_);
if (lean_obj_tag(v___x_6235_) == 0)
{
uint8_t v___x_6236_; lean_object* v___x_6237_; 
lean_dec_ref_known(v___x_6235_, 1);
v___x_6236_ = 4;
v___x_6237_ = lean_io_prim_handle_mk(v___x_6216_, v___x_6236_);
if (lean_obj_tag(v___x_6237_) == 0)
{
lean_object* v_a_6238_; lean_object* v___x_6240_; uint8_t v_isShared_6241_; uint8_t v_isSharedCheck_6335_; 
v_a_6238_ = lean_ctor_get(v___x_6237_, 0);
v_isSharedCheck_6335_ = !lean_is_exclusive(v___x_6237_);
if (v_isSharedCheck_6335_ == 0)
{
v___x_6240_ = v___x_6237_;
v_isShared_6241_ = v_isSharedCheck_6335_;
goto v_resetjp_6239_;
}
else
{
lean_inc(v_a_6238_);
lean_dec(v___x_6237_);
v___x_6240_ = lean_box(0);
v_isShared_6241_ = v_isSharedCheck_6335_;
goto v_resetjp_6239_;
}
v_resetjp_6239_:
{
lean_object* v___x_6243_; 
lean_inc(v_a_6238_);
if (v_isShared_6241_ == 0)
{
lean_ctor_set_tag(v___x_6240_, 1);
v___x_6243_ = v___x_6240_;
goto v_reusejp_6242_;
}
else
{
lean_object* v_reuseFailAlloc_6334_; 
v_reuseFailAlloc_6334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6334_, 0, v_a_6238_);
v___x_6243_ = v_reuseFailAlloc_6334_;
goto v_reusejp_6242_;
}
v_reusejp_6242_:
{
lean_object* v___x_6301_; 
v___x_6301_ = lean_io_prim_handle_try_lock(v_a_6238_, v___x_6212_);
if (lean_obj_tag(v___x_6301_) == 0)
{
lean_object* v_a_6302_; uint8_t v___x_6303_; 
v_a_6302_ = lean_ctor_get(v___x_6301_, 0);
lean_inc(v_a_6302_);
lean_dec_ref_known(v___x_6301_, 1);
v___x_6303_ = lean_unbox(v_a_6302_);
lean_dec(v_a_6302_);
if (v___x_6303_ == 0)
{
lean_object* v___x_6304_; lean_object* v___x_6305_; lean_object* v___x_6306_; lean_object* v___x_6307_; lean_object* v___x_6308_; 
v___x_6304_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__3));
v___x_6305_ = lean_string_append(v___x_6304_, v___x_6216_);
lean_dec_ref(v___x_6216_);
v___x_6306_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_6307_ = lean_string_append(v___x_6305_, v___x_6306_);
v___x_6308_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_6307_);
if (lean_obj_tag(v___x_6308_) == 0)
{
lean_object* v___x_6309_; 
lean_dec_ref_known(v___x_6308_, 1);
v___x_6309_ = lean_io_prim_handle_lock(v_a_6238_, v___x_6212_);
if (lean_obj_tag(v___x_6309_) == 0)
{
lean_dec_ref_known(v___x_6309_, 1);
goto v___jp_6244_;
}
else
{
lean_object* v_a_6310_; lean_object* v___x_6312_; uint8_t v_isShared_6313_; uint8_t v_isSharedCheck_6317_; 
lean_dec_ref(v___x_6243_);
lean_dec(v_a_6238_);
lean_dec_ref(v_act_6205_);
v_a_6310_ = lean_ctor_get(v___x_6309_, 0);
v_isSharedCheck_6317_ = !lean_is_exclusive(v___x_6309_);
if (v_isSharedCheck_6317_ == 0)
{
v___x_6312_ = v___x_6309_;
v_isShared_6313_ = v_isSharedCheck_6317_;
goto v_resetjp_6311_;
}
else
{
lean_inc(v_a_6310_);
lean_dec(v___x_6309_);
v___x_6312_ = lean_box(0);
v_isShared_6313_ = v_isSharedCheck_6317_;
goto v_resetjp_6311_;
}
v_resetjp_6311_:
{
lean_object* v___x_6315_; 
if (v_isShared_6313_ == 0)
{
v___x_6315_ = v___x_6312_;
goto v_reusejp_6314_;
}
else
{
lean_object* v_reuseFailAlloc_6316_; 
v_reuseFailAlloc_6316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6316_, 0, v_a_6310_);
v___x_6315_ = v_reuseFailAlloc_6316_;
goto v_reusejp_6314_;
}
v_reusejp_6314_:
{
return v___x_6315_;
}
}
}
}
else
{
lean_object* v_a_6318_; lean_object* v___x_6320_; uint8_t v_isShared_6321_; uint8_t v_isSharedCheck_6325_; 
lean_dec_ref(v___x_6243_);
lean_dec(v_a_6238_);
lean_dec_ref(v_act_6205_);
v_a_6318_ = lean_ctor_get(v___x_6308_, 0);
v_isSharedCheck_6325_ = !lean_is_exclusive(v___x_6308_);
if (v_isSharedCheck_6325_ == 0)
{
v___x_6320_ = v___x_6308_;
v_isShared_6321_ = v_isSharedCheck_6325_;
goto v_resetjp_6319_;
}
else
{
lean_inc(v_a_6318_);
lean_dec(v___x_6308_);
v___x_6320_ = lean_box(0);
v_isShared_6321_ = v_isSharedCheck_6325_;
goto v_resetjp_6319_;
}
v_resetjp_6319_:
{
lean_object* v___x_6323_; 
if (v_isShared_6321_ == 0)
{
v___x_6323_ = v___x_6320_;
goto v_reusejp_6322_;
}
else
{
lean_object* v_reuseFailAlloc_6324_; 
v_reuseFailAlloc_6324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6324_, 0, v_a_6318_);
v___x_6323_ = v_reuseFailAlloc_6324_;
goto v_reusejp_6322_;
}
v_reusejp_6322_:
{
return v___x_6323_;
}
}
}
}
else
{
lean_dec_ref(v___x_6216_);
goto v___jp_6244_;
}
}
else
{
lean_object* v_a_6326_; lean_object* v___x_6328_; uint8_t v_isShared_6329_; uint8_t v_isSharedCheck_6333_; 
lean_dec_ref(v___x_6243_);
lean_dec(v_a_6238_);
lean_dec_ref(v___x_6216_);
lean_dec_ref(v_act_6205_);
v_a_6326_ = lean_ctor_get(v___x_6301_, 0);
v_isSharedCheck_6333_ = !lean_is_exclusive(v___x_6301_);
if (v_isSharedCheck_6333_ == 0)
{
v___x_6328_ = v___x_6301_;
v_isShared_6329_ = v_isSharedCheck_6333_;
goto v_resetjp_6327_;
}
else
{
lean_inc(v_a_6326_);
lean_dec(v___x_6301_);
v___x_6328_ = lean_box(0);
v_isShared_6329_ = v_isSharedCheck_6333_;
goto v_resetjp_6327_;
}
v_resetjp_6327_:
{
lean_object* v___x_6331_; 
if (v_isShared_6329_ == 0)
{
v___x_6331_ = v___x_6328_;
goto v_reusejp_6330_;
}
else
{
lean_object* v_reuseFailAlloc_6332_; 
v_reuseFailAlloc_6332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6332_, 0, v_a_6326_);
v___x_6331_ = v_reuseFailAlloc_6332_;
goto v_reusejp_6330_;
}
v_reusejp_6330_:
{
return v___x_6331_;
}
}
}
v___jp_6244_:
{
lean_object* v___x_6245_; 
v___x_6245_ = lean_io_prim_handle_set_inheritable(v_a_6238_, v___x_6212_);
if (lean_obj_tag(v___x_6245_) == 0)
{
lean_object* v___x_6246_; lean_object* v___x_6247_; lean_object* v___x_6248_; lean_object* v_r_6249_; 
lean_dec_ref_known(v___x_6245_, 1);
v___x_6246_ = l_Lake_buildLockHandle;
v___x_6247_ = lean_st_ref_swap(v___x_6246_, v___x_6243_);
lean_dec(v___x_6247_);
v___x_6248_ = lean_box(0);
v_r_6249_ = lean_apply_1(v_act_6205_, lean_box(0));
if (lean_obj_tag(v_r_6249_) == 0)
{
lean_object* v_a_6250_; lean_object* v___x_6252_; uint8_t v_isShared_6253_; uint8_t v_isSharedCheck_6274_; 
v_a_6250_ = lean_ctor_get(v_r_6249_, 0);
v_isSharedCheck_6274_ = !lean_is_exclusive(v_r_6249_);
if (v_isSharedCheck_6274_ == 0)
{
v___x_6252_ = v_r_6249_;
v_isShared_6253_ = v_isSharedCheck_6274_;
goto v_resetjp_6251_;
}
else
{
lean_inc(v_a_6250_);
lean_dec(v_r_6249_);
v___x_6252_ = lean_box(0);
v_isShared_6253_ = v_isSharedCheck_6274_;
goto v_resetjp_6251_;
}
v_resetjp_6251_:
{
lean_object* v___x_6255_; 
lean_inc(v_a_6250_);
if (v_isShared_6253_ == 0)
{
lean_ctor_set_tag(v___x_6252_, 1);
v___x_6255_ = v___x_6252_;
goto v_reusejp_6254_;
}
else
{
lean_object* v_reuseFailAlloc_6273_; 
v_reuseFailAlloc_6273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6273_, 0, v_a_6250_);
v___x_6255_ = v_reuseFailAlloc_6273_;
goto v_reusejp_6254_;
}
v_reusejp_6254_:
{
lean_object* v___x_6256_; 
v___x_6256_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6246_, v___x_6248_, v_a_6238_, v___x_6255_);
lean_dec_ref(v___x_6255_);
lean_dec(v_a_6238_);
if (lean_obj_tag(v___x_6256_) == 0)
{
lean_object* v___x_6258_; uint8_t v_isShared_6259_; uint8_t v_isSharedCheck_6263_; 
v_isSharedCheck_6263_ = !lean_is_exclusive(v___x_6256_);
if (v_isSharedCheck_6263_ == 0)
{
lean_object* v_unused_6264_; 
v_unused_6264_ = lean_ctor_get(v___x_6256_, 0);
lean_dec(v_unused_6264_);
v___x_6258_ = v___x_6256_;
v_isShared_6259_ = v_isSharedCheck_6263_;
goto v_resetjp_6257_;
}
else
{
lean_dec(v___x_6256_);
v___x_6258_ = lean_box(0);
v_isShared_6259_ = v_isSharedCheck_6263_;
goto v_resetjp_6257_;
}
v_resetjp_6257_:
{
lean_object* v___x_6261_; 
if (v_isShared_6259_ == 0)
{
lean_ctor_set(v___x_6258_, 0, v_a_6250_);
v___x_6261_ = v___x_6258_;
goto v_reusejp_6260_;
}
else
{
lean_object* v_reuseFailAlloc_6262_; 
v_reuseFailAlloc_6262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6262_, 0, v_a_6250_);
v___x_6261_ = v_reuseFailAlloc_6262_;
goto v_reusejp_6260_;
}
v_reusejp_6260_:
{
return v___x_6261_;
}
}
}
else
{
lean_object* v_a_6265_; lean_object* v___x_6267_; uint8_t v_isShared_6268_; uint8_t v_isSharedCheck_6272_; 
lean_dec(v_a_6250_);
v_a_6265_ = lean_ctor_get(v___x_6256_, 0);
v_isSharedCheck_6272_ = !lean_is_exclusive(v___x_6256_);
if (v_isSharedCheck_6272_ == 0)
{
v___x_6267_ = v___x_6256_;
v_isShared_6268_ = v_isSharedCheck_6272_;
goto v_resetjp_6266_;
}
else
{
lean_inc(v_a_6265_);
lean_dec(v___x_6256_);
v___x_6267_ = lean_box(0);
v_isShared_6268_ = v_isSharedCheck_6272_;
goto v_resetjp_6266_;
}
v_resetjp_6266_:
{
lean_object* v___x_6270_; 
if (v_isShared_6268_ == 0)
{
v___x_6270_ = v___x_6267_;
goto v_reusejp_6269_;
}
else
{
lean_object* v_reuseFailAlloc_6271_; 
v_reuseFailAlloc_6271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6271_, 0, v_a_6265_);
v___x_6270_ = v_reuseFailAlloc_6271_;
goto v_reusejp_6269_;
}
v_reusejp_6269_:
{
return v___x_6270_;
}
}
}
}
}
}
else
{
lean_object* v_a_6275_; lean_object* v___x_6276_; 
v_a_6275_ = lean_ctor_get(v_r_6249_, 0);
lean_inc(v_a_6275_);
lean_dec_ref_known(v_r_6249_, 1);
v___x_6276_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6246_, v___x_6248_, v_a_6238_, v___x_6248_);
lean_dec(v_a_6238_);
if (lean_obj_tag(v___x_6276_) == 0)
{
lean_object* v___x_6278_; uint8_t v_isShared_6279_; uint8_t v_isSharedCheck_6283_; 
v_isSharedCheck_6283_ = !lean_is_exclusive(v___x_6276_);
if (v_isSharedCheck_6283_ == 0)
{
lean_object* v_unused_6284_; 
v_unused_6284_ = lean_ctor_get(v___x_6276_, 0);
lean_dec(v_unused_6284_);
v___x_6278_ = v___x_6276_;
v_isShared_6279_ = v_isSharedCheck_6283_;
goto v_resetjp_6277_;
}
else
{
lean_dec(v___x_6276_);
v___x_6278_ = lean_box(0);
v_isShared_6279_ = v_isSharedCheck_6283_;
goto v_resetjp_6277_;
}
v_resetjp_6277_:
{
lean_object* v___x_6281_; 
if (v_isShared_6279_ == 0)
{
lean_ctor_set_tag(v___x_6278_, 1);
lean_ctor_set(v___x_6278_, 0, v_a_6275_);
v___x_6281_ = v___x_6278_;
goto v_reusejp_6280_;
}
else
{
lean_object* v_reuseFailAlloc_6282_; 
v_reuseFailAlloc_6282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6282_, 0, v_a_6275_);
v___x_6281_ = v_reuseFailAlloc_6282_;
goto v_reusejp_6280_;
}
v_reusejp_6280_:
{
return v___x_6281_;
}
}
}
else
{
lean_object* v_a_6285_; lean_object* v___x_6287_; uint8_t v_isShared_6288_; uint8_t v_isSharedCheck_6292_; 
lean_dec(v_a_6275_);
v_a_6285_ = lean_ctor_get(v___x_6276_, 0);
v_isSharedCheck_6292_ = !lean_is_exclusive(v___x_6276_);
if (v_isSharedCheck_6292_ == 0)
{
v___x_6287_ = v___x_6276_;
v_isShared_6288_ = v_isSharedCheck_6292_;
goto v_resetjp_6286_;
}
else
{
lean_inc(v_a_6285_);
lean_dec(v___x_6276_);
v___x_6287_ = lean_box(0);
v_isShared_6288_ = v_isSharedCheck_6292_;
goto v_resetjp_6286_;
}
v_resetjp_6286_:
{
lean_object* v___x_6290_; 
if (v_isShared_6288_ == 0)
{
v___x_6290_ = v___x_6287_;
goto v_reusejp_6289_;
}
else
{
lean_object* v_reuseFailAlloc_6291_; 
v_reuseFailAlloc_6291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6291_, 0, v_a_6285_);
v___x_6290_ = v_reuseFailAlloc_6291_;
goto v_reusejp_6289_;
}
v_reusejp_6289_:
{
return v___x_6290_;
}
}
}
}
}
else
{
lean_object* v_a_6293_; lean_object* v___x_6295_; uint8_t v_isShared_6296_; uint8_t v_isSharedCheck_6300_; 
lean_dec_ref(v___x_6243_);
lean_dec(v_a_6238_);
lean_dec_ref(v_act_6205_);
v_a_6293_ = lean_ctor_get(v___x_6245_, 0);
v_isSharedCheck_6300_ = !lean_is_exclusive(v___x_6245_);
if (v_isSharedCheck_6300_ == 0)
{
v___x_6295_ = v___x_6245_;
v_isShared_6296_ = v_isSharedCheck_6300_;
goto v_resetjp_6294_;
}
else
{
lean_inc(v_a_6293_);
lean_dec(v___x_6245_);
v___x_6295_ = lean_box(0);
v_isShared_6296_ = v_isSharedCheck_6300_;
goto v_resetjp_6294_;
}
v_resetjp_6294_:
{
lean_object* v___x_6298_; 
if (v_isShared_6296_ == 0)
{
v___x_6298_ = v___x_6295_;
goto v_reusejp_6297_;
}
else
{
lean_object* v_reuseFailAlloc_6299_; 
v_reuseFailAlloc_6299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6299_, 0, v_a_6293_);
v___x_6298_ = v_reuseFailAlloc_6299_;
goto v_reusejp_6297_;
}
v_reusejp_6297_:
{
return v___x_6298_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6336_; 
v_a_6336_ = lean_ctor_get(v___x_6237_, 0);
lean_inc(v_a_6336_);
lean_dec_ref_known(v___x_6237_, 1);
v_a_6218_ = v_a_6336_;
goto v___jp_6217_;
}
}
else
{
lean_object* v_a_6337_; 
v_a_6337_ = lean_ctor_get(v___x_6235_, 0);
lean_inc(v_a_6337_);
lean_dec_ref_known(v___x_6235_, 1);
v_a_6218_ = v_a_6337_;
goto v___jp_6217_;
}
v___jp_6217_:
{
lean_object* v___x_6219_; lean_object* v___x_6220_; lean_object* v___x_6221_; lean_object* v___x_6222_; lean_object* v___x_6223_; lean_object* v___x_6224_; lean_object* v___x_6225_; 
v___x_6219_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__1));
v___x_6220_ = lean_string_append(v___x_6219_, v___x_6216_);
lean_dec_ref(v___x_6216_);
v___x_6221_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__2));
v___x_6222_ = lean_string_append(v___x_6220_, v___x_6221_);
v___x_6223_ = lean_io_error_to_string(v_a_6218_);
v___x_6224_ = lean_string_append(v___x_6222_, v___x_6223_);
lean_dec_ref(v___x_6223_);
v___x_6225_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_6224_);
if (lean_obj_tag(v___x_6225_) == 0)
{
lean_object* v___x_6226_; 
lean_dec_ref_known(v___x_6225_, 1);
v___x_6226_ = lean_apply_1(v_act_6205_, lean_box(0));
return v___x_6226_;
}
else
{
lean_object* v_a_6227_; lean_object* v___x_6229_; uint8_t v_isShared_6230_; uint8_t v_isSharedCheck_6234_; 
lean_dec_ref(v_act_6205_);
v_a_6227_ = lean_ctor_get(v___x_6225_, 0);
v_isSharedCheck_6234_ = !lean_is_exclusive(v___x_6225_);
if (v_isSharedCheck_6234_ == 0)
{
v___x_6229_ = v___x_6225_;
v_isShared_6230_ = v_isSharedCheck_6234_;
goto v_resetjp_6228_;
}
else
{
lean_inc(v_a_6227_);
lean_dec(v___x_6225_);
v___x_6229_ = lean_box(0);
v_isShared_6230_ = v_isSharedCheck_6234_;
goto v_resetjp_6228_;
}
v_resetjp_6228_:
{
lean_object* v___x_6232_; 
if (v_isShared_6230_ == 0)
{
v___x_6232_ = v___x_6229_;
goto v_reusejp_6231_;
}
else
{
lean_object* v_reuseFailAlloc_6233_; 
v_reuseFailAlloc_6233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6233_, 0, v_a_6227_);
v___x_6232_ = v_reuseFailAlloc_6233_;
goto v_reusejp_6231_;
}
v_reusejp_6231_:
{
return v___x_6232_;
}
}
}
}
}
else
{
lean_object* v___x_6338_; 
v___x_6338_ = lean_apply_1(v_act_6205_, lean_box(0));
return v___x_6338_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___boxed(lean_object* v_ws_6339_, lean_object* v_act_6340_, lean_object* v_a_6341_){
_start:
{
lean_object* v_res_6342_; 
v_res_6342_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6339_, v_act_6340_);
lean_dec_ref(v_ws_6339_);
return v_res_6342_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock(lean_object* v_00_u03b1_6343_, lean_object* v_ws_6344_, lean_object* v_act_6345_){
_start:
{
lean_object* v___x_6347_; 
v___x_6347_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6344_, v_act_6345_);
return v___x_6347_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___boxed(lean_object* v_00_u03b1_6348_, lean_object* v_ws_6349_, lean_object* v_act_6350_, lean_object* v_a_6351_){
_start:
{
lean_object* v_res_6352_; 
v_res_6352_ = l_Lake_Workspace_withBuildLock(v_00_u03b1_6348_, v_ws_6349_, v_act_6350_);
lean_dec_ref(v_ws_6349_);
return v_res_6352_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0(lean_object* v___y_6353_){
_start:
{
lean_object* v___x_6355_; 
v___x_6355_ = lean_st_ref_get(v___y_6353_);
return v___x_6355_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0___boxed(lean_object* v___y_6356_, lean_object* v___y_6357_){
_start:
{
lean_object* v_res_6358_; 
v_res_6358_ = l___private_Lake_Build_Run_0__Lake_discardPass___lam__0(v___y_6356_);
lean_dec(v___y_6356_);
return v_res_6358_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(lean_object* v_a_6359_, lean_object* v_as_6360_, size_t v_i_6361_, size_t v_stop_6362_){
_start:
{
uint8_t v___x_6363_; 
v___x_6363_ = lean_usize_dec_eq(v_i_6361_, v_stop_6362_);
if (v___x_6363_ == 0)
{
lean_object* v___x_6364_; uint8_t v___x_6365_; 
v___x_6364_ = lean_array_uget_borrowed(v_as_6360_, v_i_6361_);
v___x_6365_ = lean_string_dec_eq(v_a_6359_, v___x_6364_);
if (v___x_6365_ == 0)
{
size_t v___x_6366_; size_t v___x_6367_; 
v___x_6366_ = ((size_t)1ULL);
v___x_6367_ = lean_usize_add(v_i_6361_, v___x_6366_);
v_i_6361_ = v___x_6367_;
goto _start;
}
else
{
return v___x_6365_;
}
}
else
{
uint8_t v___x_6369_; 
v___x_6369_ = 0;
return v___x_6369_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0___boxed(lean_object* v_a_6370_, lean_object* v_as_6371_, lean_object* v_i_6372_, lean_object* v_stop_6373_){
_start:
{
size_t v_i_boxed_6374_; size_t v_stop_boxed_6375_; uint8_t v_res_6376_; lean_object* v_r_6377_; 
v_i_boxed_6374_ = lean_unbox_usize(v_i_6372_);
lean_dec(v_i_6372_);
v_stop_boxed_6375_ = lean_unbox_usize(v_stop_6373_);
lean_dec(v_stop_6373_);
v_res_6376_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(v_a_6370_, v_as_6371_, v_i_boxed_6374_, v_stop_boxed_6375_);
lean_dec_ref(v_as_6371_);
lean_dec_ref(v_a_6370_);
v_r_6377_ = lean_box(v_res_6376_);
return v_r_6377_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(lean_object* v_as_6378_, lean_object* v_a_6379_){
_start:
{
lean_object* v___x_6380_; lean_object* v___x_6381_; uint8_t v___x_6382_; 
v___x_6380_ = lean_unsigned_to_nat(0u);
v___x_6381_ = lean_array_get_size(v_as_6378_);
v___x_6382_ = lean_nat_dec_lt(v___x_6380_, v___x_6381_);
if (v___x_6382_ == 0)
{
return v___x_6382_;
}
else
{
size_t v___x_6383_; size_t v___x_6384_; uint8_t v___x_6385_; 
v___x_6383_ = ((size_t)0ULL);
v___x_6384_ = lean_usize_of_nat(v___x_6381_);
v___x_6385_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(v_a_6379_, v_as_6378_, v___x_6383_, v___x_6384_);
return v___x_6385_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0___boxed(lean_object* v_as_6386_, lean_object* v_a_6387_){
_start:
{
uint8_t v_res_6388_; lean_object* v_r_6389_; 
v_res_6388_ = l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(v_as_6386_, v_a_6387_);
lean_dec_ref(v_a_6387_);
lean_dec_ref(v_as_6386_);
v_r_6389_ = lean_box(v_res_6388_);
return v_r_6389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(lean_object* v_as_6390_, size_t v_i_6391_, size_t v_stop_6392_, lean_object* v_b_6393_){
_start:
{
lean_object* v___y_6395_; uint8_t v___x_6399_; 
v___x_6399_ = lean_usize_dec_eq(v_i_6391_, v_stop_6392_);
if (v___x_6399_ == 0)
{
lean_object* v___x_6400_; lean_object* v_why_6401_; uint8_t v___x_6402_; 
v___x_6400_ = lean_array_uget_borrowed(v_as_6390_, v_i_6391_);
v_why_6401_ = lean_ctor_get(v___x_6400_, 2);
v___x_6402_ = l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(v_b_6393_, v_why_6401_);
if (v___x_6402_ == 0)
{
lean_object* v___x_6403_; 
lean_inc_ref(v_why_6401_);
v___x_6403_ = lean_array_push(v_b_6393_, v_why_6401_);
v___y_6395_ = v___x_6403_;
goto v___jp_6394_;
}
else
{
v___y_6395_ = v_b_6393_;
goto v___jp_6394_;
}
}
else
{
return v_b_6393_;
}
v___jp_6394_:
{
size_t v___x_6396_; size_t v___x_6397_; 
v___x_6396_ = ((size_t)1ULL);
v___x_6397_ = lean_usize_add(v_i_6391_, v___x_6396_);
v_i_6391_ = v___x_6397_;
v_b_6393_ = v___y_6395_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3___boxed(lean_object* v_as_6404_, lean_object* v_i_6405_, lean_object* v_stop_6406_, lean_object* v_b_6407_){
_start:
{
size_t v_i_boxed_6408_; size_t v_stop_boxed_6409_; lean_object* v_res_6410_; 
v_i_boxed_6408_ = lean_unbox_usize(v_i_6405_);
lean_dec(v_i_6405_);
v_stop_boxed_6409_ = lean_unbox_usize(v_stop_6406_);
lean_dec(v_stop_6406_);
v_res_6410_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(v_as_6404_, v_i_boxed_6408_, v_stop_boxed_6409_, v_b_6407_);
lean_dec_ref(v_as_6404_);
return v_res_6410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(lean_object* v_bctx_6412_, lean_object* v___x_6413_, uint8_t v___x_6414_, uint8_t v___x_6415_, lean_object* v_as_6416_, size_t v_sz_6417_, size_t v_i_6418_, lean_object* v_b_6419_){
_start:
{
lean_object* v_a_6422_; uint8_t v___x_6426_; 
v___x_6426_ = lean_usize_dec_lt(v_i_6418_, v_sz_6417_);
if (v___x_6426_ == 0)
{
lean_object* v___x_6427_; 
lean_dec_ref(v___x_6413_);
lean_dec_ref(v_bctx_6412_);
v___x_6427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6427_, 0, v_b_6419_);
return v___x_6427_;
}
else
{
lean_object* v_usage_6428_; lean_object* v_store_6429_; lean_object* v___x_6430_; lean_object* v_a_6431_; lean_object* v___x_6432_; 
v_usage_6428_ = lean_ctor_get(v_bctx_6412_, 18);
v_store_6429_ = lean_ctor_get(v_usage_6428_, 0);
v___x_6430_ = lean_box(0);
v_a_6431_ = lean_array_uget_borrowed(v_as_6416_, v_i_6418_);
lean_inc_ref(v_store_6429_);
lean_inc(v_a_6431_);
v___x_6432_ = l_Lake_HeldRefusal_retire(v_a_6431_, v_store_6429_);
if (lean_obj_tag(v___x_6432_) == 1)
{
lean_object* v_val_6433_; lean_object* v_module_6434_; lean_object* v___x_6435_; lean_object* v___x_6436_; lean_object* v___x_6437_; lean_object* v___x_6438_; lean_object* v___x_6439_; uint8_t v___x_6440_; lean_object* v___x_6441_; lean_object* v___x_6442_; 
v_val_6433_ = lean_ctor_get(v___x_6432_, 0);
lean_inc(v_val_6433_);
lean_dec_ref_known(v___x_6432_, 1);
v_module_6434_ = lean_ctor_get(v_a_6431_, 0);
lean_inc(v_module_6434_);
v___x_6435_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_6434_, v___x_6426_);
v___x_6436_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___closed__0));
v___x_6437_ = lean_string_append(v___x_6435_, v___x_6436_);
v___x_6438_ = lean_io_error_to_string(v_val_6433_);
v___x_6439_ = lean_string_append(v___x_6437_, v___x_6438_);
lean_dec_ref(v___x_6438_);
v___x_6440_ = 2;
v___x_6441_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6441_, 0, v___x_6439_);
lean_ctor_set_uint8(v___x_6441_, sizeof(void*)*1, v___x_6440_);
lean_inc_ref(v___x_6413_);
v___x_6442_ = l_Lake_logToStream(v___x_6441_, v___x_6413_, v___x_6414_, v___x_6415_);
lean_dec_ref_known(v___x_6441_, 1);
v_a_6422_ = v___x_6430_;
goto v___jp_6421_;
}
else
{
lean_dec(v___x_6432_);
v_a_6422_ = v___x_6430_;
goto v___jp_6421_;
}
}
v___jp_6421_:
{
size_t v___x_6423_; size_t v___x_6424_; 
v___x_6423_ = ((size_t)1ULL);
v___x_6424_ = lean_usize_add(v_i_6418_, v___x_6423_);
v_i_6418_ = v___x_6424_;
v_b_6419_ = v_a_6422_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___boxed(lean_object* v_bctx_6443_, lean_object* v___x_6444_, lean_object* v___x_6445_, lean_object* v___x_6446_, lean_object* v_as_6447_, lean_object* v_sz_6448_, lean_object* v_i_6449_, lean_object* v_b_6450_, lean_object* v___y_6451_){
_start:
{
uint8_t v___x_2316__boxed_6452_; uint8_t v___x_2317__boxed_6453_; size_t v_sz_boxed_6454_; size_t v_i_boxed_6455_; lean_object* v_res_6456_; 
v___x_2316__boxed_6452_ = lean_unbox(v___x_6445_);
v___x_2317__boxed_6453_ = lean_unbox(v___x_6446_);
v_sz_boxed_6454_ = lean_unbox_usize(v_sz_6448_);
lean_dec(v_sz_6448_);
v_i_boxed_6455_ = lean_unbox_usize(v_i_6449_);
lean_dec(v_i_6449_);
v_res_6456_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(v_bctx_6443_, v___x_6444_, v___x_2316__boxed_6452_, v___x_2317__boxed_6453_, v_as_6447_, v_sz_boxed_6454_, v_i_boxed_6455_, v_b_6450_);
lean_dec_ref(v_as_6447_);
return v_res_6456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(size_t v_sz_6457_, size_t v_i_6458_, lean_object* v_bs_6459_){
_start:
{
uint8_t v___x_6460_; 
v___x_6460_ = lean_usize_dec_lt(v_i_6458_, v_sz_6457_);
if (v___x_6460_ == 0)
{
return v_bs_6459_;
}
else
{
lean_object* v_v_6461_; lean_object* v_module_6462_; lean_object* v___x_6463_; lean_object* v_bs_x27_6464_; lean_object* v___x_6465_; size_t v___x_6466_; size_t v___x_6467_; lean_object* v___x_6468_; 
v_v_6461_ = lean_array_uget_borrowed(v_bs_6459_, v_i_6458_);
v_module_6462_ = lean_ctor_get(v_v_6461_, 0);
lean_inc(v_module_6462_);
v___x_6463_ = lean_unsigned_to_nat(0u);
v_bs_x27_6464_ = lean_array_uset(v_bs_6459_, v_i_6458_, v___x_6463_);
v___x_6465_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_6462_, v___x_6460_);
v___x_6466_ = ((size_t)1ULL);
v___x_6467_ = lean_usize_add(v_i_6458_, v___x_6466_);
v___x_6468_ = lean_array_uset(v_bs_x27_6464_, v_i_6458_, v___x_6465_);
v_i_6458_ = v___x_6467_;
v_bs_6459_ = v___x_6468_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2___boxed(lean_object* v_sz_6470_, lean_object* v_i_6471_, lean_object* v_bs_6472_){
_start:
{
size_t v_sz_boxed_6473_; size_t v_i_boxed_6474_; lean_object* v_res_6475_; 
v_sz_boxed_6473_ = lean_unbox_usize(v_sz_6470_);
lean_dec(v_sz_6470_);
v_i_boxed_6474_ = lean_unbox_usize(v_i_6471_);
lean_dec(v_i_6471_);
v_res_6475_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(v_sz_boxed_6473_, v_i_boxed_6474_, v_bs_6472_);
return v_res_6475_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass(lean_object* v_bctx_6478_, lean_object* v_mctx_6479_, lean_object* v_refused_6480_){
_start:
{
lean_object* v_remoteStats_6482_; lean_object* v_deferredModuleLines_6483_; lean_object* v_presence_6484_; lean_object* v_out_6485_; uint8_t v_outLv_6486_; uint8_t v_useAnsi_6487_; lean_object* v___f_6488_; lean_object* v___x_6489_; lean_object* v___x_6490_; lean_object* v___f_6491_; uint8_t v___x_6492_; lean_object* v___x_6493_; lean_object* v___x_6494_; size_t v_sz_6495_; size_t v___x_6496_; lean_object* v___x_6497_; 
v_remoteStats_6482_ = lean_ctor_get(v_bctx_6478_, 7);
lean_inc(v_remoteStats_6482_);
v_deferredModuleLines_6483_ = lean_ctor_get(v_bctx_6478_, 10);
v_presence_6484_ = lean_ctor_get(v_bctx_6478_, 11);
lean_inc_ref(v_presence_6484_);
v_out_6485_ = lean_ctor_get(v_mctx_6479_, 1);
lean_inc_ref_n(v_out_6485_, 3);
v_outLv_6486_ = lean_ctor_get_uint8(v_mctx_6479_, sizeof(void*)*5);
v_useAnsi_6487_ = lean_ctor_get_uint8(v_mctx_6479_, sizeof(void*)*5 + 4);
lean_dec_ref(v_mctx_6479_);
v___f_6488_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_discardPass___closed__0));
v___x_6489_ = lean_box(v_outLv_6486_);
v___x_6490_ = lean_box(v_useAnsi_6487_);
v___f_6491_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6491_, 0, v_out_6485_);
lean_closure_set(v___f_6491_, 1, v___x_6489_);
lean_closure_set(v___f_6491_, 2, v___x_6490_);
lean_inc_ref(v_deferredModuleLines_6483_);
v___x_6492_ = l_Lake_flushModuleLines(v_deferredModuleLines_6483_, v___f_6491_);
v___x_6493_ = l_Lake_Internal_runningBuildId();
v___x_6494_ = lean_box(0);
v_sz_6495_ = lean_array_size(v_refused_6480_);
v___x_6496_ = ((size_t)0ULL);
lean_inc_ref(v_bctx_6478_);
v___x_6497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(v_bctx_6478_, v_out_6485_, v_outLv_6486_, v_useAnsi_6487_, v_refused_6480_, v_sz_6495_, v___x_6496_, v___x_6494_);
if (lean_obj_tag(v___x_6497_) == 0)
{
lean_object* v___x_6499_; uint8_t v_isShared_6500_; uint8_t v_isSharedCheck_6554_; 
v_isSharedCheck_6554_ = !lean_is_exclusive(v___x_6497_);
if (v_isSharedCheck_6554_ == 0)
{
lean_object* v_unused_6555_; 
v_unused_6555_ = lean_ctor_get(v___x_6497_, 0);
lean_dec(v_unused_6555_);
v___x_6499_ = v___x_6497_;
v_isShared_6500_ = v_isSharedCheck_6554_;
goto v_resetjp_6498_;
}
else
{
lean_dec(v___x_6497_);
v___x_6499_ = lean_box(0);
v_isShared_6500_ = v_isSharedCheck_6554_;
goto v_resetjp_6498_;
}
v_resetjp_6498_:
{
lean_object* v___x_6501_; lean_object* v___x_6502_; lean_object* v___x_6503_; lean_object* v___x_6504_; lean_object* v___x_6505_; lean_object* v___x_6506_; lean_object* v___y_6508_; lean_object* v___x_6549_; lean_object* v___x_6550_; uint8_t v___x_6551_; 
lean_inc_ref(v_presence_6484_);
v___x_6501_ = l_Lake_closeHeldQueue(v_presence_6484_);
v___x_6502_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
lean_inc_ref(v_refused_6480_);
v___x_6503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(v_sz_6495_, v___x_6496_, v_refused_6480_);
v___x_6504_ = lean_array_to_list(v___x_6503_);
v___x_6505_ = l_String_intercalate(v___x_6502_, v___x_6504_);
v___x_6506_ = lean_unsigned_to_nat(0u);
v___x_6549_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_6550_ = lean_array_get_size(v_refused_6480_);
v___x_6551_ = lean_nat_dec_lt(v___x_6506_, v___x_6550_);
if (v___x_6551_ == 0)
{
lean_dec_ref(v_refused_6480_);
v___y_6508_ = v___x_6549_;
goto v___jp_6507_;
}
else
{
size_t v___x_6552_; lean_object* v___x_6553_; 
v___x_6552_ = lean_usize_of_nat(v___x_6550_);
v___x_6553_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(v_refused_6480_, v___x_6496_, v___x_6552_, v___x_6549_);
lean_dec_ref(v_refused_6480_);
v___y_6508_ = v___x_6553_;
goto v___jp_6507_;
}
v___jp_6507_:
{
lean_object* v___x_6509_; lean_object* v___x_6510_; lean_object* v___x_6511_; lean_object* v___x_6512_; lean_object* v___x_6513_; lean_object* v___x_6514_; lean_object* v___x_6515_; lean_object* v___x_6516_; lean_object* v___x_6517_; uint8_t v___x_6518_; lean_object* v___x_6519_; lean_object* v___x_6520_; lean_object* v___x_6521_; lean_object* v___x_6522_; lean_object* v_cached_6523_; lean_object* v_executed_6524_; lean_object* v_localBuilt_6525_; lean_object* v_promoted_6526_; lean_object* v_otherCached_6527_; lean_object* v_otherExecuted_6528_; lean_object* v_otherLocal_6529_; lean_object* v_hashCached_6530_; lean_object* v_hashExecuted_6531_; lean_object* v_retried_6532_; lean_object* v___x_6534_; uint8_t v_isShared_6535_; uint8_t v_isSharedCheck_6545_; 
v___x_6509_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10));
v___x_6510_ = lean_array_to_list(v___y_6508_);
v___x_6511_ = l_String_intercalate(v___x_6509_, v___x_6510_);
v___x_6512_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_discardPass___closed__1));
v___x_6513_ = lean_string_append(v___x_6511_, v___x_6512_);
v___x_6514_ = lean_string_append(v___x_6513_, v___x_6505_);
lean_dec_ref(v___x_6505_);
lean_inc_ref(v___x_6514_);
v___x_6515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6515_, 0, v___x_6514_);
lean_inc_ref(v_out_6485_);
v___x_6516_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_6485_, v_outLv_6486_, v_useAnsi_6487_, v_bctx_6478_, v___x_6515_);
lean_dec(v___x_6516_);
v___x_6517_ = l_Lake_writeStamps();
v___x_6518_ = 2;
v___x_6519_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6519_, 0, v___x_6514_);
lean_ctor_set_uint8(v___x_6519_, sizeof(void*)*1, v___x_6518_);
v___x_6520_ = l_Lake_logToStream(v___x_6519_, v_out_6485_, v_outLv_6486_, v_useAnsi_6487_);
lean_dec_ref_known(v___x_6519_, 1);
v___x_6521_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_presence_6484_, v___f_6488_);
v___x_6522_ = lean_st_ref_get(v_remoteStats_6482_);
lean_dec(v_remoteStats_6482_);
v_cached_6523_ = lean_ctor_get(v___x_6522_, 1);
v_executed_6524_ = lean_ctor_get(v___x_6522_, 2);
v_localBuilt_6525_ = lean_ctor_get(v___x_6522_, 3);
v_promoted_6526_ = lean_ctor_get(v___x_6522_, 5);
v_otherCached_6527_ = lean_ctor_get(v___x_6522_, 6);
v_otherExecuted_6528_ = lean_ctor_get(v___x_6522_, 7);
v_otherLocal_6529_ = lean_ctor_get(v___x_6522_, 8);
v_hashCached_6530_ = lean_ctor_get(v___x_6522_, 9);
v_hashExecuted_6531_ = lean_ctor_get(v___x_6522_, 10);
v_retried_6532_ = lean_ctor_get(v___x_6522_, 12);
v_isSharedCheck_6545_ = !lean_is_exclusive(v___x_6522_);
if (v_isSharedCheck_6545_ == 0)
{
lean_object* v_unused_6546_; lean_object* v_unused_6547_; lean_object* v_unused_6548_; 
v_unused_6546_ = lean_ctor_get(v___x_6522_, 11);
lean_dec(v_unused_6546_);
v_unused_6547_ = lean_ctor_get(v___x_6522_, 4);
lean_dec(v_unused_6547_);
v_unused_6548_ = lean_ctor_get(v___x_6522_, 0);
lean_dec(v_unused_6548_);
v___x_6534_ = v___x_6522_;
v_isShared_6535_ = v_isSharedCheck_6545_;
goto v_resetjp_6533_;
}
else
{
lean_inc(v_retried_6532_);
lean_inc(v_hashExecuted_6531_);
lean_inc(v_hashCached_6530_);
lean_inc(v_otherLocal_6529_);
lean_inc(v_otherExecuted_6528_);
lean_inc(v_otherCached_6527_);
lean_inc(v_promoted_6526_);
lean_inc(v_localBuilt_6525_);
lean_inc(v_executed_6524_);
lean_inc(v_cached_6523_);
lean_dec(v___x_6522_);
v___x_6534_ = lean_box(0);
v_isShared_6535_ = v_isSharedCheck_6545_;
goto v_resetjp_6533_;
}
v_resetjp_6533_:
{
lean_object* v___x_6536_; lean_object* v___x_6537_; lean_object* v___x_6539_; 
v___x_6536_ = l_Lake_HeldQueue_next(v___x_6521_, v___x_6493_);
v___x_6537_ = lean_box(0);
if (v_isShared_6535_ == 0)
{
lean_ctor_set(v___x_6534_, 11, v___x_6506_);
lean_ctor_set(v___x_6534_, 4, v___x_6506_);
lean_ctor_set(v___x_6534_, 0, v___x_6537_);
v___x_6539_ = v___x_6534_;
goto v_reusejp_6538_;
}
else
{
lean_object* v_reuseFailAlloc_6544_; 
v_reuseFailAlloc_6544_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_6544_, 0, v___x_6537_);
lean_ctor_set(v_reuseFailAlloc_6544_, 1, v_cached_6523_);
lean_ctor_set(v_reuseFailAlloc_6544_, 2, v_executed_6524_);
lean_ctor_set(v_reuseFailAlloc_6544_, 3, v_localBuilt_6525_);
lean_ctor_set(v_reuseFailAlloc_6544_, 4, v___x_6506_);
lean_ctor_set(v_reuseFailAlloc_6544_, 5, v_promoted_6526_);
lean_ctor_set(v_reuseFailAlloc_6544_, 6, v_otherCached_6527_);
lean_ctor_set(v_reuseFailAlloc_6544_, 7, v_otherExecuted_6528_);
lean_ctor_set(v_reuseFailAlloc_6544_, 8, v_otherLocal_6529_);
lean_ctor_set(v_reuseFailAlloc_6544_, 9, v_hashCached_6530_);
lean_ctor_set(v_reuseFailAlloc_6544_, 10, v_hashExecuted_6531_);
lean_ctor_set(v_reuseFailAlloc_6544_, 11, v___x_6506_);
lean_ctor_set(v_reuseFailAlloc_6544_, 12, v_retried_6532_);
v___x_6539_ = v_reuseFailAlloc_6544_;
goto v_reusejp_6538_;
}
v_reusejp_6538_:
{
lean_object* v___x_6540_; lean_object* v___x_6542_; 
v___x_6540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6540_, 0, v___x_6536_);
lean_ctor_set(v___x_6540_, 1, v___x_6539_);
if (v_isShared_6500_ == 0)
{
lean_ctor_set(v___x_6499_, 0, v___x_6540_);
v___x_6542_ = v___x_6499_;
goto v_reusejp_6541_;
}
else
{
lean_object* v_reuseFailAlloc_6543_; 
v_reuseFailAlloc_6543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6543_, 0, v___x_6540_);
v___x_6542_ = v_reuseFailAlloc_6543_;
goto v_reusejp_6541_;
}
v_reusejp_6541_:
{
return v___x_6542_;
}
}
}
}
}
}
else
{
lean_object* v_a_6556_; lean_object* v___x_6558_; uint8_t v_isShared_6559_; uint8_t v_isSharedCheck_6563_; 
lean_dec(v___x_6493_);
lean_dec_ref(v_out_6485_);
lean_dec_ref(v_presence_6484_);
lean_dec(v_remoteStats_6482_);
lean_dec_ref(v_refused_6480_);
lean_dec_ref(v_bctx_6478_);
v_a_6556_ = lean_ctor_get(v___x_6497_, 0);
v_isSharedCheck_6563_ = !lean_is_exclusive(v___x_6497_);
if (v_isSharedCheck_6563_ == 0)
{
v___x_6558_ = v___x_6497_;
v_isShared_6559_ = v_isSharedCheck_6563_;
goto v_resetjp_6557_;
}
else
{
lean_inc(v_a_6556_);
lean_dec(v___x_6497_);
v___x_6558_ = lean_box(0);
v_isShared_6559_ = v_isSharedCheck_6563_;
goto v_resetjp_6557_;
}
v_resetjp_6557_:
{
lean_object* v___x_6561_; 
if (v_isShared_6559_ == 0)
{
v___x_6561_ = v___x_6558_;
goto v_reusejp_6560_;
}
else
{
lean_object* v_reuseFailAlloc_6562_; 
v_reuseFailAlloc_6562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6562_, 0, v_a_6556_);
v___x_6561_ = v_reuseFailAlloc_6562_;
goto v_reusejp_6560_;
}
v_reusejp_6560_:
{
return v___x_6561_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___boxed(lean_object* v_bctx_6564_, lean_object* v_mctx_6565_, lean_object* v_refused_6566_, lean_object* v_a_6567_){
_start:
{
lean_object* v_res_6568_; 
v_res_6568_ = l___private_Lake_Build_Run_0__Lake_discardPass(v_bctx_6564_, v_mctx_6565_, v_refused_6566_);
return v_res_6568_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2(lean_object* v_bctx_6569_, lean_object* v___f_6570_, lean_object* v___y_6571_){
_start:
{
lean_object* v___x_6577_; 
v___x_6577_ = lean_st_ref_get(v___y_6571_);
if (lean_obj_tag(v___x_6577_) == 0)
{
lean_object* v___x_6578_; lean_object* v___x_6579_; 
v___x_6578_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_6569_, v___f_6570_);
v___x_6579_ = lean_st_ref_swap(v___y_6571_, v___x_6578_);
lean_dec(v___x_6579_);
goto v___jp_6573_;
}
else
{
lean_dec_ref_known(v___x_6577_, 1);
lean_dec_ref(v___f_6570_);
lean_dec_ref(v_bctx_6569_);
goto v___jp_6573_;
}
v___jp_6573_:
{
lean_object* v___x_6574_; 
v___x_6574_ = lean_st_ref_get(v___y_6571_);
if (lean_obj_tag(v___x_6574_) == 0)
{
uint8_t v___x_6575_; 
v___x_6575_ = 0;
return v___x_6575_;
}
else
{
uint8_t v___x_6576_; 
lean_dec_ref_known(v___x_6574_, 1);
v___x_6576_ = 1;
return v___x_6576_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2___boxed(lean_object* v_bctx_6580_, lean_object* v___f_6581_, lean_object* v___y_6582_, lean_object* v___y_6583_){
_start:
{
uint8_t v_res_6584_; lean_object* v_r_6585_; 
v_res_6584_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2(v_bctx_6580_, v___f_6581_, v___y_6582_);
lean_dec(v___y_6582_);
v_r_6585_ = lean_box(v_res_6584_);
return v_r_6585_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(lean_object* v_bctx_6586_){
_start:
{
lean_object* v_usage_6588_; lean_object* v_checkFailed_6589_; lean_object* v_checkpointWarnings_6590_; lean_object* v___f_6591_; lean_object* v___f_6592_; lean_object* v___x_6593_; uint8_t v___x_6594_; 
v_usage_6588_ = lean_ctor_get(v_bctx_6586_, 18);
v_checkFailed_6589_ = lean_ctor_get(v_usage_6588_, 10);
lean_inc_ref(v_checkFailed_6589_);
v_checkpointWarnings_6590_ = lean_ctor_get(v_usage_6588_, 12);
lean_inc_ref(v_checkpointWarnings_6590_);
v___f_6591_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed), 3, 1);
lean_closure_set(v___f_6591_, 0, v_checkpointWarnings_6590_);
v___f_6592_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2___boxed), 4, 2);
lean_closure_set(v___f_6592_, 0, v_bctx_6586_);
lean_closure_set(v___f_6592_, 1, v___f_6591_);
v___x_6593_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_6589_, v___f_6592_);
v___x_6594_ = lean_unbox(v___x_6593_);
lean_dec(v___x_6593_);
return v___x_6594_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___boxed(lean_object* v_bctx_6595_, lean_object* v_a_6596_){
_start:
{
uint8_t v_res_6597_; lean_object* v_r_6598_; 
v_res_6597_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(v_bctx_6595_);
v_r_6598_ = lean_box(v_res_6597_);
return v_r_6598_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(lean_object* v_cfg_6599_, lean_object* v_ws_6600_, lean_object* v_plants_6601_, lean_object* v_start_6602_, lean_object* v_monitor_6603_, lean_object* v_presence_6604_, lean_object* v_stats_6605_, lean_object* v_first_x3f_6606_){
_start:
{
lean_object* v___x_6608_; lean_object* v___x_6609_; lean_object* v___x_6610_; lean_object* v___x_6611_; lean_object* v___x_6612_; lean_object* v_out_6613_; uint8_t v_outLv_6614_; uint8_t v_useAnsi_6615_; lean_object* v_packages_6616_; lean_object* v___x_6617_; lean_object* v___x_6618_; lean_object* v_dir_6619_; lean_object* v___x_6620_; lean_object* v___x_6621_; lean_object* v___f_6622_; lean_object* v___x_6623_; lean_object* v___x_6624_; lean_object* v___x_6625_; lean_object* v___x_6626_; lean_object* v___x_6627_; 
v___x_6608_ = lean_box(0);
v___x_6609_ = lean_st_mk_ref(v___x_6608_);
v___x_6610_ = l_IO_CancelToken_new();
v___x_6611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6611_, 0, v___x_6610_);
lean_inc_ref(v___x_6611_);
lean_inc(v___x_6609_);
v___x_6612_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_6599_, v___x_6609_, v___x_6611_);
v_out_6613_ = lean_ctor_get(v___x_6612_, 1);
v_outLv_6614_ = lean_ctor_get_uint8(v___x_6612_, sizeof(void*)*5);
v_useAnsi_6615_ = lean_ctor_get_uint8(v___x_6612_, sizeof(void*)*5 + 4);
v_packages_6616_ = lean_ctor_get(v_ws_6600_, 4);
v___x_6617_ = lean_unsigned_to_nat(0u);
v___x_6618_ = lean_array_fget_borrowed(v_packages_6616_, v___x_6617_);
v_dir_6619_ = lean_ctor_get(v___x_6618_, 4);
v___x_6620_ = lean_box(v_outLv_6614_);
v___x_6621_ = lean_box(v_useAnsi_6615_);
lean_inc_ref(v_out_6613_);
v___f_6622_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6622_, 0, v_out_6613_);
lean_closure_set(v___f_6622_, 1, v___x_6620_);
lean_closure_set(v___f_6622_, 2, v___x_6621_);
v___x_6623_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_6619_);
v___x_6624_ = l_Lake_joinRelative(v_dir_6619_, v___x_6623_);
v___x_6625_ = l_Lake_moduleTimesFileName;
v___x_6626_ = l_Lake_joinRelative(v___x_6624_, v___x_6625_);
v___x_6627_ = l_Lake_ModuleTimes_load(v___f_6622_, v___x_6626_);
if (lean_obj_tag(v___x_6627_) == 0)
{
lean_object* v_a_6628_; lean_object* v___x_6630_; uint8_t v_isShared_6631_; uint8_t v_isSharedCheck_6641_; 
v_a_6628_ = lean_ctor_get(v___x_6627_, 0);
v_isSharedCheck_6641_ = !lean_is_exclusive(v___x_6627_);
if (v_isSharedCheck_6641_ == 0)
{
v___x_6630_ = v___x_6627_;
v_isShared_6631_ = v_isSharedCheck_6641_;
goto v_resetjp_6629_;
}
else
{
lean_inc(v_a_6628_);
lean_dec(v___x_6627_);
v___x_6630_ = lean_box(0);
v_isShared_6631_ = v_isSharedCheck_6641_;
goto v_resetjp_6629_;
}
v_resetjp_6629_:
{
lean_object* v___x_6632_; lean_object* v___x_6633_; lean_object* v___x_6634_; lean_object* v___x_6635_; lean_object* v___x_6636_; lean_object* v___x_6637_; lean_object* v___x_6639_; 
v___x_6632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6632_, 0, v_a_6628_);
v___x_6633_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_6600_, v_plants_6601_, v_cfg_6599_, v___x_6609_, v___x_6611_, v___x_6632_, v_presence_6604_, v_stats_6605_, v_first_x3f_6606_);
lean_inc_ref(v___x_6633_);
v___x_6634_ = lean_apply_2(v_start_6602_, v___x_6633_, lean_box(0));
lean_inc_ref(v___x_6612_);
v___x_6635_ = lean_apply_3(v_monitor_6603_, v___x_6612_, v___x_6634_, lean_box(0));
v___x_6636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6636_, 0, v___x_6612_);
lean_ctor_set(v___x_6636_, 1, v___x_6635_);
v___x_6637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6637_, 0, v___x_6633_);
lean_ctor_set(v___x_6637_, 1, v___x_6636_);
if (v_isShared_6631_ == 0)
{
lean_ctor_set(v___x_6630_, 0, v___x_6637_);
v___x_6639_ = v___x_6630_;
goto v_reusejp_6638_;
}
else
{
lean_object* v_reuseFailAlloc_6640_; 
v_reuseFailAlloc_6640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6640_, 0, v___x_6637_);
v___x_6639_ = v_reuseFailAlloc_6640_;
goto v_reusejp_6638_;
}
v_reusejp_6638_:
{
return v___x_6639_;
}
}
}
else
{
lean_object* v_a_6642_; lean_object* v___x_6644_; uint8_t v_isShared_6645_; uint8_t v_isSharedCheck_6649_; 
lean_dec_ref(v___x_6612_);
lean_dec_ref_known(v___x_6611_, 1);
lean_dec(v___x_6609_);
lean_dec(v_first_x3f_6606_);
lean_dec_ref(v_stats_6605_);
lean_dec_ref(v_presence_6604_);
lean_dec_ref(v_monitor_6603_);
lean_dec_ref(v_start_6602_);
lean_dec_ref(v_plants_6601_);
lean_dec_ref(v_ws_6600_);
lean_dec_ref(v_cfg_6599_);
v_a_6642_ = lean_ctor_get(v___x_6627_, 0);
v_isSharedCheck_6649_ = !lean_is_exclusive(v___x_6627_);
if (v_isSharedCheck_6649_ == 0)
{
v___x_6644_ = v___x_6627_;
v_isShared_6645_ = v_isSharedCheck_6649_;
goto v_resetjp_6643_;
}
else
{
lean_inc(v_a_6642_);
lean_dec(v___x_6627_);
v___x_6644_ = lean_box(0);
v_isShared_6645_ = v_isSharedCheck_6649_;
goto v_resetjp_6643_;
}
v_resetjp_6643_:
{
lean_object* v___x_6647_; 
if (v_isShared_6645_ == 0)
{
v___x_6647_ = v___x_6644_;
goto v_reusejp_6646_;
}
else
{
lean_object* v_reuseFailAlloc_6648_; 
v_reuseFailAlloc_6648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6648_, 0, v_a_6642_);
v___x_6647_ = v_reuseFailAlloc_6648_;
goto v_reusejp_6646_;
}
v_reusejp_6646_:
{
return v___x_6647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1___boxed(lean_object* v_cfg_6650_, lean_object* v_ws_6651_, lean_object* v_plants_6652_, lean_object* v_start_6653_, lean_object* v_monitor_6654_, lean_object* v_presence_6655_, lean_object* v_stats_6656_, lean_object* v_first_x3f_6657_, lean_object* v___y_6658_){
_start:
{
lean_object* v_res_6659_; 
v_res_6659_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6650_, v_ws_6651_, v_plants_6652_, v_start_6653_, v_monitor_6654_, v_presence_6655_, v_stats_6656_, v_first_x3f_6657_);
return v_res_6659_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0(lean_object* v_x_6660_, lean_object* v_ended_6661_){
_start:
{
lean_object* v___x_6663_; lean_object* v___x_6664_; 
v___x_6663_ = lean_box(0);
v___x_6664_ = lean_io_promise_resolve(v___x_6663_, v_ended_6661_);
return v___x_6664_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0___boxed(lean_object* v_x_6665_, lean_object* v_ended_6666_, lean_object* v___y_6667_){
_start:
{
lean_object* v_res_6668_; 
v_res_6668_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0(v_x_6665_, v_ended_6666_);
lean_dec(v_ended_6666_);
lean_dec_ref(v_x_6665_);
return v_res_6668_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1(void){
_start:
{
lean_object* v___x_6670_; lean_object* v___x_6671_; lean_object* v___x_6672_; 
v___x_6670_ = lean_unsigned_to_nat(32u);
v___x_6671_ = lean_mk_empty_array_with_capacity(v___x_6670_);
v___x_6672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6672_, 0, v___x_6671_);
return v___x_6672_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2(void){
_start:
{
size_t v___x_6673_; lean_object* v___x_6674_; lean_object* v___x_6675_; lean_object* v___x_6676_; lean_object* v___x_6677_; lean_object* v___x_6678_; 
v___x_6673_ = ((size_t)5ULL);
v___x_6674_ = lean_unsigned_to_nat(0u);
v___x_6675_ = lean_unsigned_to_nat(32u);
v___x_6676_ = lean_mk_empty_array_with_capacity(v___x_6675_);
v___x_6677_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1);
v___x_6678_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_6678_, 0, v___x_6677_);
lean_ctor_set(v___x_6678_, 1, v___x_6676_);
lean_ctor_set(v___x_6678_, 2, v___x_6674_);
lean_ctor_set(v___x_6678_, 3, v___x_6674_);
lean_ctor_set_usize(v___x_6678_, 4, v___x_6673_);
return v___x_6678_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4(void){
_start:
{
lean_object* v___x_6681_; lean_object* v___x_6682_; 
v___x_6681_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_6682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6682_, 0, v___x_6681_);
return v___x_6682_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(lean_object* v_ws_6686_, lean_object* v_plants_6687_, lean_object* v_cfg_6688_, lean_object* v_start_6689_, lean_object* v_monitor_6690_){
_start:
{
lean_object* v_toLogConfig_6695_; uint8_t v_noBuild_6696_; uint8_t v_forgetContext_6697_; uint8_t v_heldReader_6698_; lean_object* v_fst_6700_; lean_object* v_snd_6701_; uint8_t v_failLv_6720_; uint8_t v_outLv_6721_; uint8_t v_ansiMode_6722_; lean_object* v_out_6723_; lean_object* v___f_6724_; uint8_t v___y_6726_; lean_object* v___y_6727_; uint8_t v___y_6728_; uint8_t v___y_6790_; uint8_t v___y_6791_; lean_object* v___y_6792_; lean_object* v___y_6793_; uint8_t v___y_6794_; uint8_t v___y_6805_; lean_object* v___y_6806_; lean_object* v___y_6807_; uint8_t v___y_6808_; uint8_t v___y_6811_; lean_object* v___y_6812_; uint8_t v___y_6813_; uint8_t v___y_6830_; uint8_t v___x_6837_; uint8_t v___x_6838_; 
v_toLogConfig_6695_ = lean_ctor_get(v_cfg_6688_, 0);
v_noBuild_6696_ = lean_ctor_get_uint8(v_cfg_6688_, sizeof(void*)*6 + 2);
v_forgetContext_6697_ = lean_ctor_get_uint8(v_cfg_6688_, sizeof(void*)*6 + 7);
v_heldReader_6698_ = lean_ctor_get_uint8(v_cfg_6688_, sizeof(void*)*6 + 8);
v_failLv_6720_ = lean_ctor_get_uint8(v_toLogConfig_6695_, sizeof(void*)*1);
v_outLv_6721_ = lean_ctor_get_uint8(v_toLogConfig_6695_, sizeof(void*)*1 + 1);
v_ansiMode_6722_ = lean_ctor_get_uint8(v_toLogConfig_6695_, sizeof(void*)*1 + 2);
v_out_6723_ = lean_ctor_get(v_toLogConfig_6695_, 0);
v___f_6724_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_6837_ = 1;
v___x_6838_ = l_Lake_instOrdLogLevel_ord(v_outLv_6721_, v___x_6837_);
if (v___x_6838_ == 2)
{
uint8_t v___x_6839_; 
v___x_6839_ = 0;
v___y_6830_ = v___x_6839_;
goto v___jp_6829_;
}
else
{
uint8_t v___x_6840_; 
v___x_6840_ = 1;
v___y_6830_ = v___x_6840_;
goto v___jp_6829_;
}
v___jp_6692_:
{
lean_object* v___x_6693_; lean_object* v___x_6694_; 
v___x_6693_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1);
v___x_6694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6694_, 0, v___x_6693_);
return v___x_6694_;
}
v___jp_6699_:
{
if (v_forgetContext_6697_ == 0)
{
lean_object* v_fst_6702_; lean_object* v_snd_6703_; lean_object* v___x_6704_; 
v_fst_6702_ = lean_ctor_get(v_snd_6701_, 0);
lean_inc(v_fst_6702_);
v_snd_6703_ = lean_ctor_get(v_snd_6701_, 1);
lean_inc(v_snd_6703_);
lean_dec_ref(v_snd_6701_);
v___x_6704_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6688_, v_fst_6700_, v_fst_6702_, v_snd_6703_);
return v___x_6704_;
}
else
{
lean_object* v_fst_6705_; lean_object* v_snd_6706_; lean_object* v___x_6707_; lean_object* v___x_6708_; 
v_fst_6705_ = lean_ctor_get(v_snd_6701_, 0);
lean_inc(v_fst_6705_);
v_snd_6706_ = lean_ctor_get(v_snd_6701_, 1);
lean_inc(v_snd_6706_);
lean_dec_ref(v_snd_6701_);
lean_inc_ref(v_fst_6700_);
v___x_6707_ = lean_runtime_forget(v_fst_6700_);
v___x_6708_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6688_, v_fst_6700_, v_fst_6705_, v_snd_6706_);
return v___x_6708_;
}
}
v___jp_6709_:
{
if (v_noBuild_6696_ == 0)
{
goto v___jp_6692_;
}
else
{
uint8_t v___x_6710_; lean_object* v___x_6711_; 
v___x_6710_ = 3;
v___x_6711_ = l_Lake_exitProcess___redArg(v___x_6710_);
if (lean_obj_tag(v___x_6711_) == 0)
{
lean_dec_ref_known(v___x_6711_, 1);
goto v___jp_6692_;
}
else
{
lean_object* v_a_6712_; lean_object* v___x_6714_; uint8_t v_isShared_6715_; uint8_t v_isSharedCheck_6719_; 
v_a_6712_ = lean_ctor_get(v___x_6711_, 0);
v_isSharedCheck_6719_ = !lean_is_exclusive(v___x_6711_);
if (v_isSharedCheck_6719_ == 0)
{
v___x_6714_ = v___x_6711_;
v_isShared_6715_ = v_isSharedCheck_6719_;
goto v_resetjp_6713_;
}
else
{
lean_inc(v_a_6712_);
lean_dec(v___x_6711_);
v___x_6714_ = lean_box(0);
v_isShared_6715_ = v_isSharedCheck_6719_;
goto v_resetjp_6713_;
}
v_resetjp_6713_:
{
lean_object* v___x_6717_; 
if (v_isShared_6715_ == 0)
{
v___x_6717_ = v___x_6714_;
goto v_reusejp_6716_;
}
else
{
lean_object* v_reuseFailAlloc_6718_; 
v_reuseFailAlloc_6718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6718_, 0, v_a_6712_);
v___x_6717_ = v_reuseFailAlloc_6718_;
goto v_reusejp_6716_;
}
v_reusejp_6716_:
{
return v___x_6717_;
}
}
}
}
}
v___jp_6725_:
{
if (v___y_6728_ == 0)
{
if (lean_obj_tag(v___y_6727_) == 0)
{
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_cfg_6688_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
goto v___jp_6709_;
}
else
{
lean_object* v___x_6730_; uint8_t v_isShared_6731_; uint8_t v_isSharedCheck_6787_; 
v_isSharedCheck_6787_ = !lean_is_exclusive(v___y_6727_);
if (v_isSharedCheck_6787_ == 0)
{
lean_object* v_unused_6788_; 
v_unused_6788_ = lean_ctor_get(v___y_6727_, 0);
lean_dec(v_unused_6788_);
v___x_6730_ = v___y_6727_;
v_isShared_6731_ = v_isSharedCheck_6787_;
goto v_resetjp_6729_;
}
else
{
lean_dec(v___y_6727_);
v___x_6730_ = lean_box(0);
v_isShared_6731_ = v_isSharedCheck_6787_;
goto v_resetjp_6729_;
}
v_resetjp_6729_:
{
lean_object* v___x_6732_; lean_object* v___x_6733_; lean_object* v___x_6734_; lean_object* v___x_6735_; lean_object* v___x_6736_; lean_object* v___x_6737_; lean_object* v___x_6738_; lean_object* v___x_6739_; lean_object* v___x_6740_; lean_object* v___x_6741_; 
v___x_6732_ = lean_box(0);
v___x_6733_ = lean_unsigned_to_nat(0u);
v___x_6734_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v___x_6735_ = lean_unsigned_to_nat(256u);
v___x_6736_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_6737_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_6738_ = lean_box(0);
v___x_6739_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_6739_, 0, v___x_6732_);
lean_ctor_set(v___x_6739_, 1, v___x_6734_);
lean_ctor_set(v___x_6739_, 2, v___x_6735_);
lean_ctor_set(v___x_6739_, 3, v___f_6724_);
lean_ctor_set(v___x_6739_, 4, v___x_6733_);
lean_ctor_set(v___x_6739_, 5, v___x_6736_);
lean_ctor_set(v___x_6739_, 6, v___x_6737_);
lean_ctor_set(v___x_6739_, 7, v___x_6737_);
lean_ctor_set(v___x_6739_, 8, v___x_6738_);
lean_ctor_set(v___x_6739_, 9, v___x_6736_);
lean_ctor_set(v___x_6739_, 10, v___x_6738_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11, v___y_6726_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11 + 1, v___y_6726_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11 + 2, v___y_6726_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11 + 3, v___y_6726_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11 + 4, v___y_6726_);
lean_ctor_set_uint8(v___x_6739_, sizeof(void*)*11 + 5, v___y_6726_);
v___x_6740_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
lean_inc_ref(v_monitor_6690_);
lean_inc_ref(v_start_6689_);
lean_inc_ref(v_plants_6687_);
lean_inc_ref(v_ws_6686_);
lean_inc_ref(v_cfg_6688_);
v___x_6741_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6688_, v_ws_6686_, v_plants_6687_, v_start_6689_, v_monitor_6690_, v___x_6739_, v___x_6740_, v___x_6738_);
if (lean_obj_tag(v___x_6741_) == 0)
{
lean_object* v_a_6742_; lean_object* v_fst_6743_; lean_object* v_snd_6744_; lean_object* v_presence_6745_; lean_object* v_usage_6746_; lean_object* v___x_6747_; lean_object* v___x_6748_; uint8_t v___x_6749_; 
v_a_6742_ = lean_ctor_get(v___x_6741_, 0);
lean_inc(v_a_6742_);
lean_dec_ref_known(v___x_6741_, 1);
v_fst_6743_ = lean_ctor_get(v_a_6742_, 0);
lean_inc(v_fst_6743_);
v_snd_6744_ = lean_ctor_get(v_a_6742_, 1);
lean_inc(v_snd_6744_);
lean_dec(v_a_6742_);
v_presence_6745_ = lean_ctor_get(v_fst_6743_, 11);
v_usage_6746_ = lean_ctor_get(v_fst_6743_, 18);
lean_inc_ref(v_presence_6745_);
v___x_6747_ = l_Lake_settleHeldKeeps(v_presence_6745_);
v___x_6748_ = lean_array_get_size(v___x_6747_);
v___x_6749_ = lean_nat_dec_eq(v___x_6748_, v___x_6733_);
if (v___x_6749_ == 0)
{
uint8_t v___x_6750_; 
lean_inc(v_fst_6743_);
v___x_6750_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(v_fst_6743_);
if (v___x_6750_ == 0)
{
lean_object* v_fst_6751_; lean_object* v___x_6752_; 
lean_inc_ref(v_usage_6746_);
v_fst_6751_ = lean_ctor_get(v_snd_6744_, 0);
lean_inc(v_fst_6751_);
lean_dec(v_snd_6744_);
v___x_6752_ = l___private_Lake_Build_Run_0__Lake_discardPass(v_fst_6743_, v_fst_6751_, v___x_6747_);
if (lean_obj_tag(v___x_6752_) == 0)
{
lean_object* v_a_6753_; lean_object* v_fst_6754_; lean_object* v_snd_6755_; lean_object* v___x_6757_; 
v_a_6753_ = lean_ctor_get(v___x_6752_, 0);
lean_inc(v_a_6753_);
lean_dec_ref_known(v___x_6752_, 1);
v_fst_6754_ = lean_ctor_get(v_a_6753_, 0);
lean_inc(v_fst_6754_);
v_snd_6755_ = lean_ctor_get(v_a_6753_, 1);
lean_inc(v_snd_6755_);
lean_dec(v_a_6753_);
if (v_isShared_6731_ == 0)
{
lean_ctor_set(v___x_6730_, 0, v_usage_6746_);
v___x_6757_ = v___x_6730_;
goto v_reusejp_6756_;
}
else
{
lean_object* v_reuseFailAlloc_6770_; 
v_reuseFailAlloc_6770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6770_, 0, v_usage_6746_);
v___x_6757_ = v_reuseFailAlloc_6770_;
goto v_reusejp_6756_;
}
v_reusejp_6756_:
{
lean_object* v___x_6758_; 
lean_inc_ref(v_cfg_6688_);
v___x_6758_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6688_, v_ws_6686_, v_plants_6687_, v_start_6689_, v_monitor_6690_, v_fst_6754_, v_snd_6755_, v___x_6757_);
if (lean_obj_tag(v___x_6758_) == 0)
{
lean_object* v_a_6759_; lean_object* v_fst_6760_; lean_object* v_snd_6761_; 
v_a_6759_ = lean_ctor_get(v___x_6758_, 0);
lean_inc(v_a_6759_);
lean_dec_ref_known(v___x_6758_, 1);
v_fst_6760_ = lean_ctor_get(v_a_6759_, 0);
lean_inc(v_fst_6760_);
v_snd_6761_ = lean_ctor_get(v_a_6759_, 1);
lean_inc(v_snd_6761_);
lean_dec(v_a_6759_);
v_fst_6700_ = v_fst_6760_;
v_snd_6701_ = v_snd_6761_;
goto v___jp_6699_;
}
else
{
lean_object* v_a_6762_; lean_object* v___x_6764_; uint8_t v_isShared_6765_; uint8_t v_isSharedCheck_6769_; 
lean_dec_ref(v_cfg_6688_);
v_a_6762_ = lean_ctor_get(v___x_6758_, 0);
v_isSharedCheck_6769_ = !lean_is_exclusive(v___x_6758_);
if (v_isSharedCheck_6769_ == 0)
{
v___x_6764_ = v___x_6758_;
v_isShared_6765_ = v_isSharedCheck_6769_;
goto v_resetjp_6763_;
}
else
{
lean_inc(v_a_6762_);
lean_dec(v___x_6758_);
v___x_6764_ = lean_box(0);
v_isShared_6765_ = v_isSharedCheck_6769_;
goto v_resetjp_6763_;
}
v_resetjp_6763_:
{
lean_object* v___x_6767_; 
if (v_isShared_6765_ == 0)
{
v___x_6767_ = v___x_6764_;
goto v_reusejp_6766_;
}
else
{
lean_object* v_reuseFailAlloc_6768_; 
v_reuseFailAlloc_6768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6768_, 0, v_a_6762_);
v___x_6767_ = v_reuseFailAlloc_6768_;
goto v_reusejp_6766_;
}
v_reusejp_6766_:
{
return v___x_6767_;
}
}
}
}
}
else
{
lean_object* v_a_6771_; lean_object* v___x_6773_; uint8_t v_isShared_6774_; uint8_t v_isSharedCheck_6778_; 
lean_dec_ref(v_usage_6746_);
lean_del_object(v___x_6730_);
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_cfg_6688_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
v_a_6771_ = lean_ctor_get(v___x_6752_, 0);
v_isSharedCheck_6778_ = !lean_is_exclusive(v___x_6752_);
if (v_isSharedCheck_6778_ == 0)
{
v___x_6773_ = v___x_6752_;
v_isShared_6774_ = v_isSharedCheck_6778_;
goto v_resetjp_6772_;
}
else
{
lean_inc(v_a_6771_);
lean_dec(v___x_6752_);
v___x_6773_ = lean_box(0);
v_isShared_6774_ = v_isSharedCheck_6778_;
goto v_resetjp_6772_;
}
v_resetjp_6772_:
{
lean_object* v___x_6776_; 
if (v_isShared_6774_ == 0)
{
v___x_6776_ = v___x_6773_;
goto v_reusejp_6775_;
}
else
{
lean_object* v_reuseFailAlloc_6777_; 
v_reuseFailAlloc_6777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6777_, 0, v_a_6771_);
v___x_6776_ = v_reuseFailAlloc_6777_;
goto v_reusejp_6775_;
}
v_reusejp_6775_:
{
return v___x_6776_;
}
}
}
}
else
{
lean_dec_ref(v___x_6747_);
lean_del_object(v___x_6730_);
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
v_fst_6700_ = v_fst_6743_;
v_snd_6701_ = v_snd_6744_;
goto v___jp_6699_;
}
}
else
{
lean_dec_ref(v___x_6747_);
lean_del_object(v___x_6730_);
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
v_fst_6700_ = v_fst_6743_;
v_snd_6701_ = v_snd_6744_;
goto v___jp_6699_;
}
}
else
{
lean_object* v_a_6779_; lean_object* v___x_6781_; uint8_t v_isShared_6782_; uint8_t v_isSharedCheck_6786_; 
lean_del_object(v___x_6730_);
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_cfg_6688_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
v_a_6779_ = lean_ctor_get(v___x_6741_, 0);
v_isSharedCheck_6786_ = !lean_is_exclusive(v___x_6741_);
if (v_isSharedCheck_6786_ == 0)
{
v___x_6781_ = v___x_6741_;
v_isShared_6782_ = v_isSharedCheck_6786_;
goto v_resetjp_6780_;
}
else
{
lean_inc(v_a_6779_);
lean_dec(v___x_6741_);
v___x_6781_ = lean_box(0);
v_isShared_6782_ = v_isSharedCheck_6786_;
goto v_resetjp_6780_;
}
v_resetjp_6780_:
{
lean_object* v___x_6784_; 
if (v_isShared_6782_ == 0)
{
v___x_6784_ = v___x_6781_;
goto v_reusejp_6783_;
}
else
{
lean_object* v_reuseFailAlloc_6785_; 
v_reuseFailAlloc_6785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6785_, 0, v_a_6779_);
v___x_6784_ = v_reuseFailAlloc_6785_;
goto v_reusejp_6783_;
}
v_reusejp_6783_:
{
return v___x_6784_;
}
}
}
}
}
}
else
{
lean_dec(v___y_6727_);
lean_dec_ref(v_monitor_6690_);
lean_dec_ref(v_start_6689_);
lean_dec_ref(v_cfg_6688_);
lean_dec_ref(v_plants_6687_);
lean_dec_ref(v_ws_6686_);
goto v___jp_6709_;
}
}
v___jp_6789_:
{
lean_object* v___x_6795_; uint8_t v___x_6796_; lean_object* v___x_6797_; lean_object* v___x_6798_; uint8_t v___x_6799_; 
v___x_6795_ = l_Lake_OutStream_get(v_out_6723_);
lean_inc_ref(v___x_6795_);
v___x_6796_ = l_Lake_AnsiMode_isEnabled(v___x_6795_, v_ansiMode_6722_);
v___x_6797_ = lean_unsigned_to_nat(0u);
v___x_6798_ = lean_array_get_size(v___y_6793_);
v___x_6799_ = lean_nat_dec_lt(v___x_6797_, v___x_6798_);
if (v___x_6799_ == 0)
{
lean_dec_ref(v___x_6795_);
lean_dec_ref(v___y_6793_);
v___y_6726_ = v___y_6790_;
v___y_6727_ = v___y_6792_;
v___y_6728_ = v___y_6791_;
goto v___jp_6725_;
}
else
{
lean_object* v___x_6800_; size_t v___x_6801_; size_t v___x_6802_; lean_object* v___x_6803_; 
v___x_6800_ = lean_box(0);
v___x_6801_ = ((size_t)0ULL);
v___x_6802_ = lean_usize_of_nat(v___x_6798_);
v___x_6803_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_6795_, v___y_6794_, v___x_6796_, v___y_6793_, v___x_6801_, v___x_6802_, v___x_6800_);
lean_dec_ref(v___y_6793_);
v___y_6726_ = v___y_6790_;
v___y_6727_ = v___y_6792_;
v___y_6728_ = v___y_6791_;
goto v___jp_6725_;
}
}
v___jp_6804_:
{
uint8_t v___x_6809_; 
v___x_6809_ = 0;
v___y_6790_ = v___y_6805_;
v___y_6791_ = v___y_6808_;
v___y_6792_ = v___y_6806_;
v___y_6793_ = v___y_6807_;
v___y_6794_ = v___x_6809_;
goto v___jp_6789_;
}
v___jp_6810_:
{
lean_object* v___x_6814_; lean_object* v___x_6815_; lean_object* v___x_6816_; 
v___x_6814_ = lean_unsigned_to_nat(0u);
v___x_6815_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_6816_ = l_Lake_settleCutUnpacks(v___y_6812_, v___y_6813_, v___x_6815_);
lean_dec_ref(v___y_6812_);
if (lean_obj_tag(v___x_6816_) == 0)
{
lean_object* v_a_6817_; lean_object* v_a_6818_; lean_object* v___x_6819_; lean_object* v___x_6820_; uint8_t v___x_6821_; 
v_a_6817_ = lean_ctor_get(v___x_6816_, 0);
lean_inc(v_a_6817_);
v_a_6818_ = lean_ctor_get(v___x_6816_, 1);
lean_inc(v_a_6818_);
lean_dec_ref_known(v___x_6816_, 2);
v___x_6819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6819_, 0, v_a_6817_);
v___x_6820_ = lean_array_get_size(v_a_6818_);
v___x_6821_ = lean_nat_dec_eq(v___x_6820_, v___x_6814_);
if (v___x_6821_ == 0)
{
uint8_t v___x_6822_; uint8_t v___x_6823_; 
v___x_6822_ = l_Lake_Log_maxLv(v_a_6818_);
v___x_6823_ = l_Lake_instOrdLogLevel_ord(v_failLv_6720_, v___x_6822_);
if (v___x_6823_ == 2)
{
v___y_6790_ = v___y_6811_;
v___y_6791_ = v___x_6821_;
v___y_6792_ = v___x_6819_;
v___y_6793_ = v_a_6818_;
v___y_6794_ = v_outLv_6721_;
goto v___jp_6789_;
}
else
{
uint8_t v___x_6824_; 
v___x_6824_ = 1;
v___y_6805_ = v___y_6811_;
v___y_6806_ = v___x_6819_;
v___y_6807_ = v_a_6818_;
v___y_6808_ = v___x_6824_;
goto v___jp_6804_;
}
}
else
{
uint8_t v___x_6825_; 
v___x_6825_ = 0;
v___y_6790_ = v___y_6811_;
v___y_6791_ = v___x_6825_;
v___y_6792_ = v___x_6819_;
v___y_6793_ = v_a_6818_;
v___y_6794_ = v_outLv_6721_;
goto v___jp_6789_;
}
}
else
{
lean_object* v_a_6826_; lean_object* v___x_6827_; uint8_t v___x_6828_; 
v_a_6826_ = lean_ctor_get(v___x_6816_, 1);
lean_inc(v_a_6826_);
lean_dec_ref_known(v___x_6816_, 2);
v___x_6827_ = lean_box(0);
v___x_6828_ = 1;
v___y_6805_ = v___y_6811_;
v___y_6806_ = v___x_6827_;
v___y_6807_ = v_a_6826_;
v___y_6808_ = v___x_6828_;
goto v___jp_6804_;
}
}
v___jp_6829_:
{
uint8_t v___x_6831_; lean_object* v___x_6832_; 
v___x_6831_ = 0;
v___x_6832_ = l_Lake_setMonitorOutput(v___y_6830_, v___x_6831_);
if (v_noBuild_6696_ == 0)
{
if (v_heldReader_6698_ == 0)
{
lean_object* v_packages_6833_; uint8_t v___x_6834_; 
v_packages_6833_ = lean_ctor_get(v_ws_6686_, 4);
v___x_6834_ = 1;
lean_inc_ref(v_packages_6833_);
v___y_6811_ = v___x_6831_;
v___y_6812_ = v_packages_6833_;
v___y_6813_ = v___x_6834_;
goto v___jp_6810_;
}
else
{
lean_object* v_packages_6835_; 
v_packages_6835_ = lean_ctor_get(v_ws_6686_, 4);
lean_inc_ref(v_packages_6835_);
v___y_6811_ = v___x_6831_;
v___y_6812_ = v_packages_6835_;
v___y_6813_ = v___x_6831_;
goto v___jp_6810_;
}
}
else
{
lean_object* v_packages_6836_; 
v_packages_6836_ = lean_ctor_get(v_ws_6686_, 4);
lean_inc_ref(v_packages_6836_);
v___y_6811_ = v___x_6831_;
v___y_6812_ = v_packages_6836_;
v___y_6813_ = v___x_6831_;
goto v___jp_6810_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___boxed(lean_object* v_ws_6841_, lean_object* v_plants_6842_, lean_object* v_cfg_6843_, lean_object* v_start_6844_, lean_object* v_monitor_6845_, lean_object* v_a_6846_){
_start:
{
lean_object* v_res_6847_; 
v_res_6847_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6841_, v_plants_6842_, v_cfg_6843_, v_start_6844_, v_monitor_6845_);
return v_res_6847_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses(lean_object* v_00_u03b2_6848_, lean_object* v_00_u03b1_6849_, lean_object* v_ws_6850_, lean_object* v_plants_6851_, lean_object* v_cfg_6852_, lean_object* v_start_6853_, lean_object* v_monitor_6854_){
_start:
{
lean_object* v___x_6856_; 
v___x_6856_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6850_, v_plants_6851_, v_cfg_6852_, v_start_6853_, v_monitor_6854_);
return v___x_6856_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___boxed(lean_object* v_00_u03b2_6857_, lean_object* v_00_u03b1_6858_, lean_object* v_ws_6859_, lean_object* v_plants_6860_, lean_object* v_cfg_6861_, lean_object* v_start_6862_, lean_object* v_monitor_6863_, lean_object* v_a_6864_){
_start:
{
lean_object* v_res_6865_; 
v_res_6865_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses(v_00_u03b2_6857_, v_00_u03b1_6858_, v_ws_6859_, v_plants_6860_, v_cfg_6861_, v_start_6862_, v_monitor_6863_);
return v_res_6865_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0(lean_object* v_build_6866_, lean_object* v_caption_6867_, lean_object* v_bctx_6868_){
_start:
{
lean_object* v___x_6870_; 
v___x_6870_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_6868_, v_build_6866_, v_caption_6867_);
return v___x_6870_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0___boxed(lean_object* v_build_6871_, lean_object* v_caption_6872_, lean_object* v_bctx_6873_, lean_object* v___y_6874_){
_start:
{
lean_object* v_res_6875_; 
v_res_6875_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0(v_build_6871_, v_caption_6872_, v_bctx_6873_);
return v_res_6875_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg(lean_object* v_ws_6877_, lean_object* v_build_6878_, lean_object* v_cfg_6879_, lean_object* v_caption_6880_){
_start:
{
lean_object* v___f_6882_; lean_object* v___x_6883_; 
v___f_6882_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_6882_, 0, v_build_6878_);
lean_closure_set(v___f_6882_, 1, v_caption_6880_);
v___x_6883_ = l_Lake_Workspace_readPlants(v_ws_6877_);
if (lean_obj_tag(v___x_6883_) == 0)
{
lean_object* v_a_6884_; lean_object* v___x_6885_; lean_object* v___x_6886_; 
v_a_6884_ = lean_ctor_get(v___x_6883_, 0);
lean_inc(v_a_6884_);
lean_dec_ref_known(v___x_6883_, 1);
v___x_6885_ = ((lean_object*)(l_Lake_Workspace_runFetchMWithLockHeld___redArg___closed__0));
v___x_6886_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6877_, v_a_6884_, v_cfg_6879_, v___f_6882_, v___x_6885_);
return v___x_6886_;
}
else
{
lean_object* v_a_6887_; lean_object* v___x_6889_; uint8_t v_isShared_6890_; uint8_t v_isSharedCheck_6894_; 
lean_dec_ref(v___f_6882_);
lean_dec_ref(v_cfg_6879_);
lean_dec_ref(v_ws_6877_);
v_a_6887_ = lean_ctor_get(v___x_6883_, 0);
v_isSharedCheck_6894_ = !lean_is_exclusive(v___x_6883_);
if (v_isSharedCheck_6894_ == 0)
{
v___x_6889_ = v___x_6883_;
v_isShared_6890_ = v_isSharedCheck_6894_;
goto v_resetjp_6888_;
}
else
{
lean_inc(v_a_6887_);
lean_dec(v___x_6883_);
v___x_6889_ = lean_box(0);
v_isShared_6890_ = v_isSharedCheck_6894_;
goto v_resetjp_6888_;
}
v_resetjp_6888_:
{
lean_object* v___x_6892_; 
if (v_isShared_6890_ == 0)
{
v___x_6892_ = v___x_6889_;
goto v_reusejp_6891_;
}
else
{
lean_object* v_reuseFailAlloc_6893_; 
v_reuseFailAlloc_6893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6893_, 0, v_a_6887_);
v___x_6892_ = v_reuseFailAlloc_6893_;
goto v_reusejp_6891_;
}
v_reusejp_6891_:
{
return v___x_6892_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___boxed(lean_object* v_ws_6895_, lean_object* v_build_6896_, lean_object* v_cfg_6897_, lean_object* v_caption_6898_, lean_object* v_a_6899_){
_start:
{
lean_object* v_res_6900_; 
v_res_6900_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg(v_ws_6895_, v_build_6896_, v_cfg_6897_, v_caption_6898_);
return v_res_6900_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld(lean_object* v_00_u03b1_6901_, lean_object* v_ws_6902_, lean_object* v_build_6903_, lean_object* v_cfg_6904_, lean_object* v_caption_6905_){
_start:
{
lean_object* v___x_6907_; 
v___x_6907_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg(v_ws_6902_, v_build_6903_, v_cfg_6904_, v_caption_6905_);
return v___x_6907_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___boxed(lean_object* v_00_u03b1_6908_, lean_object* v_ws_6909_, lean_object* v_build_6910_, lean_object* v_cfg_6911_, lean_object* v_caption_6912_, lean_object* v_a_6913_){
_start:
{
lean_object* v_res_6914_; 
v_res_6914_ = l_Lake_Workspace_runFetchMWithLockHeld(v_00_u03b1_6908_, v_ws_6909_, v_build_6910_, v_cfg_6911_, v_caption_6912_);
return v_res_6914_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg(lean_object* v_ws_6915_, lean_object* v_build_6916_, lean_object* v_cfg_6917_, lean_object* v_caption_6918_){
_start:
{
lean_object* v___x_6920_; 
v___x_6920_ = l_Lake_Workspace_readPlants(v_ws_6915_);
if (lean_obj_tag(v___x_6920_) == 0)
{
lean_object* v___x_6921_; lean_object* v___x_6922_; 
lean_dec_ref_known(v___x_6920_, 1);
lean_inc_ref(v_ws_6915_);
v___x_6921_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___boxed), 6, 5);
lean_closure_set(v___x_6921_, 0, lean_box(0));
lean_closure_set(v___x_6921_, 1, v_ws_6915_);
lean_closure_set(v___x_6921_, 2, v_build_6916_);
lean_closure_set(v___x_6921_, 3, v_cfg_6917_);
lean_closure_set(v___x_6921_, 4, v_caption_6918_);
v___x_6922_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6915_, v___x_6921_);
lean_dec_ref(v_ws_6915_);
return v___x_6922_;
}
else
{
lean_object* v_a_6923_; lean_object* v___x_6925_; uint8_t v_isShared_6926_; uint8_t v_isSharedCheck_6930_; 
lean_dec_ref(v_caption_6918_);
lean_dec_ref(v_cfg_6917_);
lean_dec_ref(v_build_6916_);
lean_dec_ref(v_ws_6915_);
v_a_6923_ = lean_ctor_get(v___x_6920_, 0);
v_isSharedCheck_6930_ = !lean_is_exclusive(v___x_6920_);
if (v_isSharedCheck_6930_ == 0)
{
v___x_6925_ = v___x_6920_;
v_isShared_6926_ = v_isSharedCheck_6930_;
goto v_resetjp_6924_;
}
else
{
lean_inc(v_a_6923_);
lean_dec(v___x_6920_);
v___x_6925_ = lean_box(0);
v_isShared_6926_ = v_isSharedCheck_6930_;
goto v_resetjp_6924_;
}
v_resetjp_6924_:
{
lean_object* v___x_6928_; 
if (v_isShared_6926_ == 0)
{
v___x_6928_ = v___x_6925_;
goto v_reusejp_6927_;
}
else
{
lean_object* v_reuseFailAlloc_6929_; 
v_reuseFailAlloc_6929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6929_, 0, v_a_6923_);
v___x_6928_ = v_reuseFailAlloc_6929_;
goto v_reusejp_6927_;
}
v_reusejp_6927_:
{
return v___x_6928_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg___boxed(lean_object* v_ws_6931_, lean_object* v_build_6932_, lean_object* v_cfg_6933_, lean_object* v_caption_6934_, lean_object* v_a_6935_){
_start:
{
lean_object* v_res_6936_; 
v_res_6936_ = l_Lake_Workspace_runFetchM___redArg(v_ws_6931_, v_build_6932_, v_cfg_6933_, v_caption_6934_);
return v_res_6936_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM(lean_object* v_00_u03b1_6937_, lean_object* v_ws_6938_, lean_object* v_build_6939_, lean_object* v_cfg_6940_, lean_object* v_caption_6941_){
_start:
{
lean_object* v___x_6943_; 
v___x_6943_ = l_Lake_Workspace_readPlants(v_ws_6938_);
if (lean_obj_tag(v___x_6943_) == 0)
{
lean_object* v___x_6944_; lean_object* v___x_6945_; 
lean_dec_ref_known(v___x_6943_, 1);
lean_inc_ref(v_ws_6938_);
v___x_6944_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___boxed), 6, 5);
lean_closure_set(v___x_6944_, 0, lean_box(0));
lean_closure_set(v___x_6944_, 1, v_ws_6938_);
lean_closure_set(v___x_6944_, 2, v_build_6939_);
lean_closure_set(v___x_6944_, 3, v_cfg_6940_);
lean_closure_set(v___x_6944_, 4, v_caption_6941_);
v___x_6945_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6938_, v___x_6944_);
lean_dec_ref(v_ws_6938_);
return v___x_6945_;
}
else
{
lean_object* v_a_6946_; lean_object* v___x_6948_; uint8_t v_isShared_6949_; uint8_t v_isSharedCheck_6953_; 
lean_dec_ref(v_caption_6941_);
lean_dec_ref(v_cfg_6940_);
lean_dec_ref(v_build_6939_);
lean_dec_ref(v_ws_6938_);
v_a_6946_ = lean_ctor_get(v___x_6943_, 0);
v_isSharedCheck_6953_ = !lean_is_exclusive(v___x_6943_);
if (v_isSharedCheck_6953_ == 0)
{
v___x_6948_ = v___x_6943_;
v_isShared_6949_ = v_isSharedCheck_6953_;
goto v_resetjp_6947_;
}
else
{
lean_inc(v_a_6946_);
lean_dec(v___x_6943_);
v___x_6948_ = lean_box(0);
v_isShared_6949_ = v_isSharedCheck_6953_;
goto v_resetjp_6947_;
}
v_resetjp_6947_:
{
lean_object* v___x_6951_; 
if (v_isShared_6949_ == 0)
{
v___x_6951_ = v___x_6948_;
goto v_reusejp_6950_;
}
else
{
lean_object* v_reuseFailAlloc_6952_; 
v_reuseFailAlloc_6952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6952_, 0, v_a_6946_);
v___x_6951_ = v_reuseFailAlloc_6952_;
goto v_reusejp_6950_;
}
v_reusejp_6950_:
{
return v___x_6951_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___boxed(lean_object* v_00_u03b1_6954_, lean_object* v_ws_6955_, lean_object* v_build_6956_, lean_object* v_cfg_6957_, lean_object* v_caption_6958_, lean_object* v_a_6959_){
_start:
{
lean_object* v_res_6960_; 
v_res_6960_ = l_Lake_Workspace_runFetchM(v_00_u03b1_6954_, v_ws_6955_, v_build_6956_, v_cfg_6957_, v_caption_6958_);
return v_res_6960_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(lean_object* v_mctx_6964_, lean_object* v_job_6965_){
_start:
{
lean_object* v___x_6967_; lean_object* v_out_6968_; 
v___x_6967_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_mctx_6964_, v_job_6965_);
v_out_6968_ = lean_ctor_get(v___x_6967_, 1);
lean_inc_ref(v_out_6968_);
if (lean_obj_tag(v_out_6968_) == 0)
{
lean_object* v_toMonitorResult_6969_; lean_object* v___x_6971_; uint8_t v_isShared_6972_; uint8_t v_isSharedCheck_6984_; 
v_toMonitorResult_6969_ = lean_ctor_get(v___x_6967_, 0);
v_isSharedCheck_6984_ = !lean_is_exclusive(v___x_6967_);
if (v_isSharedCheck_6984_ == 0)
{
lean_object* v_unused_6985_; 
v_unused_6985_ = lean_ctor_get(v___x_6967_, 1);
lean_dec(v_unused_6985_);
v___x_6971_ = v___x_6967_;
v_isShared_6972_ = v_isSharedCheck_6984_;
goto v_resetjp_6970_;
}
else
{
lean_inc(v_toMonitorResult_6969_);
lean_dec(v___x_6967_);
v___x_6971_ = lean_box(0);
v_isShared_6972_ = v_isSharedCheck_6984_;
goto v_resetjp_6970_;
}
v_resetjp_6970_:
{
lean_object* v_a_6973_; lean_object* v___x_6975_; uint8_t v_isShared_6976_; uint8_t v_isSharedCheck_6983_; 
v_a_6973_ = lean_ctor_get(v_out_6968_, 0);
v_isSharedCheck_6983_ = !lean_is_exclusive(v_out_6968_);
if (v_isSharedCheck_6983_ == 0)
{
v___x_6975_ = v_out_6968_;
v_isShared_6976_ = v_isSharedCheck_6983_;
goto v_resetjp_6974_;
}
else
{
lean_inc(v_a_6973_);
lean_dec(v_out_6968_);
v___x_6975_ = lean_box(0);
v_isShared_6976_ = v_isSharedCheck_6983_;
goto v_resetjp_6974_;
}
v_resetjp_6974_:
{
lean_object* v___x_6978_; 
if (v_isShared_6976_ == 0)
{
v___x_6978_ = v___x_6975_;
goto v_reusejp_6977_;
}
else
{
lean_object* v_reuseFailAlloc_6982_; 
v_reuseFailAlloc_6982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6982_, 0, v_a_6973_);
v___x_6978_ = v_reuseFailAlloc_6982_;
goto v_reusejp_6977_;
}
v_reusejp_6977_:
{
lean_object* v___x_6980_; 
if (v_isShared_6972_ == 0)
{
lean_ctor_set(v___x_6971_, 1, v___x_6978_);
v___x_6980_ = v___x_6971_;
goto v_reusejp_6979_;
}
else
{
lean_object* v_reuseFailAlloc_6981_; 
v_reuseFailAlloc_6981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6981_, 0, v_toMonitorResult_6969_);
lean_ctor_set(v_reuseFailAlloc_6981_, 1, v___x_6978_);
v___x_6980_ = v_reuseFailAlloc_6981_;
goto v_reusejp_6979_;
}
v_reusejp_6979_:
{
return v___x_6980_;
}
}
}
}
}
else
{
lean_object* v_a_6986_; lean_object* v___x_6988_; uint8_t v_isShared_6989_; uint8_t v_isSharedCheck_7009_; 
v_a_6986_ = lean_ctor_get(v_out_6968_, 0);
v_isSharedCheck_7009_ = !lean_is_exclusive(v_out_6968_);
if (v_isSharedCheck_7009_ == 0)
{
v___x_6988_ = v_out_6968_;
v_isShared_6989_ = v_isSharedCheck_7009_;
goto v_resetjp_6987_;
}
else
{
lean_inc(v_a_6986_);
lean_dec(v_out_6968_);
v___x_6988_ = lean_box(0);
v_isShared_6989_ = v_isSharedCheck_7009_;
goto v_resetjp_6987_;
}
v_resetjp_6987_:
{
lean_object* v_toMonitorResult_6990_; lean_object* v___x_6992_; uint8_t v_isShared_6993_; uint8_t v_isSharedCheck_7007_; 
v_toMonitorResult_6990_ = lean_ctor_get(v___x_6967_, 0);
v_isSharedCheck_7007_ = !lean_is_exclusive(v___x_6967_);
if (v_isSharedCheck_7007_ == 0)
{
lean_object* v_unused_7008_; 
v_unused_7008_ = lean_ctor_get(v___x_6967_, 1);
lean_dec(v_unused_7008_);
v___x_6992_ = v___x_6967_;
v_isShared_6993_ = v_isSharedCheck_7007_;
goto v_resetjp_6991_;
}
else
{
lean_inc(v_toMonitorResult_6990_);
lean_dec(v___x_6967_);
v___x_6992_ = lean_box(0);
v_isShared_6993_ = v_isSharedCheck_7007_;
goto v_resetjp_6991_;
}
v_resetjp_6991_:
{
lean_object* v_task_6994_; lean_object* v___x_6995_; 
v_task_6994_ = lean_ctor_get(v_a_6986_, 0);
lean_inc_ref(v_task_6994_);
lean_dec(v_a_6986_);
v___x_6995_ = lean_io_wait(v_task_6994_);
if (lean_obj_tag(v___x_6995_) == 0)
{
lean_object* v_a_6996_; lean_object* v___x_6998_; 
v_a_6996_ = lean_ctor_get(v___x_6995_, 0);
lean_inc(v_a_6996_);
lean_dec_ref_known(v___x_6995_, 2);
if (v_isShared_6989_ == 0)
{
lean_ctor_set(v___x_6988_, 0, v_a_6996_);
v___x_6998_ = v___x_6988_;
goto v_reusejp_6997_;
}
else
{
lean_object* v_reuseFailAlloc_7002_; 
v_reuseFailAlloc_7002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7002_, 0, v_a_6996_);
v___x_6998_ = v_reuseFailAlloc_7002_;
goto v_reusejp_6997_;
}
v_reusejp_6997_:
{
lean_object* v___x_7000_; 
if (v_isShared_6993_ == 0)
{
lean_ctor_set(v___x_6992_, 1, v___x_6998_);
v___x_7000_ = v___x_6992_;
goto v_reusejp_6999_;
}
else
{
lean_object* v_reuseFailAlloc_7001_; 
v_reuseFailAlloc_7001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7001_, 0, v_toMonitorResult_6990_);
lean_ctor_set(v_reuseFailAlloc_7001_, 1, v___x_6998_);
v___x_7000_ = v_reuseFailAlloc_7001_;
goto v_reusejp_6999_;
}
v_reusejp_6999_:
{
return v___x_7000_;
}
}
}
else
{
lean_object* v___x_7003_; lean_object* v___x_7005_; 
lean_dec_ref_known(v___x_6995_, 2);
lean_del_object(v___x_6988_);
v___x_7003_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1));
if (v_isShared_6993_ == 0)
{
lean_ctor_set(v___x_6992_, 1, v___x_7003_);
v___x_7005_ = v___x_6992_;
goto v_reusejp_7004_;
}
else
{
lean_object* v_reuseFailAlloc_7006_; 
v_reuseFailAlloc_7006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7006_, 0, v_toMonitorResult_6990_);
lean_ctor_set(v_reuseFailAlloc_7006_, 1, v___x_7003_);
v___x_7005_ = v_reuseFailAlloc_7006_;
goto v_reusejp_7004_;
}
v_reusejp_7004_:
{
return v___x_7005_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___boxed(lean_object* v_mctx_7010_, lean_object* v_job_7011_, lean_object* v_a_7012_){
_start:
{
lean_object* v_res_7013_; 
v_res_7013_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_7010_, v_job_7011_);
lean_dec_ref(v_mctx_7010_);
return v_res_7013_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild(lean_object* v_00_u03b1_7014_, lean_object* v_mctx_7015_, lean_object* v_job_7016_){
_start:
{
lean_object* v___x_7018_; 
v___x_7018_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_7015_, v_job_7016_);
return v___x_7018_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed(lean_object* v_00_u03b1_7019_, lean_object* v_mctx_7020_, lean_object* v_job_7021_, lean_object* v_a_7022_){
_start:
{
lean_object* v_res_7023_; 
v_res_7023_ = l___private_Lake_Build_Run_0__Lake_monitorBuild(v_00_u03b1_7019_, v_mctx_7020_, v_job_7021_);
lean_dec_ref(v_mctx_7020_);
return v_res_7023_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(lean_object* v_as_7024_, size_t v_i_7025_, size_t v_stop_7026_){
_start:
{
uint8_t v___x_7028_; 
v___x_7028_ = lean_usize_dec_eq(v_i_7025_, v_stop_7026_);
if (v___x_7028_ == 0)
{
uint8_t v___x_7029_; lean_object* v___x_7030_; uint8_t v___x_7031_; 
v___x_7029_ = 1;
v___x_7030_ = lean_array_uget_borrowed(v_as_7024_, v_i_7025_);
lean_inc(v___x_7030_);
v___x_7031_ = l_Lake_Package_hasCutUnpack(v___x_7030_);
if (v___x_7031_ == 0)
{
size_t v___x_7032_; size_t v___x_7033_; 
v___x_7032_ = ((size_t)1ULL);
v___x_7033_ = lean_usize_add(v_i_7025_, v___x_7032_);
v_i_7025_ = v___x_7033_;
goto _start;
}
else
{
lean_object* v___x_7035_; lean_object* v___x_7036_; 
v___x_7035_ = lean_box(v___x_7029_);
v___x_7036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7036_, 0, v___x_7035_);
return v___x_7036_;
}
}
else
{
uint8_t v___x_7037_; lean_object* v___x_7038_; lean_object* v___x_7039_; 
v___x_7037_ = 0;
v___x_7038_ = lean_box(v___x_7037_);
v___x_7039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7039_, 0, v___x_7038_);
return v___x_7039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0___boxed(lean_object* v_as_7040_, lean_object* v_i_7041_, lean_object* v_stop_7042_, lean_object* v___y_7043_){
_start:
{
size_t v_i_boxed_7044_; size_t v_stop_boxed_7045_; lean_object* v_res_7046_; 
v_i_boxed_7044_ = lean_unbox_usize(v_i_7041_);
lean_dec(v_i_7041_);
v_stop_boxed_7045_ = lean_unbox_usize(v_stop_7042_);
lean_dec(v_stop_7042_);
v_res_7046_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_as_7040_, v_i_boxed_7044_, v_stop_boxed_7045_);
lean_dec_ref(v_as_7040_);
return v_res_7046_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg(lean_object* v_ws_7053_, lean_object* v_build_7054_){
_start:
{
lean_object* v_packages_7056_; lean_object* v___f_7057_; lean_object* v___x_7058_; uint8_t v_a_7060_; lean_object* v___x_7121_; uint8_t v___x_7122_; 
v_packages_7056_ = lean_ctor_get(v_ws_7053_, 4);
v___f_7057_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_7058_ = lean_unsigned_to_nat(0u);
v___x_7121_ = lean_array_get_size(v_packages_7056_);
v___x_7122_ = lean_nat_dec_lt(v___x_7058_, v___x_7121_);
if (v___x_7122_ == 0)
{
v_a_7060_ = v___x_7122_;
goto v___jp_7059_;
}
else
{
if (v___x_7122_ == 0)
{
v_a_7060_ = v___x_7122_;
goto v___jp_7059_;
}
else
{
size_t v___x_7123_; size_t v___x_7124_; lean_object* v___x_7125_; 
v___x_7123_ = ((size_t)0ULL);
v___x_7124_ = lean_usize_of_nat(v___x_7121_);
v___x_7125_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_packages_7056_, v___x_7123_, v___x_7124_);
if (lean_obj_tag(v___x_7125_) == 0)
{
lean_object* v_a_7126_; lean_object* v___x_7128_; uint8_t v_isShared_7129_; uint8_t v_isSharedCheck_7137_; 
v_a_7126_ = lean_ctor_get(v___x_7125_, 0);
v_isSharedCheck_7137_ = !lean_is_exclusive(v___x_7125_);
if (v_isSharedCheck_7137_ == 0)
{
v___x_7128_ = v___x_7125_;
v_isShared_7129_ = v_isSharedCheck_7137_;
goto v_resetjp_7127_;
}
else
{
lean_inc(v_a_7126_);
lean_dec(v___x_7125_);
v___x_7128_ = lean_box(0);
v_isShared_7129_ = v_isSharedCheck_7137_;
goto v_resetjp_7127_;
}
v_resetjp_7127_:
{
uint8_t v___x_7130_; 
v___x_7130_ = lean_unbox(v_a_7126_);
if (v___x_7130_ == 0)
{
uint8_t v___x_7131_; 
lean_del_object(v___x_7128_);
v___x_7131_ = lean_unbox(v_a_7126_);
lean_dec(v_a_7126_);
v_a_7060_ = v___x_7131_;
goto v___jp_7059_;
}
else
{
uint8_t v___x_7132_; lean_object* v___x_7133_; lean_object* v___x_7135_; 
lean_dec(v_a_7126_);
lean_dec_ref(v_build_7054_);
lean_dec_ref(v_ws_7053_);
v___x_7132_ = 0;
v___x_7133_ = lean_box(v___x_7132_);
if (v_isShared_7129_ == 0)
{
lean_ctor_set(v___x_7128_, 0, v___x_7133_);
v___x_7135_ = v___x_7128_;
goto v_reusejp_7134_;
}
else
{
lean_object* v_reuseFailAlloc_7136_; 
v_reuseFailAlloc_7136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7136_, 0, v___x_7133_);
v___x_7135_ = v_reuseFailAlloc_7136_;
goto v_reusejp_7134_;
}
v_reusejp_7134_:
{
return v___x_7135_;
}
}
}
}
else
{
lean_dec_ref(v_build_7054_);
lean_dec_ref(v_ws_7053_);
return v___x_7125_;
}
}
}
v___jp_7059_:
{
uint8_t v___x_7061_; lean_object* v___x_7062_; 
v___x_7061_ = 1;
v___x_7062_ = l_Lake_Workspace_readPlants(v_ws_7053_);
if (lean_obj_tag(v___x_7062_) == 0)
{
lean_object* v_a_7063_; lean_object* v___x_7065_; uint8_t v_isShared_7066_; uint8_t v_isSharedCheck_7112_; 
v_a_7063_ = lean_ctor_get(v___x_7062_, 0);
v_isSharedCheck_7112_ = !lean_is_exclusive(v___x_7062_);
if (v_isSharedCheck_7112_ == 0)
{
v___x_7065_ = v___x_7062_;
v_isShared_7066_ = v_isSharedCheck_7112_;
goto v_resetjp_7064_;
}
else
{
lean_inc(v_a_7063_);
lean_dec(v___x_7062_);
v___x_7065_ = lean_box(0);
v_isShared_7066_ = v_isSharedCheck_7112_;
goto v_resetjp_7064_;
}
v_resetjp_7064_:
{
lean_object* v___x_7067_; lean_object* v___x_7068_; lean_object* v___x_7069_; uint8_t v___x_7070_; lean_object* v___x_7071_; lean_object* v___x_7072_; lean_object* v___x_7073_; lean_object* v___x_7074_; lean_object* v___x_7075_; lean_object* v_out_7076_; uint8_t v_outLv_7077_; uint8_t v_useAnsi_7078_; lean_object* v___x_7079_; lean_object* v___x_7080_; lean_object* v___x_7081_; lean_object* v___f_7082_; lean_object* v___x_7083_; lean_object* v___x_7084_; lean_object* v___x_7085_; lean_object* v___x_7086_; lean_object* v___x_7087_; lean_object* v___x_7088_; lean_object* v___x_7089_; lean_object* v___x_7090_; lean_object* v_deferredModuleLines_7091_; uint8_t v___x_7092_; lean_object* v___x_7093_; lean_object* v___x_7094_; lean_object* v_out_7095_; 
v___x_7067_ = lean_box(0);
v___x_7068_ = lean_st_mk_ref(v___x_7067_);
v___x_7069_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__0));
v___x_7070_ = 1;
v___x_7071_ = lean_box(0);
v___x_7072_ = lean_box(1);
v___x_7073_ = lean_alloc_ctor(0, 6, 10);
lean_ctor_set(v___x_7073_, 0, v___x_7069_);
lean_ctor_set(v___x_7073_, 1, v___x_7071_);
lean_ctor_set(v___x_7073_, 2, v___x_7058_);
lean_ctor_set(v___x_7073_, 3, v___x_7072_);
lean_ctor_set(v___x_7073_, 4, v___x_7071_);
lean_ctor_set(v___x_7073_, 5, v___x_7071_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 1, v___x_7061_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 2, v___x_7061_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 3, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 4, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 5, v___x_7070_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 6, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 7, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 8, v_a_7060_);
lean_ctor_set_uint8(v___x_7073_, sizeof(void*)*6 + 9, v_a_7060_);
lean_inc(v___x_7068_);
v___x_7074_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v___x_7073_, v___x_7068_, v___x_7071_);
v___x_7075_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v_out_7076_ = lean_ctor_get(v___x_7074_, 1);
lean_inc_ref_n(v_out_7076_, 2);
v_outLv_7077_ = lean_ctor_get_uint8(v___x_7074_, sizeof(void*)*5);
v_useAnsi_7078_ = lean_ctor_get_uint8(v___x_7074_, sizeof(void*)*5 + 4);
v___x_7079_ = lean_unsigned_to_nat(256u);
v___x_7080_ = lean_box(v_outLv_7077_);
v___x_7081_ = lean_box(v_useAnsi_7078_);
v___f_7082_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_7082_, 0, v_out_7076_);
lean_closure_set(v___f_7082_, 1, v___x_7080_);
lean_closure_set(v___f_7082_, 2, v___x_7081_);
v___x_7083_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_7084_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_7085_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_7085_, 0, v___x_7067_);
lean_ctor_set(v___x_7085_, 1, v___x_7075_);
lean_ctor_set(v___x_7085_, 2, v___x_7079_);
lean_ctor_set(v___x_7085_, 3, v___f_7057_);
lean_ctor_set(v___x_7085_, 4, v___x_7058_);
lean_ctor_set(v___x_7085_, 5, v___x_7083_);
lean_ctor_set(v___x_7085_, 6, v___x_7084_);
lean_ctor_set(v___x_7085_, 7, v___x_7084_);
lean_ctor_set(v___x_7085_, 8, v___x_7071_);
lean_ctor_set(v___x_7085_, 9, v___x_7083_);
lean_ctor_set(v___x_7085_, 10, v___x_7071_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11, v_a_7060_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11 + 1, v_a_7060_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11 + 2, v_a_7060_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11 + 3, v_a_7060_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11 + 4, v_a_7060_);
lean_ctor_set_uint8(v___x_7085_, sizeof(void*)*11 + 5, v_a_7060_);
v___x_7086_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
v___x_7087_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_7053_, v_a_7063_, v___x_7073_, v___x_7068_, v___x_7071_, v___x_7071_, v___x_7085_, v___x_7086_, v___x_7071_);
v___x_7088_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
lean_inc_ref(v___x_7087_);
v___x_7089_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_7087_, v_build_7054_, v___x_7088_);
v___x_7090_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_7074_, v___x_7089_);
lean_dec_ref(v___x_7074_);
v_deferredModuleLines_7091_ = lean_ctor_get(v___x_7087_, 10);
lean_inc_ref(v_deferredModuleLines_7091_);
v___x_7092_ = l_Lake_flushModuleLines(v_deferredModuleLines_7091_, v___f_7082_);
v___x_7093_ = l_Lake_writeStamps();
v___x_7094_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_7076_, v_outLv_7077_, v_useAnsi_7078_, v___x_7087_, v___x_7071_);
v_out_7095_ = lean_ctor_get(v___x_7090_, 1);
lean_inc_ref(v_out_7095_);
lean_dec_ref(v___x_7090_);
if (lean_obj_tag(v_out_7095_) == 0)
{
lean_object* v___x_7096_; lean_object* v___x_7098_; 
lean_dec_ref_known(v_out_7095_, 1);
lean_dec(v___x_7094_);
v___x_7096_ = lean_box(v_a_7060_);
if (v_isShared_7066_ == 0)
{
lean_ctor_set(v___x_7065_, 0, v___x_7096_);
v___x_7098_ = v___x_7065_;
goto v_reusejp_7097_;
}
else
{
lean_object* v_reuseFailAlloc_7099_; 
v_reuseFailAlloc_7099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7099_, 0, v___x_7096_);
v___x_7098_ = v_reuseFailAlloc_7099_;
goto v_reusejp_7097_;
}
v_reusejp_7097_:
{
return v___x_7098_;
}
}
else
{
lean_dec_ref_known(v_out_7095_, 1);
if (v___x_7092_ == 0)
{
lean_object* v___x_7100_; lean_object* v___x_7102_; 
lean_dec(v___x_7094_);
v___x_7100_ = lean_box(v_a_7060_);
if (v_isShared_7066_ == 0)
{
lean_ctor_set(v___x_7065_, 0, v___x_7100_);
v___x_7102_ = v___x_7065_;
goto v_reusejp_7101_;
}
else
{
lean_object* v_reuseFailAlloc_7103_; 
v_reuseFailAlloc_7103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7103_, 0, v___x_7100_);
v___x_7102_ = v_reuseFailAlloc_7103_;
goto v_reusejp_7101_;
}
v_reusejp_7101_:
{
return v___x_7102_;
}
}
else
{
if (lean_obj_tag(v___x_7094_) == 0)
{
lean_object* v___x_7104_; lean_object* v___x_7106_; 
v___x_7104_ = lean_box(v___x_7092_);
if (v_isShared_7066_ == 0)
{
lean_ctor_set(v___x_7065_, 0, v___x_7104_);
v___x_7106_ = v___x_7065_;
goto v_reusejp_7105_;
}
else
{
lean_object* v_reuseFailAlloc_7107_; 
v_reuseFailAlloc_7107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7107_, 0, v___x_7104_);
v___x_7106_ = v_reuseFailAlloc_7107_;
goto v_reusejp_7105_;
}
v_reusejp_7105_:
{
return v___x_7106_;
}
}
else
{
lean_object* v___x_7108_; lean_object* v___x_7110_; 
lean_dec_ref_known(v___x_7094_, 1);
v___x_7108_ = lean_box(v_a_7060_);
if (v_isShared_7066_ == 0)
{
lean_ctor_set(v___x_7065_, 0, v___x_7108_);
v___x_7110_ = v___x_7065_;
goto v_reusejp_7109_;
}
else
{
lean_object* v_reuseFailAlloc_7111_; 
v_reuseFailAlloc_7111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7111_, 0, v___x_7108_);
v___x_7110_ = v_reuseFailAlloc_7111_;
goto v_reusejp_7109_;
}
v_reusejp_7109_:
{
return v___x_7110_;
}
}
}
}
}
}
else
{
lean_object* v_a_7113_; lean_object* v___x_7115_; uint8_t v_isShared_7116_; uint8_t v_isSharedCheck_7120_; 
lean_dec_ref(v_build_7054_);
lean_dec_ref(v_ws_7053_);
v_a_7113_ = lean_ctor_get(v___x_7062_, 0);
v_isSharedCheck_7120_ = !lean_is_exclusive(v___x_7062_);
if (v_isSharedCheck_7120_ == 0)
{
v___x_7115_ = v___x_7062_;
v_isShared_7116_ = v_isSharedCheck_7120_;
goto v_resetjp_7114_;
}
else
{
lean_inc(v_a_7113_);
lean_dec(v___x_7062_);
v___x_7115_ = lean_box(0);
v_isShared_7116_ = v_isSharedCheck_7120_;
goto v_resetjp_7114_;
}
v_resetjp_7114_:
{
lean_object* v___x_7118_; 
if (v_isShared_7116_ == 0)
{
v___x_7118_ = v___x_7115_;
goto v_reusejp_7117_;
}
else
{
lean_object* v_reuseFailAlloc_7119_; 
v_reuseFailAlloc_7119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7119_, 0, v_a_7113_);
v___x_7118_ = v_reuseFailAlloc_7119_;
goto v_reusejp_7117_;
}
v_reusejp_7117_:
{
return v___x_7118_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg___boxed(lean_object* v_ws_7138_, lean_object* v_build_7139_, lean_object* v_a_7140_){
_start:
{
lean_object* v_res_7141_; 
v_res_7141_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_7138_, v_build_7139_);
return v_res_7141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild(lean_object* v_00_u03b1_7142_, lean_object* v_ws_7143_, lean_object* v_build_7144_){
_start:
{
lean_object* v___x_7146_; 
v___x_7146_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_7143_, v_build_7144_);
return v___x_7146_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___boxed(lean_object* v_00_u03b1_7147_, lean_object* v_ws_7148_, lean_object* v_build_7149_, lean_object* v_a_7150_){
_start:
{
lean_object* v_res_7151_; 
v_res_7151_ = l_Lake_Workspace_checkNoBuild(v_00_u03b1_7147_, v_ws_7148_, v_build_7149_);
return v_res_7151_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg(lean_object* v_ws_7152_, lean_object* v_build_7153_, lean_object* v_cfg_7154_){
_start:
{
lean_object* v_packages_7156_; lean_object* v___f_7157_; lean_object* v___x_7158_; uint8_t v_a_7160_; lean_object* v___x_7236_; uint8_t v___x_7237_; 
v_packages_7156_ = lean_ctor_get(v_ws_7152_, 4);
v___f_7157_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_7158_ = lean_unsigned_to_nat(0u);
v___x_7236_ = lean_array_get_size(v_packages_7156_);
v___x_7237_ = lean_nat_dec_lt(v___x_7158_, v___x_7236_);
if (v___x_7237_ == 0)
{
v_a_7160_ = v___x_7237_;
goto v___jp_7159_;
}
else
{
if (v___x_7237_ == 0)
{
v_a_7160_ = v___x_7237_;
goto v___jp_7159_;
}
else
{
size_t v___x_7238_; size_t v___x_7239_; lean_object* v___x_7240_; 
v___x_7238_ = ((size_t)0ULL);
v___x_7239_ = lean_usize_of_nat(v___x_7236_);
v___x_7240_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_packages_7156_, v___x_7238_, v___x_7239_);
if (lean_obj_tag(v___x_7240_) == 0)
{
lean_object* v_a_7241_; lean_object* v___x_7243_; uint8_t v_isShared_7244_; uint8_t v_isSharedCheck_7251_; 
v_a_7241_ = lean_ctor_get(v___x_7240_, 0);
v_isSharedCheck_7251_ = !lean_is_exclusive(v___x_7240_);
if (v_isSharedCheck_7251_ == 0)
{
v___x_7243_ = v___x_7240_;
v_isShared_7244_ = v_isSharedCheck_7251_;
goto v_resetjp_7242_;
}
else
{
lean_inc(v_a_7241_);
lean_dec(v___x_7240_);
v___x_7243_ = lean_box(0);
v_isShared_7244_ = v_isSharedCheck_7251_;
goto v_resetjp_7242_;
}
v_resetjp_7242_:
{
uint8_t v___x_7245_; 
v___x_7245_ = lean_unbox(v_a_7241_);
if (v___x_7245_ == 0)
{
uint8_t v___x_7246_; 
lean_del_object(v___x_7243_);
v___x_7246_ = lean_unbox(v_a_7241_);
lean_dec(v_a_7241_);
v_a_7160_ = v___x_7246_;
goto v___jp_7159_;
}
else
{
lean_object* v___x_7247_; lean_object* v___x_7249_; 
lean_dec(v_a_7241_);
lean_dec_ref(v_cfg_7154_);
lean_dec_ref(v_build_7153_);
lean_dec_ref(v_ws_7152_);
v___x_7247_ = lean_box(0);
if (v_isShared_7244_ == 0)
{
lean_ctor_set(v___x_7243_, 0, v___x_7247_);
v___x_7249_ = v___x_7243_;
goto v_reusejp_7248_;
}
else
{
lean_object* v_reuseFailAlloc_7250_; 
v_reuseFailAlloc_7250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7250_, 0, v___x_7247_);
v___x_7249_ = v_reuseFailAlloc_7250_;
goto v_reusejp_7248_;
}
v_reusejp_7248_:
{
return v___x_7249_;
}
}
}
}
else
{
lean_object* v_a_7252_; lean_object* v___x_7254_; uint8_t v_isShared_7255_; uint8_t v_isSharedCheck_7259_; 
lean_dec_ref(v_cfg_7154_);
lean_dec_ref(v_build_7153_);
lean_dec_ref(v_ws_7152_);
v_a_7252_ = lean_ctor_get(v___x_7240_, 0);
v_isSharedCheck_7259_ = !lean_is_exclusive(v___x_7240_);
if (v_isSharedCheck_7259_ == 0)
{
v___x_7254_ = v___x_7240_;
v_isShared_7255_ = v_isSharedCheck_7259_;
goto v_resetjp_7253_;
}
else
{
lean_inc(v_a_7252_);
lean_dec(v___x_7240_);
v___x_7254_ = lean_box(0);
v_isShared_7255_ = v_isSharedCheck_7259_;
goto v_resetjp_7253_;
}
v_resetjp_7253_:
{
lean_object* v___x_7257_; 
if (v_isShared_7255_ == 0)
{
v___x_7257_ = v___x_7254_;
goto v_reusejp_7256_;
}
else
{
lean_object* v_reuseFailAlloc_7258_; 
v_reuseFailAlloc_7258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7258_, 0, v_a_7252_);
v___x_7257_ = v_reuseFailAlloc_7258_;
goto v_reusejp_7256_;
}
v_reusejp_7256_:
{
return v___x_7257_;
}
}
}
}
}
v___jp_7159_:
{
uint8_t v___x_7161_; lean_object* v___x_7162_; 
v___x_7161_ = 1;
v___x_7162_ = l_Lake_Workspace_readPlants(v_ws_7152_);
if (lean_obj_tag(v___x_7162_) == 0)
{
lean_object* v_a_7163_; lean_object* v___x_7165_; uint8_t v_isShared_7166_; uint8_t v_isSharedCheck_7227_; 
v_a_7163_ = lean_ctor_get(v___x_7162_, 0);
v_isSharedCheck_7227_ = !lean_is_exclusive(v___x_7162_);
if (v_isSharedCheck_7227_ == 0)
{
v___x_7165_ = v___x_7162_;
v_isShared_7166_ = v_isSharedCheck_7227_;
goto v_resetjp_7164_;
}
else
{
lean_inc(v_a_7163_);
lean_dec(v___x_7162_);
v___x_7165_ = lean_box(0);
v_isShared_7166_ = v_isSharedCheck_7227_;
goto v_resetjp_7164_;
}
v_resetjp_7164_:
{
lean_object* v___x_7167_; lean_object* v___x_7168_; lean_object* v_toLogConfig_7169_; uint8_t v_oldMode_7170_; uint8_t v_trustHash_7171_; uint8_t v_failFast_7172_; uint8_t v_verbosity_7173_; uint8_t v_showSuccess_7174_; lean_object* v_outputsFile_x3f_7175_; lean_object* v_outputsIdx_7176_; lean_object* v_leanOptOverrides_7177_; lean_object* v_macosxDeploymentTarget_x3f_7178_; uint8_t v_forgetContext_7179_; uint8_t v_heldReader_7180_; uint8_t v_offline_7181_; lean_object* v_auditGather_x3f_7182_; lean_object* v___x_7184_; uint8_t v_isShared_7185_; uint8_t v_isSharedCheck_7226_; 
v___x_7167_ = lean_box(0);
v___x_7168_ = lean_st_mk_ref(v___x_7167_);
v_toLogConfig_7169_ = lean_ctor_get(v_cfg_7154_, 0);
v_oldMode_7170_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6);
v_trustHash_7171_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 1);
v_failFast_7172_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 4);
v_verbosity_7173_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 5);
v_showSuccess_7174_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_7175_ = lean_ctor_get(v_cfg_7154_, 1);
v_outputsIdx_7176_ = lean_ctor_get(v_cfg_7154_, 2);
v_leanOptOverrides_7177_ = lean_ctor_get(v_cfg_7154_, 3);
v_macosxDeploymentTarget_x3f_7178_ = lean_ctor_get(v_cfg_7154_, 4);
v_forgetContext_7179_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 7);
v_heldReader_7180_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 8);
v_offline_7181_ = lean_ctor_get_uint8(v_cfg_7154_, sizeof(void*)*6 + 9);
v_auditGather_x3f_7182_ = lean_ctor_get(v_cfg_7154_, 5);
v_isSharedCheck_7226_ = !lean_is_exclusive(v_cfg_7154_);
if (v_isSharedCheck_7226_ == 0)
{
v___x_7184_ = v_cfg_7154_;
v_isShared_7185_ = v_isSharedCheck_7226_;
goto v_resetjp_7183_;
}
else
{
lean_inc(v_auditGather_x3f_7182_);
lean_inc(v_macosxDeploymentTarget_x3f_7178_);
lean_inc(v_leanOptOverrides_7177_);
lean_inc(v_outputsIdx_7176_);
lean_inc(v_outputsFile_x3f_7175_);
lean_inc(v_toLogConfig_7169_);
lean_dec(v_cfg_7154_);
v___x_7184_ = lean_box(0);
v_isShared_7185_ = v_isSharedCheck_7226_;
goto v_resetjp_7183_;
}
v_resetjp_7183_:
{
lean_object* v___x_7187_; 
if (v_isShared_7185_ == 0)
{
v___x_7187_ = v___x_7184_;
goto v_reusejp_7186_;
}
else
{
lean_object* v_reuseFailAlloc_7225_; 
v_reuseFailAlloc_7225_ = lean_alloc_ctor(0, 6, 10);
lean_ctor_set(v_reuseFailAlloc_7225_, 0, v_toLogConfig_7169_);
lean_ctor_set(v_reuseFailAlloc_7225_, 1, v_outputsFile_x3f_7175_);
lean_ctor_set(v_reuseFailAlloc_7225_, 2, v_outputsIdx_7176_);
lean_ctor_set(v_reuseFailAlloc_7225_, 3, v_leanOptOverrides_7177_);
lean_ctor_set(v_reuseFailAlloc_7225_, 4, v_macosxDeploymentTarget_x3f_7178_);
lean_ctor_set(v_reuseFailAlloc_7225_, 5, v_auditGather_x3f_7182_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6, v_oldMode_7170_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 1, v_trustHash_7171_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 4, v_failFast_7172_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 5, v_verbosity_7173_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 6, v_showSuccess_7174_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 7, v_forgetContext_7179_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 8, v_heldReader_7180_);
lean_ctor_set_uint8(v_reuseFailAlloc_7225_, sizeof(void*)*6 + 9, v_offline_7181_);
v___x_7187_ = v_reuseFailAlloc_7225_;
goto v_reusejp_7186_;
}
v_reusejp_7186_:
{
lean_object* v___x_7188_; lean_object* v___x_7189_; lean_object* v___x_7190_; lean_object* v___x_7191_; lean_object* v___x_7192_; lean_object* v_out_7193_; uint8_t v_outLv_7194_; uint8_t v_useAnsi_7195_; lean_object* v___x_7196_; lean_object* v___x_7197_; lean_object* v___x_7198_; lean_object* v___x_7199_; lean_object* v___x_7200_; lean_object* v___x_7201_; lean_object* v___x_7202_; lean_object* v___x_7203_; lean_object* v___x_7204_; lean_object* v___x_7205_; lean_object* v___x_7206_; 
lean_ctor_set_uint8(v___x_7187_, sizeof(void*)*6 + 2, v___x_7161_);
lean_ctor_set_uint8(v___x_7187_, sizeof(void*)*6 + 3, v___x_7161_);
v___x_7188_ = lean_box(0);
lean_inc(v___x_7168_);
v___x_7189_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v___x_7187_, v___x_7168_, v___x_7188_);
v___x_7190_ = lean_unsigned_to_nat(32u);
v___x_7191_ = lean_mk_empty_array_with_capacity(v___x_7190_);
lean_dec_ref(v___x_7191_);
v___x_7192_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v_out_7193_ = lean_ctor_get(v___x_7189_, 1);
lean_inc_ref(v_out_7193_);
v_outLv_7194_ = lean_ctor_get_uint8(v___x_7189_, sizeof(void*)*5);
v_useAnsi_7195_ = lean_ctor_get_uint8(v___x_7189_, sizeof(void*)*5 + 4);
v___x_7196_ = lean_unsigned_to_nat(256u);
v___x_7197_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_7198_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_7199_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_7199_, 0, v___x_7167_);
lean_ctor_set(v___x_7199_, 1, v___x_7192_);
lean_ctor_set(v___x_7199_, 2, v___x_7196_);
lean_ctor_set(v___x_7199_, 3, v___f_7157_);
lean_ctor_set(v___x_7199_, 4, v___x_7158_);
lean_ctor_set(v___x_7199_, 5, v___x_7197_);
lean_ctor_set(v___x_7199_, 6, v___x_7198_);
lean_ctor_set(v___x_7199_, 7, v___x_7198_);
lean_ctor_set(v___x_7199_, 8, v___x_7188_);
lean_ctor_set(v___x_7199_, 9, v___x_7197_);
lean_ctor_set(v___x_7199_, 10, v___x_7188_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11, v_a_7160_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11 + 1, v_a_7160_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11 + 2, v_a_7160_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11 + 3, v_a_7160_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11 + 4, v_a_7160_);
lean_ctor_set_uint8(v___x_7199_, sizeof(void*)*11 + 5, v_a_7160_);
v___x_7200_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
v___x_7201_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_7152_, v_a_7163_, v___x_7187_, v___x_7168_, v___x_7188_, v___x_7188_, v___x_7199_, v___x_7200_, v___x_7188_);
v___x_7202_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
lean_inc_ref(v___x_7201_);
v___x_7203_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_7201_, v_build_7153_, v___x_7202_);
v___x_7204_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_7189_, v___x_7203_);
lean_dec_ref(v___x_7189_);
v___x_7205_ = l_Lake_writeStamps();
v___x_7206_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_7193_, v_outLv_7194_, v_useAnsi_7195_, v___x_7201_, v___x_7188_);
if (lean_obj_tag(v___x_7206_) == 0)
{
lean_object* v_out_7207_; 
v_out_7207_ = lean_ctor_get(v___x_7204_, 1);
lean_inc_ref(v_out_7207_);
lean_dec_ref(v___x_7204_);
if (lean_obj_tag(v_out_7207_) == 0)
{
lean_object* v___x_7209_; 
lean_dec_ref_known(v_out_7207_, 1);
if (v_isShared_7166_ == 0)
{
lean_ctor_set(v___x_7165_, 0, v___x_7188_);
v___x_7209_ = v___x_7165_;
goto v_reusejp_7208_;
}
else
{
lean_object* v_reuseFailAlloc_7210_; 
v_reuseFailAlloc_7210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7210_, 0, v___x_7188_);
v___x_7209_ = v_reuseFailAlloc_7210_;
goto v_reusejp_7208_;
}
v_reusejp_7208_:
{
return v___x_7209_;
}
}
else
{
lean_object* v_a_7211_; lean_object* v___x_7213_; uint8_t v_isShared_7214_; uint8_t v_isSharedCheck_7221_; 
v_a_7211_ = lean_ctor_get(v_out_7207_, 0);
v_isSharedCheck_7221_ = !lean_is_exclusive(v_out_7207_);
if (v_isSharedCheck_7221_ == 0)
{
v___x_7213_ = v_out_7207_;
v_isShared_7214_ = v_isSharedCheck_7221_;
goto v_resetjp_7212_;
}
else
{
lean_inc(v_a_7211_);
lean_dec(v_out_7207_);
v___x_7213_ = lean_box(0);
v_isShared_7214_ = v_isSharedCheck_7221_;
goto v_resetjp_7212_;
}
v_resetjp_7212_:
{
lean_object* v___x_7216_; 
if (v_isShared_7214_ == 0)
{
v___x_7216_ = v___x_7213_;
goto v_reusejp_7215_;
}
else
{
lean_object* v_reuseFailAlloc_7220_; 
v_reuseFailAlloc_7220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7220_, 0, v_a_7211_);
v___x_7216_ = v_reuseFailAlloc_7220_;
goto v_reusejp_7215_;
}
v_reusejp_7215_:
{
lean_object* v___x_7218_; 
if (v_isShared_7166_ == 0)
{
lean_ctor_set(v___x_7165_, 0, v___x_7216_);
v___x_7218_ = v___x_7165_;
goto v_reusejp_7217_;
}
else
{
lean_object* v_reuseFailAlloc_7219_; 
v_reuseFailAlloc_7219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7219_, 0, v___x_7216_);
v___x_7218_ = v_reuseFailAlloc_7219_;
goto v_reusejp_7217_;
}
v_reusejp_7217_:
{
return v___x_7218_;
}
}
}
}
}
else
{
lean_object* v___x_7223_; 
lean_dec_ref_known(v___x_7206_, 1);
lean_dec_ref(v___x_7204_);
if (v_isShared_7166_ == 0)
{
lean_ctor_set(v___x_7165_, 0, v___x_7188_);
v___x_7223_ = v___x_7165_;
goto v_reusejp_7222_;
}
else
{
lean_object* v_reuseFailAlloc_7224_; 
v_reuseFailAlloc_7224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7224_, 0, v___x_7188_);
v___x_7223_ = v_reuseFailAlloc_7224_;
goto v_reusejp_7222_;
}
v_reusejp_7222_:
{
return v___x_7223_;
}
}
}
}
}
}
else
{
lean_object* v_a_7228_; lean_object* v___x_7230_; uint8_t v_isShared_7231_; uint8_t v_isSharedCheck_7235_; 
lean_dec_ref(v_cfg_7154_);
lean_dec_ref(v_build_7153_);
lean_dec_ref(v_ws_7152_);
v_a_7228_ = lean_ctor_get(v___x_7162_, 0);
v_isSharedCheck_7235_ = !lean_is_exclusive(v___x_7162_);
if (v_isSharedCheck_7235_ == 0)
{
v___x_7230_ = v___x_7162_;
v_isShared_7231_ = v_isSharedCheck_7235_;
goto v_resetjp_7229_;
}
else
{
lean_inc(v_a_7228_);
lean_dec(v___x_7162_);
v___x_7230_ = lean_box(0);
v_isShared_7231_ = v_isSharedCheck_7235_;
goto v_resetjp_7229_;
}
v_resetjp_7229_:
{
lean_object* v___x_7233_; 
if (v_isShared_7231_ == 0)
{
v___x_7233_ = v___x_7230_;
goto v_reusejp_7232_;
}
else
{
lean_object* v_reuseFailAlloc_7234_; 
v_reuseFailAlloc_7234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7234_, 0, v_a_7228_);
v___x_7233_ = v_reuseFailAlloc_7234_;
goto v_reusejp_7232_;
}
v_reusejp_7232_:
{
return v___x_7233_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg___boxed(lean_object* v_ws_7260_, lean_object* v_build_7261_, lean_object* v_cfg_7262_, lean_object* v_a_7263_){
_start:
{
lean_object* v_res_7264_; 
v_res_7264_ = l_Lake_Workspace_tryNoBuild___redArg(v_ws_7260_, v_build_7261_, v_cfg_7262_);
return v_res_7264_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild(lean_object* v_00_u03b1_7265_, lean_object* v_ws_7266_, lean_object* v_build_7267_, lean_object* v_cfg_7268_){
_start:
{
lean_object* v___x_7270_; 
v___x_7270_ = l_Lake_Workspace_tryNoBuild___redArg(v_ws_7266_, v_build_7267_, v_cfg_7268_);
return v___x_7270_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___boxed(lean_object* v_00_u03b1_7271_, lean_object* v_ws_7272_, lean_object* v_build_7273_, lean_object* v_cfg_7274_, lean_object* v_a_7275_){
_start:
{
lean_object* v_res_7276_; 
v_res_7276_ = l_Lake_Workspace_tryNoBuild(v_00_u03b1_7271_, v_ws_7272_, v_build_7273_, v_cfg_7274_);
return v_res_7276_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0(lean_object* v_build_7277_, lean_object* v_bctx_7278_){
_start:
{
lean_object* v___x_7280_; lean_object* v___x_7281_; 
v___x_7280_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
v___x_7281_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_7278_, v_build_7277_, v___x_7280_);
return v___x_7281_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0___boxed(lean_object* v_build_7282_, lean_object* v_bctx_7283_, lean_object* v___y_7284_){
_start:
{
lean_object* v_res_7285_; 
v_res_7285_ = l_Lake_Workspace_runBuild___redArg___lam__0(v_build_7282_, v_bctx_7283_);
return v_res_7285_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg(lean_object* v_ws_7287_, lean_object* v_build_7288_, lean_object* v_cfg_7289_){
_start:
{
lean_object* v___f_7291_; lean_object* v___x_7292_; 
v___f_7291_ = lean_alloc_closure((void*)(l_Lake_Workspace_runBuild___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_7291_, 0, v_build_7288_);
v___x_7292_ = l_Lake_Workspace_readPlants(v_ws_7287_);
if (lean_obj_tag(v___x_7292_) == 0)
{
lean_object* v_a_7293_; lean_object* v___x_7294_; lean_object* v___x_7295_; lean_object* v___x_7296_; 
v_a_7293_ = lean_ctor_get(v___x_7292_, 0);
lean_inc(v_a_7293_);
lean_dec_ref_known(v___x_7292_, 1);
v___x_7294_ = ((lean_object*)(l_Lake_Workspace_runBuild___redArg___closed__0));
lean_inc_ref(v_ws_7287_);
v___x_7295_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___boxed), 8, 7);
lean_closure_set(v___x_7295_, 0, lean_box(0));
lean_closure_set(v___x_7295_, 1, lean_box(0));
lean_closure_set(v___x_7295_, 2, v_ws_7287_);
lean_closure_set(v___x_7295_, 3, v_a_7293_);
lean_closure_set(v___x_7295_, 4, v_cfg_7289_);
lean_closure_set(v___x_7295_, 5, v___f_7291_);
lean_closure_set(v___x_7295_, 6, v___x_7294_);
v___x_7296_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_7287_, v___x_7295_);
lean_dec_ref(v_ws_7287_);
return v___x_7296_;
}
else
{
lean_object* v_a_7297_; lean_object* v___x_7299_; uint8_t v_isShared_7300_; uint8_t v_isSharedCheck_7304_; 
lean_dec_ref(v___f_7291_);
lean_dec_ref(v_cfg_7289_);
lean_dec_ref(v_ws_7287_);
v_a_7297_ = lean_ctor_get(v___x_7292_, 0);
v_isSharedCheck_7304_ = !lean_is_exclusive(v___x_7292_);
if (v_isSharedCheck_7304_ == 0)
{
v___x_7299_ = v___x_7292_;
v_isShared_7300_ = v_isSharedCheck_7304_;
goto v_resetjp_7298_;
}
else
{
lean_inc(v_a_7297_);
lean_dec(v___x_7292_);
v___x_7299_ = lean_box(0);
v_isShared_7300_ = v_isSharedCheck_7304_;
goto v_resetjp_7298_;
}
v_resetjp_7298_:
{
lean_object* v___x_7302_; 
if (v_isShared_7300_ == 0)
{
v___x_7302_ = v___x_7299_;
goto v_reusejp_7301_;
}
else
{
lean_object* v_reuseFailAlloc_7303_; 
v_reuseFailAlloc_7303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7303_, 0, v_a_7297_);
v___x_7302_ = v_reuseFailAlloc_7303_;
goto v_reusejp_7301_;
}
v_reusejp_7301_:
{
return v___x_7302_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___boxed(lean_object* v_ws_7305_, lean_object* v_build_7306_, lean_object* v_cfg_7307_, lean_object* v_a_7308_){
_start:
{
lean_object* v_res_7309_; 
v_res_7309_ = l_Lake_Workspace_runBuild___redArg(v_ws_7305_, v_build_7306_, v_cfg_7307_);
return v_res_7309_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild(lean_object* v_00_u03b1_7310_, lean_object* v_ws_7311_, lean_object* v_build_7312_, lean_object* v_cfg_7313_){
_start:
{
lean_object* v___x_7315_; 
v___x_7315_ = l_Lake_Workspace_runBuild___redArg(v_ws_7311_, v_build_7312_, v_cfg_7313_);
return v___x_7315_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___boxed(lean_object* v_00_u03b1_7316_, lean_object* v_ws_7317_, lean_object* v_build_7318_, lean_object* v_cfg_7319_, lean_object* v_a_7320_){
_start:
{
lean_object* v_res_7321_; 
v_res_7321_ = l_Lake_Workspace_runBuild(v_00_u03b1_7316_, v_ws_7317_, v_build_7318_, v_cfg_7319_);
return v_res_7321_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg(lean_object* v_build_7322_, lean_object* v_cfg_7323_, lean_object* v_a_7324_){
_start:
{
lean_object* v___x_7326_; 
lean_inc(v_a_7324_);
v___x_7326_ = l_Lake_Workspace_runBuild___redArg(v_a_7324_, v_build_7322_, v_cfg_7323_);
return v___x_7326_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg___boxed(lean_object* v_build_7327_, lean_object* v_cfg_7328_, lean_object* v_a_7329_, lean_object* v_a_7330_){
_start:
{
lean_object* v_res_7331_; 
v_res_7331_ = l_Lake_runBuild___redArg(v_build_7327_, v_cfg_7328_, v_a_7329_);
lean_dec(v_a_7329_);
return v_res_7331_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild(lean_object* v_00_u03b1_7332_, lean_object* v_build_7333_, lean_object* v_cfg_7334_, lean_object* v_a_7335_){
_start:
{
lean_object* v___x_7337_; 
lean_inc(v_a_7335_);
v___x_7337_ = l_Lake_Workspace_runBuild___redArg(v_a_7335_, v_build_7333_, v_cfg_7334_);
return v___x_7337_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___boxed(lean_object* v_00_u03b1_7338_, lean_object* v_build_7339_, lean_object* v_cfg_7340_, lean_object* v_a_7341_, lean_object* v_a_7342_){
_start:
{
lean_object* v_res_7343_; 
v_res_7343_ = l_Lake_runBuild(v_00_u03b1_7338_, v_build_7339_, v_cfg_7340_, v_a_7341_);
lean_dec(v_a_7341_);
return v_res_7343_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Index(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Claim(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_InputLock(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Presence(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_ModuleReads(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Package(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_ToolchainTrace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Gc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Claim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_InputLock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Presence(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ToolchainTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames);
l_Lake_noBuildCode = _init_l_Lake_noBuildCode();
l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs = _init_l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Index(uint8_t builtin);
lean_object* initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* initialize_Lake_Build_Claim(uint8_t builtin);
lean_object* initialize_Lake_Build_InputLock(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* initialize_Lake_Build_Presence(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_ModuleReads(uint8_t builtin);
lean_object* initialize_Lake_Build_Package(uint8_t builtin);
lean_object* initialize_Lake_Build_ToolchainTrace(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Gc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Claim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_InputLock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Presence(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_ToolchainTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Run(builtin);
}
#ifdef __cplusplus
}
#endif
