// Lean compiler output
// Module: Lake.Build.Run
// Imports: public import Lake.Config.Workspace import Std.Sync.Mutex import Std.Internal.UV.Timer import Lake.Config.Monad import Lake.Build.Job.Monad import Lake.Build.Index import Lake.Build.StampStore import Init.Omega import Lake.Util.JsonObject import Lake.Util.IO import Lake.Util.BuildSlots import Lake.Config.PushQueue import Lake.Build.Claim import Lake.Build.InputLock import Lake.Build.RemoteExec import Lake.Build.Presence import Lake.Build.Common import Lake.Build.Package import Lake.Build.ToolchainTrace import Lean.Util.ToolchainDigest import Lake.Build.Usage.Gc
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lake_toolchainTraces(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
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
lean_object* l_Lake_setHeaderStamps(lean_object*);
lean_object* l_Lake_compileEnvOf(lean_object*, lean_object*);
lean_object* l_Lake_withCompilePath(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Lake_Usage_Memo_sha256File(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lake_LakeInstall_ofLean(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_DeltaOpts_ofPlants(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_stampOf(lean_object*);
lean_object* l_Lake_primeListedFiles(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Toolchain_digestFile;
lean_object* l_Lake_Usage_admitToolchain(lean_object*, lean_object*);
extern lean_object* l_Lean_Toolchain_manifestFile;
lean_object* lean_io_wait(lean_object*);
lean_object* l_Lake_Env_serviceImage_x3f(lean_object*);
lean_object* l_Lake_Usage_dailyLocalCollection(lean_object*);
lean_object* l_Lake_usageStoreCache(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_local(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_Lake_Usage_sharedStore_x3f(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_measureRuntime___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
extern lean_object* l_Lake_Usage_unlistedWhy;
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_Usage_Store_write(lean_object*, lean_object*);
lean_object* l_Lake_settleHeldKeeps(lean_object*);
lean_object* l_Lake_measureRuntime(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Toolchain_admitAgainst(lean_object*, lean_object*);
lean_object* l_Lake_Internal_writeCommitRecord(lean_object*);
uint8_t l_Lake_Internal_openSegmentEmpty();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Internal_closeSegment();
lean_object* lean_io_mono_ms_now();
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* l_Lake_openStamps(lean_object*);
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
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint32_t l_Lake_LogLevel_icon(uint8_t);
lean_object* l_Lake_JobAction_verb(uint8_t, uint8_t);
uint8_t l_Lake_instOrdJobAction_ord(uint8_t, uint8_t);
uint8_t lean_strict_and(uint8_t, uint8_t);
lean_object* lean_task_get_own(lean_object*);
uint8_t l_Lake_Log_maxLv(lean_object*);
lean_object* l_Fin_add(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_uv_timer_mk(uint64_t, uint8_t);
lean_object* lean_uv_timer_next(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_condvar_wait(lean_object*, lean_object*);
lean_object* lean_uv_timer_stop(lean_object*);
lean_object* l_IO_CancelToken_set(lean_object*);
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
lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object*, uint8_t);
lean_object* l_Lake_buildSlotCount();
lean_object* l_Lake_EntryWork_start(lean_object*, lean_object*);
lean_object* l_Lake_Internal_endBuildCommit();
lean_object* l_Lake_BuildCommit_retract(lean_object*);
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
lean_object* l_Lake_Usage_admitToolchain___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_earlyAdmission;
static const lean_string_object l_Lake_startAdmission___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l_Lake_startAdmission___closed__0 = (const lean_object*)&l_Lake_startAdmission___closed__0_value;
static const lean_string_object l_Lake_startAdmission___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "toolchain-verified"};
static const lean_object* l_Lake_startAdmission___closed__1 = (const lean_object*)&l_Lake_startAdmission___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_startAdmission(lean_object*);
LEAN_EXPORT lean_object* l_Lake_startAdmission___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed(lean_object*, lean_object*);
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
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "the toolchain has no compiler digest, so no admission read its manifest"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__11_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "runtime.stamps"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13_value;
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
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 106, .m_capacity = 106, .m_length = 105, .m_data = ". This build compiles every module that it would otherwise reuse, and no later build reuses its results. "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Run `"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bin"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = " --verify-toolchain`; if that fails too, install the toolchain again."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 172, .m_capacity = 172, .m_length = 171, .m_data = " --verify-toolchain` checks the files the manifest lists, so it passes here. Write the manifest again after every file of Lake is in place, or install the toolchain again."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__7_value;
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
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "cc-headers.stamps"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__15_value;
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
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "` is missing (see `LAKE_PUSH_SHELL`), so `lake cache push` runs before the build ends; log: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "push.log"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "`lake cache push` exited with code "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "could not run `lake cache push`: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4_value;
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
LEAN_EXPORT uint32_t l___private_Lake_Build_Run_0__Lake_checkpointSleepMs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkpointSleepMs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1();
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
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
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "usage: the build's end waited "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " ms for "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " store entries, "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = " at a time; the longest queue of entries held "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " not started dropped"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15_value;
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
v___x_393_ = lean_unsigned_to_nat(146u);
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
v___x_434_ = lean_unsigned_to_nat(146u);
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
v___x_551_ = lean_unsigned_to_nat(146u);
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
v___x_777_ = lean_unsigned_to_nat(146u);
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
v___x_1653_ = lean_unsigned_to_nat(146u);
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
lean_object* v_toLogConfig_1723_; uint8_t v_failFast_1724_; uint8_t v_verbosity_1725_; uint8_t v_failLv_1726_; uint8_t v_outLv_1727_; uint8_t v_ansiMode_1728_; lean_object* v_out_1729_; lean_object* v___x_1730_; uint8_t v___x_1731_; uint8_t v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; uint8_t v___x_1736_; lean_object* v___y_1738_; uint8_t v___y_1739_; uint8_t v___y_1740_; uint8_t v___y_1741_; uint8_t v___y_1742_; lean_object* v___y_1747_; uint8_t v___y_1748_; uint8_t v___y_1749_; uint8_t v___y_1750_; uint8_t v___y_1752_; uint8_t v___y_1753_; uint8_t v___y_1760_; 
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
lean_ctor_set(v___x_1745_, 2, v___y_1738_);
lean_ctor_set(v___x_1745_, 3, v_cancelTk_x3f_1721_);
lean_ctor_set(v___x_1745_, 4, v___x_1744_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5, v_outLv_1727_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 1, v_failLv_1726_);
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5 + 2, v___y_1741_);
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
v___y_1747_ = v___x_1754_;
v___y_1748_ = v___y_1753_;
v___y_1749_ = v___y_1752_;
v___y_1750_ = v___x_1757_;
goto v___jp_1746_;
}
else
{
uint8_t v___x_1758_; 
v___x_1758_ = 1;
v___y_1747_ = v___x_1754_;
v___y_1748_ = v___y_1753_;
v___y_1749_ = v___y_1752_;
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
v___x_1916_ = lean_unsigned_to_nat(146u);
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
v___x_1978_ = lean_unsigned_to_nat(146u);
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
v___x_2003_ = lean_unsigned_to_nat(146u);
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
v___x_2053_ = lean_unsigned_to_nat(146u);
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
v___x_2125_ = lean_unsigned_to_nat(146u);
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
v___x_2205_ = lean_unsigned_to_nat(146u);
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
v___x_2305_ = lean_unsigned_to_nat(146u);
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
v___x_2234_ = lean_unsigned_to_nat(146u);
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
v___x_2269_ = lean_unsigned_to_nat(146u);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v___x_2536_ = lean_box(0);
v___x_2537_ = lean_st_mk_ref(v___x_2536_);
v___x_2538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2538_, 0, v___x_2537_);
return v___x_2538_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2____boxed(lean_object* v_a_2539_){
_start:
{
lean_object* v_res_2540_; 
v_res_2540_ = l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2_();
return v_res_2540_;
}
}
LEAN_EXPORT lean_object* l_Lake_startAdmission(lean_object* v_lakeEnv_2543_){
_start:
{
lean_object* v_lakeCache_x3f_2545_; 
v_lakeCache_x3f_2545_ = lean_ctor_get(v_lakeEnv_2543_, 10);
lean_inc(v_lakeCache_x3f_2545_);
if (lean_obj_tag(v_lakeCache_x3f_2545_) == 1)
{
lean_object* v_lean_2546_; lean_object* v_val_2547_; lean_object* v___x_2549_; uint8_t v_isShared_2550_; uint8_t v_isSharedCheck_2577_; 
v_lean_2546_ = lean_ctor_get(v_lakeEnv_2543_, 1);
lean_inc_ref(v_lean_2546_);
lean_dec_ref(v_lakeEnv_2543_);
v_val_2547_ = lean_ctor_get(v_lakeCache_x3f_2545_, 0);
v_isSharedCheck_2577_ = !lean_is_exclusive(v_lakeCache_x3f_2545_);
if (v_isSharedCheck_2577_ == 0)
{
v___x_2549_ = v_lakeCache_x3f_2545_;
v_isShared_2550_ = v_isSharedCheck_2577_;
goto v_resetjp_2548_;
}
else
{
lean_inc(v_val_2547_);
lean_dec(v_lakeCache_x3f_2545_);
v___x_2549_ = lean_box(0);
v_isShared_2550_ = v_isSharedCheck_2577_;
goto v_resetjp_2548_;
}
v_resetjp_2548_:
{
lean_object* v_sysroot_2551_; lean_object* v_compilerDigest_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; uint8_t v___x_2555_; 
v_sysroot_2551_ = lean_ctor_get(v_lean_2546_, 0);
lean_inc_ref(v_sysroot_2551_);
v_compilerDigest_2552_ = lean_ctor_get(v_lean_2546_, 2);
lean_inc_ref(v_compilerDigest_2552_);
lean_dec_ref(v_lean_2546_);
v___x_2553_ = lean_string_utf8_byte_size(v_compilerDigest_2552_);
lean_dec_ref(v_compilerDigest_2552_);
v___x_2554_ = lean_unsigned_to_nat(0u);
v___x_2555_ = lean_nat_dec_eq(v___x_2553_, v___x_2554_);
if (v___x_2555_ == 0)
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v_fallback_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2572_; 
v___x_2556_ = ((lean_object*)(l_Lake_startAdmission___closed__0));
v___x_2557_ = l_Lake_joinRelative(v_val_2547_, v___x_2556_);
v___x_2558_ = ((lean_object*)(l_Lake_startAdmission___closed__1));
v_fallback_2559_ = l_Lake_joinRelative(v___x_2557_, v___x_2558_);
v___x_2560_ = l_Lean_Toolchain_manifestFile;
lean_inc_ref_n(v_sysroot_2551_, 3);
v___x_2561_ = l_Lake_joinRelative(v_sysroot_2551_, v___x_2560_);
v___x_2562_ = l_Lean_Toolchain_stampOf(v___x_2561_);
lean_dec_ref(v___x_2561_);
v___x_2563_ = l_Lean_Toolchain_digestFile;
v___x_2564_ = l_Lake_joinRelative(v_sysroot_2551_, v___x_2563_);
v___x_2565_ = l_Lean_Toolchain_stampOf(v___x_2564_);
lean_dec_ref(v___x_2564_);
lean_inc_ref(v_fallback_2559_);
v___x_2566_ = lean_alloc_closure((void*)(l_Lake_Usage_admitToolchain___boxed), 3, 2);
lean_closure_set(v___x_2566_, 0, v_sysroot_2551_);
lean_closure_set(v___x_2566_, 1, v_fallback_2559_);
v___x_2567_ = lean_unsigned_to_nat(9u);
v___x_2568_ = lean_io_as_task(v___x_2566_, v___x_2567_);
v___x_2569_ = l___private_Lake_Build_Run_0__Lake_earlyAdmission;
v___x_2570_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2570_, 0, v_sysroot_2551_);
lean_ctor_set(v___x_2570_, 1, v_fallback_2559_);
lean_ctor_set(v___x_2570_, 2, v___x_2562_);
lean_ctor_set(v___x_2570_, 3, v___x_2565_);
lean_ctor_set(v___x_2570_, 4, v___x_2568_);
if (v_isShared_2550_ == 0)
{
lean_ctor_set(v___x_2549_, 0, v___x_2570_);
v___x_2572_ = v___x_2549_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2575_; 
v_reuseFailAlloc_2575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2575_, 0, v___x_2570_);
v___x_2572_ = v_reuseFailAlloc_2575_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
lean_object* v___x_2573_; lean_object* v___x_2574_; 
v___x_2573_ = lean_box(0);
v___x_2574_ = lean_st_ref_swap(v___x_2569_, v___x_2572_);
lean_dec(v___x_2574_);
return v___x_2573_;
}
}
else
{
lean_object* v___x_2576_; 
lean_dec_ref(v_sysroot_2551_);
lean_del_object(v___x_2549_);
lean_dec(v_val_2547_);
v___x_2576_ = lean_box(0);
return v___x_2576_;
}
}
}
else
{
lean_object* v___x_2578_; 
lean_dec(v_lakeCache_x3f_2545_);
lean_dec_ref(v_lakeEnv_2543_);
v___x_2578_ = lean_box(0);
return v___x_2578_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_startAdmission___boxed(lean_object* v_lakeEnv_2579_, lean_object* v_a_2580_){
_start:
{
lean_object* v_res_2581_; 
v_res_2581_ = l_Lake_startAdmission(v_lakeEnv_2579_);
return v_res_2581_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(lean_object* v_x_2582_, lean_object* v_x_2583_){
_start:
{
if (lean_obj_tag(v_x_2582_) == 0)
{
if (lean_obj_tag(v_x_2583_) == 0)
{
uint8_t v___x_2584_; 
v___x_2584_ = 1;
return v___x_2584_;
}
else
{
uint8_t v___x_2585_; 
v___x_2585_ = 0;
return v___x_2585_;
}
}
else
{
if (lean_obj_tag(v_x_2583_) == 0)
{
uint8_t v___x_2586_; 
v___x_2586_ = 0;
return v___x_2586_;
}
else
{
lean_object* v_val_2587_; lean_object* v_val_2588_; uint8_t v___x_2589_; 
v_val_2587_ = lean_ctor_get(v_x_2582_, 0);
v_val_2588_ = lean_ctor_get(v_x_2583_, 0);
v___x_2589_ = lean_string_dec_eq(v_val_2587_, v_val_2588_);
return v___x_2589_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0___boxed(lean_object* v_x_2590_, lean_object* v_x_2591_){
_start:
{
uint8_t v_res_2592_; lean_object* v_r_2593_; 
v_res_2592_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v_x_2590_, v_x_2591_);
lean_dec(v_x_2591_);
lean_dec(v_x_2590_);
v_r_2593_ = lean_box(v_res_2592_);
return v_r_2593_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f(lean_object* v_root_2594_, lean_object* v_fallback_2595_){
_start:
{
lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
v___x_2597_ = l___private_Lake_Build_Run_0__Lake_earlyAdmission;
v___x_2598_ = lean_box(0);
v___x_2599_ = lean_st_ref_swap(v___x_2597_, v___x_2598_);
if (lean_obj_tag(v___x_2599_) == 1)
{
lean_object* v_val_2601_; lean_object* v___x_2603_; uint8_t v_isShared_2604_; uint8_t v_isSharedCheck_2626_; 
v_val_2601_ = lean_ctor_get(v___x_2599_, 0);
v_isSharedCheck_2626_ = !lean_is_exclusive(v___x_2599_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2603_ = v___x_2599_;
v_isShared_2604_ = v_isSharedCheck_2626_;
goto v_resetjp_2602_;
}
else
{
lean_inc(v_val_2601_);
lean_dec(v___x_2599_);
v___x_2603_ = lean_box(0);
v_isShared_2604_ = v_isSharedCheck_2626_;
goto v_resetjp_2602_;
}
v_resetjp_2602_:
{
lean_object* v_root_2605_; lean_object* v_fallback_2606_; lean_object* v_manifest_2607_; lean_object* v_digest_2608_; lean_object* v_result_2609_; uint8_t v___x_2610_; 
v_root_2605_ = lean_ctor_get(v_val_2601_, 0);
lean_inc_ref(v_root_2605_);
v_fallback_2606_ = lean_ctor_get(v_val_2601_, 1);
lean_inc_ref(v_fallback_2606_);
v_manifest_2607_ = lean_ctor_get(v_val_2601_, 2);
lean_inc(v_manifest_2607_);
v_digest_2608_ = lean_ctor_get(v_val_2601_, 3);
lean_inc(v_digest_2608_);
v_result_2609_ = lean_ctor_get(v_val_2601_, 4);
lean_inc_ref(v_result_2609_);
lean_dec(v_val_2601_);
v___x_2610_ = lean_string_dec_eq(v_root_2605_, v_root_2594_);
lean_dec_ref(v_root_2605_);
if (v___x_2610_ == 0)
{
lean_dec_ref(v_result_2609_);
lean_dec(v_digest_2608_);
lean_dec(v_manifest_2607_);
lean_dec_ref(v_fallback_2606_);
lean_del_object(v___x_2603_);
lean_dec_ref(v_root_2594_);
goto v___jp_2600_;
}
else
{
uint8_t v___x_2611_; 
v___x_2611_ = lean_string_dec_eq(v_fallback_2606_, v_fallback_2595_);
lean_dec_ref(v_fallback_2606_);
if (v___x_2611_ == 0)
{
lean_dec_ref(v_result_2609_);
lean_dec(v_digest_2608_);
lean_dec(v_manifest_2607_);
lean_del_object(v___x_2603_);
lean_dec_ref(v_root_2594_);
goto v___jp_2600_;
}
else
{
lean_object* v___x_2612_; 
v___x_2612_ = lean_io_wait(v_result_2609_);
if (lean_obj_tag(v___x_2612_) == 1)
{
lean_object* v_a_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; uint8_t v___x_2617_; 
v_a_2613_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_a_2613_);
lean_dec_ref_known(v___x_2612_, 1);
v___x_2614_ = l_Lean_Toolchain_manifestFile;
lean_inc_ref(v_root_2594_);
v___x_2615_ = l_Lake_joinRelative(v_root_2594_, v___x_2614_);
v___x_2616_ = l_Lean_Toolchain_stampOf(v___x_2615_);
lean_dec_ref(v___x_2615_);
v___x_2617_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_2616_, v_manifest_2607_);
lean_dec(v___x_2616_);
if (v___x_2617_ == 0)
{
lean_dec(v_a_2613_);
lean_dec(v_digest_2608_);
lean_dec(v_manifest_2607_);
lean_del_object(v___x_2603_);
lean_dec_ref(v_root_2594_);
return v___x_2598_;
}
else
{
lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; uint8_t v___x_2621_; 
v___x_2618_ = l_Lean_Toolchain_digestFile;
v___x_2619_ = l_Lake_joinRelative(v_root_2594_, v___x_2618_);
v___x_2620_ = l_Lean_Toolchain_stampOf(v___x_2619_);
lean_dec_ref(v___x_2619_);
v___x_2621_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_2620_, v_digest_2608_);
lean_dec(v_digest_2608_);
lean_dec(v___x_2620_);
if (v___x_2621_ == 0)
{
lean_dec(v_a_2613_);
lean_dec(v_manifest_2607_);
lean_del_object(v___x_2603_);
return v___x_2598_;
}
else
{
lean_object* v___x_2622_; lean_object* v___x_2624_; 
v___x_2622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2622_, 0, v_manifest_2607_);
lean_ctor_set(v___x_2622_, 1, v_a_2613_);
if (v_isShared_2604_ == 0)
{
lean_ctor_set(v___x_2603_, 0, v___x_2622_);
v___x_2624_ = v___x_2603_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v___x_2622_);
v___x_2624_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
return v___x_2624_;
}
}
}
}
else
{
lean_dec(v___x_2612_);
lean_dec(v_digest_2608_);
lean_dec(v_manifest_2607_);
lean_del_object(v___x_2603_);
lean_dec_ref(v_root_2594_);
return v___x_2598_;
}
}
}
}
}
else
{
lean_dec(v___x_2599_);
lean_dec_ref(v_root_2594_);
return v___x_2598_;
}
v___jp_2600_:
{
return v___x_2598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f___boxed(lean_object* v_root_2627_, lean_object* v_fallback_2628_, lean_object* v_a_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f(v_root_2627_, v_fallback_2628_);
lean_dec_ref(v_fallback_2628_);
return v_res_2630_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2631_; 
v___x_2631_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2631_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2632_; lean_object* v___x_2633_; 
v___x_2632_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_2633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2632_);
return v___x_2633_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg(){
_start:
{
lean_object* v___x_2635_; 
v___x_2635_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__1);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___boxed(lean_object* v___dummy_2636_){
_start:
{
lean_object* v_res_2637_; 
v_res_2637_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg();
return v_res_2637_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0(void){
_start:
{
lean_object* v___x_2638_; 
v___x_2638_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg();
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1(lean_object* v_00_u03b2_2639_){
_start:
{
lean_object* v___x_2640_; 
v___x_2640_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0);
return v___x_2640_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; 
v___x_2641_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_2642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2642_, 0, v___x_2641_);
return v___x_2642_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg(){
_start:
{
lean_object* v___x_2644_; 
v___x_2644_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___boxed(lean_object* v___dummy_2645_){
_start:
{
lean_object* v_res_2646_; 
v_res_2646_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg();
return v_res_2646_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2647_; 
v___x_2647_ = l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg();
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2(lean_object* v_00_u03b2_2648_){
_start:
{
lean_object* v___x_2649_; 
v___x_2649_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0);
return v___x_2649_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(lean_object* v___x_2650_){
_start:
{
return v___x_2650_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0___boxed(lean_object* v___x_2652_, lean_object* v___y_2653_){
_start:
{
lean_object* v_res_2654_; 
v_res_2654_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext___lam__0(v___x_2652_);
return v_res_2654_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(lean_object* v_x_2657_, lean_object* v_x_2658_){
_start:
{
if (lean_obj_tag(v_x_2658_) == 0)
{
return v_x_2657_;
}
else
{
lean_object* v_head_2659_; lean_object* v_tail_2660_; lean_object* v_fst_2661_; lean_object* v_snd_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; 
v_head_2659_ = lean_ctor_get(v_x_2658_, 0);
v_tail_2660_ = lean_ctor_get(v_x_2658_, 1);
v_fst_2661_ = lean_ctor_get(v_head_2659_, 0);
v_snd_2662_ = lean_ctor_get(v_head_2659_, 1);
v___x_2663_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2664_ = lean_string_append(v_x_2657_, v___x_2663_);
v___x_2665_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2666_ = lean_string_append(v___x_2665_, v_fst_2661_);
v___x_2667_ = lean_string_append(v___x_2666_, v___x_2663_);
v___x_2668_ = lean_string_append(v___x_2667_, v_snd_2662_);
v___x_2669_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2670_ = lean_string_append(v___x_2668_, v___x_2669_);
v___x_2671_ = lean_string_append(v___x_2664_, v___x_2670_);
lean_dec_ref(v___x_2670_);
v_x_2657_ = v___x_2671_;
v_x_2658_ = v_tail_2660_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___boxed(lean_object* v_x_2673_, lean_object* v_x_2674_){
_start:
{
lean_object* v_res_2675_; 
v_res_2675_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(v_x_2673_, v_x_2674_);
lean_dec(v_x_2674_);
return v_res_2675_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(lean_object* v_x_2677_){
_start:
{
if (lean_obj_tag(v_x_2677_) == 0)
{
lean_object* v___x_2678_; 
v___x_2678_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___closed__0));
return v___x_2678_;
}
else
{
lean_object* v_tail_2679_; 
v_tail_2679_ = lean_ctor_get(v_x_2677_, 1);
if (lean_obj_tag(v_tail_2679_) == 0)
{
lean_object* v_head_2680_; lean_object* v_fst_2681_; lean_object* v_snd_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; 
v_head_2680_ = lean_ctor_get(v_x_2677_, 0);
v_fst_2681_ = lean_ctor_get(v_head_2680_, 0);
v_snd_2682_ = lean_ctor_get(v_head_2680_, 1);
v___x_2683_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2684_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2685_ = lean_string_append(v___x_2684_, v_fst_2681_);
v___x_2686_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2687_ = lean_string_append(v___x_2685_, v___x_2686_);
v___x_2688_ = lean_string_append(v___x_2687_, v_snd_2682_);
v___x_2689_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2690_ = lean_string_append(v___x_2688_, v___x_2689_);
v___x_2691_ = lean_string_append(v___x_2683_, v___x_2690_);
lean_dec_ref(v___x_2690_);
v___x_2692_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1));
v___x_2693_ = lean_string_append(v___x_2691_, v___x_2692_);
return v___x_2693_;
}
else
{
lean_object* v_head_2694_; lean_object* v_fst_2695_; lean_object* v_snd_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; uint32_t v___x_2707_; lean_object* v___x_2708_; 
v_head_2694_ = lean_ctor_get(v_x_2677_, 0);
v_fst_2695_ = lean_ctor_get(v_head_2694_, 0);
v_snd_2696_ = lean_ctor_get(v_head_2694_, 1);
v___x_2697_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2698_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__1));
v___x_2699_ = lean_string_append(v___x_2698_, v_fst_2695_);
v___x_2700_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
v___x_2701_ = lean_string_append(v___x_2699_, v___x_2700_);
v___x_2702_ = lean_string_append(v___x_2701_, v_snd_2696_);
v___x_2703_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_2704_ = lean_string_append(v___x_2702_, v___x_2703_);
v___x_2705_ = lean_string_append(v___x_2697_, v___x_2704_);
lean_dec_ref(v___x_2704_);
v___x_2706_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0(v___x_2705_, v_tail_2679_);
v___x_2707_ = 93;
v___x_2708_ = lean_string_push(v___x_2706_, v___x_2707_);
return v___x_2708_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0___boxed(lean_object* v_x_2709_){
_start:
{
lean_object* v_res_2710_; 
v_res_2710_ = l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(v_x_2709_);
lean_dec(v_x_2709_);
return v_res_2710_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8(void){
_start:
{
lean_object* v___x_2721_; 
v___x_2721_ = l_Std_Queue_empty___redArg();
return v___x_2721_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9(void){
_start:
{
lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; 
v___x_2722_ = lean_box(0);
v___x_2723_ = lean_unsigned_to_nat(16u);
v___x_2724_ = lean_mk_array(v___x_2723_, v___x_2722_);
return v___x_2724_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext(lean_object* v_ws_2731_, lean_object* v_cfg_2732_, lean_object* v_plants_2733_, lean_object* v_first_x3f_2734_){
_start:
{
lean_object* v_lakeEnv_2736_; lean_object* v_lean_2737_; lean_object* v_lakeConfig_2738_; lean_object* v_lakeCache_2739_; lean_object* v_packages_2740_; lean_object* v_leanEnv_2741_; lean_object* v_sysroot_2742_; lean_object* v_compilerDigest_2743_; lean_object* v_lean_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___y_2755_; lean_object* v___y_2756_; uint8_t v___y_2757_; lean_object* v___y_2758_; lean_object* v___y_2759_; lean_object* v___y_2760_; lean_object* v___y_2761_; lean_object* v___y_2762_; lean_object* v___y_2763_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v___y_2768_; lean_object* v___y_2769_; lean_object* v___y_2770_; lean_object* v___y_2771_; lean_object* v___y_2772_; lean_object* v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; lean_object* v___y_2776_; lean_object* v___y_2777_; lean_object* v___y_2778_; uint8_t v___y_2779_; lean_object* v___y_2784_; lean_object* v___y_2785_; lean_object* v___y_2786_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2789_; lean_object* v___y_2790_; lean_object* v___y_2791_; lean_object* v___y_2792_; lean_object* v___y_2793_; lean_object* v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2796_; lean_object* v___y_2797_; lean_object* v___y_2798_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; lean_object* v___y_2804_; lean_object* v___y_2805_; lean_object* v___y_2806_; lean_object* v___y_2807_; uint8_t v___y_2808_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; lean_object* v___y_2817_; uint8_t v___y_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2826_; lean_object* v___y_2827_; lean_object* v___y_2828_; lean_object* v___y_2829_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_2834_; lean_object* v_val_2835_; lean_object* v___y_2848_; lean_object* v___y_2849_; lean_object* v___y_2850_; lean_object* v___y_2851_; lean_object* v___y_2852_; lean_object* v___y_2853_; lean_object* v___y_2854_; lean_object* v___y_2855_; lean_object* v___y_2856_; lean_object* v_val_2857_; lean_object* v___y_2886_; lean_object* v___y_2887_; lean_object* v___y_2888_; lean_object* v___y_2889_; lean_object* v___y_2890_; lean_object* v___y_2891_; lean_object* v___y_2892_; lean_object* v___y_2893_; lean_object* v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2900_; lean_object* v___y_2901_; lean_object* v___y_2902_; lean_object* v___y_2903_; lean_object* v___y_2904_; lean_object* v___y_2905_; lean_object* v___y_2906_; lean_object* v___y_2907_; lean_object* v___y_2921_; lean_object* v___y_2922_; lean_object* v___y_2923_; lean_object* v___y_2924_; lean_object* v___y_2925_; lean_object* v___y_2926_; lean_object* v_start_2927_; lean_object* v___y_2930_; lean_object* v___y_2931_; lean_object* v_a_2932_; lean_object* v___y_2933_; lean_object* v___y_2934_; lean_object* v___y_2935_; lean_object* v___y_2936_; lean_object* v___y_2937_; lean_object* v___y_2938_; lean_object* v___y_2945_; lean_object* v___y_2946_; lean_object* v___y_2947_; lean_object* v___y_2948_; lean_object* v___y_2949_; lean_object* v___y_2950_; lean_object* v___y_2951_; lean_object* v___y_2952_; lean_object* v_start_2953_; lean_object* v_val_2954_; lean_object* v___y_2978_; lean_object* v___y_2979_; lean_object* v___y_2980_; lean_object* v___y_2981_; lean_object* v___y_2982_; lean_object* v___y_2983_; lean_object* v___y_2984_; lean_object* v___y_2985_; lean_object* v___y_2986_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v___y_2992_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_2996_; lean_object* v_before_2997_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3022_; lean_object* v___y_3023_; lean_object* v___y_3024_; lean_object* v_early_x3f_3025_; lean_object* v___y_3028_; lean_object* v___y_3029_; lean_object* v___y_3030_; lean_object* v___y_3031_; lean_object* v___y_3032_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3047_; lean_object* v___y_3048_; lean_object* v___y_3069_; lean_object* v___y_3070_; lean_object* v_fst_3071_; lean_object* v_snd_3072_; lean_object* v_fst_3089_; lean_object* v_snd_3090_; lean_object* v_runtimeStamps_x3f_3104_; 
v_lakeEnv_2736_ = lean_ctor_get(v_ws_2731_, 0);
v_lean_2737_ = lean_ctor_get(v_lakeEnv_2736_, 1);
v_lakeConfig_2738_ = lean_ctor_get(v_ws_2731_, 1);
v_lakeCache_2739_ = lean_ctor_get(v_ws_2731_, 2);
v_packages_2740_ = lean_ctor_get(v_ws_2731_, 4);
v_leanEnv_2741_ = lean_ctor_get(v_lakeEnv_2736_, 8);
v_sysroot_2742_ = lean_ctor_get(v_lean_2737_, 0);
v_compilerDigest_2743_ = lean_ctor_get(v_lean_2737_, 2);
v_lean_2744_ = lean_ctor_get(v_lean_2737_, 8);
lean_inc_ref(v_sysroot_2742_);
lean_inc_ref(v_leanEnv_2741_);
v___x_2745_ = l_Lake_compileEnvOf(v_leanEnv_2741_, v_sysroot_2742_);
lean_inc_ref_n(v_lean_2744_, 2);
v___x_2746_ = l_Lake_withCompilePath(v___x_2745_, v_lean_2744_);
v___x_2747_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_2748_ = lean_string_append(v_lean_2744_, v___x_2747_);
v___x_2749_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__0));
lean_inc_ref(v___x_2746_);
v___x_2750_ = lean_array_to_list(v___x_2746_);
v___x_2751_ = l_List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0(v___x_2750_);
lean_dec(v___x_2750_);
v___x_2752_ = lean_string_append(v___x_2749_, v___x_2751_);
lean_dec_ref(v___x_2751_);
v___x_2753_ = lean_string_append(v___x_2748_, v___x_2752_);
lean_dec_ref(v___x_2752_);
if (lean_obj_tag(v_first_x3f_2734_) == 0)
{
uint8_t v_heldReader_3110_; 
v_heldReader_3110_ = lean_ctor_get_uint8(v_cfg_2732_, sizeof(void*)*6 + 8);
if (v_heldReader_3110_ == 0)
{
uint8_t v_noBuild_3111_; 
v_noBuild_3111_ = lean_ctor_get_uint8(v_cfg_2732_, sizeof(void*)*6 + 2);
if (v_noBuild_3111_ == 0)
{
lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v_config_3114_; lean_object* v_dir_3115_; lean_object* v_buildDir_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3112_ = lean_unsigned_to_nat(0u);
v___x_3113_ = lean_array_fget_borrowed(v_packages_2740_, v___x_3112_);
v_config_3114_ = lean_ctor_get(v___x_3113_, 6);
v_dir_3115_ = lean_ctor_get(v___x_3113_, 4);
v_buildDir_3116_ = lean_ctor_get(v_config_3114_, 5);
lean_inc_ref(v_buildDir_3116_);
v___x_3117_ = l_System_FilePath_normalize(v_buildDir_3116_);
lean_inc_ref(v_dir_3115_);
v___x_3118_ = l_Lake_joinRelative(v_dir_3115_, v___x_3117_);
lean_inc_ref(v___x_3118_);
v___x_3119_ = l_IO_FS_createDirAll(v___x_3118_);
if (lean_obj_tag(v___x_3119_) == 0)
{
lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3128_; 
v_isSharedCheck_3128_ = !lean_is_exclusive(v___x_3119_);
if (v_isSharedCheck_3128_ == 0)
{
lean_object* v_unused_3129_; 
v_unused_3129_ = lean_ctor_get(v___x_3119_, 0);
lean_dec(v_unused_3129_);
v___x_3121_ = v___x_3119_;
v_isShared_3122_ = v_isSharedCheck_3128_;
goto v_resetjp_3120_;
}
else
{
lean_dec(v___x_3119_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3128_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3126_; 
v___x_3123_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__13));
v___x_3124_ = l_Lake_joinRelative(v___x_3118_, v___x_3123_);
if (v_isShared_3122_ == 0)
{
lean_ctor_set_tag(v___x_3121_, 1);
lean_ctor_set(v___x_3121_, 0, v___x_3124_);
v___x_3126_ = v___x_3121_;
goto v_reusejp_3125_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v___x_3124_);
v___x_3126_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3125_;
}
v_reusejp_3125_:
{
v_runtimeStamps_x3f_3104_ = v___x_3126_;
goto v___jp_3103_;
}
}
}
else
{
lean_object* v___x_3130_; 
lean_dec_ref_known(v___x_3119_, 1);
lean_dec_ref(v___x_3118_);
v___x_3130_ = lean_box(0);
v_runtimeStamps_x3f_3104_ = v___x_3130_;
goto v___jp_3103_;
}
}
else
{
goto v___jp_3108_;
}
}
else
{
goto v___jp_3108_;
}
}
else
{
lean_object* v_val_3131_; lean_object* v_runtimeDigest_3132_; lean_object* v_runtimeStamps_x3f_3133_; 
lean_dec_ref(v___x_2746_);
v_val_3131_ = lean_ctor_get(v_first_x3f_2734_, 0);
v_runtimeDigest_3132_ = lean_ctor_get(v_val_3131_, 16);
v_runtimeStamps_x3f_3133_ = lean_ctor_get(v_val_3131_, 18);
lean_inc(v_runtimeStamps_x3f_3133_);
lean_inc_ref(v_runtimeDigest_3132_);
v_fst_3089_ = v_runtimeDigest_3132_;
v_snd_3090_ = v_runtimeStamps_x3f_3133_;
goto v___jp_3088_;
}
v___jp_2754_:
{
lean_object* v___x_2780_; uint8_t v___x_2781_; lean_object* v___x_2782_; 
v___x_2780_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2));
v___x_2781_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___y_2755_, v___x_2780_);
lean_dec(v___y_2755_);
v___x_2782_ = lean_alloc_ctor(0, 24, 3);
lean_ctor_set(v___x_2782_, 0, v___y_2765_);
lean_ctor_set(v___x_2782_, 1, v___y_2763_);
lean_ctor_set(v___x_2782_, 2, v___y_2775_);
lean_ctor_set(v___x_2782_, 3, v___y_2772_);
lean_ctor_set(v___x_2782_, 4, v___y_2766_);
lean_ctor_set(v___x_2782_, 5, v___y_2771_);
lean_ctor_set(v___x_2782_, 6, v___y_2764_);
lean_ctor_set(v___x_2782_, 7, v___y_2770_);
lean_ctor_set(v___x_2782_, 8, v___y_2774_);
lean_ctor_set(v___x_2782_, 9, v___y_2762_);
lean_ctor_set(v___x_2782_, 10, v___y_2777_);
lean_ctor_set(v___x_2782_, 11, v___y_2758_);
lean_ctor_set(v___x_2782_, 12, v___y_2773_);
lean_ctor_set(v___x_2782_, 13, v___y_2756_);
lean_ctor_set(v___x_2782_, 14, v___y_2767_);
lean_ctor_set(v___x_2782_, 15, v___y_2761_);
lean_ctor_set(v___x_2782_, 16, v___y_2760_);
lean_ctor_set(v___x_2782_, 17, v___x_2753_);
lean_ctor_set(v___x_2782_, 18, v___y_2768_);
lean_ctor_set(v___x_2782_, 19, v_plants_2733_);
lean_ctor_set(v___x_2782_, 20, v___y_2776_);
lean_ctor_set(v___x_2782_, 21, v___y_2778_);
lean_ctor_set(v___x_2782_, 22, v___y_2759_);
lean_ctor_set(v___x_2782_, 23, v___y_2769_);
lean_ctor_set_uint8(v___x_2782_, sizeof(void*)*24, v___y_2757_);
lean_ctor_set_uint8(v___x_2782_, sizeof(void*)*24 + 1, v___y_2779_);
lean_ctor_set_uint8(v___x_2782_, sizeof(void*)*24 + 2, v___x_2781_);
return v___x_2782_;
}
v___jp_2783_:
{
uint8_t v_check_2809_; 
v_check_2809_ = lean_ctor_get_uint8(v___y_2805_, sizeof(void*)*1 + 1);
if (v_check_2809_ == 0)
{
uint8_t v_off_2810_; 
v_off_2810_ = lean_ctor_get_uint8(v___y_2805_, sizeof(void*)*1);
if (v_off_2810_ == 0)
{
lean_object* v___x_2811_; uint8_t v___x_2812_; 
v___x_2811_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__2));
v___x_2812_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___y_2793_, v___x_2811_);
lean_dec(v___y_2793_);
v___y_2755_ = v___y_2784_;
v___y_2756_ = v___y_2785_;
v___y_2757_ = v___y_2808_;
v___y_2758_ = v___y_2786_;
v___y_2759_ = v___y_2787_;
v___y_2760_ = v___y_2788_;
v___y_2761_ = v___y_2789_;
v___y_2762_ = v___y_2790_;
v___y_2763_ = v___y_2791_;
v___y_2764_ = v___y_2792_;
v___y_2765_ = v___y_2794_;
v___y_2766_ = v___y_2796_;
v___y_2767_ = v___y_2795_;
v___y_2768_ = v___y_2797_;
v___y_2769_ = v___y_2798_;
v___y_2770_ = v___y_2799_;
v___y_2771_ = v___y_2800_;
v___y_2772_ = v___y_2801_;
v___y_2773_ = v___y_2802_;
v___y_2774_ = v___y_2803_;
v___y_2775_ = v___y_2804_;
v___y_2776_ = v___y_2805_;
v___y_2777_ = v___y_2806_;
v___y_2778_ = v___y_2807_;
v___y_2779_ = v___x_2812_;
goto v___jp_2754_;
}
else
{
lean_dec(v___y_2793_);
v___y_2755_ = v___y_2784_;
v___y_2756_ = v___y_2785_;
v___y_2757_ = v___y_2808_;
v___y_2758_ = v___y_2786_;
v___y_2759_ = v___y_2787_;
v___y_2760_ = v___y_2788_;
v___y_2761_ = v___y_2789_;
v___y_2762_ = v___y_2790_;
v___y_2763_ = v___y_2791_;
v___y_2764_ = v___y_2792_;
v___y_2765_ = v___y_2794_;
v___y_2766_ = v___y_2796_;
v___y_2767_ = v___y_2795_;
v___y_2768_ = v___y_2797_;
v___y_2769_ = v___y_2798_;
v___y_2770_ = v___y_2799_;
v___y_2771_ = v___y_2800_;
v___y_2772_ = v___y_2801_;
v___y_2773_ = v___y_2802_;
v___y_2774_ = v___y_2803_;
v___y_2775_ = v___y_2804_;
v___y_2776_ = v___y_2805_;
v___y_2777_ = v___y_2806_;
v___y_2778_ = v___y_2807_;
v___y_2779_ = v_off_2810_;
goto v___jp_2754_;
}
}
else
{
lean_dec(v___y_2793_);
v___y_2755_ = v___y_2784_;
v___y_2756_ = v___y_2785_;
v___y_2757_ = v___y_2808_;
v___y_2758_ = v___y_2786_;
v___y_2759_ = v___y_2787_;
v___y_2760_ = v___y_2788_;
v___y_2761_ = v___y_2789_;
v___y_2762_ = v___y_2790_;
v___y_2763_ = v___y_2791_;
v___y_2764_ = v___y_2792_;
v___y_2765_ = v___y_2794_;
v___y_2766_ = v___y_2796_;
v___y_2767_ = v___y_2795_;
v___y_2768_ = v___y_2797_;
v___y_2769_ = v___y_2798_;
v___y_2770_ = v___y_2799_;
v___y_2771_ = v___y_2800_;
v___y_2772_ = v___y_2801_;
v___y_2773_ = v___y_2802_;
v___y_2774_ = v___y_2803_;
v___y_2775_ = v___y_2804_;
v___y_2776_ = v___y_2805_;
v___y_2777_ = v___y_2806_;
v___y_2778_ = v___y_2807_;
v___y_2779_ = v_check_2809_;
goto v___jp_2754_;
}
}
v___jp_2813_:
{
lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; uint8_t v___x_2845_; 
v___x_2836_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___closed__0);
v___x_2837_ = l_Std_Mutex_new___redArg(v___x_2836_);
v___x_2838_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__3));
v___x_2839_ = lean_io_getenv(v___x_2838_);
v___x_2840_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__4));
v___x_2841_ = lean_io_getenv(v___x_2840_);
v___x_2842_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__5));
v___x_2843_ = lean_io_getenv(v___x_2842_);
v___x_2844_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__7));
v___x_2845_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_2839_, v___x_2844_);
lean_dec(v___x_2839_);
if (v___x_2845_ == 0)
{
uint8_t v___x_2846_; 
v___x_2846_ = 1;
v___y_2784_ = v___x_2843_;
v___y_2785_ = v___y_2817_;
v___y_2786_ = v___y_2820_;
v___y_2787_ = v___y_2822_;
v___y_2788_ = v___y_2823_;
v___y_2789_ = v___y_2824_;
v___y_2790_ = v___y_2826_;
v___y_2791_ = v___y_2830_;
v___y_2792_ = v___y_2832_;
v___y_2793_ = v___x_2841_;
v___y_2794_ = v___y_2834_;
v___y_2795_ = v___y_2814_;
v___y_2796_ = v___y_2815_;
v___y_2797_ = v___y_2816_;
v___y_2798_ = v_val_2835_;
v___y_2799_ = v___y_2819_;
v___y_2800_ = v___y_2821_;
v___y_2801_ = v___y_2825_;
v___y_2802_ = v___y_2827_;
v___y_2803_ = v___y_2829_;
v___y_2804_ = v___y_2828_;
v___y_2805_ = v___y_2831_;
v___y_2806_ = v___y_2833_;
v___y_2807_ = v___x_2837_;
v___y_2808_ = v___x_2846_;
goto v___jp_2783_;
}
else
{
v___y_2784_ = v___x_2843_;
v___y_2785_ = v___y_2817_;
v___y_2786_ = v___y_2820_;
v___y_2787_ = v___y_2822_;
v___y_2788_ = v___y_2823_;
v___y_2789_ = v___y_2824_;
v___y_2790_ = v___y_2826_;
v___y_2791_ = v___y_2830_;
v___y_2792_ = v___y_2832_;
v___y_2793_ = v___x_2841_;
v___y_2794_ = v___y_2834_;
v___y_2795_ = v___y_2814_;
v___y_2796_ = v___y_2815_;
v___y_2797_ = v___y_2816_;
v___y_2798_ = v_val_2835_;
v___y_2799_ = v___y_2819_;
v___y_2800_ = v___y_2821_;
v___y_2801_ = v___y_2825_;
v___y_2802_ = v___y_2827_;
v___y_2803_ = v___y_2829_;
v___y_2804_ = v___y_2828_;
v___y_2805_ = v___y_2831_;
v___y_2806_ = v___y_2833_;
v___y_2807_ = v___x_2837_;
v___y_2808_ = v___y_2818_;
goto v___jp_2783_;
}
}
v___jp_2847_:
{
lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; uint8_t v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___f_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2858_ = lean_box(0);
v___x_2859_ = l_Std_Mutex_new___redArg(v___x_2858_);
v___x_2860_ = lean_box(1);
v___x_2861_ = l_Std_Mutex_new___redArg(v___x_2860_);
v___x_2862_ = lean_mk_empty_array_with_capacity(v___y_2854_);
lean_inc_ref_n(v___x_2862_, 4);
v___x_2863_ = l_Std_Mutex_new___redArg(v___x_2862_);
v___x_2864_ = l_Std_Mutex_new___redArg(v___x_2862_);
v___x_2865_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8);
v___x_2866_ = lean_unsigned_to_nat(2u);
lean_inc_n(v___y_2854_, 3);
v___x_2867_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2867_, 0, v___x_2865_);
lean_ctor_set(v___x_2867_, 1, v___y_2854_);
lean_ctor_set(v___x_2867_, 2, v___y_2854_);
lean_ctor_set(v___x_2867_, 3, v___y_2854_);
lean_ctor_set(v___x_2867_, 4, v___x_2866_);
lean_ctor_set(v___x_2867_, 5, v___x_2862_);
lean_ctor_set(v___x_2867_, 6, v___x_2862_);
v___x_2868_ = l_Std_Mutex_new___redArg(v___x_2867_);
v___x_2869_ = l_Std_Mutex_new___redArg(v___x_2858_);
v___x_2870_ = l_Std_Mutex_new___redArg(v___x_2858_);
v___x_2871_ = 0;
v___x_2872_ = lean_box(v___x_2871_);
v___x_2873_ = lean_st_mk_ref(v___x_2872_);
v___x_2874_ = l_Std_Mutex_new___redArg(v___x_2862_);
v___x_2875_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9);
v___x_2876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2876_, 0, v___y_2854_);
lean_ctor_set(v___x_2876_, 1, v___x_2875_);
v___x_2877_ = l_Std_Mutex_new___redArg(v___x_2876_);
v___f_2878_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__10));
v___x_2879_ = lean_st_mk_ref(v___f_2878_);
v___x_2880_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___closed__0);
v___x_2881_ = l_Std_Mutex_new___redArg(v___x_2880_);
if (lean_obj_tag(v_first_x3f_2734_) == 0)
{
lean_object* v___x_2882_; 
v___x_2882_ = l___private_Lake_Build_Run_0__Lake_lakeDigest_x3f(v_ws_2731_, v___y_2849_, v___y_2855_);
v___y_2814_ = v___x_2879_;
v___y_2815_ = v___x_2859_;
v___y_2816_ = v___y_2851_;
v___y_2817_ = v___x_2877_;
v___y_2818_ = v___x_2871_;
v___y_2819_ = v___x_2864_;
v___y_2820_ = v___x_2873_;
v___y_2821_ = v___x_2861_;
v___y_2822_ = v___x_2881_;
v___y_2823_ = v___y_2848_;
v___y_2824_ = v___y_2849_;
v___y_2825_ = v___y_2850_;
v___y_2826_ = v___x_2869_;
v___y_2827_ = v___x_2874_;
v___y_2828_ = v_val_2857_;
v___y_2829_ = v___x_2868_;
v___y_2830_ = v___y_2852_;
v___y_2831_ = v___y_2853_;
v___y_2832_ = v___x_2863_;
v___y_2833_ = v___x_2870_;
v___y_2834_ = v___y_2856_;
v_val_2835_ = v___x_2882_;
goto v___jp_2813_;
}
else
{
lean_object* v_val_2883_; lean_object* v_lake_x3f_2884_; 
lean_dec_ref(v___y_2855_);
lean_dec_ref(v_ws_2731_);
v_val_2883_ = lean_ctor_get(v_first_x3f_2734_, 0);
lean_inc(v_val_2883_);
lean_dec_ref_known(v_first_x3f_2734_, 1);
v_lake_x3f_2884_ = lean_ctor_get(v_val_2883_, 23);
lean_inc(v_lake_x3f_2884_);
lean_dec(v_val_2883_);
v___y_2814_ = v___x_2879_;
v___y_2815_ = v___x_2859_;
v___y_2816_ = v___y_2851_;
v___y_2817_ = v___x_2877_;
v___y_2818_ = v___x_2871_;
v___y_2819_ = v___x_2864_;
v___y_2820_ = v___x_2873_;
v___y_2821_ = v___x_2861_;
v___y_2822_ = v___x_2881_;
v___y_2823_ = v___y_2848_;
v___y_2824_ = v___y_2849_;
v___y_2825_ = v___y_2850_;
v___y_2826_ = v___x_2869_;
v___y_2827_ = v___x_2874_;
v___y_2828_ = v_val_2857_;
v___y_2829_ = v___x_2868_;
v___y_2830_ = v___y_2852_;
v___y_2831_ = v___y_2853_;
v___y_2832_ = v___x_2863_;
v___y_2833_ = v___x_2870_;
v___y_2834_ = v___y_2856_;
v_val_2835_ = v_lake_x3f_2884_;
goto v___jp_2813_;
}
}
v___jp_2885_:
{
if (lean_obj_tag(v_first_x3f_2734_) == 0)
{
lean_object* v___x_2896_; 
v___x_2896_ = lean_st_mk_ref(v___y_2895_);
v___y_2848_ = v___y_2886_;
v___y_2849_ = v___y_2887_;
v___y_2850_ = v___y_2889_;
v___y_2851_ = v___y_2888_;
v___y_2852_ = v___y_2890_;
v___y_2853_ = v___y_2891_;
v___y_2854_ = v___y_2892_;
v___y_2855_ = v___y_2894_;
v___y_2856_ = v___y_2893_;
v_val_2857_ = v___x_2896_;
goto v___jp_2847_;
}
else
{
lean_object* v_val_2897_; lean_object* v_pin_2898_; 
lean_dec(v___y_2895_);
v_val_2897_ = lean_ctor_get(v_first_x3f_2734_, 0);
v_pin_2898_ = lean_ctor_get(v_val_2897_, 2);
lean_inc(v_pin_2898_);
v___y_2848_ = v___y_2886_;
v___y_2849_ = v___y_2887_;
v___y_2850_ = v___y_2889_;
v___y_2851_ = v___y_2888_;
v___y_2852_ = v___y_2890_;
v___y_2853_ = v___y_2891_;
v___y_2854_ = v___y_2892_;
v___y_2855_ = v___y_2894_;
v___y_2856_ = v___y_2893_;
v_val_2857_ = v_pin_2898_;
goto v___jp_2847_;
}
}
v___jp_2899_:
{
lean_object* v___x_2908_; 
v___x_2908_ = l_Lake_Usage_DeltaOpts_ofPlants(v_plants_2733_);
if (lean_obj_tag(v___y_2904_) == 0)
{
lean_object* v___x_2909_; 
v___x_2909_ = lean_box(0);
v___y_2886_ = v___y_2900_;
v___y_2887_ = v___y_2901_;
v___y_2888_ = v___y_2902_;
v___y_2889_ = v___y_2903_;
v___y_2890_ = v___y_2904_;
v___y_2891_ = v___x_2908_;
v___y_2892_ = v___y_2905_;
v___y_2893_ = v___y_2906_;
v___y_2894_ = v___y_2907_;
v___y_2895_ = v___x_2909_;
goto v___jp_2885_;
}
else
{
lean_object* v_val_2910_; 
v_val_2910_ = lean_ctor_get(v___y_2904_, 0);
lean_inc(v_val_2910_);
if (lean_obj_tag(v_val_2910_) == 0)
{
lean_object* v___x_2911_; 
lean_dec_ref_known(v_val_2910_, 1);
v___x_2911_ = lean_box(0);
v___y_2886_ = v___y_2900_;
v___y_2887_ = v___y_2901_;
v___y_2888_ = v___y_2902_;
v___y_2889_ = v___y_2903_;
v___y_2890_ = v___y_2904_;
v___y_2891_ = v___x_2908_;
v___y_2892_ = v___y_2905_;
v___y_2893_ = v___y_2906_;
v___y_2894_ = v___y_2907_;
v___y_2895_ = v___x_2911_;
goto v___jp_2885_;
}
else
{
lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2919_; 
v_a_2912_ = lean_ctor_get(v_val_2910_, 0);
v_isSharedCheck_2919_ = !lean_is_exclusive(v_val_2910_);
if (v_isSharedCheck_2919_ == 0)
{
v___x_2914_ = v_val_2910_;
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v_val_2910_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
lean_object* v___x_2917_; 
if (v_isShared_2915_ == 0)
{
v___x_2917_ = v___x_2914_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v_a_2912_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
v___y_2886_ = v___y_2900_;
v___y_2887_ = v___y_2901_;
v___y_2888_ = v___y_2902_;
v___y_2889_ = v___y_2903_;
v___y_2890_ = v___y_2904_;
v___y_2891_ = v___x_2908_;
v___y_2892_ = v___y_2905_;
v___y_2893_ = v___y_2906_;
v___y_2894_ = v___y_2907_;
v___y_2895_ = v___x_2917_;
goto v___jp_2885_;
}
}
}
}
}
v___jp_2920_:
{
lean_object* v___x_2928_; 
v___x_2928_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__12));
v___y_2900_ = v___y_2921_;
v___y_2901_ = v___x_2928_;
v___y_2902_ = v___y_2922_;
v___y_2903_ = v___y_2923_;
v___y_2904_ = v_start_2927_;
v___y_2905_ = v___y_2924_;
v___y_2906_ = v___y_2925_;
v___y_2907_ = v___y_2926_;
goto v___jp_2899_;
}
v___jp_2929_:
{
lean_object* v_toolchain_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; 
v_toolchain_2939_ = lean_ctor_get(v___y_2938_, 8);
v___x_2940_ = lean_alloc_closure((void*)(l_Lean_Toolchain_Manifest_exact_x3f___boxed), 2, 1);
lean_closure_set(v___x_2940_, 0, v_a_2932_);
lean_inc_ref(v_sysroot_2742_);
v___x_2941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2941_, 0, v_sysroot_2742_);
lean_ctor_set(v___x_2941_, 1, v___x_2940_);
v___x_2942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
v___x_2943_ = lean_st_ref_swap(v_toolchain_2939_, v___x_2942_);
lean_dec(v___x_2943_);
v___y_2900_ = v___y_2930_;
v___y_2901_ = v___y_2931_;
v___y_2902_ = v___y_2934_;
v___y_2903_ = v___y_2933_;
v___y_2904_ = v___y_2935_;
v___y_2905_ = v___y_2936_;
v___y_2906_ = v___y_2937_;
v___y_2907_ = v___y_2938_;
goto v___jp_2899_;
}
v___jp_2944_:
{
if (lean_obj_tag(v_val_2954_) == 0)
{
lean_object* v_a_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2963_; 
lean_dec_ref(v___y_2949_);
lean_dec(v___y_2946_);
v_a_2955_ = lean_ctor_get(v_val_2954_, 0);
v_isSharedCheck_2963_ = !lean_is_exclusive(v_val_2954_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2957_ = v_val_2954_;
v_isShared_2958_ = v_isSharedCheck_2963_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_a_2955_);
lean_dec(v_val_2954_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2963_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
lean_object* v_snd_2959_; lean_object* v___x_2961_; 
v_snd_2959_ = lean_ctor_get(v_a_2955_, 1);
lean_inc(v_snd_2959_);
lean_dec(v_a_2955_);
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 0, v_snd_2959_);
v___x_2961_ = v___x_2957_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_snd_2959_);
v___x_2961_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
v___y_2900_ = v___y_2945_;
v___y_2901_ = v___x_2961_;
v___y_2902_ = v___y_2947_;
v___y_2903_ = v___y_2948_;
v___y_2904_ = v_start_2953_;
v___y_2905_ = v___y_2950_;
v___y_2906_ = v___y_2951_;
v___y_2907_ = v___y_2952_;
goto v___jp_2899_;
}
}
}
else
{
lean_object* v_a_2964_; lean_object* v___x_2966_; uint8_t v_isShared_2967_; uint8_t v_isSharedCheck_2976_; 
v_a_2964_ = lean_ctor_get(v_val_2954_, 0);
v_isSharedCheck_2976_ = !lean_is_exclusive(v_val_2954_);
if (v_isSharedCheck_2976_ == 0)
{
v___x_2966_ = v_val_2954_;
v_isShared_2967_ = v_isSharedCheck_2976_;
goto v_resetjp_2965_;
}
else
{
lean_inc(v_a_2964_);
lean_dec(v_val_2954_);
v___x_2966_ = lean_box(0);
v_isShared_2967_ = v_isSharedCheck_2976_;
goto v_resetjp_2965_;
}
v_resetjp_2965_:
{
lean_object* v_manifest_2968_; lean_object* v___x_2970_; 
v_manifest_2968_ = lean_ctor_get(v_a_2964_, 4);
lean_inc_ref_n(v_manifest_2968_, 2);
lean_dec(v_a_2964_);
if (v_isShared_2967_ == 0)
{
lean_ctor_set(v___x_2966_, 0, v_manifest_2968_);
v___x_2970_ = v___x_2966_;
goto v_reusejp_2969_;
}
else
{
lean_object* v_reuseFailAlloc_2975_; 
v_reuseFailAlloc_2975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2975_, 0, v_manifest_2968_);
v___x_2970_ = v_reuseFailAlloc_2975_;
goto v_reusejp_2969_;
}
v_reusejp_2969_:
{
if (lean_obj_tag(v___y_2946_) == 1)
{
if (lean_obj_tag(v_first_x3f_2734_) == 0)
{
lean_object* v_val_2971_; lean_object* v___x_2972_; uint8_t v___x_2973_; 
v_val_2971_ = lean_ctor_get(v___y_2946_, 0);
lean_inc(v_val_2971_);
v___x_2972_ = l_Lean_Toolchain_stampOf(v___y_2949_);
lean_dec_ref(v___y_2949_);
v___x_2973_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_2972_, v___y_2946_);
lean_dec_ref_known(v___y_2946_, 1);
lean_dec(v___x_2972_);
if (v___x_2973_ == 0)
{
lean_dec(v_val_2971_);
v___y_2930_ = v___y_2945_;
v___y_2931_ = v___x_2970_;
v_a_2932_ = v_manifest_2968_;
v___y_2933_ = v___y_2948_;
v___y_2934_ = v___y_2947_;
v___y_2935_ = v_start_2953_;
v___y_2936_ = v___y_2950_;
v___y_2937_ = v___y_2951_;
v___y_2938_ = v___y_2952_;
goto v___jp_2929_;
}
else
{
lean_object* v___x_2974_; 
lean_inc_ref(v_sysroot_2742_);
v___x_2974_ = l_Lake_primeListedFiles(v_sysroot_2742_, v_val_2971_, v_manifest_2968_);
lean_dec_ref(v___x_2974_);
v___y_2930_ = v___y_2945_;
v___y_2931_ = v___x_2970_;
v_a_2932_ = v_manifest_2968_;
v___y_2933_ = v___y_2948_;
v___y_2934_ = v___y_2947_;
v___y_2935_ = v_start_2953_;
v___y_2936_ = v___y_2950_;
v___y_2937_ = v___y_2951_;
v___y_2938_ = v___y_2952_;
goto v___jp_2929_;
}
}
else
{
lean_dec_ref_known(v___y_2946_, 1);
lean_dec_ref(v___y_2949_);
v___y_2930_ = v___y_2945_;
v___y_2931_ = v___x_2970_;
v_a_2932_ = v_manifest_2968_;
v___y_2933_ = v___y_2948_;
v___y_2934_ = v___y_2947_;
v___y_2935_ = v_start_2953_;
v___y_2936_ = v___y_2950_;
v___y_2937_ = v___y_2951_;
v___y_2938_ = v___y_2952_;
goto v___jp_2929_;
}
}
else
{
lean_dec_ref(v___y_2949_);
lean_dec(v___y_2946_);
v___y_2930_ = v___y_2945_;
v___y_2931_ = v___x_2970_;
v_a_2932_ = v_manifest_2968_;
v___y_2933_ = v___y_2948_;
v___y_2934_ = v___y_2947_;
v___y_2935_ = v_start_2953_;
v___y_2936_ = v___y_2950_;
v___y_2937_ = v___y_2951_;
v___y_2938_ = v___y_2952_;
goto v___jp_2929_;
}
}
}
}
}
v___jp_2977_:
{
lean_object* v___x_2987_; 
lean_inc_ref(v___y_2986_);
v___x_2987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2987_, 0, v___y_2986_);
v___y_2945_ = v___y_2978_;
v___y_2946_ = v___y_2979_;
v___y_2947_ = v___y_2982_;
v___y_2948_ = v___y_2981_;
v___y_2949_ = v___y_2980_;
v___y_2950_ = v___y_2983_;
v___y_2951_ = v___y_2985_;
v___y_2952_ = v___y_2984_;
v_start_2953_ = v___x_2987_;
v_val_2954_ = v___y_2986_;
goto v___jp_2944_;
}
v___jp_2988_:
{
if (lean_obj_tag(v_first_x3f_2734_) == 1)
{
lean_object* v_val_2998_; lean_object* v_start_2999_; 
lean_dec(v___y_2990_);
v_val_2998_ = lean_ctor_get(v_first_x3f_2734_, 0);
v_start_2999_ = lean_ctor_get(v_val_2998_, 1);
if (lean_obj_tag(v_start_2999_) == 0)
{
lean_dec(v_before_2997_);
lean_dec_ref(v___y_2991_);
v___y_2921_ = v___y_2989_;
v___y_2922_ = v___y_2993_;
v___y_2923_ = v___y_2992_;
v___y_2924_ = v___y_2994_;
v___y_2925_ = v___y_2996_;
v___y_2926_ = v___y_2995_;
v_start_2927_ = v_start_2999_;
goto v___jp_2920_;
}
else
{
lean_object* v_val_3000_; 
v_val_3000_ = lean_ctor_get(v_start_2999_, 0);
lean_inc(v_val_3000_);
lean_inc_ref(v_start_2999_);
v___y_2945_ = v___y_2989_;
v___y_2946_ = v_before_2997_;
v___y_2947_ = v___y_2993_;
v___y_2948_ = v___y_2992_;
v___y_2949_ = v___y_2991_;
v___y_2950_ = v___y_2994_;
v___y_2951_ = v___y_2996_;
v___y_2952_ = v___y_2995_;
v_start_2953_ = v_start_2999_;
v_val_2954_ = v_val_3000_;
goto v___jp_2944_;
}
}
else
{
lean_object* v___x_3001_; uint8_t v___x_3002_; 
v___x_3001_ = lean_string_utf8_byte_size(v_compilerDigest_2743_);
v___x_3002_ = lean_nat_dec_eq(v___x_3001_, v___y_2994_);
if (v___x_3002_ == 0)
{
if (lean_obj_tag(v___y_2990_) == 1)
{
lean_object* v_val_3003_; lean_object* v___x_3005_; uint8_t v_isShared_3006_; uint8_t v_isSharedCheck_3012_; 
v_val_3003_ = lean_ctor_get(v___y_2990_, 0);
v_isSharedCheck_3012_ = !lean_is_exclusive(v___y_2990_);
if (v_isSharedCheck_3012_ == 0)
{
v___x_3005_ = v___y_2990_;
v_isShared_3006_ = v_isSharedCheck_3012_;
goto v_resetjp_3004_;
}
else
{
lean_inc(v_val_3003_);
lean_dec(v___y_2990_);
v___x_3005_ = lean_box(0);
v_isShared_3006_ = v_isSharedCheck_3012_;
goto v_resetjp_3004_;
}
v_resetjp_3004_:
{
lean_object* v_snd_3007_; lean_object* v___x_3008_; lean_object* v___x_3010_; 
v_snd_3007_ = lean_ctor_get(v_val_3003_, 1);
lean_inc(v_snd_3007_);
lean_dec(v_val_3003_);
lean_inc_ref(v_lean_2737_);
v___x_3008_ = l___private_Lake_Build_Run_0__Lake_admittedSinceStart(v_lean_2737_, v_snd_3007_);
lean_inc_ref(v___x_3008_);
if (v_isShared_3006_ == 0)
{
lean_ctor_set(v___x_3005_, 0, v___x_3008_);
v___x_3010_ = v___x_3005_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3011_; 
v_reuseFailAlloc_3011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3011_, 0, v___x_3008_);
v___x_3010_ = v_reuseFailAlloc_3011_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
v___y_2945_ = v___y_2989_;
v___y_2946_ = v_before_2997_;
v___y_2947_ = v___y_2993_;
v___y_2948_ = v___y_2992_;
v___y_2949_ = v___y_2991_;
v___y_2950_ = v___y_2994_;
v___y_2951_ = v___y_2996_;
v___y_2952_ = v___y_2995_;
v_start_2953_ = v___x_3010_;
v_val_2954_ = v___x_3008_;
goto v___jp_2944_;
}
}
}
else
{
lean_object* v___x_3013_; 
lean_dec(v___y_2990_);
lean_inc_ref(v___y_2992_);
lean_inc_ref(v_sysroot_2742_);
v___x_3013_ = l_Lake_Usage_admitToolchain(v_sysroot_2742_, v___y_2992_);
if (lean_obj_tag(v___x_3013_) == 0)
{
v___y_2978_ = v___y_2989_;
v___y_2979_ = v_before_2997_;
v___y_2980_ = v___y_2991_;
v___y_2981_ = v___y_2992_;
v___y_2982_ = v___y_2993_;
v___y_2983_ = v___y_2994_;
v___y_2984_ = v___y_2995_;
v___y_2985_ = v___y_2996_;
v___y_2986_ = v___x_3013_;
goto v___jp_2977_;
}
else
{
lean_object* v_a_3014_; lean_object* v___x_3015_; 
v_a_3014_ = lean_ctor_get(v___x_3013_, 0);
lean_inc(v_a_3014_);
lean_dec_ref_known(v___x_3013_, 1);
lean_inc_ref(v_lean_2737_);
v___x_3015_ = l___private_Lake_Build_Run_0__Lake_admittedSinceStart(v_lean_2737_, v_a_3014_);
v___y_2978_ = v___y_2989_;
v___y_2979_ = v_before_2997_;
v___y_2980_ = v___y_2991_;
v___y_2981_ = v___y_2992_;
v___y_2982_ = v___y_2993_;
v___y_2983_ = v___y_2994_;
v___y_2984_ = v___y_2995_;
v___y_2985_ = v___y_2996_;
v___y_2986_ = v___x_3015_;
goto v___jp_2977_;
}
}
}
else
{
lean_object* v___x_3016_; 
lean_dec(v_before_2997_);
lean_dec_ref(v___y_2991_);
lean_dec(v___y_2990_);
v___x_3016_ = lean_box(0);
v___y_2921_ = v___y_2989_;
v___y_2922_ = v___y_2993_;
v___y_2923_ = v___y_2992_;
v___y_2924_ = v___y_2994_;
v___y_2925_ = v___y_2996_;
v___y_2926_ = v___y_2995_;
v_start_2927_ = v___x_3016_;
goto v___jp_2920_;
}
}
}
v___jp_3017_:
{
lean_object* v___x_3026_; 
v___x_3026_ = l_Lean_Toolchain_stampOf(v___y_3021_);
v___y_2989_ = v___y_3018_;
v___y_2990_ = v_early_x3f_3025_;
v___y_2991_ = v___y_3021_;
v___y_2992_ = v___y_3020_;
v___y_2993_ = v___y_3019_;
v___y_2994_ = v___y_3022_;
v___y_2995_ = v___y_3024_;
v___y_2996_ = v___y_3023_;
v_before_2997_ = v___x_3026_;
goto v___jp_2988_;
}
v___jp_3027_:
{
lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; 
v___x_3033_ = ((lean_object*)(l_Lake_startAdmission___closed__0));
lean_inc_ref(v_lakeCache_2739_);
v___x_3034_ = l_Lake_joinRelative(v_lakeCache_2739_, v___x_3033_);
v___x_3035_ = ((lean_object*)(l_Lake_startAdmission___closed__1));
v___x_3036_ = l_Lake_joinRelative(v___x_3034_, v___x_3035_);
v___x_3037_ = l_Lean_Toolchain_manifestFile;
lean_inc_ref(v_sysroot_2742_);
v___x_3038_ = l_Lake_joinRelative(v_sysroot_2742_, v___x_3037_);
if (lean_obj_tag(v_first_x3f_2734_) == 0)
{
lean_object* v___x_3039_; 
lean_inc_ref(v_sysroot_2742_);
v___x_3039_ = l___private_Lake_Build_Run_0__Lake_takeAdmission_x3f(v_sysroot_2742_, v___x_3036_);
if (lean_obj_tag(v___x_3039_) == 0)
{
v___y_3018_ = v___y_3028_;
v___y_3019_ = v___y_3029_;
v___y_3020_ = v___x_3036_;
v___y_3021_ = v___x_3038_;
v___y_3022_ = v___y_3030_;
v___y_3023_ = v___y_3032_;
v___y_3024_ = v___y_3031_;
v_early_x3f_3025_ = v___x_3039_;
goto v___jp_3017_;
}
else
{
lean_object* v_val_3040_; lean_object* v_fst_3041_; 
v_val_3040_ = lean_ctor_get(v___x_3039_, 0);
v_fst_3041_ = lean_ctor_get(v_val_3040_, 0);
lean_inc(v_fst_3041_);
v___y_2989_ = v___y_3028_;
v___y_2990_ = v___x_3039_;
v___y_2991_ = v___x_3038_;
v___y_2992_ = v___x_3036_;
v___y_2993_ = v___y_3029_;
v___y_2994_ = v___y_3030_;
v___y_2995_ = v___y_3031_;
v___y_2996_ = v___y_3032_;
v_before_2997_ = v_fst_3041_;
goto v___jp_2988_;
}
}
else
{
lean_object* v___x_3042_; 
v___x_3042_ = lean_box(0);
v___y_3018_ = v___y_3028_;
v___y_3019_ = v___y_3029_;
v___y_3020_ = v___x_3036_;
v___y_3021_ = v___x_3038_;
v___y_3022_ = v___y_3030_;
v___y_3023_ = v___y_3032_;
v___y_3024_ = v___y_3031_;
v_early_x3f_3025_ = v___x_3042_;
goto v___jp_3017_;
}
}
v___jp_3043_:
{
lean_object* v_root_3049_; lean_object* v_workspace_3050_; lean_object* v_memo_3051_; lean_object* v_shared_x3f_3052_; lean_object* v_sharedError_x3f_3053_; uint8_t v_createsControl_3054_; lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3065_; 
v_root_3049_ = lean_ctor_get(v___y_3046_, 0);
v_workspace_3050_ = lean_ctor_get(v___y_3046_, 1);
v_memo_3051_ = lean_ctor_get(v___y_3046_, 2);
v_shared_x3f_3052_ = lean_ctor_get(v___y_3046_, 4);
v_sharedError_x3f_3053_ = lean_ctor_get(v___y_3046_, 5);
v_createsControl_3054_ = lean_ctor_get_uint8(v___y_3046_, sizeof(void*)*7);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___y_3046_);
if (v_isSharedCheck_3065_ == 0)
{
lean_object* v_unused_3066_; lean_object* v_unused_3067_; 
v_unused_3066_ = lean_ctor_get(v___y_3046_, 6);
lean_dec(v_unused_3066_);
v_unused_3067_ = lean_ctor_get(v___y_3046_, 3);
lean_dec(v_unused_3067_);
v___x_3056_ = v___y_3046_;
v_isShared_3057_ = v_isSharedCheck_3065_;
goto v_resetjp_3055_;
}
else
{
lean_inc(v_sharedError_x3f_3053_);
lean_inc(v_shared_x3f_3052_);
lean_inc(v_memo_3051_);
lean_inc(v_workspace_3050_);
lean_inc(v_root_3049_);
lean_dec(v___y_3046_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3065_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
uint8_t v_noBuild_3058_; uint8_t v_heldReader_3059_; lean_object* v___x_3060_; lean_object* v___x_3062_; 
v_noBuild_3058_ = lean_ctor_get_uint8(v_cfg_2732_, sizeof(void*)*6 + 2);
v_heldReader_3059_ = lean_ctor_get_uint8(v_cfg_2732_, sizeof(void*)*6 + 8);
lean_inc_ref(v_lakeEnv_2736_);
v___x_3060_ = l_Lake_Env_serviceImage_x3f(v_lakeEnv_2736_);
lean_inc_ref(v_memo_3051_);
lean_inc_ref(v_root_3049_);
if (v_isShared_3057_ == 0)
{
lean_ctor_set(v___x_3056_, 6, v___y_3048_);
lean_ctor_set(v___x_3056_, 3, v___x_3060_);
v___x_3062_ = v___x_3056_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v_root_3049_);
lean_ctor_set(v_reuseFailAlloc_3064_, 1, v_workspace_3050_);
lean_ctor_set(v_reuseFailAlloc_3064_, 2, v_memo_3051_);
lean_ctor_set(v_reuseFailAlloc_3064_, 3, v___x_3060_);
lean_ctor_set(v_reuseFailAlloc_3064_, 4, v_shared_x3f_3052_);
lean_ctor_set(v_reuseFailAlloc_3064_, 5, v_sharedError_x3f_3053_);
lean_ctor_set(v_reuseFailAlloc_3064_, 6, v___y_3048_);
lean_ctor_set_uint8(v_reuseFailAlloc_3064_, sizeof(void*)*7, v_createsControl_3054_);
v___x_3062_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
if (v_heldReader_3059_ == 0)
{
if (v_noBuild_3058_ == 0)
{
lean_object* v___x_3063_; 
v___x_3063_ = l_Lake_Usage_dailyLocalCollection(v_root_3049_);
v___y_3028_ = v___y_3044_;
v___y_3029_ = v___y_3045_;
v___y_3030_ = v___y_3047_;
v___y_3031_ = v_memo_3051_;
v___y_3032_ = v___x_3062_;
goto v___jp_3027_;
}
else
{
lean_dec_ref(v_root_3049_);
v___y_3028_ = v___y_3044_;
v___y_3029_ = v___y_3045_;
v___y_3030_ = v___y_3047_;
v___y_3031_ = v_memo_3051_;
v___y_3032_ = v___x_3062_;
goto v___jp_3027_;
}
}
else
{
lean_dec_ref(v_root_3049_);
v___y_3028_ = v___y_3044_;
v___y_3029_ = v___y_3045_;
v___y_3030_ = v___y_3047_;
v___y_3031_ = v_memo_3051_;
v___y_3032_ = v___x_3062_;
goto v___jp_3027_;
}
}
}
}
v___jp_3068_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v_dir_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___x_3073_ = lean_unsigned_to_nat(0u);
v___x_3074_ = lean_array_fget_borrowed(v_packages_2740_, v___x_3073_);
v_dir_3075_ = lean_ctor_get(v___x_3074_, 4);
v___x_3076_ = l_Lake_usageStoreCache(v_lakeEnv_2736_, v_lakeCache_2739_);
lean_inc_ref(v_dir_3075_);
v___x_3077_ = l_Lake_Usage_Store_local(v___x_3076_, v_dir_3075_, v_fst_3071_, v_snd_3072_);
lean_inc_ref(v_sysroot_2742_);
v___x_3078_ = lean_io_realpath(v_sysroot_2742_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v___x_3081_; uint8_t v_isShared_3082_; uint8_t v_isSharedCheck_3086_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3081_ = v___x_3078_;
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
else
{
lean_inc(v_a_3079_);
lean_dec(v___x_3078_);
v___x_3081_ = lean_box(0);
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
v_resetjp_3080_:
{
lean_object* v___x_3084_; 
if (v_isShared_3082_ == 0)
{
lean_ctor_set_tag(v___x_3081_, 1);
v___x_3084_ = v___x_3081_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v_a_3079_);
v___x_3084_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
v___y_3044_ = v___y_3069_;
v___y_3045_ = v___y_3070_;
v___y_3046_ = v___x_3077_;
v___y_3047_ = v___x_3073_;
v___y_3048_ = v___x_3084_;
goto v___jp_3043_;
}
}
}
else
{
lean_object* v___x_3087_; 
lean_dec_ref_known(v___x_3078_, 1);
v___x_3087_ = lean_box(0);
v___y_3044_ = v___y_3069_;
v___y_3045_ = v___y_3070_;
v___y_3046_ = v___x_3077_;
v___y_3047_ = v___x_3073_;
v___y_3048_ = v___x_3087_;
goto v___jp_3043_;
}
}
v___jp_3088_:
{
uint8_t v_offline_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; 
v_offline_3091_ = lean_ctor_get_uint8(v_cfg_2732_, sizeof(void*)*6 + 9);
v___x_3092_ = lean_box(0);
v___x_3093_ = l_Lake_Usage_sharedStore_x3f(v_lakeEnv_2736_, v_lakeConfig_2738_, v___x_3092_, v_offline_3091_);
if (lean_obj_tag(v___x_3093_) == 0)
{
lean_object* v_a_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3101_; 
v_a_3094_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3101_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3101_ == 0)
{
v___x_3096_ = v___x_3093_;
v_isShared_3097_ = v_isSharedCheck_3101_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_a_3094_);
lean_dec(v___x_3093_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3101_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v___x_3099_; 
if (v_isShared_3097_ == 0)
{
lean_ctor_set_tag(v___x_3096_, 1);
v___x_3099_ = v___x_3096_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v_a_3094_);
v___x_3099_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
v___y_3069_ = v_fst_3089_;
v___y_3070_ = v_snd_3090_;
v_fst_3071_ = v___x_3092_;
v_snd_3072_ = v___x_3099_;
goto v___jp_3068_;
}
}
}
else
{
lean_object* v_a_3102_; 
v_a_3102_ = lean_ctor_get(v___x_3093_, 0);
lean_inc(v_a_3102_);
lean_dec_ref_known(v___x_3093_, 1);
v___y_3069_ = v_fst_3089_;
v___y_3070_ = v_snd_3090_;
v_fst_3071_ = v_a_3102_;
v_snd_3072_ = v___x_3092_;
goto v___jp_3068_;
}
}
v___jp_3103_:
{
lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; 
lean_inc(v_runtimeStamps_x3f_3104_);
lean_inc_ref(v_lean_2744_);
v___x_3105_ = lean_alloc_closure((void*)(l_Lake_measureRuntime___boxed), 4, 3);
lean_closure_set(v___x_3105_, 0, v_lean_2744_);
lean_closure_set(v___x_3105_, 1, v___x_2746_);
lean_closure_set(v___x_3105_, 2, v_runtimeStamps_x3f_3104_);
v___x_3106_ = lean_unsigned_to_nat(9u);
v___x_3107_ = lean_io_as_task(v___x_3105_, v___x_3106_);
v_fst_3089_ = v___x_3107_;
v_snd_3090_ = v_runtimeStamps_x3f_3104_;
goto v___jp_3088_;
}
v___jp_3108_:
{
lean_object* v___x_3109_; 
v___x_3109_ = lean_box(0);
v_runtimeStamps_x3f_3104_ = v___x_3109_;
goto v___jp_3103_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkUsageContext___boxed(lean_object* v_ws_3134_, lean_object* v_cfg_3135_, lean_object* v_plants_3136_, lean_object* v_first_x3f_3137_, lean_object* v_a_3138_){
_start:
{
lean_object* v_res_3139_; 
v_res_3139_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext(v_ws_3134_, v_cfg_3135_, v_plants_3136_, v_first_x3f_3137_);
lean_dec_ref(v_cfg_3135_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants(lean_object* v_ws_3141_){
_start:
{
lean_object* v_lakeEnv_3143_; lean_object* v_lakeCache_3144_; lean_object* v___f_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
v_lakeEnv_3143_ = lean_ctor_get(v_ws_3141_, 0);
v_lakeCache_3144_ = lean_ctor_get(v_ws_3141_, 2);
v___f_3145_ = ((lean_object*)(l_Lake_Workspace_readPlants___closed__0));
v___x_3146_ = l_Lake_usageStoreCache(v_lakeEnv_3143_, v_lakeCache_3144_);
v___x_3147_ = l_Lake_Usage_Store_localRoot(v___x_3146_);
v___x_3148_ = l_Lake_Usage_readPlants(v___x_3147_, v___f_3145_);
return v___x_3148_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_readPlants___boxed(lean_object* v_ws_3149_, lean_object* v_a_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l_Lake_Workspace_readPlants(v_ws_3149_);
lean_dec_ref(v_ws_3149_);
return v_res_3151_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote(lean_object* v_root_3155_, lean_object* v_file_3156_){
_start:
{
lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3157_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0));
v___x_3158_ = lean_string_append(v___x_3157_, v_root_3155_);
v___x_3159_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__1));
v___x_3160_ = lean_string_append(v___x_3158_, v___x_3159_);
v___x_3161_ = lean_string_append(v___x_3160_, v_file_3156_);
v___x_3162_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__2));
v___x_3163_ = lean_string_append(v___x_3161_, v___x_3162_);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_rehashedNote___boxed(lean_object* v_root_3164_, lean_object* v_file_3165_){
_start:
{
lean_object* v_res_3166_; 
v_res_3166_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_root_3164_, v_file_3165_);
lean_dec_ref(v_file_3165_);
lean_dec_ref(v_root_3164_);
return v_res_3166_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote(lean_object* v_root_3175_, lean_object* v_file_3176_, lean_object* v_why_3177_){
_start:
{
lean_object* v___y_3179_; lean_object* v___x_3191_; uint8_t v___x_3192_; 
v___x_3191_ = l_Lake_Usage_unlistedWhy;
v___x_3192_ = lean_string_dec_eq(v_why_3177_, v___x_3191_);
if (v___x_3192_ == 0)
{
lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; 
v___x_3193_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__2));
v___x_3194_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3));
lean_inc_ref(v_root_3175_);
v___x_3195_ = l_Lake_joinRelative(v_root_3175_, v___x_3194_);
v___x_3196_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4));
v___x_3197_ = l_Lake_joinRelative(v___x_3195_, v___x_3196_);
v___x_3198_ = lean_string_append(v___x_3193_, v___x_3197_);
lean_dec_ref(v___x_3197_);
v___x_3199_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__5));
v___x_3200_ = lean_string_append(v___x_3198_, v___x_3199_);
v___y_3179_ = v___x_3200_;
goto v___jp_3178_;
}
else
{
lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; 
v___x_3201_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6));
v___x_3202_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__3));
lean_inc_ref(v_root_3175_);
v___x_3203_ = l_Lake_joinRelative(v_root_3175_, v___x_3202_);
v___x_3204_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4));
v___x_3205_ = l_Lake_joinRelative(v___x_3203_, v___x_3204_);
v___x_3206_ = lean_string_append(v___x_3201_, v___x_3205_);
lean_dec_ref(v___x_3205_);
v___x_3207_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__7));
v___x_3208_ = lean_string_append(v___x_3206_, v___x_3207_);
v___y_3179_ = v___x_3208_;
goto v___jp_3178_;
}
v___jp_3178_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; 
v___x_3180_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_rehashedNote___closed__0));
v___x_3181_ = lean_string_append(v___x_3180_, v_root_3175_);
lean_dec_ref(v_root_3175_);
v___x_3182_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__0));
v___x_3183_ = lean_string_append(v___x_3181_, v___x_3182_);
v___x_3184_ = lean_string_append(v___x_3183_, v_file_3176_);
v___x_3185_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3186_ = lean_string_append(v___x_3184_, v___x_3185_);
v___x_3187_ = lean_string_append(v___x_3186_, v_why_3177_);
v___x_3188_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__1));
v___x_3189_ = lean_string_append(v___x_3187_, v___x_3188_);
v___x_3190_ = lean_string_append(v___x_3189_, v___y_3179_);
lean_dec_ref(v___y_3179_);
return v___x_3190_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_unadmittedNote___boxed(lean_object* v_root_3209_, lean_object* v_file_3210_, lean_object* v_why_3211_){
_start:
{
lean_object* v_res_3212_; 
v_res_3212_ = l___private_Lake_Build_Run_0__Lake_unadmittedNote(v_root_3209_, v_file_3210_, v_why_3211_);
lean_dec_ref(v_why_3211_);
lean_dec_ref(v_file_3210_);
return v_res_3212_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(lean_object* v_info_3215_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lake_computeTextFileHash(v_info_3215_);
if (lean_obj_tag(v___x_3217_) == 0)
{
lean_object* v_a_3218_; lean_object* v___x_3219_; 
v_a_3218_ = lean_ctor_get(v___x_3217_, 0);
lean_inc(v_a_3218_);
lean_dec_ref_known(v___x_3217_, 1);
v___x_3219_ = lean_io_metadata(v_info_3215_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3233_; 
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3233_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3233_ == 0)
{
v___x_3222_ = v___x_3219_;
v_isShared_3223_ = v_isSharedCheck_3233_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_a_3220_);
lean_dec(v___x_3219_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3233_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v_modified_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; uint8_t v___x_3227_; lean_object* v___x_3228_; uint64_t v___x_3229_; lean_object* v___x_3231_; 
v_modified_3224_ = lean_ctor_get(v_a_3220_, 1);
lean_inc_ref(v_modified_3224_);
lean_dec(v_a_3220_);
v___x_3225_ = ((lean_object*)(l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___closed__0));
v___x_3226_ = lean_box(0);
v___x_3227_ = 0;
v___x_3228_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_3228_, 0, v_info_3215_);
lean_ctor_set(v___x_3228_, 1, v___x_3225_);
lean_ctor_set(v___x_3228_, 2, v___x_3226_);
lean_ctor_set(v___x_3228_, 3, v___x_3226_);
lean_ctor_set(v___x_3228_, 4, v_modified_3224_);
lean_ctor_set_uint8(v___x_3228_, sizeof(void*)*5 + 8, v___x_3227_);
v___x_3229_ = lean_unbox_uint64(v_a_3218_);
lean_dec(v_a_3218_);
lean_ctor_set_uint64(v___x_3228_, sizeof(void*)*5, v___x_3229_);
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 0, v___x_3228_);
v___x_3231_ = v___x_3222_;
goto v_reusejp_3230_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v___x_3228_);
v___x_3231_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3230_;
}
v_reusejp_3230_:
{
return v___x_3231_;
}
}
}
else
{
lean_object* v_a_3234_; lean_object* v___x_3236_; uint8_t v_isShared_3237_; uint8_t v_isSharedCheck_3241_; 
lean_dec(v_a_3218_);
lean_dec_ref(v_info_3215_);
v_a_3234_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3241_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3241_ == 0)
{
v___x_3236_ = v___x_3219_;
v_isShared_3237_ = v_isSharedCheck_3241_;
goto v_resetjp_3235_;
}
else
{
lean_inc(v_a_3234_);
lean_dec(v___x_3219_);
v___x_3236_ = lean_box(0);
v_isShared_3237_ = v_isSharedCheck_3241_;
goto v_resetjp_3235_;
}
v_resetjp_3235_:
{
lean_object* v___x_3239_; 
if (v_isShared_3237_ == 0)
{
v___x_3239_ = v___x_3236_;
goto v_reusejp_3238_;
}
else
{
lean_object* v_reuseFailAlloc_3240_; 
v_reuseFailAlloc_3240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3240_, 0, v_a_3234_);
v___x_3239_ = v_reuseFailAlloc_3240_;
goto v_reusejp_3238_;
}
v_reusejp_3238_:
{
return v___x_3239_;
}
}
}
}
else
{
lean_object* v_a_3242_; lean_object* v___x_3244_; uint8_t v_isShared_3245_; uint8_t v_isSharedCheck_3249_; 
lean_dec_ref(v_info_3215_);
v_a_3242_ = lean_ctor_get(v___x_3217_, 0);
v_isSharedCheck_3249_ = !lean_is_exclusive(v___x_3217_);
if (v_isSharedCheck_3249_ == 0)
{
v___x_3244_ = v___x_3217_;
v_isShared_3245_ = v_isSharedCheck_3249_;
goto v_resetjp_3243_;
}
else
{
lean_inc(v_a_3242_);
lean_dec(v___x_3217_);
v___x_3244_ = lean_box(0);
v_isShared_3245_ = v_isSharedCheck_3249_;
goto v_resetjp_3243_;
}
v_resetjp_3243_:
{
lean_object* v___x_3247_; 
if (v_isShared_3245_ == 0)
{
v___x_3247_ = v___x_3244_;
goto v_reusejp_3246_;
}
else
{
lean_object* v_reuseFailAlloc_3248_; 
v_reuseFailAlloc_3248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3248_, 0, v_a_3242_);
v___x_3247_ = v_reuseFailAlloc_3248_;
goto v_reusejp_3246_;
}
v_reusejp_3246_:
{
return v___x_3247_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___boxed(lean_object* v_info_3250_, lean_object* v_a_3251_){
_start:
{
lean_object* v_res_3252_; 
v_res_3252_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v_info_3250_);
return v_res_3252_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(lean_object* v___x_3255_, lean_object* v_as_3256_, size_t v_sz_3257_, size_t v_i_3258_, lean_object* v_b_3259_){
_start:
{
lean_object* v_a_3262_; uint8_t v___x_3266_; 
v___x_3266_ = lean_usize_dec_lt(v_i_3258_, v_sz_3257_);
if (v___x_3266_ == 0)
{
lean_dec_ref(v___x_3255_);
return v_b_3259_;
}
else
{
lean_object* v_snd_3267_; lean_object* v___x_3269_; uint8_t v_isShared_3270_; uint8_t v_isSharedCheck_3290_; 
v_snd_3267_ = lean_ctor_get(v_b_3259_, 1);
v_isSharedCheck_3290_ = !lean_is_exclusive(v_b_3259_);
if (v_isSharedCheck_3290_ == 0)
{
lean_object* v_unused_3291_; 
v_unused_3291_ = lean_ctor_get(v_b_3259_, 0);
lean_dec(v_unused_3291_);
v___x_3269_ = v_b_3259_;
v_isShared_3270_ = v_isSharedCheck_3290_;
goto v_resetjp_3268_;
}
else
{
lean_inc(v_snd_3267_);
lean_dec(v_b_3259_);
v___x_3269_ = lean_box(0);
v_isShared_3270_ = v_isSharedCheck_3290_;
goto v_resetjp_3268_;
}
v_resetjp_3268_:
{
lean_object* v___x_3271_; lean_object* v_a_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
v___x_3271_ = lean_box(0);
v_a_3272_ = lean_array_uget_borrowed(v_as_3256_, v_i_3258_);
v___x_3273_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4));
lean_inc_ref(v___x_3255_);
v___x_3274_ = l_Lake_joinRelative(v___x_3255_, v___x_3273_);
lean_inc(v_a_3272_);
v___x_3275_ = l_Lake_joinRelative(v___x_3274_, v_a_3272_);
v___x_3276_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v___x_3275_);
if (lean_obj_tag(v___x_3276_) == 0)
{
lean_object* v_a_3277_; lean_object* v___x_3278_; lean_object* v___x_3280_; 
v_a_3277_ = lean_ctor_get(v___x_3276_, 0);
lean_inc(v_a_3277_);
lean_dec_ref_known(v___x_3276_, 1);
v___x_3278_ = l_Lake_BuildTrace_mix(v_snd_3267_, v_a_3277_);
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 1, v___x_3278_);
lean_ctor_set(v___x_3269_, 0, v___x_3271_);
v___x_3280_ = v___x_3269_;
goto v_reusejp_3279_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3271_);
lean_ctor_set(v_reuseFailAlloc_3281_, 1, v___x_3278_);
v___x_3280_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3279_;
}
v_reusejp_3279_:
{
v_a_3262_ = v___x_3280_;
goto v___jp_3261_;
}
}
else
{
lean_object* v_a_3282_; 
v_a_3282_ = lean_ctor_get(v___x_3276_, 0);
lean_inc(v_a_3282_);
lean_dec_ref_known(v___x_3276_, 1);
if (lean_obj_tag(v_a_3282_) == 11)
{
lean_object* v___x_3284_; 
lean_dec_ref_known(v_a_3282_, 2);
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 0, v___x_3271_);
v___x_3284_ = v___x_3269_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v___x_3271_);
lean_ctor_set(v_reuseFailAlloc_3285_, 1, v_snd_3267_);
v___x_3284_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
v_a_3262_ = v___x_3284_;
goto v___jp_3261_;
}
}
else
{
lean_object* v___x_3286_; lean_object* v___x_3288_; 
lean_dec(v_a_3282_);
lean_dec_ref(v___x_3255_);
v___x_3286_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0));
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 0, v___x_3286_);
v___x_3288_ = v___x_3269_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3289_; 
v_reuseFailAlloc_3289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3289_, 0, v___x_3286_);
lean_ctor_set(v_reuseFailAlloc_3289_, 1, v_snd_3267_);
v___x_3288_ = v_reuseFailAlloc_3289_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
return v___x_3288_;
}
}
}
}
}
v___jp_3261_:
{
size_t v___x_3263_; size_t v___x_3264_; 
v___x_3263_ = ((size_t)1ULL);
v___x_3264_ = lean_usize_add(v_i_3258_, v___x_3263_);
v_i_3258_ = v___x_3264_;
v_b_3259_ = v_a_3262_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___boxed(lean_object* v___x_3292_, lean_object* v_as_3293_, lean_object* v_sz_3294_, lean_object* v_i_3295_, lean_object* v_b_3296_, lean_object* v___y_3297_){
_start:
{
size_t v_sz_boxed_3298_; size_t v_i_boxed_3299_; lean_object* v_res_3300_; 
v_sz_boxed_3298_ = lean_unbox_usize(v_sz_3294_);
lean_dec(v_sz_3294_);
v_i_boxed_3299_ = lean_unbox_usize(v_i_3295_);
lean_dec(v_i_3295_);
v_res_3300_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_3292_, v_as_3293_, v_sz_boxed_3298_, v_i_boxed_3299_, v_b_3296_);
lean_dec_ref(v_as_3293_);
return v_res_3300_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2(void){
_start:
{
lean_object* v___x_3303_; lean_object* v___x_3304_; 
v___x_3303_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1));
v___x_3304_ = l_Lake_BuildTrace_nil(v___x_3303_);
return v___x_3304_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8(void){
_start:
{
lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; 
v___x_3319_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2);
v___x_3320_ = lean_box(0);
v___x_3321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3321_, 0, v___x_3320_);
lean_ctor_set(v___x_3321_, 1, v___x_3319_);
return v___x_3321_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9(void){
_start:
{
lean_object* v___x_3322_; size_t v_sz_3323_; 
v___x_3322_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v_sz_3323_ = lean_array_size(v___x_3322_);
return v_sz_3323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(size_t v_sz_3324_, size_t v_i_3325_, lean_object* v_bs_3326_){
_start:
{
uint8_t v___x_3328_; 
v___x_3328_ = lean_usize_dec_lt(v_i_3325_, v_sz_3324_);
if (v___x_3328_ == 0)
{
return v_bs_3326_;
}
else
{
lean_object* v_v_3329_; lean_object* v_config_3330_; lean_object* v_dir_3331_; uint8_t v_bootstrap_3332_; lean_object* v_buildDir_3333_; lean_object* v___x_3334_; lean_object* v_bs_x27_3335_; lean_object* v_val_3337_; 
v_v_3329_ = lean_array_uget_borrowed(v_bs_3326_, v_i_3325_);
v_config_3330_ = lean_ctor_get(v_v_3329_, 6);
v_dir_3331_ = lean_ctor_get(v_v_3329_, 4);
lean_inc_ref(v_dir_3331_);
v_bootstrap_3332_ = lean_ctor_get_uint8(v_config_3330_, sizeof(void*)*28);
v_buildDir_3333_ = lean_ctor_get(v_config_3330_, 5);
lean_inc_ref(v_buildDir_3333_);
v___x_3334_ = lean_unsigned_to_nat(0u);
v_bs_x27_3335_ = lean_array_uset(v_bs_3326_, v_i_3325_, v___x_3334_);
if (v_bootstrap_3332_ == 0)
{
lean_object* v___x_3342_; 
lean_dec_ref(v_buildDir_3333_);
lean_dec_ref(v_dir_3331_);
v___x_3342_ = lean_box(0);
v_val_3337_ = v___x_3342_;
goto v___jp_3336_;
}
else
{
lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; size_t v_sz_3349_; size_t v___x_3350_; lean_object* v___x_3351_; lean_object* v_fst_3352_; 
v___x_3343_ = l_System_FilePath_normalize(v_buildDir_3333_);
v___x_3344_ = l_Lake_joinRelative(v_dir_3331_, v___x_3343_);
v___x_3345_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0));
v___x_3346_ = l_Lake_joinRelative(v___x_3344_, v___x_3345_);
v___x_3347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v___x_3348_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8);
v_sz_3349_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9);
v___x_3350_ = ((size_t)0ULL);
lean_inc_ref(v___x_3346_);
v___x_3351_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_3346_, v___x_3347_, v_sz_3349_, v___x_3350_, v___x_3348_);
v_fst_3352_ = lean_ctor_get(v___x_3351_, 0);
if (lean_obj_tag(v_fst_3352_) == 0)
{
lean_object* v_snd_3353_; lean_object* v___x_3355_; uint8_t v_isShared_3356_; uint8_t v_isSharedCheck_3361_; 
v_snd_3353_ = lean_ctor_get(v___x_3351_, 1);
v_isSharedCheck_3361_ = !lean_is_exclusive(v___x_3351_);
if (v_isSharedCheck_3361_ == 0)
{
lean_object* v_unused_3362_; 
v_unused_3362_ = lean_ctor_get(v___x_3351_, 0);
lean_dec(v_unused_3362_);
v___x_3355_ = v___x_3351_;
v_isShared_3356_ = v_isSharedCheck_3361_;
goto v_resetjp_3354_;
}
else
{
lean_inc(v_snd_3353_);
lean_dec(v___x_3351_);
v___x_3355_ = lean_box(0);
v_isShared_3356_ = v_isSharedCheck_3361_;
goto v_resetjp_3354_;
}
v_resetjp_3354_:
{
lean_object* v___x_3358_; 
if (v_isShared_3356_ == 0)
{
lean_ctor_set(v___x_3355_, 0, v___x_3346_);
v___x_3358_ = v___x_3355_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3360_; 
v_reuseFailAlloc_3360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3360_, 0, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3360_, 1, v_snd_3353_);
v___x_3358_ = v_reuseFailAlloc_3360_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
lean_object* v___x_3359_; 
v___x_3359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3359_, 0, v___x_3358_);
v_val_3337_ = v___x_3359_;
goto v___jp_3336_;
}
}
}
else
{
lean_object* v_val_3363_; 
lean_inc_ref(v_fst_3352_);
lean_dec_ref(v___x_3351_);
lean_dec_ref(v___x_3346_);
v_val_3363_ = lean_ctor_get(v_fst_3352_, 0);
lean_inc(v_val_3363_);
lean_dec_ref_known(v_fst_3352_, 1);
v_val_3337_ = v_val_3363_;
goto v___jp_3336_;
}
}
v___jp_3336_:
{
size_t v___x_3338_; size_t v___x_3339_; lean_object* v___x_3340_; 
v___x_3338_ = ((size_t)1ULL);
v___x_3339_ = lean_usize_add(v_i_3325_, v___x_3338_);
v___x_3340_ = lean_array_uset(v_bs_x27_3335_, v_i_3325_, v_val_3337_);
v_i_3325_ = v___x_3339_;
v_bs_3326_ = v___x_3340_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___boxed(lean_object* v_sz_3364_, lean_object* v_i_3365_, lean_object* v_bs_3366_, lean_object* v___y_3367_){
_start:
{
size_t v_sz_boxed_3368_; size_t v_i_boxed_3369_; lean_object* v_res_3370_; 
v_sz_boxed_3368_ = lean_unbox_usize(v_sz_3364_);
lean_dec(v_sz_3364_);
v_i_boxed_3369_ = lean_unbox_usize(v_i_3365_);
lean_dec(v_i_3365_);
v_res_3370_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_boxed_3368_, v_i_boxed_3369_, v_bs_3366_);
return v_res_3370_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1(void){
_start:
{
lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3377_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__9);
v___x_3378_ = lean_unsigned_to_nat(0u);
v___x_3379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3379_, 0, v___x_3378_);
lean_ctor_set(v___x_3379_, 1, v___x_3377_);
return v___x_3379_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3(void){
_start:
{
lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; 
v___x_3381_ = l_Lean_versionStringCore;
v___x_3382_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2));
v___x_3383_ = lean_string_append(v___x_3382_, v___x_3381_);
return v___x_3383_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5(void){
_start:
{
lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3385_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4));
v___x_3386_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3);
v___x_3387_ = lean_string_append(v___x_3386_, v___x_3385_);
return v___x_3387_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6(void){
_start:
{
lean_object* v___x_3388_; lean_object* v___x_3389_; 
v___x_3388_ = lean_unsigned_to_nat(0u);
v___x_3389_ = lean_nat_to_int(v___x_3388_);
return v___x_3389_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7(void){
_start:
{
uint32_t v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; 
v___x_3390_ = 0;
v___x_3391_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6);
v___x_3392_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3392_, 0, v___x_3391_);
lean_ctor_set_uint32(v___x_3392_, sizeof(void*)*1, v___x_3390_);
return v___x_3392_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8(void){
_start:
{
lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; 
v___x_3393_ = lean_box(0);
v___x_3394_ = lean_unsigned_to_nat(16u);
v___x_3395_ = lean_mk_array(v___x_3394_, v___x_3393_);
return v___x_3395_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9(void){
_start:
{
lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v___x_3396_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8);
v___x_3397_ = lean_unsigned_to_nat(0u);
v___x_3398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3398_, 0, v___x_3397_);
lean_ctor_set(v___x_3398_, 1, v___x_3396_);
return v___x_3398_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext(lean_object* v_ws_3405_, lean_object* v_plants_3406_, lean_object* v_cfg_3407_, lean_object* v_jobs_3408_, lean_object* v_cancelTk_x3f_3409_, lean_object* v_moduleTimes_x3f_3410_, lean_object* v_presence_3411_, lean_object* v_remoteStats_3412_, lean_object* v_first_x3f_3413_){
_start:
{
lean_object* v_toLogConfig_3415_; uint8_t v_oldMode_3416_; uint8_t v_trustHash_3417_; uint8_t v_noBuild_3418_; uint8_t v_noRestore_3419_; uint8_t v_failFast_3420_; uint8_t v_verbosity_3421_; uint8_t v_showSuccess_3422_; lean_object* v_outputsFile_x3f_3423_; lean_object* v_outputsIdx_3424_; lean_object* v_leanOptOverrides_3425_; lean_object* v_macosxDeploymentTarget_x3f_3426_; uint8_t v_forgetContext_3427_; uint8_t v_heldReader_3428_; uint8_t v_offline_3429_; lean_object* v_auditGather_x3f_3430_; uint8_t v_checkOnly_3431_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v_val_3438_; lean_object* v___y_3472_; lean_object* v___y_3473_; lean_object* v___y_3474_; lean_object* v___y_3475_; lean_object* v___y_3476_; lean_object* v___y_3479_; lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___y_3482_; lean_object* v_val_3483_; lean_object* v___y_3490_; lean_object* v___y_3491_; lean_object* v___y_3492_; lean_object* v___y_3493_; lean_object* v___y_3494_; lean_object* v___y_3497_; lean_object* v___y_3498_; lean_object* v___y_3499_; lean_object* v___y_3500_; lean_object* v___y_3507_; lean_object* v___y_3508_; lean_object* v___y_3509_; lean_object* v___y_3510_; uint8_t v___y_3511_; lean_object* v___y_3515_; lean_object* v___y_3516_; lean_object* v___y_3517_; lean_object* v___y_3518_; uint8_t v___y_3519_; uint8_t v___y_3520_; lean_object* v___y_3524_; lean_object* v___y_3525_; lean_object* v___y_3526_; lean_object* v___y_3527_; uint8_t v___y_3528_; uint8_t v___y_3529_; lean_object* v_val_3530_; lean_object* v___y_3535_; 
v_toLogConfig_3415_ = lean_ctor_get(v_cfg_3407_, 0);
lean_inc_ref(v_toLogConfig_3415_);
v_oldMode_3416_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6);
v_trustHash_3417_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 1);
v_noBuild_3418_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 2);
v_noRestore_3419_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 3);
v_failFast_3420_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 4);
v_verbosity_3421_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 5);
v_showSuccess_3422_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_3423_ = lean_ctor_get(v_cfg_3407_, 1);
lean_inc(v_outputsFile_x3f_3423_);
v_outputsIdx_3424_ = lean_ctor_get(v_cfg_3407_, 2);
lean_inc(v_outputsIdx_3424_);
v_leanOptOverrides_3425_ = lean_ctor_get(v_cfg_3407_, 3);
lean_inc(v_leanOptOverrides_3425_);
v_macosxDeploymentTarget_x3f_3426_ = lean_ctor_get(v_cfg_3407_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_3426_);
v_forgetContext_3427_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 7);
v_heldReader_3428_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 8);
v_offline_3429_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 9);
v_auditGather_x3f_3430_ = lean_ctor_get(v_cfg_3407_, 5);
lean_inc(v_auditGather_x3f_3430_);
v_checkOnly_3431_ = lean_ctor_get_uint8(v_cfg_3407_, sizeof(void*)*6 + 10);
if (v_trustHash_3417_ == 0)
{
lean_object* v___x_3570_; 
v___x_3570_ = lean_box(0);
v___y_3535_ = v___x_3570_;
goto v___jp_3534_;
}
else
{
lean_object* v_packages_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v_dir_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3578_; uint8_t v___y_3580_; 
v_packages_3571_ = lean_ctor_get(v_ws_3405_, 4);
v___x_3572_ = lean_unsigned_to_nat(0u);
v___x_3573_ = lean_array_fget_borrowed(v_packages_3571_, v___x_3572_);
v_dir_3574_ = lean_ctor_get(v___x_3573_, 4);
v___x_3575_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_3574_);
v___x_3576_ = l_Lake_joinRelative(v_dir_3574_, v___x_3575_);
v___x_3577_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__15));
v___x_3578_ = l_Lake_joinRelative(v___x_3576_, v___x_3577_);
if (v_noBuild_3418_ == 0)
{
v___y_3580_ = v_trustHash_3417_;
goto v___jp_3579_;
}
else
{
uint8_t v___x_3583_; 
v___x_3583_ = 0;
v___y_3580_ = v___x_3583_;
goto v___jp_3579_;
}
v___jp_3579_:
{
lean_object* v___x_3581_; lean_object* v___x_3582_; 
v___x_3581_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3581_, 0, v___x_3578_);
lean_ctor_set_uint8(v___x_3581_, sizeof(void*)*1, v___y_3580_);
v___x_3582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3582_, 0, v___x_3581_);
v___y_3535_ = v___x_3582_;
goto v___jp_3534_;
}
}
v___jp_3432_:
{
lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; uint8_t v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v_manifest_3456_; lean_object* v___x_3457_; size_t v_sz_3458_; size_t v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; uint64_t v___x_3463_; uint64_t v___x_3464_; uint64_t v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3439_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__2___redArg___closed__0);
v___x_3440_ = l_Std_Mutex_new___redArg(v___x_3439_);
v___x_3441_ = lean_box(0);
v___x_3442_ = 0;
v___x_3443_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_3444_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0));
v___x_3445_ = lean_st_mk_ref(v___x_3444_);
v___x_3446_ = l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f();
v___x_3447_ = l_Std_Mutex_new___redArg(v___x_3439_);
v___x_3448_ = l_Std_Mutex_new___redArg(v___x_3439_);
v___x_3449_ = lean_box(1);
v___x_3450_ = l_Std_Mutex_new___redArg(v___x_3449_);
v___x_3451_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1);
v___x_3452_ = l_Std_Mutex_new___redArg(v___x_3451_);
v___x_3453_ = lean_st_mk_ref(v_remoteStats_3412_);
v___x_3454_ = l_Std_Mutex_new___redArg(v___x_3441_);
v___x_3455_ = l_Std_Mutex_new___redArg(v_presence_3411_);
v_manifest_3456_ = lean_ctor_get(v___y_3436_, 15);
v___x_3457_ = l_Lake_toolchainTraces(v___y_3434_, v_manifest_3456_);
v_sz_3458_ = lean_array_size(v___y_3433_);
v___x_3459_ = ((size_t)0ULL);
v___x_3460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_3458_, v___x_3459_, v___y_3433_);
v___x_3461_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v___x_3461_, 0, v_toLogConfig_3415_);
lean_ctor_set(v___x_3461_, 1, v_outputsFile_x3f_3423_);
lean_ctor_set(v___x_3461_, 2, v_outputsIdx_3424_);
lean_ctor_set(v___x_3461_, 3, v_leanOptOverrides_3425_);
lean_ctor_set(v___x_3461_, 4, v___y_3437_);
lean_ctor_set(v___x_3461_, 5, v_auditGather_x3f_3430_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6, v_oldMode_3416_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 1, v_trustHash_3417_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 2, v_noBuild_3418_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 3, v_noRestore_3419_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 4, v_failFast_3420_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 5, v_verbosity_3421_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 6, v_showSuccess_3422_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 7, v_forgetContext_3427_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 8, v_heldReader_3428_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 9, v_offline_3429_);
lean_ctor_set_uint8(v___x_3461_, sizeof(void*)*6 + 10, v_checkOnly_3431_);
v___x_3462_ = l_Lake_Env_toolchainStamp(v___y_3435_);
v___x_3463_ = l_Lake_Hash_nil;
v___x_3464_ = lean_string_hash(v___x_3462_);
v___x_3465_ = lean_uint64_mix_hash(v___x_3463_, v___x_3464_);
v___x_3466_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5);
v___x_3467_ = lean_string_append(v___x_3466_, v___x_3462_);
lean_dec_ref(v___x_3462_);
v___x_3468_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7);
v___x_3469_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_3469_, 0, v___x_3467_);
lean_ctor_set(v___x_3469_, 1, v___x_3443_);
lean_ctor_set(v___x_3469_, 2, v___x_3441_);
lean_ctor_set(v___x_3469_, 3, v___x_3441_);
lean_ctor_set(v___x_3469_, 4, v___x_3468_);
lean_ctor_set_uint8(v___x_3469_, sizeof(void*)*5 + 8, v___x_3442_);
lean_ctor_set_uint64(v___x_3469_, sizeof(void*)*5, v___x_3465_);
v___x_3470_ = lean_alloc_ctor(0, 23, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3461_);
lean_ctor_set(v___x_3470_, 1, v_ws_3405_);
lean_ctor_set(v___x_3470_, 2, v___x_3469_);
lean_ctor_set(v___x_3470_, 3, v___x_3457_);
lean_ctor_set(v___x_3470_, 4, v___x_3460_);
lean_ctor_set(v___x_3470_, 5, v_jobs_3408_);
lean_ctor_set(v___x_3470_, 6, v___x_3445_);
lean_ctor_set(v___x_3470_, 7, v___x_3453_);
lean_ctor_set(v___x_3470_, 8, v___x_3441_);
lean_ctor_set(v___x_3470_, 9, v___x_3441_);
lean_ctor_set(v___x_3470_, 10, v___x_3454_);
lean_ctor_set(v___x_3470_, 11, v___x_3455_);
lean_ctor_set(v___x_3470_, 12, v_val_3438_);
lean_ctor_set(v___x_3470_, 13, v_cancelTk_x3f_3409_);
lean_ctor_set(v___x_3470_, 14, v___x_3451_);
lean_ctor_set(v___x_3470_, 15, v_moduleTimes_x3f_3410_);
lean_ctor_set(v___x_3470_, 16, v___x_3440_);
lean_ctor_set(v___x_3470_, 17, v___x_3446_);
lean_ctor_set(v___x_3470_, 18, v___y_3436_);
lean_ctor_set(v___x_3470_, 19, v___x_3447_);
lean_ctor_set(v___x_3470_, 20, v___x_3448_);
lean_ctor_set(v___x_3470_, 21, v___x_3450_);
lean_ctor_set(v___x_3470_, 22, v___x_3452_);
return v___x_3470_;
}
v___jp_3471_:
{
lean_object* v___x_3477_; 
v___x_3477_ = lean_box(0);
v___y_3433_ = v___y_3472_;
v___y_3434_ = v___y_3473_;
v___y_3435_ = v___y_3474_;
v___y_3436_ = v___y_3475_;
v___y_3437_ = v___y_3476_;
v_val_3438_ = v___x_3477_;
goto v___jp_3432_;
}
v___jp_3478_:
{
if (lean_obj_tag(v_outputsFile_x3f_3423_) == 0)
{
v___y_3472_ = v___y_3479_;
v___y_3473_ = v___y_3480_;
v___y_3474_ = v___y_3481_;
v___y_3475_ = v___y_3482_;
v___y_3476_ = v_val_3483_;
goto v___jp_3471_;
}
else
{
lean_object* v___x_3484_; uint8_t v___x_3485_; 
v___x_3484_ = lean_array_get_size(v___y_3479_);
v___x_3485_ = lean_nat_dec_lt(v_outputsIdx_3424_, v___x_3484_);
if (v___x_3485_ == 0)
{
v___y_3472_ = v___y_3479_;
v___y_3473_ = v___y_3480_;
v___y_3474_ = v___y_3481_;
v___y_3475_ = v___y_3482_;
v___y_3476_ = v_val_3483_;
goto v___jp_3471_;
}
else
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; 
v___x_3486_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9);
v___x_3487_ = lean_st_mk_ref(v___x_3486_);
v___x_3488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3487_);
v___y_3433_ = v___y_3479_;
v___y_3434_ = v___y_3480_;
v___y_3435_ = v___y_3481_;
v___y_3436_ = v___y_3482_;
v___y_3437_ = v_val_3483_;
v_val_3438_ = v___x_3488_;
goto v___jp_3432_;
}
}
}
v___jp_3489_:
{
lean_object* v___x_3495_; 
v___x_3495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3495_, 0, v___y_3494_);
v___y_3479_ = v___y_3490_;
v___y_3480_ = v___y_3491_;
v___y_3481_ = v___y_3492_;
v___y_3482_ = v___y_3493_;
v_val_3483_ = v___x_3495_;
goto v___jp_3478_;
}
v___jp_3496_:
{
uint8_t v___x_3501_; 
v___x_3501_ = l_System_Platform_isOSX;
if (v___x_3501_ == 0)
{
v___y_3479_ = v___y_3497_;
v___y_3480_ = v___y_3498_;
v___y_3481_ = v___y_3499_;
v___y_3482_ = v___y_3500_;
v_val_3483_ = v_macosxDeploymentTarget_x3f_3426_;
goto v___jp_3478_;
}
else
{
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_3426_) == 0)
{
lean_object* v___x_3502_; lean_object* v___x_3503_; 
v___x_3502_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__10));
v___x_3503_ = lean_io_getenv(v___x_3502_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v___x_3504_; 
v___x_3504_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__11));
v___y_3490_ = v___y_3497_;
v___y_3491_ = v___y_3498_;
v___y_3492_ = v___y_3499_;
v___y_3493_ = v___y_3500_;
v___y_3494_ = v___x_3504_;
goto v___jp_3489_;
}
else
{
lean_object* v_val_3505_; 
v_val_3505_ = lean_ctor_get(v___x_3503_, 0);
lean_inc(v_val_3505_);
lean_dec_ref_known(v___x_3503_, 1);
v___y_3490_ = v___y_3497_;
v___y_3491_ = v___y_3498_;
v___y_3492_ = v___y_3499_;
v___y_3493_ = v___y_3500_;
v___y_3494_ = v_val_3505_;
goto v___jp_3489_;
}
}
else
{
v___y_3479_ = v___y_3497_;
v___y_3480_ = v___y_3498_;
v___y_3481_ = v___y_3499_;
v___y_3482_ = v___y_3500_;
v_val_3483_ = v_macosxDeploymentTarget_x3f_3426_;
goto v___jp_3478_;
}
}
}
v___jp_3506_:
{
if (v___y_3511_ == 0)
{
v___y_3497_ = v___y_3507_;
v___y_3498_ = v___y_3508_;
v___y_3499_ = v___y_3509_;
v___y_3500_ = v___y_3510_;
goto v___jp_3496_;
}
else
{
lean_object* v___x_3512_; lean_object* v___x_3513_; 
v___x_3512_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__12));
v___x_3513_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3512_);
lean_dec_ref(v___x_3513_);
v___y_3497_ = v___y_3507_;
v___y_3498_ = v___y_3508_;
v___y_3499_ = v___y_3509_;
v___y_3500_ = v___y_3510_;
goto v___jp_3496_;
}
}
v___jp_3514_:
{
if (v___y_3520_ == 0)
{
v___y_3507_ = v___y_3515_;
v___y_3508_ = v___y_3516_;
v___y_3509_ = v___y_3517_;
v___y_3510_ = v___y_3518_;
v___y_3511_ = v___y_3519_;
goto v___jp_3506_;
}
else
{
lean_object* v___x_3521_; lean_object* v___x_3522_; 
v___x_3521_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__13));
v___x_3522_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3521_);
lean_dec_ref(v___x_3522_);
v___y_3507_ = v___y_3515_;
v___y_3508_ = v___y_3516_;
v___y_3509_ = v___y_3517_;
v___y_3510_ = v___y_3518_;
v___y_3511_ = v___y_3519_;
goto v___jp_3506_;
}
}
v___jp_3523_:
{
if (lean_obj_tag(v_first_x3f_3413_) == 0)
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3531_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__14));
v___x_3532_ = lean_string_append(v___x_3531_, v_val_3530_);
lean_dec_ref(v_val_3530_);
v___x_3533_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_3532_);
lean_dec_ref(v___x_3533_);
v___y_3515_ = v___y_3524_;
v___y_3516_ = v___y_3525_;
v___y_3517_ = v___y_3526_;
v___y_3518_ = v___y_3527_;
v___y_3519_ = v___y_3528_;
v___y_3520_ = v___y_3529_;
goto v___jp_3514_;
}
else
{
lean_dec_ref(v_val_3530_);
lean_dec(v_first_x3f_3413_);
v___y_3515_ = v___y_3524_;
v___y_3516_ = v___y_3525_;
v___y_3517_ = v___y_3526_;
v___y_3518_ = v___y_3527_;
v___y_3519_ = v___y_3528_;
v___y_3520_ = v___y_3529_;
goto v___jp_3514_;
}
}
v___jp_3534_:
{
lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v_start_3538_; 
v___x_3536_ = l_Lake_setHeaderStamps(v___y_3535_);
lean_inc(v_first_x3f_3413_);
lean_inc_ref(v_ws_3405_);
v___x_3537_ = l___private_Lake_Build_Run_0__Lake_mkUsageContext(v_ws_3405_, v_cfg_3407_, v_plants_3406_, v_first_x3f_3413_);
lean_dec_ref(v_cfg_3407_);
v_start_3538_ = lean_ctor_get(v___x_3537_, 1);
if (lean_obj_tag(v_start_3538_) == 0)
{
lean_object* v_lakeEnv_3539_; lean_object* v_packages_3540_; lean_object* v_lean_3541_; uint8_t v_usageKeepOff_3542_; uint8_t v_usageEntriesOff_3543_; 
v_lakeEnv_3539_ = lean_ctor_get(v_ws_3405_, 0);
lean_dec(v_first_x3f_3413_);
v_packages_3540_ = lean_ctor_get(v_ws_3405_, 4);
v_lean_3541_ = lean_ctor_get(v_lakeEnv_3539_, 1);
v_usageKeepOff_3542_ = lean_ctor_get_uint8(v_lakeEnv_3539_, sizeof(void*)*30 + 3);
v_usageEntriesOff_3543_ = lean_ctor_get_uint8(v_lakeEnv_3539_, sizeof(void*)*30 + 4);
lean_inc_ref(v_lakeEnv_3539_);
lean_inc_ref(v_lean_3541_);
lean_inc_ref(v_packages_3540_);
v___y_3515_ = v_packages_3540_;
v___y_3516_ = v_lean_3541_;
v___y_3517_ = v_lakeEnv_3539_;
v___y_3518_ = v___x_3537_;
v___y_3519_ = v_usageEntriesOff_3543_;
v___y_3520_ = v_usageKeepOff_3542_;
goto v___jp_3514_;
}
else
{
lean_object* v_val_3544_; 
v_val_3544_ = lean_ctor_get(v_start_3538_, 0);
if (lean_obj_tag(v_val_3544_) == 0)
{
lean_object* v_lakeEnv_3545_; lean_object* v_lean_3546_; lean_object* v_a_3547_; lean_object* v_packages_3548_; uint8_t v_usageKeepOff_3549_; uint8_t v_usageEntriesOff_3550_; lean_object* v_sysroot_3551_; lean_object* v_fst_3552_; lean_object* v_snd_3553_; lean_object* v___x_3554_; 
v_lakeEnv_3545_ = lean_ctor_get(v_ws_3405_, 0);
v_lean_3546_ = lean_ctor_get(v_lakeEnv_3545_, 1);
v_a_3547_ = lean_ctor_get(v_val_3544_, 0);
v_packages_3548_ = lean_ctor_get(v_ws_3405_, 4);
v_usageKeepOff_3549_ = lean_ctor_get_uint8(v_lakeEnv_3545_, sizeof(void*)*30 + 3);
v_usageEntriesOff_3550_ = lean_ctor_get_uint8(v_lakeEnv_3545_, sizeof(void*)*30 + 4);
v_sysroot_3551_ = lean_ctor_get(v_lean_3546_, 0);
v_fst_3552_ = lean_ctor_get(v_a_3547_, 0);
v_snd_3553_ = lean_ctor_get(v_a_3547_, 1);
lean_inc_ref(v_sysroot_3551_);
v___x_3554_ = l___private_Lake_Build_Run_0__Lake_unadmittedNote(v_sysroot_3551_, v_fst_3552_, v_snd_3553_);
lean_inc_ref(v_lakeEnv_3545_);
lean_inc_ref(v_lean_3546_);
lean_inc_ref(v_packages_3548_);
v___y_3524_ = v_packages_3548_;
v___y_3525_ = v_lean_3546_;
v___y_3526_ = v_lakeEnv_3545_;
v___y_3527_ = v___x_3537_;
v___y_3528_ = v_usageEntriesOff_3550_;
v___y_3529_ = v_usageKeepOff_3549_;
v_val_3530_ = v___x_3554_;
goto v___jp_3523_;
}
else
{
lean_object* v_a_3555_; lean_object* v_rehashed_x3f_3556_; 
v_a_3555_ = lean_ctor_get(v_val_3544_, 0);
v_rehashed_x3f_3556_ = lean_ctor_get(v_a_3555_, 5);
if (lean_obj_tag(v_rehashed_x3f_3556_) == 0)
{
lean_object* v_lakeEnv_3557_; lean_object* v_lean_3558_; lean_object* v_packages_3559_; uint8_t v_usageKeepOff_3560_; uint8_t v_usageEntriesOff_3561_; 
v_lakeEnv_3557_ = lean_ctor_get(v_ws_3405_, 0);
v_lean_3558_ = lean_ctor_get(v_lakeEnv_3557_, 1);
lean_dec(v_first_x3f_3413_);
v_packages_3559_ = lean_ctor_get(v_ws_3405_, 4);
v_usageKeepOff_3560_ = lean_ctor_get_uint8(v_lakeEnv_3557_, sizeof(void*)*30 + 3);
v_usageEntriesOff_3561_ = lean_ctor_get_uint8(v_lakeEnv_3557_, sizeof(void*)*30 + 4);
lean_inc_ref(v_lakeEnv_3557_);
lean_inc_ref(v_lean_3558_);
lean_inc_ref(v_packages_3559_);
v___y_3515_ = v_packages_3559_;
v___y_3516_ = v_lean_3558_;
v___y_3517_ = v_lakeEnv_3557_;
v___y_3518_ = v___x_3537_;
v___y_3519_ = v_usageEntriesOff_3561_;
v___y_3520_ = v_usageKeepOff_3560_;
goto v___jp_3514_;
}
else
{
lean_object* v_lakeEnv_3562_; lean_object* v_lean_3563_; lean_object* v_packages_3564_; uint8_t v_usageKeepOff_3565_; uint8_t v_usageEntriesOff_3566_; lean_object* v_sysroot_3567_; lean_object* v_val_3568_; lean_object* v___x_3569_; 
v_lakeEnv_3562_ = lean_ctor_get(v_ws_3405_, 0);
v_lean_3563_ = lean_ctor_get(v_lakeEnv_3562_, 1);
v_packages_3564_ = lean_ctor_get(v_ws_3405_, 4);
v_usageKeepOff_3565_ = lean_ctor_get_uint8(v_lakeEnv_3562_, sizeof(void*)*30 + 3);
v_usageEntriesOff_3566_ = lean_ctor_get_uint8(v_lakeEnv_3562_, sizeof(void*)*30 + 4);
v_sysroot_3567_ = lean_ctor_get(v_lean_3563_, 0);
v_val_3568_ = lean_ctor_get(v_rehashed_x3f_3556_, 0);
v___x_3569_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_sysroot_3567_, v_val_3568_);
lean_inc_ref(v_lakeEnv_3562_);
lean_inc_ref(v_lean_3563_);
lean_inc_ref(v_packages_3564_);
v___y_3524_ = v_packages_3564_;
v___y_3525_ = v_lean_3563_;
v___y_3526_ = v_lakeEnv_3562_;
v___y_3527_ = v___x_3537_;
v___y_3528_ = v_usageEntriesOff_3566_;
v___y_3529_ = v_usageKeepOff_3565_;
v_val_3530_ = v___x_3569_;
goto v___jp_3523_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___boxed(lean_object* v_ws_3584_, lean_object* v_plants_3585_, lean_object* v_cfg_3586_, lean_object* v_jobs_3587_, lean_object* v_cancelTk_x3f_3588_, lean_object* v_moduleTimes_x3f_3589_, lean_object* v_presence_3590_, lean_object* v_remoteStats_3591_, lean_object* v_first_x3f_3592_, lean_object* v_a_3593_){
_start:
{
lean_object* v_res_3594_; 
v_res_3594_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_3584_, v_plants_3585_, v_cfg_3586_, v_jobs_3587_, v_cancelTk_x3f_3588_, v_moduleTimes_x3f_3589_, v_presence_3590_, v_remoteStats_3591_, v_first_x3f_3592_);
return v_res_3594_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(lean_object* v_cache_3603_, lean_object* v_status_3604_){
_start:
{
lean_object* v___x_3606_; 
v___x_3606_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_3606_) == 0)
{
lean_object* v_a_3607_; lean_object* v___y_3609_; lean_object* v_failures_3616_; lean_object* v_lastError_3617_; lean_object* v_stopped_x3f_3618_; lean_object* v_stops_3619_; lean_object* v_resumes_3620_; lean_object* v_probes_3621_; lean_object* v___y_3623_; lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3645_; lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; 
v_a_3607_ = lean_ctor_get(v___x_3606_, 0);
lean_inc(v_a_3607_);
lean_dec_ref_known(v___x_3606_, 1);
v_failures_3616_ = lean_ctor_get(v_status_3604_, 0);
lean_inc(v_failures_3616_);
v_lastError_3617_ = lean_ctor_get(v_status_3604_, 1);
lean_inc_ref(v_lastError_3617_);
v_stopped_x3f_3618_ = lean_ctor_get(v_status_3604_, 4);
lean_inc(v_stopped_x3f_3618_);
v_stops_3619_ = lean_ctor_get(v_status_3604_, 6);
lean_inc(v_stops_3619_);
v_resumes_3620_ = lean_ctor_get(v_status_3604_, 7);
lean_inc(v_resumes_3620_);
v_probes_3621_ = lean_ctor_get(v_status_3604_, 8);
lean_inc(v_probes_3621_);
lean_dec_ref(v_status_3604_);
v___x_3638_ = lean_box(1);
v___x_3639_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__4));
v___x_3640_ = l_Lean_JsonNumber_fromInt(v_a_3607_);
v___x_3641_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3641_, 0, v___x_3640_);
v___x_3642_ = l_Lake_JsonObject_insertJson(v___x_3638_, v___x_3639_, v___x_3641_);
v___x_3643_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__5));
v___x_3644_ = l_Lean_JsonNumber_fromNat(v_failures_3616_);
v___x_3645_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3645_, 0, v___x_3644_);
v___x_3646_ = l_Lake_JsonObject_insertJson(v___x_3642_, v___x_3643_, v___x_3645_);
v___x_3647_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__6));
v___x_3648_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3648_, 0, v_lastError_3617_);
v___x_3649_ = l_Lake_JsonObject_insertJson(v___x_3646_, v___x_3647_, v___x_3648_);
if (lean_obj_tag(v_stopped_x3f_3618_) == 0)
{
v___y_3623_ = v___x_3649_;
goto v___jp_3622_;
}
else
{
lean_object* v_val_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3659_; 
v_val_3650_ = lean_ctor_get(v_stopped_x3f_3618_, 0);
v_isSharedCheck_3659_ = !lean_is_exclusive(v_stopped_x3f_3618_);
if (v_isSharedCheck_3659_ == 0)
{
v___x_3652_ = v_stopped_x3f_3618_;
v_isShared_3653_ = v_isSharedCheck_3659_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_val_3650_);
lean_dec(v_stopped_x3f_3618_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3659_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3654_; lean_object* v___x_3656_; 
v___x_3654_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__7));
if (v_isShared_3653_ == 0)
{
lean_ctor_set_tag(v___x_3652_, 3);
v___x_3656_ = v___x_3652_;
goto v_reusejp_3655_;
}
else
{
lean_object* v_reuseFailAlloc_3658_; 
v_reuseFailAlloc_3658_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3658_, 0, v_val_3650_);
v___x_3656_ = v_reuseFailAlloc_3658_;
goto v_reusejp_3655_;
}
v_reusejp_3655_:
{
lean_object* v___x_3657_; 
v___x_3657_ = l_Lake_JsonObject_insertJson(v___x_3649_, v___x_3654_, v___x_3656_);
v___y_3623_ = v___x_3657_;
goto v___jp_3622_;
}
}
}
v___jp_3608_:
{
lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3610_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__0));
v___x_3611_ = l_System_FilePath_join(v_cache_3603_, v___x_3610_);
v___x_3612_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3612_, 0, v___y_3609_);
v___x_3613_ = lean_unsigned_to_nat(80u);
v___x_3614_ = l_Lean_Json_pretty(v___x_3612_, v___x_3613_);
v___x_3615_ = l_Lake_writeFileAtomic(v___x_3611_, v___x_3614_);
lean_dec_ref(v___x_3614_);
return v___x_3615_;
}
v___jp_3622_:
{
lean_object* v___x_3624_; uint8_t v___x_3625_; 
v___x_3624_ = lean_unsigned_to_nat(0u);
v___x_3625_ = lean_nat_dec_eq(v_stops_3619_, v___x_3624_);
if (v___x_3625_ == 0)
{
lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; 
v___x_3626_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__1));
v___x_3627_ = l_Lean_JsonNumber_fromNat(v_stops_3619_);
v___x_3628_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3628_, 0, v___x_3627_);
v___x_3629_ = l_Lake_JsonObject_insertJson(v___y_3623_, v___x_3626_, v___x_3628_);
v___x_3630_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__2));
v___x_3631_ = l_Lean_JsonNumber_fromNat(v_resumes_3620_);
v___x_3632_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3632_, 0, v___x_3631_);
v___x_3633_ = l_Lake_JsonObject_insertJson(v___x_3629_, v___x_3630_, v___x_3632_);
v___x_3634_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___closed__3));
v___x_3635_ = l_Lean_JsonNumber_fromNat(v_probes_3621_);
v___x_3636_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3636_, 0, v___x_3635_);
v___x_3637_ = l_Lake_JsonObject_insertJson(v___x_3633_, v___x_3634_, v___x_3636_);
v___y_3609_ = v___x_3637_;
goto v___jp_3608_;
}
else
{
lean_dec(v_probes_3621_);
lean_dec(v_resumes_3620_);
lean_dec(v_stops_3619_);
v___y_3609_ = v___y_3623_;
goto v___jp_3608_;
}
}
}
else
{
lean_object* v_a_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3667_; 
lean_dec_ref(v_status_3604_);
lean_dec_ref(v_cache_3603_);
v_a_3660_ = lean_ctor_get(v___x_3606_, 0);
v_isSharedCheck_3667_ = !lean_is_exclusive(v___x_3606_);
if (v_isSharedCheck_3667_ == 0)
{
v___x_3662_ = v___x_3606_;
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_a_3660_);
lean_dec(v___x_3606_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v___x_3665_; 
if (v_isShared_3663_ == 0)
{
v___x_3665_ = v___x_3662_;
goto v_reusejp_3664_;
}
else
{
lean_object* v_reuseFailAlloc_3666_; 
v_reuseFailAlloc_3666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3666_, 0, v_a_3660_);
v___x_3665_ = v_reuseFailAlloc_3666_;
goto v_reusejp_3664_;
}
v_reusejp_3664_:
{
return v___x_3665_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus___boxed(lean_object* v_cache_3668_, lean_object* v_status_3669_, lean_object* v_a_3670_){
_start:
{
lean_object* v_res_3671_; 
v_res_3671_ = l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(v_cache_3668_, v_status_3669_);
return v_res_3671_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush(lean_object* v_ws_3677_, lean_object* v_logger_3678_){
_start:
{
lean_object* v_lakeEnv_3680_; lean_object* v_lakeCache_3681_; lean_object* v___x_3682_; 
v_lakeEnv_3680_ = lean_ctor_get(v_ws_3677_, 0);
lean_inc_ref(v_lakeEnv_3680_);
v_lakeCache_3681_ = lean_ctor_get(v_ws_3677_, 2);
lean_inc_ref(v_lakeCache_3681_);
lean_dec_ref(v_ws_3677_);
v___x_3682_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_3680_);
if (lean_obj_tag(v___x_3682_) == 0)
{
lean_object* v___x_3683_; 
lean_dec_ref(v_lakeCache_3681_);
lean_dec_ref(v_lakeEnv_3680_);
lean_dec_ref(v_logger_3678_);
v___x_3683_ = lean_box(0);
return v___x_3683_;
}
else
{
uint8_t v___x_3684_; 
lean_dec_ref_known(v___x_3682_, 1);
v___x_3684_ = l_Lake_canDetachPush(v_lakeEnv_3680_);
if (v___x_3684_ == 0)
{
lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
v___x_3685_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0));
lean_inc_ref(v_lakeCache_3681_);
v___x_3686_ = l_System_FilePath_join(v_lakeCache_3681_, v___x_3685_);
v___x_3687_ = lean_io_metadata(v___x_3686_);
lean_dec_ref(v___x_3686_);
if (lean_obj_tag(v___x_3687_) == 0)
{
lean_object* v_a_3688_; uint64_t v_byteSize_3689_; uint64_t v___x_3690_; uint8_t v___x_3691_; 
v_a_3688_ = lean_ctor_get(v___x_3687_, 0);
lean_inc(v_a_3688_);
lean_dec_ref_known(v___x_3687_, 1);
v_byteSize_3689_ = lean_ctor_get_uint64(v_a_3688_, sizeof(void*)*3);
lean_dec(v_a_3688_);
v___x_3690_ = 0ULL;
v___x_3691_ = lean_uint64_dec_eq(v_byteSize_3689_, v___x_3690_);
if (v___x_3691_ == 0)
{
lean_object* v_pushShell_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; uint8_t v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v_pushShell_3692_ = lean_ctor_get(v_lakeEnv_3680_, 24);
v___x_3693_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6));
v___x_3694_ = lean_string_append(v___x_3693_, v_pushShell_3692_);
v___x_3695_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1));
v___x_3696_ = lean_string_append(v___x_3694_, v___x_3695_);
v___x_3697_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2));
lean_inc_ref(v_lakeCache_3681_);
v___x_3698_ = l_System_FilePath_join(v_lakeCache_3681_, v___x_3697_);
v___x_3699_ = lean_string_append(v___x_3696_, v___x_3698_);
lean_dec_ref(v___x_3698_);
v___x_3700_ = 2;
v___x_3701_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3701_, 0, v___x_3699_);
lean_ctor_set_uint8(v___x_3701_, sizeof(void*)*1, v___x_3700_);
lean_inc_ref(v_logger_3678_);
v___x_3702_ = lean_apply_2(v_logger_3678_, v___x_3701_, lean_box(0));
v___x_3703_ = l_Lake_runForegroundPush(v_lakeEnv_3680_, v_lakeCache_3681_);
if (lean_obj_tag(v___x_3703_) == 0)
{
lean_object* v_a_3704_; uint32_t v___x_3705_; uint32_t v___x_3706_; uint8_t v___x_3707_; 
v_a_3704_ = lean_ctor_get(v___x_3703_, 0);
lean_inc(v_a_3704_);
lean_dec_ref_known(v___x_3703_, 1);
v___x_3705_ = 0;
v___x_3706_ = lean_unbox_uint32(v_a_3704_);
v___x_3707_ = lean_uint32_dec_eq(v___x_3706_, v___x_3705_);
if (v___x_3707_ == 0)
{
lean_object* v___x_3708_; uint32_t v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v___x_3708_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3));
v___x_3709_ = lean_unbox_uint32(v_a_3704_);
lean_dec(v_a_3704_);
v___x_3710_ = lean_uint32_to_nat(v___x_3709_);
v___x_3711_ = l_Nat_reprFast(v___x_3710_);
v___x_3712_ = lean_string_append(v___x_3708_, v___x_3711_);
lean_dec_ref(v___x_3711_);
v___x_3713_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3713_, 0, v___x_3712_);
lean_ctor_set_uint8(v___x_3713_, sizeof(void*)*1, v___x_3700_);
v___x_3714_ = lean_apply_2(v_logger_3678_, v___x_3713_, lean_box(0));
return v___x_3714_;
}
else
{
lean_object* v___x_3715_; 
lean_dec(v_a_3704_);
lean_dec_ref(v_logger_3678_);
v___x_3715_ = lean_box(0);
return v___x_3715_;
}
}
else
{
lean_object* v_a_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; 
v_a_3716_ = lean_ctor_get(v___x_3703_, 0);
lean_inc(v_a_3716_);
lean_dec_ref_known(v___x_3703_, 1);
v___x_3717_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4));
v___x_3718_ = lean_io_error_to_string(v_a_3716_);
v___x_3719_ = lean_string_append(v___x_3717_, v___x_3718_);
lean_dec_ref(v___x_3718_);
v___x_3720_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3720_, 0, v___x_3719_);
lean_ctor_set_uint8(v___x_3720_, sizeof(void*)*1, v___x_3700_);
v___x_3721_ = lean_apply_2(v_logger_3678_, v___x_3720_, lean_box(0));
return v___x_3721_;
}
}
else
{
lean_object* v___x_3722_; 
lean_dec_ref(v_lakeCache_3681_);
lean_dec_ref(v_lakeEnv_3680_);
lean_dec_ref(v_logger_3678_);
v___x_3722_ = lean_box(0);
return v___x_3722_;
}
}
else
{
lean_object* v___x_3723_; 
lean_dec_ref_known(v___x_3687_, 1);
lean_dec_ref(v_lakeCache_3681_);
lean_dec_ref(v_lakeEnv_3680_);
lean_dec_ref(v_logger_3678_);
v___x_3723_ = lean_box(0);
return v___x_3723_;
}
}
else
{
lean_object* v___x_3724_; 
lean_dec_ref(v_lakeCache_3681_);
lean_dec_ref(v_lakeEnv_3680_);
lean_dec_ref(v_logger_3678_);
v___x_3724_ = lean_box(0);
return v___x_3724_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___boxed(lean_object* v_ws_3725_, lean_object* v_logger_3726_, lean_object* v_a_3727_){
_start:
{
lean_object* v_res_3728_; 
v_res_3728_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush(v_ws_3725_, v_logger_3726_);
return v_res_3728_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_failedOnlyForService(lean_object* v_bctx_3729_, lean_object* v_result_3730_){
_start:
{
lean_object* v_toContext_3732_; lean_object* v_lakeEnv_3733_; lean_object* v_remoteExec_x3f_3734_; 
v_toContext_3732_ = lean_ctor_get(v_bctx_3729_, 1);
v_lakeEnv_3733_ = lean_ctor_get(v_toContext_3732_, 0);
v_remoteExec_x3f_3734_ = lean_ctor_get(v_lakeEnv_3733_, 20);
if (lean_obj_tag(v_remoteExec_x3f_3734_) == 0)
{
uint8_t v___x_3735_; 
v___x_3735_ = 0;
return v___x_3735_;
}
else
{
lean_object* v_remoteStats_3736_; uint8_t v___x_3737_; lean_object* v___x_3738_; lean_object* v_failures_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; uint8_t v___x_3742_; 
v_remoteStats_3736_ = lean_ctor_get(v_bctx_3729_, 7);
v___x_3737_ = 0;
v___x_3738_ = lean_st_ref_get(v_remoteStats_3736_);
v_failures_3739_ = lean_ctor_get(v_result_3730_, 0);
v___x_3740_ = lean_unsigned_to_nat(0u);
v___x_3741_ = lean_array_get_size(v_failures_3739_);
v___x_3742_ = lean_nat_dec_lt(v___x_3740_, v___x_3741_);
if (v___x_3742_ == 0)
{
lean_dec(v___x_3738_);
return v___x_3737_;
}
else
{
lean_object* v_unavailableFailures_3743_; uint8_t v___x_3744_; 
v_unavailableFailures_3743_ = lean_ctor_get(v___x_3738_, 11);
lean_inc(v_unavailableFailures_3743_);
lean_dec(v___x_3738_);
v___x_3744_ = lean_nat_dec_eq(v___x_3741_, v_unavailableFailures_3743_);
lean_dec(v_unavailableFailures_3743_);
return v___x_3744_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_failedOnlyForService___boxed(lean_object* v_bctx_3745_, lean_object* v_result_3746_, lean_object* v_a_3747_){
_start:
{
uint8_t v_res_3748_; lean_object* v_r_3749_; 
v_res_3748_ = l___private_Lake_Build_Run_0__Lake_failedOnlyForService(v_bctx_3745_, v_result_3746_);
lean_dec_ref(v_result_3746_);
lean_dec_ref(v_bctx_3745_);
v_r_3749_ = lean_box(v_res_3748_);
return v_r_3749_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0(lean_object* v___y_3750_){
_start:
{
lean_object* v___x_3752_; 
v___x_3752_ = lean_st_ref_get(v___y_3750_);
return v___x_3752_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0___boxed(lean_object* v___y_3753_, lean_object* v___y_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries___lam__0(v___y_3753_);
lean_dec(v___y_3753_);
return v_res_3755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0(lean_object* v___x_3756_, lean_object* v___x_3757_, lean_object* v_a_3758_, lean_object* v___y_3759_){
_start:
{
lean_object* v___x_3761_; lean_object* v___y_3763_; 
v___x_3761_ = lean_st_ref_take(v___y_3759_);
if (lean_obj_tag(v___x_3761_) == 0)
{
lean_object* v_root_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; 
v_root_3765_ = lean_ctor_get(v___x_3757_, 0);
lean_inc_ref(v_root_3765_);
lean_dec_ref(v___x_3757_);
v___x_3766_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3767_ = lean_string_append(v_root_3765_, v___x_3766_);
v___x_3768_ = lean_io_error_to_string(v_a_3758_);
v___x_3769_ = lean_string_append(v___x_3767_, v___x_3768_);
lean_dec_ref(v___x_3768_);
v___x_3770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3770_, 0, v___x_3769_);
v___y_3763_ = v___x_3770_;
goto v___jp_3762_;
}
else
{
lean_dec(v_a_3758_);
lean_dec_ref(v___x_3757_);
v___y_3763_ = v___x_3761_;
goto v___jp_3762_;
}
v___jp_3762_:
{
lean_object* v___x_3764_; 
v___x_3764_ = lean_st_ref_put(v___y_3759_, v___y_3763_);
return v___x_3756_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0___boxed(lean_object* v___x_3771_, lean_object* v___x_3772_, lean_object* v_a_3773_, lean_object* v___y_3774_, lean_object* v___y_3775_){
_start:
{
lean_object* v_res_3776_; 
v_res_3776_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0(v___x_3771_, v___x_3772_, v_a_3773_, v___y_3774_);
lean_dec(v___y_3774_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(lean_object* v___x_3785_, lean_object* v___x_3786_, lean_object* v_as_3787_, size_t v_sz_3788_, size_t v_i_3789_, lean_object* v_b_3790_){
_start:
{
uint8_t v___x_3792_; 
v___x_3792_ = lean_usize_dec_lt(v_i_3789_, v_sz_3788_);
if (v___x_3792_ == 0)
{
lean_dec_ref(v___x_3786_);
lean_dec_ref(v___x_3785_);
lean_inc_ref(v_b_3790_);
return v_b_3790_;
}
else
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v_a_3795_; lean_object* v___x_3796_; 
v___x_3793_ = lean_box(0);
v___x_3794_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0));
v_a_3795_ = lean_array_uget_borrowed(v_as_3787_, v_i_3789_);
lean_inc(v_a_3795_);
lean_inc_ref(v___x_3785_);
v___x_3796_ = l_Lake_Usage_Store_write(v___x_3785_, v_a_3795_);
if (lean_obj_tag(v___x_3796_) == 0)
{
size_t v___x_3797_; size_t v___x_3798_; 
lean_dec_ref_known(v___x_3796_, 1);
v___x_3797_ = ((size_t)1ULL);
v___x_3798_ = lean_usize_add(v_i_3789_, v___x_3797_);
v_i_3789_ = v___x_3798_;
v_b_3790_ = v___x_3794_;
goto _start;
}
else
{
lean_object* v_a_3800_; lean_object* v___f_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; 
v_a_3800_ = lean_ctor_get(v___x_3796_, 0);
lean_inc(v_a_3800_);
lean_dec_ref_known(v___x_3796_, 1);
v___f_3801_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3801_, 0, v___x_3793_);
lean_closure_set(v___f_3801_, 1, v___x_3785_);
lean_closure_set(v___f_3801_, 2, v_a_3800_);
v___x_3802_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v___x_3786_, v___f_3801_);
lean_dec(v___x_3802_);
v___x_3803_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__2));
return v___x_3803_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___boxed(lean_object* v___x_3804_, lean_object* v___x_3805_, lean_object* v_as_3806_, lean_object* v_sz_3807_, lean_object* v_i_3808_, lean_object* v_b_3809_, lean_object* v___y_3810_){
_start:
{
size_t v_sz_boxed_3811_; size_t v_i_boxed_3812_; lean_object* v_res_3813_; 
v_sz_boxed_3811_ = lean_unbox_usize(v_sz_3807_);
lean_dec(v_sz_3807_);
v_i_boxed_3812_ = lean_unbox_usize(v_i_3808_);
lean_dec(v_i_3808_);
v_res_3813_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(v___x_3804_, v___x_3805_, v_as_3806_, v_sz_boxed_3811_, v_i_boxed_3812_, v_b_3809_);
lean_dec_ref(v_b_3809_);
lean_dec_ref(v_as_3806_);
return v_res_3813_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries(lean_object* v_bctx_3815_, lean_object* v_entries_3816_){
_start:
{
lean_object* v_usage_3818_; lean_object* v_store_3819_; lean_object* v_storeUnwritable_3820_; lean_object* v___f_3821_; lean_object* v___x_3822_; lean_object* v___x_3825_; lean_object* v___x_3826_; uint8_t v___x_3827_; 
v_usage_3818_ = lean_ctor_get(v_bctx_3815_, 18);
lean_inc_ref(v_usage_3818_);
lean_dec_ref(v_bctx_3815_);
v_store_3819_ = lean_ctor_get(v_usage_3818_, 0);
lean_inc_ref(v_store_3819_);
v_storeUnwritable_3820_ = lean_ctor_get(v_usage_3818_, 9);
lean_inc_ref_n(v_storeUnwritable_3820_, 2);
lean_dec_ref(v_usage_3818_);
v___f_3821_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___x_3822_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_3820_, v___f_3821_);
v___x_3825_ = lean_array_get_size(v_entries_3816_);
v___x_3826_ = lean_unsigned_to_nat(0u);
v___x_3827_ = lean_nat_dec_eq(v___x_3825_, v___x_3826_);
if (v___x_3827_ == 0)
{
if (lean_obj_tag(v___x_3822_) == 0)
{
lean_object* v___x_3828_; lean_object* v___x_3829_; size_t v_sz_3830_; size_t v___x_3831_; lean_object* v___x_3832_; lean_object* v_fst_3833_; 
v___x_3828_ = lean_box(0);
v___x_3829_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0___closed__0));
v_sz_3830_ = lean_array_size(v_entries_3816_);
v___x_3831_ = ((size_t)0ULL);
v___x_3832_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_writeUsageEntries_spec__0(v_store_3819_, v_storeUnwritable_3820_, v_entries_3816_, v_sz_3830_, v___x_3831_, v___x_3829_);
v_fst_3833_ = lean_ctor_get(v___x_3832_, 0);
lean_inc(v_fst_3833_);
lean_dec_ref(v___x_3832_);
if (lean_obj_tag(v_fst_3833_) == 0)
{
return v___x_3828_;
}
else
{
lean_object* v_val_3834_; 
v_val_3834_ = lean_ctor_get(v_fst_3833_, 0);
lean_inc(v_val_3834_);
lean_dec_ref_known(v_fst_3833_, 1);
return v_val_3834_;
}
}
else
{
lean_dec_ref_known(v___x_3822_, 1);
lean_dec_ref(v_storeUnwritable_3820_);
lean_dec_ref(v_store_3819_);
goto v___jp_3823_;
}
}
else
{
lean_dec(v___x_3822_);
lean_dec_ref(v_storeUnwritable_3820_);
lean_dec_ref(v_store_3819_);
goto v___jp_3823_;
}
v___jp_3823_:
{
lean_object* v___x_3824_; 
v___x_3824_ = lean_box(0);
return v___x_3824_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_writeUsageEntries___boxed(lean_object* v_bctx_3835_, lean_object* v_entries_3836_, lean_object* v_a_3837_){
_start:
{
lean_object* v_res_3838_; 
v_res_3838_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries(v_bctx_3835_, v_entries_3836_);
lean_dec_ref(v_entries_3836_);
return v_res_3838_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0(lean_object* v___y_3839_){
_start:
{
lean_object* v___x_3841_; 
v___x_3841_ = lean_st_ref_get(v___y_3839_);
return v___x_3841_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0___boxed(lean_object* v___y_3842_, lean_object* v___y_3843_){
_start:
{
lean_object* v_res_3844_; 
v_res_3844_ = l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__0(v___y_3842_);
lean_dec(v___y_3842_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1(lean_object* v_args_3845_){
_start:
{
lean_object* v___x_3847_; uint8_t v___x_3848_; lean_object* v___x_3849_; 
v___x_3847_ = lean_box(0);
v___x_3848_ = 1;
v___x_3849_ = l_Lake_outputProc(v_args_3845_, v___x_3847_, v___x_3848_);
return v___x_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1___boxed(lean_object* v_args_3850_, lean_object* v___y_3851_){
_start:
{
lean_object* v_res_3852_; 
v_res_3852_ = l___private_Lake_Build_Run_0__Lake_checkToolchain___lam__1(v_args_3850_);
lean_dec_ref(v_args_3850_);
return v_res_3852_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(lean_object* v_as_x27_3860_, lean_object* v_b_3861_){
_start:
{
if (lean_obj_tag(v_as_x27_3860_) == 0)
{
lean_inc_ref(v_b_3861_);
return v_b_3861_;
}
else
{
lean_object* v_head_3863_; lean_object* v_snd_3864_; lean_object* v_tail_3865_; lean_object* v_lean_3866_; lean_object* v_env_3867_; lean_object* v_digest_x3f_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___y_3874_; lean_object* v___y_3875_; uint8_t v___x_3882_; 
v_head_3863_ = lean_ctor_get(v_as_x27_3860_, 0);
v_snd_3864_ = lean_ctor_get(v_head_3863_, 1);
v_tail_3865_ = lean_ctor_get(v_as_x27_3860_, 1);
v_lean_3866_ = lean_ctor_get(v_snd_3864_, 0);
v_env_3867_ = lean_ctor_get(v_snd_3864_, 1);
v_digest_x3f_3868_ = lean_ctor_get(v_snd_3864_, 2);
v___x_3869_ = lean_box(0);
v___x_3870_ = lean_box(0);
v___x_3871_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0));
lean_inc_ref(v_env_3867_);
lean_inc_ref(v_lean_3866_);
v___x_3872_ = l_Lake_measureRuntime(v_lean_3866_, v_env_3867_, v___x_3870_);
v___x_3882_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_3872_, v_digest_x3f_3868_);
if (v___x_3882_ == 0)
{
lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___y_3886_; 
v___x_3883_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__2));
lean_inc_ref(v_lean_3866_);
v___x_3884_ = lean_string_append(v_lean_3866_, v___x_3883_);
if (lean_obj_tag(v_digest_x3f_3868_) == 0)
{
lean_object* v___x_3892_; 
v___x_3892_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4));
v___y_3886_ = v___x_3892_;
goto v___jp_3885_;
}
else
{
lean_object* v_val_3893_; 
v_val_3893_ = lean_ctor_get(v_digest_x3f_3868_, 0);
lean_inc(v_val_3893_);
v___y_3886_ = v_val_3893_;
goto v___jp_3885_;
}
v___jp_3885_:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; 
v___x_3887_ = lean_string_append(v___x_3884_, v___y_3886_);
lean_dec_ref(v___y_3886_);
v___x_3888_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__3));
v___x_3889_ = lean_string_append(v___x_3887_, v___x_3888_);
if (lean_obj_tag(v___x_3872_) == 0)
{
lean_object* v___x_3890_; 
v___x_3890_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__4));
v___y_3874_ = v___x_3889_;
v___y_3875_ = v___x_3890_;
goto v___jp_3873_;
}
else
{
lean_object* v_val_3891_; 
v_val_3891_ = lean_ctor_get(v___x_3872_, 0);
lean_inc(v_val_3891_);
lean_dec_ref_known(v___x_3872_, 1);
v___y_3874_ = v___x_3889_;
v___y_3875_ = v_val_3891_;
goto v___jp_3873_;
}
}
}
else
{
lean_dec(v___x_3872_);
v_as_x27_3860_ = v_tail_3865_;
v_b_3861_ = v___x_3871_;
goto _start;
}
v___jp_3873_:
{
lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; 
v___x_3876_ = lean_string_append(v___y_3874_, v___y_3875_);
lean_dec_ref(v___y_3875_);
v___x_3877_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__1));
v___x_3878_ = lean_string_append(v___x_3876_, v___x_3877_);
v___x_3879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3879_, 0, v___x_3878_);
v___x_3880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3880_, 0, v___x_3879_);
v___x_3881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3881_, 0, v___x_3880_);
lean_ctor_set(v___x_3881_, 1, v___x_3869_);
return v___x_3881_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___boxed(lean_object* v_as_x27_3895_, lean_object* v_b_3896_, lean_object* v___y_3897_){
_start:
{
lean_object* v_res_3898_; 
v_res_3898_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v_as_x27_3895_, v_b_3896_);
lean_dec_ref(v_b_3896_);
lean_dec(v_as_x27_3895_);
return v_res_3898_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(lean_object* v_x_3899_, lean_object* v_x_3900_){
_start:
{
if (lean_obj_tag(v_x_3900_) == 0)
{
lean_inc(v_x_3899_);
return v_x_3899_;
}
else
{
lean_object* v_key_3901_; lean_object* v_value_3902_; lean_object* v_tail_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; 
v_key_3901_ = lean_ctor_get(v_x_3900_, 0);
v_value_3902_ = lean_ctor_get(v_x_3900_, 1);
v_tail_3903_ = lean_ctor_get(v_x_3900_, 2);
v___x_3904_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_x_3899_, v_tail_3903_);
lean_inc(v_value_3902_);
lean_inc(v_key_3901_);
v___x_3905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3905_, 0, v_key_3901_);
lean_ctor_set(v___x_3905_, 1, v_value_3902_);
v___x_3906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3906_, 0, v___x_3905_);
lean_ctor_set(v___x_3906_, 1, v___x_3904_);
return v___x_3906_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1___boxed(lean_object* v_x_3907_, lean_object* v_x_3908_){
_start:
{
lean_object* v_res_3909_; 
v_res_3909_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_x_3907_, v_x_3908_);
lean_dec(v_x_3908_);
lean_dec(v_x_3907_);
return v_res_3909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(lean_object* v_as_3910_, size_t v_i_3911_, size_t v_stop_3912_, lean_object* v_b_3913_){
_start:
{
uint8_t v___x_3914_; 
v___x_3914_ = lean_usize_dec_eq(v_i_3911_, v_stop_3912_);
if (v___x_3914_ == 0)
{
size_t v___x_3915_; size_t v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; 
v___x_3915_ = ((size_t)1ULL);
v___x_3916_ = lean_usize_sub(v_i_3911_, v___x_3915_);
v___x_3917_ = lean_array_uget_borrowed(v_as_3910_, v___x_3916_);
v___x_3918_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__1(v_b_3913_, v___x_3917_);
lean_dec(v_b_3913_);
v_i_3911_ = v___x_3916_;
v_b_3913_ = v___x_3918_;
goto _start;
}
else
{
return v_b_3913_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2___boxed(lean_object* v_as_3920_, lean_object* v_i_3921_, lean_object* v_stop_3922_, lean_object* v_b_3923_){
_start:
{
size_t v_i_boxed_3924_; size_t v_stop_boxed_3925_; lean_object* v_res_3926_; 
v_i_boxed_3924_ = lean_unbox_usize(v_i_3921_);
lean_dec(v_i_3921_);
v_stop_boxed_3925_ = lean_unbox_usize(v_stop_3922_);
lean_dec(v_stop_3922_);
v_res_3926_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(v_as_3920_, v_i_boxed_3924_, v_stop_boxed_3925_, v_b_3923_);
lean_dec_ref(v_as_3920_);
return v_res_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain(lean_object* v_bctx_3930_, lean_object* v_warn_3931_){
_start:
{
lean_object* v___y_3934_; lean_object* v_usage_3940_; lean_object* v_pin_3941_; lean_object* v_runtimes_3942_; lean_object* v___f_3943_; lean_object* v___f_3954_; lean_object* v___x_3955_; 
v_usage_3940_ = lean_ctor_get(v_bctx_3930_, 18);
lean_inc_ref(v_usage_3940_);
lean_dec_ref(v_bctx_3930_);
v_pin_3941_ = lean_ctor_get(v_usage_3940_, 2);
lean_inc(v_pin_3941_);
v_runtimes_3942_ = lean_ctor_get(v_usage_3940_, 13);
lean_inc_ref(v_runtimes_3942_);
lean_dec_ref(v_usage_3940_);
v___f_3943_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__0));
v___f_3954_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__1));
v___x_3955_ = lean_st_ref_get(v_pin_3941_);
if (lean_obj_tag(v___x_3955_) == 1)
{
lean_object* v_val_3956_; lean_object* v___x_3958_; uint8_t v_isShared_3959_; uint8_t v_isSharedCheck_3995_; 
v_val_3956_ = lean_ctor_get(v___x_3955_, 0);
v_isSharedCheck_3995_ = !lean_is_exclusive(v___x_3955_);
if (v_isSharedCheck_3995_ == 0)
{
v___x_3958_ = v___x_3955_;
v_isShared_3959_ = v_isSharedCheck_3995_;
goto v_resetjp_3957_;
}
else
{
lean_inc(v_val_3956_);
lean_dec(v___x_3955_);
v___x_3958_ = lean_box(0);
v_isShared_3959_ = v_isSharedCheck_3995_;
goto v_resetjp_3957_;
}
v_resetjp_3957_:
{
lean_object* v___x_3960_; 
lean_inc(v_val_3956_);
v___x_3960_ = l_Lean_Toolchain_admitAgainst(v_val_3956_, v___f_3954_);
if (lean_obj_tag(v___x_3960_) == 0)
{
lean_object* v_a_3961_; 
v_a_3961_ = lean_ctor_get(v___x_3960_, 0);
lean_inc(v_a_3961_);
lean_dec_ref_known(v___x_3960_, 1);
if (lean_obj_tag(v_a_3961_) == 0)
{
lean_object* v_a_3962_; lean_object* v_fst_3963_; lean_object* v_snd_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3969_; 
lean_dec(v_val_3956_);
lean_dec_ref(v_runtimes_3942_);
lean_dec(v_pin_3941_);
lean_dec_ref(v_warn_3931_);
v_a_3962_ = lean_ctor_get(v_a_3961_, 0);
lean_inc(v_a_3962_);
lean_dec_ref_known(v_a_3961_, 1);
v_fst_3963_ = lean_ctor_get(v_a_3962_, 0);
lean_inc(v_fst_3963_);
v_snd_3964_ = lean_ctor_get(v_a_3962_, 1);
lean_inc(v_snd_3964_);
lean_dec(v_a_3962_);
v___x_3965_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3966_ = lean_string_append(v_fst_3963_, v___x_3965_);
v___x_3967_ = lean_string_append(v___x_3966_, v_snd_3964_);
lean_dec(v_snd_3964_);
if (v_isShared_3959_ == 0)
{
lean_ctor_set(v___x_3958_, 0, v___x_3967_);
v___x_3969_ = v___x_3958_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v___x_3967_);
v___x_3969_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
return v___x_3969_;
}
}
else
{
lean_object* v_a_3971_; lean_object* v_text_3972_; lean_object* v_rehashed_x3f_3973_; lean_object* v_root_3974_; lean_object* v_text_3975_; uint8_t v___x_3976_; 
v_a_3971_ = lean_ctor_get(v_a_3961_, 0);
lean_inc(v_a_3971_);
lean_dec_ref_known(v_a_3961_, 1);
v_text_3972_ = lean_ctor_get(v_a_3971_, 3);
v_rehashed_x3f_3973_ = lean_ctor_get(v_a_3971_, 5);
lean_inc(v_rehashed_x3f_3973_);
v_root_3974_ = lean_ctor_get(v_val_3956_, 0);
lean_inc_ref(v_root_3974_);
v_text_3975_ = lean_ctor_get(v_val_3956_, 3);
lean_inc_ref(v_text_3975_);
lean_dec(v_val_3956_);
v___x_3976_ = lean_string_dec_eq(v_text_3972_, v_text_3975_);
lean_dec_ref(v_text_3975_);
if (v___x_3976_ == 0)
{
lean_object* v___x_3978_; 
if (v_isShared_3959_ == 0)
{
lean_ctor_set(v___x_3958_, 0, v_a_3971_);
v___x_3978_ = v___x_3958_;
goto v_reusejp_3977_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v_a_3971_);
v___x_3978_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3977_;
}
v_reusejp_3977_:
{
lean_object* v___x_3979_; 
v___x_3979_ = lean_st_ref_swap(v_pin_3941_, v___x_3978_);
lean_dec(v_pin_3941_);
lean_dec(v___x_3979_);
if (lean_obj_tag(v_rehashed_x3f_3973_) == 1)
{
lean_object* v_val_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; 
v_val_3980_ = lean_ctor_get(v_rehashed_x3f_3973_, 0);
lean_inc(v_val_3980_);
lean_dec_ref_known(v_rehashed_x3f_3973_, 1);
v___x_3981_ = l___private_Lake_Build_Run_0__Lake_rehashedNote(v_root_3974_, v_val_3980_);
lean_dec(v_val_3980_);
lean_dec_ref(v_root_3974_);
v___x_3982_ = lean_apply_2(v_warn_3931_, v___x_3981_, lean_box(0));
goto v___jp_3944_;
}
else
{
lean_dec_ref(v_root_3974_);
lean_dec(v_rehashed_x3f_3973_);
lean_dec_ref(v_warn_3931_);
goto v___jp_3944_;
}
}
}
else
{
lean_dec_ref(v_root_3974_);
lean_dec(v_rehashed_x3f_3973_);
lean_dec(v_a_3971_);
lean_del_object(v___x_3958_);
lean_dec(v_pin_3941_);
lean_dec_ref(v_warn_3931_);
goto v___jp_3944_;
}
}
}
else
{
lean_object* v_a_3984_; lean_object* v_root_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3993_; 
lean_dec_ref(v_runtimes_3942_);
lean_dec(v_pin_3941_);
lean_dec_ref(v_warn_3931_);
v_a_3984_ = lean_ctor_get(v___x_3960_, 0);
lean_inc(v_a_3984_);
lean_dec_ref_known(v___x_3960_, 1);
v_root_3985_ = lean_ctor_get(v_val_3956_, 0);
lean_inc_ref(v_root_3985_);
lean_dec(v_val_3956_);
v___x_3986_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_checkToolchain___closed__2));
v___x_3987_ = lean_string_append(v___x_3986_, v_root_3985_);
lean_dec_ref(v_root_3985_);
v___x_3988_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_3989_ = lean_string_append(v___x_3987_, v___x_3988_);
v___x_3990_ = lean_io_error_to_string(v_a_3984_);
v___x_3991_ = lean_string_append(v___x_3989_, v___x_3990_);
lean_dec_ref(v___x_3990_);
if (v_isShared_3959_ == 0)
{
lean_ctor_set(v___x_3958_, 0, v___x_3991_);
v___x_3993_ = v___x_3958_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
return v___x_3993_;
}
}
}
}
else
{
lean_dec(v___x_3955_);
lean_dec(v_pin_3941_);
lean_dec_ref(v_warn_3931_);
goto v___jp_3944_;
}
v___jp_3933_:
{
lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v_fst_3938_; 
v___x_3935_ = lean_box(0);
v___x_3936_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg___closed__0));
v___x_3937_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v___y_3934_, v___x_3936_);
lean_dec(v___y_3934_);
v_fst_3938_ = lean_ctor_get(v___x_3937_, 0);
lean_inc(v_fst_3938_);
lean_dec_ref(v___x_3937_);
if (lean_obj_tag(v_fst_3938_) == 0)
{
return v___x_3935_;
}
else
{
lean_object* v_val_3939_; 
v_val_3939_ = lean_ctor_get(v_fst_3938_, 0);
lean_inc(v_val_3939_);
lean_dec_ref_known(v_fst_3938_, 1);
return v_val_3939_;
}
}
v___jp_3944_:
{
lean_object* v___x_3945_; lean_object* v_buckets_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; uint8_t v___x_3950_; 
v___x_3945_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_runtimes_3942_, v___f_3943_);
v_buckets_3946_ = lean_ctor_get(v___x_3945_, 1);
lean_inc_ref(v_buckets_3946_);
lean_dec(v___x_3945_);
v___x_3947_ = lean_box(0);
v___x_3948_ = lean_array_get_size(v_buckets_3946_);
v___x_3949_ = lean_unsigned_to_nat(0u);
v___x_3950_ = lean_nat_dec_lt(v___x_3949_, v___x_3948_);
if (v___x_3950_ == 0)
{
lean_dec_ref(v_buckets_3946_);
v___y_3934_ = v___x_3947_;
goto v___jp_3933_;
}
else
{
size_t v___x_3951_; size_t v___x_3952_; lean_object* v___x_3953_; 
v___x_3951_ = lean_usize_of_nat(v___x_3948_);
v___x_3952_ = ((size_t)0ULL);
v___x_3953_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__2(v_buckets_3946_, v___x_3951_, v___x_3952_, v___x_3947_);
lean_dec_ref(v_buckets_3946_);
v___y_3934_ = v___x_3953_;
goto v___jp_3933_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkToolchain___boxed(lean_object* v_bctx_3996_, lean_object* v_warn_3997_, lean_object* v_a_3998_){
_start:
{
lean_object* v_res_3999_; 
v_res_3999_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_3996_, v_warn_3997_);
return v_res_3999_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0(lean_object* v_as_4000_, lean_object* v_as_x27_4001_, lean_object* v_b_4002_, lean_object* v_a_4003_){
_start:
{
lean_object* v___x_4005_; 
v___x_4005_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___redArg(v_as_x27_4001_, v_b_4002_);
return v___x_4005_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0___boxed(lean_object* v_as_4006_, lean_object* v_as_x27_4007_, lean_object* v_b_4008_, lean_object* v_a_4009_, lean_object* v___y_4010_){
_start:
{
lean_object* v_res_4011_; 
v_res_4011_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Run_0__Lake_checkToolchain_spec__0(v_as_4006_, v_as_x27_4007_, v_b_4008_, v_a_4009_);
lean_dec_ref(v_b_4008_);
lean_dec(v_as_x27_4007_);
lean_dec(v_as_4006_);
return v_res_4011_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(lean_object* v_mutex_4012_, lean_object* v_k_4013_, lean_object* v___y_4014_){
_start:
{
lean_object* v_ref_4016_; lean_object* v_mutex_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; 
v_ref_4016_ = lean_ctor_get(v_mutex_4012_, 0);
lean_inc(v_ref_4016_);
v_mutex_4017_ = lean_ctor_get(v_mutex_4012_, 1);
lean_inc(v_mutex_4017_);
lean_dec_ref(v_mutex_4012_);
v___x_4018_ = lean_io_basemutex_lock(v_mutex_4017_);
lean_inc(v___y_4014_);
v___x_4019_ = lean_apply_3(v_k_4013_, v_ref_4016_, v___y_4014_, lean_box(0));
v___x_4020_ = lean_io_basemutex_unlock(v_mutex_4017_);
lean_dec(v_mutex_4017_);
return v___x_4019_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg___boxed(lean_object* v_mutex_4021_, lean_object* v_k_4022_, lean_object* v___y_4023_, lean_object* v___y_4024_){
_start:
{
lean_object* v_res_4025_; 
v_res_4025_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_mutex_4021_, v_k_4022_, v___y_4023_);
lean_dec(v___y_4023_);
return v_res_4025_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0(lean_object* v_00_u03b1_4026_, lean_object* v_00_u03b2_4027_, lean_object* v_mutex_4028_, lean_object* v_k_4029_, lean_object* v___y_4030_){
_start:
{
lean_object* v___x_4032_; 
v___x_4032_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_mutex_4028_, v_k_4029_, v___y_4030_);
return v___x_4032_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___boxed(lean_object* v_00_u03b1_4033_, lean_object* v_00_u03b2_4034_, lean_object* v_mutex_4035_, lean_object* v_k_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_){
_start:
{
lean_object* v_res_4039_; 
v_res_4039_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0(v_00_u03b1_4033_, v_00_u03b2_4034_, v_mutex_4035_, v_k_4036_, v___y_4037_);
lean_dec(v___y_4037_);
return v_res_4039_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0(lean_object* v___y_4040_){
_start:
{
lean_object* v___x_4042_; 
v___x_4042_ = lean_st_ref_get(v___y_4040_);
return v___x_4042_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0___boxed(lean_object* v___y_4043_, lean_object* v___y_4044_){
_start:
{
lean_object* v_res_4045_; 
v_res_4045_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__0(v___y_4043_);
lean_dec(v___y_4043_);
return v_res_4045_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1(lean_object* v___y_4046_){
_start:
{
lean_object* v___x_4048_; 
v___x_4048_ = lean_st_ref_get(v___y_4046_);
return v___x_4048_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1___boxed(lean_object* v___y_4049_, lean_object* v___y_4050_){
_start:
{
lean_object* v_res_4051_; 
v_res_4051_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__1(v___y_4049_);
lean_dec(v___y_4049_);
return v_res_4051_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2(lean_object* v___y_4054_, lean_object* v___y_4055_){
_start:
{
lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; 
v___x_4057_ = lean_st_ref_take(v___y_4054_);
v___x_4058_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0));
v___x_4059_ = lean_st_ref_put(v___y_4054_, v___x_4058_);
return v___x_4057_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___boxed(lean_object* v___y_4060_, lean_object* v___y_4061_, lean_object* v___y_4062_){
_start:
{
lean_object* v_res_4063_; 
v_res_4063_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2(v___y_4060_, v___y_4061_);
lean_dec(v___y_4061_);
lean_dec(v___y_4060_);
return v_res_4063_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3(lean_object* v___y_4066_, lean_object* v___y_4067_){
_start:
{
lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; 
v___x_4069_ = lean_st_ref_take(v___y_4066_);
v___x_4070_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0));
v___x_4071_ = lean_st_ref_put(v___y_4066_, v___x_4070_);
return v___x_4069_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___boxed(lean_object* v___y_4072_, lean_object* v___y_4073_, lean_object* v___y_4074_){
_start:
{
lean_object* v_res_4075_; 
v_res_4075_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3(v___y_4072_, v___y_4073_);
lean_dec(v___y_4073_);
lean_dec(v___y_4072_);
return v_res_4075_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4(lean_object* v_val_4076_, lean_object* v___y_4077_){
_start:
{
lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4079_ = lean_st_ref_take(v___y_4077_);
v___x_4080_ = lean_box(0);
v___x_4081_ = l_Array_append___redArg(v_val_4076_, v___x_4079_);
lean_dec(v___x_4079_);
v___x_4082_ = lean_st_ref_put(v___y_4077_, v___x_4081_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4___boxed(lean_object* v_val_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_){
_start:
{
lean_object* v_res_4086_; 
v_res_4086_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4(v_val_4083_, v___y_4084_);
lean_dec(v___y_4084_);
return v_res_4086_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5(lean_object* v_val_4087_, lean_object* v___y_4088_){
_start:
{
lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; 
v___x_4090_ = lean_st_ref_take(v___y_4088_);
v___x_4091_ = lean_box(0);
v___x_4092_ = l_Array_append___redArg(v_val_4087_, v___x_4090_);
lean_dec(v___x_4090_);
v___x_4093_ = lean_st_ref_put(v___y_4088_, v___x_4092_);
return v___x_4091_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5___boxed(lean_object* v_val_4094_, lean_object* v___y_4095_, lean_object* v___y_4096_){
_start:
{
lean_object* v_res_4097_; 
v_res_4097_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5(v_val_4094_, v___y_4095_);
lean_dec(v___y_4095_);
return v_res_4097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(lean_object* v_warn_4099_, lean_object* v_as_4100_, size_t v_sz_4101_, size_t v_i_4102_, lean_object* v_b_4103_){
_start:
{
lean_object* v_a_4106_; uint8_t v___x_4110_; 
v___x_4110_ = lean_usize_dec_lt(v_i_4102_, v_sz_4101_);
if (v___x_4110_ == 0)
{
lean_dec_ref(v_warn_4099_);
return v_b_4103_;
}
else
{
lean_object* v_a_4111_; lean_object* v_what_4112_; lean_object* v_publish_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; 
v_a_4111_ = lean_array_uget_borrowed(v_as_4100_, v_i_4102_);
v_what_4112_ = lean_ctor_get(v_a_4111_, 0);
v_publish_4113_ = lean_ctor_get(v_a_4111_, 1);
v___x_4114_ = lean_box(0);
lean_inc_ref(v_publish_4113_);
v___x_4115_ = lean_apply_1(v_publish_4113_, lean_box(0));
if (lean_obj_tag(v___x_4115_) == 0)
{
lean_dec_ref_known(v___x_4115_, 1);
v_a_4106_ = v___x_4114_;
goto v___jp_4105_;
}
else
{
lean_object* v_a_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; 
v_a_4116_ = lean_ctor_get(v___x_4115_, 0);
lean_inc(v_a_4116_);
lean_dec_ref_known(v___x_4115_, 1);
v___x_4117_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___closed__0));
v___x_4118_ = lean_string_append(v___x_4117_, v_what_4112_);
v___x_4119_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f___closed__2));
v___x_4120_ = lean_string_append(v___x_4118_, v___x_4119_);
v___x_4121_ = lean_io_error_to_string(v_a_4116_);
v___x_4122_ = lean_string_append(v___x_4120_, v___x_4121_);
lean_dec_ref(v___x_4121_);
lean_inc_ref(v_warn_4099_);
v___x_4123_ = lean_apply_2(v_warn_4099_, v___x_4122_, lean_box(0));
v_a_4106_ = v___x_4114_;
goto v___jp_4105_;
}
}
v___jp_4105_:
{
size_t v___x_4107_; size_t v___x_4108_; 
v___x_4107_ = ((size_t)1ULL);
v___x_4108_ = lean_usize_add(v_i_4102_, v___x_4107_);
v_i_4102_ = v___x_4108_;
v_b_4103_ = v_a_4106_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg___boxed(lean_object* v_warn_4124_, lean_object* v_as_4125_, lean_object* v_sz_4126_, lean_object* v_i_4127_, lean_object* v_b_4128_, lean_object* v___y_4129_){
_start:
{
size_t v_sz_boxed_4130_; size_t v_i_boxed_4131_; lean_object* v_res_4132_; 
v_sz_boxed_4130_ = lean_unbox_usize(v_sz_4126_);
lean_dec(v_sz_4126_);
v_i_boxed_4131_ = lean_unbox_usize(v_i_4127_);
lean_dec(v_i_4127_);
v_res_4132_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4124_, v_as_4125_, v_sz_boxed_4130_, v_i_boxed_4131_, v_b_4128_);
lean_dec_ref(v_as_4125_);
return v_res_4132_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7(lean_object* v_warn_4135_, lean_object* v_bctx_4136_, lean_object* v_presence_4137_, lean_object* v_pending_4138_, lean_object* v_entries_4139_, lean_object* v___f_4140_, lean_object* v___f_4141_, lean_object* v___f_4142_, lean_object* v___f_4143_, lean_object* v_start_4144_, lean_object* v___y_4145_){
_start:
{
lean_object* v___y_4148_; lean_object* v___y_4149_; lean_object* v___y_4150_; lean_object* v___y_4157_; lean_object* v___y_4158_; lean_object* v___y_4159_; lean_object* v___y_4160_; lean_object* v___y_4161_; lean_object* v___x_4182_; 
v___x_4182_ = lean_st_ref_get(v___y_4145_);
if (lean_obj_tag(v___x_4182_) == 0)
{
uint8_t v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; 
v___x_4183_ = l_Lake_Internal_openSegmentEmpty();
lean_inc_ref(v_pending_4138_);
v___x_4184_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4138_, v___f_4140_);
lean_inc_ref(v_entries_4139_);
v___x_4185_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4139_, v___f_4141_);
if (v___x_4183_ == 0)
{
lean_dec(v___x_4185_);
lean_dec(v___x_4184_);
goto v___jp_4186_;
}
else
{
lean_object* v___x_4200_; lean_object* v___x_4201_; uint8_t v___x_4202_; 
v___x_4200_ = lean_array_get_size(v___x_4184_);
lean_dec(v___x_4184_);
v___x_4201_ = lean_unsigned_to_nat(0u);
v___x_4202_ = lean_nat_dec_eq(v___x_4200_, v___x_4201_);
if (v___x_4202_ == 0)
{
lean_dec(v___x_4185_);
goto v___jp_4186_;
}
else
{
lean_object* v___x_4203_; uint8_t v___x_4204_; 
v___x_4203_ = lean_array_get_size(v___x_4185_);
lean_dec(v___x_4185_);
v___x_4204_ = lean_nat_dec_eq(v___x_4203_, v___x_4201_);
if (v___x_4204_ == 0)
{
goto v___jp_4186_;
}
else
{
lean_object* v___x_4205_; 
lean_dec_ref(v___f_4143_);
lean_dec_ref(v___f_4142_);
lean_dec_ref(v_entries_4139_);
lean_dec_ref(v_pending_4138_);
lean_dec_ref(v_presence_4137_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4205_ = lean_box(0);
return v___x_4205_;
}
}
}
v___jp_4186_:
{
lean_object* v___x_4187_; lean_object* v___f_4188_; lean_object* v___x_4189_; lean_object* v___f_4190_; lean_object* v___x_4191_; 
lean_inc_ref(v_pending_4138_);
v___x_4187_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_pending_4138_, v___f_4142_, v___y_4145_);
lean_inc(v___x_4187_);
v___f_4188_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__4___boxed), 3, 1);
lean_closure_set(v___f_4188_, 0, v___x_4187_);
lean_inc_ref(v_entries_4139_);
v___x_4189_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__0___redArg(v_entries_4139_, v___f_4143_, v___y_4145_);
lean_inc(v___x_4189_);
v___f_4190_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4190_, 0, v___x_4189_);
v___x_4191_ = l_Lake_Internal_closeSegment();
if (lean_obj_tag(v___x_4191_) == 1)
{
lean_object* v_val_4192_; 
v_val_4192_ = lean_ctor_get(v___x_4191_, 0);
lean_inc(v_val_4192_);
lean_dec_ref_known(v___x_4191_, 1);
if (lean_obj_tag(v_start_4144_) == 1)
{
lean_object* v_val_4193_; 
v_val_4193_ = lean_ctor_get(v_start_4144_, 0);
if (lean_obj_tag(v_val_4193_) == 0)
{
lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; 
lean_dec(v_val_4192_);
lean_dec(v___x_4189_);
lean_dec(v___x_4187_);
lean_dec_ref(v_presence_4137_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4194_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4138_, v___f_4188_);
lean_dec(v___x_4194_);
v___x_4195_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4139_, v___f_4190_);
lean_dec(v___x_4195_);
v___x_4196_ = lean_box(0);
return v___x_4196_;
}
else
{
lean_object* v_snd_4197_; 
v_snd_4197_ = lean_ctor_get(v_val_4192_, 1);
lean_inc(v_snd_4197_);
lean_dec(v_val_4192_);
v___y_4157_ = v___f_4188_;
v___y_4158_ = v_snd_4197_;
v___y_4159_ = v___x_4189_;
v___y_4160_ = v___f_4190_;
v___y_4161_ = v___x_4187_;
goto v___jp_4156_;
}
}
else
{
lean_object* v_snd_4198_; 
v_snd_4198_ = lean_ctor_get(v_val_4192_, 1);
lean_inc(v_snd_4198_);
lean_dec(v_val_4192_);
v___y_4157_ = v___f_4188_;
v___y_4158_ = v_snd_4198_;
v___y_4159_ = v___x_4189_;
v___y_4160_ = v___f_4190_;
v___y_4161_ = v___x_4187_;
goto v___jp_4156_;
}
}
else
{
lean_object* v___x_4199_; 
lean_dec(v___x_4191_);
lean_dec_ref(v___f_4190_);
lean_dec(v___x_4189_);
lean_dec_ref(v___f_4188_);
lean_dec(v___x_4187_);
lean_dec_ref(v_entries_4139_);
lean_dec_ref(v_pending_4138_);
lean_dec_ref(v_presence_4137_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4199_ = lean_box(0);
return v___x_4199_;
}
}
}
else
{
lean_object* v___x_4206_; 
lean_dec_ref_known(v___x_4182_, 1);
lean_dec_ref(v___f_4143_);
lean_dec_ref(v___f_4142_);
lean_dec_ref(v___f_4141_);
lean_dec_ref(v___f_4140_);
lean_dec_ref(v_entries_4139_);
lean_dec_ref(v_pending_4138_);
lean_dec_ref(v_presence_4137_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4206_ = lean_box(0);
return v___x_4206_;
}
v___jp_4147_:
{
lean_object* v___x_4151_; size_t v_sz_4152_; size_t v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; 
v___x_4151_ = lean_box(0);
v_sz_4152_ = lean_array_size(v___y_4149_);
v___x_4153_ = ((size_t)0ULL);
v___x_4154_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4135_, v___y_4149_, v_sz_4152_, v___x_4153_, v___x_4151_);
lean_dec_ref(v___y_4149_);
v___x_4155_ = l___private_Lake_Build_Run_0__Lake_writeUsageEntries(v_bctx_4136_, v___y_4148_);
lean_dec_ref(v___y_4148_);
return v___x_4155_;
}
v___jp_4156_:
{
lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; uint8_t v___x_4165_; 
v___x_4162_ = l_Lake_settleHeldKeeps(v_presence_4137_);
v___x_4163_ = lean_array_get_size(v___x_4162_);
lean_dec_ref(v___x_4162_);
v___x_4164_ = lean_unsigned_to_nat(0u);
v___x_4165_ = lean_nat_dec_eq(v___x_4163_, v___x_4164_);
if (v___x_4165_ == 0)
{
lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; 
lean_dec_ref(v___y_4161_);
lean_dec_ref(v___y_4159_);
lean_dec(v___y_4158_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4166_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4138_, v___y_4157_);
lean_dec(v___x_4166_);
v___x_4167_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4139_, v___y_4160_);
lean_dec(v___x_4167_);
v___x_4168_ = lean_box(0);
return v___x_4168_;
}
else
{
lean_object* v___x_4169_; 
lean_inc_ref(v_warn_4135_);
lean_inc_ref(v_bctx_4136_);
v___x_4169_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_4136_, v_warn_4135_);
if (lean_obj_tag(v___x_4169_) == 1)
{
lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; 
lean_dec_ref(v___y_4161_);
lean_dec_ref(v___y_4159_);
lean_dec(v___y_4158_);
lean_dec_ref(v_bctx_4136_);
lean_dec_ref(v_warn_4135_);
v___x_4170_ = lean_st_ref_swap(v___y_4145_, v___x_4169_);
lean_dec(v___x_4170_);
v___x_4171_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4138_, v___y_4157_);
lean_dec(v___x_4171_);
v___x_4172_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4139_, v___y_4160_);
lean_dec(v___x_4172_);
v___x_4173_ = lean_box(0);
return v___x_4173_;
}
else
{
lean_object* v___x_4174_; 
lean_dec(v___x_4169_);
lean_dec_ref(v___y_4160_);
lean_dec_ref(v___y_4157_);
lean_dec_ref(v_entries_4139_);
lean_dec_ref(v_pending_4138_);
v___x_4174_ = l_Lake_Internal_writeCommitRecord(v___y_4158_);
if (lean_obj_tag(v___x_4174_) == 0)
{
lean_dec_ref_known(v___x_4174_, 1);
v___y_4148_ = v___y_4159_;
v___y_4149_ = v___y_4161_;
v___y_4150_ = v___y_4145_;
goto v___jp_4147_;
}
else
{
lean_object* v_a_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; 
v_a_4175_ = lean_ctor_get(v___x_4174_, 0);
lean_inc(v_a_4175_);
lean_dec_ref_known(v___x_4174_, 1);
v___x_4176_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__0));
v___x_4177_ = lean_io_error_to_string(v_a_4175_);
v___x_4178_ = lean_string_append(v___x_4176_, v___x_4177_);
lean_dec_ref(v___x_4177_);
v___x_4179_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___closed__1));
v___x_4180_ = lean_string_append(v___x_4178_, v___x_4179_);
lean_inc_ref(v_warn_4135_);
v___x_4181_ = lean_apply_2(v_warn_4135_, v___x_4180_, lean_box(0));
v___y_4148_ = v___y_4159_;
v___y_4149_ = v___y_4161_;
v___y_4150_ = v___y_4145_;
goto v___jp_4147_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___boxed(lean_object* v_warn_4207_, lean_object* v_bctx_4208_, lean_object* v_presence_4209_, lean_object* v_pending_4210_, lean_object* v_entries_4211_, lean_object* v___f_4212_, lean_object* v___f_4213_, lean_object* v___f_4214_, lean_object* v___f_4215_, lean_object* v_start_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_){
_start:
{
lean_object* v_res_4219_; 
v_res_4219_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7(v_warn_4207_, v_bctx_4208_, v_presence_4209_, v_pending_4210_, v_entries_4211_, v___f_4212_, v___f_4213_, v___f_4214_, v___f_4215_, v_start_4216_, v___y_4217_);
lean_dec(v___y_4217_);
lean_dec(v_start_4216_);
return v_res_4219_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint(lean_object* v_bctx_4224_, lean_object* v_warn_4225_){
_start:
{
lean_object* v_usage_4227_; lean_object* v_presence_4228_; lean_object* v_start_4229_; lean_object* v_entries_4230_; lean_object* v_pending_4231_; lean_object* v_checkFailed_4232_; lean_object* v___f_4233_; lean_object* v___f_4234_; lean_object* v___f_4235_; lean_object* v___f_4236_; lean_object* v___f_4237_; lean_object* v___x_4238_; 
v_usage_4227_ = lean_ctor_get(v_bctx_4224_, 18);
v_presence_4228_ = lean_ctor_get(v_bctx_4224_, 11);
lean_inc_ref(v_presence_4228_);
v_start_4229_ = lean_ctor_get(v_usage_4227_, 1);
lean_inc(v_start_4229_);
v_entries_4230_ = lean_ctor_get(v_usage_4227_, 6);
lean_inc_ref(v_entries_4230_);
v_pending_4231_ = lean_ctor_get(v_usage_4227_, 7);
lean_inc_ref(v_pending_4231_);
v_checkFailed_4232_ = lean_ctor_get(v_usage_4227_, 10);
lean_inc_ref(v_checkFailed_4232_);
v___f_4233_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__0));
v___f_4234_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__1));
v___f_4235_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__2));
v___f_4236_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___closed__3));
v___f_4237_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__7___boxed), 12, 10);
lean_closure_set(v___f_4237_, 0, v_warn_4225_);
lean_closure_set(v___f_4237_, 1, v_bctx_4224_);
lean_closure_set(v___f_4237_, 2, v_presence_4228_);
lean_closure_set(v___f_4237_, 3, v_pending_4231_);
lean_closure_set(v___f_4237_, 4, v_entries_4230_);
lean_closure_set(v___f_4237_, 5, v___f_4233_);
lean_closure_set(v___f_4237_, 6, v___f_4234_);
lean_closure_set(v___f_4237_, 7, v___f_4235_);
lean_closure_set(v___f_4237_, 8, v___f_4236_);
lean_closure_set(v___f_4237_, 9, v_start_4229_);
v___x_4238_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4232_, v___f_4237_);
return v___x_4238_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_commitCheckpoint___boxed(lean_object* v_bctx_4239_, lean_object* v_warn_4240_, lean_object* v_a_4241_){
_start:
{
lean_object* v_res_4242_; 
v_res_4242_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4239_, v_warn_4240_);
return v_res_4242_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1(lean_object* v_warn_4243_, lean_object* v_as_4244_, size_t v_sz_4245_, size_t v_i_4246_, lean_object* v_b_4247_, lean_object* v___y_4248_){
_start:
{
lean_object* v___x_4250_; 
v___x_4250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___redArg(v_warn_4243_, v_as_4244_, v_sz_4245_, v_i_4246_, v_b_4247_);
return v___x_4250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1___boxed(lean_object* v_warn_4251_, lean_object* v_as_4252_, lean_object* v_sz_4253_, lean_object* v_i_4254_, lean_object* v_b_4255_, lean_object* v___y_4256_, lean_object* v___y_4257_){
_start:
{
size_t v_sz_boxed_4258_; size_t v_i_boxed_4259_; lean_object* v_res_4260_; 
v_sz_boxed_4258_ = lean_unbox_usize(v_sz_4253_);
lean_dec(v_sz_4253_);
v_i_boxed_4259_ = lean_unbox_usize(v_i_4254_);
lean_dec(v_i_4254_);
v_res_4260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_commitCheckpoint_spec__1(v_warn_4251_, v_as_4252_, v_sz_boxed_4258_, v_i_boxed_4259_, v_b_4255_, v___y_4256_);
lean_dec(v___y_4256_);
lean_dec_ref(v_as_4252_);
return v_res_4260_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_checkpointIntervalMs(void){
_start:
{
lean_object* v___x_4261_; 
v___x_4261_ = lean_unsigned_to_nat(60000u);
return v___x_4261_;
}
}
LEAN_EXPORT uint32_t l___private_Lake_Build_Run_0__Lake_checkpointSleepMs(lean_object* v_elapsed_4262_){
_start:
{
lean_object* v___x_4263_; lean_object* v___y_4265_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; uint8_t v___x_4272_; 
v___x_4263_ = lean_unsigned_to_nat(5u);
v___x_4269_ = lean_unsigned_to_nat(200u);
v___x_4270_ = lean_unsigned_to_nat(50u);
v___x_4271_ = lean_nat_div(v_elapsed_4262_, v___x_4270_);
v___x_4272_ = lean_nat_dec_le(v___x_4269_, v___x_4271_);
if (v___x_4272_ == 0)
{
v___y_4265_ = v___x_4271_;
goto v___jp_4264_;
}
else
{
lean_dec(v___x_4271_);
v___y_4265_ = v___x_4269_;
goto v___jp_4264_;
}
v___jp_4264_:
{
uint8_t v___x_4266_; 
v___x_4266_ = lean_nat_dec_le(v___x_4263_, v___y_4265_);
if (v___x_4266_ == 0)
{
uint32_t v___x_4267_; 
lean_dec(v___y_4265_);
v___x_4267_ = 5;
return v___x_4267_;
}
else
{
uint32_t v___x_4268_; 
v___x_4268_ = lean_uint32_of_nat(v___y_4265_);
lean_dec(v___y_4265_);
return v___x_4268_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_checkpointSleepMs___boxed(lean_object* v_elapsed_4273_){
_start:
{
uint32_t v_res_4274_; lean_object* v_r_4275_; 
v_res_4274_ = l___private_Lake_Build_Run_0__Lake_checkpointSleepMs(v_elapsed_4273_);
lean_dec(v_elapsed_4273_);
v_r_4275_ = lean_box_uint32(v_res_4274_);
return v_r_4275_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(lean_object* v_w_4276_, lean_object* v___y_4277_){
_start:
{
lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; 
v___x_4279_ = lean_st_ref_take(v___y_4277_);
v___x_4280_ = lean_box(0);
v___x_4281_ = lean_array_push(v___x_4279_, v_w_4276_);
v___x_4282_ = lean_st_ref_put(v___y_4277_, v___x_4281_);
return v___x_4280_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed(lean_object* v_w_4283_, lean_object* v___y_4284_, lean_object* v___y_4285_){
_start:
{
lean_object* v_res_4286_; 
v_res_4286_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0(v_w_4283_, v___y_4284_);
lean_dec(v___y_4284_);
return v_res_4286_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(lean_object* v_checkpointWarnings_4287_, lean_object* v_w_4288_){
_start:
{
lean_object* v___f_4290_; lean_object* v___x_4291_; 
v___f_4290_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4290_, 0, v_w_4288_);
v___x_4291_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4287_, v___f_4290_);
return v___x_4291_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed(lean_object* v_checkpointWarnings_4292_, lean_object* v_w_4293_, lean_object* v___y_4294_){
_start:
{
lean_object* v_res_4295_; 
v_res_4295_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1(v_checkpointWarnings_4292_, v_w_4293_);
return v_res_4295_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1(){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; 
v___x_4297_ = lean_io_mono_ms_now();
v___x_4298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4298_, 0, v___x_4297_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1___boxed(lean_object* v___y_4299_){
_start:
{
lean_object* v_res_4300_; 
v_res_4300_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1();
return v_res_4300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(lean_object* v_____r_4301_){
_start:
{
lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; 
v___x_4303_ = lean_io_mono_ms_now();
v___x_4304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4304_, 0, v___x_4303_);
v___x_4305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4305_, 0, v___x_4304_);
return v___x_4305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0___boxed(lean_object* v_____r_4306_, lean_object* v___y_4307_){
_start:
{
lean_object* v_res_4308_; 
v_res_4308_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(v_____r_4306_);
return v_res_4308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2(lean_object* v_w_4309_, lean_object* v___y_4310_){
_start:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
v___x_4312_ = lean_st_ref_take(v___y_4310_);
v___x_4313_ = lean_box(0);
v___x_4314_ = lean_array_push(v___x_4312_, v_w_4309_);
v___x_4315_ = lean_st_ref_put(v___y_4310_, v___x_4314_);
return v___x_4313_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2___boxed(lean_object* v_w_4316_, lean_object* v___y_4317_, lean_object* v___y_4318_){
_start:
{
lean_object* v_res_4319_; 
v_res_4319_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2(v_w_4316_, v___y_4317_);
lean_dec(v___y_4317_);
return v_res_4319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3(lean_object* v___x_4320_, lean_object* v_w_4321_){
_start:
{
lean_object* v_checkpointWarnings_4323_; lean_object* v___f_4324_; lean_object* v___x_4325_; 
v_checkpointWarnings_4323_ = lean_ctor_get(v___x_4320_, 12);
lean_inc_ref(v_checkpointWarnings_4323_);
lean_dec_ref(v___x_4320_);
v___f_4324_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_4324_, 0, v_w_4321_);
v___x_4325_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4323_, v___f_4324_);
return v___x_4325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3___boxed(lean_object* v___x_4326_, lean_object* v_w_4327_, lean_object* v___y_4328_){
_start:
{
lean_object* v_res_4329_; 
v_res_4329_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3(v___x_4326_, v_w_4327_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(lean_object* v___x_4330_, lean_object* v_val_4331_, lean_object* v_a_4332_, lean_object* v_bctx_4333_, lean_object* v___x_4334_, lean_object* v_a_4335_){
_start:
{
lean_object* v___y_4338_; lean_object* v___f_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; uint8_t v___x_4364_; 
lean_inc_ref(v___x_4334_);
v___f_4361_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_4361_, 0, v___x_4334_);
v___x_4362_ = lean_st_ref_get(v___x_4330_);
v___x_4363_ = l_Lake_Internal_runningBuildId();
v___x_4364_ = lean_unbox(v___x_4362_);
lean_dec(v___x_4362_);
if (v___x_4364_ == 0)
{
uint8_t v___x_4365_; 
v___x_4365_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_4363_, v_val_4331_);
lean_dec(v___x_4363_);
if (v___x_4365_ == 0)
{
lean_object* v___x_4366_; 
lean_dec_ref(v___f_4361_);
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
v___x_4366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4366_, 0, v_a_4335_);
return v___x_4366_;
}
else
{
lean_object* v___x_4367_; 
v___x_4367_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1();
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; lean_object* v___x_4369_; uint32_t v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4368_);
lean_dec_ref_known(v___x_4367_, 1);
v___x_4369_ = lean_nat_sub(v_a_4368_, v_a_4332_);
lean_dec(v_a_4368_);
v___x_4370_ = l___private_Lake_Build_Run_0__Lake_checkpointSleepMs(v___x_4369_);
lean_dec(v___x_4369_);
v___x_4371_ = l_IO_sleep(v___x_4370_);
v___x_4372_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__1();
if (lean_obj_tag(v___x_4372_) == 0)
{
lean_object* v_a_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; uint8_t v___x_4376_; 
v_a_4373_ = lean_ctor_get(v___x_4372_, 0);
lean_inc(v_a_4373_);
lean_dec_ref_known(v___x_4372_, 1);
v___x_4374_ = lean_unsigned_to_nat(60000u);
v___x_4375_ = lean_nat_sub(v_a_4373_, v_a_4335_);
lean_dec(v_a_4373_);
v___x_4376_ = lean_nat_dec_le(v___x_4374_, v___x_4375_);
lean_dec(v___x_4375_);
if (v___x_4376_ == 0)
{
lean_dec_ref(v___f_4361_);
goto _start;
}
else
{
lean_object* v___x_4378_; lean_object* v___x_4379_; uint8_t v___x_4380_; 
lean_dec(v_a_4335_);
v___x_4378_ = lean_st_ref_get(v___x_4330_);
v___x_4379_ = l_Lake_Internal_runningBuildId();
v___x_4380_ = lean_unbox(v___x_4378_);
lean_dec(v___x_4378_);
if (v___x_4380_ == 0)
{
uint8_t v___x_4381_; 
v___x_4381_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_takeAdmission_x3f_spec__0(v___x_4379_, v_val_4331_);
lean_dec(v___x_4379_);
if (v___x_4381_ == 0)
{
lean_dec_ref(v___f_4361_);
goto v___jp_4358_;
}
else
{
lean_object* v___x_4382_; lean_object* v___x_4383_; 
lean_inc_ref(v_bctx_4333_);
v___x_4382_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4333_, v___f_4361_);
v___x_4383_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(v___x_4382_);
v___y_4338_ = v___x_4383_;
goto v___jp_4337_;
}
}
else
{
lean_dec(v___x_4379_);
lean_dec_ref(v___f_4361_);
goto v___jp_4358_;
}
}
}
else
{
lean_dec_ref(v___f_4361_);
lean_dec(v_a_4335_);
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
return v___x_4372_;
}
}
else
{
lean_dec_ref(v___f_4361_);
lean_dec(v_a_4335_);
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
return v___x_4367_;
}
}
}
else
{
lean_object* v___x_4384_; 
lean_dec(v___x_4363_);
lean_dec_ref(v___f_4361_);
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
v___x_4384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4384_, 0, v_a_4335_);
return v___x_4384_;
}
v___jp_4337_:
{
if (lean_obj_tag(v___y_4338_) == 0)
{
lean_object* v_a_4339_; lean_object* v___x_4341_; uint8_t v_isShared_4342_; uint8_t v_isSharedCheck_4349_; 
v_a_4339_ = lean_ctor_get(v___y_4338_, 0);
v_isSharedCheck_4349_ = !lean_is_exclusive(v___y_4338_);
if (v_isSharedCheck_4349_ == 0)
{
v___x_4341_ = v___y_4338_;
v_isShared_4342_ = v_isSharedCheck_4349_;
goto v_resetjp_4340_;
}
else
{
lean_inc(v_a_4339_);
lean_dec(v___y_4338_);
v___x_4341_ = lean_box(0);
v_isShared_4342_ = v_isSharedCheck_4349_;
goto v_resetjp_4340_;
}
v_resetjp_4340_:
{
if (lean_obj_tag(v_a_4339_) == 0)
{
lean_object* v_a_4343_; lean_object* v___x_4345_; 
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
v_a_4343_ = lean_ctor_get(v_a_4339_, 0);
lean_inc(v_a_4343_);
lean_dec_ref_known(v_a_4339_, 1);
if (v_isShared_4342_ == 0)
{
lean_ctor_set(v___x_4341_, 0, v_a_4343_);
v___x_4345_ = v___x_4341_;
goto v_reusejp_4344_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v_a_4343_);
v___x_4345_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4344_;
}
v_reusejp_4344_:
{
return v___x_4345_;
}
}
else
{
lean_object* v_a_4347_; 
lean_del_object(v___x_4341_);
v_a_4347_ = lean_ctor_get(v_a_4339_, 0);
lean_inc(v_a_4347_);
lean_dec_ref_known(v_a_4339_, 1);
v_a_4335_ = v_a_4347_;
goto _start;
}
}
}
else
{
lean_object* v_a_4350_; lean_object* v___x_4352_; uint8_t v_isShared_4353_; uint8_t v_isSharedCheck_4357_; 
lean_dec_ref(v___x_4334_);
lean_dec_ref(v_bctx_4333_);
v_a_4350_ = lean_ctor_get(v___y_4338_, 0);
v_isSharedCheck_4357_ = !lean_is_exclusive(v___y_4338_);
if (v_isSharedCheck_4357_ == 0)
{
v___x_4352_ = v___y_4338_;
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
else
{
lean_inc(v_a_4350_);
lean_dec(v___y_4338_);
v___x_4352_ = lean_box(0);
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
v_resetjp_4351_:
{
lean_object* v___x_4355_; 
if (v_isShared_4353_ == 0)
{
v___x_4355_ = v___x_4352_;
goto v_reusejp_4354_;
}
else
{
lean_object* v_reuseFailAlloc_4356_; 
v_reuseFailAlloc_4356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4356_, 0, v_a_4350_);
v___x_4355_ = v_reuseFailAlloc_4356_;
goto v_reusejp_4354_;
}
v_reusejp_4354_:
{
return v___x_4355_;
}
}
}
}
v___jp_4358_:
{
lean_object* v___x_4359_; lean_object* v___x_4360_; 
v___x_4359_ = lean_box(0);
v___x_4360_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___lam__0(v___x_4359_);
v___y_4338_ = v___x_4360_;
goto v___jp_4337_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg___boxed(lean_object* v___x_4385_, lean_object* v_val_4386_, lean_object* v_a_4387_, lean_object* v_bctx_4388_, lean_object* v___x_4389_, lean_object* v_a_4390_, lean_object* v___y_4391_){
_start:
{
lean_object* v_res_4392_; 
v_res_4392_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v___x_4385_, v_val_4386_, v_a_4387_, v_bctx_4388_, v___x_4389_, v_a_4390_);
lean_dec(v_a_4387_);
lean_dec(v_val_4386_);
lean_dec(v___x_4385_);
return v_res_4392_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(lean_object* v_stopCheckpoints_4393_, lean_object* v_val_4394_, lean_object* v_bctx_4395_, lean_object* v_usage_4396_, lean_object* v___x_4397_){
_start:
{
lean_object* v___x_4399_; lean_object* v___x_4400_; 
v___x_4399_ = lean_io_mono_ms_now();
lean_inc(v___x_4399_);
v___x_4400_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v_stopCheckpoints_4393_, v_val_4394_, v___x_4399_, v_bctx_4395_, v_usage_4396_, v___x_4399_);
lean_dec(v___x_4399_);
if (lean_obj_tag(v___x_4400_) == 0)
{
lean_object* v___x_4402_; uint8_t v_isShared_4403_; uint8_t v_isSharedCheck_4407_; 
v_isSharedCheck_4407_ = !lean_is_exclusive(v___x_4400_);
if (v_isSharedCheck_4407_ == 0)
{
lean_object* v_unused_4408_; 
v_unused_4408_ = lean_ctor_get(v___x_4400_, 0);
lean_dec(v_unused_4408_);
v___x_4402_ = v___x_4400_;
v_isShared_4403_ = v_isSharedCheck_4407_;
goto v_resetjp_4401_;
}
else
{
lean_dec(v___x_4400_);
v___x_4402_ = lean_box(0);
v_isShared_4403_ = v_isSharedCheck_4407_;
goto v_resetjp_4401_;
}
v_resetjp_4401_:
{
lean_object* v___x_4405_; 
if (v_isShared_4403_ == 0)
{
lean_ctor_set_tag(v___x_4402_, 1);
lean_ctor_set(v___x_4402_, 0, v___x_4397_);
v___x_4405_ = v___x_4402_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4406_; 
v_reuseFailAlloc_4406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4406_, 0, v___x_4397_);
v___x_4405_ = v_reuseFailAlloc_4406_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
return v___x_4405_;
}
}
}
else
{
lean_object* v_a_4409_; lean_object* v___x_4411_; uint8_t v_isShared_4412_; uint8_t v_isSharedCheck_4416_; 
v_a_4409_ = lean_ctor_get(v___x_4400_, 0);
v_isSharedCheck_4416_ = !lean_is_exclusive(v___x_4400_);
if (v_isSharedCheck_4416_ == 0)
{
v___x_4411_ = v___x_4400_;
v_isShared_4412_ = v_isSharedCheck_4416_;
goto v_resetjp_4410_;
}
else
{
lean_inc(v_a_4409_);
lean_dec(v___x_4400_);
v___x_4411_ = lean_box(0);
v_isShared_4412_ = v_isSharedCheck_4416_;
goto v_resetjp_4410_;
}
v_resetjp_4410_:
{
lean_object* v___x_4414_; 
if (v_isShared_4412_ == 0)
{
lean_ctor_set_tag(v___x_4411_, 0);
v___x_4414_ = v___x_4411_;
goto v_reusejp_4413_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v_a_4409_);
v___x_4414_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4413_;
}
v_reusejp_4413_:
{
return v___x_4414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed(lean_object* v_stopCheckpoints_4417_, lean_object* v_val_4418_, lean_object* v_bctx_4419_, lean_object* v_usage_4420_, lean_object* v___x_4421_, lean_object* v___y_4422_){
_start:
{
lean_object* v_res_4423_; 
v_res_4423_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2(v_stopCheckpoints_4417_, v_val_4418_, v_bctx_4419_, v_usage_4420_, v___x_4421_);
lean_dec(v_val_4418_);
lean_dec(v_stopCheckpoints_4417_);
return v_res_4423_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints(lean_object* v_bctx_4424_){
_start:
{
lean_object* v_usage_4426_; lean_object* v_stopCheckpoints_4427_; lean_object* v_checkpointWarnings_4428_; lean_object* v_checkpointNow_4429_; lean_object* v___f_4430_; uint8_t v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___f_4439_; lean_object* v___x_4440_; 
v_usage_4426_ = lean_ctor_get(v_bctx_4424_, 18);
lean_inc_ref(v_usage_4426_);
v_stopCheckpoints_4427_ = lean_ctor_get(v_usage_4426_, 11);
lean_inc(v_stopCheckpoints_4427_);
v_checkpointWarnings_4428_ = lean_ctor_get(v_usage_4426_, 12);
v_checkpointNow_4429_ = lean_ctor_get(v_usage_4426_, 14);
lean_inc_ref(v_checkpointWarnings_4428_);
v___f_4430_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4430_, 0, v_checkpointWarnings_4428_);
v___x_4431_ = 0;
v___x_4432_ = lean_box(v___x_4431_);
v___x_4433_ = lean_st_ref_swap(v_stopCheckpoints_4427_, v___x_4432_);
lean_dec(v___x_4433_);
v___x_4434_ = l_Lake_Internal_runningBuildId();
lean_inc_ref(v_bctx_4424_);
v___x_4435_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___boxed), 3, 2);
lean_closure_set(v___x_4435_, 0, v_bctx_4424_);
lean_closure_set(v___x_4435_, 1, v___f_4430_);
v___x_4436_ = lean_st_ref_swap(v_checkpointNow_4429_, v___x_4435_);
lean_dec(v___x_4436_);
v___x_4437_ = lean_unsigned_to_nat(9u);
v___x_4438_ = lean_box(0);
v___f_4439_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__2___boxed), 6, 5);
lean_closure_set(v___f_4439_, 0, v_stopCheckpoints_4427_);
lean_closure_set(v___f_4439_, 1, v___x_4434_);
lean_closure_set(v___f_4439_, 2, v_bctx_4424_);
lean_closure_set(v___f_4439_, 3, v_usage_4426_);
lean_closure_set(v___f_4439_, 4, v___x_4438_);
v___x_4440_ = lean_io_as_task(v___f_4439_, v___x_4437_);
lean_dec_ref(v___x_4440_);
return v___x_4438_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_startCheckpoints___boxed(lean_object* v_bctx_4441_, lean_object* v_a_4442_){
_start:
{
lean_object* v_res_4443_; 
v_res_4443_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints(v_bctx_4441_);
return v_res_4443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(lean_object* v___x_4444_, lean_object* v_val_4445_, lean_object* v_a_4446_, lean_object* v_bctx_4447_, lean_object* v___x_4448_, lean_object* v_inst_4449_, lean_object* v_a_4450_){
_start:
{
lean_object* v___x_4452_; 
v___x_4452_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___redArg(v___x_4444_, v_val_4445_, v_a_4446_, v_bctx_4447_, v___x_4448_, v_a_4450_);
return v___x_4452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0___boxed(lean_object* v___x_4453_, lean_object* v_val_4454_, lean_object* v_a_4455_, lean_object* v_bctx_4456_, lean_object* v___x_4457_, lean_object* v_inst_4458_, lean_object* v_a_4459_, lean_object* v___y_4460_){
_start:
{
lean_object* v_res_4461_; 
v_res_4461_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_startCheckpoints_spec__0(v___x_4453_, v_val_4454_, v_a_4455_, v_bctx_4456_, v___x_4457_, v_inst_4458_, v_a_4459_);
lean_dec(v_a_4455_);
lean_dec(v_val_4454_);
lean_dec(v___x_4453_);
return v_res_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(lean_object* v___y_4462_){
_start:
{
lean_object* v___x_4464_; lean_object* v_queue_4465_; lean_object* v_waiting_4466_; lean_object* v_longest_4467_; lean_object* v_running_4468_; lean_object* v_limit_4469_; lean_object* v_workers_4470_; lean_object* v_log_4471_; lean_object* v___x_4473_; uint8_t v_isShared_4474_; uint8_t v_isSharedCheck_4480_; 
v___x_4464_ = lean_st_ref_take(v___y_4462_);
v_queue_4465_ = lean_ctor_get(v___x_4464_, 0);
v_waiting_4466_ = lean_ctor_get(v___x_4464_, 1);
v_longest_4467_ = lean_ctor_get(v___x_4464_, 2);
v_running_4468_ = lean_ctor_get(v___x_4464_, 3);
v_limit_4469_ = lean_ctor_get(v___x_4464_, 4);
v_workers_4470_ = lean_ctor_get(v___x_4464_, 5);
v_log_4471_ = lean_ctor_get(v___x_4464_, 6);
v_isSharedCheck_4480_ = !lean_is_exclusive(v___x_4464_);
if (v_isSharedCheck_4480_ == 0)
{
v___x_4473_ = v___x_4464_;
v_isShared_4474_ = v_isSharedCheck_4480_;
goto v_resetjp_4472_;
}
else
{
lean_inc(v_log_4471_);
lean_inc(v_workers_4470_);
lean_inc(v_limit_4469_);
lean_inc(v_running_4468_);
lean_inc(v_longest_4467_);
lean_inc(v_waiting_4466_);
lean_inc(v_queue_4465_);
lean_dec(v___x_4464_);
v___x_4473_ = lean_box(0);
v_isShared_4474_ = v_isSharedCheck_4480_;
goto v_resetjp_4472_;
}
v_resetjp_4472_:
{
lean_object* v___x_4475_; lean_object* v___x_4477_; 
v___x_4475_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
if (v_isShared_4474_ == 0)
{
lean_ctor_set(v___x_4473_, 6, v___x_4475_);
v___x_4477_ = v___x_4473_;
goto v_reusejp_4476_;
}
else
{
lean_object* v_reuseFailAlloc_4479_; 
v_reuseFailAlloc_4479_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4479_, 0, v_queue_4465_);
lean_ctor_set(v_reuseFailAlloc_4479_, 1, v_waiting_4466_);
lean_ctor_set(v_reuseFailAlloc_4479_, 2, v_longest_4467_);
lean_ctor_set(v_reuseFailAlloc_4479_, 3, v_running_4468_);
lean_ctor_set(v_reuseFailAlloc_4479_, 4, v_limit_4469_);
lean_ctor_set(v_reuseFailAlloc_4479_, 5, v_workers_4470_);
lean_ctor_set(v_reuseFailAlloc_4479_, 6, v___x_4475_);
v___x_4477_ = v_reuseFailAlloc_4479_;
goto v_reusejp_4476_;
}
v_reusejp_4476_:
{
lean_object* v___x_4478_; 
v___x_4478_ = lean_st_ref_put(v___y_4462_, v___x_4477_);
return v_log_4471_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0___boxed(lean_object* v___y_4481_, lean_object* v___y_4482_){
_start:
{
lean_object* v_res_4483_; 
v_res_4483_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__0(v___y_4481_);
lean_dec(v___y_4481_);
return v_res_4483_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(lean_object* v_logger_4484_, lean_object* v_w_4485_){
_start:
{
uint8_t v___x_4487_; lean_object* v___x_4488_; lean_object* v___x_4489_; 
v___x_4487_ = 2;
v___x_4488_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4488_, 0, v_w_4485_);
lean_ctor_set_uint8(v___x_4488_, sizeof(void*)*1, v___x_4487_);
v___x_4489_ = lean_apply_2(v_logger_4484_, v___x_4488_, lean_box(0));
return v___x_4489_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed(lean_object* v_logger_4490_, lean_object* v_w_4491_, lean_object* v___y_4492_){
_start:
{
lean_object* v_res_4493_; 
v_res_4493_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(v_logger_4490_, v_w_4491_);
return v_res_4493_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(lean_object* v___y_4494_){
_start:
{
lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; 
v___x_4496_ = lean_st_ref_take(v___y_4494_);
v___x_4497_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__2___closed__0));
v___x_4498_ = lean_st_ref_put(v___y_4494_, v___x_4497_);
return v___x_4496_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2___boxed(lean_object* v___y_4499_, lean_object* v___y_4500_){
_start:
{
lean_object* v_res_4501_; 
v_res_4501_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__2(v___y_4499_);
lean_dec(v___y_4499_);
return v_res_4501_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(lean_object* v___y_4502_){
_start:
{
lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___x_4504_ = lean_st_ref_take(v___y_4502_);
v___x_4505_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_commitCheckpoint___lam__3___closed__0));
v___x_4506_ = lean_st_ref_put(v___y_4502_, v___x_4505_);
return v___x_4504_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3___boxed(lean_object* v___y_4507_, lean_object* v___y_4508_){
_start:
{
lean_object* v_res_4509_; 
v_res_4509_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__3(v___y_4507_);
lean_dec(v___y_4507_);
return v_res_4509_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(lean_object* v___y_4510_){
_start:
{
lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
v___x_4512_ = lean_st_ref_take(v___y_4510_);
v___x_4513_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_4514_ = lean_st_ref_put(v___y_4510_, v___x_4513_);
return v___x_4512_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4___boxed(lean_object* v___y_4515_, lean_object* v___y_4516_){
_start:
{
lean_object* v_res_4517_; 
v_res_4517_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__4(v___y_4515_);
lean_dec(v___y_4515_);
return v_res_4517_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(lean_object* v_discard_x3f_4518_, lean_object* v___y_4519_){
_start:
{
lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___y_4524_; 
v___x_4521_ = lean_st_ref_take(v___y_4519_);
v___x_4522_ = lean_box(0);
if (lean_obj_tag(v___x_4521_) == 0)
{
v___y_4524_ = v_discard_x3f_4518_;
goto v___jp_4523_;
}
else
{
lean_dec(v_discard_x3f_4518_);
v___y_4524_ = v___x_4521_;
goto v___jp_4523_;
}
v___jp_4523_:
{
lean_object* v___x_4525_; 
v___x_4525_ = lean_st_ref_put(v___y_4519_, v___y_4524_);
return v___x_4522_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed(lean_object* v_discard_x3f_4526_, lean_object* v___y_4527_, lean_object* v___y_4528_){
_start:
{
lean_object* v_res_4529_; 
v_res_4529_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5(v_discard_x3f_4526_, v___y_4527_);
lean_dec(v___y_4527_);
return v_res_4529_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7(lean_object* v_val_4530_, lean_object* v_discard_x3f_4531_, lean_object* v___y_4532_){
_start:
{
lean_object* v___x_4534_; lean_object* v___y_4536_; lean_object* v___y_4537_; lean_object* v___y_4538_; lean_object* v___y_4539_; lean_object* v___y_4540_; lean_object* v___y_4541_; lean_object* v___y_4542_; lean_object* v___y_4543_; lean_object* v___y_4550_; lean_object* v_queue_4551_; lean_object* v_waiting_4552_; lean_object* v_longest_4553_; lean_object* v_running_4554_; lean_object* v_limit_4555_; lean_object* v_workers_4556_; lean_object* v_log_4557_; 
v___x_4534_ = lean_st_ref_get(v___y_4532_);
if (lean_obj_tag(v_discard_x3f_4531_) == 0)
{
lean_object* v_queue_4559_; lean_object* v_waiting_4560_; lean_object* v_longest_4561_; lean_object* v_running_4562_; lean_object* v_limit_4563_; lean_object* v_workers_4564_; lean_object* v_log_4565_; lean_object* v___x_4566_; 
v_queue_4559_ = lean_ctor_get(v___x_4534_, 0);
lean_inc_ref(v_queue_4559_);
v_waiting_4560_ = lean_ctor_get(v___x_4534_, 1);
lean_inc(v_waiting_4560_);
v_longest_4561_ = lean_ctor_get(v___x_4534_, 2);
lean_inc(v_longest_4561_);
v_running_4562_ = lean_ctor_get(v___x_4534_, 3);
lean_inc(v_running_4562_);
v_limit_4563_ = lean_ctor_get(v___x_4534_, 4);
lean_inc(v_limit_4563_);
v_workers_4564_ = lean_ctor_get(v___x_4534_, 5);
lean_inc_ref(v_workers_4564_);
v_log_4565_ = lean_ctor_get(v___x_4534_, 6);
lean_inc_ref(v_log_4565_);
lean_dec(v___x_4534_);
v___x_4566_ = lean_unsigned_to_nat(0u);
v___y_4550_ = v___x_4566_;
v_queue_4551_ = v_queue_4559_;
v_waiting_4552_ = v_waiting_4560_;
v_longest_4553_ = v_longest_4561_;
v_running_4554_ = v_running_4562_;
v_limit_4555_ = v_limit_4563_;
v_workers_4556_ = v_workers_4564_;
v_log_4557_ = v_log_4565_;
goto v___jp_4549_;
}
else
{
lean_object* v_waiting_4567_; lean_object* v_longest_4568_; lean_object* v_running_4569_; lean_object* v_limit_4570_; lean_object* v_workers_4571_; lean_object* v_log_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; 
v_waiting_4567_ = lean_ctor_get(v___x_4534_, 1);
lean_inc(v_waiting_4567_);
v_longest_4568_ = lean_ctor_get(v___x_4534_, 2);
lean_inc(v_longest_4568_);
v_running_4569_ = lean_ctor_get(v___x_4534_, 3);
lean_inc(v_running_4569_);
v_limit_4570_ = lean_ctor_get(v___x_4534_, 4);
lean_inc(v_limit_4570_);
v_workers_4571_ = lean_ctor_get(v___x_4534_, 5);
lean_inc_ref(v_workers_4571_);
v_log_4572_ = lean_ctor_get(v___x_4534_, 6);
lean_inc_ref(v_log_4572_);
lean_dec(v___x_4534_);
v___x_4573_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8);
v___x_4574_ = lean_unsigned_to_nat(0u);
v___y_4550_ = v_waiting_4567_;
v_queue_4551_ = v___x_4573_;
v_waiting_4552_ = v___x_4574_;
v_longest_4553_ = v_longest_4568_;
v_running_4554_ = v_running_4569_;
v_limit_4555_ = v_limit_4570_;
v_workers_4556_ = v_workers_4571_;
v_log_4557_ = v_log_4572_;
goto v___jp_4549_;
}
v___jp_4535_:
{
lean_object* v___x_4544_; lean_object* v___x_4545_; lean_object* v___x_4546_; lean_object* v___x_4547_; lean_object* v___x_4548_; 
lean_inc(v___y_4537_);
lean_inc(v___y_4542_);
lean_inc(v___y_4536_);
v___x_4544_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_4544_, 0, v___y_4539_);
lean_ctor_set(v___x_4544_, 1, v___y_4536_);
lean_ctor_set(v___x_4544_, 2, v___y_4542_);
lean_ctor_set(v___x_4544_, 3, v___y_4537_);
lean_ctor_set(v___x_4544_, 4, v___y_4543_);
lean_ctor_set(v___x_4544_, 5, v___y_4538_);
lean_ctor_set(v___x_4544_, 6, v___y_4540_);
v___x_4545_ = lean_st_ref_swap(v___y_4532_, v___x_4544_);
lean_dec(v___x_4545_);
v___x_4546_ = lean_nat_add(v___y_4537_, v___y_4536_);
lean_dec(v___y_4536_);
lean_dec(v___y_4537_);
v___x_4547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4547_, 0, v___y_4541_);
lean_ctor_set(v___x_4547_, 1, v___y_4542_);
v___x_4548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4548_, 0, v___x_4546_);
lean_ctor_set(v___x_4548_, 1, v___x_4547_);
return v___x_4548_;
}
v___jp_4549_:
{
uint8_t v___x_4558_; 
v___x_4558_ = lean_nat_dec_le(v_limit_4555_, v_val_4530_);
if (v___x_4558_ == 0)
{
lean_dec(v_val_4530_);
v___y_4536_ = v_waiting_4552_;
v___y_4537_ = v_running_4554_;
v___y_4538_ = v_workers_4556_;
v___y_4539_ = v_queue_4551_;
v___y_4540_ = v_log_4557_;
v___y_4541_ = v___y_4550_;
v___y_4542_ = v_longest_4553_;
v___y_4543_ = v_limit_4555_;
goto v___jp_4535_;
}
else
{
lean_dec(v_limit_4555_);
v___y_4536_ = v_waiting_4552_;
v___y_4537_ = v_running_4554_;
v___y_4538_ = v_workers_4556_;
v___y_4539_ = v_queue_4551_;
v___y_4540_ = v_log_4557_;
v___y_4541_ = v___y_4550_;
v___y_4542_ = v_longest_4553_;
v___y_4543_ = v_val_4530_;
goto v___jp_4535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7___boxed(lean_object* v_val_4575_, lean_object* v_discard_x3f_4576_, lean_object* v___y_4577_, lean_object* v___y_4578_){
_start:
{
lean_object* v_res_4579_; 
v_res_4579_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7(v_val_4575_, v_discard_x3f_4576_, v___y_4577_);
lean_dec(v___y_4577_);
lean_dec(v_discard_x3f_4576_);
return v_res_4579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(lean_object* v_logger_4580_, lean_object* v_as_4581_, size_t v_sz_4582_, size_t v_i_4583_, lean_object* v_b_4584_){
_start:
{
uint8_t v___x_4586_; 
v___x_4586_ = lean_usize_dec_lt(v_i_4583_, v_sz_4582_);
if (v___x_4586_ == 0)
{
lean_dec_ref(v_logger_4580_);
return v_b_4584_;
}
else
{
lean_object* v___x_4587_; lean_object* v_a_4588_; lean_object* v___x_4589_; size_t v___x_4590_; size_t v___x_4591_; 
v___x_4587_ = lean_box(0);
v_a_4588_ = lean_array_uget_borrowed(v_as_4581_, v_i_4583_);
lean_inc_ref(v_logger_4580_);
lean_inc(v_a_4588_);
v___x_4589_ = lean_apply_2(v_logger_4580_, v_a_4588_, lean_box(0));
v___x_4590_ = ((size_t)1ULL);
v___x_4591_ = lean_usize_add(v_i_4583_, v___x_4590_);
v_i_4583_ = v___x_4591_;
v_b_4584_ = v___x_4587_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4___boxed(lean_object* v_logger_4593_, lean_object* v_as_4594_, lean_object* v_sz_4595_, lean_object* v_i_4596_, lean_object* v_b_4597_, lean_object* v___y_4598_){
_start:
{
size_t v_sz_boxed_4599_; size_t v_i_boxed_4600_; lean_object* v_res_4601_; 
v_sz_boxed_4599_ = lean_unbox_usize(v_sz_4595_);
lean_dec(v_sz_4595_);
v_i_boxed_4600_ = lean_unbox_usize(v_i_4596_);
lean_dec(v_i_4596_);
v_res_4601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v_logger_4593_, v_as_4594_, v_sz_boxed_4599_, v_i_boxed_4600_, v_b_4597_);
lean_dec_ref(v_as_4594_);
return v_res_4601_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(lean_object* v_as_4602_, size_t v_sz_4603_, size_t v_i_4604_, lean_object* v_b_4605_){
_start:
{
uint8_t v___x_4607_; 
v___x_4607_ = lean_usize_dec_lt(v_i_4604_, v_sz_4603_);
if (v___x_4607_ == 0)
{
return v_b_4605_;
}
else
{
lean_object* v___x_4608_; lean_object* v_a_4609_; lean_object* v___x_4610_; size_t v___x_4611_; size_t v___x_4612_; 
v___x_4608_ = lean_box(0);
v_a_4609_ = lean_array_uget_borrowed(v_as_4602_, v_i_4604_);
lean_inc(v_a_4609_);
v___x_4610_ = lean_io_wait(v_a_4609_);
lean_dec(v___x_4610_);
v___x_4611_ = ((size_t)1ULL);
v___x_4612_ = lean_usize_add(v_i_4604_, v___x_4611_);
v_i_4604_ = v___x_4612_;
v_b_4605_ = v___x_4608_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0___boxed(lean_object* v_as_4614_, lean_object* v_sz_4615_, lean_object* v_i_4616_, lean_object* v_b_4617_, lean_object* v___y_4618_){
_start:
{
size_t v_sz_boxed_4619_; size_t v_i_boxed_4620_; lean_object* v_res_4621_; 
v_sz_boxed_4619_ = lean_unbox_usize(v_sz_4615_);
lean_dec(v_sz_4615_);
v_i_boxed_4620_ = lean_unbox_usize(v_i_4616_);
lean_dec(v_i_4616_);
v_res_4621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(v_as_4614_, v_sz_boxed_4619_, v_i_boxed_4620_, v_b_4617_);
lean_dec_ref(v_as_4614_);
return v_res_4621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0(lean_object* v___y_4624_){
_start:
{
lean_object* v___x_4626_; lean_object* v_queue_4627_; lean_object* v_waiting_4628_; lean_object* v_longest_4629_; lean_object* v_running_4630_; lean_object* v_limit_4631_; lean_object* v_workers_4632_; lean_object* v_log_4633_; lean_object* v___x_4635_; uint8_t v_isShared_4636_; uint8_t v_isSharedCheck_4642_; 
v___x_4626_ = lean_st_ref_take(v___y_4624_);
v_queue_4627_ = lean_ctor_get(v___x_4626_, 0);
v_waiting_4628_ = lean_ctor_get(v___x_4626_, 1);
v_longest_4629_ = lean_ctor_get(v___x_4626_, 2);
v_running_4630_ = lean_ctor_get(v___x_4626_, 3);
v_limit_4631_ = lean_ctor_get(v___x_4626_, 4);
v_workers_4632_ = lean_ctor_get(v___x_4626_, 5);
v_log_4633_ = lean_ctor_get(v___x_4626_, 6);
v_isSharedCheck_4642_ = !lean_is_exclusive(v___x_4626_);
if (v_isSharedCheck_4642_ == 0)
{
v___x_4635_ = v___x_4626_;
v_isShared_4636_ = v_isSharedCheck_4642_;
goto v_resetjp_4634_;
}
else
{
lean_inc(v_log_4633_);
lean_inc(v_workers_4632_);
lean_inc(v_limit_4631_);
lean_inc(v_running_4630_);
lean_inc(v_longest_4629_);
lean_inc(v_waiting_4628_);
lean_inc(v_queue_4627_);
lean_dec(v___x_4626_);
v___x_4635_ = lean_box(0);
v_isShared_4636_ = v_isSharedCheck_4642_;
goto v_resetjp_4634_;
}
v_resetjp_4634_:
{
lean_object* v___x_4637_; lean_object* v___x_4639_; 
v___x_4637_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___closed__0));
if (v_isShared_4636_ == 0)
{
lean_ctor_set(v___x_4635_, 5, v___x_4637_);
v___x_4639_ = v___x_4635_;
goto v_reusejp_4638_;
}
else
{
lean_object* v_reuseFailAlloc_4641_; 
v_reuseFailAlloc_4641_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4641_, 0, v_queue_4627_);
lean_ctor_set(v_reuseFailAlloc_4641_, 1, v_waiting_4628_);
lean_ctor_set(v_reuseFailAlloc_4641_, 2, v_longest_4629_);
lean_ctor_set(v_reuseFailAlloc_4641_, 3, v_running_4630_);
lean_ctor_set(v_reuseFailAlloc_4641_, 4, v_limit_4631_);
lean_ctor_set(v_reuseFailAlloc_4641_, 5, v___x_4637_);
lean_ctor_set(v_reuseFailAlloc_4641_, 6, v_log_4633_);
v___x_4639_ = v_reuseFailAlloc_4641_;
goto v_reusejp_4638_;
}
v_reusejp_4638_:
{
lean_object* v___x_4640_; 
v___x_4640_ = lean_st_ref_put(v___y_4624_, v___x_4639_);
return v_workers_4632_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0___boxed(lean_object* v___y_4643_, lean_object* v___y_4644_){
_start:
{
lean_object* v_res_4645_; 
v_res_4645_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___lam__0(v___y_4643_);
lean_dec(v___y_4643_);
return v_res_4645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(lean_object* v___x_4647_){
_start:
{
lean_object* v___f_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4653_; uint8_t v___x_4654_; 
v___f_4649_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___closed__0));
v___x_4650_ = lean_box(0);
lean_inc_ref(v___x_4647_);
v___x_4651_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v___x_4647_, v___f_4649_);
v___x_4652_ = lean_array_get_size(v___x_4651_);
v___x_4653_ = lean_unsigned_to_nat(0u);
v___x_4654_ = lean_nat_dec_eq(v___x_4652_, v___x_4653_);
if (v___x_4654_ == 0)
{
size_t v_sz_4655_; size_t v___x_4656_; lean_object* v___x_4657_; 
v_sz_4655_ = lean_array_size(v___x_4651_);
v___x_4656_ = ((size_t)0ULL);
v___x_4657_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__0(v___x_4651_, v_sz_4655_, v___x_4656_, v___x_4650_);
lean_dec(v___x_4651_);
goto _start;
}
else
{
lean_dec(v___x_4651_);
lean_dec_ref(v___x_4647_);
return v___x_4650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg___boxed(lean_object* v___x_4659_, lean_object* v___y_4660_){
_start:
{
lean_object* v_res_4661_; 
v_res_4661_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v___x_4659_);
return v_res_4661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(lean_object* v_as_4662_, size_t v_sz_4663_, size_t v_i_4664_, lean_object* v_b_4665_){
_start:
{
lean_object* v_a_4668_; uint8_t v___x_4672_; 
v___x_4672_ = lean_usize_dec_lt(v_i_4664_, v_sz_4663_);
if (v___x_4672_ == 0)
{
return v_b_4665_;
}
else
{
lean_object* v_a_4673_; lean_object* v_abort_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; 
v_a_4673_ = lean_array_uget_borrowed(v_as_4662_, v_i_4664_);
v_abort_4674_ = lean_ctor_get(v_a_4673_, 2);
v___x_4675_ = lean_box(0);
lean_inc_ref(v_abort_4674_);
v___x_4676_ = lean_apply_1(v_abort_4674_, lean_box(0));
lean_dec_ref(v___x_4676_);
v_a_4668_ = v___x_4675_;
goto v___jp_4667_;
}
v___jp_4667_:
{
size_t v___x_4669_; size_t v___x_4670_; 
v___x_4669_ = ((size_t)1ULL);
v___x_4670_ = lean_usize_add(v_i_4664_, v___x_4669_);
v_i_4664_ = v___x_4670_;
v_b_4665_ = v_a_4668_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2___boxed(lean_object* v_as_4677_, lean_object* v_sz_4678_, lean_object* v_i_4679_, lean_object* v_b_4680_, lean_object* v___y_4681_){
_start:
{
size_t v_sz_boxed_4682_; size_t v_i_boxed_4683_; lean_object* v_res_4684_; 
v_sz_boxed_4682_ = lean_unbox_usize(v_sz_4678_);
lean_dec(v_sz_4678_);
v_i_boxed_4683_ = lean_unbox_usize(v_i_4679_);
lean_dec(v_i_4679_);
v_res_4684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v_as_4677_, v_sz_boxed_4682_, v_i_boxed_4683_, v_b_4680_);
lean_dec_ref(v_as_4677_);
return v_res_4684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(lean_object* v_logger_4685_, lean_object* v_as_4686_, size_t v_sz_4687_, size_t v_i_4688_, lean_object* v_b_4689_){
_start:
{
uint8_t v___x_4691_; 
v___x_4691_ = lean_usize_dec_lt(v_i_4688_, v_sz_4687_);
if (v___x_4691_ == 0)
{
lean_dec_ref(v_logger_4685_);
return v_b_4689_;
}
else
{
lean_object* v___x_4692_; lean_object* v_a_4693_; uint8_t v___x_4694_; lean_object* v___x_4695_; lean_object* v___x_4696_; size_t v___x_4697_; size_t v___x_4698_; 
v___x_4692_ = lean_box(0);
v_a_4693_ = lean_array_uget_borrowed(v_as_4686_, v_i_4688_);
v___x_4694_ = 2;
lean_inc(v_a_4693_);
v___x_4695_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4695_, 0, v_a_4693_);
lean_ctor_set_uint8(v___x_4695_, sizeof(void*)*1, v___x_4694_);
lean_inc_ref(v_logger_4685_);
v___x_4696_ = lean_apply_2(v_logger_4685_, v___x_4695_, lean_box(0));
v___x_4697_ = ((size_t)1ULL);
v___x_4698_ = lean_usize_add(v_i_4688_, v___x_4697_);
v_i_4688_ = v___x_4698_;
v_b_4689_ = v___x_4692_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1___boxed(lean_object* v_logger_4700_, lean_object* v_as_4701_, lean_object* v_sz_4702_, lean_object* v_i_4703_, lean_object* v_b_4704_, lean_object* v___y_4705_){
_start:
{
size_t v_sz_boxed_4706_; size_t v_i_boxed_4707_; lean_object* v_res_4708_; 
v_sz_boxed_4706_ = lean_unbox_usize(v_sz_4702_);
lean_dec(v_sz_4702_);
v_i_boxed_4707_ = lean_unbox_usize(v_i_4703_);
lean_dec(v_i_4703_);
v_res_4708_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(v_logger_4700_, v_as_4701_, v_sz_boxed_4706_, v_i_boxed_4707_, v_b_4704_);
lean_dec_ref(v_as_4701_);
return v_res_4708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(lean_object* v_logger_4709_, lean_object* v_as_4710_, size_t v_sz_4711_, size_t v_i_4712_, lean_object* v_b_4713_){
_start:
{
uint8_t v___x_4715_; 
v___x_4715_ = lean_usize_dec_lt(v_i_4712_, v_sz_4711_);
if (v___x_4715_ == 0)
{
lean_dec_ref(v_logger_4709_);
return v_b_4713_;
}
else
{
lean_object* v___x_4716_; lean_object* v_a_4717_; uint8_t v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; size_t v___x_4721_; size_t v___x_4722_; lean_object* v___x_4723_; 
v___x_4716_ = lean_box(0);
v_a_4717_ = lean_array_uget_borrowed(v_as_4710_, v_i_4712_);
v___x_4718_ = 2;
lean_inc(v_a_4717_);
v___x_4719_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4719_, 0, v_a_4717_);
lean_ctor_set_uint8(v___x_4719_, sizeof(void*)*1, v___x_4718_);
lean_inc_ref(v_logger_4709_);
v___x_4720_ = lean_apply_2(v_logger_4709_, v___x_4719_, lean_box(0));
v___x_4721_ = ((size_t)1ULL);
v___x_4722_ = lean_usize_add(v_i_4712_, v___x_4721_);
v___x_4723_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1_spec__1(v_logger_4709_, v_as_4710_, v_sz_4711_, v___x_4722_, v___x_4716_);
return v___x_4723_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1___boxed(lean_object* v_logger_4724_, lean_object* v_as_4725_, lean_object* v_sz_4726_, lean_object* v_i_4727_, lean_object* v_b_4728_, lean_object* v___y_4729_){
_start:
{
size_t v_sz_boxed_4730_; size_t v_i_boxed_4731_; lean_object* v_res_4732_; 
v_sz_boxed_4730_ = lean_unbox_usize(v_sz_4726_);
lean_dec(v_sz_4726_);
v_i_boxed_4731_ = lean_unbox_usize(v_i_4727_);
lean_dec(v_i_4727_);
v_res_4732_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v_logger_4724_, v_as_4725_, v_sz_boxed_4730_, v_i_boxed_4731_, v_b_4728_);
lean_dec_ref(v_as_4725_);
return v_res_4732_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild(lean_object* v_bctx_4749_, lean_object* v_logger_4750_, lean_object* v_discard_x3f_4751_){
_start:
{
lean_object* v___y_4754_; lean_object* v___y_4755_; lean_object* v___y_4756_; lean_object* v___y_4757_; lean_object* v_traces_4758_; lean_object* v___f_4776_; lean_object* v___f_4777_; lean_object* v___f_4778_; lean_object* v___f_4779_; lean_object* v___f_4780_; lean_object* v___f_4781_; lean_object* v___f_4782_; lean_object* v___x_4783_; lean_object* v___f_4784_; lean_object* v___x_4785_; lean_object* v_usage_4786_; lean_object* v_entries_4787_; lean_object* v_pending_4788_; lean_object* v_entryWork_4789_; lean_object* v_storeUnwritable_4790_; lean_object* v_checkFailed_4791_; lean_object* v_stopCheckpoints_4792_; lean_object* v_checkpointWarnings_4793_; lean_object* v___x_4794_; lean_object* v_snd_4795_; lean_object* v_fst_4796_; lean_object* v_fst_4797_; lean_object* v_snd_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___y_4802_; size_t v___y_4803_; lean_object* v___x_4834_; lean_object* v___x_4835_; lean_object* v___x_4836_; lean_object* v___x_4837_; size_t v_sz_4838_; size_t v___x_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; uint8_t v___x_4842_; 
v___f_4776_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4));
lean_inc_ref_n(v_logger_4750_, 2);
v___f_4777_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4777_, 0, v_logger_4750_);
v___f_4778_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5));
v___f_4779_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6));
v___f_4780_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7));
lean_inc_n(v_discard_x3f_4751_, 2);
v___f_4781_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4781_, 0, v_discard_x3f_4751_);
v___f_4782_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___x_4783_ = l_Lake_buildSlotCount();
lean_inc_n(v___x_4783_, 2);
v___f_4784_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__7___boxed), 4, 2);
lean_closure_set(v___f_4784_, 0, v___x_4783_);
lean_closure_set(v___f_4784_, 1, v_discard_x3f_4751_);
v___x_4785_ = lean_io_mono_ms_now();
v_usage_4786_ = lean_ctor_get(v_bctx_4749_, 18);
v_entries_4787_ = lean_ctor_get(v_usage_4786_, 6);
lean_inc_ref(v_entries_4787_);
v_pending_4788_ = lean_ctor_get(v_usage_4786_, 7);
lean_inc_ref(v_pending_4788_);
v_entryWork_4789_ = lean_ctor_get(v_usage_4786_, 8);
v_storeUnwritable_4790_ = lean_ctor_get(v_usage_4786_, 9);
lean_inc_ref(v_storeUnwritable_4790_);
v_checkFailed_4791_ = lean_ctor_get(v_usage_4786_, 10);
lean_inc_ref(v_checkFailed_4791_);
v_stopCheckpoints_4792_ = lean_ctor_get(v_usage_4786_, 11);
v_checkpointWarnings_4793_ = lean_ctor_get(v_usage_4786_, 12);
lean_inc_ref(v_checkpointWarnings_4793_);
lean_inc_ref_n(v_entryWork_4789_, 4);
v___x_4794_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_4789_, v___f_4784_);
v_snd_4795_ = lean_ctor_get(v___x_4794_, 1);
lean_inc(v_snd_4795_);
v_fst_4796_ = lean_ctor_get(v___x_4794_, 0);
lean_inc(v_fst_4796_);
lean_dec(v___x_4794_);
v_fst_4797_ = lean_ctor_get(v_snd_4795_, 0);
lean_inc(v_fst_4797_);
v_snd_4798_ = lean_ctor_get(v_snd_4795_, 1);
lean_inc(v_snd_4798_);
lean_dec(v_snd_4795_);
v___x_4799_ = l_Lake_EntryWork_start(v_entryWork_4789_, v___x_4783_);
v___x_4800_ = lean_box(0);
v___x_4834_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v_entryWork_4789_);
v___x_4835_ = lean_io_mono_ms_now();
v___x_4836_ = lean_nat_sub(v___x_4835_, v___x_4785_);
lean_dec(v___x_4785_);
lean_dec(v___x_4835_);
v___x_4837_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_4789_, v___f_4776_);
v_sz_4838_ = lean_array_size(v___x_4837_);
v___x_4839_ = ((size_t)0ULL);
v___x_4840_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v_logger_4750_, v___x_4837_, v_sz_4838_, v___x_4839_, v___x_4800_);
lean_dec(v___x_4837_);
v___x_4841_ = lean_unsigned_to_nat(0u);
v___x_4842_ = lean_nat_dec_eq(v_snd_4798_, v___x_4841_);
if (v___x_4842_ == 0)
{
lean_object* v___x_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; lean_object* v___x_4847_; lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___y_4859_; uint8_t v___x_4864_; 
v___x_4843_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10));
v___x_4844_ = l_Nat_reprFast(v___x_4836_);
v___x_4845_ = lean_string_append(v___x_4843_, v___x_4844_);
lean_dec_ref(v___x_4844_);
v___x_4846_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11));
v___x_4847_ = lean_string_append(v___x_4845_, v___x_4846_);
v___x_4848_ = l_Nat_reprFast(v_fst_4796_);
v___x_4849_ = lean_string_append(v___x_4847_, v___x_4848_);
lean_dec_ref(v___x_4848_);
v___x_4850_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12));
v___x_4851_ = lean_string_append(v___x_4849_, v___x_4850_);
v___x_4852_ = l_Nat_reprFast(v___x_4783_);
v___x_4853_ = lean_string_append(v___x_4851_, v___x_4852_);
lean_dec_ref(v___x_4852_);
v___x_4854_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13));
v___x_4855_ = lean_string_append(v___x_4853_, v___x_4854_);
v___x_4856_ = l_Nat_reprFast(v_snd_4798_);
v___x_4857_ = lean_string_append(v___x_4855_, v___x_4856_);
lean_dec_ref(v___x_4856_);
v___x_4864_ = lean_nat_dec_eq(v_fst_4797_, v___x_4841_);
if (v___x_4864_ == 0)
{
lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; 
v___x_4865_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14));
v___x_4866_ = l_Nat_reprFast(v_fst_4797_);
v___x_4867_ = lean_string_append(v___x_4865_, v___x_4866_);
lean_dec_ref(v___x_4866_);
v___x_4868_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15));
v___x_4869_ = lean_string_append(v___x_4867_, v___x_4868_);
v___y_4859_ = v___x_4869_;
goto v___jp_4858_;
}
else
{
lean_object* v___x_4870_; 
lean_dec(v_fst_4797_);
v___x_4870_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_4859_ = v___x_4870_;
goto v___jp_4858_;
}
v___jp_4858_:
{
lean_object* v___x_4860_; uint8_t v___x_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; 
v___x_4860_ = lean_string_append(v___x_4857_, v___y_4859_);
lean_dec_ref(v___y_4859_);
v___x_4861_ = 0;
v___x_4862_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4862_, 0, v___x_4860_);
lean_ctor_set_uint8(v___x_4862_, sizeof(void*)*1, v___x_4861_);
lean_inc_ref(v_logger_4750_);
v___x_4863_ = lean_apply_2(v_logger_4750_, v___x_4862_, lean_box(0));
goto v___jp_4829_;
}
}
else
{
lean_dec(v___x_4836_);
lean_dec(v_snd_4798_);
lean_dec(v_fst_4797_);
lean_dec(v_fst_4796_);
lean_dec(v___x_4783_);
goto v___jp_4829_;
}
v___jp_4753_:
{
if (lean_obj_tag(v_discard_x3f_4751_) == 0)
{
lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; lean_object* v___x_4772_; lean_object* v___x_4773_; lean_object* v___x_4774_; lean_object* v___x_4775_; 
lean_dec(v___y_4756_);
v___x_4759_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0));
v___x_4760_ = lean_string_append(v___y_4754_, v___x_4759_);
v___x_4761_ = l_Nat_reprFast(v_traces_4758_);
v___x_4762_ = lean_string_append(v___x_4760_, v___x_4761_);
lean_dec_ref(v___x_4761_);
v___x_4763_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1));
v___x_4764_ = lean_string_append(v___x_4762_, v___x_4763_);
v___x_4765_ = lean_array_get_size(v___y_4755_);
lean_dec_ref(v___y_4755_);
v___x_4766_ = l_Nat_reprFast(v___x_4765_);
v___x_4767_ = lean_string_append(v___x_4764_, v___x_4766_);
lean_dec_ref(v___x_4766_);
v___x_4768_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2));
v___x_4769_ = lean_string_append(v___x_4767_, v___x_4768_);
v___x_4770_ = lean_array_get_size(v___y_4757_);
lean_dec_ref(v___y_4757_);
v___x_4771_ = l_Nat_reprFast(v___x_4770_);
v___x_4772_ = lean_string_append(v___x_4769_, v___x_4771_);
lean_dec_ref(v___x_4771_);
v___x_4773_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3));
v___x_4774_ = lean_string_append(v___x_4772_, v___x_4773_);
v___x_4775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4775_, 0, v___x_4774_);
return v___x_4775_;
}
else
{
lean_dec_ref_known(v_discard_x3f_4751_, 1);
lean_dec(v_traces_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4755_);
lean_dec_ref(v___y_4754_);
return v___y_4756_;
}
}
v___jp_4801_:
{
lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; size_t v_sz_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; 
v___x_4804_ = l_Lake_Internal_endBuildCommit();
v___x_4805_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_4788_, v___f_4778_);
v___x_4806_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_4787_, v___f_4779_);
v_sz_4807_ = lean_array_size(v___x_4805_);
v___x_4808_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v___x_4805_, v_sz_4807_, v___y_4803_, v___x_4800_);
v___x_4809_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4791_, v___y_4802_);
if (lean_obj_tag(v___x_4809_) == 1)
{
if (lean_obj_tag(v___x_4804_) == 0)
{
lean_object* v_val_4810_; lean_object* v___x_4811_; 
v_val_4810_ = lean_ctor_get(v___x_4809_, 0);
lean_inc(v_val_4810_);
v___x_4811_ = lean_unsigned_to_nat(0u);
v___y_4754_ = v_val_4810_;
v___y_4755_ = v___x_4805_;
v___y_4756_ = v___x_4809_;
v___y_4757_ = v___x_4806_;
v_traces_4758_ = v___x_4811_;
goto v___jp_4753_;
}
else
{
lean_object* v_val_4812_; lean_object* v_val_4813_; lean_object* v___x_4814_; 
v_val_4812_ = lean_ctor_get(v___x_4809_, 0);
lean_inc(v_val_4812_);
v_val_4813_ = lean_ctor_get(v___x_4804_, 0);
lean_inc(v_val_4813_);
lean_dec_ref_known(v___x_4804_, 1);
v___x_4814_ = l_Lake_BuildCommit_retract(v_val_4813_);
v___y_4754_ = v_val_4812_;
v___y_4755_ = v___x_4805_;
v___y_4756_ = v___x_4809_;
v___y_4757_ = v___x_4806_;
v_traces_4758_ = v___x_4814_;
goto v___jp_4753_;
}
}
else
{
lean_object* v___x_4815_; 
lean_dec(v___x_4809_);
lean_dec(v___x_4806_);
lean_dec(v___x_4805_);
lean_dec(v___x_4804_);
lean_dec(v_discard_x3f_4751_);
v___x_4815_ = lean_box(0);
return v___x_4815_;
}
}
v___jp_4816_:
{
lean_object* v___x_4817_; lean_object* v___x_4818_; size_t v_sz_4819_; size_t v___x_4820_; lean_object* v___x_4821_; lean_object* v___x_4822_; 
v___x_4817_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_4749_, v___f_4777_);
v___x_4818_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_4793_, v___f_4780_);
v_sz_4819_ = lean_array_size(v___x_4818_);
v___x_4820_ = ((size_t)0ULL);
lean_inc_ref(v_logger_4750_);
v___x_4821_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v_logger_4750_, v___x_4818_, v_sz_4819_, v___x_4820_, v___x_4800_);
lean_dec(v___x_4818_);
v___x_4822_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_4790_, v___f_4782_);
if (lean_obj_tag(v___x_4822_) == 1)
{
lean_object* v_val_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; 
v_val_4823_ = lean_ctor_get(v___x_4822_, 0);
lean_inc(v_val_4823_);
lean_dec_ref_known(v___x_4822_, 1);
v___x_4824_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8));
v___x_4825_ = lean_string_append(v___x_4824_, v_val_4823_);
lean_dec(v_val_4823_);
v___x_4826_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9));
v___x_4827_ = lean_string_append(v___x_4825_, v___x_4826_);
v___x_4828_ = l___private_Lake_Build_Run_0__Lake_settleBuild___lam__1(v_logger_4750_, v___x_4827_);
v___y_4802_ = v___f_4782_;
v___y_4803_ = v___x_4820_;
goto v___jp_4801_;
}
else
{
lean_dec(v___x_4822_);
lean_dec_ref(v_logger_4750_);
v___y_4802_ = v___f_4782_;
v___y_4803_ = v___x_4820_;
goto v___jp_4801_;
}
}
v___jp_4829_:
{
uint8_t v___x_4830_; lean_object* v___x_4831_; lean_object* v___x_4832_; 
v___x_4830_ = 1;
v___x_4831_ = lean_box(v___x_4830_);
v___x_4832_ = lean_st_ref_swap(v_stopCheckpoints_4792_, v___x_4831_);
lean_dec(v___x_4832_);
if (lean_obj_tag(v_discard_x3f_4751_) == 1)
{
lean_object* v___x_4833_; 
lean_inc_ref(v_checkFailed_4791_);
v___x_4833_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_4791_, v___f_4781_);
lean_dec(v___x_4833_);
goto v___jp_4816_;
}
else
{
lean_dec_ref(v___f_4781_);
goto v___jp_4816_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___boxed(lean_object* v_bctx_4871_, lean_object* v_logger_4872_, lean_object* v_discard_x3f_4873_, lean_object* v_a_4874_){
_start:
{
lean_object* v_res_4875_; 
v_res_4875_ = l___private_Lake_Build_Run_0__Lake_settleBuild(v_bctx_4871_, v_logger_4872_, v_discard_x3f_4873_);
return v_res_4875_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3(lean_object* v___x_4876_, lean_object* v_inst_4877_, lean_object* v_a_4878_){
_start:
{
lean_object* v___x_4880_; 
v___x_4880_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v___x_4876_);
return v___x_4880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___boxed(lean_object* v___x_4881_, lean_object* v_inst_4882_, lean_object* v_a_4883_, lean_object* v___y_4884_){
_start:
{
lean_object* v_res_4885_; 
v_res_4885_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3(v___x_4881_, v_inst_4882_, v_a_4883_);
return v_res_4885_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(lean_object* v_build_4886_, lean_object* v___y_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_){
_start:
{
lean_object* v_log_4894_; uint8_t v_action_4895_; uint8_t v_wantsRebuild_4896_; uint8_t v_canceled_4897_; lean_object* v_trace_4898_; lean_object* v_buildTime_4899_; lean_object* v_slotPrio_4900_; lean_object* v_slotWait_4901_; uint8_t v_built_4902_; lean_object* v___x_4904_; uint8_t v_isShared_4905_; uint8_t v_isSharedCheck_4935_; 
v_log_4894_ = lean_ctor_get(v___y_4892_, 0);
v_action_4895_ = lean_ctor_get_uint8(v___y_4892_, sizeof(void*)*5);
v_wantsRebuild_4896_ = lean_ctor_get_uint8(v___y_4892_, sizeof(void*)*5 + 1);
v_canceled_4897_ = lean_ctor_get_uint8(v___y_4892_, sizeof(void*)*5 + 2);
v_trace_4898_ = lean_ctor_get(v___y_4892_, 1);
v_buildTime_4899_ = lean_ctor_get(v___y_4892_, 2);
v_slotPrio_4900_ = lean_ctor_get(v___y_4892_, 3);
v_slotWait_4901_ = lean_ctor_get(v___y_4892_, 4);
v_built_4902_ = lean_ctor_get_uint8(v___y_4892_, sizeof(void*)*5 + 3);
v_isSharedCheck_4935_ = !lean_is_exclusive(v___y_4892_);
if (v_isSharedCheck_4935_ == 0)
{
v___x_4904_ = v___y_4892_;
v_isShared_4905_ = v_isSharedCheck_4935_;
goto v_resetjp_4903_;
}
else
{
lean_inc(v_slotWait_4901_);
lean_inc(v_slotPrio_4900_);
lean_inc(v_buildTime_4899_);
lean_inc(v_trace_4898_);
lean_inc(v_log_4894_);
lean_dec(v___y_4892_);
v___x_4904_ = lean_box(0);
v_isShared_4905_ = v_isSharedCheck_4935_;
goto v_resetjp_4903_;
}
v_resetjp_4903_:
{
lean_object* v___x_4906_; 
lean_inc_ref(v___y_4891_);
v___x_4906_ = lean_apply_7(v_build_4886_, v___y_4887_, v___y_4888_, v___y_4889_, v___y_4890_, v___y_4891_, v_log_4894_, lean_box(0));
if (lean_obj_tag(v___x_4906_) == 0)
{
lean_object* v_a_4907_; lean_object* v_a_4908_; lean_object* v___x_4910_; uint8_t v_isShared_4911_; uint8_t v_isSharedCheck_4918_; 
lean_dec_ref(v___y_4891_);
v_a_4907_ = lean_ctor_get(v___x_4906_, 0);
v_a_4908_ = lean_ctor_get(v___x_4906_, 1);
v_isSharedCheck_4918_ = !lean_is_exclusive(v___x_4906_);
if (v_isSharedCheck_4918_ == 0)
{
v___x_4910_ = v___x_4906_;
v_isShared_4911_ = v_isSharedCheck_4918_;
goto v_resetjp_4909_;
}
else
{
lean_inc(v_a_4908_);
lean_inc(v_a_4907_);
lean_dec(v___x_4906_);
v___x_4910_ = lean_box(0);
v_isShared_4911_ = v_isSharedCheck_4918_;
goto v_resetjp_4909_;
}
v_resetjp_4909_:
{
lean_object* v___x_4913_; 
if (v_isShared_4905_ == 0)
{
lean_ctor_set(v___x_4904_, 0, v_a_4908_);
v___x_4913_ = v___x_4904_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4917_; 
v_reuseFailAlloc_4917_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4917_, 0, v_a_4908_);
lean_ctor_set(v_reuseFailAlloc_4917_, 1, v_trace_4898_);
lean_ctor_set(v_reuseFailAlloc_4917_, 2, v_buildTime_4899_);
lean_ctor_set(v_reuseFailAlloc_4917_, 3, v_slotPrio_4900_);
lean_ctor_set(v_reuseFailAlloc_4917_, 4, v_slotWait_4901_);
lean_ctor_set_uint8(v_reuseFailAlloc_4917_, sizeof(void*)*5, v_action_4895_);
lean_ctor_set_uint8(v_reuseFailAlloc_4917_, sizeof(void*)*5 + 1, v_wantsRebuild_4896_);
lean_ctor_set_uint8(v_reuseFailAlloc_4917_, sizeof(void*)*5 + 2, v_canceled_4897_);
lean_ctor_set_uint8(v_reuseFailAlloc_4917_, sizeof(void*)*5 + 3, v_built_4902_);
v___x_4913_ = v_reuseFailAlloc_4917_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
lean_object* v___x_4915_; 
if (v_isShared_4911_ == 0)
{
lean_ctor_set(v___x_4910_, 1, v___x_4913_);
v___x_4915_ = v___x_4910_;
goto v_reusejp_4914_;
}
else
{
lean_object* v_reuseFailAlloc_4916_; 
v_reuseFailAlloc_4916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4916_, 0, v_a_4907_);
lean_ctor_set(v_reuseFailAlloc_4916_, 1, v___x_4913_);
v___x_4915_ = v_reuseFailAlloc_4916_;
goto v_reusejp_4914_;
}
v_reusejp_4914_:
{
return v___x_4915_;
}
}
}
}
else
{
lean_object* v_a_4919_; lean_object* v_a_4920_; lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4934_; 
v_a_4919_ = lean_ctor_get(v___x_4906_, 0);
v_a_4920_ = lean_ctor_get(v___x_4906_, 1);
v_isSharedCheck_4934_ = !lean_is_exclusive(v___x_4906_);
if (v_isSharedCheck_4934_ == 0)
{
v___x_4922_ = v___x_4906_;
v_isShared_4923_ = v_isSharedCheck_4934_;
goto v_resetjp_4921_;
}
else
{
lean_inc(v_a_4920_);
lean_inc(v_a_4919_);
lean_dec(v___x_4906_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4934_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v_cancelTk_x3f_4924_; uint8_t v___x_4925_; uint8_t v___y_4927_; 
v_cancelTk_x3f_4924_ = lean_ctor_get(v___y_4891_, 13);
lean_inc(v_cancelTk_x3f_4924_);
lean_dec_ref(v___y_4891_);
v___x_4925_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4924_, v_a_4920_);
lean_dec(v_cancelTk_x3f_4924_);
if (v_canceled_4897_ == 0)
{
v___y_4927_ = v___x_4925_;
goto v___jp_4926_;
}
else
{
v___y_4927_ = v_canceled_4897_;
goto v___jp_4926_;
}
v___jp_4926_:
{
lean_object* v___x_4929_; 
if (v_isShared_4905_ == 0)
{
lean_ctor_set(v___x_4904_, 0, v_a_4920_);
v___x_4929_ = v___x_4904_;
goto v_reusejp_4928_;
}
else
{
lean_object* v_reuseFailAlloc_4933_; 
v_reuseFailAlloc_4933_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4933_, 0, v_a_4920_);
lean_ctor_set(v_reuseFailAlloc_4933_, 1, v_trace_4898_);
lean_ctor_set(v_reuseFailAlloc_4933_, 2, v_buildTime_4899_);
lean_ctor_set(v_reuseFailAlloc_4933_, 3, v_slotPrio_4900_);
lean_ctor_set(v_reuseFailAlloc_4933_, 4, v_slotWait_4901_);
lean_ctor_set_uint8(v_reuseFailAlloc_4933_, sizeof(void*)*5, v_action_4895_);
lean_ctor_set_uint8(v_reuseFailAlloc_4933_, sizeof(void*)*5 + 1, v_wantsRebuild_4896_);
lean_ctor_set_uint8(v_reuseFailAlloc_4933_, sizeof(void*)*5 + 3, v_built_4902_);
v___x_4929_ = v_reuseFailAlloc_4933_;
goto v_reusejp_4928_;
}
v_reusejp_4928_:
{
lean_object* v___x_4931_; 
lean_ctor_set_uint8(v___x_4929_, sizeof(void*)*5 + 2, v___y_4927_);
if (v_isShared_4923_ == 0)
{
lean_ctor_set(v___x_4922_, 1, v___x_4929_);
v___x_4931_ = v___x_4922_;
goto v_reusejp_4930_;
}
else
{
lean_object* v_reuseFailAlloc_4932_; 
v_reuseFailAlloc_4932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4932_, 0, v_a_4919_);
lean_ctor_set(v_reuseFailAlloc_4932_, 1, v___x_4929_);
v___x_4931_ = v_reuseFailAlloc_4932_;
goto v_reusejp_4930_;
}
v_reusejp_4930_:
{
return v___x_4931_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed(lean_object* v_build_4936_, lean_object* v___y_4937_, lean_object* v___y_4938_, lean_object* v___y_4939_, lean_object* v___y_4940_, lean_object* v___y_4941_, lean_object* v___y_4942_, lean_object* v___y_4943_){
_start:
{
lean_object* v_res_4944_; 
v_res_4944_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(v_build_4936_, v___y_4937_, v___y_4938_, v___y_4939_, v___y_4940_, v___y_4941_, v___y_4942_);
return v_res_4944_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(size_t v_sz_4945_, size_t v_i_4946_, lean_object* v_bs_4947_){
_start:
{
uint8_t v___x_4948_; 
v___x_4948_ = lean_usize_dec_lt(v_i_4946_, v_sz_4945_);
if (v___x_4948_ == 0)
{
return v_bs_4947_;
}
else
{
lean_object* v_v_4949_; lean_object* v_config_4950_; lean_object* v_dir_4951_; lean_object* v_buildDir_4952_; lean_object* v___x_4953_; lean_object* v_bs_x27_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; size_t v___x_4957_; size_t v___x_4958_; lean_object* v___x_4959_; 
v_v_4949_ = lean_array_uget_borrowed(v_bs_4947_, v_i_4946_);
v_config_4950_ = lean_ctor_get(v_v_4949_, 6);
v_dir_4951_ = lean_ctor_get(v_v_4949_, 4);
lean_inc_ref(v_dir_4951_);
v_buildDir_4952_ = lean_ctor_get(v_config_4950_, 5);
lean_inc_ref(v_buildDir_4952_);
v___x_4953_ = lean_unsigned_to_nat(0u);
v_bs_x27_4954_ = lean_array_uset(v_bs_4947_, v_i_4946_, v___x_4953_);
v___x_4955_ = l_System_FilePath_normalize(v_buildDir_4952_);
v___x_4956_ = l_Lake_joinRelative(v_dir_4951_, v___x_4955_);
v___x_4957_ = ((size_t)1ULL);
v___x_4958_ = lean_usize_add(v_i_4946_, v___x_4957_);
v___x_4959_ = lean_array_uset(v_bs_x27_4954_, v_i_4946_, v___x_4956_);
v_i_4946_ = v___x_4958_;
v_bs_4947_ = v___x_4959_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___boxed(lean_object* v_sz_4961_, lean_object* v_i_4962_, lean_object* v_bs_4963_){
_start:
{
size_t v_sz_boxed_4964_; size_t v_i_boxed_4965_; lean_object* v_res_4966_; 
v_sz_boxed_4964_ = lean_unbox_usize(v_sz_4961_);
lean_dec(v_sz_4961_);
v_i_boxed_4965_ = lean_unbox_usize(v_i_4962_);
lean_dec(v_i_4962_);
v_res_4966_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(v_sz_boxed_4964_, v_i_boxed_4965_, v_bs_4963_);
return v_res_4966_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(lean_object* v_bctx_4968_, lean_object* v_build_4969_, lean_object* v_caption_4970_){
_start:
{
lean_object* v___f_4972_; lean_object* v___x_4973_; lean_object* v___x_4974_; lean_object* v_toContext_4975_; lean_object* v_toBuildConfig_4976_; lean_object* v_leanTrace_4977_; lean_object* v_toolchainTraces_4978_; lean_object* v_leanIncludeDirs_4979_; lean_object* v_registeredJobs_4980_; lean_object* v_remoteReadStatus_4981_; lean_object* v_remoteStats_4982_; lean_object* v_deferredModuleLines_4983_; lean_object* v_presence_4984_; lean_object* v_outputsRef_x3f_4985_; lean_object* v_cancelTk_x3f_4986_; lean_object* v_moduleTimes_x3f_4987_; lean_object* v_moduleCells_4988_; lean_object* v_decisionSink_x3f_4989_; lean_object* v_usage_4990_; lean_object* v_importIds_4991_; lean_object* v_outputObjs_4992_; lean_object* v_notAtRest_4993_; lean_object* v_sweptStages_4994_; lean_object* v_lakeCache_4995_; lean_object* v_packages_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v_dir_4999_; lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; size_t v_sz_5005_; size_t v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; 
v___f_4972_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_4972_, 0, v_build_4969_);
v___x_4973_ = lean_box(0);
v___x_4974_ = l_Lake_startStampWrites();
v_toContext_4975_ = lean_ctor_get(v_bctx_4968_, 1);
lean_inc(v_toContext_4975_);
v_toBuildConfig_4976_ = lean_ctor_get(v_bctx_4968_, 0);
lean_inc_ref(v_toBuildConfig_4976_);
v_leanTrace_4977_ = lean_ctor_get(v_bctx_4968_, 2);
lean_inc_ref(v_leanTrace_4977_);
v_toolchainTraces_4978_ = lean_ctor_get(v_bctx_4968_, 3);
lean_inc_ref(v_toolchainTraces_4978_);
v_leanIncludeDirs_4979_ = lean_ctor_get(v_bctx_4968_, 4);
lean_inc_ref(v_leanIncludeDirs_4979_);
v_registeredJobs_4980_ = lean_ctor_get(v_bctx_4968_, 5);
lean_inc(v_registeredJobs_4980_);
v_remoteReadStatus_4981_ = lean_ctor_get(v_bctx_4968_, 6);
lean_inc(v_remoteReadStatus_4981_);
v_remoteStats_4982_ = lean_ctor_get(v_bctx_4968_, 7);
lean_inc(v_remoteStats_4982_);
v_deferredModuleLines_4983_ = lean_ctor_get(v_bctx_4968_, 10);
lean_inc_ref(v_deferredModuleLines_4983_);
v_presence_4984_ = lean_ctor_get(v_bctx_4968_, 11);
lean_inc_ref(v_presence_4984_);
v_outputsRef_x3f_4985_ = lean_ctor_get(v_bctx_4968_, 12);
lean_inc(v_outputsRef_x3f_4985_);
v_cancelTk_x3f_4986_ = lean_ctor_get(v_bctx_4968_, 13);
lean_inc(v_cancelTk_x3f_4986_);
v_moduleTimes_x3f_4987_ = lean_ctor_get(v_bctx_4968_, 15);
lean_inc(v_moduleTimes_x3f_4987_);
v_moduleCells_4988_ = lean_ctor_get(v_bctx_4968_, 16);
lean_inc_ref(v_moduleCells_4988_);
v_decisionSink_x3f_4989_ = lean_ctor_get(v_bctx_4968_, 17);
lean_inc(v_decisionSink_x3f_4989_);
v_usage_4990_ = lean_ctor_get(v_bctx_4968_, 18);
lean_inc_ref(v_usage_4990_);
v_importIds_4991_ = lean_ctor_get(v_bctx_4968_, 19);
lean_inc_ref(v_importIds_4991_);
v_outputObjs_4992_ = lean_ctor_get(v_bctx_4968_, 20);
lean_inc_ref(v_outputObjs_4992_);
v_notAtRest_4993_ = lean_ctor_get(v_bctx_4968_, 21);
lean_inc_ref(v_notAtRest_4993_);
v_sweptStages_4994_ = lean_ctor_get(v_bctx_4968_, 22);
lean_inc_ref(v_sweptStages_4994_);
v_lakeCache_4995_ = lean_ctor_get(v_toContext_4975_, 2);
v_packages_4996_ = lean_ctor_get(v_toContext_4975_, 4);
v___x_4997_ = lean_unsigned_to_nat(0u);
v___x_4998_ = lean_array_fget_borrowed(v_packages_4996_, v___x_4997_);
v_dir_4999_ = lean_ctor_get(v___x_4998_, 4);
v___x_5000_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_4999_);
v___x_5001_ = l_Lake_joinRelative(v_dir_4999_, v___x_5000_);
lean_inc_ref(v_lakeCache_4995_);
v___x_5002_ = l_Lake_commitRecordsDirs(v___x_5001_, v_lakeCache_4995_);
v___x_5003_ = l_Lake_Internal_beginBuildCommit(v___x_5002_);
v___x_5004_ = l___private_Lake_Build_Run_0__Lake_startCheckpoints(v_bctx_4968_);
v_sz_5005_ = lean_array_size(v_packages_4996_);
v___x_5006_ = ((size_t)0ULL);
lean_inc_ref(v_packages_4996_);
v___x_5007_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(v_sz_5005_, v___x_5006_, v_packages_4996_);
v___x_5008_ = l_Lake_openStamps(v___x_5007_);
lean_dec_ref(v___x_5007_);
v___x_5009_ = lean_box(0);
v___x_5010_ = l_Std_Mutex_new___redArg(v___x_5009_);
v___x_5011_ = l_Std_Mutex_new___redArg(v___x_5009_);
v___x_5012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5012_, 0, v___x_5010_);
v___x_5013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5013_, 0, v___x_5011_);
v___x_5014_ = lean_alloc_ctor(0, 23, 0);
lean_ctor_set(v___x_5014_, 0, v_toBuildConfig_4976_);
lean_ctor_set(v___x_5014_, 1, v_toContext_4975_);
lean_ctor_set(v___x_5014_, 2, v_leanTrace_4977_);
lean_ctor_set(v___x_5014_, 3, v_toolchainTraces_4978_);
lean_ctor_set(v___x_5014_, 4, v_leanIncludeDirs_4979_);
lean_ctor_set(v___x_5014_, 5, v_registeredJobs_4980_);
lean_ctor_set(v___x_5014_, 6, v_remoteReadStatus_4981_);
lean_ctor_set(v___x_5014_, 7, v_remoteStats_4982_);
lean_ctor_set(v___x_5014_, 8, v___x_5012_);
lean_ctor_set(v___x_5014_, 9, v___x_5013_);
lean_ctor_set(v___x_5014_, 10, v_deferredModuleLines_4983_);
lean_ctor_set(v___x_5014_, 11, v_presence_4984_);
lean_ctor_set(v___x_5014_, 12, v_outputsRef_x3f_4985_);
lean_ctor_set(v___x_5014_, 13, v_cancelTk_x3f_4986_);
lean_ctor_set(v___x_5014_, 14, v___x_5008_);
lean_ctor_set(v___x_5014_, 15, v_moduleTimes_x3f_4987_);
lean_ctor_set(v___x_5014_, 16, v_moduleCells_4988_);
lean_ctor_set(v___x_5014_, 17, v_decisionSink_x3f_4989_);
lean_ctor_set(v___x_5014_, 18, v_usage_4990_);
lean_ctor_set(v___x_5014_, 19, v_importIds_4991_);
lean_ctor_set(v___x_5014_, 20, v_outputObjs_4992_);
lean_ctor_set(v___x_5014_, 21, v_notAtRest_4993_);
lean_ctor_set(v___x_5014_, 22, v_sweptStages_4994_);
v___x_5015_ = lean_unsigned_to_nat(8u);
v___x_5016_ = lean_box(0);
v___x_5017_ = lean_box(0);
v___x_5018_ = lean_st_mk_ref(v___x_5017_);
v___x_5019_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0));
v___x_5020_ = l_Lake_Job_async___redArg(v___x_4973_, v___f_4972_, v___x_5015_, v_caption_4970_, v___x_5019_, v___x_5009_, v___x_5016_, v___x_5018_, v___x_5014_);
lean_dec_ref_known(v___x_5014_, 23);
v___x_5021_ = lean_st_ref_get(v___x_5018_);
lean_dec(v___x_5018_);
lean_dec(v___x_5021_);
return v___x_5020_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___boxed(lean_object* v_bctx_5022_, lean_object* v_build_5023_, lean_object* v_caption_5024_, lean_object* v_a_5025_){
_start:
{
lean_object* v_res_5026_; 
v_res_5026_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_5022_, v_build_5023_, v_caption_5024_);
return v_res_5026_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(lean_object* v_00_u03b1_5027_, lean_object* v_bctx_5028_, lean_object* v_build_5029_, lean_object* v_caption_5030_){
_start:
{
lean_object* v___x_5032_; 
v___x_5032_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_5028_, v_build_5029_, v_caption_5030_);
return v___x_5032_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___boxed(lean_object* v_00_u03b1_5033_, lean_object* v_bctx_5034_, lean_object* v_build_5035_, lean_object* v_caption_5036_, lean_object* v_a_5037_){
_start:
{
lean_object* v_res_5038_; 
v_res_5038_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(v_00_u03b1_5033_, v_bctx_5034_, v_build_5035_, v_caption_5036_);
return v_res_5038_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(lean_object* v___x_5039_, uint8_t v___x_5040_, uint8_t v___x_5041_, lean_object* v_e_5042_){
_start:
{
lean_object* v___x_5044_; 
v___x_5044_ = l_Lake_logToStream(v_e_5042_, v___x_5039_, v___x_5040_, v___x_5041_);
return v___x_5044_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed(lean_object* v___x_5045_, lean_object* v___x_5046_, lean_object* v___x_5047_, lean_object* v_e_5048_, lean_object* v___y_5049_){
_start:
{
uint8_t v___x_10346__boxed_5050_; uint8_t v___x_10347__boxed_5051_; lean_object* v_res_5052_; 
v___x_10346__boxed_5050_ = lean_unbox(v___x_5046_);
v___x_10347__boxed_5051_ = lean_unbox(v___x_5047_);
v_res_5052_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0(v___x_5045_, v___x_10346__boxed_5050_, v___x_10347__boxed_5051_, v_e_5048_);
lean_dec_ref(v_e_5048_);
return v_res_5052_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2(lean_object* v___x_5053_, uint8_t v___x_5054_, uint8_t v___x_5055_, lean_object* v_w_5056_){
_start:
{
uint8_t v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; 
v___x_5058_ = 2;
v___x_5059_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5059_, 0, v_w_5056_);
lean_ctor_set_uint8(v___x_5059_, sizeof(void*)*1, v___x_5058_);
v___x_5060_ = l_Lake_logToStream(v___x_5059_, v___x_5053_, v___x_5054_, v___x_5055_);
lean_dec_ref_known(v___x_5059_, 1);
return v___x_5060_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2___boxed(lean_object* v___x_5061_, lean_object* v___x_5062_, lean_object* v___x_5063_, lean_object* v_w_5064_, lean_object* v___y_5065_){
_start:
{
uint8_t v___x_10360__boxed_5066_; uint8_t v___x_10361__boxed_5067_; lean_object* v_res_5068_; 
v___x_10360__boxed_5066_ = lean_unbox(v___x_5062_);
v___x_10361__boxed_5067_ = lean_unbox(v___x_5063_);
v_res_5068_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2(v___x_5061_, v___x_10360__boxed_5066_, v___x_10361__boxed_5067_, v_w_5064_);
return v_res_5068_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7(lean_object* v_val_5069_, lean_object* v_discard_x3f_5070_, lean_object* v___y_5071_){
_start:
{
lean_object* v___x_5073_; lean_object* v___y_5075_; lean_object* v___y_5076_; lean_object* v___y_5077_; lean_object* v___y_5078_; lean_object* v___y_5079_; lean_object* v___y_5080_; lean_object* v___y_5081_; lean_object* v___y_5082_; lean_object* v___y_5089_; lean_object* v_queue_5090_; lean_object* v_waiting_5091_; lean_object* v_longest_5092_; lean_object* v_running_5093_; lean_object* v_limit_5094_; lean_object* v_workers_5095_; lean_object* v_log_5096_; 
v___x_5073_ = lean_st_ref_get(v___y_5071_);
if (lean_obj_tag(v_discard_x3f_5070_) == 0)
{
lean_object* v_queue_5098_; lean_object* v_waiting_5099_; lean_object* v_longest_5100_; lean_object* v_running_5101_; lean_object* v_limit_5102_; lean_object* v_workers_5103_; lean_object* v_log_5104_; lean_object* v___x_5105_; 
v_queue_5098_ = lean_ctor_get(v___x_5073_, 0);
lean_inc_ref(v_queue_5098_);
v_waiting_5099_ = lean_ctor_get(v___x_5073_, 1);
lean_inc(v_waiting_5099_);
v_longest_5100_ = lean_ctor_get(v___x_5073_, 2);
lean_inc(v_longest_5100_);
v_running_5101_ = lean_ctor_get(v___x_5073_, 3);
lean_inc(v_running_5101_);
v_limit_5102_ = lean_ctor_get(v___x_5073_, 4);
lean_inc(v_limit_5102_);
v_workers_5103_ = lean_ctor_get(v___x_5073_, 5);
lean_inc_ref(v_workers_5103_);
v_log_5104_ = lean_ctor_get(v___x_5073_, 6);
lean_inc_ref(v_log_5104_);
lean_dec(v___x_5073_);
v___x_5105_ = lean_unsigned_to_nat(0u);
v___y_5089_ = v___x_5105_;
v_queue_5090_ = v_queue_5098_;
v_waiting_5091_ = v_waiting_5099_;
v_longest_5092_ = v_longest_5100_;
v_running_5093_ = v_running_5101_;
v_limit_5094_ = v_limit_5102_;
v_workers_5095_ = v_workers_5103_;
v_log_5096_ = v_log_5104_;
goto v___jp_5088_;
}
else
{
lean_object* v_waiting_5106_; lean_object* v_longest_5107_; lean_object* v_running_5108_; lean_object* v_limit_5109_; lean_object* v_workers_5110_; lean_object* v_log_5111_; lean_object* v___x_5112_; lean_object* v___x_5113_; 
v_waiting_5106_ = lean_ctor_get(v___x_5073_, 1);
lean_inc(v_waiting_5106_);
v_longest_5107_ = lean_ctor_get(v___x_5073_, 2);
lean_inc(v_longest_5107_);
v_running_5108_ = lean_ctor_get(v___x_5073_, 3);
lean_inc(v_running_5108_);
v_limit_5109_ = lean_ctor_get(v___x_5073_, 4);
lean_inc(v_limit_5109_);
v_workers_5110_ = lean_ctor_get(v___x_5073_, 5);
lean_inc_ref(v_workers_5110_);
v_log_5111_ = lean_ctor_get(v___x_5073_, 6);
lean_inc_ref(v_log_5111_);
lean_dec(v___x_5073_);
v___x_5112_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8, &l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_mkUsageContext___closed__8);
v___x_5113_ = lean_unsigned_to_nat(0u);
v___y_5089_ = v_waiting_5106_;
v_queue_5090_ = v___x_5112_;
v_waiting_5091_ = v___x_5113_;
v_longest_5092_ = v_longest_5107_;
v_running_5093_ = v_running_5108_;
v_limit_5094_ = v_limit_5109_;
v_workers_5095_ = v_workers_5110_;
v_log_5096_ = v_log_5111_;
goto v___jp_5088_;
}
v___jp_5074_:
{
lean_object* v___x_5083_; lean_object* v___x_5084_; lean_object* v___x_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; 
lean_inc(v___y_5077_);
lean_inc(v___y_5078_);
lean_inc(v___y_5080_);
v___x_5083_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_5083_, 0, v___y_5079_);
lean_ctor_set(v___x_5083_, 1, v___y_5080_);
lean_ctor_set(v___x_5083_, 2, v___y_5078_);
lean_ctor_set(v___x_5083_, 3, v___y_5077_);
lean_ctor_set(v___x_5083_, 4, v___y_5082_);
lean_ctor_set(v___x_5083_, 5, v___y_5081_);
lean_ctor_set(v___x_5083_, 6, v___y_5076_);
v___x_5084_ = lean_st_ref_swap(v___y_5071_, v___x_5083_);
lean_dec(v___x_5084_);
v___x_5085_ = lean_nat_add(v___y_5077_, v___y_5080_);
lean_dec(v___y_5080_);
lean_dec(v___y_5077_);
v___x_5086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5086_, 0, v___y_5075_);
lean_ctor_set(v___x_5086_, 1, v___y_5078_);
v___x_5087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5087_, 0, v___x_5085_);
lean_ctor_set(v___x_5087_, 1, v___x_5086_);
return v___x_5087_;
}
v___jp_5088_:
{
uint8_t v___x_5097_; 
v___x_5097_ = lean_nat_dec_le(v_limit_5094_, v_val_5069_);
if (v___x_5097_ == 0)
{
lean_dec(v_val_5069_);
v___y_5075_ = v___y_5089_;
v___y_5076_ = v_log_5096_;
v___y_5077_ = v_running_5093_;
v___y_5078_ = v_longest_5092_;
v___y_5079_ = v_queue_5090_;
v___y_5080_ = v_waiting_5091_;
v___y_5081_ = v_workers_5095_;
v___y_5082_ = v_limit_5094_;
goto v___jp_5074_;
}
else
{
lean_dec(v_limit_5094_);
v___y_5075_ = v___y_5089_;
v___y_5076_ = v_log_5096_;
v___y_5077_ = v_running_5093_;
v___y_5078_ = v_longest_5092_;
v___y_5079_ = v_queue_5090_;
v___y_5080_ = v_waiting_5091_;
v___y_5081_ = v_workers_5095_;
v___y_5082_ = v_val_5069_;
goto v___jp_5074_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7___boxed(lean_object* v_val_5114_, lean_object* v_discard_x3f_5115_, lean_object* v___y_5116_, lean_object* v___y_5117_){
_start:
{
lean_object* v_res_5118_; 
v_res_5118_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7(v_val_5114_, v_discard_x3f_5115_, v___y_5116_);
lean_dec(v___y_5116_);
lean_dec(v_discard_x3f_5115_);
return v_res_5118_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(lean_object* v___x_5119_, uint8_t v___x_5120_, uint8_t v___x_5121_, lean_object* v_bctx_5122_, lean_object* v_discard_x3f_5123_){
_start:
{
lean_object* v___y_5126_; lean_object* v___y_5127_; lean_object* v___y_5128_; lean_object* v___y_5129_; lean_object* v_traces_5130_; lean_object* v___x_5148_; lean_object* v___x_5149_; lean_object* v___f_5150_; lean_object* v___f_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___f_5154_; lean_object* v___f_5155_; lean_object* v___f_5156_; lean_object* v___f_5157_; lean_object* v___f_5158_; lean_object* v___f_5159_; lean_object* v___x_5160_; lean_object* v___f_5161_; lean_object* v___x_5162_; lean_object* v_usage_5163_; lean_object* v_entries_5164_; lean_object* v_pending_5165_; lean_object* v_entryWork_5166_; lean_object* v_storeUnwritable_5167_; lean_object* v_checkFailed_5168_; lean_object* v_stopCheckpoints_5169_; lean_object* v_checkpointWarnings_5170_; lean_object* v___x_5171_; lean_object* v_snd_5172_; lean_object* v_fst_5173_; lean_object* v_fst_5174_; lean_object* v_snd_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; size_t v___y_5179_; lean_object* v___y_5180_; lean_object* v___x_5211_; lean_object* v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; size_t v_sz_5215_; size_t v___x_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; uint8_t v___x_5219_; 
v___x_5148_ = lean_box(v___x_5120_);
v___x_5149_ = lean_box(v___x_5121_);
lean_inc_ref_n(v___x_5119_, 2);
v___f_5150_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5150_, 0, v___x_5119_);
lean_closure_set(v___f_5150_, 1, v___x_5148_);
lean_closure_set(v___f_5150_, 2, v___x_5149_);
v___f_5151_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__4));
v___x_5152_ = lean_box(v___x_5120_);
v___x_5153_ = lean_box(v___x_5121_);
v___f_5154_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2___boxed), 5, 3);
lean_closure_set(v___f_5154_, 0, v___x_5119_);
lean_closure_set(v___f_5154_, 1, v___x_5152_);
lean_closure_set(v___f_5154_, 2, v___x_5153_);
v___f_5155_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__5));
v___f_5156_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__6));
v___f_5157_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__7));
lean_inc_n(v_discard_x3f_5123_, 2);
v___f_5158_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___lam__5___boxed), 3, 1);
lean_closure_set(v___f_5158_, 0, v_discard_x3f_5123_);
v___f_5159_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_writeUsageEntries___closed__0));
v___x_5160_ = l_Lake_buildSlotCount();
lean_inc_n(v___x_5160_, 2);
v___f_5161_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__7___boxed), 4, 2);
lean_closure_set(v___f_5161_, 0, v___x_5160_);
lean_closure_set(v___f_5161_, 1, v_discard_x3f_5123_);
v___x_5162_ = lean_io_mono_ms_now();
v_usage_5163_ = lean_ctor_get(v_bctx_5122_, 18);
v_entries_5164_ = lean_ctor_get(v_usage_5163_, 6);
lean_inc_ref(v_entries_5164_);
v_pending_5165_ = lean_ctor_get(v_usage_5163_, 7);
lean_inc_ref(v_pending_5165_);
v_entryWork_5166_ = lean_ctor_get(v_usage_5163_, 8);
v_storeUnwritable_5167_ = lean_ctor_get(v_usage_5163_, 9);
lean_inc_ref(v_storeUnwritable_5167_);
v_checkFailed_5168_ = lean_ctor_get(v_usage_5163_, 10);
lean_inc_ref(v_checkFailed_5168_);
v_stopCheckpoints_5169_ = lean_ctor_get(v_usage_5163_, 11);
v_checkpointWarnings_5170_ = lean_ctor_get(v_usage_5163_, 12);
lean_inc_ref(v_checkpointWarnings_5170_);
lean_inc_ref_n(v_entryWork_5166_, 4);
v___x_5171_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_5166_, v___f_5161_);
v_snd_5172_ = lean_ctor_get(v___x_5171_, 1);
lean_inc(v_snd_5172_);
v_fst_5173_ = lean_ctor_get(v___x_5171_, 0);
lean_inc(v_fst_5173_);
lean_dec(v___x_5171_);
v_fst_5174_ = lean_ctor_get(v_snd_5172_, 0);
lean_inc(v_fst_5174_);
v_snd_5175_ = lean_ctor_get(v_snd_5172_, 1);
lean_inc(v_snd_5175_);
lean_dec(v_snd_5172_);
v___x_5176_ = l_Lake_EntryWork_start(v_entryWork_5166_, v___x_5160_);
v___x_5177_ = lean_box(0);
v___x_5211_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__3___redArg(v_entryWork_5166_);
v___x_5212_ = lean_io_mono_ms_now();
v___x_5213_ = lean_nat_sub(v___x_5212_, v___x_5162_);
lean_dec(v___x_5162_);
lean_dec(v___x_5212_);
v___x_5214_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entryWork_5166_, v___f_5151_);
v_sz_5215_ = lean_array_size(v___x_5214_);
v___x_5216_ = ((size_t)0ULL);
lean_inc_ref(v___f_5150_);
v___x_5217_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__4(v___f_5150_, v___x_5214_, v_sz_5215_, v___x_5216_, v___x_5177_);
lean_dec(v___x_5214_);
v___x_5218_ = lean_unsigned_to_nat(0u);
v___x_5219_ = lean_nat_dec_eq(v_snd_5175_, v___x_5218_);
if (v___x_5219_ == 0)
{
lean_object* v___x_5220_; lean_object* v___x_5221_; lean_object* v___x_5222_; lean_object* v___x_5223_; lean_object* v___x_5224_; lean_object* v___x_5225_; lean_object* v___x_5226_; lean_object* v___x_5227_; lean_object* v___x_5228_; lean_object* v___x_5229_; lean_object* v___x_5230_; lean_object* v___x_5231_; lean_object* v___x_5232_; lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___y_5236_; uint8_t v___x_5241_; 
v___x_5220_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__10));
v___x_5221_ = l_Nat_reprFast(v___x_5213_);
v___x_5222_ = lean_string_append(v___x_5220_, v___x_5221_);
lean_dec_ref(v___x_5221_);
v___x_5223_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__11));
v___x_5224_ = lean_string_append(v___x_5222_, v___x_5223_);
v___x_5225_ = l_Nat_reprFast(v_fst_5173_);
v___x_5226_ = lean_string_append(v___x_5224_, v___x_5225_);
lean_dec_ref(v___x_5225_);
v___x_5227_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__12));
v___x_5228_ = lean_string_append(v___x_5226_, v___x_5227_);
v___x_5229_ = l_Nat_reprFast(v___x_5160_);
v___x_5230_ = lean_string_append(v___x_5228_, v___x_5229_);
lean_dec_ref(v___x_5229_);
v___x_5231_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__13));
v___x_5232_ = lean_string_append(v___x_5230_, v___x_5231_);
v___x_5233_ = l_Nat_reprFast(v_snd_5175_);
v___x_5234_ = lean_string_append(v___x_5232_, v___x_5233_);
lean_dec_ref(v___x_5233_);
v___x_5241_ = lean_nat_dec_eq(v_fst_5174_, v___x_5218_);
if (v___x_5241_ == 0)
{
lean_object* v___x_5242_; lean_object* v___x_5243_; lean_object* v___x_5244_; lean_object* v___x_5245_; lean_object* v___x_5246_; 
v___x_5242_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14));
v___x_5243_ = l_Nat_reprFast(v_fst_5174_);
v___x_5244_ = lean_string_append(v___x_5242_, v___x_5243_);
lean_dec_ref(v___x_5243_);
v___x_5245_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__15));
v___x_5246_ = lean_string_append(v___x_5244_, v___x_5245_);
v___y_5236_ = v___x_5246_;
goto v___jp_5235_;
}
else
{
lean_object* v___x_5247_; 
lean_dec(v_fst_5174_);
v___x_5247_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_5236_ = v___x_5247_;
goto v___jp_5235_;
}
v___jp_5235_:
{
lean_object* v___x_5237_; uint8_t v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; 
v___x_5237_ = lean_string_append(v___x_5234_, v___y_5236_);
lean_dec_ref(v___y_5236_);
v___x_5238_ = 0;
v___x_5239_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5239_, 0, v___x_5237_);
lean_ctor_set_uint8(v___x_5239_, sizeof(void*)*1, v___x_5238_);
lean_inc_ref(v___x_5119_);
v___x_5240_ = l_Lake_logToStream(v___x_5239_, v___x_5119_, v___x_5120_, v___x_5121_);
lean_dec_ref_known(v___x_5239_, 1);
goto v___jp_5206_;
}
}
else
{
lean_dec(v___x_5213_);
lean_dec(v_snd_5175_);
lean_dec(v_fst_5174_);
lean_dec(v_fst_5173_);
lean_dec(v___x_5160_);
goto v___jp_5206_;
}
v___jp_5125_:
{
if (lean_obj_tag(v_discard_x3f_5123_) == 0)
{
lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; lean_object* v___x_5135_; lean_object* v___x_5136_; lean_object* v___x_5137_; lean_object* v___x_5138_; lean_object* v___x_5139_; lean_object* v___x_5140_; lean_object* v___x_5141_; lean_object* v___x_5142_; lean_object* v___x_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; lean_object* v___x_5146_; lean_object* v___x_5147_; 
lean_dec(v___y_5126_);
v___x_5131_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__0));
v___x_5132_ = lean_string_append(v___y_5127_, v___x_5131_);
v___x_5133_ = l_Nat_reprFast(v_traces_5130_);
v___x_5134_ = lean_string_append(v___x_5132_, v___x_5133_);
lean_dec_ref(v___x_5133_);
v___x_5135_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__1));
v___x_5136_ = lean_string_append(v___x_5134_, v___x_5135_);
v___x_5137_ = lean_array_get_size(v___y_5129_);
lean_dec_ref(v___y_5129_);
v___x_5138_ = l_Nat_reprFast(v___x_5137_);
v___x_5139_ = lean_string_append(v___x_5136_, v___x_5138_);
lean_dec_ref(v___x_5138_);
v___x_5140_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__2));
v___x_5141_ = lean_string_append(v___x_5139_, v___x_5140_);
v___x_5142_ = lean_array_get_size(v___y_5128_);
lean_dec_ref(v___y_5128_);
v___x_5143_ = l_Nat_reprFast(v___x_5142_);
v___x_5144_ = lean_string_append(v___x_5141_, v___x_5143_);
lean_dec_ref(v___x_5143_);
v___x_5145_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__3));
v___x_5146_ = lean_string_append(v___x_5144_, v___x_5145_);
v___x_5147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5147_, 0, v___x_5146_);
return v___x_5147_;
}
else
{
lean_dec_ref_known(v_discard_x3f_5123_, 1);
lean_dec(v_traces_5130_);
lean_dec_ref(v___y_5129_);
lean_dec_ref(v___y_5128_);
lean_dec_ref(v___y_5127_);
return v___y_5126_;
}
}
v___jp_5178_:
{
lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; size_t v_sz_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; 
v___x_5181_ = l_Lake_Internal_endBuildCommit();
v___x_5182_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_pending_5165_, v___f_5155_);
v___x_5183_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_entries_5164_, v___f_5156_);
v_sz_5184_ = lean_array_size(v___x_5182_);
v___x_5185_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__2(v___x_5182_, v_sz_5184_, v___y_5179_, v___x_5177_);
v___x_5186_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_5168_, v___y_5180_);
if (lean_obj_tag(v___x_5186_) == 1)
{
if (lean_obj_tag(v___x_5181_) == 0)
{
lean_object* v_val_5187_; lean_object* v___x_5188_; 
v_val_5187_ = lean_ctor_get(v___x_5186_, 0);
lean_inc(v_val_5187_);
v___x_5188_ = lean_unsigned_to_nat(0u);
v___y_5126_ = v___x_5186_;
v___y_5127_ = v_val_5187_;
v___y_5128_ = v___x_5183_;
v___y_5129_ = v___x_5182_;
v_traces_5130_ = v___x_5188_;
goto v___jp_5125_;
}
else
{
lean_object* v_val_5189_; lean_object* v_val_5190_; lean_object* v___x_5191_; 
v_val_5189_ = lean_ctor_get(v___x_5186_, 0);
lean_inc(v_val_5189_);
v_val_5190_ = lean_ctor_get(v___x_5181_, 0);
lean_inc(v_val_5190_);
lean_dec_ref_known(v___x_5181_, 1);
v___x_5191_ = l_Lake_BuildCommit_retract(v_val_5190_);
v___y_5126_ = v___x_5186_;
v___y_5127_ = v_val_5189_;
v___y_5128_ = v___x_5183_;
v___y_5129_ = v___x_5182_;
v_traces_5130_ = v___x_5191_;
goto v___jp_5125_;
}
}
else
{
lean_object* v___x_5192_; 
lean_dec(v___x_5186_);
lean_dec(v___x_5183_);
lean_dec(v___x_5182_);
lean_dec(v___x_5181_);
lean_dec(v_discard_x3f_5123_);
v___x_5192_ = lean_box(0);
return v___x_5192_;
}
}
v___jp_5193_:
{
lean_object* v___x_5194_; lean_object* v___x_5195_; size_t v_sz_5196_; size_t v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5199_; 
v___x_5194_ = l___private_Lake_Build_Run_0__Lake_commitCheckpoint(v_bctx_5122_, v___f_5154_);
v___x_5195_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkpointWarnings_5170_, v___f_5157_);
v_sz_5196_ = lean_array_size(v___x_5195_);
v___x_5197_ = ((size_t)0ULL);
v___x_5198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_settleBuild_spec__1(v___f_5150_, v___x_5195_, v_sz_5196_, v___x_5197_, v___x_5177_);
lean_dec(v___x_5195_);
v___x_5199_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_storeUnwritable_5167_, v___f_5159_);
if (lean_obj_tag(v___x_5199_) == 1)
{
lean_object* v_val_5200_; lean_object* v___x_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; lean_object* v___x_5204_; lean_object* v___x_5205_; 
v_val_5200_ = lean_ctor_get(v___x_5199_, 0);
lean_inc(v_val_5200_);
lean_dec_ref_known(v___x_5199_, 1);
v___x_5201_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__8));
v___x_5202_ = lean_string_append(v___x_5201_, v_val_5200_);
lean_dec(v_val_5200_);
v___x_5203_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__9));
v___x_5204_ = lean_string_append(v___x_5202_, v___x_5203_);
v___x_5205_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___lam__2(v___x_5119_, v___x_5120_, v___x_5121_, v___x_5204_);
v___y_5179_ = v___x_5197_;
v___y_5180_ = v___f_5159_;
goto v___jp_5178_;
}
else
{
lean_dec(v___x_5199_);
lean_dec_ref(v___x_5119_);
v___y_5179_ = v___x_5197_;
v___y_5180_ = v___f_5159_;
goto v___jp_5178_;
}
}
v___jp_5206_:
{
uint8_t v___x_5207_; lean_object* v___x_5208_; lean_object* v___x_5209_; 
v___x_5207_ = 1;
v___x_5208_ = lean_box(v___x_5207_);
v___x_5209_ = lean_st_ref_swap(v_stopCheckpoints_5169_, v___x_5208_);
lean_dec(v___x_5209_);
if (lean_obj_tag(v_discard_x3f_5123_) == 1)
{
lean_object* v___x_5210_; 
lean_inc_ref(v_checkFailed_5168_);
v___x_5210_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_5168_, v___f_5158_);
lean_dec(v___x_5210_);
goto v___jp_5193_;
}
else
{
lean_dec_ref(v___f_5158_);
goto v___jp_5193_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___boxed(lean_object* v___x_5248_, lean_object* v___x_5249_, lean_object* v___x_5250_, lean_object* v_bctx_5251_, lean_object* v_discard_x3f_5252_, lean_object* v_a_5253_){
_start:
{
uint8_t v___x_10448__boxed_5254_; uint8_t v___x_10449__boxed_5255_; lean_object* v_res_5256_; 
v___x_10448__boxed_5254_ = lean_unbox(v___x_5249_);
v___x_10449__boxed_5255_ = lean_unbox(v___x_5250_);
v_res_5256_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v___x_5248_, v___x_10448__boxed_5254_, v___x_10449__boxed_5255_, v_bctx_5251_, v_discard_x3f_5252_);
return v_res_5256_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(lean_object* v___x_5257_, uint8_t v___x_5258_, uint8_t v___x_5259_, lean_object* v_ws_5260_){
_start:
{
lean_object* v_lakeEnv_5262_; lean_object* v_lakeCache_5263_; lean_object* v___x_5264_; 
v_lakeEnv_5262_ = lean_ctor_get(v_ws_5260_, 0);
lean_inc_ref(v_lakeEnv_5262_);
v_lakeCache_5263_ = lean_ctor_get(v_ws_5260_, 2);
lean_inc_ref(v_lakeCache_5263_);
lean_dec_ref(v_ws_5260_);
v___x_5264_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_5262_);
if (lean_obj_tag(v___x_5264_) == 0)
{
lean_object* v___x_5265_; 
lean_dec_ref(v_lakeCache_5263_);
lean_dec_ref(v_lakeEnv_5262_);
lean_dec_ref(v___x_5257_);
v___x_5265_ = lean_box(0);
return v___x_5265_;
}
else
{
uint8_t v___x_5266_; 
lean_dec_ref_known(v___x_5264_, 1);
v___x_5266_ = l_Lake_canDetachPush(v_lakeEnv_5262_);
if (v___x_5266_ == 0)
{
lean_object* v___x_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; 
v___x_5267_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__0));
lean_inc_ref(v_lakeCache_5263_);
v___x_5268_ = l_System_FilePath_join(v_lakeCache_5263_, v___x_5267_);
v___x_5269_ = lean_io_metadata(v___x_5268_);
lean_dec_ref(v___x_5268_);
if (lean_obj_tag(v___x_5269_) == 0)
{
lean_object* v_a_5270_; uint64_t v_byteSize_5271_; uint64_t v___x_5272_; uint8_t v___x_5273_; 
v_a_5270_ = lean_ctor_get(v___x_5269_, 0);
lean_inc(v_a_5270_);
lean_dec_ref_known(v___x_5269_, 1);
v_byteSize_5271_ = lean_ctor_get_uint64(v_a_5270_, sizeof(void*)*3);
lean_dec(v_a_5270_);
v___x_5272_ = 0ULL;
v___x_5273_ = lean_uint64_dec_eq(v_byteSize_5271_, v___x_5272_);
if (v___x_5273_ == 0)
{
lean_object* v_pushShell_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; lean_object* v___x_5279_; lean_object* v___x_5280_; lean_object* v___x_5281_; uint8_t v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; 
v_pushShell_5274_ = lean_ctor_get(v_lakeEnv_5262_, 24);
v___x_5275_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__6));
v___x_5276_ = lean_string_append(v___x_5275_, v_pushShell_5274_);
v___x_5277_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__1));
v___x_5278_ = lean_string_append(v___x_5276_, v___x_5277_);
v___x_5279_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__2));
lean_inc_ref(v_lakeCache_5263_);
v___x_5280_ = l_System_FilePath_join(v_lakeCache_5263_, v___x_5279_);
v___x_5281_ = lean_string_append(v___x_5278_, v___x_5280_);
lean_dec_ref(v___x_5280_);
v___x_5282_ = 2;
v___x_5283_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5283_, 0, v___x_5281_);
lean_ctor_set_uint8(v___x_5283_, sizeof(void*)*1, v___x_5282_);
lean_inc_ref(v___x_5257_);
v___x_5284_ = l_Lake_logToStream(v___x_5283_, v___x_5257_, v___x_5258_, v___x_5259_);
lean_dec_ref_known(v___x_5283_, 1);
v___x_5285_ = l_Lake_runForegroundPush(v_lakeEnv_5262_, v_lakeCache_5263_);
if (lean_obj_tag(v___x_5285_) == 0)
{
lean_object* v_a_5286_; uint32_t v___x_5287_; uint32_t v___x_5288_; uint8_t v___x_5289_; 
v_a_5286_ = lean_ctor_get(v___x_5285_, 0);
lean_inc(v_a_5286_);
lean_dec_ref_known(v___x_5285_, 1);
v___x_5287_ = 0;
v___x_5288_ = lean_unbox_uint32(v_a_5286_);
v___x_5289_ = lean_uint32_dec_eq(v___x_5288_, v___x_5287_);
if (v___x_5289_ == 0)
{
lean_object* v___x_5290_; uint32_t v___x_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; 
v___x_5290_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__3));
v___x_5291_ = lean_unbox_uint32(v_a_5286_);
lean_dec(v_a_5286_);
v___x_5292_ = lean_uint32_to_nat(v___x_5291_);
v___x_5293_ = l_Nat_reprFast(v___x_5292_);
v___x_5294_ = lean_string_append(v___x_5290_, v___x_5293_);
lean_dec_ref(v___x_5293_);
v___x_5295_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5295_, 0, v___x_5294_);
lean_ctor_set_uint8(v___x_5295_, sizeof(void*)*1, v___x_5282_);
v___x_5296_ = l_Lake_logToStream(v___x_5295_, v___x_5257_, v___x_5258_, v___x_5259_);
lean_dec_ref_known(v___x_5295_, 1);
return v___x_5296_;
}
else
{
lean_object* v___x_5297_; 
lean_dec(v_a_5286_);
lean_dec_ref(v___x_5257_);
v___x_5297_ = lean_box(0);
return v___x_5297_;
}
}
else
{
lean_object* v_a_5298_; lean_object* v___x_5299_; lean_object* v___x_5300_; lean_object* v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; 
v_a_5298_ = lean_ctor_get(v___x_5285_, 0);
lean_inc(v_a_5298_);
lean_dec_ref_known(v___x_5285_, 1);
v___x_5299_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_runQueuedPush___closed__4));
v___x_5300_ = lean_io_error_to_string(v_a_5298_);
v___x_5301_ = lean_string_append(v___x_5299_, v___x_5300_);
lean_dec_ref(v___x_5300_);
v___x_5302_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5302_, 0, v___x_5301_);
lean_ctor_set_uint8(v___x_5302_, sizeof(void*)*1, v___x_5282_);
v___x_5303_ = l_Lake_logToStream(v___x_5302_, v___x_5257_, v___x_5258_, v___x_5259_);
lean_dec_ref_known(v___x_5302_, 1);
return v___x_5303_;
}
}
else
{
lean_object* v___x_5304_; 
lean_dec_ref(v_lakeCache_5263_);
lean_dec_ref(v_lakeEnv_5262_);
lean_dec_ref(v___x_5257_);
v___x_5304_ = lean_box(0);
return v___x_5304_;
}
}
else
{
lean_object* v___x_5305_; 
lean_dec_ref_known(v___x_5269_, 1);
lean_dec_ref(v_lakeCache_5263_);
lean_dec_ref(v_lakeEnv_5262_);
lean_dec_ref(v___x_5257_);
v___x_5305_ = lean_box(0);
return v___x_5305_;
}
}
else
{
lean_object* v___x_5306_; 
lean_dec_ref(v_lakeCache_5263_);
lean_dec_ref(v_lakeEnv_5262_);
lean_dec_ref(v___x_5257_);
v___x_5306_ = lean_box(0);
return v___x_5306_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1___boxed(lean_object* v___x_5307_, lean_object* v___x_5308_, lean_object* v___x_5309_, lean_object* v_ws_5310_, lean_object* v_a_5311_){
_start:
{
uint8_t v___x_10690__boxed_5312_; uint8_t v___x_10691__boxed_5313_; lean_object* v_res_5314_; 
v___x_10690__boxed_5312_ = lean_unbox(v___x_5308_);
v___x_10691__boxed_5313_ = lean_unbox(v___x_5309_);
v_res_5314_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(v___x_5307_, v___x_10690__boxed_5312_, v___x_10691__boxed_5313_, v_ws_5310_);
return v_res_5314_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0(lean_object* v_toContext_5315_, lean_object* v_name_5316_){
_start:
{
lean_object* v___x_5317_; 
v___x_5317_ = l_Lake_Workspace_findTargetModule_x3f(v_name_5316_, v_toContext_5315_);
if (lean_obj_tag(v___x_5317_) == 0)
{
lean_object* v___x_5318_; 
v___x_5318_ = lean_box(0);
return v___x_5318_;
}
else
{
lean_object* v_val_5319_; lean_object* v___x_5321_; uint8_t v_isShared_5322_; uint8_t v_isSharedCheck_5340_; 
v_val_5319_ = lean_ctor_get(v___x_5317_, 0);
v_isSharedCheck_5340_ = !lean_is_exclusive(v___x_5317_);
if (v_isSharedCheck_5340_ == 0)
{
v___x_5321_ = v___x_5317_;
v_isShared_5322_ = v_isSharedCheck_5340_;
goto v_resetjp_5320_;
}
else
{
lean_inc(v_val_5319_);
lean_dec(v___x_5317_);
v___x_5321_ = lean_box(0);
v_isShared_5322_ = v_isSharedCheck_5340_;
goto v_resetjp_5320_;
}
v_resetjp_5320_:
{
lean_object* v_lib_5323_; lean_object* v_pkg_5324_; lean_object* v_config_5325_; lean_object* v_config_5326_; lean_object* v_name_5327_; lean_object* v_dir_5328_; lean_object* v_srcDir_5329_; lean_object* v_srcDir_5330_; lean_object* v___x_5331_; lean_object* v___x_5332_; lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; lean_object* v___x_5338_; 
v_lib_5323_ = lean_ctor_get(v_val_5319_, 0);
v_pkg_5324_ = lean_ctor_get(v_lib_5323_, 0);
lean_inc_ref(v_pkg_5324_);
v_config_5325_ = lean_ctor_get(v_pkg_5324_, 6);
lean_inc_ref(v_config_5325_);
v_config_5326_ = lean_ctor_get(v_lib_5323_, 2);
lean_inc(v_config_5326_);
v_name_5327_ = lean_ctor_get(v_val_5319_, 1);
lean_inc(v_name_5327_);
lean_dec(v_val_5319_);
v_dir_5328_ = lean_ctor_get(v_pkg_5324_, 4);
lean_inc_ref(v_dir_5328_);
lean_dec_ref(v_pkg_5324_);
v_srcDir_5329_ = lean_ctor_get(v_config_5325_, 4);
lean_inc_ref(v_srcDir_5329_);
lean_dec_ref(v_config_5325_);
v_srcDir_5330_ = lean_ctor_get(v_config_5326_, 1);
lean_inc_ref(v_srcDir_5330_);
lean_dec(v_config_5326_);
v___x_5331_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_unadmittedNote___closed__4));
v___x_5332_ = l_System_FilePath_normalize(v_srcDir_5329_);
v___x_5333_ = l_Lake_joinRelative(v_dir_5328_, v___x_5332_);
v___x_5334_ = l_System_FilePath_normalize(v_srcDir_5330_);
v___x_5335_ = l_Lake_joinRelative(v___x_5333_, v___x_5334_);
v___x_5336_ = l_Lean_modToFilePath(v___x_5335_, v_name_5327_, v___x_5331_);
lean_dec_ref(v___x_5335_);
if (v_isShared_5322_ == 0)
{
lean_ctor_set(v___x_5321_, 0, v___x_5336_);
v___x_5338_ = v___x_5321_;
goto v_reusejp_5337_;
}
else
{
lean_object* v_reuseFailAlloc_5339_; 
v_reuseFailAlloc_5339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5339_, 0, v___x_5336_);
v___x_5338_ = v_reuseFailAlloc_5339_;
goto v_reusejp_5337_;
}
v_reusejp_5337_:
{
return v___x_5338_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0___boxed(lean_object* v_toContext_5341_, lean_object* v_name_5342_){
_start:
{
lean_object* v_res_5343_; 
v_res_5343_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0(v_toContext_5341_, v_name_5342_);
lean_dec(v_toContext_5341_);
return v_res_5343_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(lean_object* v___x_5344_, uint8_t v___x_5345_, uint8_t v___x_5346_, lean_object* v_as_5347_, size_t v_sz_5348_, size_t v_i_5349_, lean_object* v_b_5350_){
_start:
{
uint8_t v___x_5352_; 
v___x_5352_ = lean_usize_dec_lt(v_i_5349_, v_sz_5348_);
if (v___x_5352_ == 0)
{
lean_object* v___x_5353_; 
lean_dec_ref(v___x_5344_);
v___x_5353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5353_, 0, v_b_5350_);
return v___x_5353_;
}
else
{
lean_object* v___x_5354_; lean_object* v_a_5355_; uint8_t v___x_5356_; lean_object* v___x_5357_; lean_object* v___x_5358_; size_t v___x_5359_; size_t v___x_5360_; 
v___x_5354_ = lean_box(0);
v_a_5355_ = lean_array_uget_borrowed(v_as_5347_, v_i_5349_);
v___x_5356_ = 0;
lean_inc(v_a_5355_);
v___x_5357_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5357_, 0, v_a_5355_);
lean_ctor_set_uint8(v___x_5357_, sizeof(void*)*1, v___x_5356_);
lean_inc_ref(v___x_5344_);
v___x_5358_ = l_Lake_logToStream(v___x_5357_, v___x_5344_, v___x_5345_, v___x_5346_);
lean_dec_ref_known(v___x_5357_, 1);
v___x_5359_ = ((size_t)1ULL);
v___x_5360_ = lean_usize_add(v_i_5349_, v___x_5359_);
v_i_5349_ = v___x_5360_;
v_b_5350_ = v___x_5354_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3___boxed(lean_object* v___x_5362_, lean_object* v___x_5363_, lean_object* v___x_5364_, lean_object* v_as_5365_, lean_object* v_sz_5366_, lean_object* v_i_5367_, lean_object* v_b_5368_, lean_object* v___y_5369_){
_start:
{
uint8_t v___x_10819__boxed_5370_; uint8_t v___x_10820__boxed_5371_; size_t v_sz_boxed_5372_; size_t v_i_boxed_5373_; lean_object* v_res_5374_; 
v___x_10819__boxed_5370_ = lean_unbox(v___x_5363_);
v___x_10820__boxed_5371_ = lean_unbox(v___x_5364_);
v_sz_boxed_5372_ = lean_unbox_usize(v_sz_5366_);
lean_dec(v_sz_5366_);
v_i_boxed_5373_ = lean_unbox_usize(v_i_5367_);
lean_dec(v_i_5367_);
v_res_5374_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(v___x_5362_, v___x_10819__boxed_5370_, v___x_10820__boxed_5371_, v_as_5365_, v_sz_boxed_5372_, v_i_boxed_5373_, v_b_5368_);
lean_dec_ref(v_as_5365_);
return v_res_5374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(lean_object* v___x_5375_, uint8_t v___x_5376_, uint8_t v___x_5377_, lean_object* v_as_5378_, size_t v_i_5379_, size_t v_stop_5380_, lean_object* v_b_5381_){
_start:
{
uint8_t v___x_5383_; 
v___x_5383_ = lean_usize_dec_eq(v_i_5379_, v_stop_5380_);
if (v___x_5383_ == 0)
{
lean_object* v___x_5384_; lean_object* v___x_5385_; size_t v___x_5386_; size_t v___x_5387_; 
v___x_5384_ = lean_array_uget_borrowed(v_as_5378_, v_i_5379_);
lean_inc_ref(v___x_5375_);
v___x_5385_ = l_Lake_logToStream(v___x_5384_, v___x_5375_, v___x_5376_, v___x_5377_);
v___x_5386_ = ((size_t)1ULL);
v___x_5387_ = lean_usize_add(v_i_5379_, v___x_5386_);
v_i_5379_ = v___x_5387_;
v_b_5381_ = v___x_5385_;
goto _start;
}
else
{
lean_dec_ref(v___x_5375_);
return v_b_5381_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3___boxed(lean_object* v___x_5389_, lean_object* v___x_5390_, lean_object* v___x_5391_, lean_object* v_as_5392_, lean_object* v_i_5393_, lean_object* v_stop_5394_, lean_object* v_b_5395_, lean_object* v___y_5396_){
_start:
{
uint8_t v___x_10849__boxed_5397_; uint8_t v___x_10850__boxed_5398_; size_t v_i_boxed_5399_; size_t v_stop_boxed_5400_; lean_object* v_res_5401_; 
v___x_10849__boxed_5397_ = lean_unbox(v___x_5390_);
v___x_10850__boxed_5398_ = lean_unbox(v___x_5391_);
v_i_boxed_5399_ = lean_unbox_usize(v_i_5393_);
lean_dec(v_i_5393_);
v_stop_boxed_5400_ = lean_unbox_usize(v_stop_5394_);
lean_dec(v_stop_5394_);
v_res_5401_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5389_, v___x_10849__boxed_5397_, v___x_10850__boxed_5398_, v_as_5392_, v_i_boxed_5399_, v_stop_boxed_5400_, v_b_5395_);
lean_dec_ref(v_as_5392_);
return v_res_5401_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(lean_object* v___x_5402_, lean_object* v___x_5403_, lean_object* v_x_5404_, lean_object* v_x_5405_){
_start:
{
if (lean_obj_tag(v_x_5404_) == 0)
{
if (lean_obj_tag(v_x_5405_) == 0)
{
uint8_t v___x_5406_; 
v___x_5406_ = 1;
return v___x_5406_;
}
else
{
uint8_t v___x_5407_; 
v___x_5407_ = 0;
return v___x_5407_;
}
}
else
{
if (lean_obj_tag(v_x_5405_) == 0)
{
uint8_t v___x_5408_; 
v___x_5408_ = 0;
return v___x_5408_;
}
else
{
lean_object* v_val_5409_; uint8_t v___x_5410_; 
v_val_5409_ = lean_ctor_get(v_x_5405_, 0);
v___x_5410_ = lean_unbox(v_val_5409_);
if (v___x_5410_ == 0)
{
lean_object* v_val_5411_; uint8_t v___x_5412_; 
v_val_5411_ = lean_ctor_get(v_x_5404_, 0);
v___x_5412_ = lean_unbox(v_val_5411_);
if (v___x_5412_ == 0)
{
uint8_t v___x_5413_; 
v___x_5413_ = lean_nat_dec_lt(v___x_5402_, v___x_5403_);
return v___x_5413_;
}
else
{
uint8_t v___x_5414_; 
v___x_5414_ = lean_unbox(v_val_5409_);
return v___x_5414_;
}
}
else
{
lean_object* v_val_5415_; uint8_t v___x_5416_; 
v_val_5415_ = lean_ctor_get(v_x_5404_, 0);
v___x_5416_ = lean_unbox(v_val_5415_);
return v___x_5416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2___boxed(lean_object* v___x_5417_, lean_object* v___x_5418_, lean_object* v_x_5419_, lean_object* v_x_5420_){
_start:
{
uint8_t v_res_5421_; lean_object* v_r_5422_; 
v_res_5421_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(v___x_5417_, v___x_5418_, v_x_5419_, v_x_5420_);
lean_dec(v_x_5420_);
lean_dec(v_x_5419_);
lean_dec(v___x_5418_);
lean_dec(v___x_5417_);
v_r_5422_ = lean_box(v_res_5421_);
return v_r_5422_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(lean_object* v___x_5423_, uint8_t v___x_5424_, uint8_t v___x_5425_, lean_object* v_bctx_5426_, lean_object* v_out_5427_, lean_object* v_outputsFile_5428_){
_start:
{
lean_object* v___y_5433_; lean_object* v___y_5434_; lean_object* v___y_5442_; lean_object* v___y_5443_; uint8_t v___y_5444_; lean_object* v_outputsRef_x3f_5456_; 
v_outputsRef_x3f_5456_ = lean_ctor_get(v_bctx_5426_, 12);
lean_inc(v_outputsRef_x3f_5456_);
if (lean_obj_tag(v_outputsRef_x3f_5456_) == 1)
{
lean_object* v_toContext_5457_; lean_object* v_toBuildConfig_5458_; lean_object* v_val_5459_; lean_object* v___x_5461_; uint8_t v_isShared_5462_; uint8_t v_isSharedCheck_5575_; 
v_toContext_5457_ = lean_ctor_get(v_bctx_5426_, 1);
lean_inc(v_toContext_5457_);
v_toBuildConfig_5458_ = lean_ctor_get(v_bctx_5426_, 0);
lean_inc_ref(v_toBuildConfig_5458_);
lean_dec_ref(v_bctx_5426_);
v_val_5459_ = lean_ctor_get(v_outputsRef_x3f_5456_, 0);
v_isSharedCheck_5575_ = !lean_is_exclusive(v_outputsRef_x3f_5456_);
if (v_isSharedCheck_5575_ == 0)
{
v___x_5461_ = v_outputsRef_x3f_5456_;
v_isShared_5462_ = v_isSharedCheck_5575_;
goto v_resetjp_5460_;
}
else
{
lean_inc(v_val_5459_);
lean_dec(v_outputsRef_x3f_5456_);
v___x_5461_ = lean_box(0);
v_isShared_5462_ = v_isSharedCheck_5575_;
goto v_resetjp_5460_;
}
v_resetjp_5460_:
{
lean_object* v_lakeEnv_5463_; lean_object* v_packages_5464_; uint8_t v_verbosity_5465_; lean_object* v_outputsIdx_5466_; lean_object* v___x_5467_; uint8_t v___x_5468_; 
v_lakeEnv_5463_ = lean_ctor_get(v_toContext_5457_, 0);
lean_inc_ref(v_lakeEnv_5463_);
v_packages_5464_ = lean_ctor_get(v_toContext_5457_, 4);
lean_inc_ref(v_packages_5464_);
lean_dec(v_toContext_5457_);
v_verbosity_5465_ = lean_ctor_get_uint8(v_toBuildConfig_5458_, sizeof(void*)*6 + 5);
v_outputsIdx_5466_ = lean_ctor_get(v_toBuildConfig_5458_, 2);
lean_inc(v_outputsIdx_5466_);
lean_dec_ref(v_toBuildConfig_5458_);
v___x_5467_ = lean_array_get_size(v_packages_5464_);
v___x_5468_ = lean_nat_dec_lt(v_outputsIdx_5466_, v___x_5467_);
if (v___x_5468_ == 0)
{
lean_object* v_putStr_5469_; lean_object* v___x_5470_; lean_object* v___x_5471_; 
lean_dec(v_outputsIdx_5466_);
lean_dec_ref(v_packages_5464_);
lean_dec_ref(v_lakeEnv_5463_);
lean_del_object(v___x_5461_);
lean_dec(v_val_5459_);
lean_dec_ref(v_outputsFile_5428_);
lean_dec_ref(v___x_5423_);
v_putStr_5469_ = lean_ctor_get(v_out_5427_, 4);
lean_inc_ref(v_putStr_5469_);
lean_dec_ref(v_out_5427_);
v___x_5470_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_5471_ = lean_apply_2(v_putStr_5469_, v___x_5470_, lean_box(0));
if (lean_obj_tag(v___x_5471_) == 0)
{
lean_dec_ref_known(v___x_5471_, 1);
goto v___jp_5452_;
}
else
{
lean_object* v_a_5472_; lean_object* v___x_5473_; lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; lean_object* v___x_5480_; lean_object* v___x_5481_; lean_object* v___x_5482_; lean_object* v___x_5483_; lean_object* v___x_5484_; lean_object* v___x_5485_; 
v_a_5472_ = lean_ctor_get(v___x_5471_, 0);
lean_inc(v_a_5472_);
lean_dec_ref_known(v___x_5471_, 1);
v___x_5473_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5474_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5475_ = lean_unsigned_to_nat(146u);
v___x_5476_ = lean_unsigned_to_nat(4u);
v___x_5477_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_5478_ = lean_io_error_to_string(v_a_5472_);
v___x_5479_ = lean_string_append(v___x_5477_, v___x_5478_);
lean_dec_ref(v___x_5478_);
v___x_5480_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5481_ = lean_string_append(v___x_5479_, v___x_5480_);
v___x_5482_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3);
v___x_5483_ = lean_string_append(v___x_5481_, v___x_5482_);
v___x_5484_ = l_mkPanicMessageWithDecl(v___x_5473_, v___x_5474_, v___x_5475_, v___x_5476_, v___x_5483_);
lean_dec_ref(v___x_5483_);
v___x_5485_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5484_);
goto v___jp_5452_;
}
}
else
{
lean_object* v___x_5486_; lean_object* v_config_5487_; lean_object* v_baseName_5488_; lean_object* v_toLeanConfig_5489_; lean_object* v_enableArtifactCache_x3f_5490_; uint8_t v___y_5492_; uint8_t v___y_5554_; uint8_t v___y_5562_; 
v___x_5486_ = lean_array_fget_borrowed(v_packages_5464_, v_outputsIdx_5466_);
v_config_5487_ = lean_ctor_get(v___x_5486_, 6);
v_baseName_5488_ = lean_ctor_get(v___x_5486_, 1);
lean_inc(v_baseName_5488_);
v_toLeanConfig_5489_ = lean_ctor_get(v_config_5487_, 1);
lean_inc_ref(v_toLeanConfig_5489_);
v_enableArtifactCache_x3f_5490_ = lean_ctor_get(v_config_5487_, 24);
if (lean_obj_tag(v_enableArtifactCache_x3f_5490_) == 0)
{
lean_object* v_enableArtifactCache_x3f_5563_; 
v_enableArtifactCache_x3f_5563_ = lean_ctor_get(v_lakeEnv_5463_, 6);
lean_inc(v_enableArtifactCache_x3f_5563_);
lean_dec_ref(v_lakeEnv_5463_);
if (lean_obj_tag(v_enableArtifactCache_x3f_5563_) == 0)
{
lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v_config_5566_; lean_object* v_enableArtifactCache_x3f_5567_; 
v___x_5564_ = lean_unsigned_to_nat(0u);
v___x_5565_ = lean_array_fget(v_packages_5464_, v___x_5564_);
lean_dec_ref(v_packages_5464_);
v_config_5566_ = lean_ctor_get(v___x_5565_, 6);
lean_inc_ref(v_config_5566_);
lean_dec(v___x_5565_);
v_enableArtifactCache_x3f_5567_ = lean_ctor_get(v_config_5566_, 24);
lean_inc(v_enableArtifactCache_x3f_5567_);
lean_dec_ref(v_config_5566_);
if (lean_obj_tag(v_enableArtifactCache_x3f_5567_) == 0)
{
uint8_t v___x_5568_; 
v___x_5568_ = 0;
v___y_5554_ = v___x_5568_;
goto v___jp_5553_;
}
else
{
lean_object* v_val_5569_; uint8_t v___x_5570_; 
v_val_5569_ = lean_ctor_get(v_enableArtifactCache_x3f_5567_, 0);
lean_inc(v_val_5569_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5567_, 1);
v___x_5570_ = lean_unbox(v_val_5569_);
lean_dec(v_val_5569_);
v___y_5562_ = v___x_5570_;
goto v___jp_5561_;
}
}
else
{
lean_object* v_val_5571_; uint8_t v___x_5572_; 
lean_dec_ref(v_packages_5464_);
v_val_5571_ = lean_ctor_get(v_enableArtifactCache_x3f_5563_, 0);
lean_inc(v_val_5571_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5563_, 1);
v___x_5572_ = lean_unbox(v_val_5571_);
lean_dec(v_val_5571_);
v___y_5562_ = v___x_5572_;
goto v___jp_5561_;
}
}
else
{
lean_object* v_val_5573_; uint8_t v___x_5574_; 
lean_inc_ref(v_enableArtifactCache_x3f_5490_);
lean_dec_ref(v_packages_5464_);
lean_dec_ref(v_lakeEnv_5463_);
v_val_5573_ = lean_ctor_get(v_enableArtifactCache_x3f_5490_, 0);
lean_inc(v_val_5573_);
lean_dec_ref_known(v_enableArtifactCache_x3f_5490_, 1);
v___x_5574_ = lean_unbox(v_val_5573_);
lean_dec(v_val_5573_);
v___y_5562_ = v___x_5574_;
goto v___jp_5561_;
}
v___jp_5491_:
{
lean_object* v___x_5493_; lean_object* v_platformIndependent_5494_; lean_object* v___x_5495_; lean_object* v___x_5497_; 
v___x_5493_ = lean_st_ref_get(v_val_5459_);
lean_dec(v_val_5459_);
v_platformIndependent_5494_ = lean_ctor_get(v_toLeanConfig_5489_, 10);
lean_inc(v_platformIndependent_5494_);
lean_dec_ref(v_toLeanConfig_5489_);
v___x_5495_ = lean_box(v___x_5468_);
if (v_isShared_5462_ == 0)
{
lean_ctor_set(v___x_5461_, 0, v___x_5495_);
v___x_5497_ = v___x_5461_;
goto v_reusejp_5496_;
}
else
{
lean_object* v_reuseFailAlloc_5550_; 
v_reuseFailAlloc_5550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5550_, 0, v___x_5495_);
v___x_5497_ = v_reuseFailAlloc_5550_;
goto v_reusejp_5496_;
}
v_reusejp_5496_:
{
uint8_t v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; lean_object* v___x_5501_; 
v___x_5498_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__2(v_outputsIdx_5466_, v___x_5467_, v_platformIndependent_5494_, v___x_5497_);
lean_dec_ref(v___x_5497_);
lean_dec(v_platformIndependent_5494_);
lean_dec(v_outputsIdx_5466_);
v___x_5499_ = lean_unsigned_to_nat(0u);
v___x_5500_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_5501_ = l_Lake_CacheMap_writeFile(v_outputsFile_5428_, v___x_5493_, v___x_5498_, v___x_5500_);
if (lean_obj_tag(v___x_5501_) == 0)
{
lean_object* v_a_5502_; lean_object* v___x_5503_; uint8_t v___x_5504_; 
v_a_5502_ = lean_ctor_get(v___x_5501_, 1);
lean_inc(v_a_5502_);
lean_dec_ref_known(v___x_5501_, 2);
v___x_5503_ = lean_array_get_size(v_a_5502_);
v___x_5504_ = lean_nat_dec_eq(v___x_5503_, v___x_5499_);
if (v___x_5504_ == 0)
{
if (v___y_5492_ == 0)
{
lean_dec(v_a_5502_);
lean_dec_ref(v_out_5427_);
lean_dec_ref(v___x_5423_);
goto v___jp_5430_;
}
else
{
lean_object* v_putStr_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; 
v_putStr_5505_ = lean_ctor_get(v_out_5427_, 4);
lean_inc_ref(v_putStr_5505_);
lean_dec_ref(v_out_5427_);
v___x_5506_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_5507_ = lean_apply_2(v_putStr_5505_, v___x_5506_, lean_box(0));
if (lean_obj_tag(v___x_5507_) == 0)
{
lean_dec_ref_known(v___x_5507_, 1);
v___y_5433_ = v___x_5499_;
v___y_5434_ = v_a_5502_;
goto v___jp_5432_;
}
else
{
lean_object* v_a_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; lean_object* v___x_5511_; lean_object* v___x_5512_; lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v___x_5517_; lean_object* v___x_5518_; lean_object* v___x_5519_; lean_object* v___x_5520_; lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v___x_5525_; lean_object* v___x_5526_; 
v_a_5508_ = lean_ctor_get(v___x_5507_, 0);
lean_inc(v_a_5508_);
lean_dec_ref_known(v___x_5507_, 1);
v___x_5509_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5510_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5511_ = lean_unsigned_to_nat(146u);
v___x_5512_ = lean_unsigned_to_nat(4u);
v___x_5513_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5514_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5515_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5514_, v___y_5492_);
v___x_5516_ = lean_string_append(v___x_5513_, v___x_5515_);
lean_dec_ref(v___x_5515_);
v___x_5517_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5518_ = lean_string_append(v___x_5516_, v___x_5517_);
v___x_5519_ = lean_io_error_to_string(v_a_5508_);
v___x_5520_ = lean_string_append(v___x_5518_, v___x_5519_);
lean_dec_ref(v___x_5519_);
v___x_5521_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5522_ = lean_string_append(v___x_5520_, v___x_5521_);
v___x_5523_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10);
v___x_5524_ = lean_string_append(v___x_5522_, v___x_5523_);
v___x_5525_ = l_mkPanicMessageWithDecl(v___x_5509_, v___x_5510_, v___x_5511_, v___x_5512_, v___x_5524_);
lean_dec_ref(v___x_5524_);
v___x_5526_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5525_);
v___y_5433_ = v___x_5499_;
v___y_5434_ = v_a_5502_;
goto v___jp_5432_;
}
}
}
else
{
lean_dec(v_a_5502_);
lean_dec_ref(v_out_5427_);
lean_dec_ref(v___x_5423_);
goto v___jp_5430_;
}
}
else
{
lean_object* v_a_5527_; lean_object* v_putStr_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; 
v_a_5527_ = lean_ctor_get(v___x_5501_, 1);
lean_inc(v_a_5527_);
lean_dec_ref_known(v___x_5501_, 2);
v_putStr_5528_ = lean_ctor_get(v_out_5427_, 4);
lean_inc_ref(v_putStr_5528_);
lean_dec_ref(v_out_5427_);
v___x_5529_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_5530_ = lean_apply_2(v_putStr_5528_, v___x_5529_, lean_box(0));
if (lean_obj_tag(v___x_5530_) == 0)
{
lean_dec_ref_known(v___x_5530_, 1);
v___y_5442_ = v___x_5499_;
v___y_5443_ = v_a_5527_;
v___y_5444_ = v___y_5492_;
goto v___jp_5441_;
}
else
{
lean_object* v_a_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5534_; lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; lean_object* v___x_5540_; lean_object* v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; lean_object* v___x_5544_; lean_object* v___x_5545_; lean_object* v___x_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; 
v_a_5531_ = lean_ctor_get(v___x_5530_, 0);
lean_inc(v_a_5531_);
lean_dec_ref_known(v___x_5530_, 1);
v___x_5532_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5533_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5534_ = lean_unsigned_to_nat(146u);
v___x_5535_ = lean_unsigned_to_nat(4u);
v___x_5536_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5537_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5538_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5537_, v___x_5468_);
v___x_5539_ = lean_string_append(v___x_5536_, v___x_5538_);
lean_dec_ref(v___x_5538_);
v___x_5540_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5541_ = lean_string_append(v___x_5539_, v___x_5540_);
v___x_5542_ = lean_io_error_to_string(v_a_5531_);
v___x_5543_ = lean_string_append(v___x_5541_, v___x_5542_);
lean_dec_ref(v___x_5542_);
v___x_5544_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5545_ = lean_string_append(v___x_5543_, v___x_5544_);
v___x_5546_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14);
v___x_5547_ = lean_string_append(v___x_5545_, v___x_5546_);
v___x_5548_ = l_mkPanicMessageWithDecl(v___x_5532_, v___x_5533_, v___x_5534_, v___x_5535_, v___x_5547_);
lean_dec_ref(v___x_5547_);
v___x_5549_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5548_);
v___y_5442_ = v___x_5499_;
v___y_5443_ = v_a_5527_;
v___y_5444_ = v___y_5492_;
goto v___jp_5441_;
}
}
}
}
v___jp_5551_:
{
if (v_verbosity_5465_ == 2)
{
v___y_5492_ = v___x_5468_;
goto v___jp_5491_;
}
else
{
uint8_t v___x_5552_; 
v___x_5552_ = 0;
v___y_5492_ = v___x_5552_;
goto v___jp_5491_;
}
}
v___jp_5553_:
{
lean_object* v___x_5555_; lean_object* v___x_5556_; lean_object* v___x_5557_; uint8_t v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; 
v___x_5555_ = l_Lean_Name_toString(v_baseName_5488_, v___y_5554_);
v___x_5556_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15));
v___x_5557_ = lean_string_append(v___x_5555_, v___x_5556_);
v___x_5558_ = 2;
v___x_5559_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5559_, 0, v___x_5557_);
lean_ctor_set_uint8(v___x_5559_, sizeof(void*)*1, v___x_5558_);
lean_inc_ref(v___x_5423_);
v___x_5560_ = l_Lake_logToStream(v___x_5559_, v___x_5423_, v___x_5424_, v___x_5425_);
lean_dec_ref_known(v___x_5559_, 1);
goto v___jp_5551_;
}
v___jp_5561_:
{
if (v___y_5562_ == 0)
{
v___y_5554_ = v___y_5562_;
goto v___jp_5553_;
}
else
{
lean_dec(v_baseName_5488_);
goto v___jp_5551_;
}
}
}
}
}
else
{
lean_object* v_putStr_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; 
lean_dec(v_outputsRef_x3f_5456_);
lean_dec_ref(v_outputsFile_5428_);
lean_dec_ref(v_bctx_5426_);
lean_dec_ref(v___x_5423_);
v_putStr_5576_ = lean_ctor_get(v_out_5427_, 4);
lean_inc_ref(v_putStr_5576_);
lean_dec_ref(v_out_5427_);
v___x_5577_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_5578_ = lean_apply_2(v_putStr_5576_, v___x_5577_, lean_box(0));
if (lean_obj_tag(v___x_5578_) == 0)
{
lean_dec_ref_known(v___x_5578_, 1);
goto v___jp_5454_;
}
else
{
lean_object* v_a_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5588_; lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; lean_object* v___x_5592_; 
v_a_5579_ = lean_ctor_get(v___x_5578_, 0);
lean_inc(v_a_5579_);
lean_dec_ref_known(v___x_5578_, 1);
v___x_5580_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5581_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5582_ = lean_unsigned_to_nat(146u);
v___x_5583_ = lean_unsigned_to_nat(4u);
v___x_5584_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_5585_ = lean_io_error_to_string(v_a_5579_);
v___x_5586_ = lean_string_append(v___x_5584_, v___x_5585_);
lean_dec_ref(v___x_5585_);
v___x_5587_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5588_ = lean_string_append(v___x_5586_, v___x_5587_);
v___x_5589_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19);
v___x_5590_ = lean_string_append(v___x_5588_, v___x_5589_);
v___x_5591_ = l_mkPanicMessageWithDecl(v___x_5580_, v___x_5581_, v___x_5582_, v___x_5583_, v___x_5590_);
lean_dec_ref(v___x_5590_);
v___x_5592_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5591_);
goto v___jp_5454_;
}
}
v___jp_5430_:
{
lean_object* v___x_5431_; 
v___x_5431_ = lean_box(0);
return v___x_5431_;
}
v___jp_5432_:
{
lean_object* v___x_5435_; lean_object* v___x_5436_; uint8_t v___x_5437_; 
v___x_5435_ = lean_array_get_size(v___y_5434_);
v___x_5436_ = lean_box(0);
v___x_5437_ = lean_nat_dec_lt(v___y_5433_, v___x_5435_);
if (v___x_5437_ == 0)
{
lean_dec_ref(v___y_5434_);
lean_dec_ref(v___x_5423_);
return v___x_5436_;
}
else
{
size_t v___x_5438_; size_t v___x_5439_; lean_object* v___x_5440_; 
v___x_5438_ = ((size_t)0ULL);
v___x_5439_ = lean_usize_of_nat(v___x_5435_);
v___x_5440_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5423_, v___x_5424_, v___x_5425_, v___y_5434_, v___x_5438_, v___x_5439_, v___x_5436_);
lean_dec_ref(v___y_5434_);
return v___x_5440_;
}
}
v___jp_5441_:
{
if (v___y_5444_ == 0)
{
lean_object* v___x_5445_; 
lean_dec_ref(v___y_5443_);
lean_dec_ref(v___x_5423_);
v___x_5445_ = lean_box(0);
return v___x_5445_;
}
else
{
lean_object* v___x_5446_; lean_object* v___x_5447_; uint8_t v___x_5448_; 
v___x_5446_ = lean_array_get_size(v___y_5443_);
v___x_5447_ = lean_box(0);
v___x_5448_ = lean_nat_dec_lt(v___y_5442_, v___x_5446_);
if (v___x_5448_ == 0)
{
lean_dec_ref(v___y_5443_);
lean_dec_ref(v___x_5423_);
return v___x_5447_;
}
else
{
size_t v___x_5449_; size_t v___x_5450_; lean_object* v___x_5451_; 
v___x_5449_ = ((size_t)0ULL);
v___x_5450_ = lean_usize_of_nat(v___x_5446_);
v___x_5451_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_5423_, v___x_5424_, v___x_5425_, v___y_5443_, v___x_5449_, v___x_5450_, v___x_5447_);
lean_dec_ref(v___y_5443_);
return v___x_5451_;
}
}
}
v___jp_5452_:
{
lean_object* v___x_5453_; 
v___x_5453_ = lean_box(0);
return v___x_5453_;
}
v___jp_5454_:
{
lean_object* v___x_5455_; 
v___x_5455_ = lean_box(0);
return v___x_5455_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2___boxed(lean_object* v___x_5593_, lean_object* v___x_5594_, lean_object* v___x_5595_, lean_object* v_bctx_5596_, lean_object* v_out_5597_, lean_object* v_outputsFile_5598_, lean_object* v_a_5599_){
_start:
{
uint8_t v___x_11093__boxed_5600_; uint8_t v___x_11094__boxed_5601_; lean_object* v_res_5602_; 
v___x_11093__boxed_5600_ = lean_unbox(v___x_5594_);
v___x_11094__boxed_5601_ = lean_unbox(v___x_5595_);
v_res_5602_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(v___x_5593_, v___x_11093__boxed_5600_, v___x_11094__boxed_5601_, v_bctx_5596_, v_out_5597_, v_outputsFile_5598_);
return v_res_5602_;
}
}
static uint8_t _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0(void){
_start:
{
uint32_t v___x_5603_; uint8_t v___x_5604_; 
v___x_5603_ = l_Lake_remoteUnavailableCode;
v___x_5604_ = lean_uint32_to_uint8(v___x_5603_);
return v___x_5604_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1(void){
_start:
{
lean_object* v___x_5605_; lean_object* v___x_5606_; 
v___x_5605_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1));
v___x_5606_ = lean_mk_io_user_error(v___x_5605_);
return v___x_5606_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(lean_object* v_cfg_5612_, lean_object* v_bctx_5613_, lean_object* v_mctx_5614_, lean_object* v_result_5615_){
_start:
{
lean_object* v___y_5618_; lean_object* v___y_5622_; uint8_t v___y_5623_; lean_object* v___y_5627_; lean_object* v___y_5628_; lean_object* v___y_5629_; uint8_t v___y_5630_; lean_object* v_toContext_5632_; lean_object* v_remoteReadStatus_5633_; lean_object* v_remoteStats_5634_; lean_object* v_deferredModuleLines_5635_; lean_object* v_presence_5636_; lean_object* v_moduleTimes_x3f_5637_; lean_object* v_usage_5638_; lean_object* v_out_5639_; uint8_t v_outLv_5640_; uint8_t v_useAnsi_5641_; lean_object* v___f_5642_; lean_object* v___x_5643_; lean_object* v___x_5644_; lean_object* v___f_5645_; uint8_t v___x_5646_; lean_object* v___y_5648_; lean_object* v___y_5649_; lean_object* v___y_5677_; lean_object* v___y_5678_; lean_object* v___y_5679_; lean_object* v___y_5682_; lean_object* v___y_5683_; lean_object* v_lakeEnv_5691_; lean_object* v_lakeCache_5692_; lean_object* v___y_5694_; lean_object* v___y_5695_; lean_object* v___y_5723_; lean_object* v___y_5724_; uint8_t v_usageKeepOff_5727_; lean_object* v_remoteExec_x3f_5728_; uint8_t v___y_5730_; lean_object* v___y_5731_; lean_object* v___y_5732_; lean_object* v___y_5733_; lean_object* v___y_5734_; lean_object* v___y_5769_; uint8_t v___y_5770_; lean_object* v___y_5771_; lean_object* v___y_5772_; uint8_t v___y_5822_; lean_object* v___y_5823_; lean_object* v___y_5824_; uint8_t v___y_5825_; lean_object* v___y_5826_; lean_object* v___y_5883_; uint8_t v___y_5884_; lean_object* v___y_5885_; lean_object* v___y_5886_; uint8_t v___y_5887_; uint8_t v___y_5933_; lean_object* v___y_5934_; lean_object* v___y_5935_; uint8_t v___y_5936_; lean_object* v___y_5937_; lean_object* v___y_5940_; uint8_t v___y_5941_; lean_object* v___y_5942_; lean_object* v___y_5943_; uint8_t v___y_5944_; uint8_t v___y_5947_; lean_object* v___y_5948_; lean_object* v___y_5949_; uint8_t v___y_5950_; lean_object* v___y_5951_; lean_object* v___y_5990_; uint8_t v___y_5991_; lean_object* v___y_5992_; uint8_t v___y_6005_; lean_object* v_stats_6006_; uint8_t v___y_6015_; 
v_toContext_5632_ = lean_ctor_get(v_bctx_5613_, 1);
v_remoteReadStatus_5633_ = lean_ctor_get(v_bctx_5613_, 6);
v_remoteStats_5634_ = lean_ctor_get(v_bctx_5613_, 7);
v_deferredModuleLines_5635_ = lean_ctor_get(v_bctx_5613_, 10);
v_presence_5636_ = lean_ctor_get(v_bctx_5613_, 11);
v_moduleTimes_x3f_5637_ = lean_ctor_get(v_bctx_5613_, 15);
v_usage_5638_ = lean_ctor_get(v_bctx_5613_, 18);
v_out_5639_ = lean_ctor_get(v_mctx_5614_, 1);
lean_inc_ref_n(v_out_5639_, 2);
v_outLv_5640_ = lean_ctor_get_uint8(v_mctx_5614_, sizeof(void*)*5);
v_useAnsi_5641_ = lean_ctor_get_uint8(v_mctx_5614_, sizeof(void*)*5 + 4);
lean_dec_ref(v_mctx_5614_);
lean_inc(v_toContext_5632_);
v___f_5642_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5642_, 0, v_toContext_5632_);
v___x_5643_ = lean_box(v_outLv_5640_);
v___x_5644_ = lean_box(v_useAnsi_5641_);
v___f_5645_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5645_, 0, v_out_5639_);
lean_closure_set(v___f_5645_, 1, v___x_5643_);
lean_closure_set(v___f_5645_, 2, v___x_5644_);
lean_inc_ref(v___f_5645_);
lean_inc_ref(v_deferredModuleLines_5635_);
v___x_5646_ = l_Lake_flushModuleLines(v_deferredModuleLines_5635_, v___f_5645_);
v_lakeEnv_5691_ = lean_ctor_get(v_toContext_5632_, 0);
v_lakeCache_5692_ = lean_ctor_get(v_toContext_5632_, 2);
v_usageKeepOff_5727_ = lean_ctor_get_uint8(v_lakeEnv_5691_, sizeof(void*)*30 + 3);
v_remoteExec_x3f_5728_ = lean_ctor_get(v_lakeEnv_5691_, 20);
if (lean_obj_tag(v_remoteExec_x3f_5728_) == 0)
{
uint8_t v___x_6017_; 
v___x_6017_ = 0;
v___y_6015_ = v___x_6017_;
goto v___jp_6014_;
}
else
{
uint8_t v_verbosity_6018_; lean_object* v___x_6019_; lean_object* v___x_6020_; lean_object* v___x_6021_; uint8_t v___x_6022_; 
v_verbosity_6018_ = lean_ctor_get_uint8(v_cfg_5612_, sizeof(void*)*6 + 5);
v___x_6019_ = lean_box(v_verbosity_6018_);
v___x_6020_ = lean_obj_tag_nat(v___x_6019_);
lean_dec(v___x_6019_);
v___x_6021_ = lean_unsigned_to_nat(0u);
v___x_6022_ = lean_nat_dec_eq(v___x_6020_, v___x_6021_);
if (v___x_6022_ == 0)
{
uint8_t v___x_6023_; lean_object* v___x_6024_; 
v___x_6023_ = 1;
v___x_6024_ = lean_st_ref_get(v_remoteStats_5634_);
v___y_6005_ = v___x_6023_;
v_stats_6006_ = v___x_6024_;
goto v___jp_6004_;
}
else
{
uint8_t v___x_6025_; 
v___x_6025_ = 0;
v___y_6015_ = v___x_6025_;
goto v___jp_6014_;
}
}
v___jp_5617_:
{
lean_object* v___x_5619_; lean_object* v___x_5620_; 
v___x_5619_ = lean_mk_io_user_error(v___y_5618_);
v___x_5620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5620_, 0, v___x_5619_);
return v___x_5620_;
}
v___jp_5621_:
{
if (v___y_5623_ == 0)
{
v___y_5618_ = v___y_5622_;
goto v___jp_5617_;
}
else
{
uint8_t v___x_5624_; lean_object* v___x_5625_; 
lean_dec_ref(v___y_5622_);
v___x_5624_ = lean_uint8_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__0);
v___x_5625_ = l_Lake_exitProcess___redArg(v___x_5624_);
return v___x_5625_;
}
}
v___jp_5626_:
{
uint8_t v___x_5631_; 
v___x_5631_ = l___private_Lake_Build_Run_0__Lake_failedOnlyForService(v_bctx_5613_, v___y_5628_);
lean_dec_ref(v___y_5628_);
lean_dec_ref(v_bctx_5613_);
if (lean_obj_tag(v___y_5629_) == 0)
{
v___y_5622_ = v___y_5627_;
v___y_5623_ = v___x_5631_;
goto v___jp_5621_;
}
else
{
lean_dec_ref_known(v___y_5629_, 1);
if (v___y_5630_ == 0)
{
v___y_5618_ = v___y_5627_;
goto v___jp_5617_;
}
else
{
v___y_5622_ = v___y_5627_;
v___y_5623_ = v___x_5631_;
goto v___jp_5621_;
}
}
}
v___jp_5647_:
{
lean_object* v_out_5650_; 
v_out_5650_ = lean_ctor_get(v___y_5649_, 1);
lean_inc_ref(v_out_5650_);
if (lean_obj_tag(v_out_5650_) == 0)
{
uint8_t v_noBuild_5651_; 
v_noBuild_5651_ = lean_ctor_get_uint8(v_cfg_5612_, sizeof(void*)*6 + 2);
lean_dec_ref(v_cfg_5612_);
if (v_noBuild_5651_ == 0)
{
lean_object* v_toMonitorResult_5652_; lean_object* v_a_5653_; 
v_toMonitorResult_5652_ = lean_ctor_get(v___y_5649_, 0);
lean_inc_ref(v_toMonitorResult_5652_);
lean_dec_ref(v___y_5649_);
v_a_5653_ = lean_ctor_get(v_out_5650_, 0);
lean_inc(v_a_5653_);
lean_dec_ref_known(v_out_5650_, 1);
v___y_5627_ = v_a_5653_;
v___y_5628_ = v_toMonitorResult_5652_;
v___y_5629_ = v___y_5648_;
v___y_5630_ = v_noBuild_5651_;
goto v___jp_5626_;
}
else
{
lean_object* v_toMonitorResult_5654_; uint8_t v_wantsRebuild_5655_; 
v_toMonitorResult_5654_ = lean_ctor_get(v___y_5649_, 0);
lean_inc_ref(v_toMonitorResult_5654_);
lean_dec_ref(v___y_5649_);
v_wantsRebuild_5655_ = lean_ctor_get_uint8(v_toMonitorResult_5654_, sizeof(void*)*2);
if (v_wantsRebuild_5655_ == 0)
{
lean_object* v_a_5656_; 
v_a_5656_ = lean_ctor_get(v_out_5650_, 0);
lean_inc(v_a_5656_);
lean_dec_ref_known(v_out_5650_, 1);
v___y_5627_ = v_a_5656_;
v___y_5628_ = v_toMonitorResult_5654_;
v___y_5629_ = v___y_5648_;
v___y_5630_ = v_wantsRebuild_5655_;
goto v___jp_5626_;
}
else
{
uint8_t v___x_5657_; lean_object* v___x_5658_; 
lean_dec_ref(v_toMonitorResult_5654_);
lean_dec_ref_known(v_out_5650_, 1);
lean_dec(v___y_5648_);
lean_dec_ref(v_bctx_5613_);
v___x_5657_ = 3;
v___x_5658_ = l_Lake_exitProcess___redArg(v___x_5657_);
return v___x_5658_;
}
}
}
else
{
lean_dec_ref(v___y_5649_);
lean_dec(v___y_5648_);
lean_dec_ref(v_bctx_5613_);
lean_dec_ref(v_cfg_5612_);
if (v___x_5646_ == 0)
{
lean_object* v___x_5660_; uint8_t v_isShared_5661_; uint8_t v_isSharedCheck_5666_; 
v_isSharedCheck_5666_ = !lean_is_exclusive(v_out_5650_);
if (v_isSharedCheck_5666_ == 0)
{
lean_object* v_unused_5667_; 
v_unused_5667_ = lean_ctor_get(v_out_5650_, 0);
lean_dec(v_unused_5667_);
v___x_5660_ = v_out_5650_;
v_isShared_5661_ = v_isSharedCheck_5666_;
goto v_resetjp_5659_;
}
else
{
lean_dec(v_out_5650_);
v___x_5660_ = lean_box(0);
v_isShared_5661_ = v_isSharedCheck_5666_;
goto v_resetjp_5659_;
}
v_resetjp_5659_:
{
lean_object* v___x_5662_; lean_object* v___x_5664_; 
v___x_5662_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1);
if (v_isShared_5661_ == 0)
{
lean_ctor_set(v___x_5660_, 0, v___x_5662_);
v___x_5664_ = v___x_5660_;
goto v_reusejp_5663_;
}
else
{
lean_object* v_reuseFailAlloc_5665_; 
v_reuseFailAlloc_5665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5665_, 0, v___x_5662_);
v___x_5664_ = v_reuseFailAlloc_5665_;
goto v_reusejp_5663_;
}
v_reusejp_5663_:
{
return v___x_5664_;
}
}
}
else
{
lean_object* v_a_5668_; lean_object* v___x_5670_; uint8_t v_isShared_5671_; uint8_t v_isSharedCheck_5675_; 
v_a_5668_ = lean_ctor_get(v_out_5650_, 0);
v_isSharedCheck_5675_ = !lean_is_exclusive(v_out_5650_);
if (v_isSharedCheck_5675_ == 0)
{
v___x_5670_ = v_out_5650_;
v_isShared_5671_ = v_isSharedCheck_5675_;
goto v_resetjp_5669_;
}
else
{
lean_inc(v_a_5668_);
lean_dec(v_out_5650_);
v___x_5670_ = lean_box(0);
v_isShared_5671_ = v_isSharedCheck_5675_;
goto v_resetjp_5669_;
}
v_resetjp_5669_:
{
lean_object* v___x_5673_; 
if (v_isShared_5671_ == 0)
{
lean_ctor_set_tag(v___x_5670_, 0);
v___x_5673_ = v___x_5670_;
goto v_reusejp_5672_;
}
else
{
lean_object* v_reuseFailAlloc_5674_; 
v_reuseFailAlloc_5674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5674_, 0, v_a_5668_);
v___x_5673_ = v_reuseFailAlloc_5674_;
goto v_reusejp_5672_;
}
v_reusejp_5672_:
{
return v___x_5673_;
}
}
}
}
}
v___jp_5676_:
{
lean_object* v___x_5680_; 
lean_inc_ref(v_bctx_5613_);
lean_inc_ref(v_out_5639_);
v___x_5680_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2(v_out_5639_, v_outLv_5640_, v_useAnsi_5641_, v_bctx_5613_, v_out_5639_, v___y_5678_);
v___y_5648_ = v___y_5677_;
v___y_5649_ = v___y_5679_;
goto v___jp_5647_;
}
v___jp_5681_:
{
lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v_outputsFile_x3f_5686_; 
v___x_5684_ = l_Lake_endBuildPush();
lean_inc(v_toContext_5632_);
lean_inc_ref(v_out_5639_);
v___x_5685_ = l___private_Lake_Build_Run_0__Lake_runQueuedPush___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__1(v_out_5639_, v_outLv_5640_, v_useAnsi_5641_, v_toContext_5632_);
v_outputsFile_x3f_5686_ = lean_ctor_get(v_cfg_5612_, 1);
if (lean_obj_tag(v_outputsFile_x3f_5686_) == 1)
{
if (lean_obj_tag(v___y_5682_) == 0)
{
lean_object* v_start_5687_; 
v_start_5687_ = lean_ctor_get(v_usage_5638_, 1);
if (lean_obj_tag(v_start_5687_) == 1)
{
lean_object* v_val_5688_; 
v_val_5688_ = lean_ctor_get(v_start_5687_, 0);
if (lean_obj_tag(v_val_5688_) == 0)
{
lean_dec_ref(v_out_5639_);
v___y_5648_ = v___y_5682_;
v___y_5649_ = v___y_5683_;
goto v___jp_5647_;
}
else
{
lean_object* v_val_5689_; 
v_val_5689_ = lean_ctor_get(v_outputsFile_x3f_5686_, 0);
lean_inc(v_val_5689_);
v___y_5677_ = v___y_5682_;
v___y_5678_ = v_val_5689_;
v___y_5679_ = v___y_5683_;
goto v___jp_5676_;
}
}
else
{
lean_object* v_val_5690_; 
v_val_5690_ = lean_ctor_get(v_outputsFile_x3f_5686_, 0);
lean_inc(v_val_5690_);
v___y_5677_ = v___y_5682_;
v___y_5678_ = v_val_5690_;
v___y_5679_ = v___y_5683_;
goto v___jp_5676_;
}
}
else
{
lean_dec_ref(v_out_5639_);
v___y_5648_ = v___y_5682_;
v___y_5649_ = v___y_5683_;
goto v___jp_5647_;
}
}
else
{
lean_dec_ref(v_out_5639_);
v___y_5648_ = v___y_5682_;
v___y_5649_ = v___y_5683_;
goto v___jp_5647_;
}
}
v___jp_5693_:
{
lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v_failures_5698_; lean_object* v_notices_5699_; lean_object* v___x_5700_; size_t v_sz_5701_; size_t v___x_5702_; lean_object* v___x_5703_; 
v___x_5696_ = l_Lake_shutdownRemote();
v___x_5697_ = lean_st_ref_get(v_remoteReadStatus_5633_);
v_failures_5698_ = lean_ctor_get(v___x_5697_, 0);
v_notices_5699_ = lean_ctor_get(v___x_5697_, 10);
v___x_5700_ = lean_box(0);
v_sz_5701_ = lean_array_size(v_notices_5699_);
v___x_5702_ = ((size_t)0ULL);
lean_inc_ref(v_out_5639_);
v___x_5703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__3(v_out_5639_, v_outLv_5640_, v_useAnsi_5641_, v_notices_5699_, v_sz_5701_, v___x_5702_, v___x_5700_);
if (lean_obj_tag(v___x_5703_) == 0)
{
lean_object* v___x_5704_; uint8_t v___x_5705_; 
lean_dec_ref_known(v___x_5703_, 1);
v___x_5704_ = lean_unsigned_to_nat(0u);
v___x_5705_ = lean_nat_dec_lt(v___x_5704_, v_failures_5698_);
if (v___x_5705_ == 0)
{
lean_dec(v___x_5697_);
v___y_5682_ = v___y_5694_;
v___y_5683_ = v___y_5695_;
goto v___jp_5681_;
}
else
{
lean_object* v___x_5706_; 
lean_inc_ref(v_lakeCache_5692_);
v___x_5706_ = l___private_Lake_Build_Run_0__Lake_writeRemoteReadStatus(v_lakeCache_5692_, v___x_5697_);
if (lean_obj_tag(v___x_5706_) == 0)
{
lean_dec_ref_known(v___x_5706_, 1);
v___y_5682_ = v___y_5694_;
v___y_5683_ = v___y_5695_;
goto v___jp_5681_;
}
else
{
lean_object* v_a_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; lean_object* v___x_5710_; uint8_t v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; 
v_a_5707_ = lean_ctor_get(v___x_5706_, 0);
lean_inc(v_a_5707_);
lean_dec_ref_known(v___x_5706_, 1);
v___x_5708_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__2));
v___x_5709_ = lean_io_error_to_string(v_a_5707_);
v___x_5710_ = lean_string_append(v___x_5708_, v___x_5709_);
lean_dec_ref(v___x_5709_);
v___x_5711_ = 0;
v___x_5712_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5712_, 0, v___x_5710_);
lean_ctor_set_uint8(v___x_5712_, sizeof(void*)*1, v___x_5711_);
lean_inc_ref(v_out_5639_);
v___x_5713_ = l_Lake_logToStream(v___x_5712_, v_out_5639_, v_outLv_5640_, v_useAnsi_5641_);
lean_dec_ref_known(v___x_5712_, 1);
v___y_5682_ = v___y_5694_;
v___y_5683_ = v___y_5695_;
goto v___jp_5681_;
}
}
}
else
{
lean_object* v_a_5714_; lean_object* v___x_5716_; uint8_t v_isShared_5717_; uint8_t v_isSharedCheck_5721_; 
lean_dec(v___x_5697_);
lean_dec_ref(v___y_5695_);
lean_dec(v___y_5694_);
lean_dec_ref(v_out_5639_);
lean_dec_ref(v_bctx_5613_);
lean_dec_ref(v_cfg_5612_);
v_a_5714_ = lean_ctor_get(v___x_5703_, 0);
v_isSharedCheck_5721_ = !lean_is_exclusive(v___x_5703_);
if (v_isSharedCheck_5721_ == 0)
{
v___x_5716_ = v___x_5703_;
v_isShared_5717_ = v_isSharedCheck_5721_;
goto v_resetjp_5715_;
}
else
{
lean_inc(v_a_5714_);
lean_dec(v___x_5703_);
v___x_5716_ = lean_box(0);
v_isShared_5717_ = v_isSharedCheck_5721_;
goto v_resetjp_5715_;
}
v_resetjp_5715_:
{
lean_object* v___x_5719_; 
if (v_isShared_5717_ == 0)
{
v___x_5719_ = v___x_5716_;
goto v_reusejp_5718_;
}
else
{
lean_object* v_reuseFailAlloc_5720_; 
v_reuseFailAlloc_5720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5720_, 0, v_a_5714_);
v___x_5719_ = v_reuseFailAlloc_5720_;
goto v_reusejp_5718_;
}
v_reusejp_5718_:
{
return v___x_5719_;
}
}
}
}
v___jp_5722_:
{
lean_object* v_flush_5725_; lean_object* v___x_5726_; 
v_flush_5725_ = lean_ctor_get(v_out_5639_, 0);
lean_inc_ref(v_flush_5725_);
v___x_5726_ = lean_apply_1(v_flush_5725_, lean_box(0));
lean_dec_ref(v___x_5726_);
v___y_5694_ = v___y_5723_;
v___y_5695_ = v___y_5724_;
goto v___jp_5693_;
}
v___jp_5729_:
{
lean_object* v_putStr_5735_; lean_object* v___x_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; 
v_putStr_5735_ = lean_ctor_get(v_out_5639_, 4);
v___x_5736_ = l_Lake_RemoteStats_usageLine(v___y_5733_, v_usageKeepOff_5727_);
v___x_5737_ = lean_string_append(v___x_5736_, v___y_5732_);
lean_inc_ref(v_putStr_5735_);
lean_inc_ref(v___x_5737_);
v___x_5738_ = lean_apply_2(v_putStr_5735_, v___x_5737_, lean_box(0));
if (lean_obj_tag(v___x_5738_) == 0)
{
lean_dec_ref_known(v___x_5738_, 1);
lean_dec_ref(v___x_5737_);
v___y_5723_ = v___y_5731_;
v___y_5724_ = v___y_5734_;
goto v___jp_5722_;
}
else
{
lean_object* v_a_5739_; lean_object* v___x_5741_; uint8_t v_isShared_5742_; uint8_t v_isSharedCheck_5767_; 
v_a_5739_ = lean_ctor_get(v___x_5738_, 0);
v_isSharedCheck_5767_ = !lean_is_exclusive(v___x_5738_);
if (v_isSharedCheck_5767_ == 0)
{
v___x_5741_ = v___x_5738_;
v_isShared_5742_ = v_isSharedCheck_5767_;
goto v_resetjp_5740_;
}
else
{
lean_inc(v_a_5739_);
lean_dec(v___x_5738_);
v___x_5741_ = lean_box(0);
v_isShared_5742_ = v_isSharedCheck_5767_;
goto v_resetjp_5740_;
}
v_resetjp_5740_:
{
lean_object* v___x_5743_; lean_object* v___x_5744_; lean_object* v___x_5745_; lean_object* v___x_5746_; lean_object* v___x_5747_; lean_object* v___x_5748_; lean_object* v___x_5749_; lean_object* v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5752_; lean_object* v___x_5753_; lean_object* v___x_5754_; lean_object* v___x_5755_; lean_object* v___x_5756_; lean_object* v___x_5757_; lean_object* v___x_5758_; lean_object* v___x_5760_; 
v___x_5743_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5744_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5745_ = lean_unsigned_to_nat(146u);
v___x_5746_ = lean_unsigned_to_nat(4u);
v___x_5747_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5748_ = lean_unsigned_to_nat(0u);
v___x_5749_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5750_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5749_, v___y_5730_);
v___x_5751_ = lean_string_append(v___x_5747_, v___x_5750_);
lean_dec_ref(v___x_5750_);
v___x_5752_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5753_ = lean_string_append(v___x_5751_, v___x_5752_);
v___x_5754_ = lean_io_error_to_string(v_a_5739_);
v___x_5755_ = lean_string_append(v___x_5753_, v___x_5754_);
lean_dec_ref(v___x_5754_);
v___x_5756_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5757_ = lean_string_append(v___x_5755_, v___x_5756_);
v___x_5758_ = l_String_quote(v___x_5737_);
if (v_isShared_5742_ == 0)
{
lean_ctor_set_tag(v___x_5741_, 3);
lean_ctor_set(v___x_5741_, 0, v___x_5758_);
v___x_5760_ = v___x_5741_;
goto v_reusejp_5759_;
}
else
{
lean_object* v_reuseFailAlloc_5766_; 
v_reuseFailAlloc_5766_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5766_, 0, v___x_5758_);
v___x_5760_ = v_reuseFailAlloc_5766_;
goto v_reusejp_5759_;
}
v_reusejp_5759_:
{
lean_object* v___x_5761_; lean_object* v___x_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; lean_object* v___x_5765_; 
v___x_5761_ = l_Std_Format_defWidth;
v___x_5762_ = l_Std_Format_pretty(v___x_5760_, v___x_5761_, v___x_5748_, v___x_5748_);
v___x_5763_ = lean_string_append(v___x_5757_, v___x_5762_);
lean_dec_ref(v___x_5762_);
v___x_5764_ = l_mkPanicMessageWithDecl(v___x_5743_, v___x_5744_, v___x_5745_, v___x_5746_, v___x_5763_);
lean_dec_ref(v___x_5763_);
v___x_5765_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5764_);
v___y_5723_ = v___y_5731_;
v___y_5724_ = v___y_5734_;
goto v___jp_5722_;
}
}
}
}
v___jp_5768_:
{
if (v___y_5770_ == 0)
{
lean_dec_ref(v___y_5771_);
v___y_5694_ = v___y_5769_;
v___y_5695_ = v___y_5772_;
goto v___jp_5693_;
}
else
{
lean_object* v___x_5773_; lean_object* v_cached_5774_; lean_object* v_executed_5775_; lean_object* v_localBuilt_5776_; lean_object* v_kept_5777_; lean_object* v_promoted_5778_; lean_object* v_otherCached_5779_; lean_object* v_otherExecuted_5780_; lean_object* v_otherLocal_5781_; lean_object* v_hashCached_5782_; lean_object* v_hashExecuted_5783_; lean_object* v_unavailableFailures_5784_; lean_object* v_retried_5785_; lean_object* v_putStr_5786_; lean_object* v___x_5787_; lean_object* v___x_5788_; lean_object* v___x_5789_; lean_object* v___x_5790_; lean_object* v___x_5791_; 
v___x_5773_ = l_Lake_remoteDecisionState();
v_cached_5774_ = lean_ctor_get(v___y_5771_, 1);
v_executed_5775_ = lean_ctor_get(v___y_5771_, 2);
v_localBuilt_5776_ = lean_ctor_get(v___y_5771_, 3);
v_kept_5777_ = lean_ctor_get(v___y_5771_, 4);
v_promoted_5778_ = lean_ctor_get(v___y_5771_, 5);
v_otherCached_5779_ = lean_ctor_get(v___y_5771_, 6);
v_otherExecuted_5780_ = lean_ctor_get(v___y_5771_, 7);
v_otherLocal_5781_ = lean_ctor_get(v___y_5771_, 8);
v_hashCached_5782_ = lean_ctor_get(v___y_5771_, 9);
v_hashExecuted_5783_ = lean_ctor_get(v___y_5771_, 10);
v_unavailableFailures_5784_ = lean_ctor_get(v___y_5771_, 11);
v_retried_5785_ = lean_ctor_get(v___y_5771_, 12);
v_putStr_5786_ = lean_ctor_get(v_out_5639_, 4);
lean_inc(v_retried_5785_);
lean_inc(v_unavailableFailures_5784_);
lean_inc(v_hashExecuted_5783_);
lean_inc(v_hashCached_5782_);
lean_inc(v_otherLocal_5781_);
lean_inc(v_otherExecuted_5780_);
lean_inc(v_otherCached_5779_);
lean_inc(v_promoted_5778_);
lean_inc(v_kept_5777_);
lean_inc(v_localBuilt_5776_);
lean_inc(v_executed_5775_);
lean_inc(v_cached_5774_);
v___x_5787_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_5787_, 0, v___x_5773_);
lean_ctor_set(v___x_5787_, 1, v_cached_5774_);
lean_ctor_set(v___x_5787_, 2, v_executed_5775_);
lean_ctor_set(v___x_5787_, 3, v_localBuilt_5776_);
lean_ctor_set(v___x_5787_, 4, v_kept_5777_);
lean_ctor_set(v___x_5787_, 5, v_promoted_5778_);
lean_ctor_set(v___x_5787_, 6, v_otherCached_5779_);
lean_ctor_set(v___x_5787_, 7, v_otherExecuted_5780_);
lean_ctor_set(v___x_5787_, 8, v_otherLocal_5781_);
lean_ctor_set(v___x_5787_, 9, v_hashCached_5782_);
lean_ctor_set(v___x_5787_, 10, v_hashExecuted_5783_);
lean_ctor_set(v___x_5787_, 11, v_unavailableFailures_5784_);
lean_ctor_set(v___x_5787_, 12, v_retried_5785_);
v___x_5788_ = l_Lake_RemoteStats_line(v___x_5787_);
v___x_5789_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5790_ = lean_string_append(v___x_5788_, v___x_5789_);
lean_inc_ref(v_putStr_5786_);
lean_inc_ref(v___x_5790_);
v___x_5791_ = lean_apply_2(v_putStr_5786_, v___x_5790_, lean_box(0));
if (lean_obj_tag(v___x_5791_) == 0)
{
lean_dec_ref_known(v___x_5791_, 1);
lean_dec_ref(v___x_5790_);
v___y_5730_ = v___y_5770_;
v___y_5731_ = v___y_5769_;
v___y_5732_ = v___x_5789_;
v___y_5733_ = v___y_5771_;
v___y_5734_ = v___y_5772_;
goto v___jp_5729_;
}
else
{
lean_object* v_a_5792_; lean_object* v___x_5794_; uint8_t v_isShared_5795_; uint8_t v_isSharedCheck_5820_; 
v_a_5792_ = lean_ctor_get(v___x_5791_, 0);
v_isSharedCheck_5820_ = !lean_is_exclusive(v___x_5791_);
if (v_isSharedCheck_5820_ == 0)
{
v___x_5794_ = v___x_5791_;
v_isShared_5795_ = v_isSharedCheck_5820_;
goto v_resetjp_5793_;
}
else
{
lean_inc(v_a_5792_);
lean_dec(v___x_5791_);
v___x_5794_ = lean_box(0);
v_isShared_5795_ = v_isSharedCheck_5820_;
goto v_resetjp_5793_;
}
v_resetjp_5793_:
{
lean_object* v___x_5796_; lean_object* v___x_5797_; lean_object* v___x_5798_; lean_object* v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___x_5802_; lean_object* v___x_5803_; lean_object* v___x_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; lean_object* v___x_5810_; lean_object* v___x_5811_; lean_object* v___x_5813_; 
v___x_5796_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5797_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5798_ = lean_unsigned_to_nat(146u);
v___x_5799_ = lean_unsigned_to_nat(4u);
v___x_5800_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5801_ = lean_unsigned_to_nat(0u);
v___x_5802_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5803_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5802_, v___y_5770_);
v___x_5804_ = lean_string_append(v___x_5800_, v___x_5803_);
lean_dec_ref(v___x_5803_);
v___x_5805_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5806_ = lean_string_append(v___x_5804_, v___x_5805_);
v___x_5807_ = lean_io_error_to_string(v_a_5792_);
v___x_5808_ = lean_string_append(v___x_5806_, v___x_5807_);
lean_dec_ref(v___x_5807_);
v___x_5809_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5810_ = lean_string_append(v___x_5808_, v___x_5809_);
v___x_5811_ = l_String_quote(v___x_5790_);
if (v_isShared_5795_ == 0)
{
lean_ctor_set_tag(v___x_5794_, 3);
lean_ctor_set(v___x_5794_, 0, v___x_5811_);
v___x_5813_ = v___x_5794_;
goto v_reusejp_5812_;
}
else
{
lean_object* v_reuseFailAlloc_5819_; 
v_reuseFailAlloc_5819_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5819_, 0, v___x_5811_);
v___x_5813_ = v_reuseFailAlloc_5819_;
goto v_reusejp_5812_;
}
v_reusejp_5812_:
{
lean_object* v___x_5814_; lean_object* v___x_5815_; lean_object* v___x_5816_; lean_object* v___x_5817_; lean_object* v___x_5818_; 
v___x_5814_ = l_Std_Format_defWidth;
v___x_5815_ = l_Std_Format_pretty(v___x_5813_, v___x_5814_, v___x_5801_, v___x_5801_);
v___x_5816_ = lean_string_append(v___x_5810_, v___x_5815_);
lean_dec_ref(v___x_5815_);
v___x_5817_ = l_mkPanicMessageWithDecl(v___x_5796_, v___x_5797_, v___x_5798_, v___x_5799_, v___x_5816_);
lean_dec_ref(v___x_5816_);
v___x_5818_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5817_);
v___y_5730_ = v___y_5770_;
v___y_5731_ = v___y_5769_;
v___y_5732_ = v___x_5789_;
v___y_5733_ = v___y_5771_;
v___y_5734_ = v___y_5772_;
goto v___jp_5729_;
}
}
}
}
}
v___jp_5821_:
{
lean_object* v___x_5827_; 
v___x_5827_ = l_Lake_storePendingEntryStats();
if (lean_obj_tag(v_moduleTimes_x3f_5637_) == 1)
{
lean_object* v_val_5828_; lean_object* v___x_5829_; 
v_val_5828_ = lean_ctor_get(v_moduleTimes_x3f_5637_, 0);
lean_inc(v_val_5828_);
v___x_5829_ = l_Lake_ModuleTimes_save(v___f_5645_, v_val_5828_, v___f_5642_);
if (lean_obj_tag(v___x_5829_) == 0)
{
lean_object* v_a_5830_; lean_object* v___x_5831_; uint8_t v___x_5832_; 
v_a_5830_ = lean_ctor_get(v___x_5829_, 0);
lean_inc(v_a_5830_);
lean_dec_ref_known(v___x_5829_, 1);
v___x_5831_ = lean_unsigned_to_nat(0u);
v___x_5832_ = lean_nat_dec_lt(v___x_5831_, v_a_5830_);
if (v___x_5832_ == 0)
{
lean_dec(v_a_5830_);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
else
{
uint8_t v_verbosity_5833_; 
v_verbosity_5833_ = lean_ctor_get_uint8(v_cfg_5612_, sizeof(void*)*6 + 5);
if (v_verbosity_5833_ == 2)
{
lean_object* v_path_5834_; lean_object* v_putStr_5835_; lean_object* v___x_5836_; lean_object* v___x_5837_; lean_object* v___x_5838_; lean_object* v___x_5839_; lean_object* v___x_5840_; lean_object* v___x_5841_; lean_object* v___x_5842_; lean_object* v___x_5843_; lean_object* v___x_5844_; 
v_path_5834_ = lean_ctor_get(v_val_5828_, 0);
v_putStr_5835_ = lean_ctor_get(v_out_5639_, 4);
v___x_5836_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__3));
v___x_5837_ = l_Nat_reprFast(v_a_5830_);
v___x_5838_ = lean_string_append(v___x_5836_, v___x_5837_);
lean_dec_ref(v___x_5837_);
v___x_5839_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__4));
v___x_5840_ = lean_string_append(v___x_5838_, v___x_5839_);
v___x_5841_ = lean_string_append(v___x_5840_, v_path_5834_);
v___x_5842_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5843_ = lean_string_append(v___x_5841_, v___x_5842_);
lean_inc_ref(v_putStr_5835_);
lean_inc_ref(v___x_5843_);
v___x_5844_ = lean_apply_2(v_putStr_5835_, v___x_5843_, lean_box(0));
if (lean_obj_tag(v___x_5844_) == 0)
{
lean_dec_ref_known(v___x_5844_, 1);
lean_dec_ref(v___x_5843_);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
else
{
lean_object* v_a_5845_; lean_object* v___x_5847_; uint8_t v_isShared_5848_; uint8_t v_isSharedCheck_5872_; 
v_a_5845_ = lean_ctor_get(v___x_5844_, 0);
v_isSharedCheck_5872_ = !lean_is_exclusive(v___x_5844_);
if (v_isSharedCheck_5872_ == 0)
{
v___x_5847_ = v___x_5844_;
v_isShared_5848_ = v_isSharedCheck_5872_;
goto v_resetjp_5846_;
}
else
{
lean_inc(v_a_5845_);
lean_dec(v___x_5844_);
v___x_5847_ = lean_box(0);
v_isShared_5848_ = v_isSharedCheck_5872_;
goto v_resetjp_5846_;
}
v_resetjp_5846_:
{
lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5851_; lean_object* v___x_5852_; lean_object* v___x_5853_; lean_object* v___x_5854_; lean_object* v___x_5855_; lean_object* v___x_5856_; lean_object* v___x_5857_; lean_object* v___x_5858_; lean_object* v___x_5859_; lean_object* v___x_5860_; lean_object* v___x_5861_; lean_object* v___x_5862_; lean_object* v___x_5863_; lean_object* v___x_5865_; 
v___x_5849_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5850_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5851_ = lean_unsigned_to_nat(146u);
v___x_5852_ = lean_unsigned_to_nat(4u);
v___x_5853_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5854_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5855_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5854_, v___y_5825_);
v___x_5856_ = lean_string_append(v___x_5853_, v___x_5855_);
lean_dec_ref(v___x_5855_);
v___x_5857_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5858_ = lean_string_append(v___x_5856_, v___x_5857_);
v___x_5859_ = lean_io_error_to_string(v_a_5845_);
v___x_5860_ = lean_string_append(v___x_5858_, v___x_5859_);
lean_dec_ref(v___x_5859_);
v___x_5861_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5862_ = lean_string_append(v___x_5860_, v___x_5861_);
v___x_5863_ = l_String_quote(v___x_5843_);
if (v_isShared_5848_ == 0)
{
lean_ctor_set_tag(v___x_5847_, 3);
lean_ctor_set(v___x_5847_, 0, v___x_5863_);
v___x_5865_ = v___x_5847_;
goto v_reusejp_5864_;
}
else
{
lean_object* v_reuseFailAlloc_5871_; 
v_reuseFailAlloc_5871_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5871_, 0, v___x_5863_);
v___x_5865_ = v_reuseFailAlloc_5871_;
goto v_reusejp_5864_;
}
v_reusejp_5864_:
{
lean_object* v___x_5866_; lean_object* v___x_5867_; lean_object* v___x_5868_; lean_object* v___x_5869_; lean_object* v___x_5870_; 
v___x_5866_ = l_Std_Format_defWidth;
v___x_5867_ = l_Std_Format_pretty(v___x_5865_, v___x_5866_, v___x_5831_, v___x_5831_);
v___x_5868_ = lean_string_append(v___x_5862_, v___x_5867_);
lean_dec_ref(v___x_5867_);
v___x_5869_ = l_mkPanicMessageWithDecl(v___x_5849_, v___x_5850_, v___x_5851_, v___x_5852_, v___x_5868_);
lean_dec_ref(v___x_5868_);
v___x_5870_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5869_);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
}
}
}
else
{
lean_dec(v_a_5830_);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
}
}
else
{
lean_object* v_a_5873_; lean_object* v_path_5874_; lean_object* v___x_5875_; lean_object* v___x_5876_; lean_object* v___x_5877_; lean_object* v___x_5878_; uint8_t v___x_5879_; lean_object* v___x_5880_; lean_object* v___x_5881_; 
v_a_5873_ = lean_ctor_get(v___x_5829_, 0);
lean_inc(v_a_5873_);
lean_dec_ref_known(v___x_5829_, 1);
v_path_5874_ = lean_ctor_get(v_val_5828_, 0);
v___x_5875_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__5));
lean_inc_ref(v_path_5874_);
v___x_5876_ = lean_string_append(v_path_5874_, v___x_5875_);
v___x_5877_ = lean_io_error_to_string(v_a_5873_);
v___x_5878_ = lean_string_append(v___x_5876_, v___x_5877_);
lean_dec_ref(v___x_5877_);
v___x_5879_ = 2;
v___x_5880_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5880_, 0, v___x_5878_);
lean_ctor_set_uint8(v___x_5880_, sizeof(void*)*1, v___x_5879_);
lean_inc_ref(v_out_5639_);
v___x_5881_ = l_Lake_logToStream(v___x_5880_, v_out_5639_, v_outLv_5640_, v_useAnsi_5641_);
lean_dec_ref_known(v___x_5880_, 1);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
}
else
{
lean_dec_ref(v___f_5645_);
lean_dec_ref(v___f_5642_);
v___y_5769_ = v___y_5823_;
v___y_5770_ = v___y_5822_;
v___y_5771_ = v___y_5824_;
v___y_5772_ = v___y_5826_;
goto v___jp_5768_;
}
}
v___jp_5882_:
{
lean_object* v___x_5888_; lean_object* v___x_5889_; uint8_t v_verbosity_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; lean_object* v___x_5893_; uint8_t v___x_5894_; 
v___x_5888_ = l_Lake_writeStamps();
lean_inc_ref(v_presence_5636_);
v___x_5889_ = l_Lake_closeHeldQueue(v_presence_5636_);
v_verbosity_5890_ = lean_ctor_get_uint8(v_cfg_5612_, sizeof(void*)*6 + 5);
v___x_5891_ = lean_box(v_verbosity_5890_);
v___x_5892_ = lean_obj_tag_nat(v___x_5891_);
lean_dec(v___x_5891_);
v___x_5893_ = lean_unsigned_to_nat(0u);
v___x_5894_ = lean_nat_dec_eq(v___x_5892_, v___x_5893_);
if (v___x_5894_ == 0)
{
lean_object* v_store_5895_; lean_object* v___x_5896_; uint8_t v___x_5897_; lean_object* v___x_5898_; 
v_store_5895_ = lean_ctor_get(v_usage_5638_, 0);
v___x_5896_ = lean_unsigned_to_nat(2u);
v___x_5897_ = lean_nat_dec_eq(v___x_5892_, v___x_5896_);
lean_inc_ref(v_store_5895_);
v___x_5898_ = l_Lake_Usage_Store_sharedSummary_x3f(v_store_5895_, v___x_5897_);
if (lean_obj_tag(v___x_5898_) == 1)
{
lean_object* v_val_5899_; lean_object* v_putStr_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; 
v_val_5899_ = lean_ctor_get(v___x_5898_, 0);
lean_inc(v_val_5899_);
lean_dec_ref_known(v___x_5898_, 1);
v_putStr_5900_ = lean_ctor_get(v_out_5639_, 4);
v___x_5901_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5902_ = lean_string_append(v_val_5899_, v___x_5901_);
lean_inc_ref(v_putStr_5900_);
lean_inc_ref(v___x_5902_);
v___x_5903_ = lean_apply_2(v_putStr_5900_, v___x_5902_, lean_box(0));
if (lean_obj_tag(v___x_5903_) == 0)
{
lean_dec_ref_known(v___x_5903_, 1);
lean_dec_ref(v___x_5902_);
v___y_5822_ = v___y_5884_;
v___y_5823_ = v___y_5883_;
v___y_5824_ = v___y_5885_;
v___y_5825_ = v___y_5887_;
v___y_5826_ = v___y_5886_;
goto v___jp_5821_;
}
else
{
lean_object* v_a_5904_; lean_object* v___x_5906_; uint8_t v_isShared_5907_; uint8_t v_isSharedCheck_5931_; 
v_a_5904_ = lean_ctor_get(v___x_5903_, 0);
v_isSharedCheck_5931_ = !lean_is_exclusive(v___x_5903_);
if (v_isSharedCheck_5931_ == 0)
{
v___x_5906_ = v___x_5903_;
v_isShared_5907_ = v_isSharedCheck_5931_;
goto v_resetjp_5905_;
}
else
{
lean_inc(v_a_5904_);
lean_dec(v___x_5903_);
v___x_5906_ = lean_box(0);
v_isShared_5907_ = v_isSharedCheck_5931_;
goto v_resetjp_5905_;
}
v_resetjp_5905_:
{
lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; lean_object* v___x_5913_; lean_object* v___x_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; lean_object* v___x_5920_; lean_object* v___x_5921_; lean_object* v___x_5922_; lean_object* v___x_5924_; 
v___x_5908_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5909_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5910_ = lean_unsigned_to_nat(146u);
v___x_5911_ = lean_unsigned_to_nat(4u);
v___x_5912_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5913_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5914_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5913_, v___y_5887_);
v___x_5915_ = lean_string_append(v___x_5912_, v___x_5914_);
lean_dec_ref(v___x_5914_);
v___x_5916_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5917_ = lean_string_append(v___x_5915_, v___x_5916_);
v___x_5918_ = lean_io_error_to_string(v_a_5904_);
v___x_5919_ = lean_string_append(v___x_5917_, v___x_5918_);
lean_dec_ref(v___x_5918_);
v___x_5920_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5921_ = lean_string_append(v___x_5919_, v___x_5920_);
v___x_5922_ = l_String_quote(v___x_5902_);
if (v_isShared_5907_ == 0)
{
lean_ctor_set_tag(v___x_5906_, 3);
lean_ctor_set(v___x_5906_, 0, v___x_5922_);
v___x_5924_ = v___x_5906_;
goto v_reusejp_5923_;
}
else
{
lean_object* v_reuseFailAlloc_5930_; 
v_reuseFailAlloc_5930_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5930_, 0, v___x_5922_);
v___x_5924_ = v_reuseFailAlloc_5930_;
goto v_reusejp_5923_;
}
v_reusejp_5923_:
{
lean_object* v___x_5925_; lean_object* v___x_5926_; lean_object* v___x_5927_; lean_object* v___x_5928_; lean_object* v___x_5929_; 
v___x_5925_ = l_Std_Format_defWidth;
v___x_5926_ = l_Std_Format_pretty(v___x_5924_, v___x_5925_, v___x_5893_, v___x_5893_);
v___x_5927_ = lean_string_append(v___x_5921_, v___x_5926_);
lean_dec_ref(v___x_5926_);
v___x_5928_ = l_mkPanicMessageWithDecl(v___x_5908_, v___x_5909_, v___x_5910_, v___x_5911_, v___x_5927_);
lean_dec_ref(v___x_5927_);
v___x_5929_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5928_);
v___y_5822_ = v___y_5884_;
v___y_5823_ = v___y_5883_;
v___y_5824_ = v___y_5885_;
v___y_5825_ = v___y_5887_;
v___y_5826_ = v___y_5886_;
goto v___jp_5821_;
}
}
}
}
else
{
lean_dec(v___x_5898_);
v___y_5822_ = v___y_5884_;
v___y_5823_ = v___y_5883_;
v___y_5824_ = v___y_5885_;
v___y_5825_ = v___y_5887_;
v___y_5826_ = v___y_5886_;
goto v___jp_5821_;
}
}
else
{
v___y_5822_ = v___y_5884_;
v___y_5823_ = v___y_5883_;
v___y_5824_ = v___y_5885_;
v___y_5825_ = v___y_5887_;
v___y_5826_ = v___y_5886_;
goto v___jp_5821_;
}
}
v___jp_5932_:
{
lean_object* v___x_5938_; 
lean_inc_ref(v___y_5937_);
lean_inc_ref(v_out_5639_);
v___x_5938_ = l___private_Lake_Build_Run_0__Lake_reportResult___redArg(v_cfg_5612_, v_out_5639_, v___y_5937_);
v___y_5883_ = v___y_5934_;
v___y_5884_ = v___y_5933_;
v___y_5885_ = v___y_5935_;
v___y_5886_ = v___y_5937_;
v___y_5887_ = v___y_5936_;
goto v___jp_5882_;
}
v___jp_5939_:
{
if (v___x_5646_ == 0)
{
lean_object* v_out_5945_; 
v_out_5945_ = lean_ctor_get(v___y_5943_, 1);
if (lean_obj_tag(v_out_5945_) == 0)
{
v___y_5933_ = v___y_5941_;
v___y_5934_ = v___y_5940_;
v___y_5935_ = v___y_5942_;
v___y_5936_ = v___y_5944_;
v___y_5937_ = v___y_5943_;
goto v___jp_5932_;
}
else
{
v___y_5883_ = v___y_5940_;
v___y_5884_ = v___y_5941_;
v___y_5885_ = v___y_5942_;
v___y_5886_ = v___y_5943_;
v___y_5887_ = v___y_5944_;
goto v___jp_5882_;
}
}
else
{
v___y_5933_ = v___y_5941_;
v___y_5934_ = v___y_5940_;
v___y_5935_ = v___y_5942_;
v___y_5936_ = v___y_5944_;
v___y_5937_ = v___y_5943_;
goto v___jp_5932_;
}
}
v___jp_5946_:
{
if (v___y_5947_ == 0)
{
v___y_5940_ = v___y_5948_;
v___y_5941_ = v___y_5947_;
v___y_5942_ = v___y_5949_;
v___y_5943_ = v___y_5951_;
v___y_5944_ = v___y_5950_;
goto v___jp_5939_;
}
else
{
lean_object* v_retried_5952_; lean_object* v_putStr_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; lean_object* v___x_5959_; 
v_retried_5952_ = lean_ctor_get(v___y_5949_, 12);
v_putStr_5953_ = lean_ctor_get(v_out_5639_, 4);
v___x_5954_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__6));
lean_inc(v_retried_5952_);
v___x_5955_ = l_Nat_reprFast(v_retried_5952_);
v___x_5956_ = lean_string_append(v___x_5954_, v___x_5955_);
lean_dec_ref(v___x_5955_);
v___x_5957_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_5958_ = lean_string_append(v___x_5956_, v___x_5957_);
lean_inc_ref(v_putStr_5953_);
lean_inc_ref(v___x_5958_);
v___x_5959_ = lean_apply_2(v_putStr_5953_, v___x_5958_, lean_box(0));
if (lean_obj_tag(v___x_5959_) == 0)
{
lean_dec_ref_known(v___x_5959_, 1);
lean_dec_ref(v___x_5958_);
v___y_5940_ = v___y_5948_;
v___y_5941_ = v___y_5947_;
v___y_5942_ = v___y_5949_;
v___y_5943_ = v___y_5951_;
v___y_5944_ = v___y_5950_;
goto v___jp_5939_;
}
else
{
lean_object* v_a_5960_; lean_object* v___x_5962_; uint8_t v_isShared_5963_; uint8_t v_isSharedCheck_5988_; 
v_a_5960_ = lean_ctor_get(v___x_5959_, 0);
v_isSharedCheck_5988_ = !lean_is_exclusive(v___x_5959_);
if (v_isSharedCheck_5988_ == 0)
{
v___x_5962_ = v___x_5959_;
v_isShared_5963_ = v_isSharedCheck_5988_;
goto v_resetjp_5961_;
}
else
{
lean_inc(v_a_5960_);
lean_dec(v___x_5959_);
v___x_5962_ = lean_box(0);
v_isShared_5963_ = v_isSharedCheck_5988_;
goto v_resetjp_5961_;
}
v_resetjp_5961_:
{
lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5981_; 
v___x_5964_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_5965_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_5966_ = lean_unsigned_to_nat(146u);
v___x_5967_ = lean_unsigned_to_nat(4u);
v___x_5968_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_5969_ = lean_unsigned_to_nat(0u);
v___x_5970_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_5971_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5970_, v___y_5947_);
v___x_5972_ = lean_string_append(v___x_5968_, v___x_5971_);
lean_dec_ref(v___x_5971_);
v___x_5973_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_5974_ = lean_string_append(v___x_5972_, v___x_5973_);
v___x_5975_ = lean_io_error_to_string(v_a_5960_);
v___x_5976_ = lean_string_append(v___x_5974_, v___x_5975_);
lean_dec_ref(v___x_5975_);
v___x_5977_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_5978_ = lean_string_append(v___x_5976_, v___x_5977_);
v___x_5979_ = l_String_quote(v___x_5958_);
if (v_isShared_5963_ == 0)
{
lean_ctor_set_tag(v___x_5962_, 3);
lean_ctor_set(v___x_5962_, 0, v___x_5979_);
v___x_5981_ = v___x_5962_;
goto v_reusejp_5980_;
}
else
{
lean_object* v_reuseFailAlloc_5987_; 
v_reuseFailAlloc_5987_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5987_, 0, v___x_5979_);
v___x_5981_ = v_reuseFailAlloc_5987_;
goto v_reusejp_5980_;
}
v_reusejp_5980_:
{
lean_object* v___x_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; 
v___x_5982_ = l_Std_Format_defWidth;
v___x_5983_ = l_Std_Format_pretty(v___x_5981_, v___x_5982_, v___x_5969_, v___x_5969_);
v___x_5984_ = lean_string_append(v___x_5978_, v___x_5983_);
lean_dec_ref(v___x_5983_);
v___x_5985_ = l_mkPanicMessageWithDecl(v___x_5964_, v___x_5965_, v___x_5966_, v___x_5967_, v___x_5984_);
lean_dec_ref(v___x_5984_);
v___x_5986_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_5985_);
v___y_5940_ = v___y_5948_;
v___y_5941_ = v___y_5947_;
v___y_5942_ = v___y_5949_;
v___y_5943_ = v___y_5951_;
v___y_5944_ = v___y_5950_;
goto v___jp_5939_;
}
}
}
}
}
v___jp_5989_:
{
lean_object* v_toMonitorResult_5993_; lean_object* v___x_5995_; uint8_t v_isShared_5996_; uint8_t v_isSharedCheck_6002_; 
v_toMonitorResult_5993_ = lean_ctor_get(v_result_5615_, 0);
v_isSharedCheck_6002_ = !lean_is_exclusive(v_result_5615_);
if (v_isSharedCheck_6002_ == 0)
{
lean_object* v_unused_6003_; 
v_unused_6003_ = lean_ctor_get(v_result_5615_, 1);
lean_dec(v_unused_6003_);
v___x_5995_ = v_result_5615_;
v_isShared_5996_ = v_isSharedCheck_6002_;
goto v_resetjp_5994_;
}
else
{
lean_inc(v_toMonitorResult_5993_);
lean_dec(v_result_5615_);
v___x_5995_ = lean_box(0);
v_isShared_5996_ = v_isSharedCheck_6002_;
goto v_resetjp_5994_;
}
v_resetjp_5994_:
{
uint8_t v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_6000_; 
v___x_5997_ = 1;
v___x_5998_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2));
if (v_isShared_5996_ == 0)
{
lean_ctor_set(v___x_5995_, 1, v___x_5998_);
v___x_6000_ = v___x_5995_;
goto v_reusejp_5999_;
}
else
{
lean_object* v_reuseFailAlloc_6001_; 
v_reuseFailAlloc_6001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6001_, 0, v_toMonitorResult_5993_);
lean_ctor_set(v_reuseFailAlloc_6001_, 1, v___x_5998_);
v___x_6000_ = v_reuseFailAlloc_6001_;
goto v_reusejp_5999_;
}
v_reusejp_5999_:
{
v___y_5947_ = v___y_5991_;
v___y_5948_ = v___y_5990_;
v___y_5949_ = v___y_5992_;
v___y_5950_ = v___x_5997_;
v___y_5951_ = v___x_6000_;
goto v___jp_5946_;
}
}
}
v___jp_6004_:
{
lean_object* v___x_6007_; lean_object* v___x_6008_; 
v___x_6007_ = lean_box(0);
lean_inc_ref(v_bctx_5613_);
lean_inc_ref(v_out_5639_);
v___x_6008_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_5639_, v_outLv_5640_, v_useAnsi_5641_, v_bctx_5613_, v___x_6007_);
if (lean_obj_tag(v___x_6008_) == 1)
{
lean_object* v_val_6009_; uint8_t v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; 
v_val_6009_ = lean_ctor_get(v___x_6008_, 0);
v___x_6010_ = 3;
lean_inc(v_val_6009_);
v___x_6011_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6011_, 0, v_val_6009_);
lean_ctor_set_uint8(v___x_6011_, sizeof(void*)*1, v___x_6010_);
lean_inc_ref(v_out_5639_);
v___x_6012_ = l_Lake_logToStream(v___x_6011_, v_out_5639_, v_outLv_5640_, v_useAnsi_5641_);
lean_dec_ref_known(v___x_6011_, 1);
v___y_5990_ = v___x_6008_;
v___y_5991_ = v___y_6005_;
v___y_5992_ = v_stats_6006_;
goto v___jp_5989_;
}
else
{
if (lean_obj_tag(v___x_6008_) == 0)
{
uint8_t v___x_6013_; 
v___x_6013_ = 1;
v___y_5947_ = v___y_6005_;
v___y_5948_ = v___x_6008_;
v___y_5949_ = v_stats_6006_;
v___y_5950_ = v___x_6013_;
v___y_5951_ = v_result_5615_;
goto v___jp_5946_;
}
else
{
v___y_5990_ = v___x_6008_;
v___y_5991_ = v___y_6005_;
v___y_5992_ = v_stats_6006_;
goto v___jp_5989_;
}
}
}
v___jp_6014_:
{
lean_object* v___x_6016_; 
v___x_6016_ = l_Lake_instInhabitedRemoteStats_default;
v___y_6005_ = v___y_6015_;
v_stats_6006_ = v___x_6016_;
goto v___jp_6004_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___boxed(lean_object* v_cfg_6026_, lean_object* v_bctx_6027_, lean_object* v_mctx_6028_, lean_object* v_result_6029_, lean_object* v_a_6030_){
_start:
{
lean_object* v_res_6031_; 
v_res_6031_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6026_, v_bctx_6027_, v_mctx_6028_, v_result_6029_);
return v_res_6031_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild(lean_object* v_00_u03b1_6032_, lean_object* v_cfg_6033_, lean_object* v_bctx_6034_, lean_object* v_mctx_6035_, lean_object* v_result_6036_){
_start:
{
lean_object* v___x_6038_; 
v___x_6038_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6033_, v_bctx_6034_, v_mctx_6035_, v_result_6036_);
return v___x_6038_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___boxed(lean_object* v_00_u03b1_6039_, lean_object* v_cfg_6040_, lean_object* v_bctx_6041_, lean_object* v_mctx_6042_, lean_object* v_result_6043_, lean_object* v_a_6044_){
_start:
{
lean_object* v_res_6045_; 
v_res_6045_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild(v_00_u03b1_6039_, v_cfg_6040_, v_bctx_6041_, v_mctx_6042_, v_result_6043_);
return v_res_6045_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0(lean_object* v___x_6046_, lean_object* v___x_6047_, lean_object* v_a_6048_, lean_object* v_x_6049_){
_start:
{
lean_object* v___x_6051_; lean_object* v___x_6052_; 
v___x_6051_ = lean_st_ref_swap(v___x_6046_, v___x_6047_);
lean_dec(v___x_6051_);
v___x_6052_ = lean_io_prim_handle_unlock(v_a_6048_);
return v___x_6052_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___lam__0___boxed(lean_object* v___x_6053_, lean_object* v___x_6054_, lean_object* v_a_6055_, lean_object* v_x_6056_, lean_object* v___y_6057_){
_start:
{
lean_object* v_res_6058_; 
v_res_6058_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6053_, v___x_6054_, v_a_6055_, v_x_6056_);
lean_dec(v_x_6056_);
lean_dec(v_a_6055_);
lean_dec(v___x_6053_);
return v_res_6058_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg(lean_object* v_ws_6063_, lean_object* v_act_6064_){
_start:
{
uint8_t v___x_6066_; 
v___x_6066_ = l_Lake_isBuildLockDisabled();
if (v___x_6066_ == 0)
{
lean_object* v_packages_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v_dir_6070_; uint8_t v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; lean_object* v___x_6074_; lean_object* v___x_6075_; lean_object* v_a_6077_; lean_object* v___x_6094_; 
v_packages_6067_ = lean_ctor_get(v_ws_6063_, 4);
v___x_6068_ = lean_unsigned_to_nat(0u);
v___x_6069_ = lean_array_fget_borrowed(v_packages_6067_, v___x_6068_);
v_dir_6070_ = lean_ctor_get(v___x_6069_, 4);
v___x_6071_ = 1;
v___x_6072_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_6070_);
v___x_6073_ = l_Lake_joinRelative(v_dir_6070_, v___x_6072_);
v___x_6074_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__0));
lean_inc_ref(v___x_6073_);
v___x_6075_ = l_Lake_joinRelative(v___x_6073_, v___x_6074_);
v___x_6094_ = l_IO_FS_createDirAll(v___x_6073_);
if (lean_obj_tag(v___x_6094_) == 0)
{
uint8_t v___x_6095_; lean_object* v___x_6096_; 
lean_dec_ref_known(v___x_6094_, 1);
v___x_6095_ = 4;
v___x_6096_ = lean_io_prim_handle_mk(v___x_6075_, v___x_6095_);
if (lean_obj_tag(v___x_6096_) == 0)
{
lean_object* v_a_6097_; lean_object* v___x_6099_; uint8_t v_isShared_6100_; uint8_t v_isSharedCheck_6197_; 
v_a_6097_ = lean_ctor_get(v___x_6096_, 0);
v_isSharedCheck_6197_ = !lean_is_exclusive(v___x_6096_);
if (v_isSharedCheck_6197_ == 0)
{
v___x_6099_ = v___x_6096_;
v_isShared_6100_ = v_isSharedCheck_6197_;
goto v_resetjp_6098_;
}
else
{
lean_inc(v_a_6097_);
lean_dec(v___x_6096_);
v___x_6099_ = lean_box(0);
v_isShared_6100_ = v_isSharedCheck_6197_;
goto v_resetjp_6098_;
}
v_resetjp_6098_:
{
lean_object* v___x_6102_; 
lean_inc(v_a_6097_);
if (v_isShared_6100_ == 0)
{
lean_ctor_set_tag(v___x_6099_, 1);
v___x_6102_ = v___x_6099_;
goto v_reusejp_6101_;
}
else
{
lean_object* v_reuseFailAlloc_6196_; 
v_reuseFailAlloc_6196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6196_, 0, v_a_6097_);
v___x_6102_ = v_reuseFailAlloc_6196_;
goto v_reusejp_6101_;
}
v_reusejp_6101_:
{
lean_object* v___x_6160_; 
v___x_6160_ = lean_io_prim_handle_try_lock(v_a_6097_, v___x_6071_);
if (lean_obj_tag(v___x_6160_) == 0)
{
lean_object* v_a_6161_; uint8_t v___x_6162_; 
v_a_6161_ = lean_ctor_get(v___x_6160_, 0);
lean_inc(v_a_6161_);
lean_dec_ref_known(v___x_6160_, 1);
v___x_6162_ = lean_unbox(v_a_6161_);
lean_dec(v_a_6161_);
if (v___x_6162_ == 0)
{
lean_object* v___x_6163_; lean_object* v___x_6164_; lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; 
v___x_6163_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__3));
v___x_6164_ = lean_string_append(v___x_6163_, v___x_6075_);
lean_dec_ref(v___x_6075_);
v___x_6165_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___x_6166_ = lean_string_append(v___x_6164_, v___x_6165_);
v___x_6167_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_6166_);
if (lean_obj_tag(v___x_6167_) == 0)
{
lean_object* v___x_6168_; 
lean_dec_ref_known(v___x_6167_, 1);
v___x_6168_ = lean_io_prim_handle_lock(v_a_6097_, v___x_6071_);
if (lean_obj_tag(v___x_6168_) == 0)
{
lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; 
lean_dec_ref_known(v___x_6168_, 1);
v___x_6169_ = l___private_Lake_Build_Run_0__Lake_earlyAdmission;
v___x_6170_ = lean_box(0);
v___x_6171_ = lean_st_ref_swap(v___x_6169_, v___x_6170_);
lean_dec(v___x_6171_);
goto v___jp_6103_;
}
else
{
lean_object* v_a_6172_; lean_object* v___x_6174_; uint8_t v_isShared_6175_; uint8_t v_isSharedCheck_6179_; 
lean_dec_ref(v___x_6102_);
lean_dec(v_a_6097_);
lean_dec_ref(v_act_6064_);
v_a_6172_ = lean_ctor_get(v___x_6168_, 0);
v_isSharedCheck_6179_ = !lean_is_exclusive(v___x_6168_);
if (v_isSharedCheck_6179_ == 0)
{
v___x_6174_ = v___x_6168_;
v_isShared_6175_ = v_isSharedCheck_6179_;
goto v_resetjp_6173_;
}
else
{
lean_inc(v_a_6172_);
lean_dec(v___x_6168_);
v___x_6174_ = lean_box(0);
v_isShared_6175_ = v_isSharedCheck_6179_;
goto v_resetjp_6173_;
}
v_resetjp_6173_:
{
lean_object* v___x_6177_; 
if (v_isShared_6175_ == 0)
{
v___x_6177_ = v___x_6174_;
goto v_reusejp_6176_;
}
else
{
lean_object* v_reuseFailAlloc_6178_; 
v_reuseFailAlloc_6178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6178_, 0, v_a_6172_);
v___x_6177_ = v_reuseFailAlloc_6178_;
goto v_reusejp_6176_;
}
v_reusejp_6176_:
{
return v___x_6177_;
}
}
}
}
else
{
lean_object* v_a_6180_; lean_object* v___x_6182_; uint8_t v_isShared_6183_; uint8_t v_isSharedCheck_6187_; 
lean_dec_ref(v___x_6102_);
lean_dec(v_a_6097_);
lean_dec_ref(v_act_6064_);
v_a_6180_ = lean_ctor_get(v___x_6167_, 0);
v_isSharedCheck_6187_ = !lean_is_exclusive(v___x_6167_);
if (v_isSharedCheck_6187_ == 0)
{
v___x_6182_ = v___x_6167_;
v_isShared_6183_ = v_isSharedCheck_6187_;
goto v_resetjp_6181_;
}
else
{
lean_inc(v_a_6180_);
lean_dec(v___x_6167_);
v___x_6182_ = lean_box(0);
v_isShared_6183_ = v_isSharedCheck_6187_;
goto v_resetjp_6181_;
}
v_resetjp_6181_:
{
lean_object* v___x_6185_; 
if (v_isShared_6183_ == 0)
{
v___x_6185_ = v___x_6182_;
goto v_reusejp_6184_;
}
else
{
lean_object* v_reuseFailAlloc_6186_; 
v_reuseFailAlloc_6186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6186_, 0, v_a_6180_);
v___x_6185_ = v_reuseFailAlloc_6186_;
goto v_reusejp_6184_;
}
v_reusejp_6184_:
{
return v___x_6185_;
}
}
}
}
else
{
lean_dec_ref(v___x_6075_);
goto v___jp_6103_;
}
}
else
{
lean_object* v_a_6188_; lean_object* v___x_6190_; uint8_t v_isShared_6191_; uint8_t v_isSharedCheck_6195_; 
lean_dec_ref(v___x_6102_);
lean_dec(v_a_6097_);
lean_dec_ref(v___x_6075_);
lean_dec_ref(v_act_6064_);
v_a_6188_ = lean_ctor_get(v___x_6160_, 0);
v_isSharedCheck_6195_ = !lean_is_exclusive(v___x_6160_);
if (v_isSharedCheck_6195_ == 0)
{
v___x_6190_ = v___x_6160_;
v_isShared_6191_ = v_isSharedCheck_6195_;
goto v_resetjp_6189_;
}
else
{
lean_inc(v_a_6188_);
lean_dec(v___x_6160_);
v___x_6190_ = lean_box(0);
v_isShared_6191_ = v_isSharedCheck_6195_;
goto v_resetjp_6189_;
}
v_resetjp_6189_:
{
lean_object* v___x_6193_; 
if (v_isShared_6191_ == 0)
{
v___x_6193_ = v___x_6190_;
goto v_reusejp_6192_;
}
else
{
lean_object* v_reuseFailAlloc_6194_; 
v_reuseFailAlloc_6194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6194_, 0, v_a_6188_);
v___x_6193_ = v_reuseFailAlloc_6194_;
goto v_reusejp_6192_;
}
v_reusejp_6192_:
{
return v___x_6193_;
}
}
}
v___jp_6103_:
{
lean_object* v___x_6104_; 
v___x_6104_ = lean_io_prim_handle_set_inheritable(v_a_6097_, v___x_6071_);
if (lean_obj_tag(v___x_6104_) == 0)
{
lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v_r_6108_; 
lean_dec_ref_known(v___x_6104_, 1);
v___x_6105_ = l_Lake_buildLockHandle;
v___x_6106_ = lean_st_ref_swap(v___x_6105_, v___x_6102_);
lean_dec(v___x_6106_);
v___x_6107_ = lean_box(0);
v_r_6108_ = lean_apply_1(v_act_6064_, lean_box(0));
if (lean_obj_tag(v_r_6108_) == 0)
{
lean_object* v_a_6109_; lean_object* v___x_6111_; uint8_t v_isShared_6112_; uint8_t v_isSharedCheck_6133_; 
v_a_6109_ = lean_ctor_get(v_r_6108_, 0);
v_isSharedCheck_6133_ = !lean_is_exclusive(v_r_6108_);
if (v_isSharedCheck_6133_ == 0)
{
v___x_6111_ = v_r_6108_;
v_isShared_6112_ = v_isSharedCheck_6133_;
goto v_resetjp_6110_;
}
else
{
lean_inc(v_a_6109_);
lean_dec(v_r_6108_);
v___x_6111_ = lean_box(0);
v_isShared_6112_ = v_isSharedCheck_6133_;
goto v_resetjp_6110_;
}
v_resetjp_6110_:
{
lean_object* v___x_6114_; 
lean_inc(v_a_6109_);
if (v_isShared_6112_ == 0)
{
lean_ctor_set_tag(v___x_6111_, 1);
v___x_6114_ = v___x_6111_;
goto v_reusejp_6113_;
}
else
{
lean_object* v_reuseFailAlloc_6132_; 
v_reuseFailAlloc_6132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6132_, 0, v_a_6109_);
v___x_6114_ = v_reuseFailAlloc_6132_;
goto v_reusejp_6113_;
}
v_reusejp_6113_:
{
lean_object* v___x_6115_; 
v___x_6115_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6105_, v___x_6107_, v_a_6097_, v___x_6114_);
lean_dec_ref(v___x_6114_);
lean_dec(v_a_6097_);
if (lean_obj_tag(v___x_6115_) == 0)
{
lean_object* v___x_6117_; uint8_t v_isShared_6118_; uint8_t v_isSharedCheck_6122_; 
v_isSharedCheck_6122_ = !lean_is_exclusive(v___x_6115_);
if (v_isSharedCheck_6122_ == 0)
{
lean_object* v_unused_6123_; 
v_unused_6123_ = lean_ctor_get(v___x_6115_, 0);
lean_dec(v_unused_6123_);
v___x_6117_ = v___x_6115_;
v_isShared_6118_ = v_isSharedCheck_6122_;
goto v_resetjp_6116_;
}
else
{
lean_dec(v___x_6115_);
v___x_6117_ = lean_box(0);
v_isShared_6118_ = v_isSharedCheck_6122_;
goto v_resetjp_6116_;
}
v_resetjp_6116_:
{
lean_object* v___x_6120_; 
if (v_isShared_6118_ == 0)
{
lean_ctor_set(v___x_6117_, 0, v_a_6109_);
v___x_6120_ = v___x_6117_;
goto v_reusejp_6119_;
}
else
{
lean_object* v_reuseFailAlloc_6121_; 
v_reuseFailAlloc_6121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6121_, 0, v_a_6109_);
v___x_6120_ = v_reuseFailAlloc_6121_;
goto v_reusejp_6119_;
}
v_reusejp_6119_:
{
return v___x_6120_;
}
}
}
else
{
lean_object* v_a_6124_; lean_object* v___x_6126_; uint8_t v_isShared_6127_; uint8_t v_isSharedCheck_6131_; 
lean_dec(v_a_6109_);
v_a_6124_ = lean_ctor_get(v___x_6115_, 0);
v_isSharedCheck_6131_ = !lean_is_exclusive(v___x_6115_);
if (v_isSharedCheck_6131_ == 0)
{
v___x_6126_ = v___x_6115_;
v_isShared_6127_ = v_isSharedCheck_6131_;
goto v_resetjp_6125_;
}
else
{
lean_inc(v_a_6124_);
lean_dec(v___x_6115_);
v___x_6126_ = lean_box(0);
v_isShared_6127_ = v_isSharedCheck_6131_;
goto v_resetjp_6125_;
}
v_resetjp_6125_:
{
lean_object* v___x_6129_; 
if (v_isShared_6127_ == 0)
{
v___x_6129_ = v___x_6126_;
goto v_reusejp_6128_;
}
else
{
lean_object* v_reuseFailAlloc_6130_; 
v_reuseFailAlloc_6130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6130_, 0, v_a_6124_);
v___x_6129_ = v_reuseFailAlloc_6130_;
goto v_reusejp_6128_;
}
v_reusejp_6128_:
{
return v___x_6129_;
}
}
}
}
}
}
else
{
lean_object* v_a_6134_; lean_object* v___x_6135_; 
v_a_6134_ = lean_ctor_get(v_r_6108_, 0);
lean_inc(v_a_6134_);
lean_dec_ref_known(v_r_6108_, 1);
v___x_6135_ = l_Lake_Workspace_withBuildLock___redArg___lam__0(v___x_6105_, v___x_6107_, v_a_6097_, v___x_6107_);
lean_dec(v_a_6097_);
if (lean_obj_tag(v___x_6135_) == 0)
{
lean_object* v___x_6137_; uint8_t v_isShared_6138_; uint8_t v_isSharedCheck_6142_; 
v_isSharedCheck_6142_ = !lean_is_exclusive(v___x_6135_);
if (v_isSharedCheck_6142_ == 0)
{
lean_object* v_unused_6143_; 
v_unused_6143_ = lean_ctor_get(v___x_6135_, 0);
lean_dec(v_unused_6143_);
v___x_6137_ = v___x_6135_;
v_isShared_6138_ = v_isSharedCheck_6142_;
goto v_resetjp_6136_;
}
else
{
lean_dec(v___x_6135_);
v___x_6137_ = lean_box(0);
v_isShared_6138_ = v_isSharedCheck_6142_;
goto v_resetjp_6136_;
}
v_resetjp_6136_:
{
lean_object* v___x_6140_; 
if (v_isShared_6138_ == 0)
{
lean_ctor_set_tag(v___x_6137_, 1);
lean_ctor_set(v___x_6137_, 0, v_a_6134_);
v___x_6140_ = v___x_6137_;
goto v_reusejp_6139_;
}
else
{
lean_object* v_reuseFailAlloc_6141_; 
v_reuseFailAlloc_6141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6141_, 0, v_a_6134_);
v___x_6140_ = v_reuseFailAlloc_6141_;
goto v_reusejp_6139_;
}
v_reusejp_6139_:
{
return v___x_6140_;
}
}
}
else
{
lean_object* v_a_6144_; lean_object* v___x_6146_; uint8_t v_isShared_6147_; uint8_t v_isSharedCheck_6151_; 
lean_dec(v_a_6134_);
v_a_6144_ = lean_ctor_get(v___x_6135_, 0);
v_isSharedCheck_6151_ = !lean_is_exclusive(v___x_6135_);
if (v_isSharedCheck_6151_ == 0)
{
v___x_6146_ = v___x_6135_;
v_isShared_6147_ = v_isSharedCheck_6151_;
goto v_resetjp_6145_;
}
else
{
lean_inc(v_a_6144_);
lean_dec(v___x_6135_);
v___x_6146_ = lean_box(0);
v_isShared_6147_ = v_isSharedCheck_6151_;
goto v_resetjp_6145_;
}
v_resetjp_6145_:
{
lean_object* v___x_6149_; 
if (v_isShared_6147_ == 0)
{
v___x_6149_ = v___x_6146_;
goto v_reusejp_6148_;
}
else
{
lean_object* v_reuseFailAlloc_6150_; 
v_reuseFailAlloc_6150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6150_, 0, v_a_6144_);
v___x_6149_ = v_reuseFailAlloc_6150_;
goto v_reusejp_6148_;
}
v_reusejp_6148_:
{
return v___x_6149_;
}
}
}
}
}
else
{
lean_object* v_a_6152_; lean_object* v___x_6154_; uint8_t v_isShared_6155_; uint8_t v_isSharedCheck_6159_; 
lean_dec_ref(v___x_6102_);
lean_dec(v_a_6097_);
lean_dec_ref(v_act_6064_);
v_a_6152_ = lean_ctor_get(v___x_6104_, 0);
v_isSharedCheck_6159_ = !lean_is_exclusive(v___x_6104_);
if (v_isSharedCheck_6159_ == 0)
{
v___x_6154_ = v___x_6104_;
v_isShared_6155_ = v_isSharedCheck_6159_;
goto v_resetjp_6153_;
}
else
{
lean_inc(v_a_6152_);
lean_dec(v___x_6104_);
v___x_6154_ = lean_box(0);
v_isShared_6155_ = v_isSharedCheck_6159_;
goto v_resetjp_6153_;
}
v_resetjp_6153_:
{
lean_object* v___x_6157_; 
if (v_isShared_6155_ == 0)
{
v___x_6157_ = v___x_6154_;
goto v_reusejp_6156_;
}
else
{
lean_object* v_reuseFailAlloc_6158_; 
v_reuseFailAlloc_6158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6158_, 0, v_a_6152_);
v___x_6157_ = v_reuseFailAlloc_6158_;
goto v_reusejp_6156_;
}
v_reusejp_6156_:
{
return v___x_6157_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6198_; 
v_a_6198_ = lean_ctor_get(v___x_6096_, 0);
lean_inc(v_a_6198_);
lean_dec_ref_known(v___x_6096_, 1);
v_a_6077_ = v_a_6198_;
goto v___jp_6076_;
}
}
else
{
lean_object* v_a_6199_; 
v_a_6199_ = lean_ctor_get(v___x_6094_, 0);
lean_inc(v_a_6199_);
lean_dec_ref_known(v___x_6094_, 1);
v_a_6077_ = v_a_6199_;
goto v___jp_6076_;
}
v___jp_6076_:
{
lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; 
v___x_6078_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__1));
v___x_6079_ = lean_string_append(v___x_6078_, v___x_6075_);
lean_dec_ref(v___x_6075_);
v___x_6080_ = ((lean_object*)(l_Lake_Workspace_withBuildLock___redArg___closed__2));
v___x_6081_ = lean_string_append(v___x_6079_, v___x_6080_);
v___x_6082_ = lean_io_error_to_string(v_a_6077_);
v___x_6083_ = lean_string_append(v___x_6081_, v___x_6082_);
lean_dec_ref(v___x_6082_);
v___x_6084_ = l_IO_eprintln___at___00__private_Lake_Build_Run_0__Lake_mkDecisionSink_x3f_spec__0(v___x_6083_);
if (lean_obj_tag(v___x_6084_) == 0)
{
lean_object* v___x_6085_; 
lean_dec_ref_known(v___x_6084_, 1);
v___x_6085_ = lean_apply_1(v_act_6064_, lean_box(0));
return v___x_6085_;
}
else
{
lean_object* v_a_6086_; lean_object* v___x_6088_; uint8_t v_isShared_6089_; uint8_t v_isSharedCheck_6093_; 
lean_dec_ref(v_act_6064_);
v_a_6086_ = lean_ctor_get(v___x_6084_, 0);
v_isSharedCheck_6093_ = !lean_is_exclusive(v___x_6084_);
if (v_isSharedCheck_6093_ == 0)
{
v___x_6088_ = v___x_6084_;
v_isShared_6089_ = v_isSharedCheck_6093_;
goto v_resetjp_6087_;
}
else
{
lean_inc(v_a_6086_);
lean_dec(v___x_6084_);
v___x_6088_ = lean_box(0);
v_isShared_6089_ = v_isSharedCheck_6093_;
goto v_resetjp_6087_;
}
v_resetjp_6087_:
{
lean_object* v___x_6091_; 
if (v_isShared_6089_ == 0)
{
v___x_6091_ = v___x_6088_;
goto v_reusejp_6090_;
}
else
{
lean_object* v_reuseFailAlloc_6092_; 
v_reuseFailAlloc_6092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6092_, 0, v_a_6086_);
v___x_6091_ = v_reuseFailAlloc_6092_;
goto v_reusejp_6090_;
}
v_reusejp_6090_:
{
return v___x_6091_;
}
}
}
}
}
else
{
lean_object* v___x_6200_; 
v___x_6200_ = lean_apply_1(v_act_6064_, lean_box(0));
return v___x_6200_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___redArg___boxed(lean_object* v_ws_6201_, lean_object* v_act_6202_, lean_object* v_a_6203_){
_start:
{
lean_object* v_res_6204_; 
v_res_6204_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6201_, v_act_6202_);
lean_dec_ref(v_ws_6201_);
return v_res_6204_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock(lean_object* v_00_u03b1_6205_, lean_object* v_ws_6206_, lean_object* v_act_6207_){
_start:
{
lean_object* v___x_6209_; 
v___x_6209_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6206_, v_act_6207_);
return v___x_6209_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_withBuildLock___boxed(lean_object* v_00_u03b1_6210_, lean_object* v_ws_6211_, lean_object* v_act_6212_, lean_object* v_a_6213_){
_start:
{
lean_object* v_res_6214_; 
v_res_6214_ = l_Lake_Workspace_withBuildLock(v_00_u03b1_6210_, v_ws_6211_, v_act_6212_);
lean_dec_ref(v_ws_6211_);
return v_res_6214_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0(lean_object* v___y_6215_){
_start:
{
lean_object* v___x_6217_; 
v___x_6217_ = lean_st_ref_get(v___y_6215_);
return v___x_6217_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___lam__0___boxed(lean_object* v___y_6218_, lean_object* v___y_6219_){
_start:
{
lean_object* v_res_6220_; 
v_res_6220_ = l___private_Lake_Build_Run_0__Lake_discardPass___lam__0(v___y_6218_);
lean_dec(v___y_6218_);
return v_res_6220_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(lean_object* v_a_6221_, lean_object* v_as_6222_, size_t v_i_6223_, size_t v_stop_6224_){
_start:
{
uint8_t v___x_6225_; 
v___x_6225_ = lean_usize_dec_eq(v_i_6223_, v_stop_6224_);
if (v___x_6225_ == 0)
{
lean_object* v___x_6226_; uint8_t v___x_6227_; 
v___x_6226_ = lean_array_uget_borrowed(v_as_6222_, v_i_6223_);
v___x_6227_ = lean_string_dec_eq(v_a_6221_, v___x_6226_);
if (v___x_6227_ == 0)
{
size_t v___x_6228_; size_t v___x_6229_; 
v___x_6228_ = ((size_t)1ULL);
v___x_6229_ = lean_usize_add(v_i_6223_, v___x_6228_);
v_i_6223_ = v___x_6229_;
goto _start;
}
else
{
return v___x_6227_;
}
}
else
{
uint8_t v___x_6231_; 
v___x_6231_ = 0;
return v___x_6231_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0___boxed(lean_object* v_a_6232_, lean_object* v_as_6233_, lean_object* v_i_6234_, lean_object* v_stop_6235_){
_start:
{
size_t v_i_boxed_6236_; size_t v_stop_boxed_6237_; uint8_t v_res_6238_; lean_object* v_r_6239_; 
v_i_boxed_6236_ = lean_unbox_usize(v_i_6234_);
lean_dec(v_i_6234_);
v_stop_boxed_6237_ = lean_unbox_usize(v_stop_6235_);
lean_dec(v_stop_6235_);
v_res_6238_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(v_a_6232_, v_as_6233_, v_i_boxed_6236_, v_stop_boxed_6237_);
lean_dec_ref(v_as_6233_);
lean_dec_ref(v_a_6232_);
v_r_6239_ = lean_box(v_res_6238_);
return v_r_6239_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(lean_object* v_as_6240_, lean_object* v_a_6241_){
_start:
{
lean_object* v___x_6242_; lean_object* v___x_6243_; uint8_t v___x_6244_; 
v___x_6242_ = lean_unsigned_to_nat(0u);
v___x_6243_ = lean_array_get_size(v_as_6240_);
v___x_6244_ = lean_nat_dec_lt(v___x_6242_, v___x_6243_);
if (v___x_6244_ == 0)
{
return v___x_6244_;
}
else
{
size_t v___x_6245_; size_t v___x_6246_; uint8_t v___x_6247_; 
v___x_6245_ = ((size_t)0ULL);
v___x_6246_ = lean_usize_of_nat(v___x_6243_);
v___x_6247_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0_spec__0(v_a_6241_, v_as_6240_, v___x_6245_, v___x_6246_);
return v___x_6247_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0___boxed(lean_object* v_as_6248_, lean_object* v_a_6249_){
_start:
{
uint8_t v_res_6250_; lean_object* v_r_6251_; 
v_res_6250_ = l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(v_as_6248_, v_a_6249_);
lean_dec_ref(v_a_6249_);
lean_dec_ref(v_as_6248_);
v_r_6251_ = lean_box(v_res_6250_);
return v_r_6251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(lean_object* v_as_6252_, size_t v_i_6253_, size_t v_stop_6254_, lean_object* v_b_6255_){
_start:
{
lean_object* v___y_6257_; uint8_t v___x_6261_; 
v___x_6261_ = lean_usize_dec_eq(v_i_6253_, v_stop_6254_);
if (v___x_6261_ == 0)
{
lean_object* v___x_6262_; lean_object* v_why_6263_; uint8_t v___x_6264_; 
v___x_6262_ = lean_array_uget_borrowed(v_as_6252_, v_i_6253_);
v_why_6263_ = lean_ctor_get(v___x_6262_, 2);
v___x_6264_ = l_Array_contains___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__0(v_b_6255_, v_why_6263_);
if (v___x_6264_ == 0)
{
lean_object* v___x_6265_; 
lean_inc_ref(v_why_6263_);
v___x_6265_ = lean_array_push(v_b_6255_, v_why_6263_);
v___y_6257_ = v___x_6265_;
goto v___jp_6256_;
}
else
{
v___y_6257_ = v_b_6255_;
goto v___jp_6256_;
}
}
else
{
return v_b_6255_;
}
v___jp_6256_:
{
size_t v___x_6258_; size_t v___x_6259_; 
v___x_6258_ = ((size_t)1ULL);
v___x_6259_ = lean_usize_add(v_i_6253_, v___x_6258_);
v_i_6253_ = v___x_6259_;
v_b_6255_ = v___y_6257_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3___boxed(lean_object* v_as_6266_, lean_object* v_i_6267_, lean_object* v_stop_6268_, lean_object* v_b_6269_){
_start:
{
size_t v_i_boxed_6270_; size_t v_stop_boxed_6271_; lean_object* v_res_6272_; 
v_i_boxed_6270_ = lean_unbox_usize(v_i_6267_);
lean_dec(v_i_6267_);
v_stop_boxed_6271_ = lean_unbox_usize(v_stop_6268_);
lean_dec(v_stop_6268_);
v_res_6272_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(v_as_6266_, v_i_boxed_6270_, v_stop_boxed_6271_, v_b_6269_);
lean_dec_ref(v_as_6266_);
return v_res_6272_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(lean_object* v_bctx_6274_, lean_object* v___x_6275_, uint8_t v___x_6276_, uint8_t v___x_6277_, lean_object* v_as_6278_, size_t v_sz_6279_, size_t v_i_6280_, lean_object* v_b_6281_){
_start:
{
lean_object* v_a_6284_; uint8_t v___x_6288_; 
v___x_6288_ = lean_usize_dec_lt(v_i_6280_, v_sz_6279_);
if (v___x_6288_ == 0)
{
lean_object* v___x_6289_; 
lean_dec_ref(v___x_6275_);
lean_dec_ref(v_bctx_6274_);
v___x_6289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6289_, 0, v_b_6281_);
return v___x_6289_;
}
else
{
lean_object* v_usage_6290_; lean_object* v_store_6291_; lean_object* v___x_6292_; lean_object* v_a_6293_; lean_object* v___x_6294_; 
v_usage_6290_ = lean_ctor_get(v_bctx_6274_, 18);
v_store_6291_ = lean_ctor_get(v_usage_6290_, 0);
v___x_6292_ = lean_box(0);
v_a_6293_ = lean_array_uget_borrowed(v_as_6278_, v_i_6280_);
lean_inc_ref(v_store_6291_);
lean_inc(v_a_6293_);
v___x_6294_ = l_Lake_HeldRefusal_retire(v_a_6293_, v_store_6291_);
if (lean_obj_tag(v___x_6294_) == 1)
{
lean_object* v_val_6295_; lean_object* v_module_6296_; lean_object* v___x_6297_; lean_object* v___x_6298_; lean_object* v___x_6299_; lean_object* v___x_6300_; lean_object* v___x_6301_; uint8_t v___x_6302_; lean_object* v___x_6303_; lean_object* v___x_6304_; 
v_val_6295_ = lean_ctor_get(v___x_6294_, 0);
lean_inc(v_val_6295_);
lean_dec_ref_known(v___x_6294_, 1);
v_module_6296_ = lean_ctor_get(v_a_6293_, 0);
lean_inc(v_module_6296_);
v___x_6297_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_6296_, v___x_6288_);
v___x_6298_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___closed__0));
v___x_6299_ = lean_string_append(v___x_6297_, v___x_6298_);
v___x_6300_ = lean_io_error_to_string(v_val_6295_);
v___x_6301_ = lean_string_append(v___x_6299_, v___x_6300_);
lean_dec_ref(v___x_6300_);
v___x_6302_ = 2;
v___x_6303_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6303_, 0, v___x_6301_);
lean_ctor_set_uint8(v___x_6303_, sizeof(void*)*1, v___x_6302_);
lean_inc_ref(v___x_6275_);
v___x_6304_ = l_Lake_logToStream(v___x_6303_, v___x_6275_, v___x_6276_, v___x_6277_);
lean_dec_ref_known(v___x_6303_, 1);
v_a_6284_ = v___x_6292_;
goto v___jp_6283_;
}
else
{
lean_dec(v___x_6294_);
v_a_6284_ = v___x_6292_;
goto v___jp_6283_;
}
}
v___jp_6283_:
{
size_t v___x_6285_; size_t v___x_6286_; 
v___x_6285_ = ((size_t)1ULL);
v___x_6286_ = lean_usize_add(v_i_6280_, v___x_6285_);
v_i_6280_ = v___x_6286_;
v_b_6281_ = v_a_6284_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1___boxed(lean_object* v_bctx_6305_, lean_object* v___x_6306_, lean_object* v___x_6307_, lean_object* v___x_6308_, lean_object* v_as_6309_, lean_object* v_sz_6310_, lean_object* v_i_6311_, lean_object* v_b_6312_, lean_object* v___y_6313_){
_start:
{
uint8_t v___x_2316__boxed_6314_; uint8_t v___x_2317__boxed_6315_; size_t v_sz_boxed_6316_; size_t v_i_boxed_6317_; lean_object* v_res_6318_; 
v___x_2316__boxed_6314_ = lean_unbox(v___x_6307_);
v___x_2317__boxed_6315_ = lean_unbox(v___x_6308_);
v_sz_boxed_6316_ = lean_unbox_usize(v_sz_6310_);
lean_dec(v_sz_6310_);
v_i_boxed_6317_ = lean_unbox_usize(v_i_6311_);
lean_dec(v_i_6311_);
v_res_6318_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(v_bctx_6305_, v___x_6306_, v___x_2316__boxed_6314_, v___x_2317__boxed_6315_, v_as_6309_, v_sz_boxed_6316_, v_i_boxed_6317_, v_b_6312_);
lean_dec_ref(v_as_6309_);
return v_res_6318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(size_t v_sz_6319_, size_t v_i_6320_, lean_object* v_bs_6321_){
_start:
{
uint8_t v___x_6322_; 
v___x_6322_ = lean_usize_dec_lt(v_i_6320_, v_sz_6319_);
if (v___x_6322_ == 0)
{
return v_bs_6321_;
}
else
{
lean_object* v_v_6323_; lean_object* v_module_6324_; lean_object* v___x_6325_; lean_object* v_bs_x27_6326_; lean_object* v___x_6327_; size_t v___x_6328_; size_t v___x_6329_; lean_object* v___x_6330_; 
v_v_6323_ = lean_array_uget_borrowed(v_bs_6321_, v_i_6320_);
v_module_6324_ = lean_ctor_get(v_v_6323_, 0);
lean_inc(v_module_6324_);
v___x_6325_ = lean_unsigned_to_nat(0u);
v_bs_x27_6326_ = lean_array_uset(v_bs_6321_, v_i_6320_, v___x_6325_);
v___x_6327_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_6324_, v___x_6322_);
v___x_6328_ = ((size_t)1ULL);
v___x_6329_ = lean_usize_add(v_i_6320_, v___x_6328_);
v___x_6330_ = lean_array_uset(v_bs_x27_6326_, v_i_6320_, v___x_6327_);
v_i_6320_ = v___x_6329_;
v_bs_6321_ = v___x_6330_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2___boxed(lean_object* v_sz_6332_, lean_object* v_i_6333_, lean_object* v_bs_6334_){
_start:
{
size_t v_sz_boxed_6335_; size_t v_i_boxed_6336_; lean_object* v_res_6337_; 
v_sz_boxed_6335_ = lean_unbox_usize(v_sz_6332_);
lean_dec(v_sz_6332_);
v_i_boxed_6336_ = lean_unbox_usize(v_i_6333_);
lean_dec(v_i_6333_);
v_res_6337_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(v_sz_boxed_6335_, v_i_boxed_6336_, v_bs_6334_);
return v_res_6337_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass(lean_object* v_bctx_6340_, lean_object* v_mctx_6341_, lean_object* v_refused_6342_){
_start:
{
lean_object* v_remoteStats_6344_; lean_object* v_deferredModuleLines_6345_; lean_object* v_presence_6346_; lean_object* v_out_6347_; uint8_t v_outLv_6348_; uint8_t v_useAnsi_6349_; lean_object* v___f_6350_; lean_object* v___x_6351_; lean_object* v___x_6352_; lean_object* v___f_6353_; uint8_t v___x_6354_; lean_object* v___x_6355_; lean_object* v___x_6356_; size_t v_sz_6357_; size_t v___x_6358_; lean_object* v___x_6359_; 
v_remoteStats_6344_ = lean_ctor_get(v_bctx_6340_, 7);
lean_inc(v_remoteStats_6344_);
v_deferredModuleLines_6345_ = lean_ctor_get(v_bctx_6340_, 10);
v_presence_6346_ = lean_ctor_get(v_bctx_6340_, 11);
lean_inc_ref(v_presence_6346_);
v_out_6347_ = lean_ctor_get(v_mctx_6341_, 1);
lean_inc_ref_n(v_out_6347_, 3);
v_outLv_6348_ = lean_ctor_get_uint8(v_mctx_6341_, sizeof(void*)*5);
v_useAnsi_6349_ = lean_ctor_get_uint8(v_mctx_6341_, sizeof(void*)*5 + 4);
lean_dec_ref(v_mctx_6341_);
v___f_6350_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_discardPass___closed__0));
v___x_6351_ = lean_box(v_outLv_6348_);
v___x_6352_ = lean_box(v_useAnsi_6349_);
v___f_6353_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6353_, 0, v_out_6347_);
lean_closure_set(v___f_6353_, 1, v___x_6351_);
lean_closure_set(v___f_6353_, 2, v___x_6352_);
lean_inc_ref(v_deferredModuleLines_6345_);
v___x_6354_ = l_Lake_flushModuleLines(v_deferredModuleLines_6345_, v___f_6353_);
v___x_6355_ = l_Lake_Internal_runningBuildId();
v___x_6356_ = lean_box(0);
v_sz_6357_ = lean_array_size(v_refused_6342_);
v___x_6358_ = ((size_t)0ULL);
lean_inc_ref(v_bctx_6340_);
v___x_6359_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__1(v_bctx_6340_, v_out_6347_, v_outLv_6348_, v_useAnsi_6349_, v_refused_6342_, v_sz_6357_, v___x_6358_, v___x_6356_);
if (lean_obj_tag(v___x_6359_) == 0)
{
lean_object* v___x_6361_; uint8_t v_isShared_6362_; uint8_t v_isSharedCheck_6416_; 
v_isSharedCheck_6416_ = !lean_is_exclusive(v___x_6359_);
if (v_isSharedCheck_6416_ == 0)
{
lean_object* v_unused_6417_; 
v_unused_6417_ = lean_ctor_get(v___x_6359_, 0);
lean_dec(v_unused_6417_);
v___x_6361_ = v___x_6359_;
v_isShared_6362_ = v_isSharedCheck_6416_;
goto v_resetjp_6360_;
}
else
{
lean_dec(v___x_6359_);
v___x_6361_ = lean_box(0);
v_isShared_6362_ = v_isSharedCheck_6416_;
goto v_resetjp_6360_;
}
v_resetjp_6360_:
{
lean_object* v___x_6363_; lean_object* v___x_6364_; lean_object* v___x_6365_; lean_object* v___x_6366_; lean_object* v___x_6367_; lean_object* v___x_6368_; lean_object* v___y_6370_; lean_object* v___x_6411_; lean_object* v___x_6412_; uint8_t v___x_6413_; 
lean_inc_ref(v_presence_6346_);
v___x_6363_ = l_Lake_closeHeldQueue(v_presence_6346_);
v___x_6364_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__0_spec__0___closed__0));
lean_inc_ref(v_refused_6342_);
v___x_6365_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__2(v_sz_6357_, v___x_6358_, v_refused_6342_);
v___x_6366_ = lean_array_to_list(v___x_6365_);
v___x_6367_ = l_String_intercalate(v___x_6364_, v___x_6366_);
v___x_6368_ = lean_unsigned_to_nat(0u);
v___x_6411_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_6412_ = lean_array_get_size(v_refused_6342_);
v___x_6413_ = lean_nat_dec_lt(v___x_6368_, v___x_6412_);
if (v___x_6413_ == 0)
{
lean_dec_ref(v_refused_6342_);
v___y_6370_ = v___x_6411_;
goto v___jp_6369_;
}
else
{
size_t v___x_6414_; lean_object* v___x_6415_; 
v___x_6414_ = lean_usize_of_nat(v___x_6412_);
v___x_6415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_discardPass_spec__3(v_refused_6342_, v___x_6358_, v___x_6414_, v___x_6411_);
lean_dec_ref(v_refused_6342_);
v___y_6370_ = v___x_6415_;
goto v___jp_6369_;
}
v___jp_6369_:
{
lean_object* v___x_6371_; lean_object* v___x_6372_; lean_object* v___x_6373_; lean_object* v___x_6374_; lean_object* v___x_6375_; lean_object* v___x_6376_; lean_object* v___x_6377_; lean_object* v___x_6378_; lean_object* v___x_6379_; uint8_t v___x_6380_; lean_object* v___x_6381_; lean_object* v___x_6382_; lean_object* v___x_6383_; lean_object* v___x_6384_; lean_object* v_cached_6385_; lean_object* v_executed_6386_; lean_object* v_localBuilt_6387_; lean_object* v_promoted_6388_; lean_object* v_otherCached_6389_; lean_object* v_otherExecuted_6390_; lean_object* v_otherLocal_6391_; lean_object* v_hashCached_6392_; lean_object* v_hashExecuted_6393_; lean_object* v_retried_6394_; lean_object* v___x_6396_; uint8_t v_isShared_6397_; uint8_t v_isSharedCheck_6407_; 
v___x_6371_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_settleBuild___closed__14));
v___x_6372_ = lean_array_to_list(v___y_6370_);
v___x_6373_ = l_String_intercalate(v___x_6371_, v___x_6372_);
v___x_6374_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_discardPass___closed__1));
v___x_6375_ = lean_string_append(v___x_6373_, v___x_6374_);
v___x_6376_ = lean_string_append(v___x_6375_, v___x_6367_);
lean_dec_ref(v___x_6367_);
lean_inc_ref(v___x_6376_);
v___x_6377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6377_, 0, v___x_6376_);
lean_inc_ref(v_out_6347_);
v___x_6378_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_6347_, v_outLv_6348_, v_useAnsi_6349_, v_bctx_6340_, v___x_6377_);
lean_dec(v___x_6378_);
v___x_6379_ = l_Lake_writeStamps();
v___x_6380_ = 2;
v___x_6381_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6381_, 0, v___x_6376_);
lean_ctor_set_uint8(v___x_6381_, sizeof(void*)*1, v___x_6380_);
v___x_6382_ = l_Lake_logToStream(v___x_6381_, v_out_6347_, v_outLv_6348_, v_useAnsi_6349_);
lean_dec_ref_known(v___x_6381_, 1);
v___x_6383_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_presence_6346_, v___f_6350_);
v___x_6384_ = lean_st_ref_get(v_remoteStats_6344_);
lean_dec(v_remoteStats_6344_);
v_cached_6385_ = lean_ctor_get(v___x_6384_, 1);
v_executed_6386_ = lean_ctor_get(v___x_6384_, 2);
v_localBuilt_6387_ = lean_ctor_get(v___x_6384_, 3);
v_promoted_6388_ = lean_ctor_get(v___x_6384_, 5);
v_otherCached_6389_ = lean_ctor_get(v___x_6384_, 6);
v_otherExecuted_6390_ = lean_ctor_get(v___x_6384_, 7);
v_otherLocal_6391_ = lean_ctor_get(v___x_6384_, 8);
v_hashCached_6392_ = lean_ctor_get(v___x_6384_, 9);
v_hashExecuted_6393_ = lean_ctor_get(v___x_6384_, 10);
v_retried_6394_ = lean_ctor_get(v___x_6384_, 12);
v_isSharedCheck_6407_ = !lean_is_exclusive(v___x_6384_);
if (v_isSharedCheck_6407_ == 0)
{
lean_object* v_unused_6408_; lean_object* v_unused_6409_; lean_object* v_unused_6410_; 
v_unused_6408_ = lean_ctor_get(v___x_6384_, 11);
lean_dec(v_unused_6408_);
v_unused_6409_ = lean_ctor_get(v___x_6384_, 4);
lean_dec(v_unused_6409_);
v_unused_6410_ = lean_ctor_get(v___x_6384_, 0);
lean_dec(v_unused_6410_);
v___x_6396_ = v___x_6384_;
v_isShared_6397_ = v_isSharedCheck_6407_;
goto v_resetjp_6395_;
}
else
{
lean_inc(v_retried_6394_);
lean_inc(v_hashExecuted_6393_);
lean_inc(v_hashCached_6392_);
lean_inc(v_otherLocal_6391_);
lean_inc(v_otherExecuted_6390_);
lean_inc(v_otherCached_6389_);
lean_inc(v_promoted_6388_);
lean_inc(v_localBuilt_6387_);
lean_inc(v_executed_6386_);
lean_inc(v_cached_6385_);
lean_dec(v___x_6384_);
v___x_6396_ = lean_box(0);
v_isShared_6397_ = v_isSharedCheck_6407_;
goto v_resetjp_6395_;
}
v_resetjp_6395_:
{
lean_object* v___x_6398_; lean_object* v___x_6399_; lean_object* v___x_6401_; 
v___x_6398_ = l_Lake_HeldQueue_next(v___x_6383_, v___x_6355_);
v___x_6399_ = lean_box(0);
if (v_isShared_6397_ == 0)
{
lean_ctor_set(v___x_6396_, 11, v___x_6368_);
lean_ctor_set(v___x_6396_, 4, v___x_6368_);
lean_ctor_set(v___x_6396_, 0, v___x_6399_);
v___x_6401_ = v___x_6396_;
goto v_reusejp_6400_;
}
else
{
lean_object* v_reuseFailAlloc_6406_; 
v_reuseFailAlloc_6406_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_6406_, 0, v___x_6399_);
lean_ctor_set(v_reuseFailAlloc_6406_, 1, v_cached_6385_);
lean_ctor_set(v_reuseFailAlloc_6406_, 2, v_executed_6386_);
lean_ctor_set(v_reuseFailAlloc_6406_, 3, v_localBuilt_6387_);
lean_ctor_set(v_reuseFailAlloc_6406_, 4, v___x_6368_);
lean_ctor_set(v_reuseFailAlloc_6406_, 5, v_promoted_6388_);
lean_ctor_set(v_reuseFailAlloc_6406_, 6, v_otherCached_6389_);
lean_ctor_set(v_reuseFailAlloc_6406_, 7, v_otherExecuted_6390_);
lean_ctor_set(v_reuseFailAlloc_6406_, 8, v_otherLocal_6391_);
lean_ctor_set(v_reuseFailAlloc_6406_, 9, v_hashCached_6392_);
lean_ctor_set(v_reuseFailAlloc_6406_, 10, v_hashExecuted_6393_);
lean_ctor_set(v_reuseFailAlloc_6406_, 11, v___x_6368_);
lean_ctor_set(v_reuseFailAlloc_6406_, 12, v_retried_6394_);
v___x_6401_ = v_reuseFailAlloc_6406_;
goto v_reusejp_6400_;
}
v_reusejp_6400_:
{
lean_object* v___x_6402_; lean_object* v___x_6404_; 
v___x_6402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6402_, 0, v___x_6398_);
lean_ctor_set(v___x_6402_, 1, v___x_6401_);
if (v_isShared_6362_ == 0)
{
lean_ctor_set(v___x_6361_, 0, v___x_6402_);
v___x_6404_ = v___x_6361_;
goto v_reusejp_6403_;
}
else
{
lean_object* v_reuseFailAlloc_6405_; 
v_reuseFailAlloc_6405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6405_, 0, v___x_6402_);
v___x_6404_ = v_reuseFailAlloc_6405_;
goto v_reusejp_6403_;
}
v_reusejp_6403_:
{
return v___x_6404_;
}
}
}
}
}
}
else
{
lean_object* v_a_6418_; lean_object* v___x_6420_; uint8_t v_isShared_6421_; uint8_t v_isSharedCheck_6425_; 
lean_dec(v___x_6355_);
lean_dec_ref(v_out_6347_);
lean_dec_ref(v_presence_6346_);
lean_dec(v_remoteStats_6344_);
lean_dec_ref(v_refused_6342_);
lean_dec_ref(v_bctx_6340_);
v_a_6418_ = lean_ctor_get(v___x_6359_, 0);
v_isSharedCheck_6425_ = !lean_is_exclusive(v___x_6359_);
if (v_isSharedCheck_6425_ == 0)
{
v___x_6420_ = v___x_6359_;
v_isShared_6421_ = v_isSharedCheck_6425_;
goto v_resetjp_6419_;
}
else
{
lean_inc(v_a_6418_);
lean_dec(v___x_6359_);
v___x_6420_ = lean_box(0);
v_isShared_6421_ = v_isSharedCheck_6425_;
goto v_resetjp_6419_;
}
v_resetjp_6419_:
{
lean_object* v___x_6423_; 
if (v_isShared_6421_ == 0)
{
v___x_6423_ = v___x_6420_;
goto v_reusejp_6422_;
}
else
{
lean_object* v_reuseFailAlloc_6424_; 
v_reuseFailAlloc_6424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6424_, 0, v_a_6418_);
v___x_6423_ = v_reuseFailAlloc_6424_;
goto v_reusejp_6422_;
}
v_reusejp_6422_:
{
return v___x_6423_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_discardPass___boxed(lean_object* v_bctx_6426_, lean_object* v_mctx_6427_, lean_object* v_refused_6428_, lean_object* v_a_6429_){
_start:
{
lean_object* v_res_6430_; 
v_res_6430_ = l___private_Lake_Build_Run_0__Lake_discardPass(v_bctx_6426_, v_mctx_6427_, v_refused_6428_);
return v_res_6430_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2(lean_object* v_bctx_6431_, lean_object* v___f_6432_, lean_object* v___y_6433_){
_start:
{
lean_object* v___x_6439_; 
v___x_6439_ = lean_st_ref_get(v___y_6433_);
if (lean_obj_tag(v___x_6439_) == 0)
{
lean_object* v___x_6440_; lean_object* v___x_6441_; 
v___x_6440_ = l___private_Lake_Build_Run_0__Lake_checkToolchain(v_bctx_6431_, v___f_6432_);
v___x_6441_ = lean_st_ref_swap(v___y_6433_, v___x_6440_);
lean_dec(v___x_6441_);
goto v___jp_6435_;
}
else
{
lean_dec_ref_known(v___x_6439_, 1);
lean_dec_ref(v___f_6432_);
lean_dec_ref(v_bctx_6431_);
goto v___jp_6435_;
}
v___jp_6435_:
{
lean_object* v___x_6436_; 
v___x_6436_ = lean_st_ref_get(v___y_6433_);
if (lean_obj_tag(v___x_6436_) == 0)
{
uint8_t v___x_6437_; 
v___x_6437_ = 0;
return v___x_6437_;
}
else
{
uint8_t v___x_6438_; 
lean_dec_ref_known(v___x_6436_, 1);
v___x_6438_ = 1;
return v___x_6438_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2___boxed(lean_object* v_bctx_6442_, lean_object* v___f_6443_, lean_object* v___y_6444_, lean_object* v___y_6445_){
_start:
{
uint8_t v_res_6446_; lean_object* v_r_6447_; 
v_res_6446_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2(v_bctx_6442_, v___f_6443_, v___y_6444_);
lean_dec(v___y_6444_);
v_r_6447_ = lean_box(v_res_6446_);
return v_r_6447_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(lean_object* v_bctx_6448_){
_start:
{
lean_object* v_usage_6450_; lean_object* v_checkFailed_6451_; lean_object* v_checkpointWarnings_6452_; lean_object* v___f_6453_; lean_object* v___f_6454_; lean_object* v___x_6455_; uint8_t v___x_6456_; 
v_usage_6450_ = lean_ctor_get(v_bctx_6448_, 18);
v_checkFailed_6451_ = lean_ctor_get(v_usage_6450_, 10);
lean_inc_ref(v_checkFailed_6451_);
v_checkpointWarnings_6452_ = lean_ctor_get(v_usage_6450_, 12);
lean_inc_ref(v_checkpointWarnings_6452_);
v___f_6453_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_startCheckpoints___lam__1___boxed), 3, 1);
lean_closure_set(v___f_6453_, 0, v_checkpointWarnings_6452_);
v___f_6454_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___lam__2___boxed), 4, 2);
lean_closure_set(v___f_6454_, 0, v_bctx_6448_);
lean_closure_set(v___f_6454_, 1, v___f_6453_);
v___x_6455_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_MonitorWake_signal_spec__0___redArg(v_checkFailed_6451_, v___f_6454_);
v___x_6456_ = lean_unbox(v___x_6455_);
lean_dec(v___x_6455_);
return v___x_6456_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed___boxed(lean_object* v_bctx_6457_, lean_object* v_a_6458_){
_start:
{
uint8_t v_res_6459_; lean_object* v_r_6460_; 
v_res_6459_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(v_bctx_6457_);
v_r_6460_ = lean_box(v_res_6459_);
return v_r_6460_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(lean_object* v_cfg_6461_, lean_object* v_ws_6462_, lean_object* v_plants_6463_, lean_object* v_start_6464_, lean_object* v_monitor_6465_, lean_object* v_presence_6466_, lean_object* v_stats_6467_, lean_object* v_first_x3f_6468_){
_start:
{
lean_object* v___x_6470_; lean_object* v___x_6471_; lean_object* v___x_6472_; lean_object* v___x_6473_; lean_object* v___x_6474_; lean_object* v_out_6475_; uint8_t v_outLv_6476_; uint8_t v_useAnsi_6477_; lean_object* v_packages_6478_; lean_object* v___x_6479_; lean_object* v___x_6480_; lean_object* v_dir_6481_; lean_object* v___x_6482_; lean_object* v___x_6483_; lean_object* v___f_6484_; lean_object* v___x_6485_; lean_object* v___x_6486_; lean_object* v___x_6487_; lean_object* v___x_6488_; lean_object* v___x_6489_; 
v___x_6470_ = lean_box(0);
v___x_6471_ = lean_st_mk_ref(v___x_6470_);
v___x_6472_ = l_IO_CancelToken_new();
v___x_6473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6473_, 0, v___x_6472_);
lean_inc_ref(v___x_6473_);
lean_inc(v___x_6471_);
v___x_6474_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_6461_, v___x_6471_, v___x_6473_);
v_out_6475_ = lean_ctor_get(v___x_6474_, 1);
v_outLv_6476_ = lean_ctor_get_uint8(v___x_6474_, sizeof(void*)*5);
v_useAnsi_6477_ = lean_ctor_get_uint8(v___x_6474_, sizeof(void*)*5 + 4);
v_packages_6478_ = lean_ctor_get(v_ws_6462_, 4);
v___x_6479_ = lean_unsigned_to_nat(0u);
v___x_6480_ = lean_array_fget_borrowed(v_packages_6478_, v___x_6479_);
v_dir_6481_ = lean_ctor_get(v___x_6480_, 4);
v___x_6482_ = lean_box(v_outLv_6476_);
v___x_6483_ = lean_box(v_useAnsi_6477_);
lean_inc_ref(v_out_6475_);
v___f_6484_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6484_, 0, v_out_6475_);
lean_closure_set(v___f_6484_, 1, v___x_6482_);
lean_closure_set(v___f_6484_, 2, v___x_6483_);
v___x_6485_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_6481_);
v___x_6486_ = l_Lake_joinRelative(v_dir_6481_, v___x_6485_);
v___x_6487_ = l_Lake_moduleTimesFileName;
v___x_6488_ = l_Lake_joinRelative(v___x_6486_, v___x_6487_);
v___x_6489_ = l_Lake_ModuleTimes_load(v___f_6484_, v___x_6488_);
if (lean_obj_tag(v___x_6489_) == 0)
{
lean_object* v_a_6490_; lean_object* v___x_6492_; uint8_t v_isShared_6493_; uint8_t v_isSharedCheck_6503_; 
v_a_6490_ = lean_ctor_get(v___x_6489_, 0);
v_isSharedCheck_6503_ = !lean_is_exclusive(v___x_6489_);
if (v_isSharedCheck_6503_ == 0)
{
v___x_6492_ = v___x_6489_;
v_isShared_6493_ = v_isSharedCheck_6503_;
goto v_resetjp_6491_;
}
else
{
lean_inc(v_a_6490_);
lean_dec(v___x_6489_);
v___x_6492_ = lean_box(0);
v_isShared_6493_ = v_isSharedCheck_6503_;
goto v_resetjp_6491_;
}
v_resetjp_6491_:
{
lean_object* v___x_6494_; lean_object* v___x_6495_; lean_object* v___x_6496_; lean_object* v___x_6497_; lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6501_; 
v___x_6494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6494_, 0, v_a_6490_);
v___x_6495_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_6462_, v_plants_6463_, v_cfg_6461_, v___x_6471_, v___x_6473_, v___x_6494_, v_presence_6466_, v_stats_6467_, v_first_x3f_6468_);
lean_inc_ref(v___x_6495_);
v___x_6496_ = lean_apply_2(v_start_6464_, v___x_6495_, lean_box(0));
lean_inc_ref(v___x_6474_);
v___x_6497_ = lean_apply_3(v_monitor_6465_, v___x_6474_, v___x_6496_, lean_box(0));
v___x_6498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6498_, 0, v___x_6474_);
lean_ctor_set(v___x_6498_, 1, v___x_6497_);
v___x_6499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6499_, 0, v___x_6495_);
lean_ctor_set(v___x_6499_, 1, v___x_6498_);
if (v_isShared_6493_ == 0)
{
lean_ctor_set(v___x_6492_, 0, v___x_6499_);
v___x_6501_ = v___x_6492_;
goto v_reusejp_6500_;
}
else
{
lean_object* v_reuseFailAlloc_6502_; 
v_reuseFailAlloc_6502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6502_, 0, v___x_6499_);
v___x_6501_ = v_reuseFailAlloc_6502_;
goto v_reusejp_6500_;
}
v_reusejp_6500_:
{
return v___x_6501_;
}
}
}
else
{
lean_object* v_a_6504_; lean_object* v___x_6506_; uint8_t v_isShared_6507_; uint8_t v_isSharedCheck_6511_; 
lean_dec_ref(v___x_6474_);
lean_dec_ref_known(v___x_6473_, 1);
lean_dec(v___x_6471_);
lean_dec(v_first_x3f_6468_);
lean_dec_ref(v_stats_6467_);
lean_dec_ref(v_presence_6466_);
lean_dec_ref(v_monitor_6465_);
lean_dec_ref(v_start_6464_);
lean_dec_ref(v_plants_6463_);
lean_dec_ref(v_ws_6462_);
lean_dec_ref(v_cfg_6461_);
v_a_6504_ = lean_ctor_get(v___x_6489_, 0);
v_isSharedCheck_6511_ = !lean_is_exclusive(v___x_6489_);
if (v_isSharedCheck_6511_ == 0)
{
v___x_6506_ = v___x_6489_;
v_isShared_6507_ = v_isSharedCheck_6511_;
goto v_resetjp_6505_;
}
else
{
lean_inc(v_a_6504_);
lean_dec(v___x_6489_);
v___x_6506_ = lean_box(0);
v_isShared_6507_ = v_isSharedCheck_6511_;
goto v_resetjp_6505_;
}
v_resetjp_6505_:
{
lean_object* v___x_6509_; 
if (v_isShared_6507_ == 0)
{
v___x_6509_ = v___x_6506_;
goto v_reusejp_6508_;
}
else
{
lean_object* v_reuseFailAlloc_6510_; 
v_reuseFailAlloc_6510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6510_, 0, v_a_6504_);
v___x_6509_ = v_reuseFailAlloc_6510_;
goto v_reusejp_6508_;
}
v_reusejp_6508_:
{
return v___x_6509_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1___boxed(lean_object* v_cfg_6512_, lean_object* v_ws_6513_, lean_object* v_plants_6514_, lean_object* v_start_6515_, lean_object* v_monitor_6516_, lean_object* v_presence_6517_, lean_object* v_stats_6518_, lean_object* v_first_x3f_6519_, lean_object* v___y_6520_){
_start:
{
lean_object* v_res_6521_; 
v_res_6521_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6512_, v_ws_6513_, v_plants_6514_, v_start_6515_, v_monitor_6516_, v_presence_6517_, v_stats_6518_, v_first_x3f_6519_);
return v_res_6521_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0(lean_object* v_x_6522_, lean_object* v_ended_6523_){
_start:
{
lean_object* v___x_6525_; lean_object* v___x_6526_; 
v___x_6525_ = lean_box(0);
v___x_6526_ = lean_io_promise_resolve(v___x_6525_, v_ended_6523_);
return v___x_6526_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0___boxed(lean_object* v_x_6527_, lean_object* v_ended_6528_, lean_object* v___y_6529_){
_start:
{
lean_object* v_res_6530_; 
v_res_6530_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__0(v_x_6527_, v_ended_6528_);
lean_dec(v_ended_6528_);
lean_dec_ref(v_x_6527_);
return v_res_6530_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1(void){
_start:
{
lean_object* v___x_6532_; lean_object* v___x_6533_; lean_object* v___x_6534_; 
v___x_6532_ = lean_unsigned_to_nat(32u);
v___x_6533_ = lean_mk_empty_array_with_capacity(v___x_6532_);
v___x_6534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6534_, 0, v___x_6533_);
return v___x_6534_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2(void){
_start:
{
size_t v___x_6535_; lean_object* v___x_6536_; lean_object* v___x_6537_; lean_object* v___x_6538_; lean_object* v___x_6539_; lean_object* v___x_6540_; 
v___x_6535_ = ((size_t)5ULL);
v___x_6536_ = lean_unsigned_to_nat(0u);
v___x_6537_ = lean_unsigned_to_nat(32u);
v___x_6538_ = lean_mk_empty_array_with_capacity(v___x_6537_);
v___x_6539_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__1);
v___x_6540_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_6540_, 0, v___x_6539_);
lean_ctor_set(v___x_6540_, 1, v___x_6538_);
lean_ctor_set(v___x_6540_, 2, v___x_6536_);
lean_ctor_set(v___x_6540_, 3, v___x_6536_);
lean_ctor_set_usize(v___x_6540_, 4, v___x_6535_);
return v___x_6540_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4(void){
_start:
{
lean_object* v___x_6543_; lean_object* v___x_6544_; 
v___x_6543_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lake_Build_Run_0__Lake_mkUsageContext_spec__1___redArg___closed__0);
v___x_6544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6544_, 0, v___x_6543_);
return v___x_6544_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(lean_object* v_ws_6548_, lean_object* v_plants_6549_, lean_object* v_cfg_6550_, lean_object* v_start_6551_, lean_object* v_monitor_6552_){
_start:
{
lean_object* v_toLogConfig_6557_; uint8_t v_noBuild_6558_; uint8_t v_forgetContext_6559_; uint8_t v_heldReader_6560_; lean_object* v_fst_6562_; lean_object* v_snd_6563_; uint8_t v_failLv_6582_; uint8_t v_outLv_6583_; uint8_t v_ansiMode_6584_; lean_object* v_out_6585_; lean_object* v___f_6586_; lean_object* v___y_6588_; uint8_t v___y_6589_; uint8_t v___y_6590_; lean_object* v___y_6652_; lean_object* v___y_6653_; uint8_t v___y_6654_; uint8_t v___y_6655_; uint8_t v___y_6656_; lean_object* v___y_6667_; lean_object* v___y_6668_; uint8_t v___y_6669_; uint8_t v___y_6670_; lean_object* v___y_6673_; uint8_t v___y_6674_; uint8_t v___y_6675_; uint8_t v___y_6692_; uint8_t v___x_6699_; uint8_t v___x_6700_; 
v_toLogConfig_6557_ = lean_ctor_get(v_cfg_6550_, 0);
v_noBuild_6558_ = lean_ctor_get_uint8(v_cfg_6550_, sizeof(void*)*6 + 2);
v_forgetContext_6559_ = lean_ctor_get_uint8(v_cfg_6550_, sizeof(void*)*6 + 7);
v_heldReader_6560_ = lean_ctor_get_uint8(v_cfg_6550_, sizeof(void*)*6 + 8);
v_failLv_6582_ = lean_ctor_get_uint8(v_toLogConfig_6557_, sizeof(void*)*1);
v_outLv_6583_ = lean_ctor_get_uint8(v_toLogConfig_6557_, sizeof(void*)*1 + 1);
v_ansiMode_6584_ = lean_ctor_get_uint8(v_toLogConfig_6557_, sizeof(void*)*1 + 2);
v_out_6585_ = lean_ctor_get(v_toLogConfig_6557_, 0);
v___f_6586_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_6699_ = 1;
v___x_6700_ = l_Lake_instOrdLogLevel_ord(v_outLv_6583_, v___x_6699_);
if (v___x_6700_ == 2)
{
uint8_t v___x_6701_; 
v___x_6701_ = 0;
v___y_6692_ = v___x_6701_;
goto v___jp_6691_;
}
else
{
uint8_t v___x_6702_; 
v___x_6702_ = 1;
v___y_6692_ = v___x_6702_;
goto v___jp_6691_;
}
v___jp_6554_:
{
lean_object* v___x_6555_; lean_object* v___x_6556_; 
v___x_6555_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1, &l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___closed__1);
v___x_6556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6556_, 0, v___x_6555_);
return v___x_6556_;
}
v___jp_6561_:
{
if (v_forgetContext_6559_ == 0)
{
lean_object* v_fst_6564_; lean_object* v_snd_6565_; lean_object* v___x_6566_; 
v_fst_6564_ = lean_ctor_get(v_snd_6563_, 0);
lean_inc(v_fst_6564_);
v_snd_6565_ = lean_ctor_get(v_snd_6563_, 1);
lean_inc(v_snd_6565_);
lean_dec_ref(v_snd_6563_);
v___x_6566_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6550_, v_fst_6562_, v_fst_6564_, v_snd_6565_);
return v___x_6566_;
}
else
{
lean_object* v_fst_6567_; lean_object* v_snd_6568_; lean_object* v___x_6569_; lean_object* v___x_6570_; 
v_fst_6567_ = lean_ctor_get(v_snd_6563_, 0);
lean_inc(v_fst_6567_);
v_snd_6568_ = lean_ctor_get(v_snd_6563_, 1);
lean_inc(v_snd_6568_);
lean_dec_ref(v_snd_6563_);
lean_inc_ref(v_fst_6562_);
v___x_6569_ = lean_runtime_forget(v_fst_6562_);
v___x_6570_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_6550_, v_fst_6562_, v_fst_6567_, v_snd_6568_);
return v___x_6570_;
}
}
v___jp_6571_:
{
if (v_noBuild_6558_ == 0)
{
goto v___jp_6554_;
}
else
{
uint8_t v___x_6572_; lean_object* v___x_6573_; 
v___x_6572_ = 3;
v___x_6573_ = l_Lake_exitProcess___redArg(v___x_6572_);
if (lean_obj_tag(v___x_6573_) == 0)
{
lean_dec_ref_known(v___x_6573_, 1);
goto v___jp_6554_;
}
else
{
lean_object* v_a_6574_; lean_object* v___x_6576_; uint8_t v_isShared_6577_; uint8_t v_isSharedCheck_6581_; 
v_a_6574_ = lean_ctor_get(v___x_6573_, 0);
v_isSharedCheck_6581_ = !lean_is_exclusive(v___x_6573_);
if (v_isSharedCheck_6581_ == 0)
{
v___x_6576_ = v___x_6573_;
v_isShared_6577_ = v_isSharedCheck_6581_;
goto v_resetjp_6575_;
}
else
{
lean_inc(v_a_6574_);
lean_dec(v___x_6573_);
v___x_6576_ = lean_box(0);
v_isShared_6577_ = v_isSharedCheck_6581_;
goto v_resetjp_6575_;
}
v_resetjp_6575_:
{
lean_object* v___x_6579_; 
if (v_isShared_6577_ == 0)
{
v___x_6579_ = v___x_6576_;
goto v_reusejp_6578_;
}
else
{
lean_object* v_reuseFailAlloc_6580_; 
v_reuseFailAlloc_6580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6580_, 0, v_a_6574_);
v___x_6579_ = v_reuseFailAlloc_6580_;
goto v_reusejp_6578_;
}
v_reusejp_6578_:
{
return v___x_6579_;
}
}
}
}
}
v___jp_6587_:
{
if (v___y_6589_ == 0)
{
if (lean_obj_tag(v___y_6588_) == 0)
{
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_cfg_6550_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
goto v___jp_6571_;
}
else
{
lean_object* v___x_6592_; uint8_t v_isShared_6593_; uint8_t v_isSharedCheck_6649_; 
v_isSharedCheck_6649_ = !lean_is_exclusive(v___y_6588_);
if (v_isSharedCheck_6649_ == 0)
{
lean_object* v_unused_6650_; 
v_unused_6650_ = lean_ctor_get(v___y_6588_, 0);
lean_dec(v_unused_6650_);
v___x_6592_ = v___y_6588_;
v_isShared_6593_ = v_isSharedCheck_6649_;
goto v_resetjp_6591_;
}
else
{
lean_dec(v___y_6588_);
v___x_6592_ = lean_box(0);
v_isShared_6593_ = v_isSharedCheck_6649_;
goto v_resetjp_6591_;
}
v_resetjp_6591_:
{
lean_object* v___x_6594_; lean_object* v___x_6595_; lean_object* v___x_6596_; lean_object* v___x_6597_; lean_object* v___x_6598_; lean_object* v___x_6599_; lean_object* v___x_6600_; lean_object* v___x_6601_; lean_object* v___x_6602_; lean_object* v___x_6603_; 
v___x_6594_ = lean_box(0);
v___x_6595_ = lean_unsigned_to_nat(0u);
v___x_6596_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v___x_6597_ = lean_unsigned_to_nat(256u);
v___x_6598_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_6599_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_6600_ = lean_box(0);
v___x_6601_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_6601_, 0, v___x_6594_);
lean_ctor_set(v___x_6601_, 1, v___x_6596_);
lean_ctor_set(v___x_6601_, 2, v___x_6597_);
lean_ctor_set(v___x_6601_, 3, v___f_6586_);
lean_ctor_set(v___x_6601_, 4, v___x_6595_);
lean_ctor_set(v___x_6601_, 5, v___x_6598_);
lean_ctor_set(v___x_6601_, 6, v___x_6599_);
lean_ctor_set(v___x_6601_, 7, v___x_6599_);
lean_ctor_set(v___x_6601_, 8, v___x_6600_);
lean_ctor_set(v___x_6601_, 9, v___x_6598_);
lean_ctor_set(v___x_6601_, 10, v___x_6600_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11, v___y_6590_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11 + 1, v___y_6590_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11 + 2, v___y_6590_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11 + 3, v___y_6590_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11 + 4, v___y_6590_);
lean_ctor_set_uint8(v___x_6601_, sizeof(void*)*11 + 5, v___y_6590_);
v___x_6602_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
lean_inc_ref(v_monitor_6552_);
lean_inc_ref(v_start_6551_);
lean_inc_ref(v_plants_6549_);
lean_inc_ref(v_ws_6548_);
lean_inc_ref(v_cfg_6550_);
v___x_6603_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6550_, v_ws_6548_, v_plants_6549_, v_start_6551_, v_monitor_6552_, v___x_6601_, v___x_6602_, v___x_6600_);
if (lean_obj_tag(v___x_6603_) == 0)
{
lean_object* v_a_6604_; lean_object* v_fst_6605_; lean_object* v_snd_6606_; lean_object* v_presence_6607_; lean_object* v_usage_6608_; lean_object* v___x_6609_; lean_object* v___x_6610_; uint8_t v___x_6611_; 
v_a_6604_ = lean_ctor_get(v___x_6603_, 0);
lean_inc(v_a_6604_);
lean_dec_ref_known(v___x_6603_, 1);
v_fst_6605_ = lean_ctor_get(v_a_6604_, 0);
lean_inc(v_fst_6605_);
v_snd_6606_ = lean_ctor_get(v_a_6604_, 1);
lean_inc(v_snd_6606_);
lean_dec(v_a_6604_);
v_presence_6607_ = lean_ctor_get(v_fst_6605_, 11);
v_usage_6608_ = lean_ctor_get(v_fst_6605_, 18);
lean_inc_ref(v_presence_6607_);
v___x_6609_ = l_Lake_settleHeldKeeps(v_presence_6607_);
v___x_6610_ = lean_array_get_size(v___x_6609_);
v___x_6611_ = lean_nat_dec_eq(v___x_6610_, v___x_6595_);
if (v___x_6611_ == 0)
{
uint8_t v___x_6612_; 
lean_inc(v_fst_6605_);
v___x_6612_ = l___private_Lake_Build_Run_0__Lake_toolchainCheckFailed(v_fst_6605_);
if (v___x_6612_ == 0)
{
lean_object* v_fst_6613_; lean_object* v___x_6614_; 
lean_inc_ref(v_usage_6608_);
v_fst_6613_ = lean_ctor_get(v_snd_6606_, 0);
lean_inc(v_fst_6613_);
lean_dec(v_snd_6606_);
v___x_6614_ = l___private_Lake_Build_Run_0__Lake_discardPass(v_fst_6605_, v_fst_6613_, v___x_6609_);
if (lean_obj_tag(v___x_6614_) == 0)
{
lean_object* v_a_6615_; lean_object* v_fst_6616_; lean_object* v_snd_6617_; lean_object* v___x_6619_; 
v_a_6615_ = lean_ctor_get(v___x_6614_, 0);
lean_inc(v_a_6615_);
lean_dec_ref_known(v___x_6614_, 1);
v_fst_6616_ = lean_ctor_get(v_a_6615_, 0);
lean_inc(v_fst_6616_);
v_snd_6617_ = lean_ctor_get(v_a_6615_, 1);
lean_inc(v_snd_6617_);
lean_dec(v_a_6615_);
if (v_isShared_6593_ == 0)
{
lean_ctor_set(v___x_6592_, 0, v_usage_6608_);
v___x_6619_ = v___x_6592_;
goto v_reusejp_6618_;
}
else
{
lean_object* v_reuseFailAlloc_6632_; 
v_reuseFailAlloc_6632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6632_, 0, v_usage_6608_);
v___x_6619_ = v_reuseFailAlloc_6632_;
goto v_reusejp_6618_;
}
v_reusejp_6618_:
{
lean_object* v___x_6620_; 
lean_inc_ref(v_cfg_6550_);
v___x_6620_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___lam__1(v_cfg_6550_, v_ws_6548_, v_plants_6549_, v_start_6551_, v_monitor_6552_, v_fst_6616_, v_snd_6617_, v___x_6619_);
if (lean_obj_tag(v___x_6620_) == 0)
{
lean_object* v_a_6621_; lean_object* v_fst_6622_; lean_object* v_snd_6623_; 
v_a_6621_ = lean_ctor_get(v___x_6620_, 0);
lean_inc(v_a_6621_);
lean_dec_ref_known(v___x_6620_, 1);
v_fst_6622_ = lean_ctor_get(v_a_6621_, 0);
lean_inc(v_fst_6622_);
v_snd_6623_ = lean_ctor_get(v_a_6621_, 1);
lean_inc(v_snd_6623_);
lean_dec(v_a_6621_);
v_fst_6562_ = v_fst_6622_;
v_snd_6563_ = v_snd_6623_;
goto v___jp_6561_;
}
else
{
lean_object* v_a_6624_; lean_object* v___x_6626_; uint8_t v_isShared_6627_; uint8_t v_isSharedCheck_6631_; 
lean_dec_ref(v_cfg_6550_);
v_a_6624_ = lean_ctor_get(v___x_6620_, 0);
v_isSharedCheck_6631_ = !lean_is_exclusive(v___x_6620_);
if (v_isSharedCheck_6631_ == 0)
{
v___x_6626_ = v___x_6620_;
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
else
{
lean_inc(v_a_6624_);
lean_dec(v___x_6620_);
v___x_6626_ = lean_box(0);
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
v_resetjp_6625_:
{
lean_object* v___x_6629_; 
if (v_isShared_6627_ == 0)
{
v___x_6629_ = v___x_6626_;
goto v_reusejp_6628_;
}
else
{
lean_object* v_reuseFailAlloc_6630_; 
v_reuseFailAlloc_6630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6630_, 0, v_a_6624_);
v___x_6629_ = v_reuseFailAlloc_6630_;
goto v_reusejp_6628_;
}
v_reusejp_6628_:
{
return v___x_6629_;
}
}
}
}
}
else
{
lean_object* v_a_6633_; lean_object* v___x_6635_; uint8_t v_isShared_6636_; uint8_t v_isSharedCheck_6640_; 
lean_dec_ref(v_usage_6608_);
lean_del_object(v___x_6592_);
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_cfg_6550_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
v_a_6633_ = lean_ctor_get(v___x_6614_, 0);
v_isSharedCheck_6640_ = !lean_is_exclusive(v___x_6614_);
if (v_isSharedCheck_6640_ == 0)
{
v___x_6635_ = v___x_6614_;
v_isShared_6636_ = v_isSharedCheck_6640_;
goto v_resetjp_6634_;
}
else
{
lean_inc(v_a_6633_);
lean_dec(v___x_6614_);
v___x_6635_ = lean_box(0);
v_isShared_6636_ = v_isSharedCheck_6640_;
goto v_resetjp_6634_;
}
v_resetjp_6634_:
{
lean_object* v___x_6638_; 
if (v_isShared_6636_ == 0)
{
v___x_6638_ = v___x_6635_;
goto v_reusejp_6637_;
}
else
{
lean_object* v_reuseFailAlloc_6639_; 
v_reuseFailAlloc_6639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6639_, 0, v_a_6633_);
v___x_6638_ = v_reuseFailAlloc_6639_;
goto v_reusejp_6637_;
}
v_reusejp_6637_:
{
return v___x_6638_;
}
}
}
}
else
{
lean_dec_ref(v___x_6609_);
lean_del_object(v___x_6592_);
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
v_fst_6562_ = v_fst_6605_;
v_snd_6563_ = v_snd_6606_;
goto v___jp_6561_;
}
}
else
{
lean_dec_ref(v___x_6609_);
lean_del_object(v___x_6592_);
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
v_fst_6562_ = v_fst_6605_;
v_snd_6563_ = v_snd_6606_;
goto v___jp_6561_;
}
}
else
{
lean_object* v_a_6641_; lean_object* v___x_6643_; uint8_t v_isShared_6644_; uint8_t v_isSharedCheck_6648_; 
lean_del_object(v___x_6592_);
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_cfg_6550_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
v_a_6641_ = lean_ctor_get(v___x_6603_, 0);
v_isSharedCheck_6648_ = !lean_is_exclusive(v___x_6603_);
if (v_isSharedCheck_6648_ == 0)
{
v___x_6643_ = v___x_6603_;
v_isShared_6644_ = v_isSharedCheck_6648_;
goto v_resetjp_6642_;
}
else
{
lean_inc(v_a_6641_);
lean_dec(v___x_6603_);
v___x_6643_ = lean_box(0);
v_isShared_6644_ = v_isSharedCheck_6648_;
goto v_resetjp_6642_;
}
v_resetjp_6642_:
{
lean_object* v___x_6646_; 
if (v_isShared_6644_ == 0)
{
v___x_6646_ = v___x_6643_;
goto v_reusejp_6645_;
}
else
{
lean_object* v_reuseFailAlloc_6647_; 
v_reuseFailAlloc_6647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6647_, 0, v_a_6641_);
v___x_6646_ = v_reuseFailAlloc_6647_;
goto v_reusejp_6645_;
}
v_reusejp_6645_:
{
return v___x_6646_;
}
}
}
}
}
}
else
{
lean_dec(v___y_6588_);
lean_dec_ref(v_monitor_6552_);
lean_dec_ref(v_start_6551_);
lean_dec_ref(v_cfg_6550_);
lean_dec_ref(v_plants_6549_);
lean_dec_ref(v_ws_6548_);
goto v___jp_6571_;
}
}
v___jp_6651_:
{
lean_object* v___x_6657_; uint8_t v___x_6658_; lean_object* v___x_6659_; lean_object* v___x_6660_; uint8_t v___x_6661_; 
v___x_6657_ = l_Lake_OutStream_get(v_out_6585_);
lean_inc_ref(v___x_6657_);
v___x_6658_ = l_Lake_AnsiMode_isEnabled(v___x_6657_, v_ansiMode_6584_);
v___x_6659_ = lean_unsigned_to_nat(0u);
v___x_6660_ = lean_array_get_size(v___y_6653_);
v___x_6661_ = lean_nat_dec_lt(v___x_6659_, v___x_6660_);
if (v___x_6661_ == 0)
{
lean_dec_ref(v___x_6657_);
lean_dec_ref(v___y_6653_);
v___y_6588_ = v___y_6652_;
v___y_6589_ = v___y_6654_;
v___y_6590_ = v___y_6655_;
goto v___jp_6587_;
}
else
{
lean_object* v___x_6662_; size_t v___x_6663_; size_t v___x_6664_; lean_object* v___x_6665_; 
v___x_6662_ = lean_box(0);
v___x_6663_ = ((size_t)0ULL);
v___x_6664_ = lean_usize_of_nat(v___x_6660_);
v___x_6665_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__2_spec__3(v___x_6657_, v___y_6656_, v___x_6658_, v___y_6653_, v___x_6663_, v___x_6664_, v___x_6662_);
lean_dec_ref(v___y_6653_);
v___y_6588_ = v___y_6652_;
v___y_6589_ = v___y_6654_;
v___y_6590_ = v___y_6655_;
goto v___jp_6587_;
}
}
v___jp_6666_:
{
uint8_t v___x_6671_; 
v___x_6671_ = 0;
v___y_6652_ = v___y_6667_;
v___y_6653_ = v___y_6668_;
v___y_6654_ = v___y_6670_;
v___y_6655_ = v___y_6669_;
v___y_6656_ = v___x_6671_;
goto v___jp_6651_;
}
v___jp_6672_:
{
lean_object* v___x_6676_; lean_object* v___x_6677_; lean_object* v___x_6678_; 
v___x_6676_ = lean_unsigned_to_nat(0u);
v___x_6677_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_6678_ = l_Lake_settleCutUnpacks(v___y_6673_, v___y_6675_, v___x_6677_);
lean_dec_ref(v___y_6673_);
if (lean_obj_tag(v___x_6678_) == 0)
{
lean_object* v_a_6679_; lean_object* v_a_6680_; lean_object* v___x_6681_; lean_object* v___x_6682_; uint8_t v___x_6683_; 
v_a_6679_ = lean_ctor_get(v___x_6678_, 0);
lean_inc(v_a_6679_);
v_a_6680_ = lean_ctor_get(v___x_6678_, 1);
lean_inc(v_a_6680_);
lean_dec_ref_known(v___x_6678_, 2);
v___x_6681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6681_, 0, v_a_6679_);
v___x_6682_ = lean_array_get_size(v_a_6680_);
v___x_6683_ = lean_nat_dec_eq(v___x_6682_, v___x_6676_);
if (v___x_6683_ == 0)
{
uint8_t v___x_6684_; uint8_t v___x_6685_; 
v___x_6684_ = l_Lake_Log_maxLv(v_a_6680_);
v___x_6685_ = l_Lake_instOrdLogLevel_ord(v_failLv_6582_, v___x_6684_);
if (v___x_6685_ == 2)
{
v___y_6652_ = v___x_6681_;
v___y_6653_ = v_a_6680_;
v___y_6654_ = v___x_6683_;
v___y_6655_ = v___y_6674_;
v___y_6656_ = v_outLv_6583_;
goto v___jp_6651_;
}
else
{
uint8_t v___x_6686_; 
v___x_6686_ = 1;
v___y_6667_ = v___x_6681_;
v___y_6668_ = v_a_6680_;
v___y_6669_ = v___y_6674_;
v___y_6670_ = v___x_6686_;
goto v___jp_6666_;
}
}
else
{
uint8_t v___x_6687_; 
v___x_6687_ = 0;
v___y_6652_ = v___x_6681_;
v___y_6653_ = v_a_6680_;
v___y_6654_ = v___x_6687_;
v___y_6655_ = v___y_6674_;
v___y_6656_ = v_outLv_6583_;
goto v___jp_6651_;
}
}
else
{
lean_object* v_a_6688_; lean_object* v___x_6689_; uint8_t v___x_6690_; 
v_a_6688_ = lean_ctor_get(v___x_6678_, 1);
lean_inc(v_a_6688_);
lean_dec_ref_known(v___x_6678_, 2);
v___x_6689_ = lean_box(0);
v___x_6690_ = 1;
v___y_6667_ = v___x_6689_;
v___y_6668_ = v_a_6688_;
v___y_6669_ = v___y_6674_;
v___y_6670_ = v___x_6690_;
goto v___jp_6666_;
}
}
v___jp_6691_:
{
uint8_t v___x_6693_; lean_object* v___x_6694_; 
v___x_6693_ = 0;
v___x_6694_ = l_Lake_setMonitorOutput(v___y_6692_, v___x_6693_);
if (v_noBuild_6558_ == 0)
{
if (v_heldReader_6560_ == 0)
{
lean_object* v_packages_6695_; uint8_t v___x_6696_; 
v_packages_6695_ = lean_ctor_get(v_ws_6548_, 4);
v___x_6696_ = 1;
lean_inc_ref(v_packages_6695_);
v___y_6673_ = v_packages_6695_;
v___y_6674_ = v___x_6693_;
v___y_6675_ = v___x_6696_;
goto v___jp_6672_;
}
else
{
lean_object* v_packages_6697_; 
v_packages_6697_ = lean_ctor_get(v_ws_6548_, 4);
lean_inc_ref(v_packages_6697_);
v___y_6673_ = v_packages_6697_;
v___y_6674_ = v___x_6693_;
v___y_6675_ = v___x_6693_;
goto v___jp_6672_;
}
}
else
{
lean_object* v_packages_6698_; 
v_packages_6698_ = lean_ctor_get(v_ws_6548_, 4);
lean_inc_ref(v_packages_6698_);
v___y_6673_ = v_packages_6698_;
v___y_6674_ = v___x_6693_;
v___y_6675_ = v___x_6693_;
goto v___jp_6672_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___boxed(lean_object* v_ws_6703_, lean_object* v_plants_6704_, lean_object* v_cfg_6705_, lean_object* v_start_6706_, lean_object* v_monitor_6707_, lean_object* v_a_6708_){
_start:
{
lean_object* v_res_6709_; 
v_res_6709_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6703_, v_plants_6704_, v_cfg_6705_, v_start_6706_, v_monitor_6707_);
return v_res_6709_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses(lean_object* v_00_u03b2_6710_, lean_object* v_00_u03b1_6711_, lean_object* v_ws_6712_, lean_object* v_plants_6713_, lean_object* v_cfg_6714_, lean_object* v_start_6715_, lean_object* v_monitor_6716_){
_start:
{
lean_object* v___x_6718_; 
v___x_6718_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6712_, v_plants_6713_, v_cfg_6714_, v_start_6715_, v_monitor_6716_);
return v___x_6718_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___boxed(lean_object* v_00_u03b2_6719_, lean_object* v_00_u03b1_6720_, lean_object* v_ws_6721_, lean_object* v_plants_6722_, lean_object* v_cfg_6723_, lean_object* v_start_6724_, lean_object* v_monitor_6725_, lean_object* v_a_6726_){
_start:
{
lean_object* v_res_6727_; 
v_res_6727_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses(v_00_u03b2_6719_, v_00_u03b1_6720_, v_ws_6721_, v_plants_6722_, v_cfg_6723_, v_start_6724_, v_monitor_6725_);
return v_res_6727_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0(lean_object* v_build_6728_, lean_object* v_caption_6729_, lean_object* v_bctx_6730_){
_start:
{
lean_object* v___x_6732_; 
v___x_6732_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_6730_, v_build_6728_, v_caption_6729_);
return v___x_6732_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0___boxed(lean_object* v_build_6733_, lean_object* v_caption_6734_, lean_object* v_bctx_6735_, lean_object* v___y_6736_){
_start:
{
lean_object* v_res_6737_; 
v_res_6737_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0(v_build_6733_, v_caption_6734_, v_bctx_6735_);
return v_res_6737_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg(lean_object* v_ws_6739_, lean_object* v_build_6740_, lean_object* v_cfg_6741_, lean_object* v_caption_6742_){
_start:
{
lean_object* v___f_6744_; lean_object* v___x_6745_; 
v___f_6744_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_6744_, 0, v_build_6740_);
lean_closure_set(v___f_6744_, 1, v_caption_6742_);
v___x_6745_ = l_Lake_Workspace_readPlants(v_ws_6739_);
if (lean_obj_tag(v___x_6745_) == 0)
{
lean_object* v_a_6746_; lean_object* v___x_6747_; lean_object* v___x_6748_; 
v_a_6746_ = lean_ctor_get(v___x_6745_, 0);
lean_inc(v_a_6746_);
lean_dec_ref_known(v___x_6745_, 1);
v___x_6747_ = ((lean_object*)(l_Lake_Workspace_runFetchMWithLockHeld___redArg___closed__0));
v___x_6748_ = l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg(v_ws_6739_, v_a_6746_, v_cfg_6741_, v___f_6744_, v___x_6747_);
return v___x_6748_;
}
else
{
lean_object* v_a_6749_; lean_object* v___x_6751_; uint8_t v_isShared_6752_; uint8_t v_isSharedCheck_6756_; 
lean_dec_ref(v___f_6744_);
lean_dec_ref(v_cfg_6741_);
lean_dec_ref(v_ws_6739_);
v_a_6749_ = lean_ctor_get(v___x_6745_, 0);
v_isSharedCheck_6756_ = !lean_is_exclusive(v___x_6745_);
if (v_isSharedCheck_6756_ == 0)
{
v___x_6751_ = v___x_6745_;
v_isShared_6752_ = v_isSharedCheck_6756_;
goto v_resetjp_6750_;
}
else
{
lean_inc(v_a_6749_);
lean_dec(v___x_6745_);
v___x_6751_ = lean_box(0);
v_isShared_6752_ = v_isSharedCheck_6756_;
goto v_resetjp_6750_;
}
v_resetjp_6750_:
{
lean_object* v___x_6754_; 
if (v_isShared_6752_ == 0)
{
v___x_6754_ = v___x_6751_;
goto v_reusejp_6753_;
}
else
{
lean_object* v_reuseFailAlloc_6755_; 
v_reuseFailAlloc_6755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6755_, 0, v_a_6749_);
v___x_6754_ = v_reuseFailAlloc_6755_;
goto v_reusejp_6753_;
}
v_reusejp_6753_:
{
return v___x_6754_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___redArg___boxed(lean_object* v_ws_6757_, lean_object* v_build_6758_, lean_object* v_cfg_6759_, lean_object* v_caption_6760_, lean_object* v_a_6761_){
_start:
{
lean_object* v_res_6762_; 
v_res_6762_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg(v_ws_6757_, v_build_6758_, v_cfg_6759_, v_caption_6760_);
return v_res_6762_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld(lean_object* v_00_u03b1_6763_, lean_object* v_ws_6764_, lean_object* v_build_6765_, lean_object* v_cfg_6766_, lean_object* v_caption_6767_){
_start:
{
lean_object* v___x_6769_; 
v___x_6769_ = l_Lake_Workspace_runFetchMWithLockHeld___redArg(v_ws_6764_, v_build_6765_, v_cfg_6766_, v_caption_6767_);
return v___x_6769_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchMWithLockHeld___boxed(lean_object* v_00_u03b1_6770_, lean_object* v_ws_6771_, lean_object* v_build_6772_, lean_object* v_cfg_6773_, lean_object* v_caption_6774_, lean_object* v_a_6775_){
_start:
{
lean_object* v_res_6776_; 
v_res_6776_ = l_Lake_Workspace_runFetchMWithLockHeld(v_00_u03b1_6770_, v_ws_6771_, v_build_6772_, v_cfg_6773_, v_caption_6774_);
return v_res_6776_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg(lean_object* v_ws_6777_, lean_object* v_build_6778_, lean_object* v_cfg_6779_, lean_object* v_caption_6780_){
_start:
{
lean_object* v___x_6782_; 
v___x_6782_ = l_Lake_Workspace_readPlants(v_ws_6777_);
if (lean_obj_tag(v___x_6782_) == 0)
{
lean_object* v___x_6783_; lean_object* v___x_6784_; 
lean_dec_ref_known(v___x_6782_, 1);
lean_inc_ref(v_ws_6777_);
v___x_6783_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___boxed), 6, 5);
lean_closure_set(v___x_6783_, 0, lean_box(0));
lean_closure_set(v___x_6783_, 1, v_ws_6777_);
lean_closure_set(v___x_6783_, 2, v_build_6778_);
lean_closure_set(v___x_6783_, 3, v_cfg_6779_);
lean_closure_set(v___x_6783_, 4, v_caption_6780_);
v___x_6784_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6777_, v___x_6783_);
lean_dec_ref(v_ws_6777_);
return v___x_6784_;
}
else
{
lean_object* v_a_6785_; lean_object* v___x_6787_; uint8_t v_isShared_6788_; uint8_t v_isSharedCheck_6792_; 
lean_dec_ref(v_caption_6780_);
lean_dec_ref(v_cfg_6779_);
lean_dec_ref(v_build_6778_);
lean_dec_ref(v_ws_6777_);
v_a_6785_ = lean_ctor_get(v___x_6782_, 0);
v_isSharedCheck_6792_ = !lean_is_exclusive(v___x_6782_);
if (v_isSharedCheck_6792_ == 0)
{
v___x_6787_ = v___x_6782_;
v_isShared_6788_ = v_isSharedCheck_6792_;
goto v_resetjp_6786_;
}
else
{
lean_inc(v_a_6785_);
lean_dec(v___x_6782_);
v___x_6787_ = lean_box(0);
v_isShared_6788_ = v_isSharedCheck_6792_;
goto v_resetjp_6786_;
}
v_resetjp_6786_:
{
lean_object* v___x_6790_; 
if (v_isShared_6788_ == 0)
{
v___x_6790_ = v___x_6787_;
goto v_reusejp_6789_;
}
else
{
lean_object* v_reuseFailAlloc_6791_; 
v_reuseFailAlloc_6791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6791_, 0, v_a_6785_);
v___x_6790_ = v_reuseFailAlloc_6791_;
goto v_reusejp_6789_;
}
v_reusejp_6789_:
{
return v___x_6790_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg___boxed(lean_object* v_ws_6793_, lean_object* v_build_6794_, lean_object* v_cfg_6795_, lean_object* v_caption_6796_, lean_object* v_a_6797_){
_start:
{
lean_object* v_res_6798_; 
v_res_6798_ = l_Lake_Workspace_runFetchM___redArg(v_ws_6793_, v_build_6794_, v_cfg_6795_, v_caption_6796_);
return v_res_6798_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM(lean_object* v_00_u03b1_6799_, lean_object* v_ws_6800_, lean_object* v_build_6801_, lean_object* v_cfg_6802_, lean_object* v_caption_6803_){
_start:
{
lean_object* v___x_6805_; 
v___x_6805_ = l_Lake_Workspace_readPlants(v_ws_6800_);
if (lean_obj_tag(v___x_6805_) == 0)
{
lean_object* v___x_6806_; lean_object* v___x_6807_; 
lean_dec_ref_known(v___x_6805_, 1);
lean_inc_ref(v_ws_6800_);
v___x_6806_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___boxed), 6, 5);
lean_closure_set(v___x_6806_, 0, lean_box(0));
lean_closure_set(v___x_6806_, 1, v_ws_6800_);
lean_closure_set(v___x_6806_, 2, v_build_6801_);
lean_closure_set(v___x_6806_, 3, v_cfg_6802_);
lean_closure_set(v___x_6806_, 4, v_caption_6803_);
v___x_6807_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_6800_, v___x_6806_);
lean_dec_ref(v_ws_6800_);
return v___x_6807_;
}
else
{
lean_object* v_a_6808_; lean_object* v___x_6810_; uint8_t v_isShared_6811_; uint8_t v_isSharedCheck_6815_; 
lean_dec_ref(v_caption_6803_);
lean_dec_ref(v_cfg_6802_);
lean_dec_ref(v_build_6801_);
lean_dec_ref(v_ws_6800_);
v_a_6808_ = lean_ctor_get(v___x_6805_, 0);
v_isSharedCheck_6815_ = !lean_is_exclusive(v___x_6805_);
if (v_isSharedCheck_6815_ == 0)
{
v___x_6810_ = v___x_6805_;
v_isShared_6811_ = v_isSharedCheck_6815_;
goto v_resetjp_6809_;
}
else
{
lean_inc(v_a_6808_);
lean_dec(v___x_6805_);
v___x_6810_ = lean_box(0);
v_isShared_6811_ = v_isSharedCheck_6815_;
goto v_resetjp_6809_;
}
v_resetjp_6809_:
{
lean_object* v___x_6813_; 
if (v_isShared_6811_ == 0)
{
v___x_6813_ = v___x_6810_;
goto v_reusejp_6812_;
}
else
{
lean_object* v_reuseFailAlloc_6814_; 
v_reuseFailAlloc_6814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6814_, 0, v_a_6808_);
v___x_6813_ = v_reuseFailAlloc_6814_;
goto v_reusejp_6812_;
}
v_reusejp_6812_:
{
return v___x_6813_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___boxed(lean_object* v_00_u03b1_6816_, lean_object* v_ws_6817_, lean_object* v_build_6818_, lean_object* v_cfg_6819_, lean_object* v_caption_6820_, lean_object* v_a_6821_){
_start:
{
lean_object* v_res_6822_; 
v_res_6822_ = l_Lake_Workspace_runFetchM(v_00_u03b1_6816_, v_ws_6817_, v_build_6818_, v_cfg_6819_, v_caption_6820_);
return v_res_6822_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(lean_object* v_mctx_6826_, lean_object* v_job_6827_){
_start:
{
lean_object* v___x_6829_; lean_object* v_out_6830_; 
v___x_6829_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_mctx_6826_, v_job_6827_);
v_out_6830_ = lean_ctor_get(v___x_6829_, 1);
lean_inc_ref(v_out_6830_);
if (lean_obj_tag(v_out_6830_) == 0)
{
lean_object* v_toMonitorResult_6831_; lean_object* v___x_6833_; uint8_t v_isShared_6834_; uint8_t v_isSharedCheck_6846_; 
v_toMonitorResult_6831_ = lean_ctor_get(v___x_6829_, 0);
v_isSharedCheck_6846_ = !lean_is_exclusive(v___x_6829_);
if (v_isSharedCheck_6846_ == 0)
{
lean_object* v_unused_6847_; 
v_unused_6847_ = lean_ctor_get(v___x_6829_, 1);
lean_dec(v_unused_6847_);
v___x_6833_ = v___x_6829_;
v_isShared_6834_ = v_isSharedCheck_6846_;
goto v_resetjp_6832_;
}
else
{
lean_inc(v_toMonitorResult_6831_);
lean_dec(v___x_6829_);
v___x_6833_ = lean_box(0);
v_isShared_6834_ = v_isSharedCheck_6846_;
goto v_resetjp_6832_;
}
v_resetjp_6832_:
{
lean_object* v_a_6835_; lean_object* v___x_6837_; uint8_t v_isShared_6838_; uint8_t v_isSharedCheck_6845_; 
v_a_6835_ = lean_ctor_get(v_out_6830_, 0);
v_isSharedCheck_6845_ = !lean_is_exclusive(v_out_6830_);
if (v_isSharedCheck_6845_ == 0)
{
v___x_6837_ = v_out_6830_;
v_isShared_6838_ = v_isSharedCheck_6845_;
goto v_resetjp_6836_;
}
else
{
lean_inc(v_a_6835_);
lean_dec(v_out_6830_);
v___x_6837_ = lean_box(0);
v_isShared_6838_ = v_isSharedCheck_6845_;
goto v_resetjp_6836_;
}
v_resetjp_6836_:
{
lean_object* v___x_6840_; 
if (v_isShared_6838_ == 0)
{
v___x_6840_ = v___x_6837_;
goto v_reusejp_6839_;
}
else
{
lean_object* v_reuseFailAlloc_6844_; 
v_reuseFailAlloc_6844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6844_, 0, v_a_6835_);
v___x_6840_ = v_reuseFailAlloc_6844_;
goto v_reusejp_6839_;
}
v_reusejp_6839_:
{
lean_object* v___x_6842_; 
if (v_isShared_6834_ == 0)
{
lean_ctor_set(v___x_6833_, 1, v___x_6840_);
v___x_6842_ = v___x_6833_;
goto v_reusejp_6841_;
}
else
{
lean_object* v_reuseFailAlloc_6843_; 
v_reuseFailAlloc_6843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6843_, 0, v_toMonitorResult_6831_);
lean_ctor_set(v_reuseFailAlloc_6843_, 1, v___x_6840_);
v___x_6842_ = v_reuseFailAlloc_6843_;
goto v_reusejp_6841_;
}
v_reusejp_6841_:
{
return v___x_6842_;
}
}
}
}
}
else
{
lean_object* v_a_6848_; lean_object* v___x_6850_; uint8_t v_isShared_6851_; uint8_t v_isSharedCheck_6871_; 
v_a_6848_ = lean_ctor_get(v_out_6830_, 0);
v_isSharedCheck_6871_ = !lean_is_exclusive(v_out_6830_);
if (v_isSharedCheck_6871_ == 0)
{
v___x_6850_ = v_out_6830_;
v_isShared_6851_ = v_isSharedCheck_6871_;
goto v_resetjp_6849_;
}
else
{
lean_inc(v_a_6848_);
lean_dec(v_out_6830_);
v___x_6850_ = lean_box(0);
v_isShared_6851_ = v_isSharedCheck_6871_;
goto v_resetjp_6849_;
}
v_resetjp_6849_:
{
lean_object* v_toMonitorResult_6852_; lean_object* v___x_6854_; uint8_t v_isShared_6855_; uint8_t v_isSharedCheck_6869_; 
v_toMonitorResult_6852_ = lean_ctor_get(v___x_6829_, 0);
v_isSharedCheck_6869_ = !lean_is_exclusive(v___x_6829_);
if (v_isSharedCheck_6869_ == 0)
{
lean_object* v_unused_6870_; 
v_unused_6870_ = lean_ctor_get(v___x_6829_, 1);
lean_dec(v_unused_6870_);
v___x_6854_ = v___x_6829_;
v_isShared_6855_ = v_isSharedCheck_6869_;
goto v_resetjp_6853_;
}
else
{
lean_inc(v_toMonitorResult_6852_);
lean_dec(v___x_6829_);
v___x_6854_ = lean_box(0);
v_isShared_6855_ = v_isSharedCheck_6869_;
goto v_resetjp_6853_;
}
v_resetjp_6853_:
{
lean_object* v_task_6856_; lean_object* v___x_6857_; 
v_task_6856_ = lean_ctor_get(v_a_6848_, 0);
lean_inc_ref(v_task_6856_);
lean_dec(v_a_6848_);
v___x_6857_ = lean_io_wait(v_task_6856_);
if (lean_obj_tag(v___x_6857_) == 0)
{
lean_object* v_a_6858_; lean_object* v___x_6860_; 
v_a_6858_ = lean_ctor_get(v___x_6857_, 0);
lean_inc(v_a_6858_);
lean_dec_ref_known(v___x_6857_, 2);
if (v_isShared_6851_ == 0)
{
lean_ctor_set(v___x_6850_, 0, v_a_6858_);
v___x_6860_ = v___x_6850_;
goto v_reusejp_6859_;
}
else
{
lean_object* v_reuseFailAlloc_6864_; 
v_reuseFailAlloc_6864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6864_, 0, v_a_6858_);
v___x_6860_ = v_reuseFailAlloc_6864_;
goto v_reusejp_6859_;
}
v_reusejp_6859_:
{
lean_object* v___x_6862_; 
if (v_isShared_6855_ == 0)
{
lean_ctor_set(v___x_6854_, 1, v___x_6860_);
v___x_6862_ = v___x_6854_;
goto v_reusejp_6861_;
}
else
{
lean_object* v_reuseFailAlloc_6863_; 
v_reuseFailAlloc_6863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6863_, 0, v_toMonitorResult_6852_);
lean_ctor_set(v_reuseFailAlloc_6863_, 1, v___x_6860_);
v___x_6862_ = v_reuseFailAlloc_6863_;
goto v_reusejp_6861_;
}
v_reusejp_6861_:
{
return v___x_6862_;
}
}
}
else
{
lean_object* v___x_6865_; lean_object* v___x_6867_; 
lean_dec_ref_known(v___x_6857_, 2);
lean_del_object(v___x_6850_);
v___x_6865_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1));
if (v_isShared_6855_ == 0)
{
lean_ctor_set(v___x_6854_, 1, v___x_6865_);
v___x_6867_ = v___x_6854_;
goto v_reusejp_6866_;
}
else
{
lean_object* v_reuseFailAlloc_6868_; 
v_reuseFailAlloc_6868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6868_, 0, v_toMonitorResult_6852_);
lean_ctor_set(v_reuseFailAlloc_6868_, 1, v___x_6865_);
v___x_6867_ = v_reuseFailAlloc_6868_;
goto v_reusejp_6866_;
}
v_reusejp_6866_:
{
return v___x_6867_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___boxed(lean_object* v_mctx_6872_, lean_object* v_job_6873_, lean_object* v_a_6874_){
_start:
{
lean_object* v_res_6875_; 
v_res_6875_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_6872_, v_job_6873_);
lean_dec_ref(v_mctx_6872_);
return v_res_6875_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild(lean_object* v_00_u03b1_6876_, lean_object* v_mctx_6877_, lean_object* v_job_6878_){
_start:
{
lean_object* v___x_6880_; 
v___x_6880_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_6877_, v_job_6878_);
return v___x_6880_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed(lean_object* v_00_u03b1_6881_, lean_object* v_mctx_6882_, lean_object* v_job_6883_, lean_object* v_a_6884_){
_start:
{
lean_object* v_res_6885_; 
v_res_6885_ = l___private_Lake_Build_Run_0__Lake_monitorBuild(v_00_u03b1_6881_, v_mctx_6882_, v_job_6883_);
lean_dec_ref(v_mctx_6882_);
return v_res_6885_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(lean_object* v_as_6886_, size_t v_i_6887_, size_t v_stop_6888_){
_start:
{
uint8_t v___x_6890_; 
v___x_6890_ = lean_usize_dec_eq(v_i_6887_, v_stop_6888_);
if (v___x_6890_ == 0)
{
uint8_t v___x_6891_; lean_object* v___x_6892_; uint8_t v___x_6893_; 
v___x_6891_ = 1;
v___x_6892_ = lean_array_uget_borrowed(v_as_6886_, v_i_6887_);
lean_inc(v___x_6892_);
v___x_6893_ = l_Lake_Package_hasCutUnpack(v___x_6892_);
if (v___x_6893_ == 0)
{
size_t v___x_6894_; size_t v___x_6895_; 
v___x_6894_ = ((size_t)1ULL);
v___x_6895_ = lean_usize_add(v_i_6887_, v___x_6894_);
v_i_6887_ = v___x_6895_;
goto _start;
}
else
{
lean_object* v___x_6897_; lean_object* v___x_6898_; 
v___x_6897_ = lean_box(v___x_6891_);
v___x_6898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6898_, 0, v___x_6897_);
return v___x_6898_;
}
}
else
{
uint8_t v___x_6899_; lean_object* v___x_6900_; lean_object* v___x_6901_; 
v___x_6899_ = 0;
v___x_6900_ = lean_box(v___x_6899_);
v___x_6901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6901_, 0, v___x_6900_);
return v___x_6901_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0___boxed(lean_object* v_as_6902_, lean_object* v_i_6903_, lean_object* v_stop_6904_, lean_object* v___y_6905_){
_start:
{
size_t v_i_boxed_6906_; size_t v_stop_boxed_6907_; lean_object* v_res_6908_; 
v_i_boxed_6906_ = lean_unbox_usize(v_i_6903_);
lean_dec(v_i_6903_);
v_stop_boxed_6907_ = lean_unbox_usize(v_stop_6904_);
lean_dec(v_stop_6904_);
v_res_6908_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_as_6902_, v_i_boxed_6906_, v_stop_boxed_6907_);
lean_dec_ref(v_as_6902_);
return v_res_6908_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg(lean_object* v_ws_6915_, lean_object* v_build_6916_){
_start:
{
lean_object* v_packages_6918_; lean_object* v___f_6919_; lean_object* v___x_6920_; uint8_t v_a_6922_; lean_object* v___x_6983_; uint8_t v___x_6984_; 
v_packages_6918_ = lean_ctor_get(v_ws_6915_, 4);
v___f_6919_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_6920_ = lean_unsigned_to_nat(0u);
v___x_6983_ = lean_array_get_size(v_packages_6918_);
v___x_6984_ = lean_nat_dec_lt(v___x_6920_, v___x_6983_);
if (v___x_6984_ == 0)
{
v_a_6922_ = v___x_6984_;
goto v___jp_6921_;
}
else
{
if (v___x_6984_ == 0)
{
v_a_6922_ = v___x_6984_;
goto v___jp_6921_;
}
else
{
size_t v___x_6985_; size_t v___x_6986_; lean_object* v___x_6987_; 
v___x_6985_ = ((size_t)0ULL);
v___x_6986_ = lean_usize_of_nat(v___x_6983_);
v___x_6987_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_packages_6918_, v___x_6985_, v___x_6986_);
if (lean_obj_tag(v___x_6987_) == 0)
{
lean_object* v_a_6988_; lean_object* v___x_6990_; uint8_t v_isShared_6991_; uint8_t v_isSharedCheck_6999_; 
v_a_6988_ = lean_ctor_get(v___x_6987_, 0);
v_isSharedCheck_6999_ = !lean_is_exclusive(v___x_6987_);
if (v_isSharedCheck_6999_ == 0)
{
v___x_6990_ = v___x_6987_;
v_isShared_6991_ = v_isSharedCheck_6999_;
goto v_resetjp_6989_;
}
else
{
lean_inc(v_a_6988_);
lean_dec(v___x_6987_);
v___x_6990_ = lean_box(0);
v_isShared_6991_ = v_isSharedCheck_6999_;
goto v_resetjp_6989_;
}
v_resetjp_6989_:
{
uint8_t v___x_6992_; 
v___x_6992_ = lean_unbox(v_a_6988_);
if (v___x_6992_ == 0)
{
uint8_t v___x_6993_; 
lean_del_object(v___x_6990_);
v___x_6993_ = lean_unbox(v_a_6988_);
lean_dec(v_a_6988_);
v_a_6922_ = v___x_6993_;
goto v___jp_6921_;
}
else
{
uint8_t v___x_6994_; lean_object* v___x_6995_; lean_object* v___x_6997_; 
lean_dec(v_a_6988_);
lean_dec_ref(v_build_6916_);
lean_dec_ref(v_ws_6915_);
v___x_6994_ = 0;
v___x_6995_ = lean_box(v___x_6994_);
if (v_isShared_6991_ == 0)
{
lean_ctor_set(v___x_6990_, 0, v___x_6995_);
v___x_6997_ = v___x_6990_;
goto v_reusejp_6996_;
}
else
{
lean_object* v_reuseFailAlloc_6998_; 
v_reuseFailAlloc_6998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6998_, 0, v___x_6995_);
v___x_6997_ = v_reuseFailAlloc_6998_;
goto v_reusejp_6996_;
}
v_reusejp_6996_:
{
return v___x_6997_;
}
}
}
}
else
{
lean_dec_ref(v_build_6916_);
lean_dec_ref(v_ws_6915_);
return v___x_6987_;
}
}
}
v___jp_6921_:
{
uint8_t v___x_6923_; lean_object* v___x_6924_; 
v___x_6923_ = 1;
v___x_6924_ = l_Lake_Workspace_readPlants(v_ws_6915_);
if (lean_obj_tag(v___x_6924_) == 0)
{
lean_object* v_a_6925_; lean_object* v___x_6927_; uint8_t v_isShared_6928_; uint8_t v_isSharedCheck_6974_; 
v_a_6925_ = lean_ctor_get(v___x_6924_, 0);
v_isSharedCheck_6974_ = !lean_is_exclusive(v___x_6924_);
if (v_isSharedCheck_6974_ == 0)
{
v___x_6927_ = v___x_6924_;
v_isShared_6928_ = v_isSharedCheck_6974_;
goto v_resetjp_6926_;
}
else
{
lean_inc(v_a_6925_);
lean_dec(v___x_6924_);
v___x_6927_ = lean_box(0);
v_isShared_6928_ = v_isSharedCheck_6974_;
goto v_resetjp_6926_;
}
v_resetjp_6926_:
{
lean_object* v___x_6929_; lean_object* v___x_6930_; lean_object* v___x_6931_; uint8_t v___x_6932_; lean_object* v___x_6933_; lean_object* v___x_6934_; lean_object* v___x_6935_; lean_object* v___x_6936_; lean_object* v___x_6937_; lean_object* v_out_6938_; uint8_t v_outLv_6939_; uint8_t v_useAnsi_6940_; lean_object* v___x_6941_; lean_object* v___x_6942_; lean_object* v___x_6943_; lean_object* v___f_6944_; lean_object* v___x_6945_; lean_object* v___x_6946_; lean_object* v___x_6947_; lean_object* v___x_6948_; lean_object* v___x_6949_; lean_object* v___x_6950_; lean_object* v___x_6951_; lean_object* v___x_6952_; lean_object* v_deferredModuleLines_6953_; uint8_t v___x_6954_; lean_object* v___x_6955_; lean_object* v___x_6956_; lean_object* v_out_6957_; 
v___x_6929_ = lean_box(0);
v___x_6930_ = lean_st_mk_ref(v___x_6929_);
v___x_6931_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__0));
v___x_6932_ = 1;
v___x_6933_ = lean_box(0);
v___x_6934_ = lean_box(1);
v___x_6935_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v___x_6935_, 0, v___x_6931_);
lean_ctor_set(v___x_6935_, 1, v___x_6933_);
lean_ctor_set(v___x_6935_, 2, v___x_6920_);
lean_ctor_set(v___x_6935_, 3, v___x_6934_);
lean_ctor_set(v___x_6935_, 4, v___x_6933_);
lean_ctor_set(v___x_6935_, 5, v___x_6933_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 1, v___x_6923_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 2, v___x_6923_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 3, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 4, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 5, v___x_6932_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 6, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 7, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 8, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 9, v_a_6922_);
lean_ctor_set_uint8(v___x_6935_, sizeof(void*)*6 + 10, v___x_6923_);
lean_inc(v___x_6930_);
v___x_6936_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v___x_6935_, v___x_6930_, v___x_6933_);
v___x_6937_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v_out_6938_ = lean_ctor_get(v___x_6936_, 1);
lean_inc_ref_n(v_out_6938_, 2);
v_outLv_6939_ = lean_ctor_get_uint8(v___x_6936_, sizeof(void*)*5);
v_useAnsi_6940_ = lean_ctor_get_uint8(v___x_6936_, sizeof(void*)*5 + 4);
v___x_6941_ = lean_unsigned_to_nat(256u);
v___x_6942_ = lean_box(v_outLv_6939_);
v___x_6943_ = lean_box(v_useAnsi_6940_);
v___f_6944_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6944_, 0, v_out_6938_);
lean_closure_set(v___f_6944_, 1, v___x_6942_);
lean_closure_set(v___f_6944_, 2, v___x_6943_);
v___x_6945_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_6946_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_6947_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_6947_, 0, v___x_6929_);
lean_ctor_set(v___x_6947_, 1, v___x_6937_);
lean_ctor_set(v___x_6947_, 2, v___x_6941_);
lean_ctor_set(v___x_6947_, 3, v___f_6919_);
lean_ctor_set(v___x_6947_, 4, v___x_6920_);
lean_ctor_set(v___x_6947_, 5, v___x_6945_);
lean_ctor_set(v___x_6947_, 6, v___x_6946_);
lean_ctor_set(v___x_6947_, 7, v___x_6946_);
lean_ctor_set(v___x_6947_, 8, v___x_6933_);
lean_ctor_set(v___x_6947_, 9, v___x_6945_);
lean_ctor_set(v___x_6947_, 10, v___x_6933_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11, v_a_6922_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11 + 1, v_a_6922_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11 + 2, v_a_6922_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11 + 3, v_a_6922_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11 + 4, v_a_6922_);
lean_ctor_set_uint8(v___x_6947_, sizeof(void*)*11 + 5, v_a_6922_);
v___x_6948_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
v___x_6949_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_6915_, v_a_6925_, v___x_6935_, v___x_6930_, v___x_6933_, v___x_6933_, v___x_6947_, v___x_6948_, v___x_6933_);
v___x_6950_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
lean_inc_ref(v___x_6949_);
v___x_6951_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_6949_, v_build_6916_, v___x_6950_);
v___x_6952_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_6936_, v___x_6951_);
lean_dec_ref(v___x_6936_);
v_deferredModuleLines_6953_ = lean_ctor_get(v___x_6949_, 10);
lean_inc_ref(v_deferredModuleLines_6953_);
v___x_6954_ = l_Lake_flushModuleLines(v_deferredModuleLines_6953_, v___f_6944_);
v___x_6955_ = l_Lake_writeStamps();
v___x_6956_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_6938_, v_outLv_6939_, v_useAnsi_6940_, v___x_6949_, v___x_6933_);
v_out_6957_ = lean_ctor_get(v___x_6952_, 1);
lean_inc_ref(v_out_6957_);
lean_dec_ref(v___x_6952_);
if (lean_obj_tag(v_out_6957_) == 0)
{
lean_object* v___x_6958_; lean_object* v___x_6960_; 
lean_dec_ref_known(v_out_6957_, 1);
lean_dec(v___x_6956_);
v___x_6958_ = lean_box(v_a_6922_);
if (v_isShared_6928_ == 0)
{
lean_ctor_set(v___x_6927_, 0, v___x_6958_);
v___x_6960_ = v___x_6927_;
goto v_reusejp_6959_;
}
else
{
lean_object* v_reuseFailAlloc_6961_; 
v_reuseFailAlloc_6961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6961_, 0, v___x_6958_);
v___x_6960_ = v_reuseFailAlloc_6961_;
goto v_reusejp_6959_;
}
v_reusejp_6959_:
{
return v___x_6960_;
}
}
else
{
lean_dec_ref_known(v_out_6957_, 1);
if (v___x_6954_ == 0)
{
lean_object* v___x_6962_; lean_object* v___x_6964_; 
lean_dec(v___x_6956_);
v___x_6962_ = lean_box(v_a_6922_);
if (v_isShared_6928_ == 0)
{
lean_ctor_set(v___x_6927_, 0, v___x_6962_);
v___x_6964_ = v___x_6927_;
goto v_reusejp_6963_;
}
else
{
lean_object* v_reuseFailAlloc_6965_; 
v_reuseFailAlloc_6965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6965_, 0, v___x_6962_);
v___x_6964_ = v_reuseFailAlloc_6965_;
goto v_reusejp_6963_;
}
v_reusejp_6963_:
{
return v___x_6964_;
}
}
else
{
if (lean_obj_tag(v___x_6956_) == 0)
{
lean_object* v___x_6966_; lean_object* v___x_6968_; 
v___x_6966_ = lean_box(v___x_6954_);
if (v_isShared_6928_ == 0)
{
lean_ctor_set(v___x_6927_, 0, v___x_6966_);
v___x_6968_ = v___x_6927_;
goto v_reusejp_6967_;
}
else
{
lean_object* v_reuseFailAlloc_6969_; 
v_reuseFailAlloc_6969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6969_, 0, v___x_6966_);
v___x_6968_ = v_reuseFailAlloc_6969_;
goto v_reusejp_6967_;
}
v_reusejp_6967_:
{
return v___x_6968_;
}
}
else
{
lean_object* v___x_6970_; lean_object* v___x_6972_; 
lean_dec_ref_known(v___x_6956_, 1);
v___x_6970_ = lean_box(v_a_6922_);
if (v_isShared_6928_ == 0)
{
lean_ctor_set(v___x_6927_, 0, v___x_6970_);
v___x_6972_ = v___x_6927_;
goto v_reusejp_6971_;
}
else
{
lean_object* v_reuseFailAlloc_6973_; 
v_reuseFailAlloc_6973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6973_, 0, v___x_6970_);
v___x_6972_ = v_reuseFailAlloc_6973_;
goto v_reusejp_6971_;
}
v_reusejp_6971_:
{
return v___x_6972_;
}
}
}
}
}
}
else
{
lean_object* v_a_6975_; lean_object* v___x_6977_; uint8_t v_isShared_6978_; uint8_t v_isSharedCheck_6982_; 
lean_dec_ref(v_build_6916_);
lean_dec_ref(v_ws_6915_);
v_a_6975_ = lean_ctor_get(v___x_6924_, 0);
v_isSharedCheck_6982_ = !lean_is_exclusive(v___x_6924_);
if (v_isSharedCheck_6982_ == 0)
{
v___x_6977_ = v___x_6924_;
v_isShared_6978_ = v_isSharedCheck_6982_;
goto v_resetjp_6976_;
}
else
{
lean_inc(v_a_6975_);
lean_dec(v___x_6924_);
v___x_6977_ = lean_box(0);
v_isShared_6978_ = v_isSharedCheck_6982_;
goto v_resetjp_6976_;
}
v_resetjp_6976_:
{
lean_object* v___x_6980_; 
if (v_isShared_6978_ == 0)
{
v___x_6980_ = v___x_6977_;
goto v_reusejp_6979_;
}
else
{
lean_object* v_reuseFailAlloc_6981_; 
v_reuseFailAlloc_6981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6981_, 0, v_a_6975_);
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
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg___boxed(lean_object* v_ws_7000_, lean_object* v_build_7001_, lean_object* v_a_7002_){
_start:
{
lean_object* v_res_7003_; 
v_res_7003_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_7000_, v_build_7001_);
return v_res_7003_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild(lean_object* v_00_u03b1_7004_, lean_object* v_ws_7005_, lean_object* v_build_7006_){
_start:
{
lean_object* v___x_7008_; 
v___x_7008_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_7005_, v_build_7006_);
return v___x_7008_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___boxed(lean_object* v_00_u03b1_7009_, lean_object* v_ws_7010_, lean_object* v_build_7011_, lean_object* v_a_7012_){
_start:
{
lean_object* v_res_7013_; 
v_res_7013_ = l_Lake_Workspace_checkNoBuild(v_00_u03b1_7009_, v_ws_7010_, v_build_7011_);
return v_res_7013_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg(lean_object* v_ws_7014_, lean_object* v_build_7015_, lean_object* v_cfg_7016_){
_start:
{
lean_object* v_packages_7018_; lean_object* v___f_7019_; lean_object* v___x_7020_; uint8_t v_a_7022_; lean_object* v___x_7098_; uint8_t v___x_7099_; 
v_packages_7018_ = lean_ctor_get(v_ws_7014_, 4);
v___f_7019_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__0));
v___x_7020_ = lean_unsigned_to_nat(0u);
v___x_7098_ = lean_array_get_size(v_packages_7018_);
v___x_7099_ = lean_nat_dec_lt(v___x_7020_, v___x_7098_);
if (v___x_7099_ == 0)
{
v_a_7022_ = v___x_7099_;
goto v___jp_7021_;
}
else
{
if (v___x_7099_ == 0)
{
v_a_7022_ = v___x_7099_;
goto v___jp_7021_;
}
else
{
size_t v___x_7100_; size_t v___x_7101_; lean_object* v___x_7102_; 
v___x_7100_ = ((size_t)0ULL);
v___x_7101_ = lean_usize_of_nat(v___x_7098_);
v___x_7102_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_checkNoBuild_spec__0(v_packages_7018_, v___x_7100_, v___x_7101_);
if (lean_obj_tag(v___x_7102_) == 0)
{
lean_object* v_a_7103_; lean_object* v___x_7105_; uint8_t v_isShared_7106_; uint8_t v_isSharedCheck_7113_; 
v_a_7103_ = lean_ctor_get(v___x_7102_, 0);
v_isSharedCheck_7113_ = !lean_is_exclusive(v___x_7102_);
if (v_isSharedCheck_7113_ == 0)
{
v___x_7105_ = v___x_7102_;
v_isShared_7106_ = v_isSharedCheck_7113_;
goto v_resetjp_7104_;
}
else
{
lean_inc(v_a_7103_);
lean_dec(v___x_7102_);
v___x_7105_ = lean_box(0);
v_isShared_7106_ = v_isSharedCheck_7113_;
goto v_resetjp_7104_;
}
v_resetjp_7104_:
{
uint8_t v___x_7107_; 
v___x_7107_ = lean_unbox(v_a_7103_);
if (v___x_7107_ == 0)
{
uint8_t v___x_7108_; 
lean_del_object(v___x_7105_);
v___x_7108_ = lean_unbox(v_a_7103_);
lean_dec(v_a_7103_);
v_a_7022_ = v___x_7108_;
goto v___jp_7021_;
}
else
{
lean_object* v___x_7109_; lean_object* v___x_7111_; 
lean_dec(v_a_7103_);
lean_dec_ref(v_cfg_7016_);
lean_dec_ref(v_build_7015_);
lean_dec_ref(v_ws_7014_);
v___x_7109_ = lean_box(0);
if (v_isShared_7106_ == 0)
{
lean_ctor_set(v___x_7105_, 0, v___x_7109_);
v___x_7111_ = v___x_7105_;
goto v_reusejp_7110_;
}
else
{
lean_object* v_reuseFailAlloc_7112_; 
v_reuseFailAlloc_7112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7112_, 0, v___x_7109_);
v___x_7111_ = v_reuseFailAlloc_7112_;
goto v_reusejp_7110_;
}
v_reusejp_7110_:
{
return v___x_7111_;
}
}
}
}
else
{
lean_object* v_a_7114_; lean_object* v___x_7116_; uint8_t v_isShared_7117_; uint8_t v_isSharedCheck_7121_; 
lean_dec_ref(v_cfg_7016_);
lean_dec_ref(v_build_7015_);
lean_dec_ref(v_ws_7014_);
v_a_7114_ = lean_ctor_get(v___x_7102_, 0);
v_isSharedCheck_7121_ = !lean_is_exclusive(v___x_7102_);
if (v_isSharedCheck_7121_ == 0)
{
v___x_7116_ = v___x_7102_;
v_isShared_7117_ = v_isSharedCheck_7121_;
goto v_resetjp_7115_;
}
else
{
lean_inc(v_a_7114_);
lean_dec(v___x_7102_);
v___x_7116_ = lean_box(0);
v_isShared_7117_ = v_isSharedCheck_7121_;
goto v_resetjp_7115_;
}
v_resetjp_7115_:
{
lean_object* v___x_7119_; 
if (v_isShared_7117_ == 0)
{
v___x_7119_ = v___x_7116_;
goto v_reusejp_7118_;
}
else
{
lean_object* v_reuseFailAlloc_7120_; 
v_reuseFailAlloc_7120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7120_, 0, v_a_7114_);
v___x_7119_ = v_reuseFailAlloc_7120_;
goto v_reusejp_7118_;
}
v_reusejp_7118_:
{
return v___x_7119_;
}
}
}
}
}
v___jp_7021_:
{
uint8_t v___x_7023_; lean_object* v___x_7024_; 
v___x_7023_ = 1;
v___x_7024_ = l_Lake_Workspace_readPlants(v_ws_7014_);
if (lean_obj_tag(v___x_7024_) == 0)
{
lean_object* v_a_7025_; lean_object* v___x_7027_; uint8_t v_isShared_7028_; uint8_t v_isSharedCheck_7089_; 
v_a_7025_ = lean_ctor_get(v___x_7024_, 0);
v_isSharedCheck_7089_ = !lean_is_exclusive(v___x_7024_);
if (v_isSharedCheck_7089_ == 0)
{
v___x_7027_ = v___x_7024_;
v_isShared_7028_ = v_isSharedCheck_7089_;
goto v_resetjp_7026_;
}
else
{
lean_inc(v_a_7025_);
lean_dec(v___x_7024_);
v___x_7027_ = lean_box(0);
v_isShared_7028_ = v_isSharedCheck_7089_;
goto v_resetjp_7026_;
}
v_resetjp_7026_:
{
lean_object* v___x_7029_; lean_object* v___x_7030_; lean_object* v_toLogConfig_7031_; uint8_t v_oldMode_7032_; uint8_t v_trustHash_7033_; uint8_t v_failFast_7034_; uint8_t v_verbosity_7035_; uint8_t v_showSuccess_7036_; lean_object* v_outputsFile_x3f_7037_; lean_object* v_outputsIdx_7038_; lean_object* v_leanOptOverrides_7039_; lean_object* v_macosxDeploymentTarget_x3f_7040_; uint8_t v_forgetContext_7041_; uint8_t v_heldReader_7042_; uint8_t v_offline_7043_; lean_object* v_auditGather_x3f_7044_; lean_object* v___x_7046_; uint8_t v_isShared_7047_; uint8_t v_isSharedCheck_7088_; 
v___x_7029_ = lean_box(0);
v___x_7030_ = lean_st_mk_ref(v___x_7029_);
v_toLogConfig_7031_ = lean_ctor_get(v_cfg_7016_, 0);
v_oldMode_7032_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6);
v_trustHash_7033_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 1);
v_failFast_7034_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 4);
v_verbosity_7035_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 5);
v_showSuccess_7036_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_7037_ = lean_ctor_get(v_cfg_7016_, 1);
v_outputsIdx_7038_ = lean_ctor_get(v_cfg_7016_, 2);
v_leanOptOverrides_7039_ = lean_ctor_get(v_cfg_7016_, 3);
v_macosxDeploymentTarget_x3f_7040_ = lean_ctor_get(v_cfg_7016_, 4);
v_forgetContext_7041_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 7);
v_heldReader_7042_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 8);
v_offline_7043_ = lean_ctor_get_uint8(v_cfg_7016_, sizeof(void*)*6 + 9);
v_auditGather_x3f_7044_ = lean_ctor_get(v_cfg_7016_, 5);
v_isSharedCheck_7088_ = !lean_is_exclusive(v_cfg_7016_);
if (v_isSharedCheck_7088_ == 0)
{
v___x_7046_ = v_cfg_7016_;
v_isShared_7047_ = v_isSharedCheck_7088_;
goto v_resetjp_7045_;
}
else
{
lean_inc(v_auditGather_x3f_7044_);
lean_inc(v_macosxDeploymentTarget_x3f_7040_);
lean_inc(v_leanOptOverrides_7039_);
lean_inc(v_outputsIdx_7038_);
lean_inc(v_outputsFile_x3f_7037_);
lean_inc(v_toLogConfig_7031_);
lean_dec(v_cfg_7016_);
v___x_7046_ = lean_box(0);
v_isShared_7047_ = v_isSharedCheck_7088_;
goto v_resetjp_7045_;
}
v_resetjp_7045_:
{
lean_object* v___x_7049_; 
if (v_isShared_7047_ == 0)
{
v___x_7049_ = v___x_7046_;
goto v_reusejp_7048_;
}
else
{
lean_object* v_reuseFailAlloc_7087_; 
v_reuseFailAlloc_7087_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v_reuseFailAlloc_7087_, 0, v_toLogConfig_7031_);
lean_ctor_set(v_reuseFailAlloc_7087_, 1, v_outputsFile_x3f_7037_);
lean_ctor_set(v_reuseFailAlloc_7087_, 2, v_outputsIdx_7038_);
lean_ctor_set(v_reuseFailAlloc_7087_, 3, v_leanOptOverrides_7039_);
lean_ctor_set(v_reuseFailAlloc_7087_, 4, v_macosxDeploymentTarget_x3f_7040_);
lean_ctor_set(v_reuseFailAlloc_7087_, 5, v_auditGather_x3f_7044_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6, v_oldMode_7032_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 1, v_trustHash_7033_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 4, v_failFast_7034_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 5, v_verbosity_7035_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 6, v_showSuccess_7036_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 7, v_forgetContext_7041_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 8, v_heldReader_7042_);
lean_ctor_set_uint8(v_reuseFailAlloc_7087_, sizeof(void*)*6 + 9, v_offline_7043_);
v___x_7049_ = v_reuseFailAlloc_7087_;
goto v_reusejp_7048_;
}
v_reusejp_7048_:
{
lean_object* v___x_7050_; lean_object* v___x_7051_; lean_object* v___x_7052_; lean_object* v___x_7053_; lean_object* v___x_7054_; lean_object* v_out_7055_; uint8_t v_outLv_7056_; uint8_t v_useAnsi_7057_; lean_object* v___x_7058_; lean_object* v___x_7059_; lean_object* v___x_7060_; lean_object* v___x_7061_; lean_object* v___x_7062_; lean_object* v___x_7063_; lean_object* v___x_7064_; lean_object* v___x_7065_; lean_object* v___x_7066_; lean_object* v___x_7067_; lean_object* v___x_7068_; 
lean_ctor_set_uint8(v___x_7049_, sizeof(void*)*6 + 2, v___x_7023_);
lean_ctor_set_uint8(v___x_7049_, sizeof(void*)*6 + 3, v___x_7023_);
lean_ctor_set_uint8(v___x_7049_, sizeof(void*)*6 + 10, v___x_7023_);
v___x_7050_ = lean_box(0);
lean_inc(v___x_7030_);
v___x_7051_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v___x_7049_, v___x_7030_, v___x_7050_);
v___x_7052_ = lean_unsigned_to_nat(32u);
v___x_7053_ = lean_mk_empty_array_with_capacity(v___x_7052_);
lean_dec_ref(v___x_7053_);
v___x_7054_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__2);
v_out_7055_ = lean_ctor_get(v___x_7051_, 1);
lean_inc_ref(v_out_7055_);
v_outLv_7056_ = lean_ctor_get_uint8(v___x_7051_, sizeof(void*)*5);
v_useAnsi_7057_ = lean_ctor_get_uint8(v___x_7051_, sizeof(void*)*5 + 4);
v___x_7058_ = lean_unsigned_to_nat(256u);
v___x_7059_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__3));
v___x_7060_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4, &l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__4);
v___x_7061_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_7061_, 0, v___x_7029_);
lean_ctor_set(v___x_7061_, 1, v___x_7054_);
lean_ctor_set(v___x_7061_, 2, v___x_7058_);
lean_ctor_set(v___x_7061_, 3, v___f_7019_);
lean_ctor_set(v___x_7061_, 4, v___x_7020_);
lean_ctor_set(v___x_7061_, 5, v___x_7059_);
lean_ctor_set(v___x_7061_, 6, v___x_7060_);
lean_ctor_set(v___x_7061_, 7, v___x_7060_);
lean_ctor_set(v___x_7061_, 8, v___x_7050_);
lean_ctor_set(v___x_7061_, 9, v___x_7059_);
lean_ctor_set(v___x_7061_, 10, v___x_7050_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11, v_a_7022_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11 + 1, v_a_7022_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11 + 2, v_a_7022_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11 + 3, v_a_7022_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11 + 4, v_a_7022_);
lean_ctor_set_uint8(v___x_7061_, sizeof(void*)*11 + 5, v_a_7022_);
v___x_7062_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___redArg___closed__5));
v___x_7063_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_7014_, v_a_7025_, v___x_7049_, v___x_7030_, v___x_7050_, v___x_7050_, v___x_7061_, v___x_7062_, v___x_7050_);
v___x_7064_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
lean_inc_ref(v___x_7063_);
v___x_7065_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_7063_, v_build_7015_, v___x_7064_);
v___x_7066_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_7051_, v___x_7065_);
lean_dec_ref(v___x_7051_);
v___x_7067_ = l_Lake_writeStamps();
v___x_7068_ = l___private_Lake_Build_Run_0__Lake_settleBuild___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_7055_, v_outLv_7056_, v_useAnsi_7057_, v___x_7063_, v___x_7050_);
if (lean_obj_tag(v___x_7068_) == 0)
{
lean_object* v_out_7069_; 
v_out_7069_ = lean_ctor_get(v___x_7066_, 1);
lean_inc_ref(v_out_7069_);
lean_dec_ref(v___x_7066_);
if (lean_obj_tag(v_out_7069_) == 0)
{
lean_object* v___x_7071_; 
lean_dec_ref_known(v_out_7069_, 1);
if (v_isShared_7028_ == 0)
{
lean_ctor_set(v___x_7027_, 0, v___x_7050_);
v___x_7071_ = v___x_7027_;
goto v_reusejp_7070_;
}
else
{
lean_object* v_reuseFailAlloc_7072_; 
v_reuseFailAlloc_7072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7072_, 0, v___x_7050_);
v___x_7071_ = v_reuseFailAlloc_7072_;
goto v_reusejp_7070_;
}
v_reusejp_7070_:
{
return v___x_7071_;
}
}
else
{
lean_object* v_a_7073_; lean_object* v___x_7075_; uint8_t v_isShared_7076_; uint8_t v_isSharedCheck_7083_; 
v_a_7073_ = lean_ctor_get(v_out_7069_, 0);
v_isSharedCheck_7083_ = !lean_is_exclusive(v_out_7069_);
if (v_isSharedCheck_7083_ == 0)
{
v___x_7075_ = v_out_7069_;
v_isShared_7076_ = v_isSharedCheck_7083_;
goto v_resetjp_7074_;
}
else
{
lean_inc(v_a_7073_);
lean_dec(v_out_7069_);
v___x_7075_ = lean_box(0);
v_isShared_7076_ = v_isSharedCheck_7083_;
goto v_resetjp_7074_;
}
v_resetjp_7074_:
{
lean_object* v___x_7078_; 
if (v_isShared_7076_ == 0)
{
v___x_7078_ = v___x_7075_;
goto v_reusejp_7077_;
}
else
{
lean_object* v_reuseFailAlloc_7082_; 
v_reuseFailAlloc_7082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7082_, 0, v_a_7073_);
v___x_7078_ = v_reuseFailAlloc_7082_;
goto v_reusejp_7077_;
}
v_reusejp_7077_:
{
lean_object* v___x_7080_; 
if (v_isShared_7028_ == 0)
{
lean_ctor_set(v___x_7027_, 0, v___x_7078_);
v___x_7080_ = v___x_7027_;
goto v_reusejp_7079_;
}
else
{
lean_object* v_reuseFailAlloc_7081_; 
v_reuseFailAlloc_7081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7081_, 0, v___x_7078_);
v___x_7080_ = v_reuseFailAlloc_7081_;
goto v_reusejp_7079_;
}
v_reusejp_7079_:
{
return v___x_7080_;
}
}
}
}
}
else
{
lean_object* v___x_7085_; 
lean_dec_ref_known(v___x_7068_, 1);
lean_dec_ref(v___x_7066_);
if (v_isShared_7028_ == 0)
{
lean_ctor_set(v___x_7027_, 0, v___x_7050_);
v___x_7085_ = v___x_7027_;
goto v_reusejp_7084_;
}
else
{
lean_object* v_reuseFailAlloc_7086_; 
v_reuseFailAlloc_7086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7086_, 0, v___x_7050_);
v___x_7085_ = v_reuseFailAlloc_7086_;
goto v_reusejp_7084_;
}
v_reusejp_7084_:
{
return v___x_7085_;
}
}
}
}
}
}
else
{
lean_object* v_a_7090_; lean_object* v___x_7092_; uint8_t v_isShared_7093_; uint8_t v_isSharedCheck_7097_; 
lean_dec_ref(v_cfg_7016_);
lean_dec_ref(v_build_7015_);
lean_dec_ref(v_ws_7014_);
v_a_7090_ = lean_ctor_get(v___x_7024_, 0);
v_isSharedCheck_7097_ = !lean_is_exclusive(v___x_7024_);
if (v_isSharedCheck_7097_ == 0)
{
v___x_7092_ = v___x_7024_;
v_isShared_7093_ = v_isSharedCheck_7097_;
goto v_resetjp_7091_;
}
else
{
lean_inc(v_a_7090_);
lean_dec(v___x_7024_);
v___x_7092_ = lean_box(0);
v_isShared_7093_ = v_isSharedCheck_7097_;
goto v_resetjp_7091_;
}
v_resetjp_7091_:
{
lean_object* v___x_7095_; 
if (v_isShared_7093_ == 0)
{
v___x_7095_ = v___x_7092_;
goto v_reusejp_7094_;
}
else
{
lean_object* v_reuseFailAlloc_7096_; 
v_reuseFailAlloc_7096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7096_, 0, v_a_7090_);
v___x_7095_ = v_reuseFailAlloc_7096_;
goto v_reusejp_7094_;
}
v_reusejp_7094_:
{
return v___x_7095_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___redArg___boxed(lean_object* v_ws_7122_, lean_object* v_build_7123_, lean_object* v_cfg_7124_, lean_object* v_a_7125_){
_start:
{
lean_object* v_res_7126_; 
v_res_7126_ = l_Lake_Workspace_tryNoBuild___redArg(v_ws_7122_, v_build_7123_, v_cfg_7124_);
return v_res_7126_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild(lean_object* v_00_u03b1_7127_, lean_object* v_ws_7128_, lean_object* v_build_7129_, lean_object* v_cfg_7130_){
_start:
{
lean_object* v___x_7132_; 
v___x_7132_ = l_Lake_Workspace_tryNoBuild___redArg(v_ws_7128_, v_build_7129_, v_cfg_7130_);
return v___x_7132_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_tryNoBuild___boxed(lean_object* v_00_u03b1_7133_, lean_object* v_ws_7134_, lean_object* v_build_7135_, lean_object* v_cfg_7136_, lean_object* v_a_7137_){
_start:
{
lean_object* v_res_7138_; 
v_res_7138_ = l_Lake_Workspace_tryNoBuild(v_00_u03b1_7133_, v_ws_7134_, v_build_7135_, v_cfg_7136_);
return v_res_7138_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0(lean_object* v_build_7139_, lean_object* v_bctx_7140_){
_start:
{
lean_object* v___x_7142_; lean_object* v___x_7143_; 
v___x_7142_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
v___x_7143_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_7140_, v_build_7139_, v___x_7142_);
return v___x_7143_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___lam__0___boxed(lean_object* v_build_7144_, lean_object* v_bctx_7145_, lean_object* v___y_7146_){
_start:
{
lean_object* v_res_7147_; 
v_res_7147_ = l_Lake_Workspace_runBuild___redArg___lam__0(v_build_7144_, v_bctx_7145_);
return v_res_7147_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg(lean_object* v_ws_7149_, lean_object* v_build_7150_, lean_object* v_cfg_7151_){
_start:
{
lean_object* v___f_7153_; lean_object* v___x_7154_; 
v___f_7153_ = lean_alloc_closure((void*)(l_Lake_Workspace_runBuild___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_7153_, 0, v_build_7150_);
v___x_7154_ = l_Lake_Workspace_readPlants(v_ws_7149_);
if (lean_obj_tag(v___x_7154_) == 0)
{
lean_object* v_a_7155_; lean_object* v___x_7156_; lean_object* v___x_7157_; lean_object* v___x_7158_; 
v_a_7155_ = lean_ctor_get(v___x_7154_, 0);
lean_inc(v_a_7155_);
lean_dec_ref_known(v___x_7154_, 1);
v___x_7156_ = ((lean_object*)(l_Lake_Workspace_runBuild___redArg___closed__0));
lean_inc_ref(v_ws_7149_);
v___x_7157_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_Workspace_runPasses___boxed), 8, 7);
lean_closure_set(v___x_7157_, 0, lean_box(0));
lean_closure_set(v___x_7157_, 1, lean_box(0));
lean_closure_set(v___x_7157_, 2, v_ws_7149_);
lean_closure_set(v___x_7157_, 3, v_a_7155_);
lean_closure_set(v___x_7157_, 4, v_cfg_7151_);
lean_closure_set(v___x_7157_, 5, v___f_7153_);
lean_closure_set(v___x_7157_, 6, v___x_7156_);
v___x_7158_ = l_Lake_Workspace_withBuildLock___redArg(v_ws_7149_, v___x_7157_);
lean_dec_ref(v_ws_7149_);
return v___x_7158_;
}
else
{
lean_object* v_a_7159_; lean_object* v___x_7161_; uint8_t v_isShared_7162_; uint8_t v_isSharedCheck_7166_; 
lean_dec_ref(v___f_7153_);
lean_dec_ref(v_cfg_7151_);
lean_dec_ref(v_ws_7149_);
v_a_7159_ = lean_ctor_get(v___x_7154_, 0);
v_isSharedCheck_7166_ = !lean_is_exclusive(v___x_7154_);
if (v_isSharedCheck_7166_ == 0)
{
v___x_7161_ = v___x_7154_;
v_isShared_7162_ = v_isSharedCheck_7166_;
goto v_resetjp_7160_;
}
else
{
lean_inc(v_a_7159_);
lean_dec(v___x_7154_);
v___x_7161_ = lean_box(0);
v_isShared_7162_ = v_isSharedCheck_7166_;
goto v_resetjp_7160_;
}
v_resetjp_7160_:
{
lean_object* v___x_7164_; 
if (v_isShared_7162_ == 0)
{
v___x_7164_ = v___x_7161_;
goto v_reusejp_7163_;
}
else
{
lean_object* v_reuseFailAlloc_7165_; 
v_reuseFailAlloc_7165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7165_, 0, v_a_7159_);
v___x_7164_ = v_reuseFailAlloc_7165_;
goto v_reusejp_7163_;
}
v_reusejp_7163_:
{
return v___x_7164_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___boxed(lean_object* v_ws_7167_, lean_object* v_build_7168_, lean_object* v_cfg_7169_, lean_object* v_a_7170_){
_start:
{
lean_object* v_res_7171_; 
v_res_7171_ = l_Lake_Workspace_runBuild___redArg(v_ws_7167_, v_build_7168_, v_cfg_7169_);
return v_res_7171_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild(lean_object* v_00_u03b1_7172_, lean_object* v_ws_7173_, lean_object* v_build_7174_, lean_object* v_cfg_7175_){
_start:
{
lean_object* v___x_7177_; 
v___x_7177_ = l_Lake_Workspace_runBuild___redArg(v_ws_7173_, v_build_7174_, v_cfg_7175_);
return v___x_7177_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___boxed(lean_object* v_00_u03b1_7178_, lean_object* v_ws_7179_, lean_object* v_build_7180_, lean_object* v_cfg_7181_, lean_object* v_a_7182_){
_start:
{
lean_object* v_res_7183_; 
v_res_7183_ = l_Lake_Workspace_runBuild(v_00_u03b1_7178_, v_ws_7179_, v_build_7180_, v_cfg_7181_);
return v_res_7183_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg(lean_object* v_build_7184_, lean_object* v_cfg_7185_, lean_object* v_a_7186_){
_start:
{
lean_object* v___x_7188_; 
lean_inc(v_a_7186_);
v___x_7188_ = l_Lake_Workspace_runBuild___redArg(v_a_7186_, v_build_7184_, v_cfg_7185_);
return v___x_7188_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg___boxed(lean_object* v_build_7189_, lean_object* v_cfg_7190_, lean_object* v_a_7191_, lean_object* v_a_7192_){
_start:
{
lean_object* v_res_7193_; 
v_res_7193_ = l_Lake_runBuild___redArg(v_build_7189_, v_cfg_7190_, v_a_7191_);
lean_dec(v_a_7191_);
return v_res_7193_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild(lean_object* v_00_u03b1_7194_, lean_object* v_build_7195_, lean_object* v_cfg_7196_, lean_object* v_a_7197_){
_start:
{
lean_object* v___x_7199_; 
lean_inc(v_a_7197_);
v___x_7199_ = l_Lake_Workspace_runBuild___redArg(v_a_7197_, v_build_7195_, v_cfg_7196_);
return v___x_7199_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___boxed(lean_object* v_00_u03b1_7200_, lean_object* v_build_7201_, lean_object* v_cfg_7202_, lean_object* v_a_7203_, lean_object* v_a_7204_){
_start:
{
lean_object* v_res_7205_; 
v_res_7205_ = l_Lake_runBuild(v_00_u03b1_7200_, v_build_7201_, v_cfg_7202_, v_a_7203_);
lean_dec(v_a_7203_);
return v_res_7205_;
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
res = l___private_Lake_Build_Run_0__Lake_initFn_00___x40_Lake_Build_Run_3104729890____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Run_0__Lake_earlyAdmission = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_earlyAdmission);
lean_dec_ref(res);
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
