// Lean compiler output
// Module: Lake.Build.RemoteCache
// Imports: public import Lake.Build.Job.Monad public import Lake.Config.Monad public import Lake.Util.ReadBroker import Lake.Config.PushQueue public import Lake.Config.RemoteCache import Lake.Util.Url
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_BuildKey_toString(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_RemoteReadStatus_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_remoteMappingMaxFileSize;
lean_object* l_Lake_transferMaxSecs(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_mono_ms_now();
uint8_t l_Lake_waitUntil___redArg(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Lake_Usage_Store_control(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
extern lean_object* l_Lake_remoteReadLimits;
extern lean_object* l_Lake_remoteReadTimeoutLimit;
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lake_remoteReadProbeSecs;
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* l_Lake_Job_cancelJob___redArg(lean_object*);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_Cache_appendPushQueue(lean_object*, lean_object*);
lean_object* l_Lake_ReadBroker_getUrl_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Env_remoteCacheQueueService_x3f(lean_object*);
lean_object* l_Lake_Env_toolchainStamp(lean_object*);
lean_object* l_Lake_Package_cacheScope(lean_object*);
lean_object* l_Lake_remoteCacheScope(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lake_CacheService_remoteMappingUrl(lean_object*, lean_object*, uint64_t);
uint8_t l_Lake_CacheService_sendsCacheToken(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f(lean_object*);
lean_object* l_Lake_RemoteCacheMapping_checkedArtifactDescrs(lean_object*);
lean_object* l_Lake_CacheServiceScope_ofString(lean_object*);
lean_object* l___private_Lake_Config_Cache_0__Lake_Cache_writeOutputsCore(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l_Lake_Cache_remoteOutput(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "remote cache service `"};
static const lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__0 = (const lean_object*)&l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__0_value;
static const lean_string_object l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "` must have kind `s3`"};
static const lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__1 = (const lean_object*)&l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__1_value;
static const lean_string_object l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "` is not configured"};
static const lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__2 = (const lean_object*)&l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_currentRemoteCacheTarget___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "could not determine the current build key for remote cache lookup"};
static const lean_object* l_Lake_currentRemoteCacheTarget___redArg___closed__0 = (const lean_object*)&l_Lake_currentRemoteCacheTarget___redArg___closed__0_value;
static const lean_ctor_object l_Lake_currentRemoteCacheTarget___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_currentRemoteCacheTarget___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_currentRemoteCacheTarget___redArg___closed__1 = (const lean_object*)&l_Lake_currentRemoteCacheTarget___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n- "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_recordRemoteReadFailure___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_recordRemoteReadFailure___redArg___closed__0 = (const lean_object*)&l_Lake_recordRemoteReadFailure___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_remoteReadsStopped___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_remoteReadsStopped___closed__0 = (const lean_object*)&l_Lake_remoteReadsStopped___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_remoteReadsStopped(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteReadsStopped___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "stopped reading the remote cache: "};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__0 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__0_value;
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = " reads in a row waited for it and failed (the transfers of the last one took "};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__1 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__1_value;
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = " ms); a probe read goes at most every "};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__2 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__2_value;
static lean_once_cell_t l_Lake_RemoteReadStatus_noteRead___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteReadStatus_noteRead___closed__3;
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = " s, and the reads resume once one gets an answer"};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__4 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__4_value;
static lean_once_cell_t l_Lake_RemoteReadStatus_noteRead___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteReadStatus_noteRead___closed__5;
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "resumed reading the remote cache: a probe read got an answer "};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__6 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__6_value;
static const lean_string_object l_Lake_RemoteReadStatus_noteRead___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " ms after the stop"};
static const lean_object* l_Lake_RemoteReadStatus_noteRead___closed__7 = (const lean_object*)&l_Lake_RemoteReadStatus_noteRead___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_noteRead(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_noteRead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTask;
static lean_once_cell_t l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0;
static lean_once_cell_t l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1;
static lean_once_cell_t l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs;
LEAN_EXPORT lean_object* l_Lake_awaitRemoteReadProbe();
LEAN_EXPORT lean_object* l_Lake_awaitRemoteReadProbe___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_writeOutputs___at___00Lake_readRemoteOutputs_x3f_spec__1(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_writeOutputs___at___00Lake_readRemoteOutputs_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "remote cache read failed"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__0 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__0_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "remote cache read for input `"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__1 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__1_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` failed:\n"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__2 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__2_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "remote mapping is invalid JSON: "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__3 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__3_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "remote mapping is invalid: "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__4 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__4_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "remote mapping inputHash mismatch: expected "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__5 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__5_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", got "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__6 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__6_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "remote mapping target mismatch: expected "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__7 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__7_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "remote mapping srcHash mismatch"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__8 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__8_value;
static const lean_ctor_object l_Lake_readRemoteOutputs_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__8_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__9 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__9_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "remote cache mapping for input `"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__10 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__10_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "` is stale: a keep published it under "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__11 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__11_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "no control"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__12 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__12_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "store "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__13 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__13_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " at control generation "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__14 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__14_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " by the Lake "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__15 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__15_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "could not write remote mapping to local cache: "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__16 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__16_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "remote cache mapping miss for input `"};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__17 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__17_value;
static const lean_string_object l_Lake_readRemoteOutputs_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "` at "};
static const lean_object* l_Lake_readRemoteOutputs_x3f___closed__18 = (const lean_object*)&l_Lake_readRemoteOutputs_x3f___closed__18_value;
LEAN_EXPORT lean_object* l_Lake_readRemoteOutputs_x3f(uint64_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_readRemoteOutputs_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_queueRemotePush___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "the remote cache queue line of `"};
static const lean_object* l_Lake_queueRemotePush___redArg___closed__0 = (const lean_object*)&l_Lake_queueRemotePush___redArg___closed__0_value;
static const lean_string_object l_Lake_queueRemotePush___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lake_queueRemotePush___redArg___closed__1 = (const lean_object*)&l_Lake_queueRemotePush___redArg___closed__1_value;
static const lean_array_object l_Lake_queueRemotePush___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_queueRemotePush___redArg___closed__2 = (const lean_object*)&l_Lake_queueRemotePush___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueRemotePush(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(lean_object* v_cfg_4_, lean_object* v_name_5_){
_start:
{
lean_object* v_cacheServices_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_cacheServices_6_ = lean_ctor_get(v_cfg_4_, 3);
v___x_7_ = lean_box(0);
lean_inc_ref(v_name_5_);
v___x_8_ = l_Lean_Name_str___override(v___x_7_, v_name_5_);
v___x_9_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_6_, v___x_8_);
lean_dec(v___x_8_);
if (lean_obj_tag(v___x_9_) == 1)
{
lean_object* v_val_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_25_; 
v_val_10_ = lean_ctor_get(v___x_9_, 0);
v_isSharedCheck_25_ = !lean_is_exclusive(v___x_9_);
if (v_isSharedCheck_25_ == 0)
{
v___x_12_ = v___x_9_;
v_isShared_13_ = v_isSharedCheck_25_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_val_10_);
lean_dec(v___x_9_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_25_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
uint8_t v_isReservoir_14_; 
v_isReservoir_14_ = lean_ctor_get_uint8(v_val_10_, sizeof(void*)*6 + 1);
if (v_isReservoir_14_ == 0)
{
lean_object* v___x_16_; 
lean_dec_ref(v_name_5_);
if (v_isShared_13_ == 0)
{
v___x_16_ = v___x_12_;
goto v_reusejp_15_;
}
else
{
lean_object* v_reuseFailAlloc_17_; 
v_reuseFailAlloc_17_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_17_, 0, v_val_10_);
v___x_16_ = v_reuseFailAlloc_17_;
goto v_reusejp_15_;
}
v_reusejp_15_:
{
return v___x_16_;
}
}
else
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_23_; 
lean_dec(v_val_10_);
v___x_18_ = ((lean_object*)(l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__0));
v___x_19_ = lean_string_append(v___x_18_, v_name_5_);
lean_dec_ref(v_name_5_);
v___x_20_ = ((lean_object*)(l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__1));
v___x_21_ = lean_string_append(v___x_19_, v___x_20_);
if (v_isShared_13_ == 0)
{
lean_ctor_set_tag(v___x_12_, 0);
lean_ctor_set(v___x_12_, 0, v___x_21_);
v___x_23_ = v___x_12_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v___x_21_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
}
else
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
lean_dec(v___x_9_);
v___x_26_ = ((lean_object*)(l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__0));
v___x_27_ = lean_string_append(v___x_26_, v_name_5_);
lean_dec_ref(v_name_5_);
v___x_28_ = ((lean_object*)(l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___closed__2));
v___x_29_ = lean_string_append(v___x_27_, v___x_28_);
v___x_30_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
return v___x_30_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f___boxed(lean_object* v_cfg_31_, lean_object* v_name_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(v_cfg_31_, v_name_32_);
lean_dec_ref(v_cfg_31_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___redArg(lean_object* v_a_38_, lean_object* v_a_39_){
_start:
{
if (lean_obj_tag(v_a_38_) == 1)
{
lean_object* v_head_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v_head_41_ = lean_ctor_get(v_a_38_, 0);
lean_inc(v_head_41_);
v___x_42_ = l_Lake_BuildKey_toString(v_head_41_);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v_a_39_);
return v___x_43_;
}
else
{
lean_object* v_log_44_; uint8_t v_action_45_; uint8_t v_wantsRebuild_46_; uint8_t v_canceled_47_; lean_object* v_trace_48_; lean_object* v_buildTime_49_; lean_object* v_slotPrio_50_; lean_object* v_slotWait_51_; uint8_t v_built_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_63_; 
v_log_44_ = lean_ctor_get(v_a_39_, 0);
v_action_45_ = lean_ctor_get_uint8(v_a_39_, sizeof(void*)*5);
v_wantsRebuild_46_ = lean_ctor_get_uint8(v_a_39_, sizeof(void*)*5 + 1);
v_canceled_47_ = lean_ctor_get_uint8(v_a_39_, sizeof(void*)*5 + 2);
v_trace_48_ = lean_ctor_get(v_a_39_, 1);
v_buildTime_49_ = lean_ctor_get(v_a_39_, 2);
v_slotPrio_50_ = lean_ctor_get(v_a_39_, 3);
v_slotWait_51_ = lean_ctor_get(v_a_39_, 4);
v_built_52_ = lean_ctor_get_uint8(v_a_39_, sizeof(void*)*5 + 3);
v_isSharedCheck_63_ = !lean_is_exclusive(v_a_39_);
if (v_isSharedCheck_63_ == 0)
{
v___x_54_ = v_a_39_;
v_isShared_55_ = v_isSharedCheck_63_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_slotWait_51_);
lean_inc(v_slotPrio_50_);
lean_inc(v_buildTime_49_);
lean_inc(v_trace_48_);
lean_inc(v_log_44_);
lean_dec(v_a_39_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_63_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_60_; 
v___x_56_ = ((lean_object*)(l_Lake_currentRemoteCacheTarget___redArg___closed__1));
v___x_57_ = lean_array_get_size(v_log_44_);
v___x_58_ = lean_array_push(v_log_44_, v___x_56_);
if (v_isShared_55_ == 0)
{
lean_ctor_set(v___x_54_, 0, v___x_58_);
v___x_60_ = v___x_54_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v___x_58_);
lean_ctor_set(v_reuseFailAlloc_62_, 1, v_trace_48_);
lean_ctor_set(v_reuseFailAlloc_62_, 2, v_buildTime_49_);
lean_ctor_set(v_reuseFailAlloc_62_, 3, v_slotPrio_50_);
lean_ctor_set(v_reuseFailAlloc_62_, 4, v_slotWait_51_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*5, v_action_45_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*5 + 1, v_wantsRebuild_46_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*5 + 2, v_canceled_47_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*5 + 3, v_built_52_);
v___x_60_ = v_reuseFailAlloc_62_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
lean_object* v___x_61_; 
v___x_61_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_57_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
return v___x_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___redArg___boxed(lean_object* v_a_64_, lean_object* v_a_65_, lean_object* v_a_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l_Lake_currentRemoteCacheTarget___redArg(v_a_64_, v_a_65_);
lean_dec(v_a_64_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget(lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lake_currentRemoteCacheTarget___redArg(v_a_70_, v_a_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentRemoteCacheTarget___boxed(lean_object* v_a_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lake_currentRemoteCacheTarget(v_a_76_, v_a_77_, v_a_78_, v_a_79_, v_a_80_, v_a_81_);
lean_dec_ref(v_a_80_);
lean_dec(v_a_79_);
lean_dec(v_a_78_);
lean_dec(v_a_77_);
lean_dec_ref(v_a_76_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0(lean_object* v_as_85_, size_t v_i_86_, size_t v_stop_87_, lean_object* v_b_88_){
_start:
{
lean_object* v___y_90_; uint8_t v___x_94_; 
v___x_94_ = lean_usize_dec_eq(v_i_86_, v_stop_87_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_95_ = lean_array_uget_borrowed(v_as_85_, v_i_86_);
v___x_96_ = lean_string_utf8_byte_size(v_b_88_);
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_nat_dec_eq(v___x_96_, v___x_97_);
if (v___x_98_ == 0)
{
lean_object* v_message_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v_message_99_ = lean_ctor_get(v___x_95_, 0);
v___x_100_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___closed__0));
v___x_101_ = lean_string_append(v_b_88_, v___x_100_);
v___x_102_ = lean_string_append(v___x_101_, v_message_99_);
v___y_90_ = v___x_102_;
goto v___jp_89_;
}
else
{
lean_object* v_message_103_; 
lean_dec_ref(v_b_88_);
v_message_103_ = lean_ctor_get(v___x_95_, 0);
lean_inc_ref(v_message_103_);
v___y_90_ = v_message_103_;
goto v___jp_89_;
}
}
else
{
return v_b_88_;
}
v___jp_89_:
{
size_t v___x_91_; size_t v___x_92_; 
v___x_91_ = ((size_t)1ULL);
v___x_92_ = lean_usize_add(v_i_86_, v___x_91_);
v_i_86_ = v___x_92_;
v_b_88_ = v___y_90_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0___boxed(lean_object* v_as_104_, lean_object* v_i_105_, lean_object* v_stop_106_, lean_object* v_b_107_){
_start:
{
size_t v_i_boxed_108_; size_t v_stop_boxed_109_; lean_object* v_res_110_; 
v_i_boxed_108_ = lean_unbox_usize(v_i_105_);
lean_dec(v_i_105_);
v_stop_boxed_109_ = lean_unbox_usize(v_stop_106_);
lean_dec(v_stop_106_);
v_res_110_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0(v_as_104_, v_i_boxed_108_, v_stop_boxed_109_, v_b_107_);
lean_dec_ref(v_as_104_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___redArg(lean_object* v_log_112_, lean_object* v_default_113_, lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___y_118_; lean_object* v___y_125_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_129_ = ((lean_object*)(l_Lake_recordRemoteReadFailure___redArg___closed__0));
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_array_get_size(v_log_112_);
v___x_132_ = lean_nat_dec_lt(v___x_130_, v___x_131_);
if (v___x_132_ == 0)
{
v___y_125_ = v___x_129_;
goto v___jp_124_;
}
else
{
size_t v___x_133_; size_t v___x_134_; lean_object* v___x_135_; 
v___x_133_ = ((size_t)0ULL);
v___x_134_ = lean_usize_of_nat(v___x_131_);
v___x_135_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_recordRemoteReadFailure_spec__0(v_log_112_, v___x_133_, v___x_134_, v___x_129_);
v___y_125_ = v___x_135_;
goto v___jp_124_;
}
v___jp_117_:
{
lean_object* v_remoteReadStatus_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v_remoteReadStatus_119_ = lean_ctor_get(v_a_114_, 6);
v___x_120_ = lean_st_ref_take(v_remoteReadStatus_119_);
lean_inc_ref(v___y_118_);
v___x_121_ = l_Lake_RemoteReadStatus_add(v___y_118_, v___x_120_);
v___x_122_ = lean_st_ref_put(v_remoteReadStatus_119_, v___x_121_);
v___x_123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_123_, 0, v___y_118_);
lean_ctor_set(v___x_123_, 1, v_a_115_);
return v___x_123_;
}
v___jp_124_:
{
lean_object* v___x_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_126_ = lean_string_utf8_byte_size(v___y_125_);
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_nat_dec_eq(v___x_126_, v___x_127_);
if (v___x_128_ == 0)
{
lean_dec_ref(v_default_113_);
v___y_118_ = v___y_125_;
goto v___jp_117_;
}
else
{
lean_dec_ref(v___y_125_);
v___y_118_ = v_default_113_;
goto v___jp_117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___redArg___boxed(lean_object* v_log_136_, lean_object* v_default_137_, lean_object* v_a_138_, lean_object* v_a_139_, lean_object* v_a_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lake_recordRemoteReadFailure___redArg(v_log_136_, v_default_137_, v_a_138_, v_a_139_);
lean_dec_ref(v_a_138_);
lean_dec_ref(v_log_136_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure(lean_object* v_log_142_, lean_object* v_default_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_, lean_object* v_a_147_, lean_object* v_a_148_, lean_object* v_a_149_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Lake_recordRemoteReadFailure___redArg(v_log_142_, v_default_143_, v_a_148_, v_a_149_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Lake_recordRemoteReadFailure___boxed(lean_object* v_log_152_, lean_object* v_default_153_, lean_object* v_a_154_, lean_object* v_a_155_, lean_object* v_a_156_, lean_object* v_a_157_, lean_object* v_a_158_, lean_object* v_a_159_, lean_object* v_a_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Lake_recordRemoteReadFailure(v_log_152_, v_default_153_, v_a_154_, v_a_155_, v_a_156_, v_a_157_, v_a_158_, v_a_159_);
lean_dec_ref(v_a_158_);
lean_dec(v_a_157_);
lean_dec(v_a_156_);
lean_dec(v_a_155_);
lean_dec_ref(v_a_154_);
lean_dec_ref(v_log_152_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg(lean_object* v_as_162_, size_t v_i_163_, size_t v_stop_164_, lean_object* v_b_165_, lean_object* v___y_166_){
_start:
{
uint8_t v___x_168_; 
v___x_168_ = lean_usize_dec_eq(v_i_163_, v_stop_164_);
if (v___x_168_ == 0)
{
lean_object* v_log_169_; uint8_t v_action_170_; uint8_t v_wantsRebuild_171_; uint8_t v_canceled_172_; lean_object* v_trace_173_; lean_object* v_buildTime_174_; lean_object* v_slotPrio_175_; lean_object* v_slotWait_176_; uint8_t v_built_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_192_; 
v_log_169_ = lean_ctor_get(v___y_166_, 0);
v_action_170_ = lean_ctor_get_uint8(v___y_166_, sizeof(void*)*5);
v_wantsRebuild_171_ = lean_ctor_get_uint8(v___y_166_, sizeof(void*)*5 + 1);
v_canceled_172_ = lean_ctor_get_uint8(v___y_166_, sizeof(void*)*5 + 2);
v_trace_173_ = lean_ctor_get(v___y_166_, 1);
v_buildTime_174_ = lean_ctor_get(v___y_166_, 2);
v_slotPrio_175_ = lean_ctor_get(v___y_166_, 3);
v_slotWait_176_ = lean_ctor_get(v___y_166_, 4);
v_built_177_ = lean_ctor_get_uint8(v___y_166_, sizeof(void*)*5 + 3);
v_isSharedCheck_192_ = !lean_is_exclusive(v___y_166_);
if (v_isSharedCheck_192_ == 0)
{
v___x_179_ = v___y_166_;
v_isShared_180_ = v_isSharedCheck_192_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_slotWait_176_);
lean_inc(v_slotPrio_175_);
lean_inc(v_buildTime_174_);
lean_inc(v_trace_173_);
lean_inc(v_log_169_);
lean_dec(v___y_166_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_192_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_181_; uint8_t v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
v___x_181_ = lean_array_uget_borrowed(v_as_162_, v_i_163_);
v___x_182_ = 0;
lean_inc(v___x_181_);
v___x_183_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_183_, 0, v___x_181_);
lean_ctor_set_uint8(v___x_183_, sizeof(void*)*1, v___x_182_);
v___x_184_ = lean_box(0);
v___x_185_ = lean_array_push(v_log_169_, v___x_183_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 0, v___x_185_);
v___x_187_ = v___x_179_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_185_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_trace_173_);
lean_ctor_set(v_reuseFailAlloc_191_, 2, v_buildTime_174_);
lean_ctor_set(v_reuseFailAlloc_191_, 3, v_slotPrio_175_);
lean_ctor_set(v_reuseFailAlloc_191_, 4, v_slotWait_176_);
lean_ctor_set_uint8(v_reuseFailAlloc_191_, sizeof(void*)*5, v_action_170_);
lean_ctor_set_uint8(v_reuseFailAlloc_191_, sizeof(void*)*5 + 1, v_wantsRebuild_171_);
lean_ctor_set_uint8(v_reuseFailAlloc_191_, sizeof(void*)*5 + 2, v_canceled_172_);
lean_ctor_set_uint8(v_reuseFailAlloc_191_, sizeof(void*)*5 + 3, v_built_177_);
v___x_187_ = v_reuseFailAlloc_191_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
size_t v___x_188_; size_t v___x_189_; 
v___x_188_ = ((size_t)1ULL);
v___x_189_ = lean_usize_add(v_i_163_, v___x_188_);
v_i_163_ = v___x_189_;
v_b_165_ = v___x_184_;
v___y_166_ = v___x_187_;
goto _start;
}
}
}
else
{
lean_object* v___x_193_; 
v___x_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_193_, 0, v_b_165_);
lean_ctor_set(v___x_193_, 1, v___y_166_);
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg___boxed(lean_object* v_as_194_, lean_object* v_i_195_, lean_object* v_stop_196_, lean_object* v_b_197_, lean_object* v___y_198_, lean_object* v___y_199_){
_start:
{
size_t v_i_boxed_200_; size_t v_stop_boxed_201_; lean_object* v_res_202_; 
v_i_boxed_200_ = lean_unbox_usize(v_i_195_);
lean_dec(v_i_195_);
v_stop_boxed_201_ = lean_unbox_usize(v_stop_196_);
lean_dec(v_stop_196_);
v_res_202_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg(v_as_194_, v_i_boxed_200_, v_stop_boxed_201_, v_b_197_, v___y_198_);
lean_dec_ref(v_as_194_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteReadsStopped(lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_, lean_object* v_a_208_, lean_object* v_a_209_, lean_object* v_a_210_){
_start:
{
lean_object* v___y_213_; uint8_t v___y_214_; lean_object* v_remoteReadStatus_217_; lean_object* v___x_218_; lean_object* v_stopped_x3f_219_; lean_object* v_notices_220_; lean_object* v___y_222_; lean_object* v___x_225_; lean_object* v___x_226_; uint8_t v___x_227_; 
v_remoteReadStatus_217_ = lean_ctor_get(v_a_209_, 6);
v___x_218_ = lean_st_ref_get(v_remoteReadStatus_217_);
v_stopped_x3f_219_ = lean_ctor_get(v___x_218_, 4);
lean_inc(v_stopped_x3f_219_);
v_notices_220_ = lean_ctor_get(v___x_218_, 10);
lean_inc_ref(v_notices_220_);
lean_dec(v___x_218_);
v___x_225_ = lean_array_get_size(v_notices_220_);
lean_dec_ref(v_notices_220_);
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = lean_nat_dec_eq(v___x_225_, v___x_226_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; lean_object* v_failures_229_; lean_object* v_lastError_230_; lean_object* v_unansweredInRow_231_; lean_object* v_unansweredSince_232_; lean_object* v_stopped_x3f_233_; lean_object* v_changedAt_234_; lean_object* v_stops_235_; lean_object* v_resumes_236_; lean_object* v_probes_237_; uint8_t v_probing_238_; lean_object* v_probeAt_239_; lean_object* v_notices_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_265_; 
v___x_228_ = lean_st_ref_take(v_remoteReadStatus_217_);
v_failures_229_ = lean_ctor_get(v___x_228_, 0);
v_lastError_230_ = lean_ctor_get(v___x_228_, 1);
v_unansweredInRow_231_ = lean_ctor_get(v___x_228_, 2);
v_unansweredSince_232_ = lean_ctor_get(v___x_228_, 3);
v_stopped_x3f_233_ = lean_ctor_get(v___x_228_, 4);
v_changedAt_234_ = lean_ctor_get(v___x_228_, 5);
v_stops_235_ = lean_ctor_get(v___x_228_, 6);
v_resumes_236_ = lean_ctor_get(v___x_228_, 7);
v_probes_237_ = lean_ctor_get(v___x_228_, 8);
v_probing_238_ = lean_ctor_get_uint8(v___x_228_, sizeof(void*)*11);
v_probeAt_239_ = lean_ctor_get(v___x_228_, 9);
v_notices_240_ = lean_ctor_get(v___x_228_, 10);
v_isSharedCheck_265_ = !lean_is_exclusive(v___x_228_);
if (v_isSharedCheck_265_ == 0)
{
v___x_242_ = v___x_228_;
v_isShared_243_ = v_isSharedCheck_265_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_notices_240_);
lean_inc(v_probeAt_239_);
lean_inc(v_probes_237_);
lean_inc(v_resumes_236_);
lean_inc(v_stops_235_);
lean_inc(v_changedAt_234_);
lean_inc(v_stopped_x3f_233_);
lean_inc(v_unansweredSince_232_);
lean_inc(v_unansweredInRow_231_);
lean_inc(v_lastError_230_);
lean_inc(v_failures_229_);
lean_dec(v___x_228_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_265_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v___x_246_; 
v___x_244_ = ((lean_object*)(l_Lake_remoteReadsStopped___closed__0));
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 10, v___x_244_);
v___x_246_ = v___x_242_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v_failures_229_);
lean_ctor_set(v_reuseFailAlloc_264_, 1, v_lastError_230_);
lean_ctor_set(v_reuseFailAlloc_264_, 2, v_unansweredInRow_231_);
lean_ctor_set(v_reuseFailAlloc_264_, 3, v_unansweredSince_232_);
lean_ctor_set(v_reuseFailAlloc_264_, 4, v_stopped_x3f_233_);
lean_ctor_set(v_reuseFailAlloc_264_, 5, v_changedAt_234_);
lean_ctor_set(v_reuseFailAlloc_264_, 6, v_stops_235_);
lean_ctor_set(v_reuseFailAlloc_264_, 7, v_resumes_236_);
lean_ctor_set(v_reuseFailAlloc_264_, 8, v_probes_237_);
lean_ctor_set(v_reuseFailAlloc_264_, 9, v_probeAt_239_);
lean_ctor_set(v_reuseFailAlloc_264_, 10, v___x_244_);
lean_ctor_set_uint8(v_reuseFailAlloc_264_, sizeof(void*)*11, v_probing_238_);
v___x_246_ = v_reuseFailAlloc_264_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
lean_object* v___x_247_; lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_247_ = lean_st_ref_put(v_remoteReadStatus_217_, v___x_246_);
v___x_248_ = lean_array_get_size(v_notices_240_);
v___x_249_ = lean_nat_dec_lt(v___x_226_, v___x_248_);
if (v___x_249_ == 0)
{
lean_dec_ref(v_notices_240_);
v___y_222_ = v_a_210_;
goto v___jp_221_;
}
else
{
lean_object* v___x_250_; size_t v___x_251_; size_t v___x_252_; lean_object* v___x_253_; 
v___x_250_ = lean_box(0);
v___x_251_ = ((size_t)0ULL);
v___x_252_ = lean_usize_of_nat(v___x_248_);
v___x_253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg(v_notices_240_, v___x_251_, v___x_252_, v___x_250_, v_a_210_);
lean_dec_ref(v_notices_240_);
if (lean_obj_tag(v___x_253_) == 0)
{
lean_object* v_a_254_; 
v_a_254_ = lean_ctor_get(v___x_253_, 1);
lean_inc(v_a_254_);
lean_dec_ref_known(v___x_253_, 2);
v___y_222_ = v_a_254_;
goto v___jp_221_;
}
else
{
lean_object* v_a_255_; lean_object* v_a_256_; lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_263_; 
lean_dec(v_stopped_x3f_219_);
v_a_255_ = lean_ctor_get(v___x_253_, 0);
v_a_256_ = lean_ctor_get(v___x_253_, 1);
v_isSharedCheck_263_ = !lean_is_exclusive(v___x_253_);
if (v_isSharedCheck_263_ == 0)
{
v___x_258_ = v___x_253_;
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
else
{
lean_inc(v_a_256_);
lean_inc(v_a_255_);
lean_dec(v___x_253_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v___x_261_; 
if (v_isShared_259_ == 0)
{
v___x_261_ = v___x_258_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_a_255_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v_a_256_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
}
}
}
}
else
{
v___y_222_ = v_a_210_;
goto v___jp_221_;
}
v___jp_212_:
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = lean_box(v___y_214_);
v___x_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_215_);
lean_ctor_set(v___x_216_, 1, v___y_213_);
return v___x_216_;
}
v___jp_221_:
{
if (lean_obj_tag(v_stopped_x3f_219_) == 0)
{
uint8_t v___x_223_; 
v___x_223_ = 0;
v___y_213_ = v___y_222_;
v___y_214_ = v___x_223_;
goto v___jp_212_;
}
else
{
uint8_t v___x_224_; 
lean_dec_ref_known(v_stopped_x3f_219_, 1);
v___x_224_ = 1;
v___y_213_ = v___y_222_;
v___y_214_ = v___x_224_;
goto v___jp_212_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteReadsStopped___boxed(lean_object* v_a_266_, lean_object* v_a_267_, lean_object* v_a_268_, lean_object* v_a_269_, lean_object* v_a_270_, lean_object* v_a_271_, lean_object* v_a_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lake_remoteReadsStopped(v_a_266_, v_a_267_, v_a_268_, v_a_269_, v_a_270_, v_a_271_);
lean_dec_ref(v_a_270_);
lean_dec(v_a_269_);
lean_dec(v_a_268_);
lean_dec(v_a_267_);
lean_dec_ref(v_a_266_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0(lean_object* v_as_274_, size_t v_i_275_, size_t v_stop_276_, lean_object* v_b_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___redArg(v_as_274_, v_i_275_, v_stop_276_, v_b_277_, v___y_283_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0___boxed(lean_object* v_as_286_, lean_object* v_i_287_, lean_object* v_stop_288_, lean_object* v_b_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_){
_start:
{
size_t v_i_boxed_297_; size_t v_stop_boxed_298_; lean_object* v_res_299_; 
v_i_boxed_297_ = lean_unbox_usize(v_i_287_);
lean_dec(v_i_287_);
v_stop_boxed_298_ = lean_unbox_usize(v_stop_288_);
lean_dec(v_stop_288_);
v_res_299_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_remoteReadsStopped_spec__0(v_as_286_, v_i_boxed_297_, v_stop_boxed_298_, v_b_289_, v___y_290_, v___y_291_, v___y_292_, v___y_293_, v___y_294_, v___y_295_);
lean_dec_ref(v___y_294_);
lean_dec(v___y_293_);
lean_dec(v___y_292_);
lean_dec(v___y_291_);
lean_dec_ref(v___y_290_);
lean_dec_ref(v_as_286_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___redArg(lean_object* v_a_300_, lean_object* v_a_301_){
_start:
{
lean_object* v_cancelTk_x3f_303_; 
v_cancelTk_x3f_303_ = lean_ctor_get(v_a_300_, 13);
if (lean_obj_tag(v_cancelTk_x3f_303_) == 1)
{
lean_object* v_val_304_; uint8_t v___x_305_; 
v_val_304_ = lean_ctor_get(v_cancelTk_x3f_303_, 0);
v___x_305_ = l_IO_CancelToken_isSet(v_val_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_box(0);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
lean_ctor_set(v___x_307_, 1, v_a_301_);
return v___x_307_;
}
else
{
lean_object* v___x_308_; 
v___x_308_ = l_Lake_Job_cancelJob___redArg(v_a_301_);
return v___x_308_;
}
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_box(0);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
lean_ctor_set(v___x_310_, 1, v_a_301_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___redArg___boxed(lean_object* v_a_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lake_cancelIfBuildCanceled___redArg(v_a_311_, v_a_312_);
lean_dec_ref(v_a_311_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled(lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_, lean_object* v_a_319_, lean_object* v_a_320_){
_start:
{
lean_object* v___x_322_; 
v___x_322_ = l_Lake_cancelIfBuildCanceled___redArg(v_a_319_, v_a_320_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Lake_cancelIfBuildCanceled___boxed(lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lake_cancelIfBuildCanceled(v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_);
lean_dec_ref(v_a_327_);
lean_dec(v_a_326_);
lean_dec(v_a_325_);
lean_dec(v_a_324_);
lean_dec_ref(v_a_323_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg(lean_object* v_mutex_331_, lean_object* v_k_332_){
_start:
{
lean_object* v_ref_334_; lean_object* v_mutex_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_ref_334_ = lean_ctor_get(v_mutex_331_, 0);
lean_inc(v_ref_334_);
v_mutex_335_ = lean_ctor_get(v_mutex_331_, 1);
lean_inc(v_mutex_335_);
lean_dec_ref(v_mutex_331_);
v___x_336_ = lean_io_basemutex_lock(v_mutex_335_);
v___x_337_ = lean_apply_2(v_k_332_, v_ref_334_, lean_box(0));
v___x_338_ = lean_io_basemutex_unlock(v_mutex_335_);
lean_dec(v_mutex_335_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg___boxed(lean_object* v_mutex_339_, lean_object* v_k_340_, lean_object* v___y_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg(v_mutex_339_, v_k_340_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0(lean_object* v_00_u03b1_343_, lean_object* v_00_u03b2_344_, lean_object* v_mutex_345_, lean_object* v_k_346_){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg(v_mutex_345_, v_k_346_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___boxed(lean_object* v_00_u03b1_349_, lean_object* v_00_u03b2_350_, lean_object* v_mutex_351_, lean_object* v_k_352_, lean_object* v___y_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0(v_00_u03b1_349_, v_00_u03b2_350_, v_mutex_351_, v_k_352_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___lam__0(lean_object* v_what_355_, lean_object* v_publish_356_, lean_object* v_abort_357_, lean_object* v___y_358_){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_360_ = lean_st_ref_take(v___y_358_);
v___x_361_ = lean_box(0);
v___x_362_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_362_, 0, v_what_355_);
lean_ctor_set(v___x_362_, 1, v_publish_356_);
lean_ctor_set(v___x_362_, 2, v_abort_357_);
v___x_363_ = lean_array_push(v___x_360_, v___x_362_);
v___x_364_ = lean_st_ref_put(v___y_358_, v___x_363_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___lam__0___boxed(lean_object* v_what_365_, lean_object* v_publish_366_, lean_object* v_abort_367_, lean_object* v___y_368_, lean_object* v___y_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l_Lake_publishAfterAdmission___redArg___lam__0(v_what_365_, v_publish_366_, v_abort_367_, v___y_368_);
lean_dec(v___y_368_);
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg(lean_object* v_what_371_, lean_object* v_publish_372_, lean_object* v_abort_373_, lean_object* v_a_374_, lean_object* v_a_375_){
_start:
{
lean_object* v_usage_377_; lean_object* v_pending_378_; lean_object* v___f_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v_usage_377_ = lean_ctor_get(v_a_374_, 18);
v_pending_378_ = lean_ctor_get(v_usage_377_, 7);
v___f_379_ = lean_alloc_closure((void*)(l_Lake_publishAfterAdmission___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_379_, 0, v_what_371_);
lean_closure_set(v___f_379_, 1, v_publish_372_);
lean_closure_set(v___f_379_, 2, v_abort_373_);
lean_inc_ref(v_pending_378_);
v___x_380_ = l_Std_Mutex_atomically___at___00Lake_publishAfterAdmission_spec__0___redArg(v_pending_378_, v___f_379_);
v___x_381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v_a_375_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___redArg___boxed(lean_object* v_what_382_, lean_object* v_publish_383_, lean_object* v_abort_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Lake_publishAfterAdmission___redArg(v_what_382_, v_publish_383_, v_abort_384_, v_a_385_, v_a_386_);
lean_dec_ref(v_a_385_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission(lean_object* v_what_389_, lean_object* v_publish_390_, lean_object* v_abort_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_a_394_, lean_object* v_a_395_, lean_object* v_a_396_, lean_object* v_a_397_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Lake_publishAfterAdmission___redArg(v_what_389_, v_publish_390_, v_abort_391_, v_a_396_, v_a_397_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lake_publishAfterAdmission___boxed(lean_object* v_what_400_, lean_object* v_publish_401_, lean_object* v_abort_402_, lean_object* v_a_403_, lean_object* v_a_404_, lean_object* v_a_405_, lean_object* v_a_406_, lean_object* v_a_407_, lean_object* v_a_408_, lean_object* v_a_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_Lake_publishAfterAdmission(v_what_400_, v_publish_401_, v_abort_402_, v_a_403_, v_a_404_, v_a_405_, v_a_406_, v_a_407_, v_a_408_);
lean_dec_ref(v_a_407_);
lean_dec(v_a_406_);
lean_dec(v_a_405_);
lean_dec(v_a_404_);
lean_dec_ref(v_a_403_);
return v_res_410_;
}
}
static lean_object* _init_l_Lake_RemoteReadStatus_noteRead___closed__3(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_414_ = l_Lake_remoteReadProbeSecs;
v___x_415_ = l_Nat_reprFast(v___x_414_);
return v___x_415_;
}
}
static lean_object* _init_l_Lake_RemoteReadStatus_noteRead___closed__5(void){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_417_ = lean_unsigned_to_nat(1000u);
v___x_418_ = l_Lake_remoteReadProbeSecs;
v___x_419_ = lean_nat_mul(v___x_418_, v___x_417_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_noteRead(lean_object* v_s_422_, lean_object* v_meter_423_, uint8_t v_failed_424_, lean_object* v_sentAt_425_, lean_object* v_now_426_, uint8_t v_probe_427_){
_start:
{
lean_object* v___y_429_; lean_object* v___y_433_; lean_object* v___x_436_; lean_object* v_stallSecs_437_; lean_object* v___x_438_; lean_object* v_stallMs_439_; lean_object* v___y_441_; lean_object* v___y_442_; lean_object* v___y_443_; lean_object* v___y_444_; lean_object* v___y_445_; lean_object* v___y_446_; lean_object* v___y_447_; lean_object* v___y_448_; uint8_t v___y_449_; lean_object* v___y_450_; lean_object* v___y_451_; lean_object* v___y_452_; uint8_t v___y_453_; uint8_t v___y_478_; lean_object* v___y_479_; lean_object* v___y_480_; lean_object* v___y_481_; lean_object* v___y_482_; lean_object* v___y_483_; uint8_t v___y_484_; lean_object* v___y_485_; lean_object* v___y_486_; lean_object* v___y_487_; lean_object* v___y_488_; lean_object* v___y_489_; lean_object* v___y_490_; uint8_t v___y_491_; lean_object* v___y_492_; lean_object* v___y_493_; uint8_t v___y_496_; lean_object* v___y_497_; lean_object* v___y_498_; lean_object* v___y_499_; lean_object* v___y_500_; lean_object* v___y_501_; uint8_t v___y_502_; lean_object* v___y_503_; lean_object* v___y_504_; lean_object* v___y_505_; lean_object* v___y_506_; lean_object* v___y_507_; lean_object* v___y_508_; lean_object* v___y_509_; uint8_t v___y_510_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; uint8_t v___y_519_; lean_object* v___y_520_; lean_object* v___y_521_; lean_object* v___y_522_; uint8_t v___y_523_; lean_object* v___y_524_; lean_object* v___y_525_; lean_object* v___y_526_; lean_object* v___y_527_; lean_object* v___y_528_; lean_object* v___y_529_; lean_object* v___y_530_; lean_object* v___y_531_; uint8_t v___y_532_; uint8_t v___y_538_; uint8_t v___y_539_; uint8_t v___y_595_; 
v___x_436_ = l_Lake_remoteReadLimits;
v_stallSecs_437_ = lean_ctor_get(v___x_436_, 0);
v___x_438_ = lean_unsigned_to_nat(1000u);
v_stallMs_439_ = lean_nat_mul(v_stallSecs_437_, v___x_438_);
if (v_failed_424_ == 0)
{
v___y_595_ = v_failed_424_;
goto v___jp_594_;
}
else
{
lean_object* v_transferMs_599_; uint8_t v___x_600_; 
v_transferMs_599_ = lean_ctor_get(v_meter_423_, 0);
v___x_600_ = lean_nat_dec_le(v_stallMs_439_, v_transferMs_599_);
v___y_595_ = v___x_600_;
goto v___jp_594_;
}
v___jp_428_:
{
lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_430_ = lean_box(0);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v___y_429_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
return v___x_431_;
}
v___jp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = lean_box(0);
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v___y_433_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
return v___x_435_;
}
v___jp_440_:
{
if (v___y_453_ == 0)
{
lean_dec(v___y_452_);
lean_dec(v___y_451_);
lean_dec(v___y_450_);
lean_dec(v___y_448_);
lean_dec(v___y_446_);
lean_dec_ref(v___y_445_);
lean_dec_ref(v___y_444_);
lean_dec(v___y_443_);
lean_dec(v___y_441_);
lean_dec(v_stallMs_439_);
lean_dec(v_now_426_);
v___y_429_ = v___y_442_;
goto v___jp_428_;
}
else
{
lean_object* v___x_454_; uint8_t v___x_455_; 
v___x_454_ = l_Lake_remoteReadTimeoutLimit;
v___x_455_ = lean_nat_dec_le(v___x_454_, v___y_452_);
if (v___x_455_ == 0)
{
lean_dec(v___y_452_);
lean_dec(v___y_451_);
lean_dec(v___y_450_);
lean_dec(v___y_448_);
lean_dec(v___y_446_);
lean_dec_ref(v___y_445_);
lean_dec_ref(v___y_444_);
lean_dec(v___y_443_);
lean_dec(v___y_441_);
lean_dec(v_stallMs_439_);
lean_dec(v_now_426_);
v___y_429_ = v___y_442_;
goto v___jp_428_;
}
else
{
lean_object* v___x_456_; uint8_t v___x_457_; 
v___x_456_ = lean_nat_sub(v_now_426_, v___y_441_);
v___x_457_ = lean_nat_dec_le(v_stallMs_439_, v___x_456_);
lean_dec(v___x_456_);
lean_dec(v_stallMs_439_);
if (v___x_457_ == 0)
{
lean_dec(v___y_452_);
lean_dec(v___y_451_);
lean_dec(v___y_450_);
lean_dec(v___y_448_);
lean_dec(v___y_446_);
lean_dec_ref(v___y_445_);
lean_dec_ref(v___y_444_);
lean_dec(v___y_443_);
lean_dec(v___y_441_);
lean_dec(v_now_426_);
v___y_429_ = v___y_442_;
goto v___jp_428_;
}
else
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v_msg_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
lean_dec_ref(v___y_442_);
v___x_458_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__0));
lean_inc(v___y_452_);
v___x_459_ = l_Nat_reprFast(v___y_452_);
v___x_460_ = lean_string_append(v___x_458_, v___x_459_);
lean_dec_ref(v___x_459_);
v___x_461_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__1));
v___x_462_ = lean_string_append(v___x_460_, v___x_461_);
v___x_463_ = l_Nat_reprFast(v___y_443_);
v___x_464_ = lean_string_append(v___x_462_, v___x_463_);
lean_dec_ref(v___x_463_);
v___x_465_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__2));
v___x_466_ = lean_string_append(v___x_464_, v___x_465_);
v___x_467_ = lean_obj_once(&l_Lake_RemoteReadStatus_noteRead___closed__3, &l_Lake_RemoteReadStatus_noteRead___closed__3_once, _init_l_Lake_RemoteReadStatus_noteRead___closed__3);
v___x_468_ = lean_string_append(v___x_466_, v___x_467_);
v___x_469_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__4));
v_msg_470_ = lean_string_append(v___x_468_, v___x_469_);
v___x_471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_471_, 0, v_msg_470_);
v___x_472_ = lean_nat_add(v___y_451_, v___y_447_);
lean_dec(v___y_451_);
v___x_473_ = lean_obj_once(&l_Lake_RemoteReadStatus_noteRead___closed__5, &l_Lake_RemoteReadStatus_noteRead___closed__5_once, _init_l_Lake_RemoteReadStatus_noteRead___closed__5);
v___x_474_ = lean_nat_add(v_now_426_, v___x_473_);
lean_inc_ref(v___x_471_);
v___x_475_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_475_, 0, v___y_446_);
lean_ctor_set(v___x_475_, 1, v___y_445_);
lean_ctor_set(v___x_475_, 2, v___y_452_);
lean_ctor_set(v___x_475_, 3, v___y_441_);
lean_ctor_set(v___x_475_, 4, v___x_471_);
lean_ctor_set(v___x_475_, 5, v_now_426_);
lean_ctor_set(v___x_475_, 6, v___x_472_);
lean_ctor_set(v___x_475_, 7, v___y_448_);
lean_ctor_set(v___x_475_, 8, v___y_450_);
lean_ctor_set(v___x_475_, 9, v___x_474_);
lean_ctor_set(v___x_475_, 10, v___y_444_);
lean_ctor_set_uint8(v___x_475_, sizeof(void*)*11, v___y_449_);
v___x_476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_476_, 0, v___x_475_);
lean_ctor_set(v___x_476_, 1, v___x_471_);
return v___x_476_;
}
}
}
}
v___jp_477_:
{
lean_object* v_s_494_; 
lean_inc_ref(v___y_480_);
lean_inc(v___y_490_);
lean_inc(v___y_489_);
lean_inc(v___y_492_);
lean_inc(v___y_483_);
lean_inc(v___y_493_);
lean_inc(v___y_485_);
lean_inc_ref(v___y_488_);
lean_inc(v___y_481_);
v_s_494_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_s_494_, 0, v___y_481_);
lean_ctor_set(v_s_494_, 1, v___y_488_);
lean_ctor_set(v_s_494_, 2, v___y_485_);
lean_ctor_set(v_s_494_, 3, v___y_493_);
lean_ctor_set(v_s_494_, 4, v___y_483_);
lean_ctor_set(v_s_494_, 5, v___y_487_);
lean_ctor_set(v_s_494_, 6, v___y_492_);
lean_ctor_set(v_s_494_, 7, v___y_489_);
lean_ctor_set(v_s_494_, 8, v___y_490_);
lean_ctor_set(v_s_494_, 9, v___y_486_);
lean_ctor_set(v_s_494_, 10, v___y_480_);
lean_ctor_set_uint8(v_s_494_, sizeof(void*)*11, v___y_484_);
if (lean_obj_tag(v___y_483_) == 0)
{
v___y_441_ = v___y_493_;
v___y_442_ = v_s_494_;
v___y_443_ = v___y_479_;
v___y_444_ = v___y_480_;
v___y_445_ = v___y_488_;
v___y_446_ = v___y_481_;
v___y_447_ = v___y_482_;
v___y_448_ = v___y_489_;
v___y_449_ = v___y_484_;
v___y_450_ = v___y_490_;
v___y_451_ = v___y_492_;
v___y_452_ = v___y_485_;
v___y_453_ = v___y_491_;
goto v___jp_440_;
}
else
{
lean_dec_ref_known(v___y_483_, 1);
v___y_441_ = v___y_493_;
v___y_442_ = v_s_494_;
v___y_443_ = v___y_479_;
v___y_444_ = v___y_480_;
v___y_445_ = v___y_488_;
v___y_446_ = v___y_481_;
v___y_447_ = v___y_482_;
v___y_448_ = v___y_489_;
v___y_449_ = v___y_484_;
v___y_450_ = v___y_490_;
v___y_451_ = v___y_492_;
v___y_452_ = v___y_485_;
v___y_453_ = v___y_478_;
goto v___jp_440_;
}
}
v___jp_495_:
{
lean_object* v_start_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v_start_514_ = lean_nat_sub(v_now_426_, v___y_513_);
lean_dec(v___y_513_);
v___x_515_ = lean_unsigned_to_nat(0u);
v___x_516_ = lean_nat_dec_eq(v___y_511_, v___x_515_);
lean_dec(v___y_511_);
if (v___x_516_ == 0)
{
uint8_t v___x_517_; 
v___x_517_ = lean_nat_dec_le(v___y_506_, v_start_514_);
if (v___x_517_ == 0)
{
lean_dec(v___y_506_);
v___y_478_ = v___y_496_;
v___y_479_ = v___y_497_;
v___y_480_ = v___y_498_;
v___y_481_ = v___y_499_;
v___y_482_ = v___y_500_;
v___y_483_ = v___y_501_;
v___y_484_ = v___y_502_;
v___y_485_ = v___y_503_;
v___y_486_ = v___y_504_;
v___y_487_ = v___y_505_;
v___y_488_ = v___y_507_;
v___y_489_ = v___y_508_;
v___y_490_ = v___y_509_;
v___y_491_ = v___y_510_;
v___y_492_ = v___y_512_;
v___y_493_ = v_start_514_;
goto v___jp_477_;
}
else
{
lean_dec(v_start_514_);
v___y_478_ = v___y_496_;
v___y_479_ = v___y_497_;
v___y_480_ = v___y_498_;
v___y_481_ = v___y_499_;
v___y_482_ = v___y_500_;
v___y_483_ = v___y_501_;
v___y_484_ = v___y_502_;
v___y_485_ = v___y_503_;
v___y_486_ = v___y_504_;
v___y_487_ = v___y_505_;
v___y_488_ = v___y_507_;
v___y_489_ = v___y_508_;
v___y_490_ = v___y_509_;
v___y_491_ = v___y_510_;
v___y_492_ = v___y_512_;
v___y_493_ = v___y_506_;
goto v___jp_477_;
}
}
else
{
lean_dec(v___y_506_);
v___y_478_ = v___y_496_;
v___y_479_ = v___y_497_;
v___y_480_ = v___y_498_;
v___y_481_ = v___y_499_;
v___y_482_ = v___y_500_;
v___y_483_ = v___y_501_;
v___y_484_ = v___y_502_;
v___y_485_ = v___y_503_;
v___y_486_ = v___y_504_;
v___y_487_ = v___y_505_;
v___y_488_ = v___y_507_;
v___y_489_ = v___y_508_;
v___y_490_ = v___y_509_;
v___y_491_ = v___y_510_;
v___y_492_ = v___y_512_;
v___y_493_ = v_start_514_;
goto v___jp_477_;
}
}
v___jp_518_:
{
lean_object* v_transferMs_533_; lean_object* v___x_534_; lean_object* v_n_535_; uint8_t v___x_536_; 
v_transferMs_533_ = lean_ctor_get(v_meter_423_, 0);
lean_inc(v_transferMs_533_);
lean_dec_ref(v_meter_423_);
v___x_534_ = lean_unsigned_to_nat(1u);
v_n_535_ = lean_nat_add(v___y_530_, v___x_534_);
v___x_536_ = lean_nat_dec_le(v_transferMs_533_, v_stallMs_439_);
if (v___x_536_ == 0)
{
lean_inc(v_stallMs_439_);
v___y_496_ = v___y_519_;
v___y_497_ = v_transferMs_533_;
v___y_498_ = v___y_520_;
v___y_499_ = v___y_521_;
v___y_500_ = v___x_534_;
v___y_501_ = v___y_522_;
v___y_502_ = v___y_523_;
v___y_503_ = v_n_535_;
v___y_504_ = v___y_524_;
v___y_505_ = v___y_525_;
v___y_506_ = v___y_526_;
v___y_507_ = v___y_527_;
v___y_508_ = v___y_528_;
v___y_509_ = v___y_529_;
v___y_510_ = v___y_532_;
v___y_511_ = v___y_530_;
v___y_512_ = v___y_531_;
v___y_513_ = v_stallMs_439_;
goto v___jp_495_;
}
else
{
lean_inc(v_transferMs_533_);
v___y_496_ = v___y_519_;
v___y_497_ = v_transferMs_533_;
v___y_498_ = v___y_520_;
v___y_499_ = v___y_521_;
v___y_500_ = v___x_534_;
v___y_501_ = v___y_522_;
v___y_502_ = v___y_523_;
v___y_503_ = v_n_535_;
v___y_504_ = v___y_524_;
v___y_505_ = v___y_525_;
v___y_506_ = v___y_526_;
v___y_507_ = v___y_527_;
v___y_508_ = v___y_528_;
v___y_509_ = v___y_529_;
v___y_510_ = v___y_532_;
v___y_511_ = v___y_530_;
v___y_512_ = v___y_531_;
v___y_513_ = v_transferMs_533_;
goto v___jp_495_;
}
}
v___jp_537_:
{
lean_object* v_failures_540_; lean_object* v_lastError_541_; lean_object* v_unansweredInRow_542_; lean_object* v_unansweredSince_543_; lean_object* v_stopped_x3f_544_; lean_object* v_changedAt_545_; lean_object* v_stops_546_; lean_object* v_resumes_547_; lean_object* v_probes_548_; uint8_t v_probing_549_; lean_object* v_probeAt_550_; lean_object* v_notices_551_; uint8_t v___x_552_; 
v_failures_540_ = lean_ctor_get(v_s_422_, 0);
v_lastError_541_ = lean_ctor_get(v_s_422_, 1);
v_unansweredInRow_542_ = lean_ctor_get(v_s_422_, 2);
v_unansweredSince_543_ = lean_ctor_get(v_s_422_, 3);
v_stopped_x3f_544_ = lean_ctor_get(v_s_422_, 4);
lean_inc(v_stopped_x3f_544_);
v_changedAt_545_ = lean_ctor_get(v_s_422_, 5);
v_stops_546_ = lean_ctor_get(v_s_422_, 6);
v_resumes_547_ = lean_ctor_get(v_s_422_, 7);
v_probes_548_ = lean_ctor_get(v_s_422_, 8);
v_probing_549_ = lean_ctor_get_uint8(v_s_422_, sizeof(void*)*11);
v_probeAt_550_ = lean_ctor_get(v_s_422_, 9);
v_notices_551_ = lean_ctor_get(v_s_422_, 10);
v___x_552_ = lean_nat_dec_lt(v_sentAt_425_, v_changedAt_545_);
if (v___x_552_ == 0)
{
lean_object* v___x_554_; uint8_t v_isShared_555_; uint8_t v_isSharedCheck_580_; 
lean_inc_ref(v_notices_551_);
lean_inc(v_probeAt_550_);
lean_inc(v_probes_548_);
lean_inc(v_resumes_547_);
lean_inc(v_stops_546_);
lean_inc(v_changedAt_545_);
lean_inc(v_unansweredSince_543_);
lean_inc(v_unansweredInRow_542_);
lean_inc_ref(v_lastError_541_);
lean_inc(v_failures_540_);
v_isSharedCheck_580_ = !lean_is_exclusive(v_s_422_);
if (v_isSharedCheck_580_ == 0)
{
lean_object* v_unused_581_; lean_object* v_unused_582_; lean_object* v_unused_583_; lean_object* v_unused_584_; lean_object* v_unused_585_; lean_object* v_unused_586_; lean_object* v_unused_587_; lean_object* v_unused_588_; lean_object* v_unused_589_; lean_object* v_unused_590_; lean_object* v_unused_591_; 
v_unused_581_ = lean_ctor_get(v_s_422_, 10);
lean_dec(v_unused_581_);
v_unused_582_ = lean_ctor_get(v_s_422_, 9);
lean_dec(v_unused_582_);
v_unused_583_ = lean_ctor_get(v_s_422_, 8);
lean_dec(v_unused_583_);
v_unused_584_ = lean_ctor_get(v_s_422_, 7);
lean_dec(v_unused_584_);
v_unused_585_ = lean_ctor_get(v_s_422_, 6);
lean_dec(v_unused_585_);
v_unused_586_ = lean_ctor_get(v_s_422_, 5);
lean_dec(v_unused_586_);
v_unused_587_ = lean_ctor_get(v_s_422_, 4);
lean_dec(v_unused_587_);
v_unused_588_ = lean_ctor_get(v_s_422_, 3);
lean_dec(v_unused_588_);
v_unused_589_ = lean_ctor_get(v_s_422_, 2);
lean_dec(v_unused_589_);
v_unused_590_ = lean_ctor_get(v_s_422_, 1);
lean_dec(v_unused_590_);
v_unused_591_ = lean_ctor_get(v_s_422_, 0);
lean_dec(v_unused_591_);
v___x_554_ = v_s_422_;
v_isShared_555_ = v_isSharedCheck_580_;
goto v_resetjp_553_;
}
else
{
lean_dec(v_s_422_);
v___x_554_ = lean_box(0);
v_isShared_555_ = v_isSharedCheck_580_;
goto v_resetjp_553_;
}
v_resetjp_553_:
{
if (v___y_538_ == 0)
{
if (v___y_539_ == 0)
{
lean_object* v___x_556_; lean_object* v_s_558_; 
lean_dec(v_unansweredInRow_542_);
lean_dec(v_stallMs_439_);
v___x_556_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_notices_551_);
lean_inc(v_probeAt_550_);
lean_inc(v_probes_548_);
lean_inc(v_resumes_547_);
lean_inc(v_stops_546_);
lean_inc(v_changedAt_545_);
lean_inc(v_stopped_x3f_544_);
lean_inc(v_unansweredSince_543_);
lean_inc_ref(v_lastError_541_);
lean_inc(v_failures_540_);
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 2, v___x_556_);
v_s_558_ = v___x_554_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_failures_540_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_lastError_541_);
lean_ctor_set(v_reuseFailAlloc_579_, 2, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_579_, 3, v_unansweredSince_543_);
lean_ctor_set(v_reuseFailAlloc_579_, 4, v_stopped_x3f_544_);
lean_ctor_set(v_reuseFailAlloc_579_, 5, v_changedAt_545_);
lean_ctor_set(v_reuseFailAlloc_579_, 6, v_stops_546_);
lean_ctor_set(v_reuseFailAlloc_579_, 7, v_resumes_547_);
lean_ctor_set(v_reuseFailAlloc_579_, 8, v_probes_548_);
lean_ctor_set(v_reuseFailAlloc_579_, 9, v_probeAt_550_);
lean_ctor_set(v_reuseFailAlloc_579_, 10, v_notices_551_);
lean_ctor_set_uint8(v_reuseFailAlloc_579_, sizeof(void*)*11, v_probing_549_);
v_s_558_ = v_reuseFailAlloc_579_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
if (v_probe_427_ == 0)
{
lean_dec_ref(v_notices_551_);
lean_dec(v_probeAt_550_);
lean_dec(v_probes_548_);
lean_dec(v_resumes_547_);
lean_dec(v_stops_546_);
lean_dec(v_changedAt_545_);
lean_dec(v_stopped_x3f_544_);
lean_dec(v_unansweredSince_543_);
lean_dec_ref(v_lastError_541_);
lean_dec(v_failures_540_);
lean_dec(v_now_426_);
lean_dec_ref(v_meter_423_);
v___y_433_ = v_s_558_;
goto v___jp_432_;
}
else
{
uint8_t v_answered_559_; 
v_answered_559_ = lean_ctor_get_uint8(v_meter_423_, sizeof(void*)*1);
lean_dec_ref(v_meter_423_);
if (v_answered_559_ == 0)
{
lean_dec_ref(v_notices_551_);
lean_dec(v_probeAt_550_);
lean_dec(v_probes_548_);
lean_dec(v_resumes_547_);
lean_dec(v_stops_546_);
lean_dec(v_changedAt_545_);
lean_dec(v_stopped_x3f_544_);
lean_dec(v_unansweredSince_543_);
lean_dec_ref(v_lastError_541_);
lean_dec(v_failures_540_);
lean_dec(v_now_426_);
v___y_433_ = v_s_558_;
goto v___jp_432_;
}
else
{
if (lean_obj_tag(v_stopped_x3f_544_) == 0)
{
lean_dec_ref(v_notices_551_);
lean_dec(v_probeAt_550_);
lean_dec(v_probes_548_);
lean_dec(v_resumes_547_);
lean_dec(v_stops_546_);
lean_dec(v_changedAt_545_);
lean_dec(v_unansweredSince_543_);
lean_dec_ref(v_lastError_541_);
lean_dec(v_failures_540_);
lean_dec(v_now_426_);
v___y_433_ = v_s_558_;
goto v___jp_432_;
}
else
{
lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_577_; 
lean_dec_ref(v_s_558_);
v_isSharedCheck_577_ = !lean_is_exclusive(v_stopped_x3f_544_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; 
v_unused_578_ = lean_ctor_get(v_stopped_x3f_544_, 0);
lean_dec(v_unused_578_);
v___x_561_ = v_stopped_x3f_544_;
v_isShared_562_ = v_isSharedCheck_577_;
goto v_resetjp_560_;
}
else
{
lean_dec(v_stopped_x3f_544_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_577_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v_msg_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_574_; 
v___x_563_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__6));
v___x_564_ = lean_nat_sub(v_now_426_, v_changedAt_545_);
lean_dec(v_changedAt_545_);
v___x_565_ = l_Nat_reprFast(v___x_564_);
v___x_566_ = lean_string_append(v___x_563_, v___x_565_);
lean_dec_ref(v___x_565_);
v___x_567_ = ((lean_object*)(l_Lake_RemoteReadStatus_noteRead___closed__7));
v_msg_568_ = lean_string_append(v___x_566_, v___x_567_);
v___x_569_ = lean_box(0);
v___x_570_ = lean_unsigned_to_nat(1u);
v___x_571_ = lean_nat_add(v_resumes_547_, v___x_570_);
lean_dec(v_resumes_547_);
v___x_572_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_572_, 0, v_failures_540_);
lean_ctor_set(v___x_572_, 1, v_lastError_541_);
lean_ctor_set(v___x_572_, 2, v___x_556_);
lean_ctor_set(v___x_572_, 3, v_unansweredSince_543_);
lean_ctor_set(v___x_572_, 4, v___x_569_);
lean_ctor_set(v___x_572_, 5, v_now_426_);
lean_ctor_set(v___x_572_, 6, v_stops_546_);
lean_ctor_set(v___x_572_, 7, v___x_571_);
lean_ctor_set(v___x_572_, 8, v_probes_548_);
lean_ctor_set(v___x_572_, 9, v_probeAt_550_);
lean_ctor_set(v___x_572_, 10, v_notices_551_);
lean_ctor_set_uint8(v___x_572_, sizeof(void*)*11, v_probing_549_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 0, v_msg_568_);
v___x_574_ = v___x_561_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v_msg_568_);
v___x_574_ = v_reuseFailAlloc_576_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
lean_object* v___x_575_; 
v___x_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_575_, 0, v___x_572_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
return v___x_575_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_554_);
v___y_519_ = v___x_552_;
v___y_520_ = v_notices_551_;
v___y_521_ = v_failures_540_;
v___y_522_ = v_stopped_x3f_544_;
v___y_523_ = v_probing_549_;
v___y_524_ = v_probeAt_550_;
v___y_525_ = v_changedAt_545_;
v___y_526_ = v_unansweredSince_543_;
v___y_527_ = v_lastError_541_;
v___y_528_ = v_resumes_547_;
v___y_529_ = v_probes_548_;
v___y_530_ = v_unansweredInRow_542_;
v___y_531_ = v_stops_546_;
v___y_532_ = v___y_539_;
goto v___jp_518_;
}
}
else
{
lean_del_object(v___x_554_);
v___y_519_ = v___x_552_;
v___y_520_ = v_notices_551_;
v___y_521_ = v_failures_540_;
v___y_522_ = v_stopped_x3f_544_;
v___y_523_ = v_probing_549_;
v___y_524_ = v_probeAt_550_;
v___y_525_ = v_changedAt_545_;
v___y_526_ = v_unansweredSince_543_;
v___y_527_ = v_lastError_541_;
v___y_528_ = v_resumes_547_;
v___y_529_ = v_probes_548_;
v___y_530_ = v_unansweredInRow_542_;
v___y_531_ = v_stops_546_;
v___y_532_ = v___y_538_;
goto v___jp_518_;
}
}
}
else
{
lean_object* v___x_592_; lean_object* v___x_593_; 
lean_dec(v_stopped_x3f_544_);
lean_dec(v_stallMs_439_);
lean_dec(v_now_426_);
lean_dec_ref(v_meter_423_);
v___x_592_ = lean_box(0);
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v_s_422_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
return v___x_593_;
}
}
v___jp_594_:
{
if (v_failed_424_ == 0)
{
v___y_538_ = v___y_595_;
v___y_539_ = v_failed_424_;
goto v___jp_537_;
}
else
{
uint8_t v_unreachable_596_; 
v_unreachable_596_ = lean_ctor_get_uint8(v_meter_423_, sizeof(void*)*1 + 1);
if (v_unreachable_596_ == 0)
{
v___y_538_ = v___y_595_;
v___y_539_ = v_unreachable_596_;
goto v___jp_537_;
}
else
{
uint8_t v_answered_597_; 
v_answered_597_ = lean_ctor_get_uint8(v_meter_423_, sizeof(void*)*1);
if (v_answered_597_ == 0)
{
v___y_538_ = v___y_595_;
v___y_539_ = v_unreachable_596_;
goto v___jp_537_;
}
else
{
uint8_t v___x_598_; 
v___x_598_ = 0;
v___y_538_ = v___y_595_;
v___y_539_ = v___x_598_;
goto v___jp_537_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_noteRead___boxed(lean_object* v_s_601_, lean_object* v_meter_602_, lean_object* v_failed_603_, lean_object* v_sentAt_604_, lean_object* v_now_605_, lean_object* v_probe_606_){
_start:
{
uint8_t v_failed_boxed_607_; uint8_t v_probe_boxed_608_; lean_object* v_res_609_; 
v_failed_boxed_607_ = lean_unbox(v_failed_603_);
v_probe_boxed_608_ = lean_unbox(v_probe_606_);
v_res_609_ = l_Lake_RemoteReadStatus_noteRead(v_s_601_, v_meter_602_, v_failed_boxed_607_, v_sentAt_604_, v_now_605_, v_probe_boxed_608_);
lean_dec(v_sentAt_604_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___redArg(lean_object* v_meter_610_, uint8_t v_failed_611_, lean_object* v_sentAt_612_, lean_object* v_a_613_, lean_object* v_a_614_){
_start:
{
lean_object* v_log_616_; uint8_t v_action_617_; uint8_t v_wantsRebuild_618_; uint8_t v_canceled_619_; lean_object* v_trace_620_; lean_object* v_buildTime_621_; lean_object* v_slotPrio_622_; lean_object* v_slotWait_623_; uint8_t v_built_624_; lean_object* v___x_625_; lean_object* v_remoteReadStatus_626_; lean_object* v___x_627_; uint8_t v___x_628_; lean_object* v___x_629_; lean_object* v_fst_630_; lean_object* v_snd_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_660_; 
v_log_616_ = lean_ctor_get(v_a_614_, 0);
v_action_617_ = lean_ctor_get_uint8(v_a_614_, sizeof(void*)*5);
v_wantsRebuild_618_ = lean_ctor_get_uint8(v_a_614_, sizeof(void*)*5 + 1);
v_canceled_619_ = lean_ctor_get_uint8(v_a_614_, sizeof(void*)*5 + 2);
v_trace_620_ = lean_ctor_get(v_a_614_, 1);
v_buildTime_621_ = lean_ctor_get(v_a_614_, 2);
v_slotPrio_622_ = lean_ctor_get(v_a_614_, 3);
v_slotWait_623_ = lean_ctor_get(v_a_614_, 4);
v_built_624_ = lean_ctor_get_uint8(v_a_614_, sizeof(void*)*5 + 3);
v___x_625_ = lean_io_mono_ms_now();
v_remoteReadStatus_626_ = lean_ctor_get(v_a_613_, 6);
v___x_627_ = lean_st_ref_take(v_remoteReadStatus_626_);
v___x_628_ = 0;
v___x_629_ = l_Lake_RemoteReadStatus_noteRead(v___x_627_, v_meter_610_, v_failed_611_, v_sentAt_612_, v___x_625_, v___x_628_);
v_fst_630_ = lean_ctor_get(v___x_629_, 0);
v_snd_631_ = lean_ctor_get(v___x_629_, 1);
v_isSharedCheck_660_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_660_ == 0)
{
v___x_633_ = v___x_629_;
v_isShared_634_ = v_isSharedCheck_660_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_snd_631_);
lean_inc(v_fst_630_);
lean_dec(v___x_629_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_660_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v___x_635_; 
v___x_635_ = lean_st_ref_put(v_remoteReadStatus_626_, v_fst_630_);
if (lean_obj_tag(v_snd_631_) == 1)
{
lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_650_; 
lean_inc(v_slotWait_623_);
lean_inc(v_slotPrio_622_);
lean_inc(v_buildTime_621_);
lean_inc_ref(v_trace_620_);
lean_inc_ref(v_log_616_);
v_isSharedCheck_650_ = !lean_is_exclusive(v_a_614_);
if (v_isSharedCheck_650_ == 0)
{
lean_object* v_unused_651_; lean_object* v_unused_652_; lean_object* v_unused_653_; lean_object* v_unused_654_; lean_object* v_unused_655_; 
v_unused_651_ = lean_ctor_get(v_a_614_, 4);
lean_dec(v_unused_651_);
v_unused_652_ = lean_ctor_get(v_a_614_, 3);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_a_614_, 2);
lean_dec(v_unused_653_);
v_unused_654_ = lean_ctor_get(v_a_614_, 1);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_a_614_, 0);
lean_dec(v_unused_655_);
v___x_637_ = v_a_614_;
v_isShared_638_ = v_isSharedCheck_650_;
goto v_resetjp_636_;
}
else
{
lean_dec(v_a_614_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_650_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v_val_639_; uint8_t v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_645_; 
v_val_639_ = lean_ctor_get(v_snd_631_, 0);
lean_inc(v_val_639_);
lean_dec_ref_known(v_snd_631_, 1);
v___x_640_ = 0;
v___x_641_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_641_, 0, v_val_639_);
lean_ctor_set_uint8(v___x_641_, sizeof(void*)*1, v___x_640_);
v___x_642_ = lean_box(0);
v___x_643_ = lean_array_push(v_log_616_, v___x_641_);
if (v_isShared_638_ == 0)
{
lean_ctor_set(v___x_637_, 0, v___x_643_);
v___x_645_ = v___x_637_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_643_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_trace_620_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_buildTime_621_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v_slotPrio_622_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v_slotWait_623_);
lean_ctor_set_uint8(v_reuseFailAlloc_649_, sizeof(void*)*5, v_action_617_);
lean_ctor_set_uint8(v_reuseFailAlloc_649_, sizeof(void*)*5 + 1, v_wantsRebuild_618_);
lean_ctor_set_uint8(v_reuseFailAlloc_649_, sizeof(void*)*5 + 2, v_canceled_619_);
lean_ctor_set_uint8(v_reuseFailAlloc_649_, sizeof(void*)*5 + 3, v_built_624_);
v___x_645_ = v_reuseFailAlloc_649_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_647_; 
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v___x_645_);
lean_ctor_set(v___x_633_, 0, v___x_642_);
v___x_647_ = v___x_633_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_642_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v___x_645_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
else
{
lean_object* v___x_656_; lean_object* v___x_658_; 
lean_dec(v_snd_631_);
v___x_656_ = lean_box(0);
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 1, v_a_614_);
lean_ctor_set(v___x_633_, 0, v___x_656_);
v___x_658_ = v___x_633_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v___x_656_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v_a_614_);
v___x_658_ = v_reuseFailAlloc_659_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
return v___x_658_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___redArg___boxed(lean_object* v_meter_661_, lean_object* v_failed_662_, lean_object* v_sentAt_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_){
_start:
{
uint8_t v_failed_boxed_667_; lean_object* v_res_668_; 
v_failed_boxed_667_ = lean_unbox(v_failed_662_);
v_res_668_ = l_Lake_noteRemoteRead___redArg(v_meter_661_, v_failed_boxed_667_, v_sentAt_663_, v_a_664_, v_a_665_);
lean_dec_ref(v_a_664_);
lean_dec(v_sentAt_663_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead(lean_object* v_meter_669_, uint8_t v_failed_670_, lean_object* v_sentAt_671_, lean_object* v_a_672_, lean_object* v_a_673_, lean_object* v_a_674_, lean_object* v_a_675_, lean_object* v_a_676_, lean_object* v_a_677_){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = l_Lake_noteRemoteRead___redArg(v_meter_669_, v_failed_670_, v_sentAt_671_, v_a_676_, v_a_677_);
return v___x_679_;
}
}
LEAN_EXPORT lean_object* l_Lake_noteRemoteRead___boxed(lean_object* v_meter_680_, lean_object* v_failed_681_, lean_object* v_sentAt_682_, lean_object* v_a_683_, lean_object* v_a_684_, lean_object* v_a_685_, lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_){
_start:
{
uint8_t v_failed_boxed_690_; lean_object* v_res_691_; 
v_failed_boxed_690_ = lean_unbox(v_failed_681_);
v_res_691_ = l_Lake_noteRemoteRead(v_meter_680_, v_failed_boxed_690_, v_sentAt_682_, v_a_683_, v_a_684_, v_a_685_, v_a_686_, v_a_687_, v_a_688_);
lean_dec_ref(v_a_687_);
lean_dec(v_a_686_);
lean_dec(v_a_685_);
lean_dec(v_a_684_);
lean_dec_ref(v_a_683_);
lean_dec(v_sentAt_682_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_693_ = lean_box(0);
v___x_694_ = lean_st_mk_ref(v___x_693_);
v___x_695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_695_, 0, v___x_694_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2____boxed(lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2_();
return v_res_697_;
}
}
static lean_object* _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0(void){
_start:
{
lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_698_ = l_Lake_remoteMappingMaxFileSize;
v___x_699_ = l_Lake_transferMaxSecs(v___x_698_);
return v___x_699_;
}
}
static lean_object* _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1(void){
_start:
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_700_ = lean_unsigned_to_nat(10u);
v___x_701_ = lean_obj_once(&l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0, &l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0_once, _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__0);
v___x_702_ = lean_nat_add(v___x_701_, v___x_700_);
return v___x_702_;
}
}
static lean_object* _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2(void){
_start:
{
lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
v___x_703_ = lean_unsigned_to_nat(1000u);
v___x_704_ = lean_obj_once(&l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1, &l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1_once, _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__1);
v___x_705_ = lean_nat_mul(v___x_704_, v___x_703_);
return v___x_705_;
}
}
static lean_object* _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs(void){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = lean_obj_once(&l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2, &l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2_once, _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs___closed__2);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lake_awaitRemoteReadProbe(){
_start:
{
lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_708_ = l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTask;
v___x_709_ = lean_st_ref_get(v___x_708_);
if (lean_obj_tag(v___x_709_) == 1)
{
lean_object* v_val_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; uint8_t v___x_715_; 
v_val_710_ = lean_ctor_get(v___x_709_, 0);
lean_inc(v_val_710_);
lean_dec_ref_known(v___x_709_, 1);
v___x_711_ = lean_io_mono_ms_now();
v___x_712_ = l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs;
v___x_713_ = lean_nat_add(v___x_711_, v___x_712_);
lean_dec(v___x_711_);
v___x_714_ = lean_box(0);
v___x_715_ = l_Lake_waitUntil___redArg(v_val_710_, v___x_713_);
lean_dec(v___x_713_);
lean_dec(v_val_710_);
return v___x_714_;
}
else
{
lean_object* v___x_716_; 
lean_dec(v___x_709_);
v___x_716_ = lean_box(0);
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_awaitRemoteReadProbe___boxed(lean_object* v_a_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l_Lake_awaitRemoteReadProbe();
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0(lean_object* v_val_719_, uint8_t v_fst_720_, uint8_t v___x_721_, lean_object* v_remoteReadStatus_722_, lean_object* v___x_723_, lean_object* v___x_724_, lean_object* v_url_725_, lean_object* v_tmpDir_726_, uint8_t v_cacheToken_727_){
_start:
{
lean_object* v___y_730_; lean_object* v___y_731_; lean_object* v___y_732_; uint8_t v___y_733_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v_stallSecs_779_; lean_object* v_retryMaxSecs_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___y_786_; 
v___x_777_ = lean_st_mk_ref(v___x_723_);
v___x_778_ = l_Lake_remoteReadLimits;
v_stallSecs_779_ = lean_ctor_get(v___x_778_, 0);
v_retryMaxSecs_780_ = lean_ctor_get(v___x_778_, 2);
v___x_781_ = l_Lake_remoteMappingMaxFileSize;
lean_inc(v_retryMaxSecs_780_);
lean_inc(v___x_724_);
lean_inc(v_stallSecs_779_);
v___x_782_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_782_, 0, v_stallSecs_779_);
lean_ctor_set(v___x_782_, 1, v___x_724_);
lean_ctor_set(v___x_782_, 2, v_retryMaxSecs_780_);
v___x_783_ = lean_mk_empty_array_with_capacity(v___x_724_);
lean_dec(v___x_724_);
lean_inc(v___x_777_);
v___x_784_ = l_Lake_ReadBroker_getUrl_x3f(v_url_725_, v_tmpDir_726_, v_cacheToken_727_, v___x_781_, v___x_782_, v___x_777_, v___x_783_);
if (lean_obj_tag(v___x_784_) == 0)
{
lean_object* v_a_790_; lean_object* v___x_791_; 
v_a_790_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_a_790_);
lean_dec_ref_known(v___x_784_, 2);
v___x_791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_791_, 0, v_a_790_);
v___y_786_ = v___x_791_;
goto v___jp_785_;
}
else
{
lean_object* v___x_792_; 
lean_dec_ref_known(v___x_784_, 2);
v___x_792_ = lean_box(0);
v___y_786_ = v___x_792_;
goto v___jp_785_;
}
v___jp_729_:
{
lean_object* v___x_734_; lean_object* v_fst_735_; lean_object* v_snd_736_; 
v___x_734_ = l_Lake_RemoteReadStatus_noteRead(v___y_731_, v___y_730_, v___y_733_, v_val_719_, v___y_732_, v_fst_720_);
v_fst_735_ = lean_ctor_get(v___x_734_, 0);
lean_inc(v_fst_735_);
v_snd_736_ = lean_ctor_get(v___x_734_, 1);
lean_inc(v_snd_736_);
lean_dec_ref(v___x_734_);
if (lean_obj_tag(v_snd_736_) == 0)
{
lean_object* v_failures_737_; lean_object* v_lastError_738_; lean_object* v_unansweredInRow_739_; lean_object* v_unansweredSince_740_; lean_object* v_stopped_x3f_741_; lean_object* v_changedAt_742_; lean_object* v_stops_743_; lean_object* v_resumes_744_; lean_object* v_probes_745_; lean_object* v_probeAt_746_; lean_object* v_notices_747_; lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_755_; 
v_failures_737_ = lean_ctor_get(v_fst_735_, 0);
v_lastError_738_ = lean_ctor_get(v_fst_735_, 1);
v_unansweredInRow_739_ = lean_ctor_get(v_fst_735_, 2);
v_unansweredSince_740_ = lean_ctor_get(v_fst_735_, 3);
v_stopped_x3f_741_ = lean_ctor_get(v_fst_735_, 4);
v_changedAt_742_ = lean_ctor_get(v_fst_735_, 5);
v_stops_743_ = lean_ctor_get(v_fst_735_, 6);
v_resumes_744_ = lean_ctor_get(v_fst_735_, 7);
v_probes_745_ = lean_ctor_get(v_fst_735_, 8);
v_probeAt_746_ = lean_ctor_get(v_fst_735_, 9);
v_notices_747_ = lean_ctor_get(v_fst_735_, 10);
v_isSharedCheck_755_ = !lean_is_exclusive(v_fst_735_);
if (v_isSharedCheck_755_ == 0)
{
v___x_749_ = v_fst_735_;
v_isShared_750_ = v_isSharedCheck_755_;
goto v_resetjp_748_;
}
else
{
lean_inc(v_notices_747_);
lean_inc(v_probeAt_746_);
lean_inc(v_probes_745_);
lean_inc(v_resumes_744_);
lean_inc(v_stops_743_);
lean_inc(v_changedAt_742_);
lean_inc(v_stopped_x3f_741_);
lean_inc(v_unansweredSince_740_);
lean_inc(v_unansweredInRow_739_);
lean_inc(v_lastError_738_);
lean_inc(v_failures_737_);
lean_dec(v_fst_735_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_755_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v___x_752_; 
if (v_isShared_750_ == 0)
{
v___x_752_ = v___x_749_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v_failures_737_);
lean_ctor_set(v_reuseFailAlloc_754_, 1, v_lastError_738_);
lean_ctor_set(v_reuseFailAlloc_754_, 2, v_unansweredInRow_739_);
lean_ctor_set(v_reuseFailAlloc_754_, 3, v_unansweredSince_740_);
lean_ctor_set(v_reuseFailAlloc_754_, 4, v_stopped_x3f_741_);
lean_ctor_set(v_reuseFailAlloc_754_, 5, v_changedAt_742_);
lean_ctor_set(v_reuseFailAlloc_754_, 6, v_stops_743_);
lean_ctor_set(v_reuseFailAlloc_754_, 7, v_resumes_744_);
lean_ctor_set(v_reuseFailAlloc_754_, 8, v_probes_745_);
lean_ctor_set(v_reuseFailAlloc_754_, 9, v_probeAt_746_);
lean_ctor_set(v_reuseFailAlloc_754_, 10, v_notices_747_);
v___x_752_ = v_reuseFailAlloc_754_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
lean_object* v___x_753_; 
lean_ctor_set_uint8(v___x_752_, sizeof(void*)*11, v___x_721_);
v___x_753_ = lean_st_ref_put(v_remoteReadStatus_722_, v___x_752_);
return v___x_753_;
}
}
}
else
{
lean_object* v_failures_756_; lean_object* v_lastError_757_; lean_object* v_unansweredInRow_758_; lean_object* v_unansweredSince_759_; lean_object* v_stopped_x3f_760_; lean_object* v_changedAt_761_; lean_object* v_stops_762_; lean_object* v_resumes_763_; lean_object* v_probes_764_; lean_object* v_probeAt_765_; lean_object* v_notices_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_776_; 
v_failures_756_ = lean_ctor_get(v_fst_735_, 0);
v_lastError_757_ = lean_ctor_get(v_fst_735_, 1);
v_unansweredInRow_758_ = lean_ctor_get(v_fst_735_, 2);
v_unansweredSince_759_ = lean_ctor_get(v_fst_735_, 3);
v_stopped_x3f_760_ = lean_ctor_get(v_fst_735_, 4);
v_changedAt_761_ = lean_ctor_get(v_fst_735_, 5);
v_stops_762_ = lean_ctor_get(v_fst_735_, 6);
v_resumes_763_ = lean_ctor_get(v_fst_735_, 7);
v_probes_764_ = lean_ctor_get(v_fst_735_, 8);
v_probeAt_765_ = lean_ctor_get(v_fst_735_, 9);
v_notices_766_ = lean_ctor_get(v_fst_735_, 10);
v_isSharedCheck_776_ = !lean_is_exclusive(v_fst_735_);
if (v_isSharedCheck_776_ == 0)
{
v___x_768_ = v_fst_735_;
v_isShared_769_ = v_isSharedCheck_776_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_notices_766_);
lean_inc(v_probeAt_765_);
lean_inc(v_probes_764_);
lean_inc(v_resumes_763_);
lean_inc(v_stops_762_);
lean_inc(v_changedAt_761_);
lean_inc(v_stopped_x3f_760_);
lean_inc(v_unansweredSince_759_);
lean_inc(v_unansweredInRow_758_);
lean_inc(v_lastError_757_);
lean_inc(v_failures_756_);
lean_dec(v_fst_735_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_776_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v_val_770_; lean_object* v___x_771_; lean_object* v___x_773_; 
v_val_770_ = lean_ctor_get(v_snd_736_, 0);
lean_inc(v_val_770_);
lean_dec_ref_known(v_snd_736_, 1);
v___x_771_ = lean_array_push(v_notices_766_, v_val_770_);
if (v_isShared_769_ == 0)
{
lean_ctor_set(v___x_768_, 10, v___x_771_);
v___x_773_ = v___x_768_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v_failures_756_);
lean_ctor_set(v_reuseFailAlloc_775_, 1, v_lastError_757_);
lean_ctor_set(v_reuseFailAlloc_775_, 2, v_unansweredInRow_758_);
lean_ctor_set(v_reuseFailAlloc_775_, 3, v_unansweredSince_759_);
lean_ctor_set(v_reuseFailAlloc_775_, 4, v_stopped_x3f_760_);
lean_ctor_set(v_reuseFailAlloc_775_, 5, v_changedAt_761_);
lean_ctor_set(v_reuseFailAlloc_775_, 6, v_stops_762_);
lean_ctor_set(v_reuseFailAlloc_775_, 7, v_resumes_763_);
lean_ctor_set(v_reuseFailAlloc_775_, 8, v_probes_764_);
lean_ctor_set(v_reuseFailAlloc_775_, 9, v_probeAt_765_);
lean_ctor_set(v_reuseFailAlloc_775_, 10, v___x_771_);
v___x_773_ = v_reuseFailAlloc_775_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
lean_object* v___x_774_; 
lean_ctor_set_uint8(v___x_773_, sizeof(void*)*11, v___x_721_);
v___x_774_ = lean_st_ref_put(v_remoteReadStatus_722_, v___x_773_);
return v___x_774_;
}
}
}
}
v___jp_785_:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_787_ = lean_st_ref_get(v___x_777_);
lean_dec(v___x_777_);
v___x_788_ = lean_io_mono_ms_now();
v___x_789_ = lean_st_ref_take(v_remoteReadStatus_722_);
if (lean_obj_tag(v___y_786_) == 0)
{
v___y_730_ = v___x_787_;
v___y_731_ = v___x_789_;
v___y_732_ = v___x_788_;
v___y_733_ = v_fst_720_;
goto v___jp_729_;
}
else
{
lean_dec_ref_known(v___y_786_, 1);
v___y_730_ = v___x_787_;
v___y_731_ = v___x_789_;
v___y_732_ = v___x_788_;
v___y_733_ = v___x_721_;
goto v___jp_729_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0___boxed(lean_object* v_val_793_, lean_object* v_fst_794_, lean_object* v___x_795_, lean_object* v_remoteReadStatus_796_, lean_object* v___x_797_, lean_object* v___x_798_, lean_object* v_url_799_, lean_object* v_tmpDir_800_, lean_object* v_cacheToken_801_, lean_object* v___y_802_){
_start:
{
uint8_t v_fst_13471__boxed_803_; uint8_t v___x_13472__boxed_804_; uint8_t v_cacheToken_boxed_805_; lean_object* v_res_806_; 
v_fst_13471__boxed_803_ = lean_unbox(v_fst_794_);
v___x_13472__boxed_804_ = lean_unbox(v___x_795_);
v_cacheToken_boxed_805_ = lean_unbox(v_cacheToken_801_);
v_res_806_ = l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0(v_val_793_, v_fst_13471__boxed_803_, v___x_13472__boxed_804_, v_remoteReadStatus_796_, v___x_797_, v___x_798_, v_url_799_, v_tmpDir_800_, v_cacheToken_boxed_805_);
lean_dec(v_remoteReadStatus_796_);
lean_dec(v_val_793_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg(lean_object* v_url_810_, lean_object* v_tmpDir_811_, uint8_t v_cacheToken_812_, lean_object* v_a_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_remoteReadStatus_816_; lean_object* v___x_817_; lean_object* v___x_818_; uint8_t v_fst_820_; lean_object* v_snd_821_; lean_object* v_stopped_x3f_839_; 
v_remoteReadStatus_816_ = lean_ctor_get(v_a_813_, 6);
v___x_817_ = lean_io_mono_ms_now();
v___x_818_ = lean_st_ref_take(v_remoteReadStatus_816_);
v_stopped_x3f_839_ = lean_ctor_get(v___x_818_, 4);
if (lean_obj_tag(v_stopped_x3f_839_) == 0)
{
uint8_t v___x_840_; 
v___x_840_ = 0;
v_fst_820_ = v___x_840_;
v_snd_821_ = v___x_818_;
goto v___jp_819_;
}
else
{
uint8_t v_probing_841_; 
v_probing_841_ = lean_ctor_get_uint8(v___x_818_, sizeof(void*)*11);
if (v_probing_841_ == 0)
{
lean_object* v_failures_842_; lean_object* v_lastError_843_; lean_object* v_unansweredInRow_844_; lean_object* v_unansweredSince_845_; lean_object* v_changedAt_846_; lean_object* v_stops_847_; lean_object* v_resumes_848_; lean_object* v_probes_849_; lean_object* v_probeAt_850_; lean_object* v_notices_851_; uint8_t v___x_852_; 
v_failures_842_ = lean_ctor_get(v___x_818_, 0);
v_lastError_843_ = lean_ctor_get(v___x_818_, 1);
v_unansweredInRow_844_ = lean_ctor_get(v___x_818_, 2);
v_unansweredSince_845_ = lean_ctor_get(v___x_818_, 3);
v_changedAt_846_ = lean_ctor_get(v___x_818_, 5);
v_stops_847_ = lean_ctor_get(v___x_818_, 6);
v_resumes_848_ = lean_ctor_get(v___x_818_, 7);
v_probes_849_ = lean_ctor_get(v___x_818_, 8);
v_probeAt_850_ = lean_ctor_get(v___x_818_, 9);
v_notices_851_ = lean_ctor_get(v___x_818_, 10);
v___x_852_ = lean_nat_dec_le(v_probeAt_850_, v___x_817_);
if (v___x_852_ == 0)
{
v_fst_820_ = v___x_852_;
v_snd_821_ = v___x_818_;
goto v___jp_819_;
}
else
{
lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_863_; 
lean_inc_ref(v_notices_851_);
lean_inc(v_probes_849_);
lean_inc(v_resumes_848_);
lean_inc(v_stops_847_);
lean_inc(v_changedAt_846_);
lean_inc(v_unansweredSince_845_);
lean_inc(v_unansweredInRow_844_);
lean_inc_ref(v_lastError_843_);
lean_inc(v_failures_842_);
lean_inc_ref(v_stopped_x3f_839_);
v_isSharedCheck_863_ = !lean_is_exclusive(v___x_818_);
if (v_isSharedCheck_863_ == 0)
{
lean_object* v_unused_864_; lean_object* v_unused_865_; lean_object* v_unused_866_; lean_object* v_unused_867_; lean_object* v_unused_868_; lean_object* v_unused_869_; lean_object* v_unused_870_; lean_object* v_unused_871_; lean_object* v_unused_872_; lean_object* v_unused_873_; lean_object* v_unused_874_; 
v_unused_864_ = lean_ctor_get(v___x_818_, 10);
lean_dec(v_unused_864_);
v_unused_865_ = lean_ctor_get(v___x_818_, 9);
lean_dec(v_unused_865_);
v_unused_866_ = lean_ctor_get(v___x_818_, 8);
lean_dec(v_unused_866_);
v_unused_867_ = lean_ctor_get(v___x_818_, 7);
lean_dec(v_unused_867_);
v_unused_868_ = lean_ctor_get(v___x_818_, 6);
lean_dec(v_unused_868_);
v_unused_869_ = lean_ctor_get(v___x_818_, 5);
lean_dec(v_unused_869_);
v_unused_870_ = lean_ctor_get(v___x_818_, 4);
lean_dec(v_unused_870_);
v_unused_871_ = lean_ctor_get(v___x_818_, 3);
lean_dec(v_unused_871_);
v_unused_872_ = lean_ctor_get(v___x_818_, 2);
lean_dec(v_unused_872_);
v_unused_873_ = lean_ctor_get(v___x_818_, 1);
lean_dec(v_unused_873_);
v_unused_874_ = lean_ctor_get(v___x_818_, 0);
lean_dec(v_unused_874_);
v___x_854_ = v___x_818_;
v_isShared_855_ = v_isSharedCheck_863_;
goto v_resetjp_853_;
}
else
{
lean_dec(v___x_818_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_863_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_861_; 
v___x_856_ = lean_unsigned_to_nat(1u);
v___x_857_ = lean_nat_add(v_probes_849_, v___x_856_);
lean_dec(v_probes_849_);
v___x_858_ = lean_obj_once(&l_Lake_RemoteReadStatus_noteRead___closed__5, &l_Lake_RemoteReadStatus_noteRead___closed__5_once, _init_l_Lake_RemoteReadStatus_noteRead___closed__5);
v___x_859_ = lean_nat_add(v___x_817_, v___x_858_);
if (v_isShared_855_ == 0)
{
lean_ctor_set(v___x_854_, 9, v___x_859_);
lean_ctor_set(v___x_854_, 8, v___x_857_);
v___x_861_ = v___x_854_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v_failures_842_);
lean_ctor_set(v_reuseFailAlloc_862_, 1, v_lastError_843_);
lean_ctor_set(v_reuseFailAlloc_862_, 2, v_unansweredInRow_844_);
lean_ctor_set(v_reuseFailAlloc_862_, 3, v_unansweredSince_845_);
lean_ctor_set(v_reuseFailAlloc_862_, 4, v_stopped_x3f_839_);
lean_ctor_set(v_reuseFailAlloc_862_, 5, v_changedAt_846_);
lean_ctor_set(v_reuseFailAlloc_862_, 6, v_stops_847_);
lean_ctor_set(v_reuseFailAlloc_862_, 7, v_resumes_848_);
lean_ctor_set(v_reuseFailAlloc_862_, 8, v___x_857_);
lean_ctor_set(v_reuseFailAlloc_862_, 9, v___x_859_);
lean_ctor_set(v_reuseFailAlloc_862_, 10, v_notices_851_);
v___x_861_ = v_reuseFailAlloc_862_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
lean_ctor_set_uint8(v___x_861_, sizeof(void*)*11, v___x_852_);
v_fst_820_ = v___x_852_;
v_snd_821_ = v___x_861_;
goto v___jp_819_;
}
}
}
}
else
{
uint8_t v___x_875_; 
v___x_875_ = 0;
v_fst_820_ = v___x_875_;
v_snd_821_ = v___x_818_;
goto v___jp_819_;
}
}
v___jp_819_:
{
lean_object* v___x_822_; 
v___x_822_ = lean_st_ref_put(v_remoteReadStatus_816_, v_snd_821_);
if (v_fst_820_ == 0)
{
lean_object* v___x_823_; lean_object* v___x_824_; 
lean_dec(v___x_817_);
lean_dec_ref(v_tmpDir_811_);
lean_dec_ref(v_url_810_);
v___x_823_ = lean_box(0);
v___x_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v_a_814_);
return v___x_824_;
}
else
{
lean_object* v___x_825_; uint8_t v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___f_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_825_ = lean_unsigned_to_nat(0u);
v___x_826_ = 0;
v___x_827_ = ((lean_object*)(l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0));
v___x_828_ = lean_box(v_fst_820_);
v___x_829_ = lean_box(v___x_826_);
v___x_830_ = lean_box(v_cacheToken_812_);
lean_inc(v_remoteReadStatus_816_);
v___f_831_ = lean_alloc_closure((void*)(l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_831_, 0, v___x_817_);
lean_closure_set(v___f_831_, 1, v___x_828_);
lean_closure_set(v___f_831_, 2, v___x_829_);
lean_closure_set(v___f_831_, 3, v_remoteReadStatus_816_);
lean_closure_set(v___f_831_, 4, v___x_827_);
lean_closure_set(v___f_831_, 5, v___x_825_);
lean_closure_set(v___f_831_, 6, v_url_810_);
lean_closure_set(v___f_831_, 7, v_tmpDir_811_);
lean_closure_set(v___f_831_, 8, v___x_830_);
v___x_832_ = lean_unsigned_to_nat(9u);
v___x_833_ = lean_io_as_task(v___f_831_, v___x_832_);
v___x_834_ = l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTask;
v___x_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_835_, 0, v___x_833_);
v___x_836_ = lean_box(0);
v___x_837_ = lean_st_ref_swap(v___x_834_, v___x_835_);
lean_dec(v___x_837_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v___x_836_);
lean_ctor_set(v___x_838_, 1, v_a_814_);
return v___x_838_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___boxed(lean_object* v_url_876_, lean_object* v_tmpDir_877_, lean_object* v_cacheToken_878_, lean_object* v_a_879_, lean_object* v_a_880_, lean_object* v_a_881_){
_start:
{
uint8_t v_cacheToken_boxed_882_; lean_object* v_res_883_; 
v_cacheToken_boxed_882_ = lean_unbox(v_cacheToken_878_);
v_res_883_ = l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg(v_url_876_, v_tmpDir_877_, v_cacheToken_boxed_882_, v_a_879_, v_a_880_);
lean_dec_ref(v_a_879_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead(lean_object* v_url_884_, lean_object* v_tmpDir_885_, uint8_t v_cacheToken_886_, lean_object* v_a_887_, lean_object* v_a_888_, lean_object* v_a_889_, lean_object* v_a_890_, lean_object* v_a_891_, lean_object* v_a_892_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg(v_url_884_, v_tmpDir_885_, v_cacheToken_886_, v_a_891_, v_a_892_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___boxed(lean_object* v_url_895_, lean_object* v_tmpDir_896_, lean_object* v_cacheToken_897_, lean_object* v_a_898_, lean_object* v_a_899_, lean_object* v_a_900_, lean_object* v_a_901_, lean_object* v_a_902_, lean_object* v_a_903_, lean_object* v_a_904_){
_start:
{
uint8_t v_cacheToken_boxed_905_; lean_object* v_res_906_; 
v_cacheToken_boxed_905_ = lean_unbox(v_cacheToken_897_);
v_res_906_ = l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead(v_url_895_, v_tmpDir_896_, v_cacheToken_boxed_905_, v_a_898_, v_a_899_, v_a_900_, v_a_901_, v_a_902_, v_a_903_);
lean_dec_ref(v_a_902_);
lean_dec(v_a_901_);
lean_dec(v_a_900_);
lean_dec(v_a_899_);
lean_dec_ref(v_a_898_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___redArg(lean_object* v_read_907_, lean_object* v_a_908_, lean_object* v_a_909_, lean_object* v_a_910_, lean_object* v_a_911_, lean_object* v_a_912_, lean_object* v_a_913_){
_start:
{
lean_object* v_a_916_; lean_object* v_a_917_; lean_object* v___x_919_; uint8_t v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v_a_924_; lean_object* v_a_925_; lean_object* v___x_930_; 
v___x_919_ = lean_io_mono_ms_now();
v___x_920_ = 0;
v___x_921_ = ((lean_object*)(l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0));
v___x_922_ = lean_st_mk_ref(v___x_921_);
lean_inc_ref(v_a_912_);
lean_inc(v_a_911_);
lean_inc(v_a_910_);
lean_inc(v_a_909_);
lean_inc(v___x_922_);
v___x_930_ = lean_apply_8(v_read_907_, v___x_922_, v_a_908_, v_a_909_, v_a_910_, v_a_911_, v_a_912_, v_a_913_, lean_box(0));
if (lean_obj_tag(v___x_930_) == 0)
{
lean_object* v_a_931_; lean_object* v_a_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_942_; 
v_a_931_ = lean_ctor_get(v___x_930_, 0);
lean_inc(v_a_931_);
v_a_932_ = lean_ctor_get(v___x_930_, 1);
lean_inc(v_a_932_);
lean_dec_ref_known(v___x_930_, 2);
v___x_933_ = lean_st_ref_get(v___x_922_);
lean_dec(v___x_922_);
v___x_934_ = l_Lake_noteRemoteRead___redArg(v___x_933_, v___x_920_, v___x_919_, v_a_912_, v_a_932_);
lean_dec(v___x_919_);
v_a_935_ = lean_ctor_get(v___x_934_, 1);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_934_);
if (v_isSharedCheck_942_ == 0)
{
lean_object* v_unused_943_; 
v_unused_943_ = lean_ctor_get(v___x_934_, 0);
lean_dec(v_unused_943_);
v___x_937_ = v___x_934_;
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_dec(v___x_934_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 0, v_a_931_);
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_a_931_);
lean_ctor_set(v_reuseFailAlloc_941_, 1, v_a_935_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
else
{
lean_object* v_a_944_; lean_object* v_a_945_; 
v_a_944_ = lean_ctor_get(v___x_930_, 0);
lean_inc(v_a_944_);
v_a_945_ = lean_ctor_get(v___x_930_, 1);
lean_inc(v_a_945_);
lean_dec_ref_known(v___x_930_, 2);
v_a_924_ = v_a_944_;
v_a_925_ = v_a_945_;
goto v___jp_923_;
}
v___jp_915_:
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_918_, 0, v_a_916_);
lean_ctor_set(v___x_918_, 1, v_a_917_);
return v___x_918_;
}
v___jp_923_:
{
lean_object* v___x_926_; uint8_t v___x_927_; lean_object* v___x_928_; lean_object* v_a_929_; 
v___x_926_ = lean_st_ref_get(v___x_922_);
lean_dec(v___x_922_);
v___x_927_ = 1;
v___x_928_ = l_Lake_noteRemoteRead___redArg(v___x_926_, v___x_927_, v___x_919_, v_a_912_, v_a_925_);
lean_dec(v___x_919_);
v_a_929_ = lean_ctor_get(v___x_928_, 1);
lean_inc(v_a_929_);
lean_dec_ref(v___x_928_);
v_a_916_ = v_a_924_;
v_a_917_ = v_a_929_;
goto v___jp_915_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___redArg___boxed(lean_object* v_read_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_, lean_object* v_a_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Lake_timeRemoteRead___redArg(v_read_946_, v_a_947_, v_a_948_, v_a_949_, v_a_950_, v_a_951_, v_a_952_);
lean_dec_ref(v_a_951_);
lean_dec(v_a_950_);
lean_dec(v_a_949_);
lean_dec(v_a_948_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead(lean_object* v_00_u03b1_955_, lean_object* v_read_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_, lean_object* v_a_962_){
_start:
{
lean_object* v_a_965_; lean_object* v_a_966_; lean_object* v___x_968_; uint8_t v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v_a_973_; lean_object* v_a_974_; lean_object* v___x_979_; 
v___x_968_ = lean_io_mono_ms_now();
v___x_969_ = 0;
v___x_970_ = ((lean_object*)(l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg___closed__0));
v___x_971_ = lean_st_mk_ref(v___x_970_);
lean_inc_ref(v_a_961_);
lean_inc(v_a_960_);
lean_inc(v_a_959_);
lean_inc(v_a_958_);
lean_inc(v___x_971_);
v___x_979_ = lean_apply_8(v_read_956_, v___x_971_, v_a_957_, v_a_958_, v_a_959_, v_a_960_, v_a_961_, v_a_962_, lean_box(0));
if (lean_obj_tag(v___x_979_) == 0)
{
lean_object* v_a_980_; lean_object* v_a_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v_a_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_991_; 
v_a_980_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_a_980_);
v_a_981_ = lean_ctor_get(v___x_979_, 1);
lean_inc(v_a_981_);
lean_dec_ref_known(v___x_979_, 2);
v___x_982_ = lean_st_ref_get(v___x_971_);
lean_dec(v___x_971_);
v___x_983_ = l_Lake_noteRemoteRead___redArg(v___x_982_, v___x_969_, v___x_968_, v_a_961_, v_a_981_);
lean_dec(v___x_968_);
v_a_984_ = lean_ctor_get(v___x_983_, 1);
v_isSharedCheck_991_ = !lean_is_exclusive(v___x_983_);
if (v_isSharedCheck_991_ == 0)
{
lean_object* v_unused_992_; 
v_unused_992_ = lean_ctor_get(v___x_983_, 0);
lean_dec(v_unused_992_);
v___x_986_ = v___x_983_;
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_a_984_);
lean_dec(v___x_983_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_989_; 
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 0, v_a_980_);
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_a_980_);
lean_ctor_set(v_reuseFailAlloc_990_, 1, v_a_984_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
}
else
{
lean_object* v_a_993_; lean_object* v_a_994_; 
v_a_993_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_a_993_);
v_a_994_ = lean_ctor_get(v___x_979_, 1);
lean_inc(v_a_994_);
lean_dec_ref_known(v___x_979_, 2);
v_a_973_ = v_a_993_;
v_a_974_ = v_a_994_;
goto v___jp_972_;
}
v___jp_964_:
{
lean_object* v___x_967_; 
v___x_967_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_967_, 0, v_a_965_);
lean_ctor_set(v___x_967_, 1, v_a_966_);
return v___x_967_;
}
v___jp_972_:
{
lean_object* v___x_975_; uint8_t v___x_976_; lean_object* v___x_977_; lean_object* v_a_978_; 
v___x_975_ = lean_st_ref_get(v___x_971_);
lean_dec(v___x_971_);
v___x_976_ = 1;
v___x_977_ = l_Lake_noteRemoteRead___redArg(v___x_975_, v___x_976_, v___x_968_, v_a_961_, v_a_974_);
lean_dec(v___x_968_);
v_a_978_ = lean_ctor_get(v___x_977_, 1);
lean_inc(v_a_978_);
lean_dec_ref(v___x_977_);
v_a_965_ = v_a_973_;
v_a_966_ = v_a_978_;
goto v___jp_964_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_timeRemoteRead___boxed(lean_object* v_00_u03b1_995_, lean_object* v_read_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_, lean_object* v_a_1000_, lean_object* v_a_1001_, lean_object* v_a_1002_, lean_object* v_a_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Lake_timeRemoteRead(v_00_u03b1_995_, v_read_996_, v_a_997_, v_a_998_, v_a_999_, v_a_1000_, v_a_1001_, v_a_1002_);
lean_dec_ref(v_a_1001_);
lean_dec(v_a_1000_);
lean_dec(v_a_999_);
lean_dec(v_a_998_);
return v_res_1004_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0(lean_object* v_x_1005_, lean_object* v_x_1006_){
_start:
{
if (lean_obj_tag(v_x_1005_) == 0)
{
if (lean_obj_tag(v_x_1006_) == 0)
{
uint8_t v___x_1007_; 
v___x_1007_ = 1;
return v___x_1007_;
}
else
{
uint8_t v___x_1008_; 
v___x_1008_ = 0;
return v___x_1008_;
}
}
else
{
if (lean_obj_tag(v_x_1006_) == 0)
{
uint8_t v___x_1009_; 
v___x_1009_ = 0;
return v___x_1009_;
}
else
{
lean_object* v_val_1010_; lean_object* v_val_1011_; uint8_t v___x_1012_; 
v_val_1010_ = lean_ctor_get(v_x_1005_, 0);
v_val_1011_ = lean_ctor_get(v_x_1006_, 0);
v___x_1012_ = lean_string_dec_eq(v_val_1010_, v_val_1011_);
return v___x_1012_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0___boxed(lean_object* v_x_1013_, lean_object* v_x_1014_){
_start:
{
uint8_t v_res_1015_; lean_object* v_r_1016_; 
v_res_1015_ = l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0(v_x_1013_, v_x_1014_);
lean_dec(v_x_1014_);
lean_dec(v_x_1013_);
v_r_1016_ = lean_box(v_res_1015_);
return v_r_1016_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___redArg(lean_object* v_k_x3f_1017_, lean_object* v_a_1018_, lean_object* v_a_1019_){
_start:
{
lean_object* v___y_1022_; uint8_t v___y_1023_; 
if (lean_obj_tag(v_k_x3f_1017_) == 1)
{
lean_object* v_val_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1077_; 
v_val_1026_ = lean_ctor_get(v_k_x3f_1017_, 0);
v_isSharedCheck_1077_ = !lean_is_exclusive(v_k_x3f_1017_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1028_ = v_k_x3f_1017_;
v_isShared_1029_ = v_isSharedCheck_1077_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_val_1026_);
lean_dec(v_k_x3f_1017_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1077_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v_log_1030_; uint8_t v_action_1031_; uint8_t v_wantsRebuild_1032_; uint8_t v_canceled_1033_; lean_object* v_trace_1034_; lean_object* v_buildTime_1035_; lean_object* v_slotPrio_1036_; lean_object* v_slotWait_1037_; uint8_t v_built_1038_; lean_object* v___y_1040_; lean_object* v___y_1041_; uint8_t v___y_1042_; lean_object* v_cancelTk_x3f_1045_; lean_object* v_usage_1046_; lean_object* v_store_1047_; lean_object* v_generation_1048_; lean_object* v_lake_x3f_1049_; 
v_log_1030_ = lean_ctor_get(v_a_1019_, 0);
v_action_1031_ = lean_ctor_get_uint8(v_a_1019_, sizeof(void*)*5);
v_wantsRebuild_1032_ = lean_ctor_get_uint8(v_a_1019_, sizeof(void*)*5 + 1);
v_canceled_1033_ = lean_ctor_get_uint8(v_a_1019_, sizeof(void*)*5 + 2);
v_trace_1034_ = lean_ctor_get(v_a_1019_, 1);
v_buildTime_1035_ = lean_ctor_get(v_a_1019_, 2);
v_slotPrio_1036_ = lean_ctor_get(v_a_1019_, 3);
v_slotWait_1037_ = lean_ctor_get(v_a_1019_, 4);
v_built_1038_ = lean_ctor_get_uint8(v_a_1019_, sizeof(void*)*5 + 3);
v_cancelTk_x3f_1045_ = lean_ctor_get(v_a_1018_, 13);
v_usage_1046_ = lean_ctor_get(v_a_1018_, 18);
v_store_1047_ = lean_ctor_get(v_val_1026_, 0);
lean_inc_ref(v_store_1047_);
v_generation_1048_ = lean_ctor_get(v_val_1026_, 1);
lean_inc(v_generation_1048_);
v_lake_x3f_1049_ = lean_ctor_get(v_val_1026_, 2);
lean_inc(v_lake_x3f_1049_);
lean_dec(v_val_1026_);
if (lean_obj_tag(v_lake_x3f_1049_) == 0)
{
goto v___jp_1050_;
}
else
{
lean_object* v_lake_x3f_1073_; uint8_t v___x_1074_; 
v_lake_x3f_1073_ = lean_ctor_get(v_usage_1046_, 23);
v___x_1074_ = l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0(v_lake_x3f_1073_, v_lake_x3f_1049_);
lean_dec_ref_known(v_lake_x3f_1049_, 1);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; lean_object* v___x_1076_; 
lean_dec(v_generation_1048_);
lean_dec_ref(v_store_1047_);
lean_del_object(v___x_1028_);
v___x_1075_ = lean_box(v___x_1074_);
v___x_1076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1075_);
lean_ctor_set(v___x_1076_, 1, v_a_1019_);
return v___x_1076_;
}
else
{
goto v___jp_1050_;
}
}
v___jp_1039_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1043_, 0, v___y_1041_);
lean_ctor_set(v___x_1043_, 1, v_trace_1034_);
lean_ctor_set(v___x_1043_, 2, v_buildTime_1035_);
lean_ctor_set(v___x_1043_, 3, v_slotPrio_1036_);
lean_ctor_set(v___x_1043_, 4, v_slotWait_1037_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*5, v_action_1031_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*5 + 1, v_wantsRebuild_1032_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*5 + 2, v___y_1042_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*5 + 3, v_built_1038_);
v___x_1044_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1044_, 0, v___y_1040_);
lean_ctor_set(v___x_1044_, 1, v___x_1043_);
return v___x_1044_;
}
v___jp_1050_:
{
lean_object* v_store_1051_; lean_object* v___x_1052_; 
v_store_1051_ = lean_ctor_get(v_usage_1046_, 0);
lean_inc_ref(v_store_1051_);
v___x_1052_ = l_Lake_Usage_Store_control(v_store_1051_);
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_object* v_a_1053_; 
v_a_1053_ = lean_ctor_get(v___x_1052_, 0);
lean_inc(v_a_1053_);
lean_dec_ref_known(v___x_1052_, 1);
if (lean_obj_tag(v_a_1053_) == 0)
{
uint8_t v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
lean_dec_ref_known(v_a_1053_, 1);
lean_dec(v_generation_1048_);
lean_dec_ref(v_store_1047_);
lean_del_object(v___x_1028_);
v___x_1054_ = 0;
v___x_1055_ = lean_box(v___x_1054_);
v___x_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
lean_ctor_set(v___x_1056_, 1, v_a_1019_);
return v___x_1056_;
}
else
{
lean_object* v_a_1057_; uint8_t v_enabled_1058_; 
v_a_1057_ = lean_ctor_get(v_a_1053_, 0);
lean_inc(v_a_1057_);
lean_dec_ref_known(v_a_1053_, 1);
v_enabled_1058_ = lean_ctor_get_uint8(v_a_1057_, sizeof(void*)*6);
if (v_enabled_1058_ == 0)
{
lean_dec(v_a_1057_);
lean_dec(v_generation_1048_);
lean_dec_ref(v_store_1047_);
lean_del_object(v___x_1028_);
v___y_1022_ = v_a_1019_;
v___y_1023_ = v_enabled_1058_;
goto v___jp_1021_;
}
else
{
lean_object* v_generation_1059_; lean_object* v_store_1060_; lean_object* v___x_1062_; 
v_generation_1059_ = lean_ctor_get(v_a_1057_, 0);
lean_inc(v_generation_1059_);
v_store_1060_ = lean_ctor_get(v_a_1057_, 1);
lean_inc(v_store_1060_);
lean_dec(v_a_1057_);
if (v_isShared_1029_ == 0)
{
lean_ctor_set(v___x_1028_, 0, v_store_1047_);
v___x_1062_ = v___x_1028_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_store_1047_);
v___x_1062_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
uint8_t v___x_1063_; 
v___x_1063_ = l_instBEqOption_beq___at___00Lake_usageKeepCurrent_spec__0(v_store_1060_, v___x_1062_);
lean_dec_ref(v___x_1062_);
lean_dec(v_store_1060_);
if (v___x_1063_ == 0)
{
lean_dec(v_generation_1059_);
lean_dec(v_generation_1048_);
v___y_1022_ = v_a_1019_;
v___y_1023_ = v___x_1063_;
goto v___jp_1021_;
}
else
{
uint8_t v___x_1064_; 
v___x_1064_ = lean_nat_dec_eq(v_generation_1059_, v_generation_1048_);
lean_dec(v_generation_1048_);
lean_dec(v_generation_1059_);
v___y_1022_ = v_a_1019_;
v___y_1023_ = v___x_1064_;
goto v___jp_1021_;
}
}
}
}
}
else
{
lean_object* v_a_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; uint8_t v___x_1072_; 
lean_inc(v_slotWait_1037_);
lean_inc(v_slotPrio_1036_);
lean_inc(v_buildTime_1035_);
lean_inc_ref(v_trace_1034_);
lean_inc_ref(v_log_1030_);
lean_dec(v_generation_1048_);
lean_dec_ref(v_store_1047_);
lean_del_object(v___x_1028_);
lean_dec_ref(v_a_1019_);
v_a_1066_ = lean_ctor_get(v___x_1052_, 0);
lean_inc(v_a_1066_);
lean_dec_ref_known(v___x_1052_, 1);
v___x_1067_ = lean_io_error_to_string(v_a_1066_);
v___x_1068_ = 3;
v___x_1069_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1069_, 0, v___x_1067_);
lean_ctor_set_uint8(v___x_1069_, sizeof(void*)*1, v___x_1068_);
v___x_1070_ = lean_array_get_size(v_log_1030_);
v___x_1071_ = lean_array_push(v_log_1030_, v___x_1069_);
v___x_1072_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1045_, v___x_1071_);
if (v_canceled_1033_ == 0)
{
v___y_1040_ = v___x_1070_;
v___y_1041_ = v___x_1071_;
v___y_1042_ = v___x_1072_;
goto v___jp_1039_;
}
else
{
v___y_1040_ = v___x_1070_;
v___y_1041_ = v___x_1071_;
v___y_1042_ = v_canceled_1033_;
goto v___jp_1039_;
}
}
}
}
}
else
{
uint8_t v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
lean_dec(v_k_x3f_1017_);
v___x_1078_ = 1;
v___x_1079_ = lean_box(v___x_1078_);
v___x_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
lean_ctor_set(v___x_1080_, 1, v_a_1019_);
return v___x_1080_;
}
v___jp_1021_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = lean_box(v___y_1023_);
v___x_1025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
lean_ctor_set(v___x_1025_, 1, v___y_1022_);
return v___x_1025_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___redArg___boxed(lean_object* v_k_x3f_1081_, lean_object* v_a_1082_, lean_object* v_a_1083_, lean_object* v_a_1084_){
_start:
{
lean_object* v_res_1085_; 
v_res_1085_ = l_Lake_usageKeepCurrent___redArg(v_k_x3f_1081_, v_a_1082_, v_a_1083_);
lean_dec_ref(v_a_1082_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent(lean_object* v_k_x3f_1086_, lean_object* v_a_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_){
_start:
{
lean_object* v___x_1094_; 
v___x_1094_ = l_Lake_usageKeepCurrent___redArg(v_k_x3f_1086_, v_a_1091_, v_a_1092_);
return v___x_1094_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepCurrent___boxed(lean_object* v_k_x3f_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Lake_usageKeepCurrent(v_k_x3f_1095_, v_a_1096_, v_a_1097_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_);
lean_dec_ref(v_a_1100_);
lean_dec(v_a_1099_);
lean_dec(v_a_1098_);
lean_dec(v_a_1097_);
lean_dec_ref(v_a_1096_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___redArg(lean_object* v_a_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_usage_1107_; lean_object* v_log_1108_; uint8_t v_action_1109_; uint8_t v_wantsRebuild_1110_; uint8_t v_canceled_1111_; lean_object* v_trace_1112_; lean_object* v_buildTime_1113_; lean_object* v_slotPrio_1114_; lean_object* v_slotWait_1115_; uint8_t v_built_1116_; lean_object* v_cancelTk_x3f_1117_; lean_object* v_store_1118_; lean_object* v___x_1119_; 
v_usage_1107_ = lean_ctor_get(v_a_1104_, 18);
v_log_1108_ = lean_ctor_get(v_a_1105_, 0);
v_action_1109_ = lean_ctor_get_uint8(v_a_1105_, sizeof(void*)*5);
v_wantsRebuild_1110_ = lean_ctor_get_uint8(v_a_1105_, sizeof(void*)*5 + 1);
v_canceled_1111_ = lean_ctor_get_uint8(v_a_1105_, sizeof(void*)*5 + 2);
v_trace_1112_ = lean_ctor_get(v_a_1105_, 1);
v_buildTime_1113_ = lean_ctor_get(v_a_1105_, 2);
v_slotPrio_1114_ = lean_ctor_get(v_a_1105_, 3);
v_slotWait_1115_ = lean_ctor_get(v_a_1105_, 4);
v_built_1116_ = lean_ctor_get_uint8(v_a_1105_, sizeof(void*)*5 + 3);
v_cancelTk_x3f_1117_ = lean_ctor_get(v_a_1104_, 13);
v_store_1118_ = lean_ctor_get(v_usage_1107_, 0);
lean_inc_ref(v_store_1118_);
v___x_1119_ = l_Lake_Usage_Store_control(v_store_1118_);
if (lean_obj_tag(v___x_1119_) == 0)
{
lean_object* v_a_1120_; lean_object* v___y_1122_; 
v_a_1120_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_a_1120_);
lean_dec_ref_known(v___x_1119_, 1);
if (lean_obj_tag(v_a_1120_) == 0)
{
lean_object* v___x_1124_; lean_object* v___x_1125_; 
lean_dec_ref_known(v_a_1120_, 1);
v___x_1124_ = lean_box(0);
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1124_);
lean_ctor_set(v___x_1125_, 1, v_a_1105_);
return v___x_1125_;
}
else
{
lean_object* v_a_1126_; uint8_t v_enabled_1127_; 
v_a_1126_ = lean_ctor_get(v_a_1120_, 0);
lean_inc(v_a_1126_);
lean_dec_ref_known(v_a_1120_, 1);
v_enabled_1127_ = lean_ctor_get_uint8(v_a_1126_, sizeof(void*)*6);
if (v_enabled_1127_ == 0)
{
lean_object* v___x_1128_; 
lean_dec(v_a_1126_);
v___x_1128_ = lean_box(0);
v___y_1122_ = v___x_1128_;
goto v___jp_1121_;
}
else
{
lean_object* v_store_1129_; 
v_store_1129_ = lean_ctor_get(v_a_1126_, 1);
lean_inc(v_store_1129_);
if (lean_obj_tag(v_store_1129_) == 0)
{
lean_object* v___x_1130_; 
lean_dec(v_a_1126_);
v___x_1130_ = lean_box(0);
v___y_1122_ = v___x_1130_;
goto v___jp_1121_;
}
else
{
lean_object* v_generation_1131_; lean_object* v_val_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1141_; 
v_generation_1131_ = lean_ctor_get(v_a_1126_, 0);
lean_inc(v_generation_1131_);
lean_dec(v_a_1126_);
v_val_1132_ = lean_ctor_get(v_store_1129_, 0);
v_isSharedCheck_1141_ = !lean_is_exclusive(v_store_1129_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1134_ = v_store_1129_;
v_isShared_1135_ = v_isSharedCheck_1141_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_val_1132_);
lean_dec(v_store_1129_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1141_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1139_; 
v___x_1136_ = lean_box(0);
v___x_1137_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1137_, 0, v_val_1132_);
lean_ctor_set(v___x_1137_, 1, v_generation_1131_);
lean_ctor_set(v___x_1137_, 2, v___x_1136_);
if (v_isShared_1135_ == 0)
{
lean_ctor_set(v___x_1134_, 0, v___x_1137_);
v___x_1139_ = v___x_1134_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1137_);
v___x_1139_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
v___y_1122_ = v___x_1139_;
goto v___jp_1121_;
}
}
}
}
}
v___jp_1121_:
{
lean_object* v___x_1123_; 
v___x_1123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1123_, 0, v___y_1122_);
lean_ctor_set(v___x_1123_, 1, v_a_1105_);
return v___x_1123_;
}
}
else
{
lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1158_; 
lean_inc(v_slotWait_1115_);
lean_inc(v_slotPrio_1114_);
lean_inc(v_buildTime_1113_);
lean_inc_ref(v_trace_1112_);
lean_inc_ref(v_log_1108_);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_a_1105_);
if (v_isSharedCheck_1158_ == 0)
{
lean_object* v_unused_1159_; lean_object* v_unused_1160_; lean_object* v_unused_1161_; lean_object* v_unused_1162_; lean_object* v_unused_1163_; 
v_unused_1159_ = lean_ctor_get(v_a_1105_, 4);
lean_dec(v_unused_1159_);
v_unused_1160_ = lean_ctor_get(v_a_1105_, 3);
lean_dec(v_unused_1160_);
v_unused_1161_ = lean_ctor_get(v_a_1105_, 2);
lean_dec(v_unused_1161_);
v_unused_1162_ = lean_ctor_get(v_a_1105_, 1);
lean_dec(v_unused_1162_);
v_unused_1163_ = lean_ctor_get(v_a_1105_, 0);
lean_dec(v_unused_1163_);
v___x_1143_ = v_a_1105_;
v_isShared_1144_ = v_isSharedCheck_1158_;
goto v_resetjp_1142_;
}
else
{
lean_dec(v_a_1105_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1158_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v_a_1145_; lean_object* v___x_1146_; uint8_t v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; uint8_t v___x_1151_; uint8_t v___y_1153_; 
v_a_1145_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___x_1119_, 1);
v___x_1146_ = lean_io_error_to_string(v_a_1145_);
v___x_1147_ = 3;
v___x_1148_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1148_, 0, v___x_1146_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*1, v___x_1147_);
v___x_1149_ = lean_array_get_size(v_log_1108_);
v___x_1150_ = lean_array_push(v_log_1108_, v___x_1148_);
v___x_1151_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1117_, v___x_1150_);
if (v_canceled_1111_ == 0)
{
v___y_1153_ = v___x_1151_;
goto v___jp_1152_;
}
else
{
v___y_1153_ = v_canceled_1111_;
goto v___jp_1152_;
}
v___jp_1152_:
{
lean_object* v___x_1155_; 
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1150_);
v___x_1155_ = v___x_1143_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v___x_1150_);
lean_ctor_set(v_reuseFailAlloc_1157_, 1, v_trace_1112_);
lean_ctor_set(v_reuseFailAlloc_1157_, 2, v_buildTime_1113_);
lean_ctor_set(v_reuseFailAlloc_1157_, 3, v_slotPrio_1114_);
lean_ctor_set(v_reuseFailAlloc_1157_, 4, v_slotWait_1115_);
lean_ctor_set_uint8(v_reuseFailAlloc_1157_, sizeof(void*)*5, v_action_1109_);
lean_ctor_set_uint8(v_reuseFailAlloc_1157_, sizeof(void*)*5 + 1, v_wantsRebuild_1110_);
lean_ctor_set_uint8(v_reuseFailAlloc_1157_, sizeof(void*)*5 + 3, v_built_1116_);
v___x_1155_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
lean_object* v___x_1156_; 
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*5 + 2, v___y_1153_);
v___x_1156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1149_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
return v___x_1156_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___redArg___boxed(lean_object* v_a_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l_Lake_currentUsageKeep_x3f___redArg(v_a_1164_, v_a_1165_);
lean_dec_ref(v_a_1164_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f(lean_object* v_a_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_){
_start:
{
lean_object* v___x_1175_; 
v___x_1175_ = l_Lake_currentUsageKeep_x3f___redArg(v_a_1172_, v_a_1173_);
return v___x_1175_;
}
}
LEAN_EXPORT lean_object* l_Lake_currentUsageKeep_x3f___boxed(lean_object* v_a_1176_, lean_object* v_a_1177_, lean_object* v_a_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l_Lake_currentUsageKeep_x3f(v_a_1176_, v_a_1177_, v_a_1178_, v_a_1179_, v_a_1180_, v_a_1181_);
lean_dec_ref(v_a_1180_);
lean_dec(v_a_1179_);
lean_dec(v_a_1178_);
lean_dec(v_a_1177_);
lean_dec_ref(v_a_1176_);
return v_res_1183_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0(lean_object* v_x_1184_, lean_object* v_x_1185_){
_start:
{
if (lean_obj_tag(v_x_1184_) == 0)
{
if (lean_obj_tag(v_x_1185_) == 0)
{
uint8_t v___x_1186_; 
v___x_1186_ = 1;
return v___x_1186_;
}
else
{
uint8_t v___x_1187_; 
v___x_1187_ = 0;
return v___x_1187_;
}
}
else
{
if (lean_obj_tag(v_x_1185_) == 0)
{
uint8_t v___x_1188_; 
v___x_1188_ = 0;
return v___x_1188_;
}
else
{
lean_object* v_val_1189_; lean_object* v_val_1190_; uint64_t v___x_1191_; uint64_t v___x_1192_; uint8_t v___x_1193_; 
v_val_1189_ = lean_ctor_get(v_x_1184_, 0);
v_val_1190_ = lean_ctor_get(v_x_1185_, 0);
v___x_1191_ = lean_unbox_uint64(v_val_1189_);
v___x_1192_ = lean_unbox_uint64(v_val_1190_);
v___x_1193_ = lean_uint64_dec_eq(v___x_1191_, v___x_1192_);
return v___x_1193_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0___boxed(lean_object* v_x_1194_, lean_object* v_x_1195_){
_start:
{
uint8_t v_res_1196_; lean_object* v_r_1197_; 
v_res_1196_ = l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0(v_x_1194_, v_x_1195_);
lean_dec(v_x_1195_);
lean_dec(v_x_1194_);
v_r_1197_ = lean_box(v_res_1196_);
return v_r_1197_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_writeOutputs___at___00Lake_readRemoteOutputs_x3f_spec__1(lean_object* v_cache_1198_, lean_object* v_scope_1199_, uint64_t v_inputHash_1200_, lean_object* v_outputs_1201_, lean_object* v_service_x3f_1202_, lean_object* v_remoteScope_x3f_1203_, lean_object* v_log_1204_, lean_object* v_sha256_x3f_1205_, uint8_t v_overwrite_1206_, lean_object* v_remote_x3f_1207_, uint8_t v_fromArchive_1208_, lean_object* v_usageKeep_x3f_1209_){
_start:
{
lean_object* v___x_1211_; 
v___x_1211_ = l___private_Lake_Config_Cache_0__Lake_Cache_writeOutputsCore(v_cache_1198_, v_scope_1199_, v_inputHash_1200_, v_outputs_1201_, v_service_x3f_1202_, v_remoteScope_x3f_1203_, v_log_1204_, v_sha256_x3f_1205_, v_overwrite_1206_, v_remote_x3f_1207_, v_fromArchive_1208_, v_usageKeep_x3f_1209_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_writeOutputs___at___00Lake_readRemoteOutputs_x3f_spec__1___boxed(lean_object* v_cache_1212_, lean_object* v_scope_1213_, lean_object* v_inputHash_1214_, lean_object* v_outputs_1215_, lean_object* v_service_x3f_1216_, lean_object* v_remoteScope_x3f_1217_, lean_object* v_log_1218_, lean_object* v_sha256_x3f_1219_, lean_object* v_overwrite_1220_, lean_object* v_remote_x3f_1221_, lean_object* v_fromArchive_1222_, lean_object* v_usageKeep_x3f_1223_, lean_object* v_a_1224_){
_start:
{
uint64_t v_inputHash_boxed_1225_; uint8_t v_overwrite_boxed_1226_; uint8_t v_fromArchive_boxed_1227_; lean_object* v_res_1228_; 
v_inputHash_boxed_1225_ = lean_unbox_uint64(v_inputHash_1214_);
lean_dec_ref(v_inputHash_1214_);
v_overwrite_boxed_1226_ = lean_unbox(v_overwrite_1220_);
v_fromArchive_boxed_1227_ = lean_unbox(v_fromArchive_1222_);
v_res_1228_ = l_Lake_Cache_writeOutputs___at___00Lake_readRemoteOutputs_x3f_spec__1(v_cache_1212_, v_scope_1213_, v_inputHash_boxed_1225_, v_outputs_1215_, v_service_x3f_1216_, v_remoteScope_x3f_1217_, v_log_1218_, v_sha256_x3f_1219_, v_overwrite_boxed_1226_, v_remote_x3f_1221_, v_fromArchive_boxed_1227_, v_usageKeep_x3f_1223_);
lean_dec_ref(v_log_1218_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Lake_readRemoteOutputs_x3f(uint64_t v_inputHash_1250_, lean_object* v_pkg_1251_, lean_object* v_target_1252_, lean_object* v_srcHash_x3f_1253_, uint8_t v_replace_1254_, lean_object* v_a_1255_, lean_object* v_a_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_){
_start:
{
lean_object* v_r_1263_; lean_object* v___y_1264_; lean_object* v_a_1267_; lean_object* v_log_1268_; uint8_t v_action_1269_; uint8_t v_wantsRebuild_1270_; uint8_t v_canceled_1271_; lean_object* v_trace_1272_; lean_object* v_buildTime_1273_; lean_object* v_slotPrio_1274_; lean_object* v_slotWait_1275_; uint8_t v_built_1276_; lean_object* v_a_1312_; lean_object* v_a_1313_; lean_object* v_toContext_1323_; lean_object* v_lakeEnv_1324_; lean_object* v_remoteCache_x3f_1325_; 
v_toContext_1323_ = lean_ctor_get(v_a_1259_, 1);
v_lakeEnv_1324_ = lean_ctor_get(v_toContext_1323_, 0);
v_remoteCache_x3f_1325_ = lean_ctor_get(v_lakeEnv_1324_, 19);
if (lean_obj_tag(v_remoteCache_x3f_1325_) == 1)
{
lean_object* v_lakeConfig_1326_; lean_object* v_lakeCache_1327_; lean_object* v_val_1328_; lean_object* v___x_1329_; 
v_lakeConfig_1326_ = lean_ctor_get(v_toContext_1323_, 1);
v_lakeCache_1327_ = lean_ctor_get(v_toContext_1323_, 2);
v_val_1328_ = lean_ctor_get(v_remoteCache_x3f_1325_, 0);
v___x_1329_ = l_Lake_remoteReadsStopped(v_a_1255_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_);
if (lean_obj_tag(v___x_1329_) == 0)
{
lean_object* v_a_1330_; lean_object* v_a_1331_; lean_object* v___x_1332_; 
v_a_1330_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_a_1330_);
v_a_1331_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_a_1331_);
lean_dec_ref_known(v___x_1329_, 2);
lean_inc(v_val_1328_);
v___x_1332_ = l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(v_lakeConfig_1326_, v_val_1328_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; lean_object* v_log_1334_; uint8_t v_action_1335_; uint8_t v_wantsRebuild_1336_; uint8_t v_canceled_1337_; lean_object* v_trace_1338_; lean_object* v_buildTime_1339_; lean_object* v_slotPrio_1340_; lean_object* v_slotWait_1341_; uint8_t v_built_1342_; uint8_t v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
lean_dec(v_a_1330_);
lean_dec_ref(v_pkg_1251_);
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
lean_inc(v_a_1333_);
lean_dec_ref_known(v___x_1332_, 1);
v_log_1334_ = lean_ctor_get(v_a_1331_, 0);
lean_inc_ref(v_log_1334_);
v_action_1335_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5);
v_wantsRebuild_1336_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 1);
v_canceled_1337_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 2);
v_trace_1338_ = lean_ctor_get(v_a_1331_, 1);
lean_inc_ref(v_trace_1338_);
v_buildTime_1339_ = lean_ctor_get(v_a_1331_, 2);
lean_inc(v_buildTime_1339_);
v_slotPrio_1340_ = lean_ctor_get(v_a_1331_, 3);
lean_inc(v_slotPrio_1340_);
v_slotWait_1341_ = lean_ctor_get(v_a_1331_, 4);
lean_inc(v_slotWait_1341_);
v_built_1342_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 3);
lean_dec(v_a_1331_);
v___x_1343_ = 3;
v___x_1344_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1344_, 0, v_a_1333_);
lean_ctor_set_uint8(v___x_1344_, sizeof(void*)*1, v___x_1343_);
v___x_1345_ = lean_array_get_size(v_log_1334_);
v___x_1346_ = lean_array_push(v_log_1334_, v___x_1344_);
v_a_1267_ = v___x_1345_;
v_log_1268_ = v___x_1346_;
v_action_1269_ = v_action_1335_;
v_wantsRebuild_1270_ = v_wantsRebuild_1336_;
v_canceled_1271_ = v_canceled_1337_;
v_trace_1272_ = v_trace_1338_;
v_buildTime_1273_ = v_buildTime_1339_;
v_slotPrio_1274_ = v_slotPrio_1340_;
v_slotWait_1275_ = v_slotWait_1341_;
v_built_1276_ = v_built_1342_;
goto v___jp_1266_;
}
else
{
lean_object* v_a_1347_; lean_object* v_log_1348_; uint8_t v_action_1349_; uint8_t v_wantsRebuild_1350_; uint8_t v_canceled_1351_; lean_object* v_trace_1352_; lean_object* v_buildTime_1353_; lean_object* v_slotPrio_1354_; lean_object* v_slotWait_1355_; uint8_t v_built_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; uint8_t v___x_1361_; uint8_t v___x_1362_; 
v_a_1347_ = lean_ctor_get(v___x_1332_, 0);
lean_inc_n(v_a_1347_, 3);
lean_dec_ref_known(v___x_1332_, 1);
v_log_1348_ = lean_ctor_get(v_a_1331_, 0);
v_action_1349_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5);
v_wantsRebuild_1350_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 1);
v_canceled_1351_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 2);
v_trace_1352_ = lean_ctor_get(v_a_1331_, 1);
v_buildTime_1353_ = lean_ctor_get(v_a_1331_, 2);
v_slotPrio_1354_ = lean_ctor_get(v_a_1331_, 3);
v_slotWait_1355_ = lean_ctor_get(v_a_1331_, 4);
v_built_1356_ = lean_ctor_get_uint8(v_a_1331_, sizeof(void*)*5 + 3);
lean_inc_ref(v_lakeEnv_1324_);
v___x_1357_ = l_Lake_Env_toolchainStamp(v_lakeEnv_1324_);
v___x_1358_ = l_Lake_Package_cacheScope(v_pkg_1251_);
v___x_1359_ = l_Lake_remoteCacheScope(v___x_1357_, v___x_1358_);
lean_dec_ref(v___x_1357_);
lean_inc_ref(v___x_1359_);
v___x_1360_ = l_Lake_CacheService_remoteMappingUrl(v_a_1347_, v___x_1359_, v_inputHash_1250_);
lean_inc_ref(v___x_1360_);
v___x_1361_ = l_Lake_CacheService_sendsCacheToken(v_a_1347_, v___x_1360_);
v___x_1362_ = lean_unbox(v_a_1330_);
if (v___x_1362_ == 0)
{
lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1634_; 
lean_inc(v_slotWait_1355_);
lean_inc(v_slotPrio_1354_);
lean_inc(v_buildTime_1353_);
lean_inc_ref(v_trace_1352_);
lean_inc_ref(v_log_1348_);
v_isSharedCheck_1634_ = !lean_is_exclusive(v_a_1331_);
if (v_isSharedCheck_1634_ == 0)
{
lean_object* v_unused_1635_; lean_object* v_unused_1636_; lean_object* v_unused_1637_; lean_object* v_unused_1638_; lean_object* v_unused_1639_; 
v_unused_1635_ = lean_ctor_get(v_a_1331_, 4);
lean_dec(v_unused_1635_);
v_unused_1636_ = lean_ctor_get(v_a_1331_, 3);
lean_dec(v_unused_1636_);
v_unused_1637_ = lean_ctor_get(v_a_1331_, 2);
lean_dec(v_unused_1637_);
v_unused_1638_ = lean_ctor_get(v_a_1331_, 1);
lean_dec(v_unused_1638_);
v_unused_1639_ = lean_ctor_get(v_a_1331_, 0);
lean_dec(v_unused_1639_);
v___x_1364_ = v_a_1331_;
v_isShared_1365_ = v_isSharedCheck_1634_;
goto v_resetjp_1363_;
}
else
{
lean_dec(v_a_1331_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1634_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; uint8_t v___x_1369_; uint8_t v___x_1370_; lean_object* v___x_1371_; lean_object* v_a_1373_; lean_object* v_a_1374_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1366_ = lean_io_mono_ms_now();
v___x_1367_ = lean_unsigned_to_nat(0u);
v___x_1368_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1368_, 0, v___x_1367_);
v___x_1369_ = lean_unbox(v_a_1330_);
lean_ctor_set_uint8(v___x_1368_, sizeof(void*)*1, v___x_1369_);
v___x_1370_ = lean_unbox(v_a_1330_);
lean_ctor_set_uint8(v___x_1368_, sizeof(void*)*1 + 1, v___x_1370_);
v___x_1371_ = lean_st_mk_ref(v___x_1368_);
v___x_1379_ = l_Lake_remoteMappingMaxFileSize;
v___x_1380_ = l_Lake_remoteReadLimits;
lean_inc(v___x_1371_);
lean_inc_ref(v_lakeCache_1327_);
lean_inc_ref(v___x_1360_);
v___x_1381_ = l_Lake_ReadBroker_getUrl_x3f(v___x_1360_, v_lakeCache_1327_, v___x_1361_, v___x_1379_, v___x_1380_, v___x_1371_, v_log_1348_);
if (lean_obj_tag(v___x_1381_) == 0)
{
lean_object* v_a_1382_; lean_object* v_a_1383_; lean_object* v___x_1384_; lean_object* v___x_1386_; 
v_a_1382_ = lean_ctor_get(v___x_1381_, 0);
lean_inc(v_a_1382_);
v_a_1383_ = lean_ctor_get(v___x_1381_, 1);
lean_inc(v_a_1383_);
lean_dec_ref_known(v___x_1381_, 2);
v___x_1384_ = lean_st_ref_get(v___x_1371_);
lean_dec(v___x_1371_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 0, v_a_1383_);
v___x_1386_ = v___x_1364_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1628_; 
v_reuseFailAlloc_1628_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1628_, 0, v_a_1383_);
lean_ctor_set(v_reuseFailAlloc_1628_, 1, v_trace_1352_);
lean_ctor_set(v_reuseFailAlloc_1628_, 2, v_buildTime_1353_);
lean_ctor_set(v_reuseFailAlloc_1628_, 3, v_slotPrio_1354_);
lean_ctor_set(v_reuseFailAlloc_1628_, 4, v_slotWait_1355_);
lean_ctor_set_uint8(v_reuseFailAlloc_1628_, sizeof(void*)*5, v_action_1349_);
lean_ctor_set_uint8(v_reuseFailAlloc_1628_, sizeof(void*)*5 + 1, v_wantsRebuild_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1628_, sizeof(void*)*5 + 2, v_canceled_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1628_, sizeof(void*)*5 + 3, v_built_1356_);
v___x_1386_ = v_reuseFailAlloc_1628_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
uint8_t v___x_1387_; lean_object* v___x_1388_; 
v___x_1387_ = lean_unbox(v_a_1330_);
v___x_1388_ = l_Lake_noteRemoteRead___redArg(v___x_1384_, v___x_1387_, v___x_1366_, v_a_1259_, v___x_1386_);
lean_dec(v___x_1366_);
if (lean_obj_tag(v_a_1382_) == 1)
{
lean_object* v_a_1389_; lean_object* v_val_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1600_; 
lean_dec_ref(v___x_1360_);
v_a_1389_ = lean_ctor_get(v___x_1388_, 1);
lean_inc(v_a_1389_);
lean_dec_ref(v___x_1388_);
v_val_1390_ = lean_ctor_get(v_a_1382_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v_a_1382_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1392_ = v_a_1382_;
v_isShared_1393_ = v_isSharedCheck_1600_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_val_1390_);
lean_dec(v_a_1382_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1600_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1394_; 
v___x_1394_ = l_Lean_Json_parse(v_val_1390_);
if (lean_obj_tag(v___x_1394_) == 0)
{
lean_object* v_a_1395_; lean_object* v_log_1396_; uint8_t v_action_1397_; uint8_t v_wantsRebuild_1398_; uint8_t v_canceled_1399_; lean_object* v_trace_1400_; lean_object* v_buildTime_1401_; lean_object* v_slotPrio_1402_; lean_object* v_slotWait_1403_; uint8_t v_built_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; uint8_t v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; 
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1395_ = lean_ctor_get(v___x_1394_, 0);
lean_inc(v_a_1395_);
lean_dec_ref_known(v___x_1394_, 1);
v_log_1396_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1396_);
v_action_1397_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1398_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1399_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1400_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1400_);
v_buildTime_1401_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1401_);
v_slotPrio_1402_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1402_);
v_slotWait_1403_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1403_);
v_built_1404_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1405_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__3));
v___x_1406_ = lean_string_append(v___x_1405_, v_a_1395_);
lean_dec(v_a_1395_);
v___x_1407_ = 3;
v___x_1408_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1408_, 0, v___x_1406_);
lean_ctor_set_uint8(v___x_1408_, sizeof(void*)*1, v___x_1407_);
v___x_1409_ = lean_array_get_size(v_log_1396_);
v___x_1410_ = lean_array_push(v_log_1396_, v___x_1408_);
v_a_1267_ = v___x_1409_;
v_log_1268_ = v___x_1410_;
v_action_1269_ = v_action_1397_;
v_wantsRebuild_1270_ = v_wantsRebuild_1398_;
v_canceled_1271_ = v_canceled_1399_;
v_trace_1272_ = v_trace_1400_;
v_buildTime_1273_ = v_buildTime_1401_;
v_slotPrio_1274_ = v_slotPrio_1402_;
v_slotWait_1275_ = v_slotWait_1403_;
v_built_1276_ = v_built_1404_;
goto v___jp_1266_;
}
else
{
lean_object* v_a_1411_; lean_object* v___x_1412_; 
v_a_1411_ = lean_ctor_get(v___x_1394_, 0);
lean_inc(v_a_1411_);
lean_dec_ref_known(v___x_1394_, 1);
v___x_1412_ = l_Lake_RemoteCacheMapping_fromJson_x3f(v_a_1411_);
if (lean_obj_tag(v___x_1412_) == 0)
{
lean_object* v_a_1413_; lean_object* v_log_1414_; uint8_t v_action_1415_; uint8_t v_wantsRebuild_1416_; uint8_t v_canceled_1417_; lean_object* v_trace_1418_; lean_object* v_buildTime_1419_; lean_object* v_slotPrio_1420_; lean_object* v_slotWait_1421_; uint8_t v_built_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; uint8_t v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1413_ = lean_ctor_get(v___x_1412_, 0);
lean_inc(v_a_1413_);
lean_dec_ref_known(v___x_1412_, 1);
v_log_1414_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1414_);
v_action_1415_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1416_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1417_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1418_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1418_);
v_buildTime_1419_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1419_);
v_slotPrio_1420_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1420_);
v_slotWait_1421_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1421_);
v_built_1422_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1423_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__4));
v___x_1424_ = lean_string_append(v___x_1423_, v_a_1413_);
lean_dec(v_a_1413_);
v___x_1425_ = 3;
v___x_1426_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1426_, 0, v___x_1424_);
lean_ctor_set_uint8(v___x_1426_, sizeof(void*)*1, v___x_1425_);
v___x_1427_ = lean_array_get_size(v_log_1414_);
v___x_1428_ = lean_array_push(v_log_1414_, v___x_1426_);
v_a_1267_ = v___x_1427_;
v_log_1268_ = v___x_1428_;
v_action_1269_ = v_action_1415_;
v_wantsRebuild_1270_ = v_wantsRebuild_1416_;
v_canceled_1271_ = v_canceled_1417_;
v_trace_1272_ = v_trace_1418_;
v_buildTime_1273_ = v_buildTime_1419_;
v_slotPrio_1274_ = v_slotPrio_1420_;
v_slotWait_1275_ = v_slotWait_1421_;
v_built_1276_ = v_built_1422_;
goto v___jp_1266_;
}
else
{
lean_object* v_a_1429_; lean_object* v_toRemoteOutputs_1430_; lean_object* v_sha256_1431_; uint64_t v_inputHash_1432_; lean_object* v_target_1433_; lean_object* v_srcHash_x3f_1434_; lean_object* v_data_1435_; lean_object* v_log_1436_; lean_object* v_usageKeep_x3f_1437_; uint8_t v___x_1438_; 
v_a_1429_ = lean_ctor_get(v___x_1412_, 0);
lean_inc(v_a_1429_);
lean_dec_ref_known(v___x_1412_, 1);
v_toRemoteOutputs_1430_ = lean_ctor_get(v_a_1429_, 0);
v_sha256_1431_ = lean_ctor_get(v_a_1429_, 1);
lean_inc(v_sha256_1431_);
v_inputHash_1432_ = lean_ctor_get_uint64(v_toRemoteOutputs_1430_, sizeof(void*)*5);
v_target_1433_ = lean_ctor_get(v_toRemoteOutputs_1430_, 0);
v_srcHash_x3f_1434_ = lean_ctor_get(v_toRemoteOutputs_1430_, 1);
v_data_1435_ = lean_ctor_get(v_toRemoteOutputs_1430_, 2);
lean_inc(v_data_1435_);
v_log_1436_ = lean_ctor_get(v_toRemoteOutputs_1430_, 3);
lean_inc_ref(v_log_1436_);
v_usageKeep_x3f_1437_ = lean_ctor_get(v_toRemoteOutputs_1430_, 4);
lean_inc(v_usageKeep_x3f_1437_);
v___x_1438_ = lean_uint64_dec_eq(v_inputHash_1432_, v_inputHash_1250_);
if (v___x_1438_ == 0)
{
lean_object* v_log_1439_; uint8_t v_action_1440_; uint8_t v_wantsRebuild_1441_; uint8_t v_canceled_1442_; lean_object* v_trace_1443_; lean_object* v_buildTime_1444_; lean_object* v_slotPrio_1445_; lean_object* v_slotWait_1446_; uint8_t v_built_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; uint8_t v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; 
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_dec(v_a_1429_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_log_1439_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1439_);
v_action_1440_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1441_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1442_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1443_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1443_);
v_buildTime_1444_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1444_);
v_slotPrio_1445_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1445_);
v_slotWait_1446_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1446_);
v_built_1447_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1448_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__5));
v___x_1449_ = l_Lake_lowerHexUInt64(v_inputHash_1250_);
v___x_1450_ = lean_string_append(v___x_1448_, v___x_1449_);
lean_dec_ref(v___x_1449_);
v___x_1451_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__6));
v___x_1452_ = lean_string_append(v___x_1450_, v___x_1451_);
v___x_1453_ = l_Lake_lowerHexUInt64(v_inputHash_1432_);
v___x_1454_ = lean_string_append(v___x_1452_, v___x_1453_);
lean_dec_ref(v___x_1453_);
v___x_1455_ = 3;
v___x_1456_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1456_, 0, v___x_1454_);
lean_ctor_set_uint8(v___x_1456_, sizeof(void*)*1, v___x_1455_);
v___x_1457_ = lean_array_get_size(v_log_1439_);
v___x_1458_ = lean_array_push(v_log_1439_, v___x_1456_);
v_a_1267_ = v___x_1457_;
v_log_1268_ = v___x_1458_;
v_action_1269_ = v_action_1440_;
v_wantsRebuild_1270_ = v_wantsRebuild_1441_;
v_canceled_1271_ = v_canceled_1442_;
v_trace_1272_ = v_trace_1443_;
v_buildTime_1273_ = v_buildTime_1444_;
v_slotPrio_1274_ = v_slotPrio_1445_;
v_slotWait_1275_ = v_slotWait_1446_;
v_built_1276_ = v_built_1447_;
goto v___jp_1266_;
}
else
{
uint8_t v___x_1459_; 
v___x_1459_ = lean_string_dec_eq(v_target_1433_, v_target_1252_);
if (v___x_1459_ == 0)
{
lean_object* v_log_1460_; uint8_t v_action_1461_; uint8_t v_wantsRebuild_1462_; uint8_t v_canceled_1463_; lean_object* v_trace_1464_; lean_object* v_buildTime_1465_; lean_object* v_slotPrio_1466_; lean_object* v_slotWait_1467_; uint8_t v_built_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; uint8_t v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
lean_inc_ref(v_target_1433_);
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_dec(v_a_1429_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_log_1460_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1460_);
v_action_1461_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1462_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1463_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1464_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1464_);
v_buildTime_1465_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1465_);
v_slotPrio_1466_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1466_);
v_slotWait_1467_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1467_);
v_built_1468_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1469_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__7));
v___x_1470_ = lean_string_append(v___x_1469_, v_target_1252_);
v___x_1471_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__6));
v___x_1472_ = lean_string_append(v___x_1470_, v___x_1471_);
v___x_1473_ = lean_string_append(v___x_1472_, v_target_1433_);
lean_dec_ref(v_target_1433_);
v___x_1474_ = 3;
v___x_1475_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1475_, 0, v___x_1473_);
lean_ctor_set_uint8(v___x_1475_, sizeof(void*)*1, v___x_1474_);
v___x_1476_ = lean_array_get_size(v_log_1460_);
v___x_1477_ = lean_array_push(v_log_1460_, v___x_1475_);
v_a_1267_ = v___x_1476_;
v_log_1268_ = v___x_1477_;
v_action_1269_ = v_action_1461_;
v_wantsRebuild_1270_ = v_wantsRebuild_1462_;
v_canceled_1271_ = v_canceled_1463_;
v_trace_1272_ = v_trace_1464_;
v_buildTime_1273_ = v_buildTime_1465_;
v_slotPrio_1274_ = v_slotPrio_1466_;
v_slotWait_1275_ = v_slotWait_1467_;
v_built_1276_ = v_built_1468_;
goto v___jp_1266_;
}
else
{
uint8_t v___x_1478_; 
v___x_1478_ = l_instBEqOption_beq___at___00Lake_readRemoteOutputs_x3f_spec__0(v_srcHash_x3f_1434_, v_srcHash_x3f_1253_);
if (v___x_1478_ == 0)
{
lean_object* v_log_1479_; uint8_t v_action_1480_; uint8_t v_wantsRebuild_1481_; uint8_t v_canceled_1482_; lean_object* v_trace_1483_; lean_object* v_buildTime_1484_; lean_object* v_slotPrio_1485_; lean_object* v_slotWait_1486_; uint8_t v_built_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_dec(v_a_1429_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_log_1479_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1479_);
v_action_1480_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1481_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1482_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1483_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1483_);
v_buildTime_1484_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1484_);
v_slotPrio_1485_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1485_);
v_slotWait_1486_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1486_);
v_built_1487_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1488_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__9));
v___x_1489_ = lean_array_get_size(v_log_1479_);
v___x_1490_ = lean_array_push(v_log_1479_, v___x_1488_);
v_a_1267_ = v___x_1489_;
v_log_1268_ = v___x_1490_;
v_action_1269_ = v_action_1480_;
v_wantsRebuild_1270_ = v_wantsRebuild_1481_;
v_canceled_1271_ = v_canceled_1482_;
v_trace_1272_ = v_trace_1483_;
v_buildTime_1273_ = v_buildTime_1484_;
v_slotPrio_1274_ = v_slotPrio_1485_;
v_slotWait_1275_ = v_slotWait_1486_;
v_built_1276_ = v_built_1487_;
goto v___jp_1266_;
}
else
{
lean_object* v___x_1491_; 
v___x_1491_ = l_Lake_RemoteCacheMapping_checkedArtifactDescrs(v_a_1429_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; lean_object* v_log_1493_; uint8_t v_action_1494_; uint8_t v_wantsRebuild_1495_; uint8_t v_canceled_1496_; lean_object* v_trace_1497_; lean_object* v_buildTime_1498_; lean_object* v_slotPrio_1499_; lean_object* v_slotWait_1500_; uint8_t v_built_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; uint8_t v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_a_1492_);
lean_dec_ref_known(v___x_1491_, 1);
v_log_1493_ = lean_ctor_get(v_a_1389_, 0);
lean_inc_ref(v_log_1493_);
v_action_1494_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5);
v_wantsRebuild_1495_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 1);
v_canceled_1496_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 2);
v_trace_1497_ = lean_ctor_get(v_a_1389_, 1);
lean_inc_ref(v_trace_1497_);
v_buildTime_1498_ = lean_ctor_get(v_a_1389_, 2);
lean_inc(v_buildTime_1498_);
v_slotPrio_1499_ = lean_ctor_get(v_a_1389_, 3);
lean_inc(v_slotPrio_1499_);
v_slotWait_1500_ = lean_ctor_get(v_a_1389_, 4);
lean_inc(v_slotWait_1500_);
v_built_1501_ = lean_ctor_get_uint8(v_a_1389_, sizeof(void*)*5 + 3);
lean_dec(v_a_1389_);
v___x_1502_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__4));
v___x_1503_ = lean_string_append(v___x_1502_, v_a_1492_);
lean_dec(v_a_1492_);
v___x_1504_ = 3;
v___x_1505_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1505_, 0, v___x_1503_);
lean_ctor_set_uint8(v___x_1505_, sizeof(void*)*1, v___x_1504_);
v___x_1506_ = lean_array_get_size(v_log_1493_);
v___x_1507_ = lean_array_push(v_log_1493_, v___x_1505_);
v_a_1267_ = v___x_1506_;
v_log_1268_ = v___x_1507_;
v_action_1269_ = v_action_1494_;
v_wantsRebuild_1270_ = v_wantsRebuild_1495_;
v_canceled_1271_ = v_canceled_1496_;
v_trace_1272_ = v_trace_1497_;
v_buildTime_1273_ = v_buildTime_1498_;
v_slotPrio_1274_ = v_slotPrio_1499_;
v_slotWait_1275_ = v_slotWait_1500_;
v_built_1276_ = v_built_1501_;
goto v___jp_1266_;
}
else
{
lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1598_; 
v_isSharedCheck_1598_ = !lean_is_exclusive(v___x_1491_);
if (v_isSharedCheck_1598_ == 0)
{
lean_object* v_unused_1599_; 
v_unused_1599_ = lean_ctor_get(v___x_1491_, 0);
lean_dec(v_unused_1599_);
v___x_1509_ = v___x_1491_;
v_isShared_1510_ = v_isSharedCheck_1598_;
goto v_resetjp_1508_;
}
else
{
lean_dec(v___x_1491_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1598_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1511_; 
lean_inc(v_usageKeep_x3f_1437_);
v___x_1511_ = l_Lake_usageKeepCurrent___redArg(v_usageKeep_x3f_1437_, v_a_1259_, v_a_1389_);
if (lean_obj_tag(v___x_1511_) == 0)
{
lean_object* v_a_1512_; uint8_t v___x_1513_; 
v_a_1512_ = lean_ctor_get(v___x_1511_, 0);
v___x_1513_ = lean_unbox(v_a_1512_);
if (v___x_1513_ == 0)
{
lean_object* v_a_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___y_1521_; 
lean_del_object(v___x_1509_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1514_ = lean_ctor_get(v___x_1511_, 1);
lean_inc(v_a_1514_);
lean_dec_ref_known(v___x_1511_, 2);
v___x_1515_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__10));
v___x_1516_ = l_Lake_lowerHexUInt64(v_inputHash_1250_);
v___x_1517_ = lean_string_append(v___x_1515_, v___x_1516_);
lean_dec_ref(v___x_1516_);
v___x_1518_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__11));
v___x_1519_ = lean_string_append(v___x_1517_, v___x_1518_);
if (lean_obj_tag(v_usageKeep_x3f_1437_) == 0)
{
lean_object* v___x_1543_; 
v___x_1543_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__12));
v___y_1521_ = v___x_1543_;
goto v___jp_1520_;
}
else
{
lean_object* v_val_1544_; lean_object* v_store_1545_; lean_object* v_generation_1546_; lean_object* v_lake_x3f_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; 
v_val_1544_ = lean_ctor_get(v_usageKeep_x3f_1437_, 0);
lean_inc(v_val_1544_);
lean_dec_ref_known(v_usageKeep_x3f_1437_, 1);
v_store_1545_ = lean_ctor_get(v_val_1544_, 0);
lean_inc_ref(v_store_1545_);
v_generation_1546_ = lean_ctor_get(v_val_1544_, 1);
lean_inc(v_generation_1546_);
v_lake_x3f_1547_ = lean_ctor_get(v_val_1544_, 2);
lean_inc(v_lake_x3f_1547_);
lean_dec(v_val_1544_);
v___x_1548_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__13));
v___x_1549_ = lean_string_append(v___x_1548_, v_store_1545_);
lean_dec_ref(v_store_1545_);
v___x_1550_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__14));
v___x_1551_ = lean_string_append(v___x_1549_, v___x_1550_);
v___x_1552_ = l_Nat_reprFast(v_generation_1546_);
v___x_1553_ = lean_string_append(v___x_1551_, v___x_1552_);
lean_dec_ref(v___x_1552_);
if (lean_obj_tag(v_lake_x3f_1547_) == 0)
{
v___y_1521_ = v___x_1553_;
goto v___jp_1520_;
}
else
{
lean_object* v_val_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; 
v_val_1554_ = lean_ctor_get(v_lake_x3f_1547_, 0);
lean_inc(v_val_1554_);
lean_dec_ref_known(v_lake_x3f_1547_, 1);
v___x_1555_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__15));
v___x_1556_ = lean_string_append(v___x_1555_, v_val_1554_);
lean_dec(v_val_1554_);
v___x_1557_ = lean_string_append(v___x_1553_, v___x_1556_);
lean_dec_ref(v___x_1556_);
v___y_1521_ = v___x_1557_;
goto v___jp_1520_;
}
}
v___jp_1520_:
{
lean_object* v_log_1522_; uint8_t v_action_1523_; uint8_t v_wantsRebuild_1524_; uint8_t v_canceled_1525_; lean_object* v_trace_1526_; lean_object* v_buildTime_1527_; lean_object* v_slotPrio_1528_; lean_object* v_slotWait_1529_; uint8_t v_built_1530_; lean_object* v___x_1532_; uint8_t v_isShared_1533_; uint8_t v_isSharedCheck_1542_; 
v_log_1522_ = lean_ctor_get(v_a_1514_, 0);
v_action_1523_ = lean_ctor_get_uint8(v_a_1514_, sizeof(void*)*5);
v_wantsRebuild_1524_ = lean_ctor_get_uint8(v_a_1514_, sizeof(void*)*5 + 1);
v_canceled_1525_ = lean_ctor_get_uint8(v_a_1514_, sizeof(void*)*5 + 2);
v_trace_1526_ = lean_ctor_get(v_a_1514_, 1);
v_buildTime_1527_ = lean_ctor_get(v_a_1514_, 2);
v_slotPrio_1528_ = lean_ctor_get(v_a_1514_, 3);
v_slotWait_1529_ = lean_ctor_get(v_a_1514_, 4);
v_built_1530_ = lean_ctor_get_uint8(v_a_1514_, sizeof(void*)*5 + 3);
v_isSharedCheck_1542_ = !lean_is_exclusive(v_a_1514_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1532_ = v_a_1514_;
v_isShared_1533_ = v_isSharedCheck_1542_;
goto v_resetjp_1531_;
}
else
{
lean_inc(v_slotWait_1529_);
lean_inc(v_slotPrio_1528_);
lean_inc(v_buildTime_1527_);
lean_inc(v_trace_1526_);
lean_inc(v_log_1522_);
lean_dec(v_a_1514_);
v___x_1532_ = lean_box(0);
v_isShared_1533_ = v_isSharedCheck_1542_;
goto v_resetjp_1531_;
}
v_resetjp_1531_:
{
lean_object* v___x_1534_; uint8_t v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1539_; 
v___x_1534_ = lean_string_append(v___x_1519_, v___y_1521_);
lean_dec_ref(v___y_1521_);
v___x_1535_ = 0;
v___x_1536_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1536_, 0, v___x_1534_);
lean_ctor_set_uint8(v___x_1536_, sizeof(void*)*1, v___x_1535_);
v___x_1537_ = lean_array_push(v_log_1522_, v___x_1536_);
if (v_isShared_1533_ == 0)
{
lean_ctor_set(v___x_1532_, 0, v___x_1537_);
v___x_1539_ = v___x_1532_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1537_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_trace_1526_);
lean_ctor_set(v_reuseFailAlloc_1541_, 2, v_buildTime_1527_);
lean_ctor_set(v_reuseFailAlloc_1541_, 3, v_slotPrio_1528_);
lean_ctor_set(v_reuseFailAlloc_1541_, 4, v_slotWait_1529_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*5, v_action_1523_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*5 + 1, v_wantsRebuild_1524_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*5 + 2, v_canceled_1525_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*5 + 3, v_built_1530_);
v___x_1539_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_box(0);
v_r_1263_ = v___x_1540_;
v___y_1264_ = v___x_1539_;
goto v___jp_1262_;
}
}
}
}
else
{
lean_object* v_a_1558_; lean_object* v_log_1559_; uint8_t v_action_1560_; uint8_t v_wantsRebuild_1561_; uint8_t v_canceled_1562_; lean_object* v_trace_1563_; lean_object* v_buildTime_1564_; lean_object* v_slotPrio_1565_; lean_object* v_slotWait_1566_; uint8_t v_built_1567_; lean_object* v_name_x3f_1568_; lean_object* v___x_1569_; lean_object* v___x_1571_; 
v_a_1558_ = lean_ctor_get(v___x_1511_, 1);
lean_inc(v_a_1558_);
lean_dec_ref_known(v___x_1511_, 2);
v_log_1559_ = lean_ctor_get(v_a_1558_, 0);
v_action_1560_ = lean_ctor_get_uint8(v_a_1558_, sizeof(void*)*5);
v_wantsRebuild_1561_ = lean_ctor_get_uint8(v_a_1558_, sizeof(void*)*5 + 1);
v_canceled_1562_ = lean_ctor_get_uint8(v_a_1558_, sizeof(void*)*5 + 2);
v_trace_1563_ = lean_ctor_get(v_a_1558_, 1);
v_buildTime_1564_ = lean_ctor_get(v_a_1558_, 2);
v_slotPrio_1565_ = lean_ctor_get(v_a_1558_, 3);
v_slotWait_1566_ = lean_ctor_get(v_a_1558_, 4);
v_built_1567_ = lean_ctor_get_uint8(v_a_1558_, sizeof(void*)*5 + 3);
v_name_x3f_1568_ = lean_ctor_get(v_a_1347_, 0);
lean_inc(v_name_x3f_1568_);
lean_dec(v_a_1347_);
v___x_1569_ = l_Lake_CacheServiceScope_ofString(v___x_1359_);
lean_inc_ref(v___x_1569_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 0, v___x_1569_);
v___x_1571_ = v___x_1392_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v___x_1569_);
v___x_1571_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
lean_object* v___x_1573_; 
lean_inc(v_sha256_1431_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 0, v_sha256_1431_);
v___x_1573_ = v___x_1509_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v_sha256_1431_);
v___x_1573_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
lean_object* v___x_1574_; uint8_t v___x_1575_; lean_object* v___x_1576_; 
v___x_1574_ = lean_box(0);
v___x_1575_ = lean_unbox(v_a_1330_);
lean_dec(v_a_1330_);
lean_inc(v_usageKeep_x3f_1437_);
lean_inc(v_name_x3f_1568_);
lean_inc(v_data_1435_);
lean_inc_ref(v_lakeCache_1327_);
v___x_1576_ = l___private_Lake_Config_Cache_0__Lake_Cache_writeOutputsCore(v_lakeCache_1327_, v___x_1358_, v_inputHash_1250_, v_data_1435_, v_name_x3f_1568_, v___x_1571_, v_log_1436_, v___x_1573_, v_replace_1254_, v___x_1574_, v___x_1575_, v_usageKeep_x3f_1437_);
if (lean_obj_tag(v___x_1576_) == 0)
{
lean_object* v___x_1578_; uint8_t v_isShared_1579_; uint8_t v_isSharedCheck_1584_; 
v_isSharedCheck_1584_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1584_ == 0)
{
lean_object* v_unused_1585_; 
v_unused_1585_ = lean_ctor_get(v___x_1576_, 0);
lean_dec(v_unused_1585_);
v___x_1578_ = v___x_1576_;
v_isShared_1579_ = v_isSharedCheck_1584_;
goto v_resetjp_1577_;
}
else
{
lean_dec(v___x_1576_);
v___x_1578_ = lean_box(0);
v_isShared_1579_ = v_isSharedCheck_1584_;
goto v_resetjp_1577_;
}
v_resetjp_1577_:
{
lean_object* v___x_1580_; lean_object* v___x_1582_; 
v___x_1580_ = l_Lake_Cache_remoteOutput(v_data_1435_, v_name_x3f_1568_, v___x_1569_, v_log_1436_, v_sha256_1431_, v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
if (v_isShared_1579_ == 0)
{
lean_ctor_set_tag(v___x_1578_, 1);
lean_ctor_set(v___x_1578_, 0, v___x_1580_);
v___x_1582_ = v___x_1578_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
v_r_1263_ = v___x_1582_;
v___y_1264_ = v_a_1558_;
goto v___jp_1262_;
}
}
}
else
{
lean_object* v_a_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
lean_inc(v_slotWait_1566_);
lean_inc(v_slotPrio_1565_);
lean_inc(v_buildTime_1564_);
lean_inc_ref(v_trace_1563_);
lean_inc_ref(v_log_1559_);
lean_dec_ref(v___x_1569_);
lean_dec(v_name_x3f_1568_);
lean_dec(v_a_1558_);
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
v_a_1586_ = lean_ctor_get(v___x_1576_, 0);
lean_inc(v_a_1586_);
lean_dec_ref_known(v___x_1576_, 1);
v___x_1587_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__16));
v___x_1588_ = lean_io_error_to_string(v_a_1586_);
v___x_1589_ = lean_string_append(v___x_1587_, v___x_1588_);
lean_dec_ref(v___x_1588_);
v___x_1590_ = 3;
v___x_1591_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1591_, 0, v___x_1589_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*1, v___x_1590_);
v___x_1592_ = lean_array_get_size(v_log_1559_);
v___x_1593_ = lean_array_push(v_log_1559_, v___x_1591_);
v_a_1267_ = v___x_1592_;
v_log_1268_ = v___x_1593_;
v_action_1269_ = v_action_1560_;
v_wantsRebuild_1270_ = v_wantsRebuild_1561_;
v_canceled_1271_ = v_canceled_1562_;
v_trace_1272_ = v_trace_1563_;
v_buildTime_1273_ = v_buildTime_1564_;
v_slotPrio_1274_ = v_slotPrio_1565_;
v_slotWait_1275_ = v_slotWait_1566_;
v_built_1276_ = v_built_1567_;
goto v___jp_1266_;
}
}
}
}
}
else
{
lean_object* v_a_1596_; lean_object* v_a_1597_; 
lean_del_object(v___x_1509_);
lean_dec(v_usageKeep_x3f_1437_);
lean_dec_ref(v_log_1436_);
lean_dec(v_data_1435_);
lean_dec(v_sha256_1431_);
lean_del_object(v___x_1392_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1596_ = lean_ctor_get(v___x_1511_, 0);
lean_inc(v_a_1596_);
v_a_1597_ = lean_ctor_get(v___x_1511_, 1);
lean_inc(v_a_1597_);
lean_dec_ref_known(v___x_1511_, 2);
v_a_1312_ = v_a_1596_;
v_a_1313_ = v_a_1597_;
goto v___jp_1311_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_1601_; lean_object* v_log_1602_; uint8_t v_action_1603_; uint8_t v_wantsRebuild_1604_; uint8_t v_canceled_1605_; lean_object* v_trace_1606_; lean_object* v_buildTime_1607_; lean_object* v_slotPrio_1608_; lean_object* v_slotWait_1609_; uint8_t v_built_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1627_; 
lean_dec(v_a_1382_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1601_ = lean_ctor_get(v___x_1388_, 1);
lean_inc(v_a_1601_);
lean_dec_ref(v___x_1388_);
v_log_1602_ = lean_ctor_get(v_a_1601_, 0);
v_action_1603_ = lean_ctor_get_uint8(v_a_1601_, sizeof(void*)*5);
v_wantsRebuild_1604_ = lean_ctor_get_uint8(v_a_1601_, sizeof(void*)*5 + 1);
v_canceled_1605_ = lean_ctor_get_uint8(v_a_1601_, sizeof(void*)*5 + 2);
v_trace_1606_ = lean_ctor_get(v_a_1601_, 1);
v_buildTime_1607_ = lean_ctor_get(v_a_1601_, 2);
v_slotPrio_1608_ = lean_ctor_get(v_a_1601_, 3);
v_slotWait_1609_ = lean_ctor_get(v_a_1601_, 4);
v_built_1610_ = lean_ctor_get_uint8(v_a_1601_, sizeof(void*)*5 + 3);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_a_1601_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1612_ = v_a_1601_;
v_isShared_1613_ = v_isSharedCheck_1627_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_slotWait_1609_);
lean_inc(v_slotPrio_1608_);
lean_inc(v_buildTime_1607_);
lean_inc(v_trace_1606_);
lean_inc(v_log_1602_);
lean_dec(v_a_1601_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1627_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; uint8_t v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1624_; 
v___x_1614_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__17));
v___x_1615_ = l_Lake_lowerHexUInt64(v_inputHash_1250_);
v___x_1616_ = lean_string_append(v___x_1614_, v___x_1615_);
lean_dec_ref(v___x_1615_);
v___x_1617_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__18));
v___x_1618_ = lean_string_append(v___x_1616_, v___x_1617_);
v___x_1619_ = lean_string_append(v___x_1618_, v___x_1360_);
lean_dec_ref(v___x_1360_);
v___x_1620_ = 0;
v___x_1621_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1621_, 0, v___x_1619_);
lean_ctor_set_uint8(v___x_1621_, sizeof(void*)*1, v___x_1620_);
v___x_1622_ = lean_array_push(v_log_1602_, v___x_1621_);
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1622_);
v___x_1624_ = v___x_1612_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v___x_1622_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v_trace_1606_);
lean_ctor_set(v_reuseFailAlloc_1626_, 2, v_buildTime_1607_);
lean_ctor_set(v_reuseFailAlloc_1626_, 3, v_slotPrio_1608_);
lean_ctor_set(v_reuseFailAlloc_1626_, 4, v_slotWait_1609_);
lean_ctor_set_uint8(v_reuseFailAlloc_1626_, sizeof(void*)*5, v_action_1603_);
lean_ctor_set_uint8(v_reuseFailAlloc_1626_, sizeof(void*)*5 + 1, v_wantsRebuild_1604_);
lean_ctor_set_uint8(v_reuseFailAlloc_1626_, sizeof(void*)*5 + 2, v_canceled_1605_);
lean_ctor_set_uint8(v_reuseFailAlloc_1626_, sizeof(void*)*5 + 3, v_built_1610_);
v___x_1624_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
lean_object* v___x_1625_; 
v___x_1625_ = lean_box(0);
v_r_1263_ = v___x_1625_;
v___y_1264_ = v___x_1624_;
goto v___jp_1262_;
}
}
}
}
}
else
{
lean_object* v_a_1629_; lean_object* v_a_1630_; lean_object* v___x_1632_; 
lean_dec_ref(v___x_1360_);
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
v_a_1629_ = lean_ctor_get(v___x_1381_, 0);
lean_inc(v_a_1629_);
v_a_1630_ = lean_ctor_get(v___x_1381_, 1);
lean_inc(v_a_1630_);
lean_dec_ref_known(v___x_1381_, 2);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 0, v_a_1630_);
v___x_1632_ = v___x_1364_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_a_1630_);
lean_ctor_set(v_reuseFailAlloc_1633_, 1, v_trace_1352_);
lean_ctor_set(v_reuseFailAlloc_1633_, 2, v_buildTime_1353_);
lean_ctor_set(v_reuseFailAlloc_1633_, 3, v_slotPrio_1354_);
lean_ctor_set(v_reuseFailAlloc_1633_, 4, v_slotWait_1355_);
lean_ctor_set_uint8(v_reuseFailAlloc_1633_, sizeof(void*)*5, v_action_1349_);
lean_ctor_set_uint8(v_reuseFailAlloc_1633_, sizeof(void*)*5 + 1, v_wantsRebuild_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1633_, sizeof(void*)*5 + 2, v_canceled_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1633_, sizeof(void*)*5 + 3, v_built_1356_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
v_a_1373_ = v_a_1629_;
v_a_1374_ = v___x_1632_;
goto v___jp_1372_;
}
}
v___jp_1372_:
{
lean_object* v___x_1375_; uint8_t v___x_1376_; lean_object* v___x_1377_; lean_object* v_a_1378_; 
v___x_1375_ = lean_st_ref_get(v___x_1371_);
lean_dec(v___x_1371_);
v___x_1376_ = 1;
v___x_1377_ = l_Lake_noteRemoteRead___redArg(v___x_1375_, v___x_1376_, v___x_1366_, v_a_1259_, v_a_1374_);
lean_dec(v___x_1366_);
v_a_1378_ = lean_ctor_get(v___x_1377_, 1);
lean_inc(v_a_1378_);
lean_dec_ref(v___x_1377_);
v_a_1312_ = v_a_1373_;
v_a_1313_ = v_a_1378_;
goto v___jp_1311_;
}
}
}
else
{
lean_object* v___x_1640_; lean_object* v_a_1641_; lean_object* v___x_1642_; 
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1358_);
lean_dec(v_a_1347_);
lean_dec(v_a_1330_);
lean_inc_ref(v_lakeCache_1327_);
v___x_1640_ = l___private_Lake_Build_RemoteCache_0__Lake_probeRemoteRead___redArg(v___x_1360_, v_lakeCache_1327_, v___x_1361_, v_a_1259_, v_a_1331_);
v_a_1641_ = lean_ctor_get(v___x_1640_, 1);
lean_inc(v_a_1641_);
lean_dec_ref(v___x_1640_);
v___x_1642_ = lean_box(0);
v_r_1263_ = v___x_1642_;
v___y_1264_ = v_a_1641_;
goto v___jp_1262_;
}
}
}
else
{
lean_object* v_a_1643_; lean_object* v_a_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1651_; 
lean_dec_ref(v_pkg_1251_);
v_a_1643_ = lean_ctor_get(v___x_1329_, 0);
v_a_1644_ = lean_ctor_get(v___x_1329_, 1);
v_isSharedCheck_1651_ = !lean_is_exclusive(v___x_1329_);
if (v_isSharedCheck_1651_ == 0)
{
v___x_1646_ = v___x_1329_;
v_isShared_1647_ = v_isSharedCheck_1651_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_a_1644_);
lean_inc(v_a_1643_);
lean_dec(v___x_1329_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1651_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___x_1649_; 
if (v_isShared_1647_ == 0)
{
v___x_1649_ = v___x_1646_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v_a_1643_);
lean_ctor_set(v_reuseFailAlloc_1650_, 1, v_a_1644_);
v___x_1649_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
return v___x_1649_;
}
}
}
}
else
{
lean_object* v___x_1652_; lean_object* v___x_1653_; 
lean_dec_ref(v_pkg_1251_);
v___x_1652_ = lean_box(0);
v___x_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
lean_ctor_set(v___x_1653_, 1, v_a_1260_);
return v___x_1653_;
}
v___jp_1262_:
{
lean_object* v___x_1265_; 
v___x_1265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1265_, 0, v_r_1263_);
lean_ctor_set(v___x_1265_, 1, v___y_1264_);
return v___x_1265_;
}
v___jp_1266_:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v_a_1283_; lean_object* v_a_1284_; lean_object* v_log_1285_; uint8_t v_action_1286_; uint8_t v_wantsRebuild_1287_; uint8_t v_canceled_1288_; lean_object* v_trace_1289_; lean_object* v_buildTime_1290_; lean_object* v_slotPrio_1291_; lean_object* v_slotWait_1292_; uint8_t v_built_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1310_; 
v___x_1277_ = lean_array_get_size(v_log_1268_);
lean_inc(v_a_1267_);
v___x_1278_ = l_Array_extract___redArg(v_log_1268_, v_a_1267_, v___x_1277_);
v___x_1279_ = l_Array_shrink___redArg(v_log_1268_, v_a_1267_);
lean_dec(v_a_1267_);
v___x_1280_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1280_, 0, v___x_1279_);
lean_ctor_set(v___x_1280_, 1, v_trace_1272_);
lean_ctor_set(v___x_1280_, 2, v_buildTime_1273_);
lean_ctor_set(v___x_1280_, 3, v_slotPrio_1274_);
lean_ctor_set(v___x_1280_, 4, v_slotWait_1275_);
lean_ctor_set_uint8(v___x_1280_, sizeof(void*)*5, v_action_1269_);
lean_ctor_set_uint8(v___x_1280_, sizeof(void*)*5 + 1, v_wantsRebuild_1270_);
lean_ctor_set_uint8(v___x_1280_, sizeof(void*)*5 + 2, v_canceled_1271_);
lean_ctor_set_uint8(v___x_1280_, sizeof(void*)*5 + 3, v_built_1276_);
v___x_1281_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__0));
v___x_1282_ = l_Lake_recordRemoteReadFailure___redArg(v___x_1278_, v___x_1281_, v_a_1259_, v___x_1280_);
lean_dec_ref(v___x_1278_);
v_a_1283_ = lean_ctor_get(v___x_1282_, 1);
lean_inc(v_a_1283_);
v_a_1284_ = lean_ctor_get(v___x_1282_, 0);
lean_inc(v_a_1284_);
lean_dec_ref(v___x_1282_);
v_log_1285_ = lean_ctor_get(v_a_1283_, 0);
v_action_1286_ = lean_ctor_get_uint8(v_a_1283_, sizeof(void*)*5);
v_wantsRebuild_1287_ = lean_ctor_get_uint8(v_a_1283_, sizeof(void*)*5 + 1);
v_canceled_1288_ = lean_ctor_get_uint8(v_a_1283_, sizeof(void*)*5 + 2);
v_trace_1289_ = lean_ctor_get(v_a_1283_, 1);
v_buildTime_1290_ = lean_ctor_get(v_a_1283_, 2);
v_slotPrio_1291_ = lean_ctor_get(v_a_1283_, 3);
v_slotWait_1292_ = lean_ctor_get(v_a_1283_, 4);
v_built_1293_ = lean_ctor_get_uint8(v_a_1283_, sizeof(void*)*5 + 3);
v_isSharedCheck_1310_ = !lean_is_exclusive(v_a_1283_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1295_ = v_a_1283_;
v_isShared_1296_ = v_isSharedCheck_1310_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_slotWait_1292_);
lean_inc(v_slotPrio_1291_);
lean_inc(v_buildTime_1290_);
lean_inc(v_trace_1289_);
lean_inc(v_log_1285_);
lean_dec(v_a_1283_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1310_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1307_; 
v___x_1297_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__1));
v___x_1298_ = l_Lake_lowerHexUInt64(v_inputHash_1250_);
v___x_1299_ = lean_string_append(v___x_1297_, v___x_1298_);
lean_dec_ref(v___x_1298_);
v___x_1300_ = ((lean_object*)(l_Lake_readRemoteOutputs_x3f___closed__2));
v___x_1301_ = lean_string_append(v___x_1299_, v___x_1300_);
v___x_1302_ = lean_string_append(v___x_1301_, v_a_1284_);
lean_dec(v_a_1284_);
v___x_1303_ = 0;
v___x_1304_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1304_, 0, v___x_1302_);
lean_ctor_set_uint8(v___x_1304_, sizeof(void*)*1, v___x_1303_);
v___x_1305_ = lean_array_push(v_log_1285_, v___x_1304_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 0, v___x_1305_);
v___x_1307_ = v___x_1295_;
goto v_reusejp_1306_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v___x_1305_);
lean_ctor_set(v_reuseFailAlloc_1309_, 1, v_trace_1289_);
lean_ctor_set(v_reuseFailAlloc_1309_, 2, v_buildTime_1290_);
lean_ctor_set(v_reuseFailAlloc_1309_, 3, v_slotPrio_1291_);
lean_ctor_set(v_reuseFailAlloc_1309_, 4, v_slotWait_1292_);
lean_ctor_set_uint8(v_reuseFailAlloc_1309_, sizeof(void*)*5, v_action_1286_);
lean_ctor_set_uint8(v_reuseFailAlloc_1309_, sizeof(void*)*5 + 1, v_wantsRebuild_1287_);
lean_ctor_set_uint8(v_reuseFailAlloc_1309_, sizeof(void*)*5 + 2, v_canceled_1288_);
lean_ctor_set_uint8(v_reuseFailAlloc_1309_, sizeof(void*)*5 + 3, v_built_1293_);
v___x_1307_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1306_;
}
v_reusejp_1306_:
{
lean_object* v___x_1308_; 
v___x_1308_ = lean_box(0);
v_r_1263_ = v___x_1308_;
v___y_1264_ = v___x_1307_;
goto v___jp_1262_;
}
}
}
v___jp_1311_:
{
lean_object* v_log_1314_; uint8_t v_action_1315_; uint8_t v_wantsRebuild_1316_; uint8_t v_canceled_1317_; lean_object* v_trace_1318_; lean_object* v_buildTime_1319_; lean_object* v_slotPrio_1320_; lean_object* v_slotWait_1321_; uint8_t v_built_1322_; 
v_log_1314_ = lean_ctor_get(v_a_1313_, 0);
lean_inc_ref(v_log_1314_);
v_action_1315_ = lean_ctor_get_uint8(v_a_1313_, sizeof(void*)*5);
v_wantsRebuild_1316_ = lean_ctor_get_uint8(v_a_1313_, sizeof(void*)*5 + 1);
v_canceled_1317_ = lean_ctor_get_uint8(v_a_1313_, sizeof(void*)*5 + 2);
v_trace_1318_ = lean_ctor_get(v_a_1313_, 1);
lean_inc_ref(v_trace_1318_);
v_buildTime_1319_ = lean_ctor_get(v_a_1313_, 2);
lean_inc(v_buildTime_1319_);
v_slotPrio_1320_ = lean_ctor_get(v_a_1313_, 3);
lean_inc(v_slotPrio_1320_);
v_slotWait_1321_ = lean_ctor_get(v_a_1313_, 4);
lean_inc(v_slotWait_1321_);
v_built_1322_ = lean_ctor_get_uint8(v_a_1313_, sizeof(void*)*5 + 3);
lean_dec_ref(v_a_1313_);
v_a_1267_ = v_a_1312_;
v_log_1268_ = v_log_1314_;
v_action_1269_ = v_action_1315_;
v_wantsRebuild_1270_ = v_wantsRebuild_1316_;
v_canceled_1271_ = v_canceled_1317_;
v_trace_1272_ = v_trace_1318_;
v_buildTime_1273_ = v_buildTime_1319_;
v_slotPrio_1274_ = v_slotPrio_1320_;
v_slotWait_1275_ = v_slotWait_1321_;
v_built_1276_ = v_built_1322_;
goto v___jp_1266_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_readRemoteOutputs_x3f___boxed(lean_object* v_inputHash_1654_, lean_object* v_pkg_1655_, lean_object* v_target_1656_, lean_object* v_srcHash_x3f_1657_, lean_object* v_replace_1658_, lean_object* v_a_1659_, lean_object* v_a_1660_, lean_object* v_a_1661_, lean_object* v_a_1662_, lean_object* v_a_1663_, lean_object* v_a_1664_, lean_object* v_a_1665_){
_start:
{
uint64_t v_inputHash_boxed_1666_; uint8_t v_replace_boxed_1667_; lean_object* v_res_1668_; 
v_inputHash_boxed_1666_ = lean_unbox_uint64(v_inputHash_1654_);
lean_dec_ref(v_inputHash_1654_);
v_replace_boxed_1667_ = lean_unbox(v_replace_1658_);
v_res_1668_ = l_Lake_readRemoteOutputs_x3f(v_inputHash_boxed_1666_, v_pkg_1655_, v_target_1656_, v_srcHash_x3f_1657_, v_replace_boxed_1667_, v_a_1659_, v_a_1660_, v_a_1661_, v_a_1662_, v_a_1663_, v_a_1664_);
lean_dec_ref(v_a_1663_);
lean_dec(v_a_1662_);
lean_dec(v_a_1661_);
lean_dec(v_a_1660_);
lean_dec_ref(v_a_1659_);
lean_dec(v_srcHash_x3f_1657_);
lean_dec_ref(v_target_1656_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___lam__0(lean_object* v_lakeCache_1669_, lean_object* v___x_1670_, lean_object* v_abort_1671_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = l_Lake_Cache_appendPushQueue(v_lakeCache_1669_, v___x_1670_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_dec_ref(v_abort_1671_);
return v___x_1673_;
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1675_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
lean_dec_ref_known(v___x_1673_, 1);
v___x_1675_ = lean_apply_1(v_abort_1671_, lean_box(0));
if (lean_obj_tag(v___x_1675_) == 0)
{
lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1682_; 
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1675_);
if (v_isSharedCheck_1682_ == 0)
{
lean_object* v_unused_1683_; 
v_unused_1683_ = lean_ctor_get(v___x_1675_, 0);
lean_dec(v_unused_1683_);
v___x_1677_ = v___x_1675_;
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
else
{
lean_dec(v___x_1675_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v___x_1680_; 
if (v_isShared_1678_ == 0)
{
lean_ctor_set_tag(v___x_1677_, 1);
lean_ctor_set(v___x_1677_, 0, v_a_1674_);
v___x_1680_ = v___x_1677_;
goto v_reusejp_1679_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v_a_1674_);
v___x_1680_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1679_;
}
v_reusejp_1679_:
{
return v___x_1680_;
}
}
}
else
{
lean_dec(v_a_1674_);
return v___x_1675_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___lam__0___boxed(lean_object* v_lakeCache_1684_, lean_object* v___x_1685_, lean_object* v_abort_1686_, lean_object* v___y_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_Lake_queueRemotePush___redArg___lam__0(v_lakeCache_1684_, v___x_1685_, v_abort_1686_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0(lean_object* v_as_1689_, size_t v_i_1690_, size_t v_stop_1691_, lean_object* v_b_1692_){
_start:
{
lean_object* v___y_1694_; uint8_t v___x_1698_; 
v___x_1698_ = lean_usize_dec_eq(v_i_1690_, v_stop_1691_);
if (v___x_1698_ == 0)
{
lean_object* v___x_1699_; uint8_t v_level_1700_; uint8_t v___x_1701_; uint8_t v___x_1702_; 
v___x_1699_ = lean_array_uget_borrowed(v_as_1689_, v_i_1690_);
v_level_1700_ = lean_ctor_get_uint8(v___x_1699_, sizeof(void*)*1);
v___x_1701_ = 1;
v___x_1702_ = l_Lake_instOrdLogLevel_ord(v___x_1701_, v_level_1700_);
if (v___x_1702_ == 2)
{
v___y_1694_ = v_b_1692_;
goto v___jp_1693_;
}
else
{
lean_object* v___x_1703_; 
lean_inc(v___x_1699_);
v___x_1703_ = lean_array_push(v_b_1692_, v___x_1699_);
v___y_1694_ = v___x_1703_;
goto v___jp_1693_;
}
}
else
{
return v_b_1692_;
}
v___jp_1693_:
{
size_t v___x_1695_; size_t v___x_1696_; 
v___x_1695_ = ((size_t)1ULL);
v___x_1696_ = lean_usize_add(v_i_1690_, v___x_1695_);
v_i_1690_ = v___x_1696_;
v_b_1692_ = v___y_1694_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0___boxed(lean_object* v_as_1704_, lean_object* v_i_1705_, lean_object* v_stop_1706_, lean_object* v_b_1707_){
_start:
{
size_t v_i_boxed_1708_; size_t v_stop_boxed_1709_; lean_object* v_res_1710_; 
v_i_boxed_1708_ = lean_unbox_usize(v_i_1705_);
lean_dec(v_i_1705_);
v_stop_boxed_1709_ = lean_unbox_usize(v_stop_1706_);
lean_dec(v_stop_1706_);
v_res_1710_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0(v_as_1704_, v_i_boxed_1708_, v_stop_boxed_1709_, v_b_1707_);
lean_dec_ref(v_as_1704_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg(lean_object* v_pkg_1715_, uint64_t v_inputHash_1716_, lean_object* v_target_1717_, lean_object* v_srcHash_x3f_1718_, lean_object* v_data_1719_, lean_object* v_log_1720_, lean_object* v_claimGeneration_x3f_1721_, lean_object* v_usageKeep_x3f_1722_, lean_object* v_abort_1723_, lean_object* v_a_1724_, lean_object* v_a_1725_){
_start:
{
lean_object* v_toContext_1727_; lean_object* v_lakeEnv_1728_; lean_object* v_lakeCache_1729_; lean_object* v___x_1730_; 
v_toContext_1727_ = lean_ctor_get(v_a_1724_, 1);
v_lakeEnv_1728_ = lean_ctor_get(v_toContext_1727_, 0);
v_lakeCache_1729_ = lean_ctor_get(v_toContext_1727_, 2);
v___x_1730_ = l_Lake_Env_remoteCacheQueueService_x3f(v_lakeEnv_1728_);
if (lean_obj_tag(v___x_1730_) == 1)
{
lean_object* v_val_1731_; lean_object* v___y_1733_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; uint8_t v___x_1759_; 
v_val_1731_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_val_1731_);
lean_dec_ref_known(v___x_1730_, 1);
v___x_1756_ = lean_unsigned_to_nat(0u);
v___x_1757_ = lean_array_get_size(v_log_1720_);
v___x_1758_ = ((lean_object*)(l_Lake_queueRemotePush___redArg___closed__2));
v___x_1759_ = lean_nat_dec_lt(v___x_1756_, v___x_1757_);
if (v___x_1759_ == 0)
{
v___y_1733_ = v___x_1758_;
goto v___jp_1732_;
}
else
{
size_t v___x_1760_; size_t v___x_1761_; lean_object* v___x_1762_; 
v___x_1760_ = ((size_t)0ULL);
v___x_1761_ = lean_usize_of_nat(v___x_1757_);
v___x_1762_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_queueRemotePush_spec__0(v_log_1720_, v___x_1760_, v___x_1761_, v___x_1758_);
v___y_1733_ = v___x_1762_;
goto v___jp_1732_;
}
v___jp_1732_:
{
lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___f_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1754_; 
lean_inc_ref(v_target_1717_);
v___x_1734_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_1734_, 0, v_target_1717_);
lean_ctor_set(v___x_1734_, 1, v_srcHash_x3f_1718_);
lean_ctor_set(v___x_1734_, 2, v_data_1719_);
lean_ctor_set(v___x_1734_, 3, v___y_1733_);
lean_ctor_set(v___x_1734_, 4, v_usageKeep_x3f_1722_);
lean_ctor_set_uint64(v___x_1734_, sizeof(void*)*5, v_inputHash_1716_);
lean_inc_ref(v_lakeEnv_1728_);
v___x_1735_ = l_Lake_Env_toolchainStamp(v_lakeEnv_1728_);
v___x_1736_ = l_Lake_Package_cacheScope(v_pkg_1715_);
v___x_1737_ = l_Lake_remoteCacheScope(v___x_1735_, v___x_1736_);
lean_dec_ref(v___x_1736_);
lean_dec_ref(v___x_1735_);
v___x_1738_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1734_);
lean_ctor_set(v___x_1738_, 1, v_val_1731_);
lean_ctor_set(v___x_1738_, 2, v___x_1737_);
lean_ctor_set(v___x_1738_, 3, v_claimGeneration_x3f_1721_);
lean_inc_ref(v_abort_1723_);
lean_inc_ref(v_lakeCache_1729_);
v___f_1739_ = lean_alloc_closure((void*)(l_Lake_queueRemotePush___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1739_, 0, v_lakeCache_1729_);
lean_closure_set(v___f_1739_, 1, v___x_1738_);
lean_closure_set(v___f_1739_, 2, v_abort_1723_);
v___x_1740_ = ((lean_object*)(l_Lake_queueRemotePush___redArg___closed__0));
v___x_1741_ = lean_string_append(v___x_1740_, v_target_1717_);
lean_dec_ref(v_target_1717_);
v___x_1742_ = ((lean_object*)(l_Lake_queueRemotePush___redArg___closed__1));
v___x_1743_ = lean_string_append(v___x_1741_, v___x_1742_);
v___x_1744_ = l_Lake_publishAfterAdmission___redArg(v___x_1743_, v___f_1739_, v_abort_1723_, v_a_1724_, v_a_1725_);
v_a_1745_ = lean_ctor_get(v___x_1744_, 1);
v_isSharedCheck_1754_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1754_ == 0)
{
lean_object* v_unused_1755_; 
v_unused_1755_ = lean_ctor_get(v___x_1744_, 0);
lean_dec(v_unused_1755_);
v___x_1747_ = v___x_1744_;
v_isShared_1748_ = v_isSharedCheck_1754_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v___x_1744_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1754_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
uint8_t v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1752_; 
v___x_1749_ = 1;
v___x_1750_ = lean_box(v___x_1749_);
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 0, v___x_1750_);
v___x_1752_ = v___x_1747_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v___x_1750_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v_a_1745_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
return v___x_1752_;
}
}
}
}
else
{
uint8_t v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; 
lean_dec(v___x_1730_);
lean_dec_ref(v_abort_1723_);
lean_dec(v_usageKeep_x3f_1722_);
lean_dec(v_claimGeneration_x3f_1721_);
lean_dec(v_data_1719_);
lean_dec(v_srcHash_x3f_1718_);
lean_dec_ref(v_target_1717_);
lean_dec_ref(v_pkg_1715_);
v___x_1763_ = 0;
v___x_1764_ = lean_box(v___x_1763_);
v___x_1765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1765_, 0, v___x_1764_);
lean_ctor_set(v___x_1765_, 1, v_a_1725_);
return v___x_1765_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___redArg___boxed(lean_object* v_pkg_1766_, lean_object* v_inputHash_1767_, lean_object* v_target_1768_, lean_object* v_srcHash_x3f_1769_, lean_object* v_data_1770_, lean_object* v_log_1771_, lean_object* v_claimGeneration_x3f_1772_, lean_object* v_usageKeep_x3f_1773_, lean_object* v_abort_1774_, lean_object* v_a_1775_, lean_object* v_a_1776_, lean_object* v_a_1777_){
_start:
{
uint64_t v_inputHash_boxed_1778_; lean_object* v_res_1779_; 
v_inputHash_boxed_1778_ = lean_unbox_uint64(v_inputHash_1767_);
lean_dec_ref(v_inputHash_1767_);
v_res_1779_ = l_Lake_queueRemotePush___redArg(v_pkg_1766_, v_inputHash_boxed_1778_, v_target_1768_, v_srcHash_x3f_1769_, v_data_1770_, v_log_1771_, v_claimGeneration_x3f_1772_, v_usageKeep_x3f_1773_, v_abort_1774_, v_a_1775_, v_a_1776_);
lean_dec_ref(v_a_1775_);
lean_dec_ref(v_log_1771_);
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush(lean_object* v_pkg_1780_, uint64_t v_inputHash_1781_, lean_object* v_target_1782_, lean_object* v_srcHash_x3f_1783_, lean_object* v_data_1784_, lean_object* v_log_1785_, lean_object* v_claimGeneration_x3f_1786_, lean_object* v_usageKeep_x3f_1787_, lean_object* v_abort_1788_, lean_object* v_a_1789_, lean_object* v_a_1790_, lean_object* v_a_1791_, lean_object* v_a_1792_, lean_object* v_a_1793_, lean_object* v_a_1794_){
_start:
{
lean_object* v___x_1796_; 
v___x_1796_ = l_Lake_queueRemotePush___redArg(v_pkg_1780_, v_inputHash_1781_, v_target_1782_, v_srcHash_x3f_1783_, v_data_1784_, v_log_1785_, v_claimGeneration_x3f_1786_, v_usageKeep_x3f_1787_, v_abort_1788_, v_a_1793_, v_a_1794_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueRemotePush___boxed(lean_object* v_pkg_1797_, lean_object* v_inputHash_1798_, lean_object* v_target_1799_, lean_object* v_srcHash_x3f_1800_, lean_object* v_data_1801_, lean_object* v_log_1802_, lean_object* v_claimGeneration_x3f_1803_, lean_object* v_usageKeep_x3f_1804_, lean_object* v_abort_1805_, lean_object* v_a_1806_, lean_object* v_a_1807_, lean_object* v_a_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_){
_start:
{
uint64_t v_inputHash_boxed_1813_; lean_object* v_res_1814_; 
v_inputHash_boxed_1813_ = lean_unbox_uint64(v_inputHash_1798_);
lean_dec_ref(v_inputHash_1798_);
v_res_1814_ = l_Lake_queueRemotePush(v_pkg_1797_, v_inputHash_boxed_1813_, v_target_1799_, v_srcHash_x3f_1800_, v_data_1801_, v_log_1802_, v_claimGeneration_x3f_1803_, v_usageKeep_x3f_1804_, v_abort_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_);
lean_dec_ref(v_a_1810_);
lean_dec(v_a_1809_);
lean_dec(v_a_1808_);
lean_dec(v_a_1807_);
lean_dec_ref(v_a_1806_);
lean_dec_ref(v_log_1802_);
return v_res_1814_;
}
}
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_ReadBroker(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_ReadBroker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Build_RemoteCache_0__Lake_initFn_00___x40_Lake_Build_RemoteCache_651947392____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTask = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTask);
lean_dec_ref(res);
l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs = _init_l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs();
lean_mark_persistent(l___private_Lake_Build_RemoteCache_0__Lake_remoteReadProbeTryMs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Util_ReadBroker(uint8_t builtin);
lean_object* initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_ReadBroker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_RemoteCache(builtin);
}
#ifdef __cplusplus
}
#endif
