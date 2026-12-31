// Lean compiler output
// Module: Lake.Build.Claim
// Imports: public import Lake.Build.Job.Monad public import Lake.Build.Job.Cont public import Lake.Config.Monad import Lake.Build.RemoteCache import Lake.Config.PushQueue public import Lake.Config.RemoteCache import Lake.Util.IO import Lake.Util.Proc import Std.Internal.UV.Timer import Std.Internal.UV.System import Std.Sync.Mutex import Std.Data.TreeMap.Basic import Std.Time import Init.Data.String.Legacy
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
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lake_uniqueTmpSuffix();
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_Lake_wallClockSecs();
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* l_Lake_detachedScript(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_RemoteReadStatus_add(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_uv_timer_stop(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lake_RemoteClaim_toJson(lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_byte_array_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_Lake_CacheService_putRemoteObjectIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Lake_JobK_finish___redArg(lean_object*, lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
uint32_t lean_io_process_get_pid();
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_Lake_CacheService_getRemoteObject(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_CacheService_RemoteObjectResponse_header_x3f(lean_object*, lean_object*);
lean_object* l_Lake_remoteClaimRefreshSecs(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_uv_timer_mk(uint64_t, uint8_t);
lean_object* lean_uv_timer_next(lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_CacheService_putRemoteObjectIf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* lean_uv_os_gethostname();
lean_object* l_Lake_Env_remoteCacheClaimService_x3f(lean_object*);
lean_object* l_Lake_publishAfterAdmission___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_queueRemotePush___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Env_toolchainStamp(lean_object*);
lean_object* l_Lake_Package_cacheScope(lean_object*);
lean_object* l_Lake_remoteCacheScope(lean_object*, lean_object*);
lean_object* l_Lake_CacheService_remoteClaimUrl(lean_object*, lean_object*, uint64_t);
uint8_t l_Lake_CacheService_sendsCacheToken(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
extern lean_object* l_Lake_remoteClaimPollMs;
lean_object* lean_io_promise_new();
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_RemoteClaim_fromJson_x3f(lean_object*);
lean_object* l_Lake_RemoteClaimState_toString(uint8_t);
lean_object* l_Int_repr(lean_object*);
extern lean_object* l_Lake_remoteClaimGoneGraceSecs;
lean_object* lean_io_mono_ms_now();
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Time_DateTime_fromHTTPDateString(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
extern lean_object* l_Lake_remoteClaimDeferPollMs;
lean_object* lean_io_wait(lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* l_Lake_Job_cancelJob___redArg(lean_object*);
static const lean_string_object l_Lake_claimHolder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_claimHolder___closed__0 = (const lean_object*)&l_Lake_claimHolder___closed__0_value;
static const lean_string_object l_Lake_claimHolder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_claimHolder___closed__1 = (const lean_object*)&l_Lake_claimHolder___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_claimHolder();
LEAN_EXPORT lean_object* l_Lake_claimHolder___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_claimBody___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "nonce"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_claimBody___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_claimBody___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimBody(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimBody___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n- "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_logMessages(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_logMessages___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_tryLogIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_tryLogIO___redArg___closed__0 = (const lean_object*)&l_Lake_tryLogIO___redArg___closed__0_value;
static const lean_string_object l_Lake_tryLogIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "request failed"};
static const lean_object* l_Lake_tryLogIO___redArg___closed__1 = (const lean_object*)&l_Lake_tryLogIO___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_tryLogIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_tryLogIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_tryLogIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_tryLogIO___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_markClaimDone(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_markClaimDone___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_markClaimQueued___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "x-goog-generation"};
static const lean_object* l_Lake_markClaimQueued___closed__0 = (const lean_object*)&l_Lake_markClaimQueued___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_markClaimQueued(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_markClaimQueued___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_httpDateSecs_x3f(lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "date"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "last-modified"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___boxed(lean_object*);
static const lean_array_object l_Lake_instInhabitedHeldState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedHeldState_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedHeldState_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedHeldState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0_value),((lean_object*)&l_Lake_instInhabitedHeldState_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedHeldState_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedHeldState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedHeldState_default = (const lean_object*)&l_Lake_instInhabitedHeldState_default___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Claim_0__Lake_instInhabitedHeldState = (const lean_object*)&l_Lake_instInhabitedHeldState_default___closed__1_value;
static lean_once_cell_t l_Lake_instInhabitedRegistry_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedRegistry_default___closed__0;
static lean_once_cell_t l_Lake_instInhabitedRegistry_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedRegistry_default___closed__1;
static lean_once_cell_t l_Lake_instInhabitedRegistry_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedRegistry_default___closed__2;
LEAN_EXPORT lean_object* l_Lake_instInhabitedRegistry_default;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_instInhabitedRegistry;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registry;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimIds;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "could not read the claim "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " (HTTP "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "could not rewrite the claim "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "could not tell whether this build still holds the claim "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": no body could be made"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Claim_0__Lake_refreshClaims___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_refreshClaims___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims();
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Claim_0__Lake_refreshClaims___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "could not mark the claim "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed:\n"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " failed (HTTP "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Claim_0__Lake_initFn___closed__0_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_initFn___closed__0_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_initFn___closed__0_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimWaits;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_runningCompiles;
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withClaim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withClaim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimParty;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f(uint64_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_deferrals;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimSightings;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_compile_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_compile_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_wait_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimStep_wait_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "could not write the claim "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "the remote cache reported no generation for the claim "};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_holderGone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "/proc/self"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_holderGone___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_holderGone___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_holderGone___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "/proc/"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_holderGone___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_holderGone___closed__1_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_holderGone(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_holderGone___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_claimInput_spec__0(lean_object*);
static const lean_string_object l_Lake_claimInput___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l_Lake_claimInput___lam__0___closed__0 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__0_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "taking the input "};
static const lean_object* l_Lake_claimInput___lam__0___closed__1 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__1_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = ", which the build "};
static const lean_object* l_Lake_claimInput___lam__0___closed__2 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__2_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " left unclaimed for "};
static const lean_object* l_Lake_claimInput___lam__0___closed__3 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__3_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " s"};
static const lean_object* l_Lake_claimInput___lam__0___closed__4 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__4_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "leaving no more inputs to the build "};
static const lean_object* l_Lake_claimInput___lam__0___closed__5 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__5_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " until it is seen building"};
static const lean_object* l_Lake_claimInput___lam__0___closed__6 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__6_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "the claim "};
static const lean_object* l_Lake_claimInput___lam__0___closed__7 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__7_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " is unreadable: "};
static const lean_object* l_Lake_claimInput___lam__0___closed__8 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__8_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "waiting for the claim "};
static const lean_object* l_Lake_claimInput___lam__0___closed__9 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__9_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_claimInput___lam__0___closed__10 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__10_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " s ago, unchanged for "};
static const lean_object* l_Lake_claimInput___lam__0___closed__11 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__11_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " s here"};
static const lean_object* l_Lake_claimInput___lam__0___closed__12 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__12_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ", holder gone"};
static const lean_object* l_Lake_claimInput___lam__0___closed__13 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__13_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "taking over the claim "};
static const lean_object* l_Lake_claimInput___lam__0___closed__14 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__14_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " (state "};
static const lean_object* l_Lake_claimInput___lam__0___closed__15 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__15_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", last written "};
static const lean_object* l_Lake_claimInput___lam__0___closed__16 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__16_value;
static const lean_string_object l_Lake_claimInput___lam__0___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lake_claimInput___lam__0___closed__17 = (const lean_object*)&l_Lake_claimInput___lam__0___closed__17_value;
LEAN_EXPORT lean_object* l_Lake_claimInput___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_claimInput___lam__0___boxed(lean_object**);
static const lean_ctor_object l_Lake_claimInput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_claimInput___closed__0 = (const lean_object*)&l_Lake_claimInput___closed__0_value;
static const lean_string_object l_Lake_claimInput___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "claim of input `"};
static const lean_object* l_Lake_claimInput___closed__1 = (const lean_object*)&l_Lake_claimInput___closed__1_value;
static const lean_string_object l_Lake_claimInput___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` failed:\n"};
static const lean_object* l_Lake_claimInput___closed__2 = (const lean_object*)&l_Lake_claimInput___closed__2_value;
static const lean_string_object l_Lake_claimInput___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "claim request failed"};
static const lean_object* l_Lake_claimInput___closed__3 = (const lean_object*)&l_Lake_claimInput___closed__3_value;
static const lean_string_object l_Lake_claimInput___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "leaving the input "};
static const lean_object* l_Lake_claimInput___closed__4 = (const lean_object*)&l_Lake_claimInput___closed__4_value;
static const lean_string_object l_Lake_claimInput___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " to the build "};
static const lean_object* l_Lake_claimInput___closed__5 = (const lean_object*)&l_Lake_claimInput___closed__5_value;
static const lean_string_object l_Lake_claimInput___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l_Lake_claimInput___closed__6 = (const lean_object*)&l_Lake_claimInput___closed__6_value;
static const lean_string_object l_Lake_claimInput___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " s of "};
static const lean_object* l_Lake_claimInput___closed__7 = (const lean_object*)&l_Lake_claimInput___closed__7_value;
static const lean_string_object l_Lake_claimInput___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " s)"};
static const lean_object* l_Lake_claimInput___closed__8 = (const lean_object*)&l_Lake_claimInput___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_claimInput(lean_object*, uint64_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_claimInput___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_done_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_wait_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_wait_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_runWithClaimWaits___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___closed__0 = (const lean_object*)&l_Lake_runWithClaimWaits___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_runWithClaimWaits___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___closed__1;
static lean_once_cell_t l_Lake_runWithClaimWaits___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___closed__2;
static lean_once_cell_t l_Lake_runWithClaimWaits___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_runWithClaimWaits___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_runWithClaimWaits___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_runWithClaimWaits___redArg___closed__0 = (const lean_object*)&l_Lake_runWithClaimWaits___redArg___closed__0_value;
static const lean_closure_object l_Lake_runWithClaimWaits___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_runWithClaimWaits___redArg___lam__1___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_runWithClaimWaits___redArg___closed__1 = (const lean_object*)&l_Lake_runWithClaimWaits___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_found_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_found_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_compile_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_compile_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_waitForClaim___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_waitForClaim___redArg___closed__0 = (const lean_object*)&l_Lake_waitForClaim___redArg___closed__0_value;
static const lean_ctor_object l_Lake_waitForClaim___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_waitForClaim___redArg___closed__1 = (const lean_object*)&l_Lake_waitForClaim___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_waitForClaim___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_waitForClaim___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_waitForClaim(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_waitForClaim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedBuildPush_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedBuildPush_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedBuildPush_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedBuildPush_default = (const lean_object*)&l_Lake_instInhabitedBuildPush_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Claim_0__Lake_instInhabitedBuildPush = (const lean_object*)&l_Lake_instInhabitedBuildPush_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_buildPush;
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure();
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Lake_Build_Claim_0__Lake_pushLogMaxBytes;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushShell(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushShell___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "lake cache push"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushScript;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "push.log"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".1"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__0_value;
static const lean_array_object l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__1 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__1_value;
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LAKE_CONFIG"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__2 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_pushEnv(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0;
static lean_once_cell_t l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1;
static lean_once_cell_t l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2;
static lean_once_cell_t l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "push-follow"};
static const lean_object* l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___closed__0 = (const lean_object*)&l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_reapFollowFiles(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "build"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__0 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_startBuildPush___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 2, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__1 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__1_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__2 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__2_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "sh"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__3 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__3_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__4 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__4_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "push"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__5 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__5_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--wait"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__6 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__6_value;
static const lean_string_object l_Lake_startBuildPush___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--follow"};
static const lean_object* l_Lake_startBuildPush___lam__0___closed__7 = (const lean_object*)&l_Lake_startBuildPush___lam__0___closed__7_value;
static lean_once_cell_t l_Lake_startBuildPush___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startBuildPush___lam__0___closed__8;
static lean_once_cell_t l_Lake_startBuildPush___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startBuildPush___lam__0___closed__9;
static lean_once_cell_t l_Lake_startBuildPush___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startBuildPush___lam__0___closed__10;
LEAN_EXPORT lean_object* l_Lake_startBuildPush___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_startBuildPush___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_startBuildPush(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_startBuildPush___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_endBuildPush___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_endBuildPush___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_endBuildPush___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_endBuildPush___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_endBuildPush___closed__0 = (const lean_object*)&l_Lake_endBuildPush___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_endBuildPush();
LEAN_EXPORT lean_object* l_Lake_endBuildPush___boxed(lean_object*);
static const lean_ctor_object l_Lake_runForegroundPush___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_runForegroundPush___closed__0 = (const lean_object*)&l_Lake_runForegroundPush___closed__0_value;
static const lean_array_object l_Lake_runForegroundPush___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l_Lake_startBuildPush___lam__0___closed__4_value),((lean_object*)&l_Lake_startBuildPush___lam__0___closed__5_value),((lean_object*)&l_Lake_startBuildPush___lam__0___closed__6_value)}};
static const lean_object* l_Lake_runForegroundPush___closed__1 = (const lean_object*)&l_Lake_runForegroundPush___closed__1_value;
static const lean_string_object l_Lake_runForegroundPush___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "lake cache push: ran in the foreground of pid "};
static const lean_object* l_Lake_runForegroundPush___closed__2 = (const lean_object*)&l_Lake_runForegroundPush___closed__2_value;
static const lean_string_object l_Lake_runForegroundPush___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ", exit code "};
static const lean_object* l_Lake_runForegroundPush___closed__3 = (const lean_object*)&l_Lake_runForegroundPush___closed__3_value;
static const lean_string_object l_Lake_runForegroundPush___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lake_runForegroundPush___closed__4 = (const lean_object*)&l_Lake_runForegroundPush___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_runForegroundPush(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runForegroundPush___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_canDetachPush(lean_object*);
LEAN_EXPORT lean_object* l_Lake_canDetachPush___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_queueCompiledOutputs___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "could not start `lake cache push`: "};
static const lean_object* l_Lake_queueCompiledOutputs___redArg___lam__2___closed__0 = (const lean_object*)&l_Lake_queueCompiledOutputs___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_queueCompiledOutputs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "the start of `lake cache push`"};
static const lean_object* l_Lake_queueCompiledOutputs___redArg___closed__0 = (const lean_object*)&l_Lake_queueCompiledOutputs___redArg___closed__0_value;
static const lean_closure_object l_Lake_queueCompiledOutputs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_queueCompiledOutputs___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_queueCompiledOutputs___redArg___closed__1 = (const lean_object*)&l_Lake_queueCompiledOutputs___redArg___closed__1_value;
static const lean_closure_object l_Lake_queueCompiledOutputs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_queueCompiledOutputs___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_queueCompiledOutputs___redArg___closed__2 = (const lean_object*)&l_Lake_queueCompiledOutputs___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_claimHolder(){
_start:
{
lean_object* v_host_5_; lean_object* v___x_12_; 
v___x_12_ = lean_uv_os_gethostname();
if (lean_obj_tag(v___x_12_) == 0)
{
lean_object* v_a_13_; 
v_a_13_ = lean_ctor_get(v___x_12_, 0);
lean_inc(v_a_13_);
lean_dec_ref_known(v___x_12_, 1);
v_host_5_ = v_a_13_;
goto v___jp_4_;
}
else
{
lean_object* v___x_14_; 
lean_dec_ref_known(v___x_12_, 1);
v___x_14_ = ((lean_object*)(l_Lake_claimHolder___closed__1));
v_host_5_ = v___x_14_;
goto v___jp_4_;
}
v___jp_4_:
{
uint32_t v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_6_ = lean_io_process_get_pid();
v___x_7_ = ((lean_object*)(l_Lake_claimHolder___closed__0));
v___x_8_ = lean_string_append(v_host_5_, v___x_7_);
v___x_9_ = lean_uint32_to_nat(v___x_6_);
v___x_10_ = l_Nat_reprFast(v___x_9_);
v___x_11_ = lean_string_append(v___x_8_, v___x_10_);
lean_dec_ref(v___x_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_claimHolder___boxed(lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l_Lake_claimHolder();
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimBody(lean_object* v_holder_18_, uint8_t v_state_19_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_21_) == 0)
{
lean_object* v_a_22_; lean_object* v___x_23_; lean_object* v___x_24_; size_t v___x_25_; lean_object* v___x_26_; 
v_a_22_ = lean_ctor_get(v___x_21_, 0);
lean_inc(v_a_22_);
lean_dec_ref_known(v___x_21_, 1);
v___x_23_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_23_, 0, v_holder_18_);
lean_ctor_set(v___x_23_, 1, v_a_22_);
lean_ctor_set_uint8(v___x_23_, sizeof(void*)*2, v_state_19_);
v___x_24_ = l_Lake_RemoteClaim_toJson(v___x_23_);
v___x_25_ = ((size_t)8ULL);
v___x_26_ = lean_io_get_random_bytes(v___x_25_);
if (lean_obj_tag(v___x_26_) == 0)
{
lean_object* v_a_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_42_; 
v_a_27_ = lean_ctor_get(v___x_26_, 0);
v_isSharedCheck_42_ = !lean_is_exclusive(v___x_26_);
if (v_isSharedCheck_42_ == 0)
{
v___x_29_ = v___x_26_;
v_isShared_30_ = v_isSharedCheck_42_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_a_27_);
lean_dec(v___x_26_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_42_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
uint64_t v___x_31_; uint64_t v___x_32_; uint64_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_40_; 
v___x_31_ = l_Lake_Hash_nil;
v___x_32_ = lean_byte_array_hash(v_a_27_);
lean_dec(v_a_27_);
v___x_33_ = lean_uint64_mix_hash(v___x_31_, v___x_32_);
v___x_34_ = l_Lake_lowerHexUInt64(v___x_33_);
v___x_35_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_claimBody___closed__0));
v___x_36_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_36_, 0, v___x_34_);
v___x_37_ = l_Lean_Json_setObjVal_x21(v___x_24_, v___x_35_, v___x_36_);
v___x_38_ = l_Lean_Json_compress(v___x_37_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 0, v___x_38_);
v___x_40_ = v___x_29_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
else
{
lean_object* v_a_43_; lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_50_; 
lean_dec(v___x_24_);
v_a_43_ = lean_ctor_get(v___x_26_, 0);
v_isSharedCheck_50_ = !lean_is_exclusive(v___x_26_);
if (v_isSharedCheck_50_ == 0)
{
v___x_45_ = v___x_26_;
v_isShared_46_ = v_isSharedCheck_50_;
goto v_resetjp_44_;
}
else
{
lean_inc(v_a_43_);
lean_dec(v___x_26_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_50_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v___x_48_; 
if (v_isShared_46_ == 0)
{
v___x_48_ = v___x_45_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v_a_43_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
}
}
else
{
lean_object* v_a_51_; lean_object* v___x_53_; uint8_t v_isShared_54_; uint8_t v_isSharedCheck_58_; 
lean_dec_ref(v_holder_18_);
v_a_51_ = lean_ctor_get(v___x_21_, 0);
v_isSharedCheck_58_ = !lean_is_exclusive(v___x_21_);
if (v_isSharedCheck_58_ == 0)
{
v___x_53_ = v___x_21_;
v_isShared_54_ = v_isSharedCheck_58_;
goto v_resetjp_52_;
}
else
{
lean_inc(v_a_51_);
lean_dec(v___x_21_);
v___x_53_ = lean_box(0);
v_isShared_54_ = v_isSharedCheck_58_;
goto v_resetjp_52_;
}
v_resetjp_52_:
{
lean_object* v___x_56_; 
if (v_isShared_54_ == 0)
{
v___x_56_ = v___x_53_;
goto v_reusejp_55_;
}
else
{
lean_object* v_reuseFailAlloc_57_; 
v_reuseFailAlloc_57_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_57_, 0, v_a_51_);
v___x_56_ = v_reuseFailAlloc_57_;
goto v_reusejp_55_;
}
v_reusejp_55_:
{
return v___x_56_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_claimBody___boxed(lean_object* v_holder_59_, lean_object* v_state_60_, lean_object* v_a_61_){
_start:
{
uint8_t v_state_boxed_62_; lean_object* v_res_63_; 
v_state_boxed_62_ = lean_unbox(v_state_60_);
v_res_63_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_59_, v_state_boxed_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0(lean_object* v_as_65_, size_t v_i_66_, size_t v_stop_67_, lean_object* v_b_68_){
_start:
{
lean_object* v___y_70_; uint8_t v___x_74_; 
v___x_74_ = lean_usize_dec_eq(v_i_66_, v_stop_67_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_75_ = lean_array_uget_borrowed(v_as_65_, v_i_66_);
v___x_76_ = lean_string_utf8_byte_size(v_b_68_);
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_nat_dec_eq(v___x_76_, v___x_77_);
if (v___x_78_ == 0)
{
lean_object* v_message_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_message_79_ = lean_ctor_get(v___x_75_, 0);
v___x_80_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___closed__0));
v___x_81_ = lean_string_append(v_b_68_, v___x_80_);
v___x_82_ = lean_string_append(v___x_81_, v_message_79_);
v___y_70_ = v___x_82_;
goto v___jp_69_;
}
else
{
lean_object* v_message_83_; 
lean_dec_ref(v_b_68_);
v_message_83_ = lean_ctor_get(v___x_75_, 0);
lean_inc_ref(v_message_83_);
v___y_70_ = v_message_83_;
goto v___jp_69_;
}
}
else
{
return v_b_68_;
}
v___jp_69_:
{
size_t v___x_71_; size_t v___x_72_; 
v___x_71_ = ((size_t)1ULL);
v___x_72_ = lean_usize_add(v_i_66_, v___x_71_);
v_i_66_ = v___x_72_;
v_b_68_ = v___y_70_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0___boxed(lean_object* v_as_84_, lean_object* v_i_85_, lean_object* v_stop_86_, lean_object* v_b_87_){
_start:
{
size_t v_i_boxed_88_; size_t v_stop_boxed_89_; lean_object* v_res_90_; 
v_i_boxed_88_ = lean_unbox_usize(v_i_85_);
lean_dec(v_i_85_);
v_stop_boxed_89_ = lean_unbox_usize(v_stop_86_);
lean_dec(v_stop_86_);
v_res_90_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0(v_as_84_, v_i_boxed_88_, v_stop_boxed_89_, v_b_87_);
lean_dec_ref(v_as_84_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_logMessages(lean_object* v_log_92_, lean_object* v_default_93_){
_start:
{
lean_object* v___y_95_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_99_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0));
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_array_get_size(v_log_92_);
v___x_102_ = lean_nat_dec_lt(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
v___y_95_ = v___x_99_;
goto v___jp_94_;
}
else
{
size_t v___x_103_; size_t v___x_104_; lean_object* v___x_105_; 
v___x_103_ = ((size_t)0ULL);
v___x_104_ = lean_usize_of_nat(v___x_101_);
v___x_105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_logMessages_spec__0(v_log_92_, v___x_103_, v___x_104_, v___x_99_);
v___y_95_ = v___x_105_;
goto v___jp_94_;
}
v___jp_94_:
{
lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_96_ = lean_string_utf8_byte_size(v___y_95_);
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_nat_dec_eq(v___x_96_, v___x_97_);
if (v___x_98_ == 0)
{
return v___y_95_;
}
else
{
lean_dec_ref(v___y_95_);
lean_inc_ref(v_default_93_);
return v_default_93_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_logMessages___boxed(lean_object* v_log_106_, lean_object* v_default_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l___private_Lake_Build_Claim_0__Lake_logMessages(v_log_106_, v_default_107_);
lean_dec_ref(v_default_107_);
lean_dec_ref(v_log_106_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_tryLogIO___redArg(lean_object* v_act_112_){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_114_ = ((lean_object*)(l_Lake_tryLogIO___redArg___closed__0));
v___x_115_ = lean_apply_2(v_act_112_, v___x_114_, lean_box(0));
if (lean_obj_tag(v___x_115_) == 0)
{
lean_object* v_a_116_; lean_object* v___x_117_; 
v_a_116_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_a_116_);
lean_dec_ref_known(v___x_115_, 2);
v___x_117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_117_, 0, v_a_116_);
return v___x_117_;
}
else
{
lean_object* v_a_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v_a_118_ = lean_ctor_get(v___x_115_, 1);
lean_inc(v_a_118_);
lean_dec_ref_known(v___x_115_, 2);
v___x_119_ = ((lean_object*)(l_Lake_tryLogIO___redArg___closed__1));
v___x_120_ = l___private_Lake_Build_Claim_0__Lake_logMessages(v_a_118_, v___x_119_);
lean_dec(v_a_118_);
v___x_121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
return v___x_121_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_tryLogIO___redArg___boxed(lean_object* v_act_122_, lean_object* v_a_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Lake_tryLogIO___redArg(v_act_122_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lake_tryLogIO(lean_object* v_00_u03b1_125_, lean_object* v_act_126_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Lake_tryLogIO___redArg(v_act_126_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lake_tryLogIO___boxed(lean_object* v_00_u03b1_129_, lean_object* v_act_130_, lean_object* v_a_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lake_tryLogIO(v_00_u03b1_129_, v_act_130_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_markClaimDone(lean_object* v_service_133_, lean_object* v_url_134_, lean_object* v_generation_135_, lean_object* v_holder_136_, lean_object* v_a_137_){
_start:
{
uint8_t v___x_139_; lean_object* v___x_140_; 
v___x_139_ = 3;
v___x_140_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_136_, v___x_139_);
if (lean_obj_tag(v___x_140_) == 0)
{
lean_object* v_a_141_; lean_object* v___x_142_; 
v_a_141_ = lean_ctor_get(v___x_140_, 0);
lean_inc(v_a_141_);
lean_dec_ref_known(v___x_140_, 1);
v___x_142_ = l_Lake_CacheService_putRemoteObjectIf(v_service_133_, v_url_134_, v_a_141_, v_generation_135_, v_a_137_);
if (lean_obj_tag(v___x_142_) == 0)
{
lean_object* v_a_143_; lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_152_; 
v_a_143_ = lean_ctor_get(v___x_142_, 0);
v_a_144_ = lean_ctor_get(v___x_142_, 1);
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_142_);
if (v_isSharedCheck_152_ == 0)
{
v___x_146_ = v___x_142_;
v_isShared_147_ = v_isSharedCheck_152_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_inc(v_a_143_);
lean_dec(v___x_142_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_152_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_code_148_; lean_object* v___x_150_; 
v_code_148_ = lean_ctor_get(v_a_143_, 0);
lean_inc(v_code_148_);
lean_dec(v_a_143_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v_code_148_);
v___x_150_ = v___x_146_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_code_148_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_a_144_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
else
{
lean_object* v_a_153_; lean_object* v_a_154_; lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_161_; 
v_a_153_ = lean_ctor_get(v___x_142_, 0);
v_a_154_ = lean_ctor_get(v___x_142_, 1);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_142_);
if (v_isSharedCheck_161_ == 0)
{
v___x_156_ = v___x_142_;
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
else
{
lean_inc(v_a_154_);
lean_inc(v_a_153_);
lean_dec(v___x_142_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_159_; 
if (v_isShared_157_ == 0)
{
v___x_159_ = v___x_156_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_a_153_);
lean_ctor_set(v_reuseFailAlloc_160_, 1, v_a_154_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
else
{
lean_object* v_a_162_; lean_object* v___x_163_; uint8_t v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
lean_dec_ref(v_url_134_);
lean_dec_ref(v_service_133_);
v_a_162_ = lean_ctor_get(v___x_140_, 0);
lean_inc(v_a_162_);
lean_dec_ref_known(v___x_140_, 1);
v___x_163_ = lean_io_error_to_string(v_a_162_);
v___x_164_ = 3;
v___x_165_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_165_, 0, v___x_163_);
lean_ctor_set_uint8(v___x_165_, sizeof(void*)*1, v___x_164_);
v___x_166_ = lean_array_get_size(v_a_137_);
v___x_167_ = lean_array_push(v_a_137_, v___x_165_);
v___x_168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_168_, 0, v___x_166_);
lean_ctor_set(v___x_168_, 1, v___x_167_);
return v___x_168_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_markClaimDone___boxed(lean_object* v_service_169_, lean_object* v_url_170_, lean_object* v_generation_171_, lean_object* v_holder_172_, lean_object* v_a_173_, lean_object* v_a_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Lake_markClaimDone(v_service_169_, v_url_170_, v_generation_171_, v_holder_172_, v_a_173_);
lean_dec_ref(v_generation_171_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lake_markClaimQueued(lean_object* v_service_177_, lean_object* v_url_178_, lean_object* v_generation_179_, lean_object* v_holder_180_, lean_object* v_a_181_){
_start:
{
uint8_t v___x_183_; lean_object* v___x_184_; 
v___x_183_ = 1;
v___x_184_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_180_, v___x_183_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_221_; 
v_a_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_221_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_221_ == 0)
{
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_221_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_221_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; 
v___x_189_ = l_Lake_CacheService_putRemoteObjectIf(v_service_177_, v_url_178_, v_a_185_, v_generation_179_, v_a_181_);
if (lean_obj_tag(v___x_189_) == 0)
{
lean_object* v_a_190_; lean_object* v_a_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_211_; 
v_a_190_ = lean_ctor_get(v___x_189_, 0);
v_a_191_ = lean_ctor_get(v___x_189_, 1);
v_isSharedCheck_211_ = !lean_is_exclusive(v___x_189_);
if (v_isSharedCheck_211_ == 0)
{
v___x_193_ = v___x_189_;
v_isShared_194_ = v_isSharedCheck_211_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_a_191_);
lean_inc(v_a_190_);
lean_dec(v___x_189_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_211_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___y_196_; lean_object* v_code_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v_code_203_ = lean_ctor_get(v_a_190_, 0);
v___x_204_ = lean_unsigned_to_nat(200u);
v___x_205_ = lean_nat_dec_eq(v_code_203_, v___x_204_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; lean_object* v___x_207_; 
lean_del_object(v___x_193_);
lean_dec(v_a_190_);
lean_del_object(v___x_187_);
lean_dec_ref(v_generation_179_);
v___x_206_ = lean_box(0);
v___x_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
lean_ctor_set(v___x_207_, 1, v_a_191_);
return v___x_207_;
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = ((lean_object*)(l_Lake_markClaimQueued___closed__0));
v___x_209_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_190_, v___x_208_);
lean_dec(v_a_190_);
if (lean_obj_tag(v___x_209_) == 0)
{
v___y_196_ = v_generation_179_;
goto v___jp_195_;
}
else
{
lean_object* v_val_210_; 
lean_dec_ref(v_generation_179_);
v_val_210_ = lean_ctor_get(v___x_209_, 0);
lean_inc(v_val_210_);
lean_dec_ref_known(v___x_209_, 1);
v___y_196_ = v_val_210_;
goto v___jp_195_;
}
}
v___jp_195_:
{
lean_object* v___x_198_; 
if (v_isShared_188_ == 0)
{
lean_ctor_set_tag(v___x_187_, 1);
lean_ctor_set(v___x_187_, 0, v___y_196_);
v___x_198_ = v___x_187_;
goto v_reusejp_197_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___y_196_);
v___x_198_ = v_reuseFailAlloc_202_;
goto v_reusejp_197_;
}
v_reusejp_197_:
{
lean_object* v___x_200_; 
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 0, v___x_198_);
v___x_200_ = v___x_193_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v_a_191_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
return v___x_200_;
}
}
}
}
}
else
{
lean_object* v_a_212_; lean_object* v_a_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_220_; 
lean_del_object(v___x_187_);
lean_dec_ref(v_generation_179_);
v_a_212_ = lean_ctor_get(v___x_189_, 0);
v_a_213_ = lean_ctor_get(v___x_189_, 1);
v_isSharedCheck_220_ = !lean_is_exclusive(v___x_189_);
if (v_isSharedCheck_220_ == 0)
{
v___x_215_ = v___x_189_;
v_isShared_216_ = v_isSharedCheck_220_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_a_213_);
lean_inc(v_a_212_);
lean_dec(v___x_189_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_220_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_218_; 
if (v_isShared_216_ == 0)
{
v___x_218_ = v___x_215_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_a_212_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v_a_213_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
}
else
{
lean_object* v_a_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec_ref(v_generation_179_);
lean_dec_ref(v_url_178_);
lean_dec_ref(v_service_177_);
v_a_222_ = lean_ctor_get(v___x_184_, 0);
lean_inc(v_a_222_);
lean_dec_ref_known(v___x_184_, 1);
v___x_223_ = lean_io_error_to_string(v_a_222_);
v___x_224_ = 3;
v___x_225_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_224_);
v___x_226_ = lean_array_get_size(v_a_181_);
v___x_227_ = lean_array_push(v_a_181_, v___x_225_);
v___x_228_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_226_);
lean_ctor_set(v___x_228_, 1, v___x_227_);
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_markClaimQueued___boxed(lean_object* v_service_229_, lean_object* v_url_230_, lean_object* v_generation_231_, lean_object* v_holder_232_, lean_object* v_a_233_, lean_object* v_a_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lake_markClaimQueued(v_service_229_, v_url_230_, v_generation_231_, v_holder_232_, v_a_233_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg(lean_object* v_msg_236_, lean_object* v_a_237_, lean_object* v_a_238_){
_start:
{
lean_object* v_log_240_; uint8_t v_action_241_; uint8_t v_wantsRebuild_242_; uint8_t v_canceled_243_; lean_object* v_trace_244_; lean_object* v_buildTime_245_; lean_object* v_slotPrio_246_; lean_object* v_slotWait_247_; uint8_t v_built_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_264_; 
v_log_240_ = lean_ctor_get(v_a_238_, 0);
v_action_241_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*5);
v_wantsRebuild_242_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*5 + 1);
v_canceled_243_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*5 + 2);
v_trace_244_ = lean_ctor_get(v_a_238_, 1);
v_buildTime_245_ = lean_ctor_get(v_a_238_, 2);
v_slotPrio_246_ = lean_ctor_get(v_a_238_, 3);
v_slotWait_247_ = lean_ctor_get(v_a_238_, 4);
v_built_248_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*5 + 3);
v_isSharedCheck_264_ = !lean_is_exclusive(v_a_238_);
if (v_isSharedCheck_264_ == 0)
{
v___x_250_ = v_a_238_;
v_isShared_251_ = v_isSharedCheck_264_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_slotWait_247_);
lean_inc(v_slotPrio_246_);
lean_inc(v_buildTime_245_);
lean_inc(v_trace_244_);
lean_inc(v_log_240_);
lean_dec(v_a_238_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_264_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
lean_object* v_remoteReadStatus_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_261_; 
v_remoteReadStatus_252_ = lean_ctor_get(v_a_237_, 6);
v___x_253_ = lean_st_ref_take(v_remoteReadStatus_252_);
lean_inc_ref(v_msg_236_);
v___x_254_ = l_Lake_RemoteReadStatus_add(v_msg_236_, v___x_253_);
v___x_255_ = lean_st_ref_put(v_remoteReadStatus_252_, v___x_254_);
v___x_256_ = 0;
v___x_257_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_257_, 0, v_msg_236_);
lean_ctor_set_uint8(v___x_257_, sizeof(void*)*1, v___x_256_);
v___x_258_ = lean_box(0);
v___x_259_ = lean_array_push(v_log_240_, v___x_257_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 0, v___x_259_);
v___x_261_ = v___x_250_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v___x_259_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v_trace_244_);
lean_ctor_set(v_reuseFailAlloc_263_, 2, v_buildTime_245_);
lean_ctor_set(v_reuseFailAlloc_263_, 3, v_slotPrio_246_);
lean_ctor_set(v_reuseFailAlloc_263_, 4, v_slotWait_247_);
lean_ctor_set_uint8(v_reuseFailAlloc_263_, sizeof(void*)*5, v_action_241_);
lean_ctor_set_uint8(v_reuseFailAlloc_263_, sizeof(void*)*5 + 1, v_wantsRebuild_242_);
lean_ctor_set_uint8(v_reuseFailAlloc_263_, sizeof(void*)*5 + 2, v_canceled_243_);
lean_ctor_set_uint8(v_reuseFailAlloc_263_, sizeof(void*)*5 + 3, v_built_248_);
v___x_261_ = v_reuseFailAlloc_263_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
lean_object* v___x_262_; 
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_258_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
return v___x_262_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg___boxed(lean_object* v_msg_265_, lean_object* v_a_266_, lean_object* v_a_267_, lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg(v_msg_265_, v_a_266_, v_a_267_);
lean_dec_ref(v_a_266_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure(lean_object* v_msg_270_, lean_object* v_a_271_, lean_object* v_a_272_, lean_object* v_a_273_, lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_a_276_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg(v_msg_270_, v_a_275_, v_a_276_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___boxed(lean_object* v_msg_279_, lean_object* v_a_280_, lean_object* v_a_281_, lean_object* v_a_282_, lean_object* v_a_283_, lean_object* v_a_284_, lean_object* v_a_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l___private_Lake_Build_Claim_0__Lake_recordClaimFailure(v_msg_279_, v_a_280_, v_a_281_, v_a_282_, v_a_283_, v_a_284_, v_a_285_);
lean_dec_ref(v_a_284_);
lean_dec(v_a_283_);
lean_dec(v_a_282_);
lean_dec(v_a_281_);
lean_dec_ref(v_a_280_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_httpDateSecs_x3f(lean_object* v_date_288_){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v_str_293_; lean_object* v_startInclusive_294_; lean_object* v_endExclusive_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_289_ = lean_unsigned_to_nat(0u);
v___x_290_ = lean_string_utf8_byte_size(v_date_288_);
v___x_291_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_291_, 0, v_date_288_);
lean_ctor_set(v___x_291_, 1, v___x_289_);
lean_ctor_set(v___x_291_, 2, v___x_290_);
v___x_292_ = l_String_Slice_trimAscii(v___x_291_);
v_str_293_ = lean_ctor_get(v___x_292_, 0);
lean_inc_ref(v_str_293_);
v_startInclusive_294_ = lean_ctor_get(v___x_292_, 1);
lean_inc(v_startInclusive_294_);
v_endExclusive_295_ = lean_ctor_get(v___x_292_, 2);
lean_inc(v_endExclusive_295_);
lean_dec_ref(v___x_292_);
v___x_296_ = lean_string_utf8_extract_fast(v_str_293_, v_startInclusive_294_, v_endExclusive_295_);
lean_dec(v_endExclusive_295_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
v___x_297_ = l_Std_Time_DateTime_fromHTTPDateString(v___x_296_);
if (lean_obj_tag(v___x_297_) == 0)
{
lean_object* v___x_298_; 
lean_dec_ref_known(v___x_297_, 1);
v___x_298_ = lean_box(0);
return v___x_298_;
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_308_; 
v_a_299_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_308_ == 0)
{
v___x_301_ = v___x_297_;
v_isShared_302_ = v_isSharedCheck_308_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v___x_297_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_308_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v_timestamp_303_; lean_object* v_second_304_; lean_object* v___x_306_; 
v_timestamp_303_ = lean_ctor_get(v_a_299_, 1);
lean_inc_ref(v_timestamp_303_);
lean_dec(v_a_299_);
v_second_304_ = lean_ctor_get(v_timestamp_303_, 0);
lean_inc(v_second_304_);
lean_dec_ref(v_timestamp_303_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 0, v_second_304_);
v___x_306_ = v___x_301_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_second_304_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f(lean_object* v_r_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__0));
v___x_313_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_r_311_, v___x_312_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v___x_314_; 
v___x_314_ = lean_box(0);
return v___x_314_;
}
else
{
lean_object* v_val_315_; lean_object* v___x_316_; 
v_val_315_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_val_315_);
lean_dec_ref_known(v___x_313_, 1);
v___x_316_ = l___private_Lake_Build_Claim_0__Lake_httpDateSecs_x3f(v_val_315_);
if (lean_obj_tag(v___x_316_) == 0)
{
return v___x_316_;
}
else
{
lean_object* v_val_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v_val_317_ = lean_ctor_get(v___x_316_, 0);
lean_inc(v_val_317_);
lean_dec_ref_known(v___x_316_, 1);
v___x_318_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___closed__1));
v___x_319_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_r_311_, v___x_318_);
if (lean_obj_tag(v___x_319_) == 0)
{
lean_object* v___x_320_; 
lean_dec(v_val_317_);
v___x_320_ = lean_box(0);
return v___x_320_;
}
else
{
lean_object* v_val_321_; lean_object* v___x_322_; 
v_val_321_ = lean_ctor_get(v___x_319_, 0);
lean_inc(v_val_321_);
lean_dec_ref_known(v___x_319_, 1);
v___x_322_ = l___private_Lake_Build_Claim_0__Lake_httpDateSecs_x3f(v_val_321_);
if (lean_obj_tag(v___x_322_) == 0)
{
lean_dec(v_val_317_);
return v___x_322_;
}
else
{
lean_object* v_val_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_331_; 
v_val_323_ = lean_ctor_get(v___x_322_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v___x_322_);
if (v_isSharedCheck_331_ == 0)
{
v___x_325_ = v___x_322_;
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_val_323_);
lean_dec(v___x_322_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_327_; lean_object* v___x_329_; 
v___x_327_ = lean_int_sub(v_val_317_, v_val_323_);
lean_dec(v_val_323_);
lean_dec(v_val_317_);
if (v_isShared_326_ == 0)
{
lean_ctor_set(v___x_325_, 0, v___x_327_);
v___x_329_ = v___x_325_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_327_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f___boxed(lean_object* v_r_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f(v_r_332_);
lean_dec_ref(v_r_332_);
return v_res_333_;
}
}
static lean_object* _init_l_Lake_instInhabitedRegistry_default___closed__0(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_342_ = lean_box(0);
v___x_343_ = lean_unsigned_to_nat(16u);
v___x_344_ = lean_mk_array(v___x_343_, v___x_342_);
return v___x_344_;
}
}
static lean_object* _init_l_Lake_instInhabitedRegistry_default___closed__1(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_345_ = lean_obj_once(&l_Lake_instInhabitedRegistry_default___closed__0, &l_Lake_instInhabitedRegistry_default___closed__0_once, _init_l_Lake_instInhabitedRegistry_default___closed__0);
v___x_346_ = lean_unsigned_to_nat(0u);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v___x_345_);
return v___x_347_;
}
}
static lean_object* _init_l_Lake_instInhabitedRegistry_default___closed__2(void){
_start:
{
lean_object* v___x_348_; uint8_t v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_348_ = lean_unsigned_to_nat(60000u);
v___x_349_ = 0;
v___x_350_ = lean_box(0);
v___x_351_ = lean_obj_once(&l_Lake_instInhabitedRegistry_default___closed__1, &l_Lake_instInhabitedRegistry_default___closed__1_once, _init_l_Lake_instInhabitedRegistry_default___closed__1);
v___x_352_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_352_, 0, v___x_351_);
lean_ctor_set(v___x_352_, 1, v___x_350_);
lean_ctor_set(v___x_352_, 2, v___x_348_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*3, v___x_349_);
return v___x_352_;
}
}
static lean_object* _init_l_Lake_instInhabitedRegistry_default(void){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = lean_obj_once(&l_Lake_instInhabitedRegistry_default___closed__2, &l_Lake_instInhabitedRegistry_default___closed__2_once, _init_l_Lake_instInhabitedRegistry_default___closed__2);
return v___x_353_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_instInhabitedRegistry(void){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = l_Lake_instInhabitedRegistry_default;
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_356_ = lean_obj_once(&l_Lake_instInhabitedRegistry_default___closed__2, &l_Lake_instInhabitedRegistry_default___closed__2_once, _init_l_Lake_instInhabitedRegistry_default___closed__2);
v___x_357_ = l_Std_Mutex_new___redArg(v___x_356_);
v___x_358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2____boxed(lean_object* v_a_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2_();
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_362_ = lean_unsigned_to_nat(0u);
v___x_363_ = lean_st_mk_ref(v___x_362_);
v___x_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2____boxed(lean_object* v_a_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2_();
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0(lean_object* v_refresh_367_, lean_object* v_r_x3f_368_){
_start:
{
if (lean_obj_tag(v_r_x3f_368_) == 0)
{
lean_object* v___x_370_; 
lean_dec_ref(v_refresh_367_);
v___x_370_ = lean_box(0);
return v___x_370_;
}
else
{
lean_object* v___x_371_; 
v___x_371_ = lean_apply_1(v_refresh_367_, lean_box(0));
return v___x_371_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0___boxed(lean_object* v_refresh_372_, lean_object* v_r_x3f_373_, lean_object* v___y_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0(v_refresh_372_, v_r_x3f_373_);
lean_dec(v_r_x3f_373_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh(lean_object* v_periodMs_376_, lean_object* v_refresh_377_){
_start:
{
lean_object* v___f_381_; uint64_t v___x_382_; uint8_t v___x_383_; lean_object* v___x_384_; 
v___f_381_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_armRefresh___lam__0___boxed), 3, 1);
lean_closure_set(v___f_381_, 0, v_refresh_377_);
v___x_382_ = lean_uint64_of_nat(v_periodMs_376_);
v___x_383_ = 0;
v___x_384_ = lean_uv_timer_mk(v___x_382_, v___x_383_);
if (lean_obj_tag(v___x_384_) == 0)
{
lean_object* v_a_385_; lean_object* v___x_386_; 
v_a_385_ = lean_ctor_get(v___x_384_, 0);
lean_inc(v_a_385_);
lean_dec_ref_known(v___x_384_, 1);
v___x_386_ = lean_uv_timer_next(v_a_385_);
if (lean_obj_tag(v___x_386_) == 0)
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_397_; 
v_a_387_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_397_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_397_ == 0)
{
v___x_389_ = v___x_386_;
v_isShared_390_ = v_isSharedCheck_397_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_386_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_397_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_395_; 
v___x_391_ = lean_io_promise_result_opt(v_a_387_);
lean_dec(v_a_387_);
v___x_392_ = lean_unsigned_to_nat(9u);
v___x_393_ = l_BaseIO_chainTask___redArg(v___x_391_, v___f_381_, v___x_392_, v___x_383_);
if (v_isShared_390_ == 0)
{
lean_ctor_set_tag(v___x_389_, 1);
lean_ctor_set(v___x_389_, 0, v_a_385_);
v___x_395_ = v___x_389_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_396_; 
v_reuseFailAlloc_396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_396_, 0, v_a_385_);
v___x_395_ = v_reuseFailAlloc_396_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
return v___x_395_;
}
}
}
else
{
lean_dec_ref_known(v___x_386_, 1);
lean_dec(v_a_385_);
lean_dec_ref(v___f_381_);
goto v___jp_379_;
}
}
else
{
lean_dec_ref_known(v___x_384_, 1);
lean_dec_ref(v___f_381_);
goto v___jp_379_;
}
v___jp_379_:
{
lean_object* v___x_380_; 
v___x_380_ = lean_box(0);
return v___x_380_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_armRefresh___boxed(lean_object* v_periodMs_398_, lean_object* v_refresh_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l___private_Lake_Build_Claim_0__Lake_armRefresh(v_periodMs_398_, v_refresh_399_);
lean_dec(v_periodMs_398_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(lean_object* v_mutex_402_, lean_object* v_k_403_){
_start:
{
lean_object* v_ref_405_; lean_object* v_mutex_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v_ref_405_ = lean_ctor_get(v_mutex_402_, 0);
lean_inc(v_ref_405_);
v_mutex_406_ = lean_ctor_get(v_mutex_402_, 1);
lean_inc(v_mutex_406_);
lean_dec_ref(v_mutex_402_);
v___x_407_ = lean_io_basemutex_lock(v_mutex_406_);
v___x_408_ = lean_apply_2(v_k_403_, v_ref_405_, lean_box(0));
v___x_409_ = lean_io_basemutex_unlock(v_mutex_406_);
lean_dec(v_mutex_406_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg___boxed(lean_object* v_mutex_410_, lean_object* v_k_411_, lean_object* v___y_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v_mutex_410_, v_k_411_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2(lean_object* v_00_u03b1_414_, lean_object* v_00_u03b2_415_, lean_object* v_mutex_416_, lean_object* v_k_417_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v_mutex_416_, v_k_417_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___boxed(lean_object* v_00_u03b1_420_, lean_object* v_00_u03b2_421_, lean_object* v_mutex_422_, lean_object* v_k_423_, lean_object* v___y_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2(v_00_u03b1_420_, v_00_u03b2_421_, v_mutex_422_, v_k_423_);
return v_res_425_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(lean_object* v_a_426_, lean_object* v_x_427_){
_start:
{
if (lean_obj_tag(v_x_427_) == 0)
{
uint8_t v___x_428_; 
v___x_428_ = 0;
return v___x_428_;
}
else
{
lean_object* v_key_429_; lean_object* v_tail_430_; uint8_t v___x_431_; 
v_key_429_ = lean_ctor_get(v_x_427_, 0);
v_tail_430_ = lean_ctor_get(v_x_427_, 2);
v___x_431_ = lean_string_dec_eq(v_key_429_, v_a_426_);
if (v___x_431_ == 0)
{
v_x_427_ = v_tail_430_;
goto _start;
}
else
{
return v___x_431_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg___boxed(lean_object* v_a_433_, lean_object* v_x_434_){
_start:
{
uint8_t v_res_435_; lean_object* v_r_436_; 
v_res_435_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(v_a_433_, v_x_434_);
lean_dec(v_x_434_);
lean_dec_ref(v_a_433_);
v_r_436_ = lean_box(v_res_435_);
return v_r_436_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(lean_object* v_a_437_, lean_object* v_x_438_){
_start:
{
if (lean_obj_tag(v_x_438_) == 0)
{
return v_x_438_;
}
else
{
lean_object* v_key_439_; lean_object* v_value_440_; lean_object* v_tail_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_450_; 
v_key_439_ = lean_ctor_get(v_x_438_, 0);
v_value_440_ = lean_ctor_get(v_x_438_, 1);
v_tail_441_ = lean_ctor_get(v_x_438_, 2);
v_isSharedCheck_450_ = !lean_is_exclusive(v_x_438_);
if (v_isSharedCheck_450_ == 0)
{
v___x_443_ = v_x_438_;
v_isShared_444_ = v_isSharedCheck_450_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_tail_441_);
lean_inc(v_value_440_);
lean_inc(v_key_439_);
lean_dec(v_x_438_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_450_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
uint8_t v___x_445_; 
v___x_445_ = lean_string_dec_eq(v_key_439_, v_a_437_);
if (v___x_445_ == 0)
{
lean_object* v___x_446_; lean_object* v___x_448_; 
v___x_446_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(v_a_437_, v_tail_441_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 2, v___x_446_);
v___x_448_ = v___x_443_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_key_439_);
lean_ctor_set(v_reuseFailAlloc_449_, 1, v_value_440_);
lean_ctor_set(v_reuseFailAlloc_449_, 2, v___x_446_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
else
{
lean_del_object(v___x_443_);
lean_dec(v_value_440_);
lean_dec(v_key_439_);
return v_tail_441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg___boxed(lean_object* v_a_451_, lean_object* v_x_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(v_a_451_, v_x_452_);
lean_dec_ref(v_a_451_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg(lean_object* v_m_454_, lean_object* v_a_455_){
_start:
{
lean_object* v_size_456_; lean_object* v_buckets_457_; lean_object* v___x_458_; uint64_t v___x_459_; uint64_t v___x_460_; uint64_t v___x_461_; uint64_t v_fold_462_; uint64_t v___x_463_; uint64_t v___x_464_; uint64_t v___x_465_; size_t v___x_466_; size_t v___x_467_; size_t v___x_468_; size_t v___x_469_; size_t v___x_470_; lean_object* v_bkt_471_; uint8_t v___x_472_; 
v_size_456_ = lean_ctor_get(v_m_454_, 0);
v_buckets_457_ = lean_ctor_get(v_m_454_, 1);
v___x_458_ = lean_array_get_size(v_buckets_457_);
v___x_459_ = lean_string_hash(v_a_455_);
v___x_460_ = 32ULL;
v___x_461_ = lean_uint64_shift_right(v___x_459_, v___x_460_);
v_fold_462_ = lean_uint64_xor(v___x_459_, v___x_461_);
v___x_463_ = 16ULL;
v___x_464_ = lean_uint64_shift_right(v_fold_462_, v___x_463_);
v___x_465_ = lean_uint64_xor(v_fold_462_, v___x_464_);
v___x_466_ = lean_uint64_to_usize(v___x_465_);
v___x_467_ = lean_usize_of_nat(v___x_458_);
v___x_468_ = ((size_t)1ULL);
v___x_469_ = lean_usize_sub(v___x_467_, v___x_468_);
v___x_470_ = lean_usize_land(v___x_466_, v___x_469_);
v_bkt_471_ = lean_array_uget_borrowed(v_buckets_457_, v___x_470_);
v___x_472_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(v_a_455_, v_bkt_471_);
if (v___x_472_ == 0)
{
return v_m_454_;
}
else
{
lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_485_; 
lean_inc(v_bkt_471_);
lean_inc_ref(v_buckets_457_);
lean_inc(v_size_456_);
v_isSharedCheck_485_ = !lean_is_exclusive(v_m_454_);
if (v_isSharedCheck_485_ == 0)
{
lean_object* v_unused_486_; lean_object* v_unused_487_; 
v_unused_486_ = lean_ctor_get(v_m_454_, 1);
lean_dec(v_unused_486_);
v_unused_487_ = lean_ctor_get(v_m_454_, 0);
lean_dec(v_unused_487_);
v___x_474_ = v_m_454_;
v_isShared_475_ = v_isSharedCheck_485_;
goto v_resetjp_473_;
}
else
{
lean_dec(v_m_454_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_485_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_476_; lean_object* v_buckets_x27_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_483_; 
v___x_476_ = lean_box(0);
v_buckets_x27_477_ = lean_array_uset(v_buckets_457_, v___x_470_, v___x_476_);
v___x_478_ = lean_unsigned_to_nat(1u);
v___x_479_ = lean_nat_sub(v_size_456_, v___x_478_);
lean_dec(v_size_456_);
v___x_480_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(v_a_455_, v_bkt_471_);
v___x_481_ = lean_array_uset(v_buckets_x27_477_, v___x_470_, v___x_480_);
if (v_isShared_475_ == 0)
{
lean_ctor_set(v___x_474_, 1, v___x_481_);
lean_ctor_set(v___x_474_, 0, v___x_479_);
v___x_483_ = v___x_474_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v___x_481_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg___boxed(lean_object* v_m_488_, lean_object* v_a_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg(v_m_488_, v_a_489_);
lean_dec_ref(v_a_489_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg(lean_object* v_a_491_, lean_object* v_x_492_){
_start:
{
if (lean_obj_tag(v_x_492_) == 0)
{
lean_object* v___x_493_; 
v___x_493_ = lean_box(0);
return v___x_493_;
}
else
{
lean_object* v_key_494_; lean_object* v_value_495_; lean_object* v_tail_496_; uint8_t v___x_497_; 
v_key_494_ = lean_ctor_get(v_x_492_, 0);
v_value_495_ = lean_ctor_get(v_x_492_, 1);
v_tail_496_ = lean_ctor_get(v_x_492_, 2);
v___x_497_ = lean_string_dec_eq(v_key_494_, v_a_491_);
if (v___x_497_ == 0)
{
v_x_492_ = v_tail_496_;
goto _start;
}
else
{
lean_object* v___x_499_; 
lean_inc(v_value_495_);
v___x_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_499_, 0, v_value_495_);
return v___x_499_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg___boxed(lean_object* v_a_500_, lean_object* v_x_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg(v_a_500_, v_x_501_);
lean_dec(v_x_501_);
lean_dec_ref(v_a_500_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(lean_object* v_m_503_, lean_object* v_a_504_){
_start:
{
lean_object* v_buckets_505_; lean_object* v___x_506_; uint64_t v___x_507_; uint64_t v___x_508_; uint64_t v___x_509_; uint64_t v_fold_510_; uint64_t v___x_511_; uint64_t v___x_512_; uint64_t v___x_513_; size_t v___x_514_; size_t v___x_515_; size_t v___x_516_; size_t v___x_517_; size_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v_buckets_505_ = lean_ctor_get(v_m_503_, 1);
v___x_506_ = lean_array_get_size(v_buckets_505_);
v___x_507_ = lean_string_hash(v_a_504_);
v___x_508_ = 32ULL;
v___x_509_ = lean_uint64_shift_right(v___x_507_, v___x_508_);
v_fold_510_ = lean_uint64_xor(v___x_507_, v___x_509_);
v___x_511_ = 16ULL;
v___x_512_ = lean_uint64_shift_right(v_fold_510_, v___x_511_);
v___x_513_ = lean_uint64_xor(v_fold_510_, v___x_512_);
v___x_514_ = lean_uint64_to_usize(v___x_513_);
v___x_515_ = lean_usize_of_nat(v___x_506_);
v___x_516_ = ((size_t)1ULL);
v___x_517_ = lean_usize_sub(v___x_515_, v___x_516_);
v___x_518_ = lean_usize_land(v___x_514_, v___x_517_);
v___x_519_ = lean_array_uget_borrowed(v_buckets_505_, v___x_518_);
v___x_520_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg(v_a_504_, v___x_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg___boxed(lean_object* v_m_521_, lean_object* v_a_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(v_m_521_, v_a_522_);
lean_dec_ref(v_a_522_);
lean_dec_ref(v_m_521_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___lam__0(lean_object* v_url_524_, lean_object* v_held_525_, lean_object* v___y_526_){
_start:
{
lean_object* v___x_528_; lean_object* v_claims_529_; lean_object* v_timer_x3f_530_; uint8_t v_refreshing_531_; lean_object* v_periodMs_532_; lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_561_; 
v___x_528_ = lean_st_ref_get(v___y_526_);
v_claims_529_ = lean_ctor_get(v___x_528_, 0);
v_timer_x3f_530_ = lean_ctor_get(v___x_528_, 1);
v_refreshing_531_ = lean_ctor_get_uint8(v___x_528_, sizeof(void*)*3);
v_periodMs_532_ = lean_ctor_get(v___x_528_, 2);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_561_ == 0)
{
v___x_534_ = v___x_528_;
v_isShared_535_ = v_isSharedCheck_561_;
goto v_resetjp_533_;
}
else
{
lean_inc(v_periodMs_532_);
lean_inc(v_timer_x3f_530_);
lean_inc(v_claims_529_);
lean_dec(v___x_528_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_561_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
lean_object* v___y_537_; lean_object* v___y_538_; lean_object* v___y_546_; lean_object* v___x_555_; 
v___x_555_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(v_claims_529_, v_url_524_);
if (lean_obj_tag(v___x_555_) == 0)
{
v___y_546_ = v_claims_529_;
goto v___jp_545_;
}
else
{
lean_object* v_val_556_; lean_object* v_id_557_; lean_object* v_id_558_; uint8_t v___x_559_; 
v_val_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_556_);
lean_dec_ref_known(v___x_555_, 1);
v_id_557_ = lean_ctor_get(v_val_556_, 0);
lean_inc(v_id_557_);
lean_dec(v_val_556_);
v_id_558_ = lean_ctor_get(v_held_525_, 0);
v___x_559_ = lean_nat_dec_eq(v_id_557_, v_id_558_);
lean_dec(v_id_557_);
if (v___x_559_ == 0)
{
v___y_546_ = v_claims_529_;
goto v___jp_545_;
}
else
{
lean_object* v___x_560_; 
v___x_560_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg(v_claims_529_, v_url_524_);
v___y_546_ = v___x_560_;
goto v___jp_545_;
}
}
v___jp_536_:
{
lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_539_ = lean_box(0);
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 1, v___x_539_);
lean_ctor_set(v___x_534_, 0, v___y_537_);
v___x_541_ = v___x_534_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___y_537_);
lean_ctor_set(v_reuseFailAlloc_544_, 1, v___x_539_);
lean_ctor_set(v_reuseFailAlloc_544_, 2, v_periodMs_532_);
lean_ctor_set_uint8(v_reuseFailAlloc_544_, sizeof(void*)*3, v_refreshing_531_);
v___x_541_ = v_reuseFailAlloc_544_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_box(0);
v___x_543_ = lean_st_ref_swap(v___y_538_, v___x_541_);
lean_dec(v___x_543_);
return v___x_542_;
}
}
v___jp_545_:
{
lean_object* v_size_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v_size_547_ = lean_ctor_get(v___y_546_, 0);
v___x_548_ = lean_unsigned_to_nat(0u);
v___x_549_ = lean_nat_dec_eq(v_size_547_, v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
lean_del_object(v___x_534_);
v___x_550_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_550_, 0, v___y_546_);
lean_ctor_set(v___x_550_, 1, v_timer_x3f_530_);
lean_ctor_set(v___x_550_, 2, v_periodMs_532_);
lean_ctor_set_uint8(v___x_550_, sizeof(void*)*3, v_refreshing_531_);
v___x_551_ = lean_box(0);
v___x_552_ = lean_st_ref_swap(v___y_526_, v___x_550_);
lean_dec(v___x_552_);
return v___x_551_;
}
else
{
if (lean_obj_tag(v_timer_x3f_530_) == 1)
{
lean_object* v_val_553_; lean_object* v___x_554_; 
v_val_553_ = lean_ctor_get(v_timer_x3f_530_, 0);
lean_inc(v_val_553_);
lean_dec_ref_known(v_timer_x3f_530_, 1);
v___x_554_ = lean_uv_timer_stop(v_val_553_);
lean_dec(v_val_553_);
lean_dec_ref(v___x_554_);
v___y_537_ = v___y_546_;
v___y_538_ = v___y_526_;
goto v___jp_536_;
}
else
{
lean_dec(v_timer_x3f_530_);
v___y_537_ = v___y_546_;
v___y_538_ = v___y_526_;
goto v___jp_536_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___lam__0___boxed(lean_object* v_url_562_, lean_object* v_held_563_, lean_object* v___y_564_, lean_object* v___y_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l___private_Lake_Build_Claim_0__Lake_unregister___lam__0(v_url_562_, v_held_563_, v___y_564_);
lean_dec(v___y_564_);
lean_dec_ref(v_held_563_);
lean_dec_ref(v_url_562_);
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister(lean_object* v_url_567_, lean_object* v_held_568_){
_start:
{
lean_object* v___f_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___f_570_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_unregister___lam__0___boxed), 4, 2);
lean_closure_set(v___f_570_, 0, v_url_567_);
lean_closure_set(v___f_570_, 1, v_held_568_);
v___x_571_ = l___private_Lake_Build_Claim_0__Lake_registry;
v___x_572_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_571_, v___f_570_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unregister___boxed(lean_object* v_url_573_, lean_object* v_held_574_, lean_object* v_a_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l___private_Lake_Build_Claim_0__Lake_unregister(v_url_573_, v_held_574_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0(lean_object* v_00_u03b2_577_, lean_object* v_m_578_, lean_object* v_a_579_){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(v_m_578_, v_a_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___boxed(lean_object* v_00_u03b2_581_, lean_object* v_m_582_, lean_object* v_a_583_){
_start:
{
lean_object* v_res_584_; 
v_res_584_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0(v_00_u03b2_581_, v_m_582_, v_a_583_);
lean_dec_ref(v_a_583_);
lean_dec_ref(v_m_582_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1(lean_object* v_00_u03b2_585_, lean_object* v_m_586_, lean_object* v_a_587_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___redArg(v_m_586_, v_a_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1___boxed(lean_object* v_00_u03b2_589_, lean_object* v_m_590_, lean_object* v_a_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1(v_00_u03b2_589_, v_m_590_, v_a_591_);
lean_dec_ref(v_a_591_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0(lean_object* v_00_u03b2_593_, lean_object* v_a_594_, lean_object* v_x_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___redArg(v_a_594_, v_x_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0___boxed(lean_object* v_00_u03b2_597_, lean_object* v_a_598_, lean_object* v_x_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0_spec__0(v_00_u03b2_597_, v_a_598_, v_x_599_);
lean_dec(v_x_599_);
lean_dec_ref(v_a_598_);
return v_res_600_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2(lean_object* v_00_u03b2_601_, lean_object* v_a_602_, lean_object* v_x_603_){
_start:
{
uint8_t v___x_604_; 
v___x_604_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(v_a_602_, v_x_603_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___boxed(lean_object* v_00_u03b2_605_, lean_object* v_a_606_, lean_object* v_x_607_){
_start:
{
uint8_t v_res_608_; lean_object* v_r_609_; 
v_res_608_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2(v_00_u03b2_605_, v_a_606_, v_x_607_);
lean_dec(v_x_607_);
lean_dec_ref(v_a_606_);
v_r_609_ = lean_box(v_res_608_);
return v_r_609_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3(lean_object* v_00_u03b2_610_, lean_object* v_a_611_, lean_object* v_x_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___redArg(v_a_611_, v_x_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3___boxed(lean_object* v_00_u03b2_614_, lean_object* v_a_615_, lean_object* v_x_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__3(v_00_u03b2_614_, v_a_615_, v_x_616_);
lean_dec_ref(v_a_615_);
return v_res_617_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0(lean_object* v_a_618_, lean_object* v_as_619_, size_t v_i_620_, size_t v_stop_621_){
_start:
{
uint8_t v___x_622_; 
v___x_622_ = lean_usize_dec_eq(v_i_620_, v_stop_621_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_623_ = lean_array_uget_borrowed(v_as_619_, v_i_620_);
v___x_624_ = lean_string_dec_eq(v_a_618_, v___x_623_);
if (v___x_624_ == 0)
{
size_t v___x_625_; size_t v___x_626_; 
v___x_625_ = ((size_t)1ULL);
v___x_626_ = lean_usize_add(v_i_620_, v___x_625_);
v_i_620_ = v___x_626_;
goto _start;
}
else
{
return v___x_624_;
}
}
else
{
uint8_t v___x_628_; 
v___x_628_ = 0;
return v___x_628_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0___boxed(lean_object* v_a_629_, lean_object* v_as_630_, lean_object* v_i_631_, lean_object* v_stop_632_){
_start:
{
size_t v_i_boxed_633_; size_t v_stop_boxed_634_; uint8_t v_res_635_; lean_object* v_r_636_; 
v_i_boxed_633_ = lean_unbox_usize(v_i_631_);
lean_dec(v_i_631_);
v_stop_boxed_634_ = lean_unbox_usize(v_stop_632_);
lean_dec(v_stop_632_);
v_res_635_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0(v_a_629_, v_as_630_, v_i_boxed_633_, v_stop_boxed_634_);
lean_dec_ref(v_as_630_);
lean_dec_ref(v_a_629_);
v_r_636_ = lean_box(v_res_635_);
return v_r_636_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0(lean_object* v_as_637_, lean_object* v_a_638_){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_639_ = lean_unsigned_to_nat(0u);
v___x_640_ = lean_array_get_size(v_as_637_);
v___x_641_ = lean_nat_dec_lt(v___x_639_, v___x_640_);
if (v___x_641_ == 0)
{
return v___x_641_;
}
else
{
size_t v___x_642_; size_t v___x_643_; uint8_t v___x_644_; 
v___x_642_ = ((size_t)0ULL);
v___x_643_ = lean_usize_of_nat(v___x_640_);
v___x_644_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0_spec__0(v_a_638_, v_as_637_, v___x_642_, v___x_643_);
return v___x_644_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0___boxed(lean_object* v_as_645_, lean_object* v_a_646_){
_start:
{
uint8_t v_res_647_; lean_object* v_r_648_; 
v_res_647_ = l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0(v_as_645_, v_a_646_);
lean_dec_ref(v_a_646_);
lean_dec_ref(v_as_645_);
v_r_648_ = lean_box(v_res_647_);
return v_r_648_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f(lean_object* v_service_652_, lean_object* v_url_653_, lean_object* v_bodies_654_, lean_object* v_a_655_){
_start:
{
lean_object* v___x_657_; 
lean_inc_ref(v_url_653_);
v___x_657_ = l_Lake_CacheService_getRemoteObject(v_service_652_, v_url_653_, v_a_655_);
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v_a_658_; lean_object* v_a_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_692_; 
v_a_658_ = lean_ctor_get(v___x_657_, 0);
v_a_659_ = lean_ctor_get(v___x_657_, 1);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_692_ == 0)
{
v___x_661_ = v___x_657_;
v_isShared_662_ = v_isSharedCheck_692_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_a_659_);
lean_inc(v_a_658_);
lean_dec(v___x_657_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_692_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v_code_668_; lean_object* v_body_669_; lean_object* v___x_670_; uint8_t v___x_671_; 
v_code_668_ = lean_ctor_get(v_a_658_, 0);
v_body_669_ = lean_ctor_get(v_a_658_, 2);
v___x_670_ = lean_unsigned_to_nat(200u);
v___x_671_ = lean_nat_dec_eq(v_code_668_, v___x_670_);
if (v___x_671_ == 0)
{
lean_inc(v_code_668_);
lean_dec(v_a_658_);
goto v___jp_672_;
}
else
{
uint8_t v___x_688_; 
v___x_688_ = l_Array_contains___at___00__private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f_spec__0(v_bodies_654_, v_body_669_);
if (v___x_688_ == 0)
{
lean_inc(v_code_668_);
lean_dec(v_a_658_);
goto v___jp_672_;
}
else
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
lean_del_object(v___x_661_);
lean_dec_ref(v_url_653_);
v___x_689_ = ((lean_object*)(l_Lake_markClaimQueued___closed__0));
v___x_690_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_658_, v___x_689_);
lean_dec(v_a_658_);
v___x_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
lean_ctor_set(v___x_691_, 1, v_a_659_);
return v___x_691_;
}
}
v___jp_663_:
{
lean_object* v___x_664_; lean_object* v___x_666_; 
v___x_664_ = lean_box(0);
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 0, v___x_664_);
v___x_666_ = v___x_661_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v___x_664_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v_a_659_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
v___jp_672_:
{
if (v___x_671_ == 0)
{
lean_object* v___x_673_; uint8_t v___x_674_; 
v___x_673_ = lean_unsigned_to_nat(404u);
v___x_674_ = lean_nat_dec_eq(v_code_668_, v___x_673_);
if (v___x_674_ == 0)
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
lean_del_object(v___x_661_);
v___x_675_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__0));
v___x_676_ = lean_string_append(v___x_675_, v_url_653_);
lean_dec_ref(v_url_653_);
v___x_677_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1));
v___x_678_ = lean_string_append(v___x_676_, v___x_677_);
v___x_679_ = l_Nat_reprFast(v_code_668_);
v___x_680_ = lean_string_append(v___x_678_, v___x_679_);
lean_dec_ref(v___x_679_);
v___x_681_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_682_ = lean_string_append(v___x_680_, v___x_681_);
v___x_683_ = 3;
v___x_684_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_684_, 0, v___x_682_);
lean_ctor_set_uint8(v___x_684_, sizeof(void*)*1, v___x_683_);
v___x_685_ = lean_array_get_size(v_a_659_);
v___x_686_ = lean_array_push(v_a_659_, v___x_684_);
v___x_687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_687_, 0, v___x_685_);
lean_ctor_set(v___x_687_, 1, v___x_686_);
return v___x_687_;
}
else
{
lean_dec(v_code_668_);
lean_dec_ref(v_url_653_);
goto v___jp_663_;
}
}
else
{
lean_dec(v_code_668_);
lean_dec_ref(v_url_653_);
goto v___jp_663_;
}
}
}
}
else
{
lean_object* v_a_693_; lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_701_; 
lean_dec_ref(v_url_653_);
v_a_693_ = lean_ctor_get(v___x_657_, 0);
v_a_694_ = lean_ctor_get(v___x_657_, 1);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_701_ == 0)
{
v___x_696_ = v___x_657_;
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_inc(v_a_693_);
lean_dec(v___x_657_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_a_693_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_a_694_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___boxed(lean_object* v_service_702_, lean_object* v_url_703_, lean_object* v_bodies_704_, lean_object* v_a_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f(v_service_702_, v_url_703_, v_bodies_704_, v_a_705_);
lean_dec_ref(v_bodies_704_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0(lean_object* v_x_708_, lean_object* v_x_709_){
_start:
{
if (lean_obj_tag(v_x_709_) == 0)
{
return v_x_708_;
}
else
{
lean_object* v_key_710_; lean_object* v_value_711_; lean_object* v_tail_712_; lean_object* v___x_713_; lean_object* v___x_714_; 
v_key_710_ = lean_ctor_get(v_x_709_, 0);
v_value_711_ = lean_ctor_get(v_x_709_, 1);
v_tail_712_ = lean_ctor_get(v_x_709_, 2);
lean_inc(v_value_711_);
lean_inc(v_key_710_);
v___x_713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_713_, 0, v_key_710_);
lean_ctor_set(v___x_713_, 1, v_value_711_);
v___x_714_ = lean_array_push(v_x_708_, v___x_713_);
v_x_708_ = v___x_714_;
v_x_709_ = v_tail_712_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0___boxed(lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0(v_x_716_, v_x_717_);
lean_dec(v_x_717_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1(lean_object* v_as_719_, size_t v_i_720_, size_t v_stop_721_, lean_object* v_b_722_){
_start:
{
uint8_t v___x_723_; 
v___x_723_ = lean_usize_dec_eq(v_i_720_, v_stop_721_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; size_t v___x_726_; size_t v___x_727_; 
v___x_724_ = lean_array_uget_borrowed(v_as_719_, v_i_720_);
v___x_725_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__0(v_b_722_, v___x_724_);
v___x_726_ = ((size_t)1ULL);
v___x_727_ = lean_usize_add(v_i_720_, v___x_726_);
v_i_720_ = v___x_727_;
v_b_722_ = v___x_725_;
goto _start;
}
else
{
return v_b_722_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1___boxed(lean_object* v_as_729_, lean_object* v_i_730_, lean_object* v_stop_731_, lean_object* v_b_732_){
_start:
{
size_t v_i_boxed_733_; size_t v_stop_boxed_734_; lean_object* v_res_735_; 
v_i_boxed_733_ = lean_unbox_usize(v_i_730_);
lean_dec(v_i_730_);
v_stop_boxed_734_ = lean_unbox_usize(v_stop_731_);
lean_dec(v_stop_731_);
v_res_735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1(v_as_729_, v_i_boxed_733_, v_stop_boxed_734_, v_b_732_);
lean_dec_ref(v_as_729_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0(lean_object* v___y_736_){
_start:
{
lean_object* v___x_738_; lean_object* v_claims_739_; lean_object* v_periodMs_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_761_; 
v___x_738_ = lean_st_ref_take(v___y_736_);
v_claims_739_ = lean_ctor_get(v___x_738_, 0);
v_periodMs_740_ = lean_ctor_get(v___x_738_, 2);
v_isSharedCheck_761_ = !lean_is_exclusive(v___x_738_);
if (v_isSharedCheck_761_ == 0)
{
lean_object* v_unused_762_; 
v_unused_762_ = lean_ctor_get(v___x_738_, 1);
lean_dec(v_unused_762_);
v___x_742_ = v___x_738_;
v_isShared_743_ = v_isSharedCheck_761_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_periodMs_740_);
lean_inc(v_claims_739_);
lean_dec(v___x_738_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_761_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_744_; uint8_t v___x_745_; lean_object* v___x_747_; 
v___x_744_ = lean_box(0);
v___x_745_ = 1;
if (v_isShared_743_ == 0)
{
lean_ctor_set(v___x_742_, 1, v___x_744_);
v___x_747_ = v___x_742_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v_claims_739_);
lean_ctor_set(v_reuseFailAlloc_760_, 1, v___x_744_);
lean_ctor_set(v_reuseFailAlloc_760_, 2, v_periodMs_740_);
v___x_747_ = v_reuseFailAlloc_760_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v_claims_750_; lean_object* v_size_751_; lean_object* v_buckets_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; uint8_t v___x_756_; 
lean_ctor_set_uint8(v___x_747_, sizeof(void*)*3, v___x_745_);
v___x_748_ = lean_st_ref_put(v___y_736_, v___x_747_);
v___x_749_ = lean_st_ref_get(v___y_736_);
v_claims_750_ = lean_ctor_get(v___x_749_, 0);
lean_inc_ref(v_claims_750_);
lean_dec(v___x_749_);
v_size_751_ = lean_ctor_get(v_claims_750_, 0);
lean_inc(v_size_751_);
v_buckets_752_ = lean_ctor_get(v_claims_750_, 1);
lean_inc_ref(v_buckets_752_);
lean_dec_ref(v_claims_750_);
v___x_753_ = lean_mk_empty_array_with_capacity(v_size_751_);
lean_dec(v_size_751_);
v___x_754_ = lean_unsigned_to_nat(0u);
v___x_755_ = lean_array_get_size(v_buckets_752_);
v___x_756_ = lean_nat_dec_lt(v___x_754_, v___x_755_);
if (v___x_756_ == 0)
{
lean_dec_ref(v_buckets_752_);
return v___x_753_;
}
else
{
size_t v___x_757_; size_t v___x_758_; lean_object* v___x_759_; 
v___x_757_ = ((size_t)0ULL);
v___x_758_ = lean_usize_of_nat(v___x_755_);
v___x_759_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__1(v_buckets_752_, v___x_757_, v___x_758_, v___x_753_);
lean_dec_ref(v_buckets_752_);
return v___x_759_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0___boxed(lean_object* v___y_763_, lean_object* v___y_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__0(v___y_763_);
lean_dec(v___y_763_);
return v_res_765_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0(uint8_t v___x_770_, lean_object* v_holder_771_, lean_object* v_service_772_, lean_object* v_fst_773_, lean_object* v_status_774_, lean_object* v___y_775_){
_start:
{
lean_object* v___x_777_; lean_object* v_generation_778_; lean_object* v_unknownBodies_779_; uint8_t v_released_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_860_; 
v___x_777_ = lean_st_ref_get(v___y_775_);
v_generation_778_ = lean_ctor_get(v___x_777_, 0);
v_unknownBodies_779_ = lean_ctor_get(v___x_777_, 1);
v_released_780_ = lean_ctor_get_uint8(v___x_777_, sizeof(void*)*2);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_860_ == 0)
{
v___x_782_ = v___x_777_;
v_isShared_783_ = v_isSharedCheck_860_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_unknownBodies_779_);
lean_inc(v_generation_778_);
lean_dec(v___x_777_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_860_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
lean_object* v___y_785_; 
if (v_released_780_ == 0)
{
uint8_t v___x_790_; lean_object* v___x_791_; 
v___x_790_ = 0;
v___x_791_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_771_, v___x_790_);
if (lean_obj_tag(v___x_791_) == 0)
{
lean_object* v_a_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v_a_792_ = lean_ctor_get(v___x_791_, 0);
lean_inc_n(v_a_792_, 2);
lean_dec_ref_known(v___x_791_, 1);
lean_inc_ref(v_generation_778_);
lean_inc_ref(v_fst_773_);
lean_inc_ref(v_service_772_);
v___x_793_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjectIf___boxed), 6, 4);
lean_closure_set(v___x_793_, 0, v_service_772_);
lean_closure_set(v___x_793_, 1, v_fst_773_);
lean_closure_set(v___x_793_, 2, v_a_792_);
lean_closure_set(v___x_793_, 3, v_generation_778_);
v___x_794_ = l_Lake_tryLogIO___redArg(v___x_793_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v_a_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
lean_del_object(v___x_782_);
lean_dec_ref(v_service_772_);
v_a_795_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_a_795_);
lean_dec_ref_known(v___x_794_, 1);
v___x_796_ = lean_st_ref_take(v_status_774_);
v___x_797_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0));
v___x_798_ = lean_string_append(v___x_797_, v_fst_773_);
lean_dec_ref(v_fst_773_);
v___x_799_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1));
v___x_800_ = lean_string_append(v___x_798_, v___x_799_);
v___x_801_ = lean_string_append(v___x_800_, v_a_795_);
lean_dec(v_a_795_);
v___x_802_ = l_Lake_RemoteReadStatus_add(v___x_801_, v___x_796_);
v___x_803_ = lean_st_ref_put(v_status_774_, v___x_802_);
v___x_804_ = lean_array_push(v_unknownBodies_779_, v_a_792_);
v___x_805_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_805_, 0, v_generation_778_);
lean_ctor_set(v___x_805_, 1, v___x_804_);
lean_ctor_set_uint8(v___x_805_, sizeof(void*)*2, v_released_780_);
v___x_806_ = lean_st_ref_swap(v___y_775_, v___x_805_);
lean_dec(v___x_806_);
return v_released_780_;
}
else
{
lean_object* v_a_807_; lean_object* v_code_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v_a_807_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_a_807_);
lean_dec_ref_known(v___x_794_, 1);
v_code_808_ = lean_ctor_get(v_a_807_, 0);
v___x_809_ = lean_unsigned_to_nat(200u);
v___x_810_ = lean_nat_dec_eq(v_code_808_, v___x_809_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; uint8_t v___x_812_; 
lean_inc(v_code_808_);
lean_dec(v_a_807_);
v___x_811_ = lean_unsigned_to_nat(412u);
v___x_812_ = lean_nat_dec_eq(v_code_808_, v___x_811_);
if (v___x_812_ == 0)
{
lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
lean_del_object(v___x_782_);
lean_dec_ref(v_service_772_);
v___x_813_ = lean_st_ref_take(v_status_774_);
v___x_814_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0));
v___x_815_ = lean_string_append(v___x_814_, v_fst_773_);
lean_dec_ref(v_fst_773_);
v___x_816_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1));
v___x_817_ = lean_string_append(v___x_815_, v___x_816_);
v___x_818_ = l_Nat_reprFast(v_code_808_);
v___x_819_ = lean_string_append(v___x_817_, v___x_818_);
lean_dec_ref(v___x_818_);
v___x_820_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_821_ = lean_string_append(v___x_819_, v___x_820_);
v___x_822_ = l_Lake_RemoteReadStatus_add(v___x_821_, v___x_813_);
v___x_823_ = lean_st_ref_put(v_status_774_, v___x_822_);
v___x_824_ = lean_array_push(v_unknownBodies_779_, v_a_792_);
v___x_825_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_825_, 0, v_generation_778_);
lean_ctor_set(v___x_825_, 1, v___x_824_);
lean_ctor_set_uint8(v___x_825_, sizeof(void*)*2, v_released_780_);
v___x_826_ = lean_st_ref_swap(v___y_775_, v___x_825_);
lean_dec(v___x_826_);
return v___x_812_;
}
else
{
lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
lean_dec(v_code_808_);
lean_dec(v_a_792_);
v___x_827_ = lean_array_get_size(v_unknownBodies_779_);
v___x_828_ = lean_unsigned_to_nat(0u);
v___x_829_ = lean_nat_dec_eq(v___x_827_, v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_inc_ref(v_unknownBodies_779_);
lean_inc_ref(v_fst_773_);
v___x_830_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___boxed), 5, 3);
lean_closure_set(v___x_830_, 0, v_service_772_);
lean_closure_set(v___x_830_, 1, v_fst_773_);
lean_closure_set(v___x_830_, 2, v_unknownBodies_779_);
v___x_831_ = l_Lake_tryLogIO___redArg(v___x_830_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
lean_del_object(v___x_782_);
lean_dec_ref(v_unknownBodies_779_);
lean_dec_ref(v_generation_778_);
v_a_832_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_a_832_);
lean_dec_ref_known(v___x_831_, 1);
v___x_833_ = lean_st_ref_take(v_status_774_);
v___x_834_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__2));
v___x_835_ = lean_string_append(v___x_834_, v_fst_773_);
lean_dec_ref(v_fst_773_);
v___x_836_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1));
v___x_837_ = lean_string_append(v___x_835_, v___x_836_);
v___x_838_ = lean_string_append(v___x_837_, v_a_832_);
lean_dec(v_a_832_);
v___x_839_ = l_Lake_RemoteReadStatus_add(v___x_838_, v___x_833_);
v___x_840_ = lean_st_ref_put(v_status_774_, v___x_839_);
return v___x_829_;
}
else
{
lean_object* v_a_841_; 
lean_dec_ref(v_fst_773_);
v_a_841_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_a_841_);
lean_dec_ref_known(v___x_831_, 1);
if (lean_obj_tag(v_a_841_) == 0)
{
v___y_785_ = v___y_775_;
goto v___jp_784_;
}
else
{
lean_object* v_val_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
lean_del_object(v___x_782_);
lean_dec_ref(v_unknownBodies_779_);
lean_dec_ref(v_generation_778_);
v_val_842_ = lean_ctor_get(v_a_841_, 0);
lean_inc(v_val_842_);
lean_dec_ref_known(v_a_841_, 1);
v___x_843_ = ((lean_object*)(l_Lake_instInhabitedHeldState_default___closed__0));
v___x_844_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_844_, 0, v_val_842_);
lean_ctor_set(v___x_844_, 1, v___x_843_);
lean_ctor_set_uint8(v___x_844_, sizeof(void*)*2, v_released_780_);
v___x_845_ = lean_st_ref_swap(v___y_775_, v___x_844_);
lean_dec(v___x_845_);
return v___x_829_;
}
}
}
else
{
lean_dec_ref(v_fst_773_);
lean_dec_ref(v_service_772_);
v___y_785_ = v___y_775_;
goto v___jp_784_;
}
}
}
else
{
lean_object* v___x_846_; lean_object* v___x_847_; 
lean_dec(v_a_792_);
lean_del_object(v___x_782_);
lean_dec_ref(v_unknownBodies_779_);
lean_dec_ref(v_generation_778_);
lean_dec_ref(v_fst_773_);
lean_dec_ref(v_service_772_);
v___x_846_ = ((lean_object*)(l_Lake_markClaimQueued___closed__0));
v___x_847_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_807_, v___x_846_);
lean_dec(v_a_807_);
if (lean_obj_tag(v___x_847_) == 1)
{
lean_object* v_val_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; 
v_val_848_ = lean_ctor_get(v___x_847_, 0);
lean_inc(v_val_848_);
lean_dec_ref_known(v___x_847_, 1);
v___x_849_ = ((lean_object*)(l_Lake_instInhabitedHeldState_default___closed__0));
v___x_850_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_850_, 0, v_val_848_);
lean_ctor_set(v___x_850_, 1, v___x_849_);
lean_ctor_set_uint8(v___x_850_, sizeof(void*)*2, v_released_780_);
v___x_851_ = lean_st_ref_swap(v___y_775_, v___x_850_);
lean_dec(v___x_851_);
return v_released_780_;
}
else
{
lean_dec(v___x_847_);
return v_released_780_;
}
}
}
}
else
{
lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
lean_dec_ref_known(v___x_791_, 1);
lean_del_object(v___x_782_);
lean_dec_ref(v_unknownBodies_779_);
lean_dec_ref(v_generation_778_);
lean_dec_ref(v_service_772_);
v___x_852_ = lean_st_ref_take(v_status_774_);
v___x_853_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__0));
v___x_854_ = lean_string_append(v___x_853_, v_fst_773_);
lean_dec_ref(v_fst_773_);
v___x_855_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__3));
v___x_856_ = lean_string_append(v___x_854_, v___x_855_);
v___x_857_ = l_Lake_RemoteReadStatus_add(v___x_856_, v___x_852_);
v___x_858_ = lean_st_ref_put(v_status_774_, v___x_857_);
return v_released_780_;
}
}
else
{
uint8_t v___x_859_; 
lean_del_object(v___x_782_);
lean_dec_ref(v_unknownBodies_779_);
lean_dec_ref(v_generation_778_);
lean_dec_ref(v_fst_773_);
lean_dec_ref(v_service_772_);
lean_dec_ref(v_holder_771_);
v___x_859_ = 0;
return v___x_859_;
}
v___jp_784_:
{
lean_object* v___x_787_; 
if (v_isShared_783_ == 0)
{
v___x_787_ = v___x_782_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_generation_778_);
lean_ctor_set(v_reuseFailAlloc_789_, 1, v_unknownBodies_779_);
v___x_787_ = v_reuseFailAlloc_789_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
lean_object* v___x_788_; 
lean_ctor_set_uint8(v___x_787_, sizeof(void*)*2, v___x_770_);
v___x_788_ = lean_st_ref_swap(v___y_785_, v___x_787_);
lean_dec(v___x_788_);
return v___x_770_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___boxed(lean_object* v___x_861_, lean_object* v_holder_862_, lean_object* v_service_863_, lean_object* v_fst_864_, lean_object* v_status_865_, lean_object* v___y_866_, lean_object* v___y_867_){
_start:
{
uint8_t v___x_7547__boxed_868_; uint8_t v_res_869_; lean_object* v_r_870_; 
v___x_7547__boxed_868_ = lean_unbox(v___x_861_);
v_res_869_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0(v___x_7547__boxed_868_, v_holder_862_, v_service_863_, v_fst_864_, v_status_865_, v___y_866_);
lean_dec(v___y_866_);
lean_dec(v_status_865_);
v_r_870_ = lean_box(v_res_869_);
return v_r_870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2(lean_object* v_as_871_, size_t v_sz_872_, size_t v_i_873_, lean_object* v_b_874_){
_start:
{
lean_object* v_a_877_; uint8_t v___x_881_; 
v___x_881_ = lean_usize_dec_lt(v_i_873_, v_sz_872_);
if (v___x_881_ == 0)
{
return v_b_874_;
}
else
{
lean_object* v_a_882_; lean_object* v_snd_883_; lean_object* v_fst_884_; lean_object* v_service_885_; lean_object* v_holder_886_; lean_object* v_state_887_; lean_object* v_status_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___f_891_; lean_object* v___x_892_; uint8_t v___x_893_; 
v_a_882_ = lean_array_uget_borrowed(v_as_871_, v_i_873_);
v_snd_883_ = lean_ctor_get(v_a_882_, 1);
v_fst_884_ = lean_ctor_get(v_a_882_, 0);
v_service_885_ = lean_ctor_get(v_snd_883_, 1);
v_holder_886_ = lean_ctor_get(v_snd_883_, 2);
v_state_887_ = lean_ctor_get(v_snd_883_, 3);
v_status_888_ = lean_ctor_get(v_snd_883_, 4);
v___x_889_ = lean_box(0);
v___x_890_ = lean_box(v___x_881_);
lean_inc(v_status_888_);
lean_inc(v_fst_884_);
lean_inc_ref(v_service_885_);
lean_inc_ref(v_holder_886_);
v___f_891_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___boxed), 7, 5);
lean_closure_set(v___f_891_, 0, v___x_890_);
lean_closure_set(v___f_891_, 1, v_holder_886_);
lean_closure_set(v___f_891_, 2, v_service_885_);
lean_closure_set(v___f_891_, 3, v_fst_884_);
lean_closure_set(v___f_891_, 4, v_status_888_);
lean_inc_ref(v_state_887_);
v___x_892_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v_state_887_, v___f_891_);
v___x_893_ = lean_unbox(v___x_892_);
lean_dec(v___x_892_);
if (v___x_893_ == 0)
{
v_a_877_ = v___x_889_;
goto v___jp_876_;
}
else
{
lean_object* v___x_894_; 
lean_inc(v_snd_883_);
lean_inc(v_fst_884_);
v___x_894_ = l___private_Lake_Build_Claim_0__Lake_unregister(v_fst_884_, v_snd_883_);
v_a_877_ = v___x_889_;
goto v___jp_876_;
}
}
v___jp_876_:
{
size_t v___x_878_; size_t v___x_879_; 
v___x_878_ = ((size_t)1ULL);
v___x_879_ = lean_usize_add(v_i_873_, v___x_878_);
v_i_873_ = v___x_879_;
v_b_874_ = v_a_877_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___boxed(lean_object* v_as_895_, lean_object* v_sz_896_, lean_object* v_i_897_, lean_object* v_b_898_, lean_object* v___y_899_){
_start:
{
size_t v_sz_boxed_900_; size_t v_i_boxed_901_; lean_object* v_res_902_; 
v_sz_boxed_900_ = lean_unbox_usize(v_sz_896_);
lean_dec(v_sz_896_);
v_i_boxed_901_ = lean_unbox_usize(v_i_897_);
lean_dec(v_i_897_);
v_res_902_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2(v_as_895_, v_sz_boxed_900_, v_i_boxed_901_, v_b_898_);
lean_dec_ref(v_as_895_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___boxed(lean_object* v_a_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l___private_Lake_Build_Claim_0__Lake_refreshClaims();
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1(lean_object* v___x_906_, lean_object* v___y_907_){
_start:
{
lean_object* v___x_909_; lean_object* v_claims_910_; lean_object* v_timer_x3f_911_; lean_object* v_periodMs_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_929_; 
v___x_909_ = lean_st_ref_get(v___y_907_);
v_claims_910_ = lean_ctor_get(v___x_909_, 0);
v_timer_x3f_911_ = lean_ctor_get(v___x_909_, 1);
v_periodMs_912_ = lean_ctor_get(v___x_909_, 2);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_909_);
if (v_isSharedCheck_929_ == 0)
{
v___x_914_ = v___x_909_;
v_isShared_915_ = v_isSharedCheck_929_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_periodMs_912_);
lean_inc(v_timer_x3f_911_);
lean_inc(v_claims_910_);
lean_dec(v___x_909_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_929_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v_size_916_; uint8_t v___x_917_; lean_object* v___x_919_; 
v_size_916_ = lean_ctor_get(v_claims_910_, 0);
v___x_917_ = 0;
lean_inc(v_periodMs_912_);
lean_inc(v_timer_x3f_911_);
lean_inc_ref(v_claims_910_);
if (v_isShared_915_ == 0)
{
v___x_919_ = v___x_914_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_claims_910_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_timer_x3f_911_);
lean_ctor_set(v_reuseFailAlloc_928_, 2, v_periodMs_912_);
v___x_919_ = v_reuseFailAlloc_928_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
lean_object* v___x_922_; uint8_t v___x_923_; 
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*3, v___x_917_);
v___x_922_ = lean_unsigned_to_nat(0u);
v___x_923_ = lean_nat_dec_eq(v_size_916_, v___x_922_);
if (v___x_923_ == 0)
{
if (lean_obj_tag(v_timer_x3f_911_) == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
lean_dec_ref(v___x_919_);
v___x_924_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_refreshClaims___boxed), 1, 0);
v___x_925_ = l___private_Lake_Build_Claim_0__Lake_armRefresh(v_periodMs_912_, v___x_924_);
v___x_926_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_926_, 0, v_claims_910_);
lean_ctor_set(v___x_926_, 1, v___x_925_);
lean_ctor_set(v___x_926_, 2, v_periodMs_912_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*3, v___x_917_);
v___x_927_ = lean_st_ref_swap(v___y_907_, v___x_926_);
lean_dec(v___x_927_);
return v___x_906_;
}
else
{
lean_dec_ref_known(v_timer_x3f_911_, 1);
lean_dec(v_periodMs_912_);
lean_dec_ref(v_claims_910_);
goto v___jp_920_;
}
}
else
{
lean_dec(v_periodMs_912_);
lean_dec(v_timer_x3f_911_);
lean_dec_ref(v_claims_910_);
goto v___jp_920_;
}
v___jp_920_:
{
lean_object* v___x_921_; 
v___x_921_ = lean_st_ref_swap(v___y_907_, v___x_919_);
lean_dec(v___x_921_);
return v___x_906_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1___boxed(lean_object* v___x_930_, lean_object* v___y_931_, lean_object* v___y_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1(v___x_930_, v___y_931_);
lean_dec(v___y_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_refreshClaims(){
_start:
{
lean_object* v___f_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___f_939_; size_t v_sz_940_; size_t v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v___f_935_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_refreshClaims___closed__0));
v___x_936_ = l___private_Lake_Build_Claim_0__Lake_registry;
v___x_937_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_936_, v___f_935_);
v___x_938_ = lean_box(0);
v___f_939_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_refreshClaims___lam__1___boxed), 3, 1);
lean_closure_set(v___f_939_, 0, v___x_938_);
v_sz_940_ = lean_array_size(v___x_937_);
v___x_941_ = ((size_t)0ULL);
v___x_942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2(v___x_937_, v_sz_940_, v___x_941_, v___x_938_);
lean_dec(v___x_937_);
v___x_943_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_936_, v___f_939_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1___redArg(lean_object* v_a_944_, lean_object* v_b_945_, lean_object* v_x_946_){
_start:
{
if (lean_obj_tag(v_x_946_) == 0)
{
lean_dec(v_b_945_);
lean_dec_ref(v_a_944_);
return v_x_946_;
}
else
{
lean_object* v_key_947_; lean_object* v_value_948_; lean_object* v_tail_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_961_; 
v_key_947_ = lean_ctor_get(v_x_946_, 0);
v_value_948_ = lean_ctor_get(v_x_946_, 1);
v_tail_949_ = lean_ctor_get(v_x_946_, 2);
v_isSharedCheck_961_ = !lean_is_exclusive(v_x_946_);
if (v_isSharedCheck_961_ == 0)
{
v___x_951_ = v_x_946_;
v_isShared_952_ = v_isSharedCheck_961_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_tail_949_);
lean_inc(v_value_948_);
lean_inc(v_key_947_);
lean_dec(v_x_946_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_961_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
uint8_t v___x_953_; 
v___x_953_ = lean_string_dec_eq(v_key_947_, v_a_944_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; lean_object* v___x_956_; 
v___x_954_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1___redArg(v_a_944_, v_b_945_, v_tail_949_);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 2, v___x_954_);
v___x_956_ = v___x_951_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v_key_947_);
lean_ctor_set(v_reuseFailAlloc_957_, 1, v_value_948_);
lean_ctor_set(v_reuseFailAlloc_957_, 2, v___x_954_);
v___x_956_ = v_reuseFailAlloc_957_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
return v___x_956_;
}
}
else
{
lean_object* v___x_959_; 
lean_dec(v_value_948_);
lean_dec(v_key_947_);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 1, v_b_945_);
lean_ctor_set(v___x_951_, 0, v_a_944_);
v___x_959_ = v___x_951_;
goto v_reusejp_958_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v_a_944_);
lean_ctor_set(v_reuseFailAlloc_960_, 1, v_b_945_);
lean_ctor_set(v_reuseFailAlloc_960_, 2, v_tail_949_);
v___x_959_ = v_reuseFailAlloc_960_;
goto v_reusejp_958_;
}
v_reusejp_958_:
{
return v___x_959_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_962_, lean_object* v_x_963_){
_start:
{
if (lean_obj_tag(v_x_963_) == 0)
{
return v_x_962_;
}
else
{
lean_object* v_key_964_; lean_object* v_value_965_; lean_object* v_tail_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_989_; 
v_key_964_ = lean_ctor_get(v_x_963_, 0);
v_value_965_ = lean_ctor_get(v_x_963_, 1);
v_tail_966_ = lean_ctor_get(v_x_963_, 2);
v_isSharedCheck_989_ = !lean_is_exclusive(v_x_963_);
if (v_isSharedCheck_989_ == 0)
{
v___x_968_ = v_x_963_;
v_isShared_969_ = v_isSharedCheck_989_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_tail_966_);
lean_inc(v_value_965_);
lean_inc(v_key_964_);
lean_dec(v_x_963_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_989_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v___x_970_; uint64_t v___x_971_; uint64_t v___x_972_; uint64_t v___x_973_; uint64_t v_fold_974_; uint64_t v___x_975_; uint64_t v___x_976_; uint64_t v___x_977_; size_t v___x_978_; size_t v___x_979_; size_t v___x_980_; size_t v___x_981_; size_t v___x_982_; lean_object* v___x_983_; lean_object* v___x_985_; 
v___x_970_ = lean_array_get_size(v_x_962_);
v___x_971_ = lean_string_hash(v_key_964_);
v___x_972_ = 32ULL;
v___x_973_ = lean_uint64_shift_right(v___x_971_, v___x_972_);
v_fold_974_ = lean_uint64_xor(v___x_971_, v___x_973_);
v___x_975_ = 16ULL;
v___x_976_ = lean_uint64_shift_right(v_fold_974_, v___x_975_);
v___x_977_ = lean_uint64_xor(v_fold_974_, v___x_976_);
v___x_978_ = lean_uint64_to_usize(v___x_977_);
v___x_979_ = lean_usize_of_nat(v___x_970_);
v___x_980_ = ((size_t)1ULL);
v___x_981_ = lean_usize_sub(v___x_979_, v___x_980_);
v___x_982_ = lean_usize_land(v___x_978_, v___x_981_);
v___x_983_ = lean_array_uget_borrowed(v_x_962_, v___x_982_);
lean_inc(v___x_983_);
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 2, v___x_983_);
v___x_985_ = v___x_968_;
goto v_reusejp_984_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_key_964_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v_value_965_);
lean_ctor_set(v_reuseFailAlloc_988_, 2, v___x_983_);
v___x_985_ = v_reuseFailAlloc_988_;
goto v_reusejp_984_;
}
v_reusejp_984_:
{
lean_object* v___x_986_; 
v___x_986_ = lean_array_uset(v_x_962_, v___x_982_, v___x_985_);
v_x_962_ = v___x_986_;
v_x_963_ = v_tail_966_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1___redArg(lean_object* v_i_990_, lean_object* v_source_991_, lean_object* v_target_992_){
_start:
{
lean_object* v___x_993_; uint8_t v___x_994_; 
v___x_993_ = lean_array_get_size(v_source_991_);
v___x_994_ = lean_nat_dec_lt(v_i_990_, v___x_993_);
if (v___x_994_ == 0)
{
lean_dec_ref(v_source_991_);
lean_dec(v_i_990_);
return v_target_992_;
}
else
{
lean_object* v_es_995_; lean_object* v___x_996_; lean_object* v_source_997_; lean_object* v_target_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v_es_995_ = lean_array_fget(v_source_991_, v_i_990_);
v___x_996_ = lean_box(0);
v_source_997_ = lean_array_fset(v_source_991_, v_i_990_, v___x_996_);
v_target_998_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2___redArg(v_target_992_, v_es_995_);
v___x_999_ = lean_unsigned_to_nat(1u);
v___x_1000_ = lean_nat_add(v_i_990_, v___x_999_);
lean_dec(v_i_990_);
v_i_990_ = v___x_1000_;
v_source_991_ = v_source_997_;
v_target_992_ = v_target_998_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0___redArg(lean_object* v_data_1002_){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v_nbuckets_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1003_ = lean_array_get_size(v_data_1002_);
v___x_1004_ = lean_unsigned_to_nat(2u);
v_nbuckets_1005_ = lean_nat_mul(v___x_1003_, v___x_1004_);
v___x_1006_ = lean_unsigned_to_nat(0u);
v___x_1007_ = lean_box(0);
v___x_1008_ = lean_mk_array(v_nbuckets_1005_, v___x_1007_);
v___x_1009_ = lean_array_propagate_mark(v_data_1002_, v___x_1008_);
v___x_1010_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1___redArg(v___x_1006_, v_data_1002_, v___x_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0___redArg(lean_object* v_m_1011_, lean_object* v_a_1012_, lean_object* v_b_1013_){
_start:
{
lean_object* v_size_1014_; lean_object* v_buckets_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1058_; 
v_size_1014_ = lean_ctor_get(v_m_1011_, 0);
v_buckets_1015_ = lean_ctor_get(v_m_1011_, 1);
v_isSharedCheck_1058_ = !lean_is_exclusive(v_m_1011_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1017_ = v_m_1011_;
v_isShared_1018_ = v_isSharedCheck_1058_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_buckets_1015_);
lean_inc(v_size_1014_);
lean_dec(v_m_1011_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1058_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1019_; uint64_t v___x_1020_; uint64_t v___x_1021_; uint64_t v___x_1022_; uint64_t v_fold_1023_; uint64_t v___x_1024_; uint64_t v___x_1025_; uint64_t v___x_1026_; size_t v___x_1027_; size_t v___x_1028_; size_t v___x_1029_; size_t v___x_1030_; size_t v___x_1031_; lean_object* v_bkt_1032_; uint8_t v___x_1033_; 
v___x_1019_ = lean_array_get_size(v_buckets_1015_);
v___x_1020_ = lean_string_hash(v_a_1012_);
v___x_1021_ = 32ULL;
v___x_1022_ = lean_uint64_shift_right(v___x_1020_, v___x_1021_);
v_fold_1023_ = lean_uint64_xor(v___x_1020_, v___x_1022_);
v___x_1024_ = 16ULL;
v___x_1025_ = lean_uint64_shift_right(v_fold_1023_, v___x_1024_);
v___x_1026_ = lean_uint64_xor(v_fold_1023_, v___x_1025_);
v___x_1027_ = lean_uint64_to_usize(v___x_1026_);
v___x_1028_ = lean_usize_of_nat(v___x_1019_);
v___x_1029_ = ((size_t)1ULL);
v___x_1030_ = lean_usize_sub(v___x_1028_, v___x_1029_);
v___x_1031_ = lean_usize_land(v___x_1027_, v___x_1030_);
v_bkt_1032_ = lean_array_uget_borrowed(v_buckets_1015_, v___x_1031_);
v___x_1033_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__1_spec__2___redArg(v_a_1012_, v_bkt_1032_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1034_; lean_object* v_size_x27_1035_; lean_object* v___x_1036_; lean_object* v_buckets_x27_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v___x_1034_ = lean_unsigned_to_nat(1u);
v_size_x27_1035_ = lean_nat_add(v_size_1014_, v___x_1034_);
lean_dec(v_size_1014_);
lean_inc(v_bkt_1032_);
v___x_1036_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1036_, 0, v_a_1012_);
lean_ctor_set(v___x_1036_, 1, v_b_1013_);
lean_ctor_set(v___x_1036_, 2, v_bkt_1032_);
v_buckets_x27_1037_ = lean_array_uset(v_buckets_1015_, v___x_1031_, v___x_1036_);
v___x_1038_ = lean_unsigned_to_nat(4u);
v___x_1039_ = lean_nat_mul(v_size_x27_1035_, v___x_1038_);
v___x_1040_ = lean_unsigned_to_nat(3u);
v___x_1041_ = lean_nat_div(v___x_1039_, v___x_1040_);
lean_dec(v___x_1039_);
v___x_1042_ = lean_array_get_size(v_buckets_x27_1037_);
v___x_1043_ = lean_nat_dec_le(v___x_1041_, v___x_1042_);
lean_dec(v___x_1041_);
if (v___x_1043_ == 0)
{
lean_object* v_val_1044_; lean_object* v___x_1046_; 
v_val_1044_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0___redArg(v_buckets_x27_1037_);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 1, v_val_1044_);
lean_ctor_set(v___x_1017_, 0, v_size_x27_1035_);
v___x_1046_ = v___x_1017_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_size_x27_1035_);
lean_ctor_set(v_reuseFailAlloc_1047_, 1, v_val_1044_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
else
{
lean_object* v___x_1049_; 
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 1, v_buckets_x27_1037_);
lean_ctor_set(v___x_1017_, 0, v_size_x27_1035_);
v___x_1049_ = v___x_1017_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_size_x27_1035_);
lean_ctor_set(v_reuseFailAlloc_1050_, 1, v_buckets_x27_1037_);
v___x_1049_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
return v___x_1049_;
}
}
}
else
{
lean_object* v___x_1051_; lean_object* v_buckets_x27_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1056_; 
lean_inc(v_bkt_1032_);
v___x_1051_ = lean_box(0);
v_buckets_x27_1052_ = lean_array_uset(v_buckets_1015_, v___x_1031_, v___x_1051_);
v___x_1053_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1___redArg(v_a_1012_, v_b_1013_, v_bkt_1032_);
v___x_1054_ = lean_array_uset(v_buckets_x27_1052_, v___x_1031_, v___x_1053_);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 1, v___x_1054_);
v___x_1056_ = v___x_1017_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_size_1014_);
lean_ctor_set(v_reuseFailAlloc_1057_, 1, v___x_1054_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0(lean_object* v_url_1060_, lean_object* v_held_1061_, lean_object* v_periodMs_1062_, lean_object* v___y_1063_){
_start:
{
lean_object* v___x_1065_; lean_object* v_claims_1066_; lean_object* v_timer_x3f_1067_; uint8_t v_refreshing_1068_; lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1084_; 
v___x_1065_ = lean_st_ref_get(v___y_1063_);
v_claims_1066_ = lean_ctor_get(v___x_1065_, 0);
v_timer_x3f_1067_ = lean_ctor_get(v___x_1065_, 1);
v_refreshing_1068_ = lean_ctor_get_uint8(v___x_1065_, sizeof(void*)*3);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1065_);
if (v_isSharedCheck_1084_ == 0)
{
lean_object* v_unused_1085_; 
v_unused_1085_ = lean_ctor_get(v___x_1065_, 2);
lean_dec(v_unused_1085_);
v___x_1070_ = v___x_1065_;
v_isShared_1071_ = v_isSharedCheck_1084_;
goto v_resetjp_1069_;
}
else
{
lean_inc(v_timer_x3f_1067_);
lean_inc(v_claims_1066_);
lean_dec(v___x_1065_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1084_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___x_1072_; lean_object* v_s_1074_; 
v___x_1072_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0___redArg(v_claims_1066_, v_url_1060_, v_held_1061_);
lean_inc(v_periodMs_1062_);
lean_inc(v_timer_x3f_1067_);
lean_inc_ref(v___x_1072_);
if (v_isShared_1071_ == 0)
{
lean_ctor_set(v___x_1070_, 2, v_periodMs_1062_);
lean_ctor_set(v___x_1070_, 0, v___x_1072_);
v_s_1074_ = v___x_1070_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v___x_1072_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v_timer_x3f_1067_);
lean_ctor_set(v_reuseFailAlloc_1083_, 2, v_periodMs_1062_);
lean_ctor_set_uint8(v_reuseFailAlloc_1083_, sizeof(void*)*3, v_refreshing_1068_);
v_s_1074_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
if (v_refreshing_1068_ == 0)
{
if (lean_obj_tag(v_timer_x3f_1067_) == 0)
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; 
lean_dec_ref(v_s_1074_);
v___x_1078_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___closed__0));
v___x_1079_ = l___private_Lake_Build_Claim_0__Lake_armRefresh(v_periodMs_1062_, v___x_1078_);
v___x_1080_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1080_, 0, v___x_1072_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
lean_ctor_set(v___x_1080_, 2, v_periodMs_1062_);
lean_ctor_set_uint8(v___x_1080_, sizeof(void*)*3, v_refreshing_1068_);
v___x_1081_ = lean_box(0);
v___x_1082_ = lean_st_ref_swap(v___y_1063_, v___x_1080_);
lean_dec(v___x_1082_);
return v___x_1081_;
}
else
{
lean_dec_ref_known(v_timer_x3f_1067_, 1);
lean_dec_ref(v___x_1072_);
lean_dec(v_periodMs_1062_);
goto v___jp_1075_;
}
}
else
{
lean_dec_ref(v___x_1072_);
lean_dec(v_timer_x3f_1067_);
lean_dec(v_periodMs_1062_);
goto v___jp_1075_;
}
v___jp_1075_:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1076_ = lean_box(0);
v___x_1077_ = lean_st_ref_swap(v___y_1063_, v_s_1074_);
lean_dec(v___x_1077_);
return v___x_1076_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___boxed(lean_object* v_url_1086_, lean_object* v_held_1087_, lean_object* v_periodMs_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0(v_url_1086_, v_held_1087_, v_periodMs_1088_, v___y_1089_);
lean_dec(v___y_1089_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim(lean_object* v_url_1092_, lean_object* v_held_1093_, lean_object* v_periodMs_1094_){
_start:
{
lean_object* v___f_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___f_1096_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_registerClaim___lam__0___boxed), 5, 3);
lean_closure_set(v___f_1096_, 0, v_url_1092_);
lean_closure_set(v___f_1096_, 1, v_held_1093_);
lean_closure_set(v___f_1096_, 2, v_periodMs_1094_);
v___x_1097_ = l___private_Lake_Build_Claim_0__Lake_registry;
v___x_1098_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_1097_, v___f_1096_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_registerClaim___boxed(lean_object* v_url_1099_, lean_object* v_held_1100_, lean_object* v_periodMs_1101_, lean_object* v_a_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l___private_Lake_Build_Claim_0__Lake_registerClaim(v_url_1099_, v_held_1100_, v_periodMs_1101_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0(lean_object* v_00_u03b2_1104_, lean_object* v_m_1105_, lean_object* v_a_1106_, lean_object* v_b_1107_){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0___redArg(v_m_1105_, v_a_1106_, v_b_1107_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0(lean_object* v_00_u03b2_1109_, lean_object* v_data_1110_){
_start:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0___redArg(v_data_1110_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1(lean_object* v_00_u03b2_1112_, lean_object* v_a_1113_, lean_object* v_b_1114_, lean_object* v_x_1115_){
_start:
{
lean_object* v___x_1116_; 
v___x_1116_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__1___redArg(v_a_1113_, v_b_1114_, v_x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1117_, lean_object* v_i_1118_, lean_object* v_source_1119_, lean_object* v_target_1120_){
_start:
{
lean_object* v___x_1121_; 
v___x_1121_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1___redArg(v_i_1118_, v_source_1119_, v_target_1120_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1122_, lean_object* v_x_1123_, lean_object* v_x_1124_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Claim_0__Lake_registerClaim_spec__0_spec__0_spec__1_spec__2___redArg(v_x_1123_, v_x_1124_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0(lean_object* v_url_1126_, lean_object* v___y_1127_){
_start:
{
lean_object* v___x_1129_; lean_object* v_claims_1130_; lean_object* v___x_1131_; 
v___x_1129_ = lean_st_ref_get(v___y_1127_);
v_claims_1130_ = lean_ctor_get(v___x_1129_, 0);
lean_inc_ref(v_claims_1130_);
lean_dec(v___x_1129_);
v___x_1131_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__0___redArg(v_claims_1130_, v_url_1126_);
lean_dec_ref(v_claims_1130_);
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0___boxed(lean_object* v_url_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0(v_url_1132_, v___y_1133_);
lean_dec(v___y_1133_);
lean_dec_ref(v_url_1132_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1(lean_object* v_service_1136_, lean_object* v_url_1137_, lean_object* v_status_1138_, lean_object* v___y_1139_){
_start:
{
lean_object* v___x_1141_; uint8_t v_released_1142_; 
v___x_1141_ = lean_st_ref_get(v___y_1139_);
v_released_1142_ = lean_ctor_get_uint8(v___x_1141_, sizeof(void*)*2);
if (v_released_1142_ == 0)
{
lean_object* v_generation_1143_; lean_object* v_unknownBodies_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1183_; 
v_generation_1143_ = lean_ctor_get(v___x_1141_, 0);
v_unknownBodies_1144_ = lean_ctor_get(v___x_1141_, 1);
v_isSharedCheck_1183_ = !lean_is_exclusive(v___x_1141_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1146_ = v___x_1141_;
v_isShared_1147_ = v_isSharedCheck_1183_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_unknownBodies_1144_);
lean_inc(v_generation_1143_);
lean_dec(v___x_1141_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1183_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
uint8_t v___x_1148_; lean_object* v___x_1150_; 
v___x_1148_ = 1;
lean_inc_ref(v_unknownBodies_1144_);
lean_inc_ref(v_generation_1143_);
if (v_isShared_1147_ == 0)
{
v___x_1150_ = v___x_1146_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_generation_1143_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_unknownBodies_1144_);
v___x_1150_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; uint8_t v___x_1154_; 
lean_ctor_set_uint8(v___x_1150_, sizeof(void*)*2, v___x_1148_);
v___x_1151_ = lean_st_ref_swap(v___y_1139_, v___x_1150_);
lean_dec(v___x_1151_);
v___x_1152_ = lean_array_get_size(v_unknownBodies_1144_);
v___x_1153_ = lean_unsigned_to_nat(0u);
v___x_1154_ = lean_nat_dec_eq(v___x_1152_, v___x_1153_);
if (v___x_1154_ == 0)
{
lean_object* v___x_1155_; lean_object* v___x_1156_; 
lean_inc_ref(v_url_1137_);
v___x_1155_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___boxed), 5, 3);
lean_closure_set(v___x_1155_, 0, v_service_1136_);
lean_closure_set(v___x_1155_, 1, v_url_1137_);
lean_closure_set(v___x_1155_, 2, v_unknownBodies_1144_);
v___x_1156_ = l_Lake_tryLogIO___redArg(v___x_1155_);
if (lean_obj_tag(v___x_1156_) == 0)
{
lean_object* v_a_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1172_; 
v_a_1157_ = lean_ctor_get(v___x_1156_, 0);
v_isSharedCheck_1172_ = !lean_is_exclusive(v___x_1156_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1159_ = v___x_1156_;
v_isShared_1160_ = v_isSharedCheck_1172_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_a_1157_);
lean_dec(v___x_1156_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1172_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1170_; 
v___x_1161_ = lean_st_ref_take(v_status_1138_);
v___x_1162_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__2));
v___x_1163_ = lean_string_append(v___x_1162_, v_url_1137_);
lean_dec_ref(v_url_1137_);
v___x_1164_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_refreshClaims_spec__2___lam__0___closed__1));
v___x_1165_ = lean_string_append(v___x_1163_, v___x_1164_);
v___x_1166_ = lean_string_append(v___x_1165_, v_a_1157_);
lean_dec(v_a_1157_);
v___x_1167_ = l_Lake_RemoteReadStatus_add(v___x_1166_, v___x_1161_);
v___x_1168_ = lean_st_ref_put(v_status_1138_, v___x_1167_);
if (v_isShared_1160_ == 0)
{
lean_ctor_set_tag(v___x_1159_, 1);
lean_ctor_set(v___x_1159_, 0, v_generation_1143_);
v___x_1170_ = v___x_1159_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v_generation_1143_);
v___x_1170_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
return v___x_1170_;
}
}
}
else
{
lean_object* v_a_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1180_; 
lean_dec_ref(v_url_1137_);
v_a_1173_ = lean_ctor_get(v___x_1156_, 0);
v_isSharedCheck_1180_ = !lean_is_exclusive(v___x_1156_);
if (v_isSharedCheck_1180_ == 0)
{
v___x_1175_ = v___x_1156_;
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_a_1173_);
lean_dec(v___x_1156_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
if (lean_obj_tag(v_a_1173_) == 0)
{
lean_object* v___x_1178_; 
if (v_isShared_1176_ == 0)
{
lean_ctor_set(v___x_1175_, 0, v_generation_1143_);
v___x_1178_ = v___x_1175_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1179_; 
v_reuseFailAlloc_1179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1179_, 0, v_generation_1143_);
v___x_1178_ = v_reuseFailAlloc_1179_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
return v___x_1178_;
}
}
else
{
lean_del_object(v___x_1175_);
lean_dec_ref(v_generation_1143_);
return v_a_1173_;
}
}
}
}
else
{
lean_object* v___x_1181_; 
lean_dec_ref(v_unknownBodies_1144_);
lean_dec_ref(v_url_1137_);
lean_dec_ref(v_service_1136_);
v___x_1181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1181_, 0, v_generation_1143_);
return v___x_1181_;
}
}
}
}
else
{
lean_object* v___x_1184_; 
lean_dec(v___x_1141_);
lean_dec_ref(v_url_1137_);
lean_dec_ref(v_service_1136_);
v___x_1184_ = lean_box(0);
return v___x_1184_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1___boxed(lean_object* v_service_1185_, lean_object* v_url_1186_, lean_object* v_status_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1(v_service_1185_, v_url_1186_, v_status_1187_, v___y_1188_);
lean_dec(v___y_1188_);
lean_dec(v_status_1187_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim(lean_object* v_url_1191_){
_start:
{
lean_object* v___f_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; 
lean_inc_ref(v_url_1191_);
v___f_1193_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1193_, 0, v_url_1191_);
v___x_1194_ = l___private_Lake_Build_Claim_0__Lake_registry;
v___x_1195_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_1194_, v___f_1193_);
if (lean_obj_tag(v___x_1195_) == 1)
{
lean_object* v_val_1196_; lean_object* v_service_1197_; lean_object* v_state_1198_; lean_object* v_status_1199_; lean_object* v___f_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; 
v_val_1196_ = lean_ctor_get(v___x_1195_, 0);
lean_inc_n(v_val_1196_, 2);
lean_dec_ref_known(v___x_1195_, 1);
v_service_1197_ = lean_ctor_get(v_val_1196_, 1);
v_state_1198_ = lean_ctor_get(v_val_1196_, 3);
v_status_1199_ = lean_ctor_get(v_val_1196_, 4);
lean_inc(v_status_1199_);
lean_inc_ref(v_url_1191_);
lean_inc_ref(v_service_1197_);
v___f_1200_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_releaseClaim___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1200_, 0, v_service_1197_);
lean_closure_set(v___f_1200_, 1, v_url_1191_);
lean_closure_set(v___f_1200_, 2, v_status_1199_);
lean_inc_ref(v_state_1198_);
v___x_1201_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v_state_1198_, v___f_1200_);
v___x_1202_ = l___private_Lake_Build_Claim_0__Lake_unregister(v_url_1191_, v_val_1196_);
if (lean_obj_tag(v___x_1201_) == 0)
{
lean_object* v___x_1203_; 
lean_dec(v_val_1196_);
v___x_1203_ = lean_box(0);
return v___x_1203_;
}
else
{
lean_object* v_val_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1212_; 
v_val_1204_ = lean_ctor_get(v___x_1201_, 0);
v_isSharedCheck_1212_ = !lean_is_exclusive(v___x_1201_);
if (v_isSharedCheck_1212_ == 0)
{
v___x_1206_ = v___x_1201_;
v_isShared_1207_ = v_isSharedCheck_1212_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_val_1204_);
lean_dec(v___x_1201_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1212_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1210_; 
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v_val_1196_);
lean_ctor_set(v___x_1208_, 1, v_val_1204_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 0, v___x_1208_);
v___x_1210_ = v___x_1206_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v___x_1208_);
v___x_1210_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
return v___x_1210_;
}
}
}
}
else
{
lean_object* v___x_1213_; 
lean_dec(v___x_1195_);
lean_dec_ref(v_url_1191_);
v___x_1213_ = lean_box(0);
return v___x_1213_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_releaseClaim___boxed(lean_object* v_url_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l___private_Lake_Build_Claim_0__Lake_releaseClaim(v_url_1214_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0(lean_object* v_holder_1217_, uint8_t v___x_1218_, lean_object* v_service_1219_, lean_object* v_url_1220_, lean_object* v_generation_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v___x_1224_; 
v___x_1224_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_1217_, v___x_1218_);
if (lean_obj_tag(v___x_1224_) == 0)
{
lean_object* v_a_1225_; lean_object* v___x_1226_; 
v_a_1225_ = lean_ctor_get(v___x_1224_, 0);
lean_inc(v_a_1225_);
lean_dec_ref_known(v___x_1224_, 1);
v___x_1226_ = l_Lake_CacheService_putRemoteObjectIf(v_service_1219_, v_url_1220_, v_a_1225_, v_generation_1221_, v___y_1222_);
return v___x_1226_;
}
else
{
lean_object* v_a_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
lean_dec_ref(v_url_1220_);
lean_dec_ref(v_service_1219_);
v_a_1227_ = lean_ctor_get(v___x_1224_, 0);
lean_inc(v_a_1227_);
lean_dec_ref_known(v___x_1224_, 1);
v___x_1228_ = lean_io_error_to_string(v_a_1227_);
v___x_1229_ = 3;
v___x_1230_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1230_, 0, v___x_1228_);
lean_ctor_set_uint8(v___x_1230_, sizeof(void*)*1, v___x_1229_);
v___x_1231_ = lean_array_get_size(v___y_1222_);
v___x_1232_ = lean_array_push(v___y_1222_, v___x_1230_);
v___x_1233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1231_);
lean_ctor_set(v___x_1233_, 1, v___x_1232_);
return v___x_1233_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0___boxed(lean_object* v_holder_1234_, lean_object* v___x_1235_, lean_object* v_service_1236_, lean_object* v_url_1237_, lean_object* v_generation_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
uint8_t v___x_2919__boxed_1241_; lean_object* v_res_1242_; 
v___x_2919__boxed_1241_ = lean_unbox(v___x_1235_);
v_res_1242_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0(v_holder_1234_, v___x_2919__boxed_1241_, v_service_1236_, v_url_1237_, v_generation_1238_, v___y_1239_);
lean_dec_ref(v_generation_1238_);
return v_res_1242_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(lean_object* v_url_1246_, lean_object* v_held_1247_, lean_object* v_generation_1248_, lean_object* v_a_1249_){
_start:
{
lean_object* v_service_1251_; lean_object* v_holder_1252_; lean_object* v_log_1253_; uint8_t v_action_1254_; uint8_t v_wantsRebuild_1255_; uint8_t v_canceled_1256_; lean_object* v_trace_1257_; lean_object* v_buildTime_1258_; lean_object* v_slotPrio_1259_; lean_object* v_slotWait_1260_; uint8_t v_built_1261_; uint8_t v___x_1262_; lean_object* v___x_1263_; lean_object* v___f_1264_; lean_object* v___x_1265_; 
v_service_1251_ = lean_ctor_get(v_held_1247_, 1);
lean_inc_ref(v_service_1251_);
v_holder_1252_ = lean_ctor_get(v_held_1247_, 2);
lean_inc_ref(v_holder_1252_);
lean_dec_ref(v_held_1247_);
v_log_1253_ = lean_ctor_get(v_a_1249_, 0);
v_action_1254_ = lean_ctor_get_uint8(v_a_1249_, sizeof(void*)*5);
v_wantsRebuild_1255_ = lean_ctor_get_uint8(v_a_1249_, sizeof(void*)*5 + 1);
v_canceled_1256_ = lean_ctor_get_uint8(v_a_1249_, sizeof(void*)*5 + 2);
v_trace_1257_ = lean_ctor_get(v_a_1249_, 1);
v_buildTime_1258_ = lean_ctor_get(v_a_1249_, 2);
v_slotPrio_1259_ = lean_ctor_get(v_a_1249_, 3);
v_slotWait_1260_ = lean_ctor_get(v_a_1249_, 4);
v_built_1261_ = lean_ctor_get_uint8(v_a_1249_, sizeof(void*)*5 + 3);
v___x_1262_ = 2;
v___x_1263_ = lean_box(v___x_1262_);
lean_inc_ref(v_url_1246_);
v___f_1264_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___lam__0___boxed), 7, 5);
lean_closure_set(v___f_1264_, 0, v_holder_1252_);
lean_closure_set(v___f_1264_, 1, v___x_1263_);
lean_closure_set(v___f_1264_, 2, v_service_1251_);
lean_closure_set(v___f_1264_, 3, v_url_1246_);
lean_closure_set(v___f_1264_, 4, v_generation_1248_);
v___x_1265_ = l_Lake_tryLogIO___redArg(v___f_1264_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1283_; 
lean_inc(v_slotWait_1260_);
lean_inc(v_slotPrio_1259_);
lean_inc(v_buildTime_1258_);
lean_inc_ref(v_trace_1257_);
lean_inc_ref(v_log_1253_);
v_isSharedCheck_1283_ = !lean_is_exclusive(v_a_1249_);
if (v_isSharedCheck_1283_ == 0)
{
lean_object* v_unused_1284_; lean_object* v_unused_1285_; lean_object* v_unused_1286_; lean_object* v_unused_1287_; lean_object* v_unused_1288_; 
v_unused_1284_ = lean_ctor_get(v_a_1249_, 4);
lean_dec(v_unused_1284_);
v_unused_1285_ = lean_ctor_get(v_a_1249_, 3);
lean_dec(v_unused_1285_);
v_unused_1286_ = lean_ctor_get(v_a_1249_, 2);
lean_dec(v_unused_1286_);
v_unused_1287_ = lean_ctor_get(v_a_1249_, 1);
lean_dec(v_unused_1287_);
v_unused_1288_ = lean_ctor_get(v_a_1249_, 0);
lean_dec(v_unused_1288_);
v___x_1267_ = v_a_1249_;
v_isShared_1268_ = v_isSharedCheck_1283_;
goto v_resetjp_1266_;
}
else
{
lean_dec(v_a_1249_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1283_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v_a_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1280_; 
v_a_1269_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_a_1269_);
lean_dec_ref_known(v___x_1265_, 1);
v___x_1270_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__0));
v___x_1271_ = lean_string_append(v___x_1270_, v_url_1246_);
lean_dec_ref(v_url_1246_);
v___x_1272_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__1));
v___x_1273_ = lean_string_append(v___x_1271_, v___x_1272_);
v___x_1274_ = lean_string_append(v___x_1273_, v_a_1269_);
lean_dec(v_a_1269_);
v___x_1275_ = 0;
v___x_1276_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*1, v___x_1275_);
v___x_1277_ = lean_box(0);
v___x_1278_ = lean_array_push(v_log_1253_, v___x_1276_);
if (v_isShared_1268_ == 0)
{
lean_ctor_set(v___x_1267_, 0, v___x_1278_);
v___x_1280_ = v___x_1267_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v___x_1278_);
lean_ctor_set(v_reuseFailAlloc_1282_, 1, v_trace_1257_);
lean_ctor_set(v_reuseFailAlloc_1282_, 2, v_buildTime_1258_);
lean_ctor_set(v_reuseFailAlloc_1282_, 3, v_slotPrio_1259_);
lean_ctor_set(v_reuseFailAlloc_1282_, 4, v_slotWait_1260_);
lean_ctor_set_uint8(v_reuseFailAlloc_1282_, sizeof(void*)*5, v_action_1254_);
lean_ctor_set_uint8(v_reuseFailAlloc_1282_, sizeof(void*)*5 + 1, v_wantsRebuild_1255_);
lean_ctor_set_uint8(v_reuseFailAlloc_1282_, sizeof(void*)*5 + 2, v_canceled_1256_);
lean_ctor_set_uint8(v_reuseFailAlloc_1282_, sizeof(void*)*5 + 3, v_built_1261_);
v___x_1280_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
lean_object* v___x_1281_; 
v___x_1281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1277_);
lean_ctor_set(v___x_1281_, 1, v___x_1280_);
return v___x_1281_;
}
}
}
else
{
lean_object* v_a_1289_; lean_object* v_code_1290_; lean_object* v___x_1291_; uint8_t v___x_1292_; 
v_a_1289_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_a_1289_);
lean_dec_ref_known(v___x_1265_, 1);
v_code_1290_ = lean_ctor_get(v_a_1289_, 0);
lean_inc(v_code_1290_);
lean_dec(v_a_1289_);
v___x_1291_ = lean_unsigned_to_nat(200u);
v___x_1292_ = lean_nat_dec_eq(v_code_1290_, v___x_1291_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1312_; 
lean_inc(v_slotWait_1260_);
lean_inc(v_slotPrio_1259_);
lean_inc(v_buildTime_1258_);
lean_inc_ref(v_trace_1257_);
lean_inc_ref(v_log_1253_);
v_isSharedCheck_1312_ = !lean_is_exclusive(v_a_1249_);
if (v_isSharedCheck_1312_ == 0)
{
lean_object* v_unused_1313_; lean_object* v_unused_1314_; lean_object* v_unused_1315_; lean_object* v_unused_1316_; lean_object* v_unused_1317_; 
v_unused_1313_ = lean_ctor_get(v_a_1249_, 4);
lean_dec(v_unused_1313_);
v_unused_1314_ = lean_ctor_get(v_a_1249_, 3);
lean_dec(v_unused_1314_);
v_unused_1315_ = lean_ctor_get(v_a_1249_, 2);
lean_dec(v_unused_1315_);
v_unused_1316_ = lean_ctor_get(v_a_1249_, 1);
lean_dec(v_unused_1316_);
v_unused_1317_ = lean_ctor_get(v_a_1249_, 0);
lean_dec(v_unused_1317_);
v___x_1294_ = v_a_1249_;
v_isShared_1295_ = v_isSharedCheck_1312_;
goto v_resetjp_1293_;
}
else
{
lean_dec(v_a_1249_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1312_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; uint8_t v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1309_; 
v___x_1296_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__0));
v___x_1297_ = lean_string_append(v___x_1296_, v_url_1246_);
lean_dec_ref(v_url_1246_);
v___x_1298_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___closed__2));
v___x_1299_ = lean_string_append(v___x_1297_, v___x_1298_);
v___x_1300_ = l_Nat_reprFast(v_code_1290_);
v___x_1301_ = lean_string_append(v___x_1299_, v___x_1300_);
lean_dec_ref(v___x_1300_);
v___x_1302_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_1303_ = lean_string_append(v___x_1301_, v___x_1302_);
v___x_1304_ = 0;
v___x_1305_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1305_, 0, v___x_1303_);
lean_ctor_set_uint8(v___x_1305_, sizeof(void*)*1, v___x_1304_);
v___x_1306_ = lean_box(0);
v___x_1307_ = lean_array_push(v_log_1253_, v___x_1305_);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v___x_1307_);
v___x_1309_ = v___x_1294_;
goto v_reusejp_1308_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1311_, 1, v_trace_1257_);
lean_ctor_set(v_reuseFailAlloc_1311_, 2, v_buildTime_1258_);
lean_ctor_set(v_reuseFailAlloc_1311_, 3, v_slotPrio_1259_);
lean_ctor_set(v_reuseFailAlloc_1311_, 4, v_slotWait_1260_);
lean_ctor_set_uint8(v_reuseFailAlloc_1311_, sizeof(void*)*5, v_action_1254_);
lean_ctor_set_uint8(v_reuseFailAlloc_1311_, sizeof(void*)*5 + 1, v_wantsRebuild_1255_);
lean_ctor_set_uint8(v_reuseFailAlloc_1311_, sizeof(void*)*5 + 2, v_canceled_1256_);
lean_ctor_set_uint8(v_reuseFailAlloc_1311_, sizeof(void*)*5 + 3, v_built_1261_);
v___x_1309_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1308_;
}
v_reusejp_1308_:
{
lean_object* v___x_1310_; 
v___x_1310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1306_);
lean_ctor_set(v___x_1310_, 1, v___x_1309_);
return v___x_1310_;
}
}
}
else
{
lean_object* v___x_1318_; lean_object* v___x_1319_; 
lean_dec(v_code_1290_);
lean_dec_ref(v_url_1246_);
v___x_1318_ = lean_box(0);
v___x_1319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
lean_ctor_set(v___x_1319_, 1, v_a_1249_);
return v___x_1319_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg___boxed(lean_object* v_url_1320_, lean_object* v_held_1321_, lean_object* v_generation_1322_, lean_object* v_a_1323_, lean_object* v_a_1324_){
_start:
{
lean_object* v_res_1325_; 
v_res_1325_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(v_url_1320_, v_held_1321_, v_generation_1322_, v_a_1323_);
return v_res_1325_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed(lean_object* v_url_1326_, lean_object* v_held_1327_, lean_object* v_generation_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_){
_start:
{
lean_object* v___x_1336_; 
v___x_1336_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(v_url_1326_, v_held_1327_, v_generation_1328_, v_a_1334_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailed___boxed(lean_object* v_url_1337_, lean_object* v_held_1338_, lean_object* v_generation_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_){
_start:
{
lean_object* v_res_1347_; 
v_res_1347_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed(v_url_1337_, v_held_1338_, v_generation_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_, v_a_1345_);
lean_dec_ref(v_a_1344_);
lean_dec(v_a_1343_);
lean_dec(v_a_1342_);
lean_dec(v_a_1341_);
lean_dec_ref(v_a_1340_);
return v_res_1347_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO(lean_object* v_url_1348_, lean_object* v_held_1349_, lean_object* v_generation_1350_){
_start:
{
lean_object* v_service_1352_; lean_object* v_holder_1353_; uint8_t v___x_1354_; lean_object* v___x_1355_; 
v_service_1352_ = lean_ctor_get(v_held_1349_, 1);
lean_inc_ref(v_service_1352_);
v_holder_1353_ = lean_ctor_get(v_held_1349_, 2);
lean_inc_ref(v_holder_1353_);
lean_dec_ref(v_held_1349_);
v___x_1354_ = 2;
v___x_1355_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_1353_, v___x_1354_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1366_; 
v_a_1356_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1358_ = v___x_1355_;
v_isShared_1359_ = v_isSharedCheck_1366_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1355_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1366_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1364_; 
v___x_1360_ = ((lean_object*)(l_Lake_tryLogIO___redArg___closed__0));
v___x_1361_ = lean_box(0);
v___x_1362_ = l_Lake_CacheService_putRemoteObjectIf(v_service_1352_, v_url_1348_, v_a_1356_, v_generation_1350_, v___x_1360_);
lean_dec_ref(v___x_1362_);
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 0, v___x_1361_);
v___x_1364_ = v___x_1358_;
goto v_reusejp_1363_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v___x_1361_);
v___x_1364_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1363_;
}
v_reusejp_1363_:
{
return v___x_1364_;
}
}
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1374_; 
lean_dec_ref(v_service_1352_);
lean_dec_ref(v_url_1348_);
v_a_1367_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1369_ = v___x_1355_;
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_a_1367_);
lean_dec(v___x_1355_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1372_; 
if (v_isShared_1370_ == 0)
{
v___x_1372_ = v___x_1369_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_a_1367_);
v___x_1372_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
return v___x_1372_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO___boxed(lean_object* v_url_1375_, lean_object* v_held_1376_, lean_object* v_generation_1377_, lean_object* v_a_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO(v_url_1375_, v_held_1376_, v_generation_1377_);
lean_dec_ref(v_generation_1377_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(lean_object* v_claim_1380_, lean_object* v_a_1381_){
_start:
{
lean_object* v___x_1383_; 
lean_inc_ref(v_claim_1380_);
v___x_1383_ = l___private_Lake_Build_Claim_0__Lake_releaseClaim(v_claim_1380_);
if (lean_obj_tag(v___x_1383_) == 1)
{
lean_object* v_val_1384_; lean_object* v_fst_1385_; lean_object* v_snd_1386_; lean_object* v___x_1387_; 
v_val_1384_ = lean_ctor_get(v___x_1383_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v___x_1383_, 1);
v_fst_1385_ = lean_ctor_get(v_val_1384_, 0);
lean_inc(v_fst_1385_);
v_snd_1386_ = lean_ctor_get(v_val_1384_, 1);
lean_inc(v_snd_1386_);
lean_dec(v_val_1384_);
v___x_1387_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(v_claim_1380_, v_fst_1385_, v_snd_1386_, v_a_1381_);
return v___x_1387_;
}
else
{
lean_object* v___x_1388_; lean_object* v___x_1389_; 
lean_dec(v___x_1383_);
lean_dec_ref(v_claim_1380_);
v___x_1388_ = lean_box(0);
v___x_1389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1388_);
lean_ctor_set(v___x_1389_, 1, v_a_1381_);
return v___x_1389_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg___boxed(lean_object* v_claim_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(v_claim_1390_, v_a_1391_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon(lean_object* v_claim_1394_, lean_object* v_a_1395_, lean_object* v_a_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_, lean_object* v_a_1400_){
_start:
{
lean_object* v___x_1402_; 
v___x_1402_ = l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(v_claim_1394_, v_a_1400_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___boxed(lean_object* v_claim_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_, lean_object* v_a_1408_, lean_object* v_a_1409_, lean_object* v_a_1410_){
_start:
{
lean_object* v_res_1411_; 
v_res_1411_ = l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon(v_claim_1403_, v_a_1404_, v_a_1405_, v_a_1406_, v_a_1407_, v_a_1408_, v_a_1409_);
lean_dec_ref(v_a_1408_);
lean_dec(v_a_1407_);
lean_dec(v_a_1406_);
lean_dec(v_a_1405_);
lean_dec_ref(v_a_1404_);
return v_res_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
v___x_1416_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_initFn___closed__0_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_));
v___x_1417_ = l_Std_Mutex_new___redArg(v___x_1416_);
v___x_1418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1418_, 0, v___x_1417_);
return v___x_1418_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2____boxed(lean_object* v_a_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_();
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(lean_object* v_k_1421_, lean_object* v_t_1422_){
_start:
{
if (lean_obj_tag(v_t_1422_) == 0)
{
lean_object* v_k_1423_; lean_object* v_v_1424_; lean_object* v_l_1425_; lean_object* v_r_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_2081_; 
v_k_1423_ = lean_ctor_get(v_t_1422_, 1);
v_v_1424_ = lean_ctor_get(v_t_1422_, 2);
v_l_1425_ = lean_ctor_get(v_t_1422_, 3);
v_r_1426_ = lean_ctor_get(v_t_1422_, 4);
v_isSharedCheck_2081_ = !lean_is_exclusive(v_t_1422_);
if (v_isSharedCheck_2081_ == 0)
{
lean_object* v_unused_2082_; 
v_unused_2082_ = lean_ctor_get(v_t_1422_, 0);
lean_dec(v_unused_2082_);
v___x_1428_ = v_t_1422_;
v_isShared_1429_ = v_isSharedCheck_2081_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_r_1426_);
lean_inc(v_l_1425_);
lean_inc(v_v_1424_);
lean_inc(v_k_1423_);
lean_dec(v_t_1422_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_2081_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
uint8_t v___x_1430_; 
v___x_1430_ = lean_nat_dec_lt(v_k_1421_, v_k_1423_);
if (v___x_1430_ == 0)
{
uint8_t v___x_1431_; 
v___x_1431_ = lean_nat_dec_eq(v_k_1421_, v_k_1423_);
if (v___x_1431_ == 0)
{
lean_object* v_impl_1432_; lean_object* v___x_1433_; 
v_impl_1432_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_k_1421_, v_r_1426_);
v___x_1433_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1432_) == 0)
{
if (lean_obj_tag(v_l_1425_) == 0)
{
lean_object* v_size_1434_; lean_object* v_size_1435_; lean_object* v_k_1436_; lean_object* v_v_1437_; lean_object* v_l_1438_; lean_object* v_r_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; uint8_t v___x_1442_; 
v_size_1434_ = lean_ctor_get(v_impl_1432_, 0);
v_size_1435_ = lean_ctor_get(v_l_1425_, 0);
v_k_1436_ = lean_ctor_get(v_l_1425_, 1);
v_v_1437_ = lean_ctor_get(v_l_1425_, 2);
v_l_1438_ = lean_ctor_get(v_l_1425_, 3);
v_r_1439_ = lean_ctor_get(v_l_1425_, 4);
lean_inc(v_r_1439_);
v___x_1440_ = lean_unsigned_to_nat(3u);
v___x_1441_ = lean_nat_mul(v___x_1440_, v_size_1434_);
v___x_1442_ = lean_nat_dec_lt(v___x_1441_, v_size_1435_);
lean_dec(v___x_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1446_; 
lean_dec(v_r_1439_);
v___x_1443_ = lean_nat_add(v___x_1433_, v_size_1435_);
v___x_1444_ = lean_nat_add(v___x_1443_, v_size_1434_);
lean_dec(v___x_1443_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_impl_1432_);
lean_ctor_set(v___x_1428_, 0, v___x_1444_);
v___x_1446_ = v___x_1428_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1447_; 
v_reuseFailAlloc_1447_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1447_, 0, v___x_1444_);
lean_ctor_set(v_reuseFailAlloc_1447_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1447_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1447_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1447_, 4, v_impl_1432_);
v___x_1446_ = v_reuseFailAlloc_1447_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
return v___x_1446_;
}
}
else
{
lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1513_; 
lean_inc(v_l_1438_);
lean_inc(v_v_1437_);
lean_inc(v_k_1436_);
lean_inc(v_size_1435_);
v_isSharedCheck_1513_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1513_ == 0)
{
lean_object* v_unused_1514_; lean_object* v_unused_1515_; lean_object* v_unused_1516_; lean_object* v_unused_1517_; lean_object* v_unused_1518_; 
v_unused_1514_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1514_);
v_unused_1515_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1515_);
v_unused_1516_ = lean_ctor_get(v_l_1425_, 2);
lean_dec(v_unused_1516_);
v_unused_1517_ = lean_ctor_get(v_l_1425_, 1);
lean_dec(v_unused_1517_);
v_unused_1518_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1518_);
v___x_1449_ = v_l_1425_;
v_isShared_1450_ = v_isSharedCheck_1513_;
goto v_resetjp_1448_;
}
else
{
lean_dec(v_l_1425_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1513_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v_size_1451_; lean_object* v_size_1452_; lean_object* v_k_1453_; lean_object* v_v_1454_; lean_object* v_l_1455_; lean_object* v_r_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; uint8_t v___x_1459_; 
v_size_1451_ = lean_ctor_get(v_l_1438_, 0);
v_size_1452_ = lean_ctor_get(v_r_1439_, 0);
v_k_1453_ = lean_ctor_get(v_r_1439_, 1);
v_v_1454_ = lean_ctor_get(v_r_1439_, 2);
v_l_1455_ = lean_ctor_get(v_r_1439_, 3);
v_r_1456_ = lean_ctor_get(v_r_1439_, 4);
v___x_1457_ = lean_unsigned_to_nat(2u);
v___x_1458_ = lean_nat_mul(v___x_1457_, v_size_1451_);
v___x_1459_ = lean_nat_dec_lt(v_size_1452_, v___x_1458_);
lean_dec(v___x_1458_);
if (v___x_1459_ == 0)
{
lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1488_; 
lean_inc(v_r_1456_);
lean_inc(v_l_1455_);
lean_inc(v_v_1454_);
lean_inc(v_k_1453_);
v_isSharedCheck_1488_ = !lean_is_exclusive(v_r_1439_);
if (v_isSharedCheck_1488_ == 0)
{
lean_object* v_unused_1489_; lean_object* v_unused_1490_; lean_object* v_unused_1491_; lean_object* v_unused_1492_; lean_object* v_unused_1493_; 
v_unused_1489_ = lean_ctor_get(v_r_1439_, 4);
lean_dec(v_unused_1489_);
v_unused_1490_ = lean_ctor_get(v_r_1439_, 3);
lean_dec(v_unused_1490_);
v_unused_1491_ = lean_ctor_get(v_r_1439_, 2);
lean_dec(v_unused_1491_);
v_unused_1492_ = lean_ctor_get(v_r_1439_, 1);
lean_dec(v_unused_1492_);
v_unused_1493_ = lean_ctor_get(v_r_1439_, 0);
lean_dec(v_unused_1493_);
v___x_1461_ = v_r_1439_;
v_isShared_1462_ = v_isSharedCheck_1488_;
goto v_resetjp_1460_;
}
else
{
lean_dec(v_r_1439_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1488_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___y_1466_; lean_object* v___y_1467_; lean_object* v___y_1468_; lean_object* v___x_1476_; lean_object* v___y_1478_; 
v___x_1463_ = lean_nat_add(v___x_1433_, v_size_1435_);
lean_dec(v_size_1435_);
v___x_1464_ = lean_nat_add(v___x_1463_, v_size_1434_);
lean_dec(v___x_1463_);
v___x_1476_ = lean_nat_add(v___x_1433_, v_size_1451_);
if (lean_obj_tag(v_l_1455_) == 0)
{
lean_object* v_size_1486_; 
v_size_1486_ = lean_ctor_get(v_l_1455_, 0);
lean_inc(v_size_1486_);
v___y_1478_ = v_size_1486_;
goto v___jp_1477_;
}
else
{
lean_object* v___x_1487_; 
v___x_1487_ = lean_unsigned_to_nat(0u);
v___y_1478_ = v___x_1487_;
goto v___jp_1477_;
}
v___jp_1465_:
{
lean_object* v___x_1469_; lean_object* v___x_1471_; 
v___x_1469_ = lean_nat_add(v___y_1467_, v___y_1468_);
lean_dec(v___y_1468_);
lean_dec(v___y_1467_);
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 4, v_impl_1432_);
lean_ctor_set(v___x_1461_, 3, v_r_1456_);
lean_ctor_set(v___x_1461_, 2, v_v_1424_);
lean_ctor_set(v___x_1461_, 1, v_k_1423_);
lean_ctor_set(v___x_1461_, 0, v___x_1469_);
v___x_1471_ = v___x_1461_;
goto v_reusejp_1470_;
}
else
{
lean_object* v_reuseFailAlloc_1475_; 
v_reuseFailAlloc_1475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1475_, 0, v___x_1469_);
lean_ctor_set(v_reuseFailAlloc_1475_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1475_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1475_, 3, v_r_1456_);
lean_ctor_set(v_reuseFailAlloc_1475_, 4, v_impl_1432_);
v___x_1471_ = v_reuseFailAlloc_1475_;
goto v_reusejp_1470_;
}
v_reusejp_1470_:
{
lean_object* v___x_1473_; 
if (v_isShared_1450_ == 0)
{
lean_ctor_set(v___x_1449_, 4, v___x_1471_);
lean_ctor_set(v___x_1449_, 3, v___y_1466_);
lean_ctor_set(v___x_1449_, 2, v_v_1454_);
lean_ctor_set(v___x_1449_, 1, v_k_1453_);
lean_ctor_set(v___x_1449_, 0, v___x_1464_);
v___x_1473_ = v___x_1449_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v___x_1464_);
lean_ctor_set(v_reuseFailAlloc_1474_, 1, v_k_1453_);
lean_ctor_set(v_reuseFailAlloc_1474_, 2, v_v_1454_);
lean_ctor_set(v_reuseFailAlloc_1474_, 3, v___y_1466_);
lean_ctor_set(v_reuseFailAlloc_1474_, 4, v___x_1471_);
v___x_1473_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
return v___x_1473_;
}
}
}
v___jp_1477_:
{
lean_object* v___x_1479_; lean_object* v___x_1481_; 
v___x_1479_ = lean_nat_add(v___x_1476_, v___y_1478_);
lean_dec(v___y_1478_);
lean_dec(v___x_1476_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_l_1455_);
lean_ctor_set(v___x_1428_, 3, v_l_1438_);
lean_ctor_set(v___x_1428_, 2, v_v_1437_);
lean_ctor_set(v___x_1428_, 1, v_k_1436_);
lean_ctor_set(v___x_1428_, 0, v___x_1479_);
v___x_1481_ = v___x_1428_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v___x_1479_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v_k_1436_);
lean_ctor_set(v_reuseFailAlloc_1485_, 2, v_v_1437_);
lean_ctor_set(v_reuseFailAlloc_1485_, 3, v_l_1438_);
lean_ctor_set(v_reuseFailAlloc_1485_, 4, v_l_1455_);
v___x_1481_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1482_; 
v___x_1482_ = lean_nat_add(v___x_1433_, v_size_1434_);
if (lean_obj_tag(v_r_1456_) == 0)
{
lean_object* v_size_1483_; 
v_size_1483_ = lean_ctor_get(v_r_1456_, 0);
lean_inc(v_size_1483_);
v___y_1466_ = v___x_1481_;
v___y_1467_ = v___x_1482_;
v___y_1468_ = v_size_1483_;
goto v___jp_1465_;
}
else
{
lean_object* v___x_1484_; 
v___x_1484_ = lean_unsigned_to_nat(0u);
v___y_1466_ = v___x_1481_;
v___y_1467_ = v___x_1482_;
v___y_1468_ = v___x_1484_;
goto v___jp_1465_;
}
}
}
}
}
else
{
lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1499_; 
lean_del_object(v___x_1428_);
v___x_1494_ = lean_nat_add(v___x_1433_, v_size_1435_);
lean_dec(v_size_1435_);
v___x_1495_ = lean_nat_add(v___x_1494_, v_size_1434_);
lean_dec(v___x_1494_);
v___x_1496_ = lean_nat_add(v___x_1433_, v_size_1434_);
v___x_1497_ = lean_nat_add(v___x_1496_, v_size_1452_);
lean_dec(v___x_1496_);
lean_inc_ref(v_impl_1432_);
if (v_isShared_1450_ == 0)
{
lean_ctor_set(v___x_1449_, 4, v_impl_1432_);
lean_ctor_set(v___x_1449_, 3, v_r_1439_);
lean_ctor_set(v___x_1449_, 2, v_v_1424_);
lean_ctor_set(v___x_1449_, 1, v_k_1423_);
lean_ctor_set(v___x_1449_, 0, v___x_1497_);
v___x_1499_ = v___x_1449_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v___x_1497_);
lean_ctor_set(v_reuseFailAlloc_1512_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1512_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1512_, 3, v_r_1439_);
lean_ctor_set(v_reuseFailAlloc_1512_, 4, v_impl_1432_);
v___x_1499_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1506_; 
v_isSharedCheck_1506_ = !lean_is_exclusive(v_impl_1432_);
if (v_isSharedCheck_1506_ == 0)
{
lean_object* v_unused_1507_; lean_object* v_unused_1508_; lean_object* v_unused_1509_; lean_object* v_unused_1510_; lean_object* v_unused_1511_; 
v_unused_1507_ = lean_ctor_get(v_impl_1432_, 4);
lean_dec(v_unused_1507_);
v_unused_1508_ = lean_ctor_get(v_impl_1432_, 3);
lean_dec(v_unused_1508_);
v_unused_1509_ = lean_ctor_get(v_impl_1432_, 2);
lean_dec(v_unused_1509_);
v_unused_1510_ = lean_ctor_get(v_impl_1432_, 1);
lean_dec(v_unused_1510_);
v_unused_1511_ = lean_ctor_get(v_impl_1432_, 0);
lean_dec(v_unused_1511_);
v___x_1501_ = v_impl_1432_;
v_isShared_1502_ = v_isSharedCheck_1506_;
goto v_resetjp_1500_;
}
else
{
lean_dec(v_impl_1432_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1506_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1504_; 
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 4, v___x_1499_);
lean_ctor_set(v___x_1501_, 3, v_l_1438_);
lean_ctor_set(v___x_1501_, 2, v_v_1437_);
lean_ctor_set(v___x_1501_, 1, v_k_1436_);
lean_ctor_set(v___x_1501_, 0, v___x_1495_);
v___x_1504_ = v___x_1501_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v___x_1495_);
lean_ctor_set(v_reuseFailAlloc_1505_, 1, v_k_1436_);
lean_ctor_set(v_reuseFailAlloc_1505_, 2, v_v_1437_);
lean_ctor_set(v_reuseFailAlloc_1505_, 3, v_l_1438_);
lean_ctor_set(v_reuseFailAlloc_1505_, 4, v___x_1499_);
v___x_1504_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
return v___x_1504_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1519_; lean_object* v___x_1520_; lean_object* v___x_1522_; 
v_size_1519_ = lean_ctor_get(v_impl_1432_, 0);
v___x_1520_ = lean_nat_add(v___x_1433_, v_size_1519_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_impl_1432_);
lean_ctor_set(v___x_1428_, 0, v___x_1520_);
v___x_1522_ = v___x_1428_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v___x_1520_);
lean_ctor_set(v_reuseFailAlloc_1523_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1523_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1523_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1523_, 4, v_impl_1432_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
}
else
{
if (lean_obj_tag(v_l_1425_) == 0)
{
lean_object* v_l_1524_; 
v_l_1524_ = lean_ctor_get(v_l_1425_, 3);
if (lean_obj_tag(v_l_1524_) == 0)
{
lean_object* v_r_1525_; 
lean_inc_ref(v_l_1524_);
v_r_1525_ = lean_ctor_get(v_l_1425_, 4);
lean_inc(v_r_1525_);
if (lean_obj_tag(v_r_1525_) == 0)
{
lean_object* v_size_1526_; lean_object* v_k_1527_; lean_object* v_v_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1541_; 
v_size_1526_ = lean_ctor_get(v_l_1425_, 0);
v_k_1527_ = lean_ctor_get(v_l_1425_, 1);
v_v_1528_ = lean_ctor_get(v_l_1425_, 2);
v_isSharedCheck_1541_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1541_ == 0)
{
lean_object* v_unused_1542_; lean_object* v_unused_1543_; 
v_unused_1542_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1542_);
v_unused_1543_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1543_);
v___x_1530_ = v_l_1425_;
v_isShared_1531_ = v_isSharedCheck_1541_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_v_1528_);
lean_inc(v_k_1527_);
lean_inc(v_size_1526_);
lean_dec(v_l_1425_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1541_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v_size_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1536_; 
v_size_1532_ = lean_ctor_get(v_r_1525_, 0);
v___x_1533_ = lean_nat_add(v___x_1433_, v_size_1526_);
lean_dec(v_size_1526_);
v___x_1534_ = lean_nat_add(v___x_1433_, v_size_1532_);
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 4, v_impl_1432_);
lean_ctor_set(v___x_1530_, 3, v_r_1525_);
lean_ctor_set(v___x_1530_, 2, v_v_1424_);
lean_ctor_set(v___x_1530_, 1, v_k_1423_);
lean_ctor_set(v___x_1530_, 0, v___x_1534_);
v___x_1536_ = v___x_1530_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1534_);
lean_ctor_set(v_reuseFailAlloc_1540_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1540_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1540_, 3, v_r_1525_);
lean_ctor_set(v_reuseFailAlloc_1540_, 4, v_impl_1432_);
v___x_1536_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
lean_object* v___x_1538_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v___x_1536_);
lean_ctor_set(v___x_1428_, 3, v_l_1524_);
lean_ctor_set(v___x_1428_, 2, v_v_1528_);
lean_ctor_set(v___x_1428_, 1, v_k_1527_);
lean_ctor_set(v___x_1428_, 0, v___x_1533_);
v___x_1538_ = v___x_1428_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v___x_1533_);
lean_ctor_set(v_reuseFailAlloc_1539_, 1, v_k_1527_);
lean_ctor_set(v_reuseFailAlloc_1539_, 2, v_v_1528_);
lean_ctor_set(v_reuseFailAlloc_1539_, 3, v_l_1524_);
lean_ctor_set(v_reuseFailAlloc_1539_, 4, v___x_1536_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
}
}
}
}
else
{
lean_object* v_k_1544_; lean_object* v_v_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1556_; 
v_k_1544_ = lean_ctor_get(v_l_1425_, 1);
v_v_1545_ = lean_ctor_get(v_l_1425_, 2);
v_isSharedCheck_1556_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1556_ == 0)
{
lean_object* v_unused_1557_; lean_object* v_unused_1558_; lean_object* v_unused_1559_; 
v_unused_1557_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1557_);
v_unused_1558_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1558_);
v_unused_1559_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1559_);
v___x_1547_ = v_l_1425_;
v_isShared_1548_ = v_isSharedCheck_1556_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_v_1545_);
lean_inc(v_k_1544_);
lean_dec(v_l_1425_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1556_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1549_; lean_object* v___x_1551_; 
v___x_1549_ = lean_unsigned_to_nat(3u);
if (v_isShared_1548_ == 0)
{
lean_ctor_set(v___x_1547_, 3, v_r_1525_);
lean_ctor_set(v___x_1547_, 2, v_v_1424_);
lean_ctor_set(v___x_1547_, 1, v_k_1423_);
lean_ctor_set(v___x_1547_, 0, v___x_1433_);
v___x_1551_ = v___x_1547_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1555_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1555_, 3, v_r_1525_);
lean_ctor_set(v_reuseFailAlloc_1555_, 4, v_r_1525_);
v___x_1551_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
lean_object* v___x_1553_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v___x_1551_);
lean_ctor_set(v___x_1428_, 3, v_l_1524_);
lean_ctor_set(v___x_1428_, 2, v_v_1545_);
lean_ctor_set(v___x_1428_, 1, v_k_1544_);
lean_ctor_set(v___x_1428_, 0, v___x_1549_);
v___x_1553_ = v___x_1428_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1549_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v_k_1544_);
lean_ctor_set(v_reuseFailAlloc_1554_, 2, v_v_1545_);
lean_ctor_set(v_reuseFailAlloc_1554_, 3, v_l_1524_);
lean_ctor_set(v_reuseFailAlloc_1554_, 4, v___x_1551_);
v___x_1553_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
return v___x_1553_;
}
}
}
}
}
else
{
lean_object* v_r_1560_; 
v_r_1560_ = lean_ctor_get(v_l_1425_, 4);
lean_inc(v_r_1560_);
if (lean_obj_tag(v_r_1560_) == 0)
{
lean_object* v_k_1561_; lean_object* v_v_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1585_; 
lean_inc(v_l_1524_);
v_k_1561_ = lean_ctor_get(v_l_1425_, 1);
v_v_1562_ = lean_ctor_get(v_l_1425_, 2);
v_isSharedCheck_1585_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1585_ == 0)
{
lean_object* v_unused_1586_; lean_object* v_unused_1587_; lean_object* v_unused_1588_; 
v_unused_1586_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1586_);
v_unused_1587_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1587_);
v_unused_1588_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1588_);
v___x_1564_ = v_l_1425_;
v_isShared_1565_ = v_isSharedCheck_1585_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_v_1562_);
lean_inc(v_k_1561_);
lean_dec(v_l_1425_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1585_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v_k_1566_; lean_object* v_v_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1581_; 
v_k_1566_ = lean_ctor_get(v_r_1560_, 1);
v_v_1567_ = lean_ctor_get(v_r_1560_, 2);
v_isSharedCheck_1581_ = !lean_is_exclusive(v_r_1560_);
if (v_isSharedCheck_1581_ == 0)
{
lean_object* v_unused_1582_; lean_object* v_unused_1583_; lean_object* v_unused_1584_; 
v_unused_1582_ = lean_ctor_get(v_r_1560_, 4);
lean_dec(v_unused_1582_);
v_unused_1583_ = lean_ctor_get(v_r_1560_, 3);
lean_dec(v_unused_1583_);
v_unused_1584_ = lean_ctor_get(v_r_1560_, 0);
lean_dec(v_unused_1584_);
v___x_1569_ = v_r_1560_;
v_isShared_1570_ = v_isSharedCheck_1581_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_v_1567_);
lean_inc(v_k_1566_);
lean_dec(v_r_1560_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1581_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1571_; lean_object* v___x_1573_; 
v___x_1571_ = lean_unsigned_to_nat(3u);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 4, v_l_1524_);
lean_ctor_set(v___x_1569_, 3, v_l_1524_);
lean_ctor_set(v___x_1569_, 2, v_v_1562_);
lean_ctor_set(v___x_1569_, 1, v_k_1561_);
lean_ctor_set(v___x_1569_, 0, v___x_1433_);
v___x_1573_ = v___x_1569_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1580_, 1, v_k_1561_);
lean_ctor_set(v_reuseFailAlloc_1580_, 2, v_v_1562_);
lean_ctor_set(v_reuseFailAlloc_1580_, 3, v_l_1524_);
lean_ctor_set(v_reuseFailAlloc_1580_, 4, v_l_1524_);
v___x_1573_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
lean_object* v___x_1575_; 
if (v_isShared_1565_ == 0)
{
lean_ctor_set(v___x_1564_, 4, v_l_1524_);
lean_ctor_set(v___x_1564_, 2, v_v_1424_);
lean_ctor_set(v___x_1564_, 1, v_k_1423_);
lean_ctor_set(v___x_1564_, 0, v___x_1433_);
v___x_1575_ = v___x_1564_;
goto v_reusejp_1574_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1579_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1579_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1579_, 3, v_l_1524_);
lean_ctor_set(v_reuseFailAlloc_1579_, 4, v_l_1524_);
v___x_1575_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1574_;
}
v_reusejp_1574_:
{
lean_object* v___x_1577_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v___x_1575_);
lean_ctor_set(v___x_1428_, 3, v___x_1573_);
lean_ctor_set(v___x_1428_, 2, v_v_1567_);
lean_ctor_set(v___x_1428_, 1, v_k_1566_);
lean_ctor_set(v___x_1428_, 0, v___x_1571_);
v___x_1577_ = v___x_1428_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v___x_1571_);
lean_ctor_set(v_reuseFailAlloc_1578_, 1, v_k_1566_);
lean_ctor_set(v_reuseFailAlloc_1578_, 2, v_v_1567_);
lean_ctor_set(v_reuseFailAlloc_1578_, 3, v___x_1573_);
lean_ctor_set(v_reuseFailAlloc_1578_, 4, v___x_1575_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
}
}
}
}
else
{
lean_object* v___x_1589_; lean_object* v___x_1591_; 
v___x_1589_ = lean_unsigned_to_nat(2u);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_r_1560_);
lean_ctor_set(v___x_1428_, 0, v___x_1589_);
v___x_1591_ = v___x_1428_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1589_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1592_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1592_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1592_, 4, v_r_1560_);
v___x_1591_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
return v___x_1591_;
}
}
}
}
else
{
lean_object* v___x_1594_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_l_1425_);
lean_ctor_set(v___x_1428_, 0, v___x_1433_);
v___x_1594_ = v___x_1428_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1595_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1595_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1595_, 4, v_l_1425_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
}
}
else
{
lean_del_object(v___x_1428_);
lean_dec(v_v_1424_);
lean_dec(v_k_1423_);
if (lean_obj_tag(v_l_1425_) == 0)
{
if (lean_obj_tag(v_r_1426_) == 0)
{
lean_object* v_size_1596_; lean_object* v_k_1597_; lean_object* v_v_1598_; lean_object* v_l_1599_; lean_object* v_r_1600_; lean_object* v_size_1601_; lean_object* v_k_1602_; lean_object* v_v_1603_; lean_object* v_l_1604_; lean_object* v_r_1605_; lean_object* v___x_1606_; uint8_t v___x_1607_; 
v_size_1596_ = lean_ctor_get(v_l_1425_, 0);
v_k_1597_ = lean_ctor_get(v_l_1425_, 1);
v_v_1598_ = lean_ctor_get(v_l_1425_, 2);
v_l_1599_ = lean_ctor_get(v_l_1425_, 3);
v_r_1600_ = lean_ctor_get(v_l_1425_, 4);
lean_inc(v_r_1600_);
v_size_1601_ = lean_ctor_get(v_r_1426_, 0);
v_k_1602_ = lean_ctor_get(v_r_1426_, 1);
v_v_1603_ = lean_ctor_get(v_r_1426_, 2);
v_l_1604_ = lean_ctor_get(v_r_1426_, 3);
lean_inc(v_l_1604_);
v_r_1605_ = lean_ctor_get(v_r_1426_, 4);
v___x_1606_ = lean_unsigned_to_nat(1u);
v___x_1607_ = lean_nat_dec_lt(v_size_1596_, v_size_1601_);
if (v___x_1607_ == 0)
{
lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1743_; 
lean_inc(v_l_1599_);
lean_inc(v_v_1598_);
lean_inc(v_k_1597_);
v_isSharedCheck_1743_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1743_ == 0)
{
lean_object* v_unused_1744_; lean_object* v_unused_1745_; lean_object* v_unused_1746_; lean_object* v_unused_1747_; lean_object* v_unused_1748_; 
v_unused_1744_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1744_);
v_unused_1745_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1745_);
v_unused_1746_ = lean_ctor_get(v_l_1425_, 2);
lean_dec(v_unused_1746_);
v_unused_1747_ = lean_ctor_get(v_l_1425_, 1);
lean_dec(v_unused_1747_);
v_unused_1748_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1748_);
v___x_1609_ = v_l_1425_;
v_isShared_1610_ = v_isSharedCheck_1743_;
goto v_resetjp_1608_;
}
else
{
lean_dec(v_l_1425_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1743_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
lean_object* v___x_1611_; lean_object* v_tree_1612_; 
v___x_1611_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_1597_, v_v_1598_, v_l_1599_, v_r_1600_);
v_tree_1612_ = lean_ctor_get(v___x_1611_, 2);
if (lean_obj_tag(v_tree_1612_) == 0)
{
lean_object* v_k_1613_; lean_object* v_v_1614_; lean_object* v_size_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; uint8_t v___x_1618_; 
lean_inc_ref(v_tree_1612_);
v_k_1613_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_k_1613_);
v_v_1614_ = lean_ctor_get(v___x_1611_, 1);
lean_inc(v_v_1614_);
lean_dec_ref(v___x_1611_);
v_size_1615_ = lean_ctor_get(v_tree_1612_, 0);
v___x_1616_ = lean_unsigned_to_nat(3u);
v___x_1617_ = lean_nat_mul(v___x_1616_, v_size_1615_);
v___x_1618_ = lean_nat_dec_lt(v___x_1617_, v_size_1601_);
lean_dec(v___x_1617_);
if (v___x_1618_ == 0)
{
lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1622_; 
lean_dec(v_l_1604_);
v___x_1619_ = lean_nat_add(v___x_1606_, v_size_1615_);
v___x_1620_ = lean_nat_add(v___x_1619_, v_size_1601_);
lean_dec(v___x_1619_);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v_r_1426_);
lean_ctor_set(v___x_1609_, 3, v_tree_1612_);
lean_ctor_set(v___x_1609_, 2, v_v_1614_);
lean_ctor_set(v___x_1609_, 1, v_k_1613_);
lean_ctor_set(v___x_1609_, 0, v___x_1620_);
v___x_1622_ = v___x_1609_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1620_);
lean_ctor_set(v_reuseFailAlloc_1623_, 1, v_k_1613_);
lean_ctor_set(v_reuseFailAlloc_1623_, 2, v_v_1614_);
lean_ctor_set(v_reuseFailAlloc_1623_, 3, v_tree_1612_);
lean_ctor_set(v_reuseFailAlloc_1623_, 4, v_r_1426_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
else
{
lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1678_; 
lean_inc(v_r_1605_);
lean_inc(v_v_1603_);
lean_inc(v_k_1602_);
lean_inc(v_size_1601_);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_1678_ == 0)
{
lean_object* v_unused_1679_; lean_object* v_unused_1680_; lean_object* v_unused_1681_; lean_object* v_unused_1682_; lean_object* v_unused_1683_; 
v_unused_1679_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_1679_);
v_unused_1680_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_1680_);
v_unused_1681_ = lean_ctor_get(v_r_1426_, 2);
lean_dec(v_unused_1681_);
v_unused_1682_ = lean_ctor_get(v_r_1426_, 1);
lean_dec(v_unused_1682_);
v_unused_1683_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_1683_);
v___x_1625_ = v_r_1426_;
v_isShared_1626_ = v_isSharedCheck_1678_;
goto v_resetjp_1624_;
}
else
{
lean_dec(v_r_1426_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1678_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v_size_1627_; lean_object* v_k_1628_; lean_object* v_v_1629_; lean_object* v_l_1630_; lean_object* v_r_1631_; lean_object* v_size_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; uint8_t v___x_1635_; 
v_size_1627_ = lean_ctor_get(v_l_1604_, 0);
v_k_1628_ = lean_ctor_get(v_l_1604_, 1);
v_v_1629_ = lean_ctor_get(v_l_1604_, 2);
v_l_1630_ = lean_ctor_get(v_l_1604_, 3);
v_r_1631_ = lean_ctor_get(v_l_1604_, 4);
v_size_1632_ = lean_ctor_get(v_r_1605_, 0);
v___x_1633_ = lean_unsigned_to_nat(2u);
v___x_1634_ = lean_nat_mul(v___x_1633_, v_size_1632_);
v___x_1635_ = lean_nat_dec_lt(v_size_1627_, v___x_1634_);
lean_dec(v___x_1634_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1663_; 
lean_inc(v_r_1631_);
lean_inc(v_l_1630_);
lean_inc(v_v_1629_);
lean_inc(v_k_1628_);
v_isSharedCheck_1663_ = !lean_is_exclusive(v_l_1604_);
if (v_isSharedCheck_1663_ == 0)
{
lean_object* v_unused_1664_; lean_object* v_unused_1665_; lean_object* v_unused_1666_; lean_object* v_unused_1667_; lean_object* v_unused_1668_; 
v_unused_1664_ = lean_ctor_get(v_l_1604_, 4);
lean_dec(v_unused_1664_);
v_unused_1665_ = lean_ctor_get(v_l_1604_, 3);
lean_dec(v_unused_1665_);
v_unused_1666_ = lean_ctor_get(v_l_1604_, 2);
lean_dec(v_unused_1666_);
v_unused_1667_ = lean_ctor_get(v_l_1604_, 1);
lean_dec(v_unused_1667_);
v_unused_1668_ = lean_ctor_get(v_l_1604_, 0);
lean_dec(v_unused_1668_);
v___x_1637_ = v_l_1604_;
v_isShared_1638_ = v_isSharedCheck_1663_;
goto v_resetjp_1636_;
}
else
{
lean_dec(v_l_1604_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1663_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___y_1642_; lean_object* v___y_1643_; lean_object* v___y_1644_; lean_object* v___y_1653_; 
v___x_1639_ = lean_nat_add(v___x_1606_, v_size_1615_);
v___x_1640_ = lean_nat_add(v___x_1639_, v_size_1601_);
lean_dec(v_size_1601_);
if (lean_obj_tag(v_l_1630_) == 0)
{
lean_object* v_size_1661_; 
v_size_1661_ = lean_ctor_get(v_l_1630_, 0);
lean_inc(v_size_1661_);
v___y_1653_ = v_size_1661_;
goto v___jp_1652_;
}
else
{
lean_object* v___x_1662_; 
v___x_1662_ = lean_unsigned_to_nat(0u);
v___y_1653_ = v___x_1662_;
goto v___jp_1652_;
}
v___jp_1641_:
{
lean_object* v___x_1645_; lean_object* v___x_1647_; 
v___x_1645_ = lean_nat_add(v___y_1643_, v___y_1644_);
lean_dec(v___y_1644_);
lean_dec(v___y_1643_);
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 4, v_r_1605_);
lean_ctor_set(v___x_1637_, 3, v_r_1631_);
lean_ctor_set(v___x_1637_, 2, v_v_1603_);
lean_ctor_set(v___x_1637_, 1, v_k_1602_);
lean_ctor_set(v___x_1637_, 0, v___x_1645_);
v___x_1647_ = v___x_1637_;
goto v_reusejp_1646_;
}
else
{
lean_object* v_reuseFailAlloc_1651_; 
v_reuseFailAlloc_1651_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1651_, 0, v___x_1645_);
lean_ctor_set(v_reuseFailAlloc_1651_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1651_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1651_, 3, v_r_1631_);
lean_ctor_set(v_reuseFailAlloc_1651_, 4, v_r_1605_);
v___x_1647_ = v_reuseFailAlloc_1651_;
goto v_reusejp_1646_;
}
v_reusejp_1646_:
{
lean_object* v___x_1649_; 
if (v_isShared_1626_ == 0)
{
lean_ctor_set(v___x_1625_, 4, v___x_1647_);
lean_ctor_set(v___x_1625_, 3, v___y_1642_);
lean_ctor_set(v___x_1625_, 2, v_v_1629_);
lean_ctor_set(v___x_1625_, 1, v_k_1628_);
lean_ctor_set(v___x_1625_, 0, v___x_1640_);
v___x_1649_ = v___x_1625_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v___x_1640_);
lean_ctor_set(v_reuseFailAlloc_1650_, 1, v_k_1628_);
lean_ctor_set(v_reuseFailAlloc_1650_, 2, v_v_1629_);
lean_ctor_set(v_reuseFailAlloc_1650_, 3, v___y_1642_);
lean_ctor_set(v_reuseFailAlloc_1650_, 4, v___x_1647_);
v___x_1649_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
return v___x_1649_;
}
}
}
v___jp_1652_:
{
lean_object* v___x_1654_; lean_object* v___x_1656_; 
v___x_1654_ = lean_nat_add(v___x_1639_, v___y_1653_);
lean_dec(v___y_1653_);
lean_dec(v___x_1639_);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v_l_1630_);
lean_ctor_set(v___x_1609_, 3, v_tree_1612_);
lean_ctor_set(v___x_1609_, 2, v_v_1614_);
lean_ctor_set(v___x_1609_, 1, v_k_1613_);
lean_ctor_set(v___x_1609_, 0, v___x_1654_);
v___x_1656_ = v___x_1609_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v___x_1654_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v_k_1613_);
lean_ctor_set(v_reuseFailAlloc_1660_, 2, v_v_1614_);
lean_ctor_set(v_reuseFailAlloc_1660_, 3, v_tree_1612_);
lean_ctor_set(v_reuseFailAlloc_1660_, 4, v_l_1630_);
v___x_1656_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
lean_object* v___x_1657_; 
v___x_1657_ = lean_nat_add(v___x_1606_, v_size_1632_);
if (lean_obj_tag(v_r_1631_) == 0)
{
lean_object* v_size_1658_; 
v_size_1658_ = lean_ctor_get(v_r_1631_, 0);
lean_inc(v_size_1658_);
v___y_1642_ = v___x_1656_;
v___y_1643_ = v___x_1657_;
v___y_1644_ = v_size_1658_;
goto v___jp_1641_;
}
else
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_unsigned_to_nat(0u);
v___y_1642_ = v___x_1656_;
v___y_1643_ = v___x_1657_;
v___y_1644_ = v___x_1659_;
goto v___jp_1641_;
}
}
}
}
}
else
{
lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1669_ = lean_nat_add(v___x_1606_, v_size_1615_);
v___x_1670_ = lean_nat_add(v___x_1669_, v_size_1601_);
lean_dec(v_size_1601_);
v___x_1671_ = lean_nat_add(v___x_1669_, v_size_1627_);
lean_dec(v___x_1669_);
if (v_isShared_1626_ == 0)
{
lean_ctor_set(v___x_1625_, 4, v_l_1604_);
lean_ctor_set(v___x_1625_, 3, v_tree_1612_);
lean_ctor_set(v___x_1625_, 2, v_v_1614_);
lean_ctor_set(v___x_1625_, 1, v_k_1613_);
lean_ctor_set(v___x_1625_, 0, v___x_1671_);
v___x_1673_ = v___x_1625_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1671_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_k_1613_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_v_1614_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v_tree_1612_);
lean_ctor_set(v_reuseFailAlloc_1677_, 4, v_l_1604_);
v___x_1673_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1675_; 
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v_r_1605_);
lean_ctor_set(v___x_1609_, 3, v___x_1673_);
lean_ctor_set(v___x_1609_, 2, v_v_1603_);
lean_ctor_set(v___x_1609_, 1, v_k_1602_);
lean_ctor_set(v___x_1609_, 0, v___x_1670_);
v___x_1675_ = v___x_1609_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v___x_1670_);
lean_ctor_set(v_reuseFailAlloc_1676_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1676_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1676_, 3, v___x_1673_);
lean_ctor_set(v_reuseFailAlloc_1676_, 4, v_r_1605_);
v___x_1675_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
return v___x_1675_;
}
}
}
}
}
}
else
{
lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1737_; 
lean_inc(v_r_1605_);
lean_inc(v_v_1603_);
lean_inc(v_k_1602_);
lean_inc(v_size_1601_);
v_isSharedCheck_1737_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_1737_ == 0)
{
lean_object* v_unused_1738_; lean_object* v_unused_1739_; lean_object* v_unused_1740_; lean_object* v_unused_1741_; lean_object* v_unused_1742_; 
v_unused_1738_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_1738_);
v_unused_1739_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_1739_);
v_unused_1740_ = lean_ctor_get(v_r_1426_, 2);
lean_dec(v_unused_1740_);
v_unused_1741_ = lean_ctor_get(v_r_1426_, 1);
lean_dec(v_unused_1741_);
v_unused_1742_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_1742_);
v___x_1685_ = v_r_1426_;
v_isShared_1686_ = v_isSharedCheck_1737_;
goto v_resetjp_1684_;
}
else
{
lean_dec(v_r_1426_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1737_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
if (lean_obj_tag(v_l_1604_) == 0)
{
if (lean_obj_tag(v_r_1605_) == 0)
{
lean_object* v_k_1687_; lean_object* v_v_1688_; lean_object* v_size_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1693_; 
lean_inc(v_tree_1612_);
v_k_1687_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_k_1687_);
v_v_1688_ = lean_ctor_get(v___x_1611_, 1);
lean_inc(v_v_1688_);
lean_dec_ref(v___x_1611_);
v_size_1689_ = lean_ctor_get(v_l_1604_, 0);
v___x_1690_ = lean_nat_add(v___x_1606_, v_size_1601_);
lean_dec(v_size_1601_);
v___x_1691_ = lean_nat_add(v___x_1606_, v_size_1689_);
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 4, v_l_1604_);
lean_ctor_set(v___x_1685_, 3, v_tree_1612_);
lean_ctor_set(v___x_1685_, 2, v_v_1688_);
lean_ctor_set(v___x_1685_, 1, v_k_1687_);
lean_ctor_set(v___x_1685_, 0, v___x_1691_);
v___x_1693_ = v___x_1685_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1697_; 
v_reuseFailAlloc_1697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1697_, 0, v___x_1691_);
lean_ctor_set(v_reuseFailAlloc_1697_, 1, v_k_1687_);
lean_ctor_set(v_reuseFailAlloc_1697_, 2, v_v_1688_);
lean_ctor_set(v_reuseFailAlloc_1697_, 3, v_tree_1612_);
lean_ctor_set(v_reuseFailAlloc_1697_, 4, v_l_1604_);
v___x_1693_ = v_reuseFailAlloc_1697_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
lean_object* v___x_1695_; 
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v_r_1605_);
lean_ctor_set(v___x_1609_, 3, v___x_1693_);
lean_ctor_set(v___x_1609_, 2, v_v_1603_);
lean_ctor_set(v___x_1609_, 1, v_k_1602_);
lean_ctor_set(v___x_1609_, 0, v___x_1690_);
v___x_1695_ = v___x_1609_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v___x_1690_);
lean_ctor_set(v_reuseFailAlloc_1696_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1696_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1696_, 3, v___x_1693_);
lean_ctor_set(v_reuseFailAlloc_1696_, 4, v_r_1605_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
return v___x_1695_;
}
}
}
else
{
lean_object* v_k_1698_; lean_object* v_v_1699_; lean_object* v_k_1700_; lean_object* v_v_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1715_; 
lean_dec(v_size_1601_);
v_k_1698_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_k_1698_);
v_v_1699_ = lean_ctor_get(v___x_1611_, 1);
lean_inc(v_v_1699_);
lean_dec_ref(v___x_1611_);
v_k_1700_ = lean_ctor_get(v_l_1604_, 1);
v_v_1701_ = lean_ctor_get(v_l_1604_, 2);
v_isSharedCheck_1715_ = !lean_is_exclusive(v_l_1604_);
if (v_isSharedCheck_1715_ == 0)
{
lean_object* v_unused_1716_; lean_object* v_unused_1717_; lean_object* v_unused_1718_; 
v_unused_1716_ = lean_ctor_get(v_l_1604_, 4);
lean_dec(v_unused_1716_);
v_unused_1717_ = lean_ctor_get(v_l_1604_, 3);
lean_dec(v_unused_1717_);
v_unused_1718_ = lean_ctor_get(v_l_1604_, 0);
lean_dec(v_unused_1718_);
v___x_1703_ = v_l_1604_;
v_isShared_1704_ = v_isSharedCheck_1715_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_v_1701_);
lean_inc(v_k_1700_);
lean_dec(v_l_1604_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1715_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
lean_object* v___x_1705_; lean_object* v___x_1707_; 
v___x_1705_ = lean_unsigned_to_nat(3u);
if (v_isShared_1704_ == 0)
{
lean_ctor_set(v___x_1703_, 4, v_r_1605_);
lean_ctor_set(v___x_1703_, 3, v_r_1605_);
lean_ctor_set(v___x_1703_, 2, v_v_1699_);
lean_ctor_set(v___x_1703_, 1, v_k_1698_);
lean_ctor_set(v___x_1703_, 0, v___x_1606_);
v___x_1707_ = v___x_1703_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1714_, 1, v_k_1698_);
lean_ctor_set(v_reuseFailAlloc_1714_, 2, v_v_1699_);
lean_ctor_set(v_reuseFailAlloc_1714_, 3, v_r_1605_);
lean_ctor_set(v_reuseFailAlloc_1714_, 4, v_r_1605_);
v___x_1707_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
lean_object* v___x_1709_; 
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 3, v_r_1605_);
lean_ctor_set(v___x_1685_, 0, v___x_1606_);
v___x_1709_ = v___x_1685_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1713_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1713_, 3, v_r_1605_);
lean_ctor_set(v_reuseFailAlloc_1713_, 4, v_r_1605_);
v___x_1709_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
lean_object* v___x_1711_; 
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v___x_1709_);
lean_ctor_set(v___x_1609_, 3, v___x_1707_);
lean_ctor_set(v___x_1609_, 2, v_v_1701_);
lean_ctor_set(v___x_1609_, 1, v_k_1700_);
lean_ctor_set(v___x_1609_, 0, v___x_1705_);
v___x_1711_ = v___x_1609_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v___x_1705_);
lean_ctor_set(v_reuseFailAlloc_1712_, 1, v_k_1700_);
lean_ctor_set(v_reuseFailAlloc_1712_, 2, v_v_1701_);
lean_ctor_set(v_reuseFailAlloc_1712_, 3, v___x_1707_);
lean_ctor_set(v_reuseFailAlloc_1712_, 4, v___x_1709_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1605_) == 0)
{
lean_object* v_k_1719_; lean_object* v_v_1720_; lean_object* v___x_1721_; lean_object* v___x_1723_; 
lean_dec(v_size_1601_);
v_k_1719_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_k_1719_);
v_v_1720_ = lean_ctor_get(v___x_1611_, 1);
lean_inc(v_v_1720_);
lean_dec_ref(v___x_1611_);
v___x_1721_ = lean_unsigned_to_nat(3u);
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 4, v_l_1604_);
lean_ctor_set(v___x_1685_, 2, v_v_1720_);
lean_ctor_set(v___x_1685_, 1, v_k_1719_);
lean_ctor_set(v___x_1685_, 0, v___x_1606_);
v___x_1723_ = v___x_1685_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_k_1719_);
lean_ctor_set(v_reuseFailAlloc_1727_, 2, v_v_1720_);
lean_ctor_set(v_reuseFailAlloc_1727_, 3, v_l_1604_);
lean_ctor_set(v_reuseFailAlloc_1727_, 4, v_l_1604_);
v___x_1723_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
lean_object* v___x_1725_; 
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v_r_1605_);
lean_ctor_set(v___x_1609_, 3, v___x_1723_);
lean_ctor_set(v___x_1609_, 2, v_v_1603_);
lean_ctor_set(v___x_1609_, 1, v_k_1602_);
lean_ctor_set(v___x_1609_, 0, v___x_1721_);
v___x_1725_ = v___x_1609_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v___x_1721_);
lean_ctor_set(v_reuseFailAlloc_1726_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1726_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1726_, 3, v___x_1723_);
lean_ctor_set(v_reuseFailAlloc_1726_, 4, v_r_1605_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
else
{
lean_object* v_k_1728_; lean_object* v_v_1729_; lean_object* v___x_1731_; 
v_k_1728_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_k_1728_);
v_v_1729_ = lean_ctor_get(v___x_1611_, 1);
lean_inc(v_v_1729_);
lean_dec_ref(v___x_1611_);
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 3, v_r_1605_);
v___x_1731_ = v___x_1685_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_size_1601_);
lean_ctor_set(v_reuseFailAlloc_1736_, 1, v_k_1602_);
lean_ctor_set(v_reuseFailAlloc_1736_, 2, v_v_1603_);
lean_ctor_set(v_reuseFailAlloc_1736_, 3, v_r_1605_);
lean_ctor_set(v_reuseFailAlloc_1736_, 4, v_r_1605_);
v___x_1731_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
lean_object* v___x_1732_; lean_object* v___x_1734_; 
v___x_1732_ = lean_unsigned_to_nat(2u);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v___x_1731_);
lean_ctor_set(v___x_1609_, 3, v_r_1605_);
lean_ctor_set(v___x_1609_, 2, v_v_1729_);
lean_ctor_set(v___x_1609_, 1, v_k_1728_);
lean_ctor_set(v___x_1609_, 0, v___x_1732_);
v___x_1734_ = v___x_1609_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v___x_1732_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v_k_1728_);
lean_ctor_set(v_reuseFailAlloc_1735_, 2, v_v_1729_);
lean_ctor_set(v_reuseFailAlloc_1735_, 3, v_r_1605_);
lean_ctor_set(v_reuseFailAlloc_1735_, 4, v___x_1731_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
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
lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1901_; 
lean_inc(v_r_1605_);
lean_inc(v_v_1603_);
lean_inc(v_k_1602_);
v_isSharedCheck_1901_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_1901_ == 0)
{
lean_object* v_unused_1902_; lean_object* v_unused_1903_; lean_object* v_unused_1904_; lean_object* v_unused_1905_; lean_object* v_unused_1906_; 
v_unused_1902_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_1902_);
v_unused_1903_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_1903_);
v_unused_1904_ = lean_ctor_get(v_r_1426_, 2);
lean_dec(v_unused_1904_);
v_unused_1905_ = lean_ctor_get(v_r_1426_, 1);
lean_dec(v_unused_1905_);
v_unused_1906_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_1906_);
v___x_1750_ = v_r_1426_;
v_isShared_1751_ = v_isSharedCheck_1901_;
goto v_resetjp_1749_;
}
else
{
lean_dec(v_r_1426_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1901_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v___x_1752_; lean_object* v_tree_1753_; 
v___x_1752_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_1602_, v_v_1603_, v_l_1604_, v_r_1605_);
v_tree_1753_ = lean_ctor_get(v___x_1752_, 2);
lean_inc(v_tree_1753_);
if (lean_obj_tag(v_tree_1753_) == 0)
{
lean_object* v_k_1754_; lean_object* v_v_1755_; lean_object* v_size_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; uint8_t v___x_1759_; 
v_k_1754_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_k_1754_);
v_v_1755_ = lean_ctor_get(v___x_1752_, 1);
lean_inc(v_v_1755_);
lean_dec_ref(v___x_1752_);
v_size_1756_ = lean_ctor_get(v_tree_1753_, 0);
v___x_1757_ = lean_unsigned_to_nat(3u);
v___x_1758_ = lean_nat_mul(v___x_1757_, v_size_1756_);
v___x_1759_ = lean_nat_dec_lt(v___x_1758_, v_size_1596_);
lean_dec(v___x_1758_);
if (v___x_1759_ == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1763_; 
lean_dec(v_r_1600_);
v___x_1760_ = lean_nat_add(v___x_1606_, v_size_1596_);
v___x_1761_ = lean_nat_add(v___x_1760_, v_size_1756_);
lean_dec(v___x_1760_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_tree_1753_);
lean_ctor_set(v___x_1750_, 3, v_l_1425_);
lean_ctor_set(v___x_1750_, 2, v_v_1755_);
lean_ctor_set(v___x_1750_, 1, v_k_1754_);
lean_ctor_set(v___x_1750_, 0, v___x_1761_);
v___x_1763_ = v___x_1750_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1764_, 1, v_k_1754_);
lean_ctor_set(v_reuseFailAlloc_1764_, 2, v_v_1755_);
lean_ctor_set(v_reuseFailAlloc_1764_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1764_, 4, v_tree_1753_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
return v___x_1763_;
}
}
else
{
lean_object* v___x_1766_; uint8_t v_isShared_1767_; uint8_t v_isSharedCheck_1830_; 
lean_inc(v_l_1599_);
lean_inc(v_v_1598_);
lean_inc(v_k_1597_);
lean_inc(v_size_1596_);
v_isSharedCheck_1830_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1830_ == 0)
{
lean_object* v_unused_1831_; lean_object* v_unused_1832_; lean_object* v_unused_1833_; lean_object* v_unused_1834_; lean_object* v_unused_1835_; 
v_unused_1831_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1831_);
v_unused_1832_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1832_);
v_unused_1833_ = lean_ctor_get(v_l_1425_, 2);
lean_dec(v_unused_1833_);
v_unused_1834_ = lean_ctor_get(v_l_1425_, 1);
lean_dec(v_unused_1834_);
v_unused_1835_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1835_);
v___x_1766_ = v_l_1425_;
v_isShared_1767_ = v_isSharedCheck_1830_;
goto v_resetjp_1765_;
}
else
{
lean_dec(v_l_1425_);
v___x_1766_ = lean_box(0);
v_isShared_1767_ = v_isSharedCheck_1830_;
goto v_resetjp_1765_;
}
v_resetjp_1765_:
{
lean_object* v_size_1768_; lean_object* v_size_1769_; lean_object* v_k_1770_; lean_object* v_v_1771_; lean_object* v_l_1772_; lean_object* v_r_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; uint8_t v___x_1776_; 
v_size_1768_ = lean_ctor_get(v_l_1599_, 0);
v_size_1769_ = lean_ctor_get(v_r_1600_, 0);
v_k_1770_ = lean_ctor_get(v_r_1600_, 1);
v_v_1771_ = lean_ctor_get(v_r_1600_, 2);
v_l_1772_ = lean_ctor_get(v_r_1600_, 3);
v_r_1773_ = lean_ctor_get(v_r_1600_, 4);
v___x_1774_ = lean_unsigned_to_nat(2u);
v___x_1775_ = lean_nat_mul(v___x_1774_, v_size_1768_);
v___x_1776_ = lean_nat_dec_lt(v_size_1769_, v___x_1775_);
lean_dec(v___x_1775_);
if (v___x_1776_ == 0)
{
lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1814_; 
lean_inc(v_r_1773_);
lean_inc(v_l_1772_);
lean_inc(v_v_1771_);
lean_inc(v_k_1770_);
lean_del_object(v___x_1766_);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_r_1600_);
if (v_isSharedCheck_1814_ == 0)
{
lean_object* v_unused_1815_; lean_object* v_unused_1816_; lean_object* v_unused_1817_; lean_object* v_unused_1818_; lean_object* v_unused_1819_; 
v_unused_1815_ = lean_ctor_get(v_r_1600_, 4);
lean_dec(v_unused_1815_);
v_unused_1816_ = lean_ctor_get(v_r_1600_, 3);
lean_dec(v_unused_1816_);
v_unused_1817_ = lean_ctor_get(v_r_1600_, 2);
lean_dec(v_unused_1817_);
v_unused_1818_ = lean_ctor_get(v_r_1600_, 1);
lean_dec(v_unused_1818_);
v_unused_1819_ = lean_ctor_get(v_r_1600_, 0);
lean_dec(v_unused_1819_);
v___x_1778_ = v_r_1600_;
v_isShared_1779_ = v_isSharedCheck_1814_;
goto v_resetjp_1777_;
}
else
{
lean_dec(v_r_1600_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1814_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___y_1783_; lean_object* v___y_1784_; lean_object* v___y_1785_; lean_object* v___x_1802_; lean_object* v___y_1804_; 
v___x_1780_ = lean_nat_add(v___x_1606_, v_size_1596_);
lean_dec(v_size_1596_);
v___x_1781_ = lean_nat_add(v___x_1780_, v_size_1756_);
lean_dec(v___x_1780_);
v___x_1802_ = lean_nat_add(v___x_1606_, v_size_1768_);
if (lean_obj_tag(v_l_1772_) == 0)
{
lean_object* v_size_1812_; 
v_size_1812_ = lean_ctor_get(v_l_1772_, 0);
lean_inc(v_size_1812_);
v___y_1804_ = v_size_1812_;
goto v___jp_1803_;
}
else
{
lean_object* v___x_1813_; 
v___x_1813_ = lean_unsigned_to_nat(0u);
v___y_1804_ = v___x_1813_;
goto v___jp_1803_;
}
v___jp_1782_:
{
lean_object* v___x_1786_; lean_object* v___x_1788_; 
v___x_1786_ = lean_nat_add(v___y_1783_, v___y_1785_);
lean_dec(v___y_1785_);
lean_dec(v___y_1783_);
lean_inc_ref(v_tree_1753_);
if (v_isShared_1779_ == 0)
{
lean_ctor_set(v___x_1778_, 4, v_tree_1753_);
lean_ctor_set(v___x_1778_, 3, v_r_1773_);
lean_ctor_set(v___x_1778_, 2, v_v_1755_);
lean_ctor_set(v___x_1778_, 1, v_k_1754_);
lean_ctor_set(v___x_1778_, 0, v___x_1786_);
v___x_1788_ = v___x_1778_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v___x_1786_);
lean_ctor_set(v_reuseFailAlloc_1801_, 1, v_k_1754_);
lean_ctor_set(v_reuseFailAlloc_1801_, 2, v_v_1755_);
lean_ctor_set(v_reuseFailAlloc_1801_, 3, v_r_1773_);
lean_ctor_set(v_reuseFailAlloc_1801_, 4, v_tree_1753_);
v___x_1788_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1795_; 
v_isSharedCheck_1795_ = !lean_is_exclusive(v_tree_1753_);
if (v_isSharedCheck_1795_ == 0)
{
lean_object* v_unused_1796_; lean_object* v_unused_1797_; lean_object* v_unused_1798_; lean_object* v_unused_1799_; lean_object* v_unused_1800_; 
v_unused_1796_ = lean_ctor_get(v_tree_1753_, 4);
lean_dec(v_unused_1796_);
v_unused_1797_ = lean_ctor_get(v_tree_1753_, 3);
lean_dec(v_unused_1797_);
v_unused_1798_ = lean_ctor_get(v_tree_1753_, 2);
lean_dec(v_unused_1798_);
v_unused_1799_ = lean_ctor_get(v_tree_1753_, 1);
lean_dec(v_unused_1799_);
v_unused_1800_ = lean_ctor_get(v_tree_1753_, 0);
lean_dec(v_unused_1800_);
v___x_1790_ = v_tree_1753_;
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
else
{
lean_dec(v_tree_1753_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1793_; 
if (v_isShared_1791_ == 0)
{
lean_ctor_set(v___x_1790_, 4, v___x_1788_);
lean_ctor_set(v___x_1790_, 3, v___y_1784_);
lean_ctor_set(v___x_1790_, 2, v_v_1771_);
lean_ctor_set(v___x_1790_, 1, v_k_1770_);
lean_ctor_set(v___x_1790_, 0, v___x_1781_);
v___x_1793_ = v___x_1790_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1781_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v_k_1770_);
lean_ctor_set(v_reuseFailAlloc_1794_, 2, v_v_1771_);
lean_ctor_set(v_reuseFailAlloc_1794_, 3, v___y_1784_);
lean_ctor_set(v_reuseFailAlloc_1794_, 4, v___x_1788_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
}
v___jp_1803_:
{
lean_object* v___x_1805_; lean_object* v___x_1807_; 
v___x_1805_ = lean_nat_add(v___x_1802_, v___y_1804_);
lean_dec(v___y_1804_);
lean_dec(v___x_1802_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_l_1772_);
lean_ctor_set(v___x_1750_, 3, v_l_1599_);
lean_ctor_set(v___x_1750_, 2, v_v_1598_);
lean_ctor_set(v___x_1750_, 1, v_k_1597_);
lean_ctor_set(v___x_1750_, 0, v___x_1805_);
v___x_1807_ = v___x_1750_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1811_; 
v_reuseFailAlloc_1811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1811_, 0, v___x_1805_);
lean_ctor_set(v_reuseFailAlloc_1811_, 1, v_k_1597_);
lean_ctor_set(v_reuseFailAlloc_1811_, 2, v_v_1598_);
lean_ctor_set(v_reuseFailAlloc_1811_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1811_, 4, v_l_1772_);
v___x_1807_ = v_reuseFailAlloc_1811_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
lean_object* v___x_1808_; 
v___x_1808_ = lean_nat_add(v___x_1606_, v_size_1756_);
if (lean_obj_tag(v_r_1773_) == 0)
{
lean_object* v_size_1809_; 
v_size_1809_ = lean_ctor_get(v_r_1773_, 0);
lean_inc(v_size_1809_);
v___y_1783_ = v___x_1808_;
v___y_1784_ = v___x_1807_;
v___y_1785_ = v_size_1809_;
goto v___jp_1782_;
}
else
{
lean_object* v___x_1810_; 
v___x_1810_ = lean_unsigned_to_nat(0u);
v___y_1783_ = v___x_1808_;
v___y_1784_ = v___x_1807_;
v___y_1785_ = v___x_1810_;
goto v___jp_1782_;
}
}
}
}
}
else
{
lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1825_; 
v___x_1820_ = lean_nat_add(v___x_1606_, v_size_1596_);
lean_dec(v_size_1596_);
v___x_1821_ = lean_nat_add(v___x_1820_, v_size_1756_);
lean_dec(v___x_1820_);
v___x_1822_ = lean_nat_add(v___x_1606_, v_size_1756_);
v___x_1823_ = lean_nat_add(v___x_1822_, v_size_1769_);
lean_dec(v___x_1822_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_tree_1753_);
lean_ctor_set(v___x_1750_, 3, v_r_1600_);
lean_ctor_set(v___x_1750_, 2, v_v_1755_);
lean_ctor_set(v___x_1750_, 1, v_k_1754_);
lean_ctor_set(v___x_1750_, 0, v___x_1823_);
v___x_1825_ = v___x_1750_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v___x_1823_);
lean_ctor_set(v_reuseFailAlloc_1829_, 1, v_k_1754_);
lean_ctor_set(v_reuseFailAlloc_1829_, 2, v_v_1755_);
lean_ctor_set(v_reuseFailAlloc_1829_, 3, v_r_1600_);
lean_ctor_set(v_reuseFailAlloc_1829_, 4, v_tree_1753_);
v___x_1825_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
lean_object* v___x_1827_; 
if (v_isShared_1767_ == 0)
{
lean_ctor_set(v___x_1766_, 4, v___x_1825_);
lean_ctor_set(v___x_1766_, 0, v___x_1821_);
v___x_1827_ = v___x_1766_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v___x_1821_);
lean_ctor_set(v_reuseFailAlloc_1828_, 1, v_k_1597_);
lean_ctor_set(v_reuseFailAlloc_1828_, 2, v_v_1598_);
lean_ctor_set(v_reuseFailAlloc_1828_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1828_, 4, v___x_1825_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
return v___x_1827_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_1599_) == 0)
{
lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1859_; 
lean_inc_ref(v_l_1599_);
lean_inc(v_v_1598_);
lean_inc(v_k_1597_);
lean_inc(v_size_1596_);
v_isSharedCheck_1859_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1859_ == 0)
{
lean_object* v_unused_1860_; lean_object* v_unused_1861_; lean_object* v_unused_1862_; lean_object* v_unused_1863_; lean_object* v_unused_1864_; 
v_unused_1860_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1860_);
v_unused_1861_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1861_);
v_unused_1862_ = lean_ctor_get(v_l_1425_, 2);
lean_dec(v_unused_1862_);
v_unused_1863_ = lean_ctor_get(v_l_1425_, 1);
lean_dec(v_unused_1863_);
v_unused_1864_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1864_);
v___x_1837_ = v_l_1425_;
v_isShared_1838_ = v_isSharedCheck_1859_;
goto v_resetjp_1836_;
}
else
{
lean_dec(v_l_1425_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1859_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
if (lean_obj_tag(v_r_1600_) == 0)
{
lean_object* v_k_1839_; lean_object* v_v_1840_; lean_object* v_size_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1845_; 
v_k_1839_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_k_1839_);
v_v_1840_ = lean_ctor_get(v___x_1752_, 1);
lean_inc(v_v_1840_);
lean_dec_ref(v___x_1752_);
v_size_1841_ = lean_ctor_get(v_r_1600_, 0);
v___x_1842_ = lean_nat_add(v___x_1606_, v_size_1596_);
lean_dec(v_size_1596_);
v___x_1843_ = lean_nat_add(v___x_1606_, v_size_1841_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_tree_1753_);
lean_ctor_set(v___x_1750_, 3, v_r_1600_);
lean_ctor_set(v___x_1750_, 2, v_v_1840_);
lean_ctor_set(v___x_1750_, 1, v_k_1839_);
lean_ctor_set(v___x_1750_, 0, v___x_1843_);
v___x_1845_ = v___x_1750_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1843_);
lean_ctor_set(v_reuseFailAlloc_1849_, 1, v_k_1839_);
lean_ctor_set(v_reuseFailAlloc_1849_, 2, v_v_1840_);
lean_ctor_set(v_reuseFailAlloc_1849_, 3, v_r_1600_);
lean_ctor_set(v_reuseFailAlloc_1849_, 4, v_tree_1753_);
v___x_1845_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
lean_object* v___x_1847_; 
if (v_isShared_1838_ == 0)
{
lean_ctor_set(v___x_1837_, 4, v___x_1845_);
lean_ctor_set(v___x_1837_, 0, v___x_1842_);
v___x_1847_ = v___x_1837_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v___x_1842_);
lean_ctor_set(v_reuseFailAlloc_1848_, 1, v_k_1597_);
lean_ctor_set(v_reuseFailAlloc_1848_, 2, v_v_1598_);
lean_ctor_set(v_reuseFailAlloc_1848_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1848_, 4, v___x_1845_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
else
{
lean_object* v_k_1850_; lean_object* v_v_1851_; lean_object* v___x_1852_; lean_object* v___x_1854_; 
lean_dec(v_size_1596_);
v_k_1850_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_k_1850_);
v_v_1851_ = lean_ctor_get(v___x_1752_, 1);
lean_inc(v_v_1851_);
lean_dec_ref(v___x_1752_);
v___x_1852_ = lean_unsigned_to_nat(3u);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_r_1600_);
lean_ctor_set(v___x_1750_, 3, v_r_1600_);
lean_ctor_set(v___x_1750_, 2, v_v_1851_);
lean_ctor_set(v___x_1750_, 1, v_k_1850_);
lean_ctor_set(v___x_1750_, 0, v___x_1606_);
v___x_1854_ = v___x_1750_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1858_; 
v_reuseFailAlloc_1858_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1858_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1858_, 1, v_k_1850_);
lean_ctor_set(v_reuseFailAlloc_1858_, 2, v_v_1851_);
lean_ctor_set(v_reuseFailAlloc_1858_, 3, v_r_1600_);
lean_ctor_set(v_reuseFailAlloc_1858_, 4, v_r_1600_);
v___x_1854_ = v_reuseFailAlloc_1858_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
lean_object* v___x_1856_; 
if (v_isShared_1838_ == 0)
{
lean_ctor_set(v___x_1837_, 4, v___x_1854_);
lean_ctor_set(v___x_1837_, 0, v___x_1852_);
v___x_1856_ = v___x_1837_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v___x_1852_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v_k_1597_);
lean_ctor_set(v_reuseFailAlloc_1857_, 2, v_v_1598_);
lean_ctor_set(v_reuseFailAlloc_1857_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1857_, 4, v___x_1854_);
v___x_1856_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
return v___x_1856_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1600_) == 0)
{
lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1889_; 
lean_inc(v_l_1599_);
lean_inc(v_v_1598_);
lean_inc(v_k_1597_);
v_isSharedCheck_1889_ = !lean_is_exclusive(v_l_1425_);
if (v_isSharedCheck_1889_ == 0)
{
lean_object* v_unused_1890_; lean_object* v_unused_1891_; lean_object* v_unused_1892_; lean_object* v_unused_1893_; lean_object* v_unused_1894_; 
v_unused_1890_ = lean_ctor_get(v_l_1425_, 4);
lean_dec(v_unused_1890_);
v_unused_1891_ = lean_ctor_get(v_l_1425_, 3);
lean_dec(v_unused_1891_);
v_unused_1892_ = lean_ctor_get(v_l_1425_, 2);
lean_dec(v_unused_1892_);
v_unused_1893_ = lean_ctor_get(v_l_1425_, 1);
lean_dec(v_unused_1893_);
v_unused_1894_ = lean_ctor_get(v_l_1425_, 0);
lean_dec(v_unused_1894_);
v___x_1866_ = v_l_1425_;
v_isShared_1867_ = v_isSharedCheck_1889_;
goto v_resetjp_1865_;
}
else
{
lean_dec(v_l_1425_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1889_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v_k_1868_; lean_object* v_v_1869_; lean_object* v_k_1870_; lean_object* v_v_1871_; lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1885_; 
v_k_1868_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_k_1868_);
v_v_1869_ = lean_ctor_get(v___x_1752_, 1);
lean_inc(v_v_1869_);
lean_dec_ref(v___x_1752_);
v_k_1870_ = lean_ctor_get(v_r_1600_, 1);
v_v_1871_ = lean_ctor_get(v_r_1600_, 2);
v_isSharedCheck_1885_ = !lean_is_exclusive(v_r_1600_);
if (v_isSharedCheck_1885_ == 0)
{
lean_object* v_unused_1886_; lean_object* v_unused_1887_; lean_object* v_unused_1888_; 
v_unused_1886_ = lean_ctor_get(v_r_1600_, 4);
lean_dec(v_unused_1886_);
v_unused_1887_ = lean_ctor_get(v_r_1600_, 3);
lean_dec(v_unused_1887_);
v_unused_1888_ = lean_ctor_get(v_r_1600_, 0);
lean_dec(v_unused_1888_);
v___x_1873_ = v_r_1600_;
v_isShared_1874_ = v_isSharedCheck_1885_;
goto v_resetjp_1872_;
}
else
{
lean_inc(v_v_1871_);
lean_inc(v_k_1870_);
lean_dec(v_r_1600_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1885_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v___x_1875_; lean_object* v___x_1877_; 
v___x_1875_ = lean_unsigned_to_nat(3u);
if (v_isShared_1874_ == 0)
{
lean_ctor_set(v___x_1873_, 4, v_l_1599_);
lean_ctor_set(v___x_1873_, 3, v_l_1599_);
lean_ctor_set(v___x_1873_, 2, v_v_1598_);
lean_ctor_set(v___x_1873_, 1, v_k_1597_);
lean_ctor_set(v___x_1873_, 0, v___x_1606_);
v___x_1877_ = v___x_1873_;
goto v_reusejp_1876_;
}
else
{
lean_object* v_reuseFailAlloc_1884_; 
v_reuseFailAlloc_1884_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1884_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1884_, 1, v_k_1597_);
lean_ctor_set(v_reuseFailAlloc_1884_, 2, v_v_1598_);
lean_ctor_set(v_reuseFailAlloc_1884_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1884_, 4, v_l_1599_);
v___x_1877_ = v_reuseFailAlloc_1884_;
goto v_reusejp_1876_;
}
v_reusejp_1876_:
{
lean_object* v___x_1879_; 
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_l_1599_);
lean_ctor_set(v___x_1750_, 3, v_l_1599_);
lean_ctor_set(v___x_1750_, 2, v_v_1869_);
lean_ctor_set(v___x_1750_, 1, v_k_1868_);
lean_ctor_set(v___x_1750_, 0, v___x_1606_);
v___x_1879_ = v___x_1750_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1883_, 1, v_k_1868_);
lean_ctor_set(v_reuseFailAlloc_1883_, 2, v_v_1869_);
lean_ctor_set(v_reuseFailAlloc_1883_, 3, v_l_1599_);
lean_ctor_set(v_reuseFailAlloc_1883_, 4, v_l_1599_);
v___x_1879_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
lean_object* v___x_1881_; 
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 4, v___x_1879_);
lean_ctor_set(v___x_1866_, 3, v___x_1877_);
lean_ctor_set(v___x_1866_, 2, v_v_1871_);
lean_ctor_set(v___x_1866_, 1, v_k_1870_);
lean_ctor_set(v___x_1866_, 0, v___x_1875_);
v___x_1881_ = v___x_1866_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v___x_1875_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_k_1870_);
lean_ctor_set(v_reuseFailAlloc_1882_, 2, v_v_1871_);
lean_ctor_set(v_reuseFailAlloc_1882_, 3, v___x_1877_);
lean_ctor_set(v_reuseFailAlloc_1882_, 4, v___x_1879_);
v___x_1881_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
return v___x_1881_;
}
}
}
}
}
}
else
{
lean_object* v_k_1895_; lean_object* v_v_1896_; lean_object* v___x_1897_; lean_object* v___x_1899_; 
v_k_1895_ = lean_ctor_get(v___x_1752_, 0);
lean_inc(v_k_1895_);
v_v_1896_ = lean_ctor_get(v___x_1752_, 1);
lean_inc(v_v_1896_);
lean_dec_ref(v___x_1752_);
v___x_1897_ = lean_unsigned_to_nat(2u);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 4, v_r_1600_);
lean_ctor_set(v___x_1750_, 3, v_l_1425_);
lean_ctor_set(v___x_1750_, 2, v_v_1896_);
lean_ctor_set(v___x_1750_, 1, v_k_1895_);
lean_ctor_set(v___x_1750_, 0, v___x_1897_);
v___x_1899_ = v___x_1750_;
goto v_reusejp_1898_;
}
else
{
lean_object* v_reuseFailAlloc_1900_; 
v_reuseFailAlloc_1900_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1900_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1900_, 1, v_k_1895_);
lean_ctor_set(v_reuseFailAlloc_1900_, 2, v_v_1896_);
lean_ctor_set(v_reuseFailAlloc_1900_, 3, v_l_1425_);
lean_ctor_set(v_reuseFailAlloc_1900_, 4, v_r_1600_);
v___x_1899_ = v_reuseFailAlloc_1900_;
goto v_reusejp_1898_;
}
v_reusejp_1898_:
{
return v___x_1899_;
}
}
}
}
}
}
}
else
{
return v_l_1425_;
}
}
else
{
return v_r_1426_;
}
}
}
else
{
lean_object* v_impl_1907_; lean_object* v___x_1908_; 
v_impl_1907_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_k_1421_, v_l_1425_);
v___x_1908_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1907_) == 0)
{
if (lean_obj_tag(v_r_1426_) == 0)
{
lean_object* v_size_1909_; lean_object* v_size_1910_; lean_object* v_k_1911_; lean_object* v_v_1912_; lean_object* v_l_1913_; lean_object* v_r_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; uint8_t v___x_1917_; 
v_size_1909_ = lean_ctor_get(v_impl_1907_, 0);
v_size_1910_ = lean_ctor_get(v_r_1426_, 0);
v_k_1911_ = lean_ctor_get(v_r_1426_, 1);
v_v_1912_ = lean_ctor_get(v_r_1426_, 2);
v_l_1913_ = lean_ctor_get(v_r_1426_, 3);
lean_inc(v_l_1913_);
v_r_1914_ = lean_ctor_get(v_r_1426_, 4);
v___x_1915_ = lean_unsigned_to_nat(3u);
v___x_1916_ = lean_nat_mul(v___x_1915_, v_size_1909_);
v___x_1917_ = lean_nat_dec_lt(v___x_1916_, v_size_1910_);
lean_dec(v___x_1916_);
if (v___x_1917_ == 0)
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1921_; 
lean_dec(v_l_1913_);
v___x_1918_ = lean_nat_add(v___x_1908_, v_size_1909_);
v___x_1919_ = lean_nat_add(v___x_1918_, v_size_1910_);
lean_dec(v___x_1918_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 3, v_impl_1907_);
lean_ctor_set(v___x_1428_, 0, v___x_1919_);
v___x_1921_ = v___x_1428_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v___x_1919_);
lean_ctor_set(v_reuseFailAlloc_1922_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1922_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1922_, 3, v_impl_1907_);
lean_ctor_set(v_reuseFailAlloc_1922_, 4, v_r_1426_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
return v___x_1921_;
}
}
else
{
lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1986_; 
lean_inc(v_r_1914_);
lean_inc(v_v_1912_);
lean_inc(v_k_1911_);
lean_inc(v_size_1910_);
v_isSharedCheck_1986_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_1986_ == 0)
{
lean_object* v_unused_1987_; lean_object* v_unused_1988_; lean_object* v_unused_1989_; lean_object* v_unused_1990_; lean_object* v_unused_1991_; 
v_unused_1987_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_1987_);
v_unused_1988_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_1988_);
v_unused_1989_ = lean_ctor_get(v_r_1426_, 2);
lean_dec(v_unused_1989_);
v_unused_1990_ = lean_ctor_get(v_r_1426_, 1);
lean_dec(v_unused_1990_);
v_unused_1991_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_1991_);
v___x_1924_ = v_r_1426_;
v_isShared_1925_ = v_isSharedCheck_1986_;
goto v_resetjp_1923_;
}
else
{
lean_dec(v_r_1426_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1986_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v_size_1926_; lean_object* v_k_1927_; lean_object* v_v_1928_; lean_object* v_l_1929_; lean_object* v_r_1930_; lean_object* v_size_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; uint8_t v___x_1934_; 
v_size_1926_ = lean_ctor_get(v_l_1913_, 0);
v_k_1927_ = lean_ctor_get(v_l_1913_, 1);
v_v_1928_ = lean_ctor_get(v_l_1913_, 2);
v_l_1929_ = lean_ctor_get(v_l_1913_, 3);
v_r_1930_ = lean_ctor_get(v_l_1913_, 4);
v_size_1931_ = lean_ctor_get(v_r_1914_, 0);
v___x_1932_ = lean_unsigned_to_nat(2u);
v___x_1933_ = lean_nat_mul(v___x_1932_, v_size_1931_);
v___x_1934_ = lean_nat_dec_lt(v_size_1926_, v___x_1933_);
lean_dec(v___x_1933_);
if (v___x_1934_ == 0)
{
lean_object* v___x_1936_; uint8_t v_isShared_1937_; uint8_t v_isSharedCheck_1962_; 
lean_inc(v_r_1930_);
lean_inc(v_l_1929_);
lean_inc(v_v_1928_);
lean_inc(v_k_1927_);
v_isSharedCheck_1962_ = !lean_is_exclusive(v_l_1913_);
if (v_isSharedCheck_1962_ == 0)
{
lean_object* v_unused_1963_; lean_object* v_unused_1964_; lean_object* v_unused_1965_; lean_object* v_unused_1966_; lean_object* v_unused_1967_; 
v_unused_1963_ = lean_ctor_get(v_l_1913_, 4);
lean_dec(v_unused_1963_);
v_unused_1964_ = lean_ctor_get(v_l_1913_, 3);
lean_dec(v_unused_1964_);
v_unused_1965_ = lean_ctor_get(v_l_1913_, 2);
lean_dec(v_unused_1965_);
v_unused_1966_ = lean_ctor_get(v_l_1913_, 1);
lean_dec(v_unused_1966_);
v_unused_1967_ = lean_ctor_get(v_l_1913_, 0);
lean_dec(v_unused_1967_);
v___x_1936_ = v_l_1913_;
v_isShared_1937_ = v_isSharedCheck_1962_;
goto v_resetjp_1935_;
}
else
{
lean_dec(v_l_1913_);
v___x_1936_ = lean_box(0);
v_isShared_1937_ = v_isSharedCheck_1962_;
goto v_resetjp_1935_;
}
v_resetjp_1935_:
{
lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___y_1941_; lean_object* v___y_1942_; lean_object* v___y_1943_; lean_object* v___y_1952_; 
v___x_1938_ = lean_nat_add(v___x_1908_, v_size_1909_);
v___x_1939_ = lean_nat_add(v___x_1938_, v_size_1910_);
lean_dec(v_size_1910_);
if (lean_obj_tag(v_l_1929_) == 0)
{
lean_object* v_size_1960_; 
v_size_1960_ = lean_ctor_get(v_l_1929_, 0);
lean_inc(v_size_1960_);
v___y_1952_ = v_size_1960_;
goto v___jp_1951_;
}
else
{
lean_object* v___x_1961_; 
v___x_1961_ = lean_unsigned_to_nat(0u);
v___y_1952_ = v___x_1961_;
goto v___jp_1951_;
}
v___jp_1940_:
{
lean_object* v___x_1944_; lean_object* v___x_1946_; 
v___x_1944_ = lean_nat_add(v___y_1941_, v___y_1943_);
lean_dec(v___y_1943_);
lean_dec(v___y_1941_);
if (v_isShared_1937_ == 0)
{
lean_ctor_set(v___x_1936_, 4, v_r_1914_);
lean_ctor_set(v___x_1936_, 3, v_r_1930_);
lean_ctor_set(v___x_1936_, 2, v_v_1912_);
lean_ctor_set(v___x_1936_, 1, v_k_1911_);
lean_ctor_set(v___x_1936_, 0, v___x_1944_);
v___x_1946_ = v___x_1936_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v___x_1944_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v_k_1911_);
lean_ctor_set(v_reuseFailAlloc_1950_, 2, v_v_1912_);
lean_ctor_set(v_reuseFailAlloc_1950_, 3, v_r_1930_);
lean_ctor_set(v_reuseFailAlloc_1950_, 4, v_r_1914_);
v___x_1946_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
lean_object* v___x_1948_; 
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 4, v___x_1946_);
lean_ctor_set(v___x_1924_, 3, v___y_1942_);
lean_ctor_set(v___x_1924_, 2, v_v_1928_);
lean_ctor_set(v___x_1924_, 1, v_k_1927_);
lean_ctor_set(v___x_1924_, 0, v___x_1939_);
v___x_1948_ = v___x_1924_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1939_);
lean_ctor_set(v_reuseFailAlloc_1949_, 1, v_k_1927_);
lean_ctor_set(v_reuseFailAlloc_1949_, 2, v_v_1928_);
lean_ctor_set(v_reuseFailAlloc_1949_, 3, v___y_1942_);
lean_ctor_set(v_reuseFailAlloc_1949_, 4, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
return v___x_1948_;
}
}
}
v___jp_1951_:
{
lean_object* v___x_1953_; lean_object* v___x_1955_; 
v___x_1953_ = lean_nat_add(v___x_1938_, v___y_1952_);
lean_dec(v___y_1952_);
lean_dec(v___x_1938_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_l_1929_);
lean_ctor_set(v___x_1428_, 3, v_impl_1907_);
lean_ctor_set(v___x_1428_, 0, v___x_1953_);
v___x_1955_ = v___x_1428_;
goto v_reusejp_1954_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v___x_1953_);
lean_ctor_set(v_reuseFailAlloc_1959_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1959_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1959_, 3, v_impl_1907_);
lean_ctor_set(v_reuseFailAlloc_1959_, 4, v_l_1929_);
v___x_1955_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1954_;
}
v_reusejp_1954_:
{
lean_object* v___x_1956_; 
v___x_1956_ = lean_nat_add(v___x_1908_, v_size_1931_);
if (lean_obj_tag(v_r_1930_) == 0)
{
lean_object* v_size_1957_; 
v_size_1957_ = lean_ctor_get(v_r_1930_, 0);
lean_inc(v_size_1957_);
v___y_1941_ = v___x_1956_;
v___y_1942_ = v___x_1955_;
v___y_1943_ = v_size_1957_;
goto v___jp_1940_;
}
else
{
lean_object* v___x_1958_; 
v___x_1958_ = lean_unsigned_to_nat(0u);
v___y_1941_ = v___x_1956_;
v___y_1942_ = v___x_1955_;
v___y_1943_ = v___x_1958_;
goto v___jp_1940_;
}
}
}
}
}
else
{
lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1972_; 
lean_del_object(v___x_1428_);
v___x_1968_ = lean_nat_add(v___x_1908_, v_size_1909_);
v___x_1969_ = lean_nat_add(v___x_1968_, v_size_1910_);
lean_dec(v_size_1910_);
v___x_1970_ = lean_nat_add(v___x_1968_, v_size_1926_);
lean_dec(v___x_1968_);
lean_inc_ref(v_impl_1907_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 4, v_l_1913_);
lean_ctor_set(v___x_1924_, 3, v_impl_1907_);
lean_ctor_set(v___x_1924_, 2, v_v_1424_);
lean_ctor_set(v___x_1924_, 1, v_k_1423_);
lean_ctor_set(v___x_1924_, 0, v___x_1970_);
v___x_1972_ = v___x_1924_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v___x_1970_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1985_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1985_, 3, v_impl_1907_);
lean_ctor_set(v_reuseFailAlloc_1985_, 4, v_l_1913_);
v___x_1972_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1979_; 
v_isSharedCheck_1979_ = !lean_is_exclusive(v_impl_1907_);
if (v_isSharedCheck_1979_ == 0)
{
lean_object* v_unused_1980_; lean_object* v_unused_1981_; lean_object* v_unused_1982_; lean_object* v_unused_1983_; lean_object* v_unused_1984_; 
v_unused_1980_ = lean_ctor_get(v_impl_1907_, 4);
lean_dec(v_unused_1980_);
v_unused_1981_ = lean_ctor_get(v_impl_1907_, 3);
lean_dec(v_unused_1981_);
v_unused_1982_ = lean_ctor_get(v_impl_1907_, 2);
lean_dec(v_unused_1982_);
v_unused_1983_ = lean_ctor_get(v_impl_1907_, 1);
lean_dec(v_unused_1983_);
v_unused_1984_ = lean_ctor_get(v_impl_1907_, 0);
lean_dec(v_unused_1984_);
v___x_1974_ = v_impl_1907_;
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
else
{
lean_dec(v_impl_1907_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1977_; 
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 4, v_r_1914_);
lean_ctor_set(v___x_1974_, 3, v___x_1972_);
lean_ctor_set(v___x_1974_, 2, v_v_1912_);
lean_ctor_set(v___x_1974_, 1, v_k_1911_);
lean_ctor_set(v___x_1974_, 0, v___x_1969_);
v___x_1977_ = v___x_1974_;
goto v_reusejp_1976_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v___x_1969_);
lean_ctor_set(v_reuseFailAlloc_1978_, 1, v_k_1911_);
lean_ctor_set(v_reuseFailAlloc_1978_, 2, v_v_1912_);
lean_ctor_set(v_reuseFailAlloc_1978_, 3, v___x_1972_);
lean_ctor_set(v_reuseFailAlloc_1978_, 4, v_r_1914_);
v___x_1977_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1976_;
}
v_reusejp_1976_:
{
return v___x_1977_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1992_; lean_object* v___x_1993_; lean_object* v___x_1995_; 
v_size_1992_ = lean_ctor_get(v_impl_1907_, 0);
v___x_1993_ = lean_nat_add(v___x_1908_, v_size_1992_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 3, v_impl_1907_);
lean_ctor_set(v___x_1428_, 0, v___x_1993_);
v___x_1995_ = v___x_1428_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v___x_1993_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_1996_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_1996_, 3, v_impl_1907_);
lean_ctor_set(v_reuseFailAlloc_1996_, 4, v_r_1426_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
else
{
if (lean_obj_tag(v_r_1426_) == 0)
{
lean_object* v_l_1997_; 
v_l_1997_ = lean_ctor_get(v_r_1426_, 3);
lean_inc(v_l_1997_);
if (lean_obj_tag(v_l_1997_) == 0)
{
lean_object* v_r_1998_; 
v_r_1998_ = lean_ctor_get(v_r_1426_, 4);
lean_inc(v_r_1998_);
if (lean_obj_tag(v_r_1998_) == 0)
{
lean_object* v_size_1999_; lean_object* v_k_2000_; lean_object* v_v_2001_; lean_object* v___x_2003_; uint8_t v_isShared_2004_; uint8_t v_isSharedCheck_2014_; 
v_size_1999_ = lean_ctor_get(v_r_1426_, 0);
v_k_2000_ = lean_ctor_get(v_r_1426_, 1);
v_v_2001_ = lean_ctor_get(v_r_1426_, 2);
v_isSharedCheck_2014_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_2014_ == 0)
{
lean_object* v_unused_2015_; lean_object* v_unused_2016_; 
v_unused_2015_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_2015_);
v_unused_2016_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_2016_);
v___x_2003_ = v_r_1426_;
v_isShared_2004_ = v_isSharedCheck_2014_;
goto v_resetjp_2002_;
}
else
{
lean_inc(v_v_2001_);
lean_inc(v_k_2000_);
lean_inc(v_size_1999_);
lean_dec(v_r_1426_);
v___x_2003_ = lean_box(0);
v_isShared_2004_ = v_isSharedCheck_2014_;
goto v_resetjp_2002_;
}
v_resetjp_2002_:
{
lean_object* v_size_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2009_; 
v_size_2005_ = lean_ctor_get(v_l_1997_, 0);
v___x_2006_ = lean_nat_add(v___x_1908_, v_size_1999_);
lean_dec(v_size_1999_);
v___x_2007_ = lean_nat_add(v___x_1908_, v_size_2005_);
if (v_isShared_2004_ == 0)
{
lean_ctor_set(v___x_2003_, 4, v_l_1997_);
lean_ctor_set(v___x_2003_, 3, v_impl_1907_);
lean_ctor_set(v___x_2003_, 2, v_v_1424_);
lean_ctor_set(v___x_2003_, 1, v_k_1423_);
lean_ctor_set(v___x_2003_, 0, v___x_2007_);
v___x_2009_ = v___x_2003_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2013_; 
v_reuseFailAlloc_2013_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2013_, 0, v___x_2007_);
lean_ctor_set(v_reuseFailAlloc_2013_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_2013_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_2013_, 3, v_impl_1907_);
lean_ctor_set(v_reuseFailAlloc_2013_, 4, v_l_1997_);
v___x_2009_ = v_reuseFailAlloc_2013_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
lean_object* v___x_2011_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_r_1998_);
lean_ctor_set(v___x_1428_, 3, v___x_2009_);
lean_ctor_set(v___x_1428_, 2, v_v_2001_);
lean_ctor_set(v___x_1428_, 1, v_k_2000_);
lean_ctor_set(v___x_1428_, 0, v___x_2006_);
v___x_2011_ = v___x_1428_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v___x_2006_);
lean_ctor_set(v_reuseFailAlloc_2012_, 1, v_k_2000_);
lean_ctor_set(v_reuseFailAlloc_2012_, 2, v_v_2001_);
lean_ctor_set(v_reuseFailAlloc_2012_, 3, v___x_2009_);
lean_ctor_set(v_reuseFailAlloc_2012_, 4, v_r_1998_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
}
else
{
lean_object* v_k_2017_; lean_object* v_v_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2041_; 
v_k_2017_ = lean_ctor_get(v_r_1426_, 1);
v_v_2018_ = lean_ctor_get(v_r_1426_, 2);
v_isSharedCheck_2041_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_2041_ == 0)
{
lean_object* v_unused_2042_; lean_object* v_unused_2043_; lean_object* v_unused_2044_; 
v_unused_2042_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_2042_);
v_unused_2043_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_2043_);
v_unused_2044_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_2044_);
v___x_2020_ = v_r_1426_;
v_isShared_2021_ = v_isSharedCheck_2041_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_v_2018_);
lean_inc(v_k_2017_);
lean_dec(v_r_1426_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2041_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v_k_2022_; lean_object* v_v_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2037_; 
v_k_2022_ = lean_ctor_get(v_l_1997_, 1);
v_v_2023_ = lean_ctor_get(v_l_1997_, 2);
v_isSharedCheck_2037_ = !lean_is_exclusive(v_l_1997_);
if (v_isSharedCheck_2037_ == 0)
{
lean_object* v_unused_2038_; lean_object* v_unused_2039_; lean_object* v_unused_2040_; 
v_unused_2038_ = lean_ctor_get(v_l_1997_, 4);
lean_dec(v_unused_2038_);
v_unused_2039_ = lean_ctor_get(v_l_1997_, 3);
lean_dec(v_unused_2039_);
v_unused_2040_ = lean_ctor_get(v_l_1997_, 0);
lean_dec(v_unused_2040_);
v___x_2025_ = v_l_1997_;
v_isShared_2026_ = v_isSharedCheck_2037_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_v_2023_);
lean_inc(v_k_2022_);
lean_dec(v_l_1997_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2037_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v___x_2027_; lean_object* v___x_2029_; 
v___x_2027_ = lean_unsigned_to_nat(3u);
if (v_isShared_2026_ == 0)
{
lean_ctor_set(v___x_2025_, 4, v_r_1998_);
lean_ctor_set(v___x_2025_, 3, v_r_1998_);
lean_ctor_set(v___x_2025_, 2, v_v_1424_);
lean_ctor_set(v___x_2025_, 1, v_k_1423_);
lean_ctor_set(v___x_2025_, 0, v___x_1908_);
v___x_2029_ = v___x_2025_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_2036_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_2036_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_2036_, 3, v_r_1998_);
lean_ctor_set(v_reuseFailAlloc_2036_, 4, v_r_1998_);
v___x_2029_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2031_; 
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 3, v_r_1998_);
lean_ctor_set(v___x_2020_, 0, v___x_1908_);
v___x_2031_ = v___x_2020_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_2035_, 1, v_k_2017_);
lean_ctor_set(v_reuseFailAlloc_2035_, 2, v_v_2018_);
lean_ctor_set(v_reuseFailAlloc_2035_, 3, v_r_1998_);
lean_ctor_set(v_reuseFailAlloc_2035_, 4, v_r_1998_);
v___x_2031_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
lean_object* v___x_2033_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v___x_2031_);
lean_ctor_set(v___x_1428_, 3, v___x_2029_);
lean_ctor_set(v___x_1428_, 2, v_v_2023_);
lean_ctor_set(v___x_1428_, 1, v_k_2022_);
lean_ctor_set(v___x_1428_, 0, v___x_2027_);
v___x_2033_ = v___x_1428_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2034_, 1, v_k_2022_);
lean_ctor_set(v_reuseFailAlloc_2034_, 2, v_v_2023_);
lean_ctor_set(v_reuseFailAlloc_2034_, 3, v___x_2029_);
lean_ctor_set(v_reuseFailAlloc_2034_, 4, v___x_2031_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2045_; 
v_r_2045_ = lean_ctor_get(v_r_1426_, 4);
lean_inc(v_r_2045_);
if (lean_obj_tag(v_r_2045_) == 0)
{
lean_object* v_k_2046_; lean_object* v_v_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2058_; 
v_k_2046_ = lean_ctor_get(v_r_1426_, 1);
v_v_2047_ = lean_ctor_get(v_r_1426_, 2);
v_isSharedCheck_2058_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_2058_ == 0)
{
lean_object* v_unused_2059_; lean_object* v_unused_2060_; lean_object* v_unused_2061_; 
v_unused_2059_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_2059_);
v_unused_2060_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_2060_);
v_unused_2061_ = lean_ctor_get(v_r_1426_, 0);
lean_dec(v_unused_2061_);
v___x_2049_ = v_r_1426_;
v_isShared_2050_ = v_isSharedCheck_2058_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_v_2047_);
lean_inc(v_k_2046_);
lean_dec(v_r_1426_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2058_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2051_; lean_object* v___x_2053_; 
v___x_2051_ = lean_unsigned_to_nat(3u);
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 4, v_l_1997_);
lean_ctor_set(v___x_2049_, 2, v_v_1424_);
lean_ctor_set(v___x_2049_, 1, v_k_1423_);
lean_ctor_set(v___x_2049_, 0, v___x_1908_);
v___x_2053_ = v___x_2049_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_2057_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_2057_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_2057_, 3, v_l_1997_);
lean_ctor_set(v_reuseFailAlloc_2057_, 4, v_l_1997_);
v___x_2053_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
lean_object* v___x_2055_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v_r_2045_);
lean_ctor_set(v___x_1428_, 3, v___x_2053_);
lean_ctor_set(v___x_1428_, 2, v_v_2047_);
lean_ctor_set(v___x_1428_, 1, v_k_2046_);
lean_ctor_set(v___x_1428_, 0, v___x_2051_);
v___x_2055_ = v___x_1428_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v___x_2051_);
lean_ctor_set(v_reuseFailAlloc_2056_, 1, v_k_2046_);
lean_ctor_set(v_reuseFailAlloc_2056_, 2, v_v_2047_);
lean_ctor_set(v_reuseFailAlloc_2056_, 3, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2056_, 4, v_r_2045_);
v___x_2055_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
return v___x_2055_;
}
}
}
}
else
{
lean_object* v_size_2062_; lean_object* v_k_2063_; lean_object* v_v_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2075_; 
v_size_2062_ = lean_ctor_get(v_r_1426_, 0);
v_k_2063_ = lean_ctor_get(v_r_1426_, 1);
v_v_2064_ = lean_ctor_get(v_r_1426_, 2);
v_isSharedCheck_2075_ = !lean_is_exclusive(v_r_1426_);
if (v_isSharedCheck_2075_ == 0)
{
lean_object* v_unused_2076_; lean_object* v_unused_2077_; 
v_unused_2076_ = lean_ctor_get(v_r_1426_, 4);
lean_dec(v_unused_2076_);
v_unused_2077_ = lean_ctor_get(v_r_1426_, 3);
lean_dec(v_unused_2077_);
v___x_2066_ = v_r_1426_;
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_v_2064_);
lean_inc(v_k_2063_);
lean_inc(v_size_2062_);
lean_dec(v_r_1426_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2069_; 
if (v_isShared_2067_ == 0)
{
lean_ctor_set(v___x_2066_, 3, v_r_2045_);
v___x_2069_ = v___x_2066_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v_size_2062_);
lean_ctor_set(v_reuseFailAlloc_2074_, 1, v_k_2063_);
lean_ctor_set(v_reuseFailAlloc_2074_, 2, v_v_2064_);
lean_ctor_set(v_reuseFailAlloc_2074_, 3, v_r_2045_);
lean_ctor_set(v_reuseFailAlloc_2074_, 4, v_r_2045_);
v___x_2069_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
lean_object* v___x_2070_; lean_object* v___x_2072_; 
v___x_2070_ = lean_unsigned_to_nat(2u);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 4, v___x_2069_);
lean_ctor_set(v___x_1428_, 3, v_r_2045_);
lean_ctor_set(v___x_1428_, 0, v___x_2070_);
v___x_2072_ = v___x_1428_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2070_);
lean_ctor_set(v_reuseFailAlloc_2073_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_2073_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_2073_, 3, v_r_2045_);
lean_ctor_set(v_reuseFailAlloc_2073_, 4, v___x_2069_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
}
}
}
}
else
{
lean_object* v___x_2079_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 3, v_r_1426_);
lean_ctor_set(v___x_1428_, 0, v___x_1908_);
v___x_2079_ = v___x_1428_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v_k_1423_);
lean_ctor_set(v_reuseFailAlloc_2080_, 2, v_v_1424_);
lean_ctor_set(v_reuseFailAlloc_2080_, 3, v_r_1426_);
lean_ctor_set(v_reuseFailAlloc_2080_, 4, v_r_1426_);
v___x_2079_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
return v___x_2079_;
}
}
}
}
}
}
else
{
return v_t_1422_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg___boxed(lean_object* v_k_2083_, lean_object* v_t_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_k_2083_, v_t_2084_);
lean_dec(v_k_2083_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0(lean_object* v___y_2086_){
_start:
{
lean_object* v___x_2088_; lean_object* v_fst_2089_; lean_object* v_snd_2090_; lean_object* v___x_2091_; 
v___x_2088_ = lean_st_ref_get(v___y_2086_);
v_fst_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_fst_2089_);
v_snd_2090_ = lean_ctor_get(v___x_2088_, 1);
lean_inc(v_snd_2090_);
lean_dec(v___x_2088_);
v___x_2091_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_snd_2090_);
if (lean_obj_tag(v___x_2091_) == 1)
{
lean_object* v_val_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2110_; 
v_val_2092_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2094_ = v___x_2091_;
v_isShared_2095_ = v_isSharedCheck_2110_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_val_2092_);
lean_dec(v___x_2091_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2110_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v_fst_2096_; lean_object* v_snd_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2109_; 
v_fst_2096_ = lean_ctor_get(v_val_2092_, 0);
v_snd_2097_ = lean_ctor_get(v_val_2092_, 1);
v_isSharedCheck_2109_ = !lean_is_exclusive(v_val_2092_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2099_ = v_val_2092_;
v_isShared_2100_ = v_isSharedCheck_2109_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_snd_2097_);
lean_inc(v_fst_2096_);
lean_dec(v_val_2092_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2109_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2101_; lean_object* v___x_2103_; 
v___x_2101_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_fst_2096_, v_snd_2090_);
lean_dec(v_fst_2096_);
if (v_isShared_2100_ == 0)
{
lean_ctor_set(v___x_2099_, 1, v___x_2101_);
lean_ctor_set(v___x_2099_, 0, v_fst_2089_);
v___x_2103_ = v___x_2099_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v_fst_2089_);
lean_ctor_set(v_reuseFailAlloc_2108_, 1, v___x_2101_);
v___x_2103_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
lean_object* v___x_2104_; lean_object* v___x_2106_; 
v___x_2104_ = lean_st_ref_swap(v___y_2086_, v___x_2103_);
lean_dec(v___x_2104_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v_snd_2097_);
v___x_2106_ = v___x_2094_;
goto v_reusejp_2105_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v_snd_2097_);
v___x_2106_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2105_;
}
v_reusejp_2105_:
{
return v___x_2106_;
}
}
}
}
}
else
{
lean_object* v___x_2111_; 
lean_dec(v___x_2091_);
lean_dec(v_snd_2090_);
lean_dec(v_fst_2089_);
v___x_2111_ = lean_box(0);
return v___x_2111_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0___boxed(lean_object* v___y_2112_, lean_object* v___y_2113_){
_start:
{
lean_object* v_res_2114_; 
v_res_2114_ = l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___lam__0(v___y_2112_);
lean_dec(v___y_2112_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait(){
_start:
{
lean_object* v___f_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___f_2117_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___closed__0));
v___x_2118_ = l___private_Lake_Build_Claim_0__Lake_claimWaits;
v___x_2119_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_2118_, v___f_2117_);
if (lean_obj_tag(v___x_2119_) == 1)
{
lean_object* v_val_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v_val_2120_ = lean_ctor_get(v___x_2119_, 0);
lean_inc(v_val_2120_);
lean_dec_ref_known(v___x_2119_, 1);
v___x_2121_ = lean_box(0);
v___x_2122_ = lean_io_promise_resolve(v___x_2121_, v_val_2120_);
lean_dec(v_val_2120_);
return v___x_2122_;
}
else
{
lean_object* v___x_2123_; 
lean_dec(v___x_2119_);
v___x_2123_ = lean_box(0);
return v___x_2123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_wakeClaimWait___boxed(lean_object* v_a_2124_){
_start:
{
lean_object* v_res_2125_; 
v_res_2125_ = l___private_Lake_Build_Claim_0__Lake_wakeClaimWait();
return v_res_2125_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0(lean_object* v_00_u03b2_2126_, lean_object* v_k_2127_, lean_object* v_t_2128_, lean_object* v_h_2129_){
_start:
{
lean_object* v___x_2130_; 
v___x_2130_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_k_2127_, v_t_2128_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___boxed(lean_object* v_00_u03b2_2131_, lean_object* v_k_2132_, lean_object* v_t_2133_, lean_object* v_h_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0(v_00_u03b2_2131_, v_k_2132_, v_t_2133_, v_h_2134_);
lean_dec(v_k_2132_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; 
v___x_2137_ = lean_unsigned_to_nat(0u);
v___x_2138_ = lean_st_mk_ref(v___x_2137_);
v___x_2139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2____boxed(lean_object* v_a_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2_();
return v_res_2141_;
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___lam__0(lean_object* v___x_2142_, lean_object* v_claimSlots_2143_, lean_object* v_a_x3f_2144_, lean_object* v___y_2145_){
_start:
{
lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v___x_2147_ = lean_st_ref_take(v___x_2142_);
v___x_2148_ = lean_unsigned_to_nat(1u);
v___x_2149_ = lean_nat_sub(v___x_2147_, v___x_2148_);
lean_dec(v___x_2147_);
lean_inc(v___x_2149_);
v___x_2150_ = lean_st_ref_put(v___x_2142_, v___x_2149_);
if (lean_obj_tag(v_claimSlots_2143_) == 0)
{
lean_dec(v___x_2149_);
goto v___jp_2151_;
}
else
{
lean_object* v_val_2154_; uint8_t v___x_2155_; 
v_val_2154_ = lean_ctor_get(v_claimSlots_2143_, 0);
v___x_2155_ = lean_nat_dec_lt(v___x_2149_, v_val_2154_);
lean_dec(v___x_2149_);
if (v___x_2155_ == 0)
{
goto v___jp_2151_;
}
else
{
lean_object* v___x_2156_; lean_object* v___x_2157_; 
v___x_2156_ = l___private_Lake_Build_Claim_0__Lake_wakeClaimWait();
v___x_2157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2157_, 0, v___x_2156_);
lean_ctor_set(v___x_2157_, 1, v___y_2145_);
return v___x_2157_;
}
}
v___jp_2151_:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_box(0);
v___x_2153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2153_, 0, v___x_2152_);
lean_ctor_set(v___x_2153_, 1, v___y_2145_);
return v___x_2153_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___lam__0___boxed(lean_object* v___x_2158_, lean_object* v_claimSlots_2159_, lean_object* v_a_x3f_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = l_Lake_withClaim___redArg___lam__0(v___x_2158_, v_claimSlots_2159_, v_a_x3f_2160_, v___y_2161_);
lean_dec(v_a_x3f_2160_);
lean_dec(v_claimSlots_2159_);
lean_dec(v___x_2158_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg(lean_object* v_claim_x3f_2164_, lean_object* v_build_2165_, lean_object* v_a_2166_, lean_object* v_a_2167_, lean_object* v_a_2168_, lean_object* v_a_2169_, lean_object* v_a_2170_, lean_object* v_a_2171_){
_start:
{
lean_object* v_a_2174_; lean_object* v_a_2175_; lean_object* v_toContext_2177_; lean_object* v_lakeEnv_2178_; lean_object* v_claimSlots_2179_; lean_object* v___x_2180_; lean_object* v_a_2182_; lean_object* v_a_2183_; lean_object* v_a_2188_; lean_object* v_a_2189_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; 
v_toContext_2177_ = lean_ctor_get(v_a_2170_, 1);
v_lakeEnv_2178_ = lean_ctor_get(v_toContext_2177_, 0);
v_claimSlots_2179_ = lean_ctor_get(v_lakeEnv_2178_, 23);
v___x_2180_ = l___private_Lake_Build_Claim_0__Lake_runningCompiles;
v___x_2201_ = lean_st_ref_take(v___x_2180_);
v___x_2202_ = lean_unsigned_to_nat(1u);
v___x_2203_ = lean_nat_add(v___x_2201_, v___x_2202_);
lean_dec(v___x_2201_);
v___x_2204_ = lean_st_ref_put(v___x_2180_, v___x_2203_);
if (lean_obj_tag(v_claim_x3f_2164_) == 1)
{
lean_object* v_val_2205_; lean_object* v_a_2207_; lean_object* v_a_2208_; lean_object* v___x_2211_; 
v_val_2205_ = lean_ctor_get(v_claim_x3f_2164_, 0);
lean_inc(v_val_2205_);
lean_dec_ref_known(v_claim_x3f_2164_, 1);
lean_inc_ref(v_a_2170_);
lean_inc(v_a_2169_);
lean_inc(v_a_2168_);
lean_inc(v_a_2167_);
v___x_2211_ = lean_apply_7(v_build_2165_, v_a_2166_, v_a_2167_, v_a_2168_, v_a_2169_, v_a_2170_, v_a_2171_, lean_box(0));
if (lean_obj_tag(v___x_2211_) == 0)
{
lean_object* v_a_2212_; lean_object* v_a_2213_; lean_object* v___x_2214_; lean_object* v_a_2215_; 
v_a_2212_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2212_);
v_a_2213_ = lean_ctor_get(v___x_2211_, 1);
lean_inc(v_a_2213_);
lean_dec_ref_known(v___x_2211_, 2);
v___x_2214_ = l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(v_val_2205_, v_a_2213_);
v_a_2215_ = lean_ctor_get(v___x_2214_, 1);
lean_inc(v_a_2215_);
lean_dec_ref(v___x_2214_);
v_a_2188_ = v_a_2212_;
v_a_2189_ = v_a_2215_;
goto v___jp_2187_;
}
else
{
lean_object* v_a_2216_; lean_object* v_a_2217_; 
v_a_2216_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2216_);
v_a_2217_ = lean_ctor_get(v___x_2211_, 1);
lean_inc(v_a_2217_);
lean_dec_ref_known(v___x_2211_, 2);
v_a_2207_ = v_a_2216_;
v_a_2208_ = v_a_2217_;
goto v___jp_2206_;
}
v___jp_2206_:
{
lean_object* v___x_2209_; lean_object* v_a_2210_; 
v___x_2209_ = l___private_Lake_Build_Claim_0__Lake_HeldClaim_abandon___redArg(v_val_2205_, v_a_2208_);
v_a_2210_ = lean_ctor_get(v___x_2209_, 1);
lean_inc(v_a_2210_);
lean_dec_ref(v___x_2209_);
v_a_2182_ = v_a_2207_;
v_a_2183_ = v_a_2210_;
goto v___jp_2181_;
}
}
else
{
lean_object* v___x_2218_; 
lean_dec(v_claim_x3f_2164_);
lean_inc_ref(v_a_2170_);
lean_inc(v_a_2169_);
lean_inc(v_a_2168_);
lean_inc(v_a_2167_);
v___x_2218_ = lean_apply_7(v_build_2165_, v_a_2166_, v_a_2167_, v_a_2168_, v_a_2169_, v_a_2170_, v_a_2171_, lean_box(0));
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; lean_object* v_a_2220_; 
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
v_a_2220_ = lean_ctor_get(v___x_2218_, 1);
lean_inc(v_a_2220_);
lean_dec_ref_known(v___x_2218_, 2);
v_a_2188_ = v_a_2219_;
v_a_2189_ = v_a_2220_;
goto v___jp_2187_;
}
else
{
lean_object* v_a_2221_; lean_object* v_a_2222_; 
v_a_2221_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2221_);
v_a_2222_ = lean_ctor_get(v___x_2218_, 1);
lean_inc(v_a_2222_);
lean_dec_ref_known(v___x_2218_, 2);
v_a_2182_ = v_a_2221_;
v_a_2183_ = v_a_2222_;
goto v___jp_2181_;
}
}
v___jp_2173_:
{
lean_object* v___x_2176_; 
v___x_2176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2176_, 0, v_a_2174_);
lean_ctor_set(v___x_2176_, 1, v_a_2175_);
return v___x_2176_;
}
v___jp_2181_:
{
lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v_a_2186_; 
v___x_2184_ = lean_box(0);
v___x_2185_ = l_Lake_withClaim___redArg___lam__0(v___x_2180_, v_claimSlots_2179_, v___x_2184_, v_a_2183_);
v_a_2186_ = lean_ctor_get(v___x_2185_, 1);
lean_inc(v_a_2186_);
lean_dec_ref(v___x_2185_);
v_a_2174_ = v_a_2182_;
v_a_2175_ = v_a_2186_;
goto v___jp_2173_;
}
v___jp_2187_:
{
lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v_a_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2199_; 
lean_inc(v_a_2188_);
v___x_2190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2190_, 0, v_a_2188_);
v___x_2191_ = l_Lake_withClaim___redArg___lam__0(v___x_2180_, v_claimSlots_2179_, v___x_2190_, v_a_2189_);
lean_dec_ref_known(v___x_2190_, 1);
v_a_2192_ = lean_ctor_get(v___x_2191_, 1);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2199_ == 0)
{
lean_object* v_unused_2200_; 
v_unused_2200_ = lean_ctor_get(v___x_2191_, 0);
lean_dec(v_unused_2200_);
v___x_2194_ = v___x_2191_;
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_a_2192_);
lean_dec(v___x_2191_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v___x_2197_; 
if (v_isShared_2195_ == 0)
{
lean_ctor_set(v___x_2194_, 0, v_a_2188_);
v___x_2197_ = v___x_2194_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2188_);
lean_ctor_set(v_reuseFailAlloc_2198_, 1, v_a_2192_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
return v___x_2197_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim___redArg___boxed(lean_object* v_claim_x3f_2223_, lean_object* v_build_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_, lean_object* v_a_2231_){
_start:
{
lean_object* v_res_2232_; 
v_res_2232_ = l_Lake_withClaim___redArg(v_claim_x3f_2223_, v_build_2224_, v_a_2225_, v_a_2226_, v_a_2227_, v_a_2228_, v_a_2229_, v_a_2230_);
lean_dec_ref(v_a_2229_);
lean_dec(v_a_2228_);
lean_dec(v_a_2227_);
lean_dec(v_a_2226_);
return v_res_2232_;
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim(lean_object* v_00_u03b1_2233_, lean_object* v_claim_x3f_2234_, lean_object* v_build_2235_, lean_object* v_a_2236_, lean_object* v_a_2237_, lean_object* v_a_2238_, lean_object* v_a_2239_, lean_object* v_a_2240_, lean_object* v_a_2241_){
_start:
{
lean_object* v___x_2243_; 
v___x_2243_ = l_Lake_withClaim___redArg(v_claim_x3f_2234_, v_build_2235_, v_a_2236_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_, v_a_2241_);
return v___x_2243_;
}
}
LEAN_EXPORT lean_object* l_Lake_withClaim___boxed(lean_object* v_00_u03b1_2244_, lean_object* v_claim_x3f_2245_, lean_object* v_build_2246_, lean_object* v_a_2247_, lean_object* v_a_2248_, lean_object* v_a_2249_, lean_object* v_a_2250_, lean_object* v_a_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_){
_start:
{
lean_object* v_res_2254_; 
v_res_2254_ = l_Lake_withClaim(v_00_u03b1_2244_, v_claim_x3f_2245_, v_build_2246_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_, v_a_2251_, v_a_2252_);
lean_dec_ref(v_a_2251_);
lean_dec(v_a_2250_);
lean_dec(v_a_2249_);
lean_dec(v_a_2248_);
return v_res_2254_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2256_ = lean_box(1);
v___x_2257_ = l_Std_Mutex_new___redArg(v___x_2256_);
v___x_2258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2258_, 0, v___x_2257_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2____boxed(lean_object* v_a_2259_){
_start:
{
lean_object* v_res_2260_; 
v_res_2260_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2_();
return v_res_2260_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg(lean_object* v_k_2261_, lean_object* v_t_2262_){
_start:
{
if (lean_obj_tag(v_t_2262_) == 0)
{
lean_object* v_k_2263_; lean_object* v_l_2264_; lean_object* v_r_2265_; uint8_t v___x_2266_; 
v_k_2263_ = lean_ctor_get(v_t_2262_, 1);
v_l_2264_ = lean_ctor_get(v_t_2262_, 3);
v_r_2265_ = lean_ctor_get(v_t_2262_, 4);
v___x_2266_ = lean_string_compare(v_k_2261_, v_k_2263_);
switch(v___x_2266_)
{
case 0:
{
v_t_2262_ = v_l_2264_;
goto _start;
}
case 1:
{
uint8_t v___x_2268_; 
v___x_2268_ = 1;
return v___x_2268_;
}
default: 
{
v_t_2262_ = v_r_2265_;
goto _start;
}
}
}
else
{
uint8_t v___x_2270_; 
v___x_2270_ = 0;
return v___x_2270_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg___boxed(lean_object* v_k_2271_, lean_object* v_t_2272_){
_start:
{
uint8_t v_res_2273_; lean_object* v_r_2274_; 
v_res_2273_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg(v_k_2271_, v_t_2272_);
lean_dec(v_t_2272_);
lean_dec_ref(v_k_2271_);
v_r_2274_ = lean_box(v_res_2273_);
return v_r_2274_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(lean_object* v_k_2275_, lean_object* v_v_2276_, lean_object* v_t_2277_){
_start:
{
if (lean_obj_tag(v_t_2277_) == 0)
{
lean_object* v_size_2278_; lean_object* v_k_2279_; lean_object* v_v_2280_; lean_object* v_l_2281_; lean_object* v_r_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2562_; 
v_size_2278_ = lean_ctor_get(v_t_2277_, 0);
v_k_2279_ = lean_ctor_get(v_t_2277_, 1);
v_v_2280_ = lean_ctor_get(v_t_2277_, 2);
v_l_2281_ = lean_ctor_get(v_t_2277_, 3);
v_r_2282_ = lean_ctor_get(v_t_2277_, 4);
v_isSharedCheck_2562_ = !lean_is_exclusive(v_t_2277_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2284_ = v_t_2277_;
v_isShared_2285_ = v_isSharedCheck_2562_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_r_2282_);
lean_inc(v_l_2281_);
lean_inc(v_v_2280_);
lean_inc(v_k_2279_);
lean_inc(v_size_2278_);
lean_dec(v_t_2277_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2562_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
uint8_t v___x_2286_; 
v___x_2286_ = lean_string_compare(v_k_2275_, v_k_2279_);
switch(v___x_2286_)
{
case 0:
{
lean_object* v_impl_2287_; lean_object* v___x_2288_; 
lean_dec(v_size_2278_);
v_impl_2287_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_k_2275_, v_v_2276_, v_l_2281_);
v___x_2288_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_2282_) == 0)
{
lean_object* v_size_2289_; lean_object* v_size_2290_; lean_object* v_k_2291_; lean_object* v_v_2292_; lean_object* v_l_2293_; lean_object* v_r_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; uint8_t v___x_2297_; 
v_size_2289_ = lean_ctor_get(v_r_2282_, 0);
v_size_2290_ = lean_ctor_get(v_impl_2287_, 0);
v_k_2291_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2292_ = lean_ctor_get(v_impl_2287_, 2);
v_l_2293_ = lean_ctor_get(v_impl_2287_, 3);
v_r_2294_ = lean_ctor_get(v_impl_2287_, 4);
lean_inc(v_r_2294_);
v___x_2295_ = lean_unsigned_to_nat(3u);
v___x_2296_ = lean_nat_mul(v___x_2295_, v_size_2289_);
v___x_2297_ = lean_nat_dec_lt(v___x_2296_, v_size_2290_);
lean_dec(v___x_2296_);
if (v___x_2297_ == 0)
{
lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2301_; 
lean_dec(v_r_2294_);
v___x_2298_ = lean_nat_add(v___x_2288_, v_size_2290_);
v___x_2299_ = lean_nat_add(v___x_2298_, v_size_2289_);
lean_dec(v___x_2298_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 3, v_impl_2287_);
lean_ctor_set(v___x_2284_, 0, v___x_2299_);
v___x_2301_ = v___x_2284_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v___x_2299_);
lean_ctor_set(v_reuseFailAlloc_2302_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2302_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2302_, 3, v_impl_2287_);
lean_ctor_set(v_reuseFailAlloc_2302_, 4, v_r_2282_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
else
{
lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2368_; 
lean_inc(v_l_2293_);
lean_inc(v_v_2292_);
lean_inc(v_k_2291_);
lean_inc(v_size_2290_);
v_isSharedCheck_2368_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2368_ == 0)
{
lean_object* v_unused_2369_; lean_object* v_unused_2370_; lean_object* v_unused_2371_; lean_object* v_unused_2372_; lean_object* v_unused_2373_; 
v_unused_2369_ = lean_ctor_get(v_impl_2287_, 4);
lean_dec(v_unused_2369_);
v_unused_2370_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2370_);
v_unused_2371_ = lean_ctor_get(v_impl_2287_, 2);
lean_dec(v_unused_2371_);
v_unused_2372_ = lean_ctor_get(v_impl_2287_, 1);
lean_dec(v_unused_2372_);
v_unused_2373_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2373_);
v___x_2304_ = v_impl_2287_;
v_isShared_2305_ = v_isSharedCheck_2368_;
goto v_resetjp_2303_;
}
else
{
lean_dec(v_impl_2287_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2368_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v_size_2306_; lean_object* v_size_2307_; lean_object* v_k_2308_; lean_object* v_v_2309_; lean_object* v_l_2310_; lean_object* v_r_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; uint8_t v___x_2314_; 
v_size_2306_ = lean_ctor_get(v_l_2293_, 0);
v_size_2307_ = lean_ctor_get(v_r_2294_, 0);
v_k_2308_ = lean_ctor_get(v_r_2294_, 1);
v_v_2309_ = lean_ctor_get(v_r_2294_, 2);
v_l_2310_ = lean_ctor_get(v_r_2294_, 3);
v_r_2311_ = lean_ctor_get(v_r_2294_, 4);
v___x_2312_ = lean_unsigned_to_nat(2u);
v___x_2313_ = lean_nat_mul(v___x_2312_, v_size_2306_);
v___x_2314_ = lean_nat_dec_lt(v_size_2307_, v___x_2313_);
lean_dec(v___x_2313_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2316_; uint8_t v_isShared_2317_; uint8_t v_isSharedCheck_2343_; 
lean_inc(v_r_2311_);
lean_inc(v_l_2310_);
lean_inc(v_v_2309_);
lean_inc(v_k_2308_);
v_isSharedCheck_2343_ = !lean_is_exclusive(v_r_2294_);
if (v_isSharedCheck_2343_ == 0)
{
lean_object* v_unused_2344_; lean_object* v_unused_2345_; lean_object* v_unused_2346_; lean_object* v_unused_2347_; lean_object* v_unused_2348_; 
v_unused_2344_ = lean_ctor_get(v_r_2294_, 4);
lean_dec(v_unused_2344_);
v_unused_2345_ = lean_ctor_get(v_r_2294_, 3);
lean_dec(v_unused_2345_);
v_unused_2346_ = lean_ctor_get(v_r_2294_, 2);
lean_dec(v_unused_2346_);
v_unused_2347_ = lean_ctor_get(v_r_2294_, 1);
lean_dec(v_unused_2347_);
v_unused_2348_ = lean_ctor_get(v_r_2294_, 0);
lean_dec(v_unused_2348_);
v___x_2316_ = v_r_2294_;
v_isShared_2317_ = v_isSharedCheck_2343_;
goto v_resetjp_2315_;
}
else
{
lean_dec(v_r_2294_);
v___x_2316_ = lean_box(0);
v_isShared_2317_ = v_isSharedCheck_2343_;
goto v_resetjp_2315_;
}
v_resetjp_2315_:
{
lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___x_2331_; lean_object* v___y_2333_; 
v___x_2318_ = lean_nat_add(v___x_2288_, v_size_2290_);
lean_dec(v_size_2290_);
v___x_2319_ = lean_nat_add(v___x_2318_, v_size_2289_);
lean_dec(v___x_2318_);
v___x_2331_ = lean_nat_add(v___x_2288_, v_size_2306_);
if (lean_obj_tag(v_l_2310_) == 0)
{
lean_object* v_size_2341_; 
v_size_2341_ = lean_ctor_get(v_l_2310_, 0);
lean_inc(v_size_2341_);
v___y_2333_ = v_size_2341_;
goto v___jp_2332_;
}
else
{
lean_object* v___x_2342_; 
v___x_2342_ = lean_unsigned_to_nat(0u);
v___y_2333_ = v___x_2342_;
goto v___jp_2332_;
}
v___jp_2320_:
{
lean_object* v___x_2324_; lean_object* v___x_2326_; 
v___x_2324_ = lean_nat_add(v___y_2322_, v___y_2323_);
lean_dec(v___y_2323_);
lean_dec(v___y_2322_);
if (v_isShared_2317_ == 0)
{
lean_ctor_set(v___x_2316_, 4, v_r_2282_);
lean_ctor_set(v___x_2316_, 3, v_r_2311_);
lean_ctor_set(v___x_2316_, 2, v_v_2280_);
lean_ctor_set(v___x_2316_, 1, v_k_2279_);
lean_ctor_set(v___x_2316_, 0, v___x_2324_);
v___x_2326_ = v___x_2316_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v___x_2324_);
lean_ctor_set(v_reuseFailAlloc_2330_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2330_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2330_, 3, v_r_2311_);
lean_ctor_set(v_reuseFailAlloc_2330_, 4, v_r_2282_);
v___x_2326_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
lean_object* v___x_2328_; 
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 4, v___x_2326_);
lean_ctor_set(v___x_2304_, 3, v___y_2321_);
lean_ctor_set(v___x_2304_, 2, v_v_2309_);
lean_ctor_set(v___x_2304_, 1, v_k_2308_);
lean_ctor_set(v___x_2304_, 0, v___x_2319_);
v___x_2328_ = v___x_2304_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v___x_2319_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_k_2308_);
lean_ctor_set(v_reuseFailAlloc_2329_, 2, v_v_2309_);
lean_ctor_set(v_reuseFailAlloc_2329_, 3, v___y_2321_);
lean_ctor_set(v_reuseFailAlloc_2329_, 4, v___x_2326_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
v___jp_2332_:
{
lean_object* v___x_2334_; lean_object* v___x_2336_; 
v___x_2334_ = lean_nat_add(v___x_2331_, v___y_2333_);
lean_dec(v___y_2333_);
lean_dec(v___x_2331_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_l_2310_);
lean_ctor_set(v___x_2284_, 3, v_l_2293_);
lean_ctor_set(v___x_2284_, 2, v_v_2292_);
lean_ctor_set(v___x_2284_, 1, v_k_2291_);
lean_ctor_set(v___x_2284_, 0, v___x_2334_);
v___x_2336_ = v___x_2284_;
goto v_reusejp_2335_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2334_);
lean_ctor_set(v_reuseFailAlloc_2340_, 1, v_k_2291_);
lean_ctor_set(v_reuseFailAlloc_2340_, 2, v_v_2292_);
lean_ctor_set(v_reuseFailAlloc_2340_, 3, v_l_2293_);
lean_ctor_set(v_reuseFailAlloc_2340_, 4, v_l_2310_);
v___x_2336_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2335_;
}
v_reusejp_2335_:
{
lean_object* v___x_2337_; 
v___x_2337_ = lean_nat_add(v___x_2288_, v_size_2289_);
if (lean_obj_tag(v_r_2311_) == 0)
{
lean_object* v_size_2338_; 
v_size_2338_ = lean_ctor_get(v_r_2311_, 0);
lean_inc(v_size_2338_);
v___y_2321_ = v___x_2336_;
v___y_2322_ = v___x_2337_;
v___y_2323_ = v_size_2338_;
goto v___jp_2320_;
}
else
{
lean_object* v___x_2339_; 
v___x_2339_ = lean_unsigned_to_nat(0u);
v___y_2321_ = v___x_2336_;
v___y_2322_ = v___x_2337_;
v___y_2323_ = v___x_2339_;
goto v___jp_2320_;
}
}
}
}
}
else
{
lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2354_; 
lean_del_object(v___x_2284_);
v___x_2349_ = lean_nat_add(v___x_2288_, v_size_2290_);
lean_dec(v_size_2290_);
v___x_2350_ = lean_nat_add(v___x_2349_, v_size_2289_);
lean_dec(v___x_2349_);
v___x_2351_ = lean_nat_add(v___x_2288_, v_size_2289_);
v___x_2352_ = lean_nat_add(v___x_2351_, v_size_2307_);
lean_dec(v___x_2351_);
lean_inc_ref(v_r_2282_);
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 4, v_r_2282_);
lean_ctor_set(v___x_2304_, 3, v_r_2294_);
lean_ctor_set(v___x_2304_, 2, v_v_2280_);
lean_ctor_set(v___x_2304_, 1, v_k_2279_);
lean_ctor_set(v___x_2304_, 0, v___x_2352_);
v___x_2354_ = v___x_2304_;
goto v_reusejp_2353_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v___x_2352_);
lean_ctor_set(v_reuseFailAlloc_2367_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2367_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2367_, 3, v_r_2294_);
lean_ctor_set(v_reuseFailAlloc_2367_, 4, v_r_2282_);
v___x_2354_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2353_;
}
v_reusejp_2353_:
{
lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2361_; 
v_isSharedCheck_2361_ = !lean_is_exclusive(v_r_2282_);
if (v_isSharedCheck_2361_ == 0)
{
lean_object* v_unused_2362_; lean_object* v_unused_2363_; lean_object* v_unused_2364_; lean_object* v_unused_2365_; lean_object* v_unused_2366_; 
v_unused_2362_ = lean_ctor_get(v_r_2282_, 4);
lean_dec(v_unused_2362_);
v_unused_2363_ = lean_ctor_get(v_r_2282_, 3);
lean_dec(v_unused_2363_);
v_unused_2364_ = lean_ctor_get(v_r_2282_, 2);
lean_dec(v_unused_2364_);
v_unused_2365_ = lean_ctor_get(v_r_2282_, 1);
lean_dec(v_unused_2365_);
v_unused_2366_ = lean_ctor_get(v_r_2282_, 0);
lean_dec(v_unused_2366_);
v___x_2356_ = v_r_2282_;
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
else
{
lean_dec(v_r_2282_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
lean_object* v___x_2359_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 4, v___x_2354_);
lean_ctor_set(v___x_2356_, 3, v_l_2293_);
lean_ctor_set(v___x_2356_, 2, v_v_2292_);
lean_ctor_set(v___x_2356_, 1, v_k_2291_);
lean_ctor_set(v___x_2356_, 0, v___x_2350_);
v___x_2359_ = v___x_2356_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v___x_2350_);
lean_ctor_set(v_reuseFailAlloc_2360_, 1, v_k_2291_);
lean_ctor_set(v_reuseFailAlloc_2360_, 2, v_v_2292_);
lean_ctor_set(v_reuseFailAlloc_2360_, 3, v_l_2293_);
lean_ctor_set(v_reuseFailAlloc_2360_, 4, v___x_2354_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
return v___x_2359_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2374_; 
v_l_2374_ = lean_ctor_get(v_impl_2287_, 3);
if (lean_obj_tag(v_l_2374_) == 0)
{
lean_object* v_r_2375_; lean_object* v_k_2376_; lean_object* v_v_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2388_; 
lean_inc_ref(v_l_2374_);
v_r_2375_ = lean_ctor_get(v_impl_2287_, 4);
v_k_2376_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2377_ = lean_ctor_get(v_impl_2287_, 2);
v_isSharedCheck_2388_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2388_ == 0)
{
lean_object* v_unused_2389_; lean_object* v_unused_2390_; 
v_unused_2389_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2389_);
v_unused_2390_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2390_);
v___x_2379_ = v_impl_2287_;
v_isShared_2380_ = v_isSharedCheck_2388_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_r_2375_);
lean_inc(v_v_2377_);
lean_inc(v_k_2376_);
lean_dec(v_impl_2287_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2388_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2381_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_2375_);
if (v_isShared_2380_ == 0)
{
lean_ctor_set(v___x_2379_, 3, v_r_2375_);
lean_ctor_set(v___x_2379_, 2, v_v_2280_);
lean_ctor_set(v___x_2379_, 1, v_k_2279_);
lean_ctor_set(v___x_2379_, 0, v___x_2288_);
v___x_2383_ = v___x_2379_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2387_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2387_, 3, v_r_2375_);
lean_ctor_set(v_reuseFailAlloc_2387_, 4, v_r_2375_);
v___x_2383_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2385_; 
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v___x_2383_);
lean_ctor_set(v___x_2284_, 3, v_l_2374_);
lean_ctor_set(v___x_2284_, 2, v_v_2377_);
lean_ctor_set(v___x_2284_, 1, v_k_2376_);
lean_ctor_set(v___x_2284_, 0, v___x_2381_);
v___x_2385_ = v___x_2284_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2386_, 1, v_k_2376_);
lean_ctor_set(v_reuseFailAlloc_2386_, 2, v_v_2377_);
lean_ctor_set(v_reuseFailAlloc_2386_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2386_, 4, v___x_2383_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
}
else
{
lean_object* v_r_2391_; 
v_r_2391_ = lean_ctor_get(v_impl_2287_, 4);
lean_inc(v_r_2391_);
if (lean_obj_tag(v_r_2391_) == 0)
{
lean_object* v_k_2392_; lean_object* v_v_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2416_; 
lean_inc(v_l_2374_);
v_k_2392_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2393_ = lean_ctor_get(v_impl_2287_, 2);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2416_ == 0)
{
lean_object* v_unused_2417_; lean_object* v_unused_2418_; lean_object* v_unused_2419_; 
v_unused_2417_ = lean_ctor_get(v_impl_2287_, 4);
lean_dec(v_unused_2417_);
v_unused_2418_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2418_);
v_unused_2419_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2419_);
v___x_2395_ = v_impl_2287_;
v_isShared_2396_ = v_isSharedCheck_2416_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_v_2393_);
lean_inc(v_k_2392_);
lean_dec(v_impl_2287_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2416_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v_k_2397_; lean_object* v_v_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2412_; 
v_k_2397_ = lean_ctor_get(v_r_2391_, 1);
v_v_2398_ = lean_ctor_get(v_r_2391_, 2);
v_isSharedCheck_2412_ = !lean_is_exclusive(v_r_2391_);
if (v_isSharedCheck_2412_ == 0)
{
lean_object* v_unused_2413_; lean_object* v_unused_2414_; lean_object* v_unused_2415_; 
v_unused_2413_ = lean_ctor_get(v_r_2391_, 4);
lean_dec(v_unused_2413_);
v_unused_2414_ = lean_ctor_get(v_r_2391_, 3);
lean_dec(v_unused_2414_);
v_unused_2415_ = lean_ctor_get(v_r_2391_, 0);
lean_dec(v_unused_2415_);
v___x_2400_ = v_r_2391_;
v_isShared_2401_ = v_isSharedCheck_2412_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_v_2398_);
lean_inc(v_k_2397_);
lean_dec(v_r_2391_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2412_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v___x_2402_; lean_object* v___x_2404_; 
v___x_2402_ = lean_unsigned_to_nat(3u);
if (v_isShared_2401_ == 0)
{
lean_ctor_set(v___x_2400_, 4, v_l_2374_);
lean_ctor_set(v___x_2400_, 3, v_l_2374_);
lean_ctor_set(v___x_2400_, 2, v_v_2393_);
lean_ctor_set(v___x_2400_, 1, v_k_2392_);
lean_ctor_set(v___x_2400_, 0, v___x_2288_);
v___x_2404_ = v___x_2400_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2411_, 1, v_k_2392_);
lean_ctor_set(v_reuseFailAlloc_2411_, 2, v_v_2393_);
lean_ctor_set(v_reuseFailAlloc_2411_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2411_, 4, v_l_2374_);
v___x_2404_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
lean_object* v___x_2406_; 
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 4, v_l_2374_);
lean_ctor_set(v___x_2395_, 2, v_v_2280_);
lean_ctor_set(v___x_2395_, 1, v_k_2279_);
lean_ctor_set(v___x_2395_, 0, v___x_2288_);
v___x_2406_ = v___x_2395_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2410_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2410_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2410_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2410_, 4, v_l_2374_);
v___x_2406_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
lean_object* v___x_2408_; 
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v___x_2406_);
lean_ctor_set(v___x_2284_, 3, v___x_2404_);
lean_ctor_set(v___x_2284_, 2, v_v_2398_);
lean_ctor_set(v___x_2284_, 1, v_k_2397_);
lean_ctor_set(v___x_2284_, 0, v___x_2402_);
v___x_2408_ = v___x_2284_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2402_);
lean_ctor_set(v_reuseFailAlloc_2409_, 1, v_k_2397_);
lean_ctor_set(v_reuseFailAlloc_2409_, 2, v_v_2398_);
lean_ctor_set(v_reuseFailAlloc_2409_, 3, v___x_2404_);
lean_ctor_set(v_reuseFailAlloc_2409_, 4, v___x_2406_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
}
}
}
else
{
lean_object* v___x_2420_; lean_object* v___x_2422_; 
v___x_2420_ = lean_unsigned_to_nat(2u);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_r_2391_);
lean_ctor_set(v___x_2284_, 3, v_impl_2287_);
lean_ctor_set(v___x_2284_, 0, v___x_2420_);
v___x_2422_ = v___x_2284_;
goto v_reusejp_2421_;
}
else
{
lean_object* v_reuseFailAlloc_2423_; 
v_reuseFailAlloc_2423_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2423_, 0, v___x_2420_);
lean_ctor_set(v_reuseFailAlloc_2423_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2423_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2423_, 3, v_impl_2287_);
lean_ctor_set(v_reuseFailAlloc_2423_, 4, v_r_2391_);
v___x_2422_ = v_reuseFailAlloc_2423_;
goto v_reusejp_2421_;
}
v_reusejp_2421_:
{
return v___x_2422_;
}
}
}
}
}
case 1:
{
lean_object* v___x_2425_; 
lean_dec(v_v_2280_);
lean_dec(v_k_2279_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 2, v_v_2276_);
lean_ctor_set(v___x_2284_, 1, v_k_2275_);
v___x_2425_ = v___x_2284_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_size_2278_);
lean_ctor_set(v_reuseFailAlloc_2426_, 1, v_k_2275_);
lean_ctor_set(v_reuseFailAlloc_2426_, 2, v_v_2276_);
lean_ctor_set(v_reuseFailAlloc_2426_, 3, v_l_2281_);
lean_ctor_set(v_reuseFailAlloc_2426_, 4, v_r_2282_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
default: 
{
lean_object* v_impl_2427_; lean_object* v___x_2428_; 
lean_dec(v_size_2278_);
v_impl_2427_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_k_2275_, v_v_2276_, v_r_2282_);
v___x_2428_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_2281_) == 0)
{
lean_object* v_size_2429_; lean_object* v_size_2430_; lean_object* v_k_2431_; lean_object* v_v_2432_; lean_object* v_l_2433_; lean_object* v_r_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; uint8_t v___x_2437_; 
v_size_2429_ = lean_ctor_get(v_l_2281_, 0);
v_size_2430_ = lean_ctor_get(v_impl_2427_, 0);
v_k_2431_ = lean_ctor_get(v_impl_2427_, 1);
v_v_2432_ = lean_ctor_get(v_impl_2427_, 2);
v_l_2433_ = lean_ctor_get(v_impl_2427_, 3);
lean_inc(v_l_2433_);
v_r_2434_ = lean_ctor_get(v_impl_2427_, 4);
v___x_2435_ = lean_unsigned_to_nat(3u);
v___x_2436_ = lean_nat_mul(v___x_2435_, v_size_2429_);
v___x_2437_ = lean_nat_dec_lt(v___x_2436_, v_size_2430_);
lean_dec(v___x_2436_);
if (v___x_2437_ == 0)
{
lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2441_; 
lean_dec(v_l_2433_);
v___x_2438_ = lean_nat_add(v___x_2428_, v_size_2429_);
v___x_2439_ = lean_nat_add(v___x_2438_, v_size_2430_);
lean_dec(v___x_2438_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_impl_2427_);
lean_ctor_set(v___x_2284_, 0, v___x_2439_);
v___x_2441_ = v___x_2284_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v___x_2439_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2442_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2442_, 3, v_l_2281_);
lean_ctor_set(v_reuseFailAlloc_2442_, 4, v_impl_2427_);
v___x_2441_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
return v___x_2441_;
}
}
else
{
lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2506_; 
lean_inc(v_r_2434_);
lean_inc(v_v_2432_);
lean_inc(v_k_2431_);
lean_inc(v_size_2430_);
v_isSharedCheck_2506_ = !lean_is_exclusive(v_impl_2427_);
if (v_isSharedCheck_2506_ == 0)
{
lean_object* v_unused_2507_; lean_object* v_unused_2508_; lean_object* v_unused_2509_; lean_object* v_unused_2510_; lean_object* v_unused_2511_; 
v_unused_2507_ = lean_ctor_get(v_impl_2427_, 4);
lean_dec(v_unused_2507_);
v_unused_2508_ = lean_ctor_get(v_impl_2427_, 3);
lean_dec(v_unused_2508_);
v_unused_2509_ = lean_ctor_get(v_impl_2427_, 2);
lean_dec(v_unused_2509_);
v_unused_2510_ = lean_ctor_get(v_impl_2427_, 1);
lean_dec(v_unused_2510_);
v_unused_2511_ = lean_ctor_get(v_impl_2427_, 0);
lean_dec(v_unused_2511_);
v___x_2444_ = v_impl_2427_;
v_isShared_2445_ = v_isSharedCheck_2506_;
goto v_resetjp_2443_;
}
else
{
lean_dec(v_impl_2427_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2506_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v_size_2446_; lean_object* v_k_2447_; lean_object* v_v_2448_; lean_object* v_l_2449_; lean_object* v_r_2450_; lean_object* v_size_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; uint8_t v___x_2454_; 
v_size_2446_ = lean_ctor_get(v_l_2433_, 0);
v_k_2447_ = lean_ctor_get(v_l_2433_, 1);
v_v_2448_ = lean_ctor_get(v_l_2433_, 2);
v_l_2449_ = lean_ctor_get(v_l_2433_, 3);
v_r_2450_ = lean_ctor_get(v_l_2433_, 4);
v_size_2451_ = lean_ctor_get(v_r_2434_, 0);
v___x_2452_ = lean_unsigned_to_nat(2u);
v___x_2453_ = lean_nat_mul(v___x_2452_, v_size_2451_);
v___x_2454_ = lean_nat_dec_lt(v_size_2446_, v___x_2453_);
lean_dec(v___x_2453_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2482_; 
lean_inc(v_r_2450_);
lean_inc(v_l_2449_);
lean_inc(v_v_2448_);
lean_inc(v_k_2447_);
v_isSharedCheck_2482_ = !lean_is_exclusive(v_l_2433_);
if (v_isSharedCheck_2482_ == 0)
{
lean_object* v_unused_2483_; lean_object* v_unused_2484_; lean_object* v_unused_2485_; lean_object* v_unused_2486_; lean_object* v_unused_2487_; 
v_unused_2483_ = lean_ctor_get(v_l_2433_, 4);
lean_dec(v_unused_2483_);
v_unused_2484_ = lean_ctor_get(v_l_2433_, 3);
lean_dec(v_unused_2484_);
v_unused_2485_ = lean_ctor_get(v_l_2433_, 2);
lean_dec(v_unused_2485_);
v_unused_2486_ = lean_ctor_get(v_l_2433_, 1);
lean_dec(v_unused_2486_);
v_unused_2487_ = lean_ctor_get(v_l_2433_, 0);
lean_dec(v_unused_2487_);
v___x_2456_ = v_l_2433_;
v_isShared_2457_ = v_isSharedCheck_2482_;
goto v_resetjp_2455_;
}
else
{
lean_dec(v_l_2433_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2482_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___y_2461_; lean_object* v___y_2462_; lean_object* v___y_2463_; lean_object* v___y_2472_; 
v___x_2458_ = lean_nat_add(v___x_2428_, v_size_2429_);
v___x_2459_ = lean_nat_add(v___x_2458_, v_size_2430_);
lean_dec(v_size_2430_);
if (lean_obj_tag(v_l_2449_) == 0)
{
lean_object* v_size_2480_; 
v_size_2480_ = lean_ctor_get(v_l_2449_, 0);
lean_inc(v_size_2480_);
v___y_2472_ = v_size_2480_;
goto v___jp_2471_;
}
else
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_unsigned_to_nat(0u);
v___y_2472_ = v___x_2481_;
goto v___jp_2471_;
}
v___jp_2460_:
{
lean_object* v___x_2464_; lean_object* v___x_2466_; 
v___x_2464_ = lean_nat_add(v___y_2461_, v___y_2463_);
lean_dec(v___y_2463_);
lean_dec(v___y_2461_);
if (v_isShared_2457_ == 0)
{
lean_ctor_set(v___x_2456_, 4, v_r_2434_);
lean_ctor_set(v___x_2456_, 3, v_r_2450_);
lean_ctor_set(v___x_2456_, 2, v_v_2432_);
lean_ctor_set(v___x_2456_, 1, v_k_2431_);
lean_ctor_set(v___x_2456_, 0, v___x_2464_);
v___x_2466_ = v___x_2456_;
goto v_reusejp_2465_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v___x_2464_);
lean_ctor_set(v_reuseFailAlloc_2470_, 1, v_k_2431_);
lean_ctor_set(v_reuseFailAlloc_2470_, 2, v_v_2432_);
lean_ctor_set(v_reuseFailAlloc_2470_, 3, v_r_2450_);
lean_ctor_set(v_reuseFailAlloc_2470_, 4, v_r_2434_);
v___x_2466_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2465_;
}
v_reusejp_2465_:
{
lean_object* v___x_2468_; 
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 4, v___x_2466_);
lean_ctor_set(v___x_2444_, 3, v___y_2462_);
lean_ctor_set(v___x_2444_, 2, v_v_2448_);
lean_ctor_set(v___x_2444_, 1, v_k_2447_);
lean_ctor_set(v___x_2444_, 0, v___x_2459_);
v___x_2468_ = v___x_2444_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v___x_2459_);
lean_ctor_set(v_reuseFailAlloc_2469_, 1, v_k_2447_);
lean_ctor_set(v_reuseFailAlloc_2469_, 2, v_v_2448_);
lean_ctor_set(v_reuseFailAlloc_2469_, 3, v___y_2462_);
lean_ctor_set(v_reuseFailAlloc_2469_, 4, v___x_2466_);
v___x_2468_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
return v___x_2468_;
}
}
}
v___jp_2471_:
{
lean_object* v___x_2473_; lean_object* v___x_2475_; 
v___x_2473_ = lean_nat_add(v___x_2458_, v___y_2472_);
lean_dec(v___y_2472_);
lean_dec(v___x_2458_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_l_2449_);
lean_ctor_set(v___x_2284_, 0, v___x_2473_);
v___x_2475_ = v___x_2284_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v___x_2473_);
lean_ctor_set(v_reuseFailAlloc_2479_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2479_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2479_, 3, v_l_2281_);
lean_ctor_set(v_reuseFailAlloc_2479_, 4, v_l_2449_);
v___x_2475_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
lean_object* v___x_2476_; 
v___x_2476_ = lean_nat_add(v___x_2428_, v_size_2451_);
if (lean_obj_tag(v_r_2450_) == 0)
{
lean_object* v_size_2477_; 
v_size_2477_ = lean_ctor_get(v_r_2450_, 0);
lean_inc(v_size_2477_);
v___y_2461_ = v___x_2476_;
v___y_2462_ = v___x_2475_;
v___y_2463_ = v_size_2477_;
goto v___jp_2460_;
}
else
{
lean_object* v___x_2478_; 
v___x_2478_ = lean_unsigned_to_nat(0u);
v___y_2461_ = v___x_2476_;
v___y_2462_ = v___x_2475_;
v___y_2463_ = v___x_2478_;
goto v___jp_2460_;
}
}
}
}
}
else
{
lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2492_; 
lean_del_object(v___x_2284_);
v___x_2488_ = lean_nat_add(v___x_2428_, v_size_2429_);
v___x_2489_ = lean_nat_add(v___x_2488_, v_size_2430_);
lean_dec(v_size_2430_);
v___x_2490_ = lean_nat_add(v___x_2488_, v_size_2446_);
lean_dec(v___x_2488_);
lean_inc_ref(v_l_2281_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 4, v_l_2433_);
lean_ctor_set(v___x_2444_, 3, v_l_2281_);
lean_ctor_set(v___x_2444_, 2, v_v_2280_);
lean_ctor_set(v___x_2444_, 1, v_k_2279_);
lean_ctor_set(v___x_2444_, 0, v___x_2490_);
v___x_2492_ = v___x_2444_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v___x_2490_);
lean_ctor_set(v_reuseFailAlloc_2505_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2505_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2505_, 3, v_l_2281_);
lean_ctor_set(v_reuseFailAlloc_2505_, 4, v_l_2433_);
v___x_2492_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2499_; 
v_isSharedCheck_2499_ = !lean_is_exclusive(v_l_2281_);
if (v_isSharedCheck_2499_ == 0)
{
lean_object* v_unused_2500_; lean_object* v_unused_2501_; lean_object* v_unused_2502_; lean_object* v_unused_2503_; lean_object* v_unused_2504_; 
v_unused_2500_ = lean_ctor_get(v_l_2281_, 4);
lean_dec(v_unused_2500_);
v_unused_2501_ = lean_ctor_get(v_l_2281_, 3);
lean_dec(v_unused_2501_);
v_unused_2502_ = lean_ctor_get(v_l_2281_, 2);
lean_dec(v_unused_2502_);
v_unused_2503_ = lean_ctor_get(v_l_2281_, 1);
lean_dec(v_unused_2503_);
v_unused_2504_ = lean_ctor_get(v_l_2281_, 0);
lean_dec(v_unused_2504_);
v___x_2494_ = v_l_2281_;
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
else
{
lean_dec(v_l_2281_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2497_; 
if (v_isShared_2495_ == 0)
{
lean_ctor_set(v___x_2494_, 4, v_r_2434_);
lean_ctor_set(v___x_2494_, 3, v___x_2492_);
lean_ctor_set(v___x_2494_, 2, v_v_2432_);
lean_ctor_set(v___x_2494_, 1, v_k_2431_);
lean_ctor_set(v___x_2494_, 0, v___x_2489_);
v___x_2497_ = v___x_2494_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v___x_2489_);
lean_ctor_set(v_reuseFailAlloc_2498_, 1, v_k_2431_);
lean_ctor_set(v_reuseFailAlloc_2498_, 2, v_v_2432_);
lean_ctor_set(v_reuseFailAlloc_2498_, 3, v___x_2492_);
lean_ctor_set(v_reuseFailAlloc_2498_, 4, v_r_2434_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2512_; 
v_l_2512_ = lean_ctor_get(v_impl_2427_, 3);
lean_inc(v_l_2512_);
if (lean_obj_tag(v_l_2512_) == 0)
{
lean_object* v_r_2513_; lean_object* v_k_2514_; lean_object* v_v_2515_; lean_object* v___x_2517_; uint8_t v_isShared_2518_; uint8_t v_isSharedCheck_2538_; 
v_r_2513_ = lean_ctor_get(v_impl_2427_, 4);
v_k_2514_ = lean_ctor_get(v_impl_2427_, 1);
v_v_2515_ = lean_ctor_get(v_impl_2427_, 2);
v_isSharedCheck_2538_ = !lean_is_exclusive(v_impl_2427_);
if (v_isSharedCheck_2538_ == 0)
{
lean_object* v_unused_2539_; lean_object* v_unused_2540_; 
v_unused_2539_ = lean_ctor_get(v_impl_2427_, 3);
lean_dec(v_unused_2539_);
v_unused_2540_ = lean_ctor_get(v_impl_2427_, 0);
lean_dec(v_unused_2540_);
v___x_2517_ = v_impl_2427_;
v_isShared_2518_ = v_isSharedCheck_2538_;
goto v_resetjp_2516_;
}
else
{
lean_inc(v_r_2513_);
lean_inc(v_v_2515_);
lean_inc(v_k_2514_);
lean_dec(v_impl_2427_);
v___x_2517_ = lean_box(0);
v_isShared_2518_ = v_isSharedCheck_2538_;
goto v_resetjp_2516_;
}
v_resetjp_2516_:
{
lean_object* v_k_2519_; lean_object* v_v_2520_; lean_object* v___x_2522_; uint8_t v_isShared_2523_; uint8_t v_isSharedCheck_2534_; 
v_k_2519_ = lean_ctor_get(v_l_2512_, 1);
v_v_2520_ = lean_ctor_get(v_l_2512_, 2);
v_isSharedCheck_2534_ = !lean_is_exclusive(v_l_2512_);
if (v_isSharedCheck_2534_ == 0)
{
lean_object* v_unused_2535_; lean_object* v_unused_2536_; lean_object* v_unused_2537_; 
v_unused_2535_ = lean_ctor_get(v_l_2512_, 4);
lean_dec(v_unused_2535_);
v_unused_2536_ = lean_ctor_get(v_l_2512_, 3);
lean_dec(v_unused_2536_);
v_unused_2537_ = lean_ctor_get(v_l_2512_, 0);
lean_dec(v_unused_2537_);
v___x_2522_ = v_l_2512_;
v_isShared_2523_ = v_isSharedCheck_2534_;
goto v_resetjp_2521_;
}
else
{
lean_inc(v_v_2520_);
lean_inc(v_k_2519_);
lean_dec(v_l_2512_);
v___x_2522_ = lean_box(0);
v_isShared_2523_ = v_isSharedCheck_2534_;
goto v_resetjp_2521_;
}
v_resetjp_2521_:
{
lean_object* v___x_2524_; lean_object* v___x_2526_; 
v___x_2524_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2513_, 2);
if (v_isShared_2523_ == 0)
{
lean_ctor_set(v___x_2522_, 4, v_r_2513_);
lean_ctor_set(v___x_2522_, 3, v_r_2513_);
lean_ctor_set(v___x_2522_, 2, v_v_2280_);
lean_ctor_set(v___x_2522_, 1, v_k_2279_);
lean_ctor_set(v___x_2522_, 0, v___x_2428_);
v___x_2526_ = v___x_2522_;
goto v_reusejp_2525_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v___x_2428_);
lean_ctor_set(v_reuseFailAlloc_2533_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2533_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2533_, 3, v_r_2513_);
lean_ctor_set(v_reuseFailAlloc_2533_, 4, v_r_2513_);
v___x_2526_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2525_;
}
v_reusejp_2525_:
{
lean_object* v___x_2528_; 
lean_inc(v_r_2513_);
if (v_isShared_2518_ == 0)
{
lean_ctor_set(v___x_2517_, 3, v_r_2513_);
lean_ctor_set(v___x_2517_, 0, v___x_2428_);
v___x_2528_ = v___x_2517_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v___x_2428_);
lean_ctor_set(v_reuseFailAlloc_2532_, 1, v_k_2514_);
lean_ctor_set(v_reuseFailAlloc_2532_, 2, v_v_2515_);
lean_ctor_set(v_reuseFailAlloc_2532_, 3, v_r_2513_);
lean_ctor_set(v_reuseFailAlloc_2532_, 4, v_r_2513_);
v___x_2528_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
lean_object* v___x_2530_; 
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v___x_2528_);
lean_ctor_set(v___x_2284_, 3, v___x_2526_);
lean_ctor_set(v___x_2284_, 2, v_v_2520_);
lean_ctor_set(v___x_2284_, 1, v_k_2519_);
lean_ctor_set(v___x_2284_, 0, v___x_2524_);
v___x_2530_ = v___x_2284_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v___x_2524_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v_k_2519_);
lean_ctor_set(v_reuseFailAlloc_2531_, 2, v_v_2520_);
lean_ctor_set(v_reuseFailAlloc_2531_, 3, v___x_2526_);
lean_ctor_set(v_reuseFailAlloc_2531_, 4, v___x_2528_);
v___x_2530_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
return v___x_2530_;
}
}
}
}
}
}
else
{
lean_object* v_r_2541_; 
v_r_2541_ = lean_ctor_get(v_impl_2427_, 4);
lean_inc(v_r_2541_);
if (lean_obj_tag(v_r_2541_) == 0)
{
lean_object* v_k_2542_; lean_object* v_v_2543_; lean_object* v___x_2545_; uint8_t v_isShared_2546_; uint8_t v_isSharedCheck_2554_; 
v_k_2542_ = lean_ctor_get(v_impl_2427_, 1);
v_v_2543_ = lean_ctor_get(v_impl_2427_, 2);
v_isSharedCheck_2554_ = !lean_is_exclusive(v_impl_2427_);
if (v_isSharedCheck_2554_ == 0)
{
lean_object* v_unused_2555_; lean_object* v_unused_2556_; lean_object* v_unused_2557_; 
v_unused_2555_ = lean_ctor_get(v_impl_2427_, 4);
lean_dec(v_unused_2555_);
v_unused_2556_ = lean_ctor_get(v_impl_2427_, 3);
lean_dec(v_unused_2556_);
v_unused_2557_ = lean_ctor_get(v_impl_2427_, 0);
lean_dec(v_unused_2557_);
v___x_2545_ = v_impl_2427_;
v_isShared_2546_ = v_isSharedCheck_2554_;
goto v_resetjp_2544_;
}
else
{
lean_inc(v_v_2543_);
lean_inc(v_k_2542_);
lean_dec(v_impl_2427_);
v___x_2545_ = lean_box(0);
v_isShared_2546_ = v_isSharedCheck_2554_;
goto v_resetjp_2544_;
}
v_resetjp_2544_:
{
lean_object* v___x_2547_; lean_object* v___x_2549_; 
v___x_2547_ = lean_unsigned_to_nat(3u);
if (v_isShared_2546_ == 0)
{
lean_ctor_set(v___x_2545_, 4, v_l_2512_);
lean_ctor_set(v___x_2545_, 2, v_v_2280_);
lean_ctor_set(v___x_2545_, 1, v_k_2279_);
lean_ctor_set(v___x_2545_, 0, v___x_2428_);
v___x_2549_ = v___x_2545_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v___x_2428_);
lean_ctor_set(v_reuseFailAlloc_2553_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2553_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2553_, 3, v_l_2512_);
lean_ctor_set(v_reuseFailAlloc_2553_, 4, v_l_2512_);
v___x_2549_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
lean_object* v___x_2551_; 
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_r_2541_);
lean_ctor_set(v___x_2284_, 3, v___x_2549_);
lean_ctor_set(v___x_2284_, 2, v_v_2543_);
lean_ctor_set(v___x_2284_, 1, v_k_2542_);
lean_ctor_set(v___x_2284_, 0, v___x_2547_);
v___x_2551_ = v___x_2284_;
goto v_reusejp_2550_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v___x_2547_);
lean_ctor_set(v_reuseFailAlloc_2552_, 1, v_k_2542_);
lean_ctor_set(v_reuseFailAlloc_2552_, 2, v_v_2543_);
lean_ctor_set(v_reuseFailAlloc_2552_, 3, v___x_2549_);
lean_ctor_set(v_reuseFailAlloc_2552_, 4, v_r_2541_);
v___x_2551_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2550_;
}
v_reusejp_2550_:
{
return v___x_2551_;
}
}
}
}
else
{
lean_object* v___x_2558_; lean_object* v___x_2560_; 
v___x_2558_ = lean_unsigned_to_nat(2u);
if (v_isShared_2285_ == 0)
{
lean_ctor_set(v___x_2284_, 4, v_impl_2427_);
lean_ctor_set(v___x_2284_, 3, v_r_2541_);
lean_ctor_set(v___x_2284_, 0, v___x_2558_);
v___x_2560_ = v___x_2284_;
goto v_reusejp_2559_;
}
else
{
lean_object* v_reuseFailAlloc_2561_; 
v_reuseFailAlloc_2561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2561_, 0, v___x_2558_);
lean_ctor_set(v_reuseFailAlloc_2561_, 1, v_k_2279_);
lean_ctor_set(v_reuseFailAlloc_2561_, 2, v_v_2280_);
lean_ctor_set(v_reuseFailAlloc_2561_, 3, v_r_2541_);
lean_ctor_set(v_reuseFailAlloc_2561_, 4, v_impl_2427_);
v___x_2560_ = v_reuseFailAlloc_2561_;
goto v_reusejp_2559_;
}
v_reusejp_2559_:
{
return v___x_2560_;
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
lean_object* v___x_2563_; lean_object* v___x_2564_; 
v___x_2563_ = lean_unsigned_to_nat(1u);
v___x_2564_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2564_, 0, v___x_2563_);
lean_ctor_set(v___x_2564_, 1, v_k_2275_);
lean_ctor_set(v___x_2564_, 2, v_v_2276_);
lean_ctor_set(v___x_2564_, 3, v_t_2277_);
lean_ctor_set(v___x_2564_, 4, v_t_2277_);
return v___x_2564_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0(lean_object* v_holder_2565_, lean_object* v___y_2566_){
_start:
{
lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___y_2571_; uint8_t v___x_2573_; 
v___x_2568_ = lean_st_ref_take(v___y_2566_);
v___x_2569_ = lean_box(0);
v___x_2573_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg(v_holder_2565_, v___x_2568_);
if (v___x_2573_ == 0)
{
lean_object* v___x_2574_; 
v___x_2574_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_holder_2565_, v___x_2569_, v___x_2568_);
v___y_2571_ = v___x_2574_;
goto v___jp_2570_;
}
else
{
lean_dec_ref(v_holder_2565_);
v___y_2571_ = v___x_2568_;
goto v___jp_2570_;
}
v___jp_2570_:
{
lean_object* v___x_2572_; 
v___x_2572_ = lean_st_ref_put(v___y_2566_, v___y_2571_);
return v___x_2569_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0___boxed(lean_object* v_holder_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_){
_start:
{
lean_object* v_res_2578_; 
v_res_2578_ = l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0(v_holder_2575_, v___y_2576_);
lean_dec(v___y_2576_);
return v_res_2578_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder(lean_object* v_holder_2579_){
_start:
{
lean_object* v___f_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; 
v___f_2581_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_noteHolder___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2581_, 0, v_holder_2579_);
v___x_2582_ = l___private_Lake_Build_Claim_0__Lake_claimParty;
v___x_2583_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_2582_, v___f_2581_);
return v___x_2583_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_noteHolder___boxed(lean_object* v_holder_2584_, lean_object* v_a_2585_){
_start:
{
lean_object* v_res_2586_; 
v_res_2586_ = l___private_Lake_Build_Claim_0__Lake_noteHolder(v_holder_2584_);
return v_res_2586_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0(lean_object* v_00_u03b2_2587_, lean_object* v_k_2588_, lean_object* v_t_2589_){
_start:
{
uint8_t v___x_2590_; 
v___x_2590_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___redArg(v_k_2588_, v_t_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0___boxed(lean_object* v_00_u03b2_2591_, lean_object* v_k_2592_, lean_object* v_t_2593_){
_start:
{
uint8_t v_res_2594_; lean_object* v_r_2595_; 
v_res_2594_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__0(v_00_u03b2_2591_, v_k_2592_, v_t_2593_);
lean_dec(v_t_2593_);
lean_dec_ref(v_k_2592_);
v_r_2595_ = lean_box(v_res_2594_);
return v_r_2595_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1(lean_object* v_00_u03b2_2596_, lean_object* v_k_2597_, lean_object* v_v_2598_, lean_object* v_t_2599_, lean_object* v_hl_2600_){
_start:
{
lean_object* v___x_2601_; 
v___x_2601_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_k_2597_, v_v_2598_, v_t_2599_);
return v___x_2601_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(lean_object* v_k_2602_, lean_object* v_t_2603_){
_start:
{
if (lean_obj_tag(v_t_2603_) == 0)
{
lean_object* v_k_2604_; lean_object* v_v_2605_; lean_object* v_l_2606_; lean_object* v_r_2607_; lean_object* v___x_2609_; uint8_t v_isShared_2610_; uint8_t v_isSharedCheck_3261_; 
v_k_2604_ = lean_ctor_get(v_t_2603_, 1);
v_v_2605_ = lean_ctor_get(v_t_2603_, 2);
v_l_2606_ = lean_ctor_get(v_t_2603_, 3);
v_r_2607_ = lean_ctor_get(v_t_2603_, 4);
v_isSharedCheck_3261_ = !lean_is_exclusive(v_t_2603_);
if (v_isSharedCheck_3261_ == 0)
{
lean_object* v_unused_3262_; 
v_unused_3262_ = lean_ctor_get(v_t_2603_, 0);
lean_dec(v_unused_3262_);
v___x_2609_ = v_t_2603_;
v_isShared_2610_ = v_isSharedCheck_3261_;
goto v_resetjp_2608_;
}
else
{
lean_inc(v_r_2607_);
lean_inc(v_l_2606_);
lean_inc(v_v_2605_);
lean_inc(v_k_2604_);
lean_dec(v_t_2603_);
v___x_2609_ = lean_box(0);
v_isShared_2610_ = v_isSharedCheck_3261_;
goto v_resetjp_2608_;
}
v_resetjp_2608_:
{
uint8_t v___x_2611_; 
v___x_2611_ = lean_string_compare(v_k_2602_, v_k_2604_);
switch(v___x_2611_)
{
case 0:
{
lean_object* v_impl_2612_; lean_object* v___x_2613_; 
v_impl_2612_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(v_k_2602_, v_l_2606_);
v___x_2613_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2612_) == 0)
{
if (lean_obj_tag(v_r_2607_) == 0)
{
lean_object* v_size_2614_; lean_object* v_size_2615_; lean_object* v_k_2616_; lean_object* v_v_2617_; lean_object* v_l_2618_; lean_object* v_r_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; uint8_t v___x_2622_; 
v_size_2614_ = lean_ctor_get(v_impl_2612_, 0);
v_size_2615_ = lean_ctor_get(v_r_2607_, 0);
v_k_2616_ = lean_ctor_get(v_r_2607_, 1);
v_v_2617_ = lean_ctor_get(v_r_2607_, 2);
v_l_2618_ = lean_ctor_get(v_r_2607_, 3);
lean_inc(v_l_2618_);
v_r_2619_ = lean_ctor_get(v_r_2607_, 4);
v___x_2620_ = lean_unsigned_to_nat(3u);
v___x_2621_ = lean_nat_mul(v___x_2620_, v_size_2614_);
v___x_2622_ = lean_nat_dec_lt(v___x_2621_, v_size_2615_);
lean_dec(v___x_2621_);
if (v___x_2622_ == 0)
{
lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2626_; 
lean_dec(v_l_2618_);
v___x_2623_ = lean_nat_add(v___x_2613_, v_size_2614_);
v___x_2624_ = lean_nat_add(v___x_2623_, v_size_2615_);
lean_dec(v___x_2623_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 3, v_impl_2612_);
lean_ctor_set(v___x_2609_, 0, v___x_2624_);
v___x_2626_ = v___x_2609_;
goto v_reusejp_2625_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v___x_2624_);
lean_ctor_set(v_reuseFailAlloc_2627_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2627_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2627_, 3, v_impl_2612_);
lean_ctor_set(v_reuseFailAlloc_2627_, 4, v_r_2607_);
v___x_2626_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2625_;
}
v_reusejp_2625_:
{
return v___x_2626_;
}
}
else
{
lean_object* v___x_2629_; uint8_t v_isShared_2630_; uint8_t v_isSharedCheck_2691_; 
lean_inc(v_r_2619_);
lean_inc(v_v_2617_);
lean_inc(v_k_2616_);
lean_inc(v_size_2615_);
v_isSharedCheck_2691_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2691_ == 0)
{
lean_object* v_unused_2692_; lean_object* v_unused_2693_; lean_object* v_unused_2694_; lean_object* v_unused_2695_; lean_object* v_unused_2696_; 
v_unused_2692_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2692_);
v_unused_2693_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2693_);
v_unused_2694_ = lean_ctor_get(v_r_2607_, 2);
lean_dec(v_unused_2694_);
v_unused_2695_ = lean_ctor_get(v_r_2607_, 1);
lean_dec(v_unused_2695_);
v_unused_2696_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_2696_);
v___x_2629_ = v_r_2607_;
v_isShared_2630_ = v_isSharedCheck_2691_;
goto v_resetjp_2628_;
}
else
{
lean_dec(v_r_2607_);
v___x_2629_ = lean_box(0);
v_isShared_2630_ = v_isSharedCheck_2691_;
goto v_resetjp_2628_;
}
v_resetjp_2628_:
{
lean_object* v_size_2631_; lean_object* v_k_2632_; lean_object* v_v_2633_; lean_object* v_l_2634_; lean_object* v_r_2635_; lean_object* v_size_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; uint8_t v___x_2639_; 
v_size_2631_ = lean_ctor_get(v_l_2618_, 0);
v_k_2632_ = lean_ctor_get(v_l_2618_, 1);
v_v_2633_ = lean_ctor_get(v_l_2618_, 2);
v_l_2634_ = lean_ctor_get(v_l_2618_, 3);
v_r_2635_ = lean_ctor_get(v_l_2618_, 4);
v_size_2636_ = lean_ctor_get(v_r_2619_, 0);
v___x_2637_ = lean_unsigned_to_nat(2u);
v___x_2638_ = lean_nat_mul(v___x_2637_, v_size_2636_);
v___x_2639_ = lean_nat_dec_lt(v_size_2631_, v___x_2638_);
lean_dec(v___x_2638_);
if (v___x_2639_ == 0)
{
lean_object* v___x_2641_; uint8_t v_isShared_2642_; uint8_t v_isSharedCheck_2667_; 
lean_inc(v_r_2635_);
lean_inc(v_l_2634_);
lean_inc(v_v_2633_);
lean_inc(v_k_2632_);
v_isSharedCheck_2667_ = !lean_is_exclusive(v_l_2618_);
if (v_isSharedCheck_2667_ == 0)
{
lean_object* v_unused_2668_; lean_object* v_unused_2669_; lean_object* v_unused_2670_; lean_object* v_unused_2671_; lean_object* v_unused_2672_; 
v_unused_2668_ = lean_ctor_get(v_l_2618_, 4);
lean_dec(v_unused_2668_);
v_unused_2669_ = lean_ctor_get(v_l_2618_, 3);
lean_dec(v_unused_2669_);
v_unused_2670_ = lean_ctor_get(v_l_2618_, 2);
lean_dec(v_unused_2670_);
v_unused_2671_ = lean_ctor_get(v_l_2618_, 1);
lean_dec(v_unused_2671_);
v_unused_2672_ = lean_ctor_get(v_l_2618_, 0);
lean_dec(v_unused_2672_);
v___x_2641_ = v_l_2618_;
v_isShared_2642_ = v_isSharedCheck_2667_;
goto v_resetjp_2640_;
}
else
{
lean_dec(v_l_2618_);
v___x_2641_ = lean_box(0);
v_isShared_2642_ = v_isSharedCheck_2667_;
goto v_resetjp_2640_;
}
v_resetjp_2640_:
{
lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___y_2646_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2657_; 
v___x_2643_ = lean_nat_add(v___x_2613_, v_size_2614_);
v___x_2644_ = lean_nat_add(v___x_2643_, v_size_2615_);
lean_dec(v_size_2615_);
if (lean_obj_tag(v_l_2634_) == 0)
{
lean_object* v_size_2665_; 
v_size_2665_ = lean_ctor_get(v_l_2634_, 0);
lean_inc(v_size_2665_);
v___y_2657_ = v_size_2665_;
goto v___jp_2656_;
}
else
{
lean_object* v___x_2666_; 
v___x_2666_ = lean_unsigned_to_nat(0u);
v___y_2657_ = v___x_2666_;
goto v___jp_2656_;
}
v___jp_2645_:
{
lean_object* v___x_2649_; lean_object* v___x_2651_; 
v___x_2649_ = lean_nat_add(v___y_2646_, v___y_2648_);
lean_dec(v___y_2648_);
lean_dec(v___y_2646_);
if (v_isShared_2642_ == 0)
{
lean_ctor_set(v___x_2641_, 4, v_r_2619_);
lean_ctor_set(v___x_2641_, 3, v_r_2635_);
lean_ctor_set(v___x_2641_, 2, v_v_2617_);
lean_ctor_set(v___x_2641_, 1, v_k_2616_);
lean_ctor_set(v___x_2641_, 0, v___x_2649_);
v___x_2651_ = v___x_2641_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2655_; 
v_reuseFailAlloc_2655_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2655_, 0, v___x_2649_);
lean_ctor_set(v_reuseFailAlloc_2655_, 1, v_k_2616_);
lean_ctor_set(v_reuseFailAlloc_2655_, 2, v_v_2617_);
lean_ctor_set(v_reuseFailAlloc_2655_, 3, v_r_2635_);
lean_ctor_set(v_reuseFailAlloc_2655_, 4, v_r_2619_);
v___x_2651_ = v_reuseFailAlloc_2655_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
lean_object* v___x_2653_; 
if (v_isShared_2630_ == 0)
{
lean_ctor_set(v___x_2629_, 4, v___x_2651_);
lean_ctor_set(v___x_2629_, 3, v___y_2647_);
lean_ctor_set(v___x_2629_, 2, v_v_2633_);
lean_ctor_set(v___x_2629_, 1, v_k_2632_);
lean_ctor_set(v___x_2629_, 0, v___x_2644_);
v___x_2653_ = v___x_2629_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2654_; 
v_reuseFailAlloc_2654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2654_, 0, v___x_2644_);
lean_ctor_set(v_reuseFailAlloc_2654_, 1, v_k_2632_);
lean_ctor_set(v_reuseFailAlloc_2654_, 2, v_v_2633_);
lean_ctor_set(v_reuseFailAlloc_2654_, 3, v___y_2647_);
lean_ctor_set(v_reuseFailAlloc_2654_, 4, v___x_2651_);
v___x_2653_ = v_reuseFailAlloc_2654_;
goto v_reusejp_2652_;
}
v_reusejp_2652_:
{
return v___x_2653_;
}
}
}
v___jp_2656_:
{
lean_object* v___x_2658_; lean_object* v___x_2660_; 
v___x_2658_ = lean_nat_add(v___x_2643_, v___y_2657_);
lean_dec(v___y_2657_);
lean_dec(v___x_2643_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_l_2634_);
lean_ctor_set(v___x_2609_, 3, v_impl_2612_);
lean_ctor_set(v___x_2609_, 0, v___x_2658_);
v___x_2660_ = v___x_2609_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v___x_2658_);
lean_ctor_set(v_reuseFailAlloc_2664_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2664_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2664_, 3, v_impl_2612_);
lean_ctor_set(v_reuseFailAlloc_2664_, 4, v_l_2634_);
v___x_2660_ = v_reuseFailAlloc_2664_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
lean_object* v___x_2661_; 
v___x_2661_ = lean_nat_add(v___x_2613_, v_size_2636_);
if (lean_obj_tag(v_r_2635_) == 0)
{
lean_object* v_size_2662_; 
v_size_2662_ = lean_ctor_get(v_r_2635_, 0);
lean_inc(v_size_2662_);
v___y_2646_ = v___x_2661_;
v___y_2647_ = v___x_2660_;
v___y_2648_ = v_size_2662_;
goto v___jp_2645_;
}
else
{
lean_object* v___x_2663_; 
v___x_2663_ = lean_unsigned_to_nat(0u);
v___y_2646_ = v___x_2661_;
v___y_2647_ = v___x_2660_;
v___y_2648_ = v___x_2663_;
goto v___jp_2645_;
}
}
}
}
}
else
{
lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2677_; 
lean_del_object(v___x_2609_);
v___x_2673_ = lean_nat_add(v___x_2613_, v_size_2614_);
v___x_2674_ = lean_nat_add(v___x_2673_, v_size_2615_);
lean_dec(v_size_2615_);
v___x_2675_ = lean_nat_add(v___x_2673_, v_size_2631_);
lean_dec(v___x_2673_);
lean_inc_ref(v_impl_2612_);
if (v_isShared_2630_ == 0)
{
lean_ctor_set(v___x_2629_, 4, v_l_2618_);
lean_ctor_set(v___x_2629_, 3, v_impl_2612_);
lean_ctor_set(v___x_2629_, 2, v_v_2605_);
lean_ctor_set(v___x_2629_, 1, v_k_2604_);
lean_ctor_set(v___x_2629_, 0, v___x_2675_);
v___x_2677_ = v___x_2629_;
goto v_reusejp_2676_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v___x_2675_);
lean_ctor_set(v_reuseFailAlloc_2690_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2690_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2690_, 3, v_impl_2612_);
lean_ctor_set(v_reuseFailAlloc_2690_, 4, v_l_2618_);
v___x_2677_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2676_;
}
v_reusejp_2676_:
{
lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2684_; 
v_isSharedCheck_2684_ = !lean_is_exclusive(v_impl_2612_);
if (v_isSharedCheck_2684_ == 0)
{
lean_object* v_unused_2685_; lean_object* v_unused_2686_; lean_object* v_unused_2687_; lean_object* v_unused_2688_; lean_object* v_unused_2689_; 
v_unused_2685_ = lean_ctor_get(v_impl_2612_, 4);
lean_dec(v_unused_2685_);
v_unused_2686_ = lean_ctor_get(v_impl_2612_, 3);
lean_dec(v_unused_2686_);
v_unused_2687_ = lean_ctor_get(v_impl_2612_, 2);
lean_dec(v_unused_2687_);
v_unused_2688_ = lean_ctor_get(v_impl_2612_, 1);
lean_dec(v_unused_2688_);
v_unused_2689_ = lean_ctor_get(v_impl_2612_, 0);
lean_dec(v_unused_2689_);
v___x_2679_ = v_impl_2612_;
v_isShared_2680_ = v_isSharedCheck_2684_;
goto v_resetjp_2678_;
}
else
{
lean_dec(v_impl_2612_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2684_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v___x_2682_; 
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 4, v_r_2619_);
lean_ctor_set(v___x_2679_, 3, v___x_2677_);
lean_ctor_set(v___x_2679_, 2, v_v_2617_);
lean_ctor_set(v___x_2679_, 1, v_k_2616_);
lean_ctor_set(v___x_2679_, 0, v___x_2674_);
v___x_2682_ = v___x_2679_;
goto v_reusejp_2681_;
}
else
{
lean_object* v_reuseFailAlloc_2683_; 
v_reuseFailAlloc_2683_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2683_, 0, v___x_2674_);
lean_ctor_set(v_reuseFailAlloc_2683_, 1, v_k_2616_);
lean_ctor_set(v_reuseFailAlloc_2683_, 2, v_v_2617_);
lean_ctor_set(v_reuseFailAlloc_2683_, 3, v___x_2677_);
lean_ctor_set(v_reuseFailAlloc_2683_, 4, v_r_2619_);
v___x_2682_ = v_reuseFailAlloc_2683_;
goto v_reusejp_2681_;
}
v_reusejp_2681_:
{
return v___x_2682_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2697_; lean_object* v___x_2698_; lean_object* v___x_2700_; 
v_size_2697_ = lean_ctor_get(v_impl_2612_, 0);
v___x_2698_ = lean_nat_add(v___x_2613_, v_size_2697_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 3, v_impl_2612_);
lean_ctor_set(v___x_2609_, 0, v___x_2698_);
v___x_2700_ = v___x_2609_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v___x_2698_);
lean_ctor_set(v_reuseFailAlloc_2701_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2701_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2701_, 3, v_impl_2612_);
lean_ctor_set(v_reuseFailAlloc_2701_, 4, v_r_2607_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
return v___x_2700_;
}
}
}
else
{
if (lean_obj_tag(v_r_2607_) == 0)
{
lean_object* v_l_2702_; 
v_l_2702_ = lean_ctor_get(v_r_2607_, 3);
lean_inc(v_l_2702_);
if (lean_obj_tag(v_l_2702_) == 0)
{
lean_object* v_r_2703_; 
v_r_2703_ = lean_ctor_get(v_r_2607_, 4);
lean_inc(v_r_2703_);
if (lean_obj_tag(v_r_2703_) == 0)
{
lean_object* v_size_2704_; lean_object* v_k_2705_; lean_object* v_v_2706_; lean_object* v___x_2708_; uint8_t v_isShared_2709_; uint8_t v_isSharedCheck_2719_; 
v_size_2704_ = lean_ctor_get(v_r_2607_, 0);
v_k_2705_ = lean_ctor_get(v_r_2607_, 1);
v_v_2706_ = lean_ctor_get(v_r_2607_, 2);
v_isSharedCheck_2719_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2719_ == 0)
{
lean_object* v_unused_2720_; lean_object* v_unused_2721_; 
v_unused_2720_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2720_);
v_unused_2721_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2721_);
v___x_2708_ = v_r_2607_;
v_isShared_2709_ = v_isSharedCheck_2719_;
goto v_resetjp_2707_;
}
else
{
lean_inc(v_v_2706_);
lean_inc(v_k_2705_);
lean_inc(v_size_2704_);
lean_dec(v_r_2607_);
v___x_2708_ = lean_box(0);
v_isShared_2709_ = v_isSharedCheck_2719_;
goto v_resetjp_2707_;
}
v_resetjp_2707_:
{
lean_object* v_size_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2714_; 
v_size_2710_ = lean_ctor_get(v_l_2702_, 0);
v___x_2711_ = lean_nat_add(v___x_2613_, v_size_2704_);
lean_dec(v_size_2704_);
v___x_2712_ = lean_nat_add(v___x_2613_, v_size_2710_);
if (v_isShared_2709_ == 0)
{
lean_ctor_set(v___x_2708_, 4, v_l_2702_);
lean_ctor_set(v___x_2708_, 3, v_impl_2612_);
lean_ctor_set(v___x_2708_, 2, v_v_2605_);
lean_ctor_set(v___x_2708_, 1, v_k_2604_);
lean_ctor_set(v___x_2708_, 0, v___x_2712_);
v___x_2714_ = v___x_2708_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v___x_2712_);
lean_ctor_set(v_reuseFailAlloc_2718_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2718_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2718_, 3, v_impl_2612_);
lean_ctor_set(v_reuseFailAlloc_2718_, 4, v_l_2702_);
v___x_2714_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
lean_object* v___x_2716_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_r_2703_);
lean_ctor_set(v___x_2609_, 3, v___x_2714_);
lean_ctor_set(v___x_2609_, 2, v_v_2706_);
lean_ctor_set(v___x_2609_, 1, v_k_2705_);
lean_ctor_set(v___x_2609_, 0, v___x_2711_);
v___x_2716_ = v___x_2609_;
goto v_reusejp_2715_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v___x_2711_);
lean_ctor_set(v_reuseFailAlloc_2717_, 1, v_k_2705_);
lean_ctor_set(v_reuseFailAlloc_2717_, 2, v_v_2706_);
lean_ctor_set(v_reuseFailAlloc_2717_, 3, v___x_2714_);
lean_ctor_set(v_reuseFailAlloc_2717_, 4, v_r_2703_);
v___x_2716_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2715_;
}
v_reusejp_2715_:
{
return v___x_2716_;
}
}
}
}
else
{
lean_object* v_k_2722_; lean_object* v_v_2723_; lean_object* v___x_2725_; uint8_t v_isShared_2726_; uint8_t v_isSharedCheck_2746_; 
v_k_2722_ = lean_ctor_get(v_r_2607_, 1);
v_v_2723_ = lean_ctor_get(v_r_2607_, 2);
v_isSharedCheck_2746_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2746_ == 0)
{
lean_object* v_unused_2747_; lean_object* v_unused_2748_; lean_object* v_unused_2749_; 
v_unused_2747_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2747_);
v_unused_2748_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2748_);
v_unused_2749_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_2749_);
v___x_2725_ = v_r_2607_;
v_isShared_2726_ = v_isSharedCheck_2746_;
goto v_resetjp_2724_;
}
else
{
lean_inc(v_v_2723_);
lean_inc(v_k_2722_);
lean_dec(v_r_2607_);
v___x_2725_ = lean_box(0);
v_isShared_2726_ = v_isSharedCheck_2746_;
goto v_resetjp_2724_;
}
v_resetjp_2724_:
{
lean_object* v_k_2727_; lean_object* v_v_2728_; lean_object* v___x_2730_; uint8_t v_isShared_2731_; uint8_t v_isSharedCheck_2742_; 
v_k_2727_ = lean_ctor_get(v_l_2702_, 1);
v_v_2728_ = lean_ctor_get(v_l_2702_, 2);
v_isSharedCheck_2742_ = !lean_is_exclusive(v_l_2702_);
if (v_isSharedCheck_2742_ == 0)
{
lean_object* v_unused_2743_; lean_object* v_unused_2744_; lean_object* v_unused_2745_; 
v_unused_2743_ = lean_ctor_get(v_l_2702_, 4);
lean_dec(v_unused_2743_);
v_unused_2744_ = lean_ctor_get(v_l_2702_, 3);
lean_dec(v_unused_2744_);
v_unused_2745_ = lean_ctor_get(v_l_2702_, 0);
lean_dec(v_unused_2745_);
v___x_2730_ = v_l_2702_;
v_isShared_2731_ = v_isSharedCheck_2742_;
goto v_resetjp_2729_;
}
else
{
lean_inc(v_v_2728_);
lean_inc(v_k_2727_);
lean_dec(v_l_2702_);
v___x_2730_ = lean_box(0);
v_isShared_2731_ = v_isSharedCheck_2742_;
goto v_resetjp_2729_;
}
v_resetjp_2729_:
{
lean_object* v___x_2732_; lean_object* v___x_2734_; 
v___x_2732_ = lean_unsigned_to_nat(3u);
if (v_isShared_2731_ == 0)
{
lean_ctor_set(v___x_2730_, 4, v_r_2703_);
lean_ctor_set(v___x_2730_, 3, v_r_2703_);
lean_ctor_set(v___x_2730_, 2, v_v_2605_);
lean_ctor_set(v___x_2730_, 1, v_k_2604_);
lean_ctor_set(v___x_2730_, 0, v___x_2613_);
v___x_2734_ = v___x_2730_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v___x_2613_);
lean_ctor_set(v_reuseFailAlloc_2741_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2741_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2741_, 3, v_r_2703_);
lean_ctor_set(v_reuseFailAlloc_2741_, 4, v_r_2703_);
v___x_2734_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
lean_object* v___x_2736_; 
if (v_isShared_2726_ == 0)
{
lean_ctor_set(v___x_2725_, 3, v_r_2703_);
lean_ctor_set(v___x_2725_, 0, v___x_2613_);
v___x_2736_ = v___x_2725_;
goto v_reusejp_2735_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v___x_2613_);
lean_ctor_set(v_reuseFailAlloc_2740_, 1, v_k_2722_);
lean_ctor_set(v_reuseFailAlloc_2740_, 2, v_v_2723_);
lean_ctor_set(v_reuseFailAlloc_2740_, 3, v_r_2703_);
lean_ctor_set(v_reuseFailAlloc_2740_, 4, v_r_2703_);
v___x_2736_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2735_;
}
v_reusejp_2735_:
{
lean_object* v___x_2738_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v___x_2736_);
lean_ctor_set(v___x_2609_, 3, v___x_2734_);
lean_ctor_set(v___x_2609_, 2, v_v_2728_);
lean_ctor_set(v___x_2609_, 1, v_k_2727_);
lean_ctor_set(v___x_2609_, 0, v___x_2732_);
v___x_2738_ = v___x_2609_;
goto v_reusejp_2737_;
}
else
{
lean_object* v_reuseFailAlloc_2739_; 
v_reuseFailAlloc_2739_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2739_, 0, v___x_2732_);
lean_ctor_set(v_reuseFailAlloc_2739_, 1, v_k_2727_);
lean_ctor_set(v_reuseFailAlloc_2739_, 2, v_v_2728_);
lean_ctor_set(v_reuseFailAlloc_2739_, 3, v___x_2734_);
lean_ctor_set(v_reuseFailAlloc_2739_, 4, v___x_2736_);
v___x_2738_ = v_reuseFailAlloc_2739_;
goto v_reusejp_2737_;
}
v_reusejp_2737_:
{
return v___x_2738_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2750_; 
v_r_2750_ = lean_ctor_get(v_r_2607_, 4);
lean_inc(v_r_2750_);
if (lean_obj_tag(v_r_2750_) == 0)
{
lean_object* v_k_2751_; lean_object* v_v_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2763_; 
v_k_2751_ = lean_ctor_get(v_r_2607_, 1);
v_v_2752_ = lean_ctor_get(v_r_2607_, 2);
v_isSharedCheck_2763_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2763_ == 0)
{
lean_object* v_unused_2764_; lean_object* v_unused_2765_; lean_object* v_unused_2766_; 
v_unused_2764_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2764_);
v_unused_2765_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2765_);
v_unused_2766_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_2766_);
v___x_2754_ = v_r_2607_;
v_isShared_2755_ = v_isSharedCheck_2763_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_v_2752_);
lean_inc(v_k_2751_);
lean_dec(v_r_2607_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2763_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2756_; lean_object* v___x_2758_; 
v___x_2756_ = lean_unsigned_to_nat(3u);
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 4, v_l_2702_);
lean_ctor_set(v___x_2754_, 2, v_v_2605_);
lean_ctor_set(v___x_2754_, 1, v_k_2604_);
lean_ctor_set(v___x_2754_, 0, v___x_2613_);
v___x_2758_ = v___x_2754_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2762_; 
v_reuseFailAlloc_2762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2762_, 0, v___x_2613_);
lean_ctor_set(v_reuseFailAlloc_2762_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2762_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2762_, 3, v_l_2702_);
lean_ctor_set(v_reuseFailAlloc_2762_, 4, v_l_2702_);
v___x_2758_ = v_reuseFailAlloc_2762_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
lean_object* v___x_2760_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_r_2750_);
lean_ctor_set(v___x_2609_, 3, v___x_2758_);
lean_ctor_set(v___x_2609_, 2, v_v_2752_);
lean_ctor_set(v___x_2609_, 1, v_k_2751_);
lean_ctor_set(v___x_2609_, 0, v___x_2756_);
v___x_2760_ = v___x_2609_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2756_);
lean_ctor_set(v_reuseFailAlloc_2761_, 1, v_k_2751_);
lean_ctor_set(v_reuseFailAlloc_2761_, 2, v_v_2752_);
lean_ctor_set(v_reuseFailAlloc_2761_, 3, v___x_2758_);
lean_ctor_set(v_reuseFailAlloc_2761_, 4, v_r_2750_);
v___x_2760_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
return v___x_2760_;
}
}
}
}
else
{
lean_object* v_size_2767_; lean_object* v_k_2768_; lean_object* v_v_2769_; lean_object* v___x_2771_; uint8_t v_isShared_2772_; uint8_t v_isSharedCheck_2780_; 
v_size_2767_ = lean_ctor_get(v_r_2607_, 0);
v_k_2768_ = lean_ctor_get(v_r_2607_, 1);
v_v_2769_ = lean_ctor_get(v_r_2607_, 2);
v_isSharedCheck_2780_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2780_ == 0)
{
lean_object* v_unused_2781_; lean_object* v_unused_2782_; 
v_unused_2781_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2781_);
v_unused_2782_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2782_);
v___x_2771_ = v_r_2607_;
v_isShared_2772_ = v_isSharedCheck_2780_;
goto v_resetjp_2770_;
}
else
{
lean_inc(v_v_2769_);
lean_inc(v_k_2768_);
lean_inc(v_size_2767_);
lean_dec(v_r_2607_);
v___x_2771_ = lean_box(0);
v_isShared_2772_ = v_isSharedCheck_2780_;
goto v_resetjp_2770_;
}
v_resetjp_2770_:
{
lean_object* v___x_2774_; 
if (v_isShared_2772_ == 0)
{
lean_ctor_set(v___x_2771_, 3, v_r_2750_);
v___x_2774_ = v___x_2771_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2779_; 
v_reuseFailAlloc_2779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2779_, 0, v_size_2767_);
lean_ctor_set(v_reuseFailAlloc_2779_, 1, v_k_2768_);
lean_ctor_set(v_reuseFailAlloc_2779_, 2, v_v_2769_);
lean_ctor_set(v_reuseFailAlloc_2779_, 3, v_r_2750_);
lean_ctor_set(v_reuseFailAlloc_2779_, 4, v_r_2750_);
v___x_2774_ = v_reuseFailAlloc_2779_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
lean_object* v___x_2775_; lean_object* v___x_2777_; 
v___x_2775_ = lean_unsigned_to_nat(2u);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v___x_2774_);
lean_ctor_set(v___x_2609_, 3, v_r_2750_);
lean_ctor_set(v___x_2609_, 0, v___x_2775_);
v___x_2777_ = v___x_2609_;
goto v_reusejp_2776_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v___x_2775_);
lean_ctor_set(v_reuseFailAlloc_2778_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2778_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2778_, 3, v_r_2750_);
lean_ctor_set(v_reuseFailAlloc_2778_, 4, v___x_2774_);
v___x_2777_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2776_;
}
v_reusejp_2776_:
{
return v___x_2777_;
}
}
}
}
}
}
else
{
lean_object* v___x_2784_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 3, v_r_2607_);
lean_ctor_set(v___x_2609_, 0, v___x_2613_);
v___x_2784_ = v___x_2609_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v___x_2613_);
lean_ctor_set(v_reuseFailAlloc_2785_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_2785_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_2785_, 3, v_r_2607_);
lean_ctor_set(v_reuseFailAlloc_2785_, 4, v_r_2607_);
v___x_2784_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
return v___x_2784_;
}
}
}
}
case 1:
{
lean_del_object(v___x_2609_);
lean_dec(v_v_2605_);
lean_dec(v_k_2604_);
if (lean_obj_tag(v_l_2606_) == 0)
{
if (lean_obj_tag(v_r_2607_) == 0)
{
lean_object* v_size_2786_; lean_object* v_k_2787_; lean_object* v_v_2788_; lean_object* v_l_2789_; lean_object* v_r_2790_; lean_object* v_size_2791_; lean_object* v_k_2792_; lean_object* v_v_2793_; lean_object* v_l_2794_; lean_object* v_r_2795_; lean_object* v___x_2796_; uint8_t v___x_2797_; 
v_size_2786_ = lean_ctor_get(v_l_2606_, 0);
v_k_2787_ = lean_ctor_get(v_l_2606_, 1);
v_v_2788_ = lean_ctor_get(v_l_2606_, 2);
v_l_2789_ = lean_ctor_get(v_l_2606_, 3);
v_r_2790_ = lean_ctor_get(v_l_2606_, 4);
lean_inc(v_r_2790_);
v_size_2791_ = lean_ctor_get(v_r_2607_, 0);
v_k_2792_ = lean_ctor_get(v_r_2607_, 1);
v_v_2793_ = lean_ctor_get(v_r_2607_, 2);
v_l_2794_ = lean_ctor_get(v_r_2607_, 3);
lean_inc(v_l_2794_);
v_r_2795_ = lean_ctor_get(v_r_2607_, 4);
v___x_2796_ = lean_unsigned_to_nat(1u);
v___x_2797_ = lean_nat_dec_lt(v_size_2786_, v_size_2791_);
if (v___x_2797_ == 0)
{
lean_object* v___x_2799_; uint8_t v_isShared_2800_; uint8_t v_isSharedCheck_2933_; 
lean_inc(v_l_2789_);
lean_inc(v_v_2788_);
lean_inc(v_k_2787_);
v_isSharedCheck_2933_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_2933_ == 0)
{
lean_object* v_unused_2934_; lean_object* v_unused_2935_; lean_object* v_unused_2936_; lean_object* v_unused_2937_; lean_object* v_unused_2938_; 
v_unused_2934_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_2934_);
v_unused_2935_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_2935_);
v_unused_2936_ = lean_ctor_get(v_l_2606_, 2);
lean_dec(v_unused_2936_);
v_unused_2937_ = lean_ctor_get(v_l_2606_, 1);
lean_dec(v_unused_2937_);
v_unused_2938_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_2938_);
v___x_2799_ = v_l_2606_;
v_isShared_2800_ = v_isSharedCheck_2933_;
goto v_resetjp_2798_;
}
else
{
lean_dec(v_l_2606_);
v___x_2799_ = lean_box(0);
v_isShared_2800_ = v_isSharedCheck_2933_;
goto v_resetjp_2798_;
}
v_resetjp_2798_:
{
lean_object* v___x_2801_; lean_object* v_tree_2802_; 
v___x_2801_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_2787_, v_v_2788_, v_l_2789_, v_r_2790_);
v_tree_2802_ = lean_ctor_get(v___x_2801_, 2);
if (lean_obj_tag(v_tree_2802_) == 0)
{
lean_object* v_k_2803_; lean_object* v_v_2804_; lean_object* v_size_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; uint8_t v___x_2808_; 
lean_inc_ref(v_tree_2802_);
v_k_2803_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_k_2803_);
v_v_2804_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_v_2804_);
lean_dec_ref(v___x_2801_);
v_size_2805_ = lean_ctor_get(v_tree_2802_, 0);
v___x_2806_ = lean_unsigned_to_nat(3u);
v___x_2807_ = lean_nat_mul(v___x_2806_, v_size_2805_);
v___x_2808_ = lean_nat_dec_lt(v___x_2807_, v_size_2791_);
lean_dec(v___x_2807_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2812_; 
lean_dec(v_l_2794_);
v___x_2809_ = lean_nat_add(v___x_2796_, v_size_2805_);
v___x_2810_ = lean_nat_add(v___x_2809_, v_size_2791_);
lean_dec(v___x_2809_);
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v_r_2607_);
lean_ctor_set(v___x_2799_, 3, v_tree_2802_);
lean_ctor_set(v___x_2799_, 2, v_v_2804_);
lean_ctor_set(v___x_2799_, 1, v_k_2803_);
lean_ctor_set(v___x_2799_, 0, v___x_2810_);
v___x_2812_ = v___x_2799_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v___x_2810_);
lean_ctor_set(v_reuseFailAlloc_2813_, 1, v_k_2803_);
lean_ctor_set(v_reuseFailAlloc_2813_, 2, v_v_2804_);
lean_ctor_set(v_reuseFailAlloc_2813_, 3, v_tree_2802_);
lean_ctor_set(v_reuseFailAlloc_2813_, 4, v_r_2607_);
v___x_2812_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
return v___x_2812_;
}
}
else
{
lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2868_; 
lean_inc(v_r_2795_);
lean_inc(v_v_2793_);
lean_inc(v_k_2792_);
lean_inc(v_size_2791_);
v_isSharedCheck_2868_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2868_ == 0)
{
lean_object* v_unused_2869_; lean_object* v_unused_2870_; lean_object* v_unused_2871_; lean_object* v_unused_2872_; lean_object* v_unused_2873_; 
v_unused_2869_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2869_);
v_unused_2870_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2870_);
v_unused_2871_ = lean_ctor_get(v_r_2607_, 2);
lean_dec(v_unused_2871_);
v_unused_2872_ = lean_ctor_get(v_r_2607_, 1);
lean_dec(v_unused_2872_);
v_unused_2873_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_2873_);
v___x_2815_ = v_r_2607_;
v_isShared_2816_ = v_isSharedCheck_2868_;
goto v_resetjp_2814_;
}
else
{
lean_dec(v_r_2607_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2868_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v_size_2817_; lean_object* v_k_2818_; lean_object* v_v_2819_; lean_object* v_l_2820_; lean_object* v_r_2821_; lean_object* v_size_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; uint8_t v___x_2825_; 
v_size_2817_ = lean_ctor_get(v_l_2794_, 0);
v_k_2818_ = lean_ctor_get(v_l_2794_, 1);
v_v_2819_ = lean_ctor_get(v_l_2794_, 2);
v_l_2820_ = lean_ctor_get(v_l_2794_, 3);
v_r_2821_ = lean_ctor_get(v_l_2794_, 4);
v_size_2822_ = lean_ctor_get(v_r_2795_, 0);
v___x_2823_ = lean_unsigned_to_nat(2u);
v___x_2824_ = lean_nat_mul(v___x_2823_, v_size_2822_);
v___x_2825_ = lean_nat_dec_lt(v_size_2817_, v___x_2824_);
lean_dec(v___x_2824_);
if (v___x_2825_ == 0)
{
lean_object* v___x_2827_; uint8_t v_isShared_2828_; uint8_t v_isSharedCheck_2853_; 
lean_inc(v_r_2821_);
lean_inc(v_l_2820_);
lean_inc(v_v_2819_);
lean_inc(v_k_2818_);
v_isSharedCheck_2853_ = !lean_is_exclusive(v_l_2794_);
if (v_isSharedCheck_2853_ == 0)
{
lean_object* v_unused_2854_; lean_object* v_unused_2855_; lean_object* v_unused_2856_; lean_object* v_unused_2857_; lean_object* v_unused_2858_; 
v_unused_2854_ = lean_ctor_get(v_l_2794_, 4);
lean_dec(v_unused_2854_);
v_unused_2855_ = lean_ctor_get(v_l_2794_, 3);
lean_dec(v_unused_2855_);
v_unused_2856_ = lean_ctor_get(v_l_2794_, 2);
lean_dec(v_unused_2856_);
v_unused_2857_ = lean_ctor_get(v_l_2794_, 1);
lean_dec(v_unused_2857_);
v_unused_2858_ = lean_ctor_get(v_l_2794_, 0);
lean_dec(v_unused_2858_);
v___x_2827_ = v_l_2794_;
v_isShared_2828_ = v_isSharedCheck_2853_;
goto v_resetjp_2826_;
}
else
{
lean_dec(v_l_2794_);
v___x_2827_ = lean_box(0);
v_isShared_2828_ = v_isSharedCheck_2853_;
goto v_resetjp_2826_;
}
v_resetjp_2826_:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_2834_; lean_object* v___y_2843_; 
v___x_2829_ = lean_nat_add(v___x_2796_, v_size_2805_);
v___x_2830_ = lean_nat_add(v___x_2829_, v_size_2791_);
lean_dec(v_size_2791_);
if (lean_obj_tag(v_l_2820_) == 0)
{
lean_object* v_size_2851_; 
v_size_2851_ = lean_ctor_get(v_l_2820_, 0);
lean_inc(v_size_2851_);
v___y_2843_ = v_size_2851_;
goto v___jp_2842_;
}
else
{
lean_object* v___x_2852_; 
v___x_2852_ = lean_unsigned_to_nat(0u);
v___y_2843_ = v___x_2852_;
goto v___jp_2842_;
}
v___jp_2831_:
{
lean_object* v___x_2835_; lean_object* v___x_2837_; 
v___x_2835_ = lean_nat_add(v___y_2833_, v___y_2834_);
lean_dec(v___y_2834_);
lean_dec(v___y_2833_);
if (v_isShared_2828_ == 0)
{
lean_ctor_set(v___x_2827_, 4, v_r_2795_);
lean_ctor_set(v___x_2827_, 3, v_r_2821_);
lean_ctor_set(v___x_2827_, 2, v_v_2793_);
lean_ctor_set(v___x_2827_, 1, v_k_2792_);
lean_ctor_set(v___x_2827_, 0, v___x_2835_);
v___x_2837_ = v___x_2827_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2835_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2841_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2841_, 3, v_r_2821_);
lean_ctor_set(v_reuseFailAlloc_2841_, 4, v_r_2795_);
v___x_2837_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
lean_object* v___x_2839_; 
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 4, v___x_2837_);
lean_ctor_set(v___x_2815_, 3, v___y_2832_);
lean_ctor_set(v___x_2815_, 2, v_v_2819_);
lean_ctor_set(v___x_2815_, 1, v_k_2818_);
lean_ctor_set(v___x_2815_, 0, v___x_2830_);
v___x_2839_ = v___x_2815_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v___x_2830_);
lean_ctor_set(v_reuseFailAlloc_2840_, 1, v_k_2818_);
lean_ctor_set(v_reuseFailAlloc_2840_, 2, v_v_2819_);
lean_ctor_set(v_reuseFailAlloc_2840_, 3, v___y_2832_);
lean_ctor_set(v_reuseFailAlloc_2840_, 4, v___x_2837_);
v___x_2839_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
return v___x_2839_;
}
}
}
v___jp_2842_:
{
lean_object* v___x_2844_; lean_object* v___x_2846_; 
v___x_2844_ = lean_nat_add(v___x_2829_, v___y_2843_);
lean_dec(v___y_2843_);
lean_dec(v___x_2829_);
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v_l_2820_);
lean_ctor_set(v___x_2799_, 3, v_tree_2802_);
lean_ctor_set(v___x_2799_, 2, v_v_2804_);
lean_ctor_set(v___x_2799_, 1, v_k_2803_);
lean_ctor_set(v___x_2799_, 0, v___x_2844_);
v___x_2846_ = v___x_2799_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2850_; 
v_reuseFailAlloc_2850_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2850_, 0, v___x_2844_);
lean_ctor_set(v_reuseFailAlloc_2850_, 1, v_k_2803_);
lean_ctor_set(v_reuseFailAlloc_2850_, 2, v_v_2804_);
lean_ctor_set(v_reuseFailAlloc_2850_, 3, v_tree_2802_);
lean_ctor_set(v_reuseFailAlloc_2850_, 4, v_l_2820_);
v___x_2846_ = v_reuseFailAlloc_2850_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
lean_object* v___x_2847_; 
v___x_2847_ = lean_nat_add(v___x_2796_, v_size_2822_);
if (lean_obj_tag(v_r_2821_) == 0)
{
lean_object* v_size_2848_; 
v_size_2848_ = lean_ctor_get(v_r_2821_, 0);
lean_inc(v_size_2848_);
v___y_2832_ = v___x_2846_;
v___y_2833_ = v___x_2847_;
v___y_2834_ = v_size_2848_;
goto v___jp_2831_;
}
else
{
lean_object* v___x_2849_; 
v___x_2849_ = lean_unsigned_to_nat(0u);
v___y_2832_ = v___x_2846_;
v___y_2833_ = v___x_2847_;
v___y_2834_ = v___x_2849_;
goto v___jp_2831_;
}
}
}
}
}
else
{
lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2863_; 
v___x_2859_ = lean_nat_add(v___x_2796_, v_size_2805_);
v___x_2860_ = lean_nat_add(v___x_2859_, v_size_2791_);
lean_dec(v_size_2791_);
v___x_2861_ = lean_nat_add(v___x_2859_, v_size_2817_);
lean_dec(v___x_2859_);
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 4, v_l_2794_);
lean_ctor_set(v___x_2815_, 3, v_tree_2802_);
lean_ctor_set(v___x_2815_, 2, v_v_2804_);
lean_ctor_set(v___x_2815_, 1, v_k_2803_);
lean_ctor_set(v___x_2815_, 0, v___x_2861_);
v___x_2863_ = v___x_2815_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2867_; 
v_reuseFailAlloc_2867_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2867_, 0, v___x_2861_);
lean_ctor_set(v_reuseFailAlloc_2867_, 1, v_k_2803_);
lean_ctor_set(v_reuseFailAlloc_2867_, 2, v_v_2804_);
lean_ctor_set(v_reuseFailAlloc_2867_, 3, v_tree_2802_);
lean_ctor_set(v_reuseFailAlloc_2867_, 4, v_l_2794_);
v___x_2863_ = v_reuseFailAlloc_2867_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
lean_object* v___x_2865_; 
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v_r_2795_);
lean_ctor_set(v___x_2799_, 3, v___x_2863_);
lean_ctor_set(v___x_2799_, 2, v_v_2793_);
lean_ctor_set(v___x_2799_, 1, v_k_2792_);
lean_ctor_set(v___x_2799_, 0, v___x_2860_);
v___x_2865_ = v___x_2799_;
goto v_reusejp_2864_;
}
else
{
lean_object* v_reuseFailAlloc_2866_; 
v_reuseFailAlloc_2866_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2866_, 0, v___x_2860_);
lean_ctor_set(v_reuseFailAlloc_2866_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2866_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2866_, 3, v___x_2863_);
lean_ctor_set(v_reuseFailAlloc_2866_, 4, v_r_2795_);
v___x_2865_ = v_reuseFailAlloc_2866_;
goto v_reusejp_2864_;
}
v_reusejp_2864_:
{
return v___x_2865_;
}
}
}
}
}
}
else
{
lean_object* v___x_2875_; uint8_t v_isShared_2876_; uint8_t v_isSharedCheck_2927_; 
lean_inc(v_r_2795_);
lean_inc(v_v_2793_);
lean_inc(v_k_2792_);
lean_inc(v_size_2791_);
v_isSharedCheck_2927_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2927_ == 0)
{
lean_object* v_unused_2928_; lean_object* v_unused_2929_; lean_object* v_unused_2930_; lean_object* v_unused_2931_; lean_object* v_unused_2932_; 
v_unused_2928_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_2928_);
v_unused_2929_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_2929_);
v_unused_2930_ = lean_ctor_get(v_r_2607_, 2);
lean_dec(v_unused_2930_);
v_unused_2931_ = lean_ctor_get(v_r_2607_, 1);
lean_dec(v_unused_2931_);
v_unused_2932_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_2932_);
v___x_2875_ = v_r_2607_;
v_isShared_2876_ = v_isSharedCheck_2927_;
goto v_resetjp_2874_;
}
else
{
lean_dec(v_r_2607_);
v___x_2875_ = lean_box(0);
v_isShared_2876_ = v_isSharedCheck_2927_;
goto v_resetjp_2874_;
}
v_resetjp_2874_:
{
if (lean_obj_tag(v_l_2794_) == 0)
{
if (lean_obj_tag(v_r_2795_) == 0)
{
lean_object* v_k_2877_; lean_object* v_v_2878_; lean_object* v_size_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2883_; 
lean_inc(v_tree_2802_);
v_k_2877_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_k_2877_);
v_v_2878_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_v_2878_);
lean_dec_ref(v___x_2801_);
v_size_2879_ = lean_ctor_get(v_l_2794_, 0);
v___x_2880_ = lean_nat_add(v___x_2796_, v_size_2791_);
lean_dec(v_size_2791_);
v___x_2881_ = lean_nat_add(v___x_2796_, v_size_2879_);
if (v_isShared_2876_ == 0)
{
lean_ctor_set(v___x_2875_, 4, v_l_2794_);
lean_ctor_set(v___x_2875_, 3, v_tree_2802_);
lean_ctor_set(v___x_2875_, 2, v_v_2878_);
lean_ctor_set(v___x_2875_, 1, v_k_2877_);
lean_ctor_set(v___x_2875_, 0, v___x_2881_);
v___x_2883_ = v___x_2875_;
goto v_reusejp_2882_;
}
else
{
lean_object* v_reuseFailAlloc_2887_; 
v_reuseFailAlloc_2887_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2887_, 0, v___x_2881_);
lean_ctor_set(v_reuseFailAlloc_2887_, 1, v_k_2877_);
lean_ctor_set(v_reuseFailAlloc_2887_, 2, v_v_2878_);
lean_ctor_set(v_reuseFailAlloc_2887_, 3, v_tree_2802_);
lean_ctor_set(v_reuseFailAlloc_2887_, 4, v_l_2794_);
v___x_2883_ = v_reuseFailAlloc_2887_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
lean_object* v___x_2885_; 
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v_r_2795_);
lean_ctor_set(v___x_2799_, 3, v___x_2883_);
lean_ctor_set(v___x_2799_, 2, v_v_2793_);
lean_ctor_set(v___x_2799_, 1, v_k_2792_);
lean_ctor_set(v___x_2799_, 0, v___x_2880_);
v___x_2885_ = v___x_2799_;
goto v_reusejp_2884_;
}
else
{
lean_object* v_reuseFailAlloc_2886_; 
v_reuseFailAlloc_2886_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2886_, 0, v___x_2880_);
lean_ctor_set(v_reuseFailAlloc_2886_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2886_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2886_, 3, v___x_2883_);
lean_ctor_set(v_reuseFailAlloc_2886_, 4, v_r_2795_);
v___x_2885_ = v_reuseFailAlloc_2886_;
goto v_reusejp_2884_;
}
v_reusejp_2884_:
{
return v___x_2885_;
}
}
}
else
{
lean_object* v_k_2888_; lean_object* v_v_2889_; lean_object* v_k_2890_; lean_object* v_v_2891_; lean_object* v___x_2893_; uint8_t v_isShared_2894_; uint8_t v_isSharedCheck_2905_; 
lean_dec(v_size_2791_);
v_k_2888_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_k_2888_);
v_v_2889_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_v_2889_);
lean_dec_ref(v___x_2801_);
v_k_2890_ = lean_ctor_get(v_l_2794_, 1);
v_v_2891_ = lean_ctor_get(v_l_2794_, 2);
v_isSharedCheck_2905_ = !lean_is_exclusive(v_l_2794_);
if (v_isSharedCheck_2905_ == 0)
{
lean_object* v_unused_2906_; lean_object* v_unused_2907_; lean_object* v_unused_2908_; 
v_unused_2906_ = lean_ctor_get(v_l_2794_, 4);
lean_dec(v_unused_2906_);
v_unused_2907_ = lean_ctor_get(v_l_2794_, 3);
lean_dec(v_unused_2907_);
v_unused_2908_ = lean_ctor_get(v_l_2794_, 0);
lean_dec(v_unused_2908_);
v___x_2893_ = v_l_2794_;
v_isShared_2894_ = v_isSharedCheck_2905_;
goto v_resetjp_2892_;
}
else
{
lean_inc(v_v_2891_);
lean_inc(v_k_2890_);
lean_dec(v_l_2794_);
v___x_2893_ = lean_box(0);
v_isShared_2894_ = v_isSharedCheck_2905_;
goto v_resetjp_2892_;
}
v_resetjp_2892_:
{
lean_object* v___x_2895_; lean_object* v___x_2897_; 
v___x_2895_ = lean_unsigned_to_nat(3u);
if (v_isShared_2894_ == 0)
{
lean_ctor_set(v___x_2893_, 4, v_r_2795_);
lean_ctor_set(v___x_2893_, 3, v_r_2795_);
lean_ctor_set(v___x_2893_, 2, v_v_2889_);
lean_ctor_set(v___x_2893_, 1, v_k_2888_);
lean_ctor_set(v___x_2893_, 0, v___x_2796_);
v___x_2897_ = v___x_2893_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2904_; 
v_reuseFailAlloc_2904_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2904_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_2904_, 1, v_k_2888_);
lean_ctor_set(v_reuseFailAlloc_2904_, 2, v_v_2889_);
lean_ctor_set(v_reuseFailAlloc_2904_, 3, v_r_2795_);
lean_ctor_set(v_reuseFailAlloc_2904_, 4, v_r_2795_);
v___x_2897_ = v_reuseFailAlloc_2904_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
lean_object* v___x_2899_; 
if (v_isShared_2876_ == 0)
{
lean_ctor_set(v___x_2875_, 3, v_r_2795_);
lean_ctor_set(v___x_2875_, 0, v___x_2796_);
v___x_2899_ = v___x_2875_;
goto v_reusejp_2898_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_2903_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2903_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2903_, 3, v_r_2795_);
lean_ctor_set(v_reuseFailAlloc_2903_, 4, v_r_2795_);
v___x_2899_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2898_;
}
v_reusejp_2898_:
{
lean_object* v___x_2901_; 
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v___x_2899_);
lean_ctor_set(v___x_2799_, 3, v___x_2897_);
lean_ctor_set(v___x_2799_, 2, v_v_2891_);
lean_ctor_set(v___x_2799_, 1, v_k_2890_);
lean_ctor_set(v___x_2799_, 0, v___x_2895_);
v___x_2901_ = v___x_2799_;
goto v_reusejp_2900_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2895_);
lean_ctor_set(v_reuseFailAlloc_2902_, 1, v_k_2890_);
lean_ctor_set(v_reuseFailAlloc_2902_, 2, v_v_2891_);
lean_ctor_set(v_reuseFailAlloc_2902_, 3, v___x_2897_);
lean_ctor_set(v_reuseFailAlloc_2902_, 4, v___x_2899_);
v___x_2901_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2900_;
}
v_reusejp_2900_:
{
return v___x_2901_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2795_) == 0)
{
lean_object* v_k_2909_; lean_object* v_v_2910_; lean_object* v___x_2911_; lean_object* v___x_2913_; 
lean_dec(v_size_2791_);
v_k_2909_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_k_2909_);
v_v_2910_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_v_2910_);
lean_dec_ref(v___x_2801_);
v___x_2911_ = lean_unsigned_to_nat(3u);
if (v_isShared_2876_ == 0)
{
lean_ctor_set(v___x_2875_, 4, v_l_2794_);
lean_ctor_set(v___x_2875_, 2, v_v_2910_);
lean_ctor_set(v___x_2875_, 1, v_k_2909_);
lean_ctor_set(v___x_2875_, 0, v___x_2796_);
v___x_2913_ = v___x_2875_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_2917_, 1, v_k_2909_);
lean_ctor_set(v_reuseFailAlloc_2917_, 2, v_v_2910_);
lean_ctor_set(v_reuseFailAlloc_2917_, 3, v_l_2794_);
lean_ctor_set(v_reuseFailAlloc_2917_, 4, v_l_2794_);
v___x_2913_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
lean_object* v___x_2915_; 
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v_r_2795_);
lean_ctor_set(v___x_2799_, 3, v___x_2913_);
lean_ctor_set(v___x_2799_, 2, v_v_2793_);
lean_ctor_set(v___x_2799_, 1, v_k_2792_);
lean_ctor_set(v___x_2799_, 0, v___x_2911_);
v___x_2915_ = v___x_2799_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v___x_2911_);
lean_ctor_set(v_reuseFailAlloc_2916_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2916_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2916_, 3, v___x_2913_);
lean_ctor_set(v_reuseFailAlloc_2916_, 4, v_r_2795_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
else
{
lean_object* v_k_2918_; lean_object* v_v_2919_; lean_object* v___x_2921_; 
v_k_2918_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_k_2918_);
v_v_2919_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_v_2919_);
lean_dec_ref(v___x_2801_);
if (v_isShared_2876_ == 0)
{
lean_ctor_set(v___x_2875_, 3, v_r_2795_);
v___x_2921_ = v___x_2875_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2926_; 
v_reuseFailAlloc_2926_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2926_, 0, v_size_2791_);
lean_ctor_set(v_reuseFailAlloc_2926_, 1, v_k_2792_);
lean_ctor_set(v_reuseFailAlloc_2926_, 2, v_v_2793_);
lean_ctor_set(v_reuseFailAlloc_2926_, 3, v_r_2795_);
lean_ctor_set(v_reuseFailAlloc_2926_, 4, v_r_2795_);
v___x_2921_ = v_reuseFailAlloc_2926_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
lean_object* v___x_2922_; lean_object* v___x_2924_; 
v___x_2922_ = lean_unsigned_to_nat(2u);
if (v_isShared_2800_ == 0)
{
lean_ctor_set(v___x_2799_, 4, v___x_2921_);
lean_ctor_set(v___x_2799_, 3, v_r_2795_);
lean_ctor_set(v___x_2799_, 2, v_v_2919_);
lean_ctor_set(v___x_2799_, 1, v_k_2918_);
lean_ctor_set(v___x_2799_, 0, v___x_2922_);
v___x_2924_ = v___x_2799_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2925_; 
v_reuseFailAlloc_2925_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2925_, 0, v___x_2922_);
lean_ctor_set(v_reuseFailAlloc_2925_, 1, v_k_2918_);
lean_ctor_set(v_reuseFailAlloc_2925_, 2, v_v_2919_);
lean_ctor_set(v_reuseFailAlloc_2925_, 3, v_r_2795_);
lean_ctor_set(v_reuseFailAlloc_2925_, 4, v___x_2921_);
v___x_2924_ = v_reuseFailAlloc_2925_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
return v___x_2924_;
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
lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_3091_; 
lean_inc(v_r_2795_);
lean_inc(v_v_2793_);
lean_inc(v_k_2792_);
v_isSharedCheck_3091_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_3091_ == 0)
{
lean_object* v_unused_3092_; lean_object* v_unused_3093_; lean_object* v_unused_3094_; lean_object* v_unused_3095_; lean_object* v_unused_3096_; 
v_unused_3092_ = lean_ctor_get(v_r_2607_, 4);
lean_dec(v_unused_3092_);
v_unused_3093_ = lean_ctor_get(v_r_2607_, 3);
lean_dec(v_unused_3093_);
v_unused_3094_ = lean_ctor_get(v_r_2607_, 2);
lean_dec(v_unused_3094_);
v_unused_3095_ = lean_ctor_get(v_r_2607_, 1);
lean_dec(v_unused_3095_);
v_unused_3096_ = lean_ctor_get(v_r_2607_, 0);
lean_dec(v_unused_3096_);
v___x_2940_ = v_r_2607_;
v_isShared_2941_ = v_isSharedCheck_3091_;
goto v_resetjp_2939_;
}
else
{
lean_dec(v_r_2607_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_3091_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2942_; lean_object* v_tree_2943_; 
v___x_2942_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_2792_, v_v_2793_, v_l_2794_, v_r_2795_);
v_tree_2943_ = lean_ctor_get(v___x_2942_, 2);
lean_inc(v_tree_2943_);
if (lean_obj_tag(v_tree_2943_) == 0)
{
lean_object* v_k_2944_; lean_object* v_v_2945_; lean_object* v_size_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; uint8_t v___x_2949_; 
v_k_2944_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_k_2944_);
v_v_2945_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_v_2945_);
lean_dec_ref(v___x_2942_);
v_size_2946_ = lean_ctor_get(v_tree_2943_, 0);
v___x_2947_ = lean_unsigned_to_nat(3u);
v___x_2948_ = lean_nat_mul(v___x_2947_, v_size_2946_);
v___x_2949_ = lean_nat_dec_lt(v___x_2948_, v_size_2786_);
lean_dec(v___x_2948_);
if (v___x_2949_ == 0)
{
lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2953_; 
lean_dec(v_r_2790_);
v___x_2950_ = lean_nat_add(v___x_2796_, v_size_2786_);
v___x_2951_ = lean_nat_add(v___x_2950_, v_size_2946_);
lean_dec(v___x_2950_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_tree_2943_);
lean_ctor_set(v___x_2940_, 3, v_l_2606_);
lean_ctor_set(v___x_2940_, 2, v_v_2945_);
lean_ctor_set(v___x_2940_, 1, v_k_2944_);
lean_ctor_set(v___x_2940_, 0, v___x_2951_);
v___x_2953_ = v___x_2940_;
goto v_reusejp_2952_;
}
else
{
lean_object* v_reuseFailAlloc_2954_; 
v_reuseFailAlloc_2954_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2954_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_2954_, 1, v_k_2944_);
lean_ctor_set(v_reuseFailAlloc_2954_, 2, v_v_2945_);
lean_ctor_set(v_reuseFailAlloc_2954_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_2954_, 4, v_tree_2943_);
v___x_2953_ = v_reuseFailAlloc_2954_;
goto v_reusejp_2952_;
}
v_reusejp_2952_:
{
return v___x_2953_;
}
}
else
{
lean_object* v___x_2956_; uint8_t v_isShared_2957_; uint8_t v_isSharedCheck_3020_; 
lean_inc(v_l_2789_);
lean_inc(v_v_2788_);
lean_inc(v_k_2787_);
lean_inc(v_size_2786_);
v_isSharedCheck_3020_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3020_ == 0)
{
lean_object* v_unused_3021_; lean_object* v_unused_3022_; lean_object* v_unused_3023_; lean_object* v_unused_3024_; lean_object* v_unused_3025_; 
v_unused_3021_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3021_);
v_unused_3022_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3022_);
v_unused_3023_ = lean_ctor_get(v_l_2606_, 2);
lean_dec(v_unused_3023_);
v_unused_3024_ = lean_ctor_get(v_l_2606_, 1);
lean_dec(v_unused_3024_);
v_unused_3025_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3025_);
v___x_2956_ = v_l_2606_;
v_isShared_2957_ = v_isSharedCheck_3020_;
goto v_resetjp_2955_;
}
else
{
lean_dec(v_l_2606_);
v___x_2956_ = lean_box(0);
v_isShared_2957_ = v_isSharedCheck_3020_;
goto v_resetjp_2955_;
}
v_resetjp_2955_:
{
lean_object* v_size_2958_; lean_object* v_size_2959_; lean_object* v_k_2960_; lean_object* v_v_2961_; lean_object* v_l_2962_; lean_object* v_r_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; uint8_t v___x_2966_; 
v_size_2958_ = lean_ctor_get(v_l_2789_, 0);
v_size_2959_ = lean_ctor_get(v_r_2790_, 0);
v_k_2960_ = lean_ctor_get(v_r_2790_, 1);
v_v_2961_ = lean_ctor_get(v_r_2790_, 2);
v_l_2962_ = lean_ctor_get(v_r_2790_, 3);
v_r_2963_ = lean_ctor_get(v_r_2790_, 4);
v___x_2964_ = lean_unsigned_to_nat(2u);
v___x_2965_ = lean_nat_mul(v___x_2964_, v_size_2958_);
v___x_2966_ = lean_nat_dec_lt(v_size_2959_, v___x_2965_);
lean_dec(v___x_2965_);
if (v___x_2966_ == 0)
{
lean_object* v___x_2968_; uint8_t v_isShared_2969_; uint8_t v_isSharedCheck_3004_; 
lean_inc(v_r_2963_);
lean_inc(v_l_2962_);
lean_inc(v_v_2961_);
lean_inc(v_k_2960_);
lean_del_object(v___x_2956_);
v_isSharedCheck_3004_ = !lean_is_exclusive(v_r_2790_);
if (v_isSharedCheck_3004_ == 0)
{
lean_object* v_unused_3005_; lean_object* v_unused_3006_; lean_object* v_unused_3007_; lean_object* v_unused_3008_; lean_object* v_unused_3009_; 
v_unused_3005_ = lean_ctor_get(v_r_2790_, 4);
lean_dec(v_unused_3005_);
v_unused_3006_ = lean_ctor_get(v_r_2790_, 3);
lean_dec(v_unused_3006_);
v_unused_3007_ = lean_ctor_get(v_r_2790_, 2);
lean_dec(v_unused_3007_);
v_unused_3008_ = lean_ctor_get(v_r_2790_, 1);
lean_dec(v_unused_3008_);
v_unused_3009_ = lean_ctor_get(v_r_2790_, 0);
lean_dec(v_unused_3009_);
v___x_2968_ = v_r_2790_;
v_isShared_2969_ = v_isSharedCheck_3004_;
goto v_resetjp_2967_;
}
else
{
lean_dec(v_r_2790_);
v___x_2968_ = lean_box(0);
v_isShared_2969_ = v_isSharedCheck_3004_;
goto v_resetjp_2967_;
}
v_resetjp_2967_:
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___y_2975_; lean_object* v___x_2992_; lean_object* v___y_2994_; 
v___x_2970_ = lean_nat_add(v___x_2796_, v_size_2786_);
lean_dec(v_size_2786_);
v___x_2971_ = lean_nat_add(v___x_2970_, v_size_2946_);
lean_dec(v___x_2970_);
v___x_2992_ = lean_nat_add(v___x_2796_, v_size_2958_);
if (lean_obj_tag(v_l_2962_) == 0)
{
lean_object* v_size_3002_; 
v_size_3002_ = lean_ctor_get(v_l_2962_, 0);
lean_inc(v_size_3002_);
v___y_2994_ = v_size_3002_;
goto v___jp_2993_;
}
else
{
lean_object* v___x_3003_; 
v___x_3003_ = lean_unsigned_to_nat(0u);
v___y_2994_ = v___x_3003_;
goto v___jp_2993_;
}
v___jp_2972_:
{
lean_object* v___x_2976_; lean_object* v___x_2978_; 
v___x_2976_ = lean_nat_add(v___y_2973_, v___y_2975_);
lean_dec(v___y_2975_);
lean_dec(v___y_2973_);
lean_inc_ref(v_tree_2943_);
if (v_isShared_2969_ == 0)
{
lean_ctor_set(v___x_2968_, 4, v_tree_2943_);
lean_ctor_set(v___x_2968_, 3, v_r_2963_);
lean_ctor_set(v___x_2968_, 2, v_v_2945_);
lean_ctor_set(v___x_2968_, 1, v_k_2944_);
lean_ctor_set(v___x_2968_, 0, v___x_2976_);
v___x_2978_ = v___x_2968_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v___x_2976_);
lean_ctor_set(v_reuseFailAlloc_2991_, 1, v_k_2944_);
lean_ctor_set(v_reuseFailAlloc_2991_, 2, v_v_2945_);
lean_ctor_set(v_reuseFailAlloc_2991_, 3, v_r_2963_);
lean_ctor_set(v_reuseFailAlloc_2991_, 4, v_tree_2943_);
v___x_2978_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
lean_object* v___x_2980_; uint8_t v_isShared_2981_; uint8_t v_isSharedCheck_2985_; 
v_isSharedCheck_2985_ = !lean_is_exclusive(v_tree_2943_);
if (v_isSharedCheck_2985_ == 0)
{
lean_object* v_unused_2986_; lean_object* v_unused_2987_; lean_object* v_unused_2988_; lean_object* v_unused_2989_; lean_object* v_unused_2990_; 
v_unused_2986_ = lean_ctor_get(v_tree_2943_, 4);
lean_dec(v_unused_2986_);
v_unused_2987_ = lean_ctor_get(v_tree_2943_, 3);
lean_dec(v_unused_2987_);
v_unused_2988_ = lean_ctor_get(v_tree_2943_, 2);
lean_dec(v_unused_2988_);
v_unused_2989_ = lean_ctor_get(v_tree_2943_, 1);
lean_dec(v_unused_2989_);
v_unused_2990_ = lean_ctor_get(v_tree_2943_, 0);
lean_dec(v_unused_2990_);
v___x_2980_ = v_tree_2943_;
v_isShared_2981_ = v_isSharedCheck_2985_;
goto v_resetjp_2979_;
}
else
{
lean_dec(v_tree_2943_);
v___x_2980_ = lean_box(0);
v_isShared_2981_ = v_isSharedCheck_2985_;
goto v_resetjp_2979_;
}
v_resetjp_2979_:
{
lean_object* v___x_2983_; 
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 4, v___x_2978_);
lean_ctor_set(v___x_2980_, 3, v___y_2974_);
lean_ctor_set(v___x_2980_, 2, v_v_2961_);
lean_ctor_set(v___x_2980_, 1, v_k_2960_);
lean_ctor_set(v___x_2980_, 0, v___x_2971_);
v___x_2983_ = v___x_2980_;
goto v_reusejp_2982_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v___x_2971_);
lean_ctor_set(v_reuseFailAlloc_2984_, 1, v_k_2960_);
lean_ctor_set(v_reuseFailAlloc_2984_, 2, v_v_2961_);
lean_ctor_set(v_reuseFailAlloc_2984_, 3, v___y_2974_);
lean_ctor_set(v_reuseFailAlloc_2984_, 4, v___x_2978_);
v___x_2983_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2982_;
}
v_reusejp_2982_:
{
return v___x_2983_;
}
}
}
}
v___jp_2993_:
{
lean_object* v___x_2995_; lean_object* v___x_2997_; 
v___x_2995_ = lean_nat_add(v___x_2992_, v___y_2994_);
lean_dec(v___y_2994_);
lean_dec(v___x_2992_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_l_2962_);
lean_ctor_set(v___x_2940_, 3, v_l_2789_);
lean_ctor_set(v___x_2940_, 2, v_v_2788_);
lean_ctor_set(v___x_2940_, 1, v_k_2787_);
lean_ctor_set(v___x_2940_, 0, v___x_2995_);
v___x_2997_ = v___x_2940_;
goto v_reusejp_2996_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v___x_2995_);
lean_ctor_set(v_reuseFailAlloc_3001_, 1, v_k_2787_);
lean_ctor_set(v_reuseFailAlloc_3001_, 2, v_v_2788_);
lean_ctor_set(v_reuseFailAlloc_3001_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3001_, 4, v_l_2962_);
v___x_2997_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2996_;
}
v_reusejp_2996_:
{
lean_object* v___x_2998_; 
v___x_2998_ = lean_nat_add(v___x_2796_, v_size_2946_);
if (lean_obj_tag(v_r_2963_) == 0)
{
lean_object* v_size_2999_; 
v_size_2999_ = lean_ctor_get(v_r_2963_, 0);
lean_inc(v_size_2999_);
v___y_2973_ = v___x_2998_;
v___y_2974_ = v___x_2997_;
v___y_2975_ = v_size_2999_;
goto v___jp_2972_;
}
else
{
lean_object* v___x_3000_; 
v___x_3000_ = lean_unsigned_to_nat(0u);
v___y_2973_ = v___x_2998_;
v___y_2974_ = v___x_2997_;
v___y_2975_ = v___x_3000_;
goto v___jp_2972_;
}
}
}
}
}
else
{
lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3015_; 
v___x_3010_ = lean_nat_add(v___x_2796_, v_size_2786_);
lean_dec(v_size_2786_);
v___x_3011_ = lean_nat_add(v___x_3010_, v_size_2946_);
lean_dec(v___x_3010_);
v___x_3012_ = lean_nat_add(v___x_2796_, v_size_2946_);
v___x_3013_ = lean_nat_add(v___x_3012_, v_size_2959_);
lean_dec(v___x_3012_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_tree_2943_);
lean_ctor_set(v___x_2940_, 3, v_r_2790_);
lean_ctor_set(v___x_2940_, 2, v_v_2945_);
lean_ctor_set(v___x_2940_, 1, v_k_2944_);
lean_ctor_set(v___x_2940_, 0, v___x_3013_);
v___x_3015_ = v___x_2940_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3019_; 
v_reuseFailAlloc_3019_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3019_, 0, v___x_3013_);
lean_ctor_set(v_reuseFailAlloc_3019_, 1, v_k_2944_);
lean_ctor_set(v_reuseFailAlloc_3019_, 2, v_v_2945_);
lean_ctor_set(v_reuseFailAlloc_3019_, 3, v_r_2790_);
lean_ctor_set(v_reuseFailAlloc_3019_, 4, v_tree_2943_);
v___x_3015_ = v_reuseFailAlloc_3019_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
lean_object* v___x_3017_; 
if (v_isShared_2957_ == 0)
{
lean_ctor_set(v___x_2956_, 4, v___x_3015_);
lean_ctor_set(v___x_2956_, 0, v___x_3011_);
v___x_3017_ = v___x_2956_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v___x_3011_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v_k_2787_);
lean_ctor_set(v_reuseFailAlloc_3018_, 2, v_v_2788_);
lean_ctor_set(v_reuseFailAlloc_3018_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3018_, 4, v___x_3015_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_2789_) == 0)
{
lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3049_; 
lean_inc_ref(v_l_2789_);
lean_inc(v_v_2788_);
lean_inc(v_k_2787_);
lean_inc(v_size_2786_);
v_isSharedCheck_3049_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3049_ == 0)
{
lean_object* v_unused_3050_; lean_object* v_unused_3051_; lean_object* v_unused_3052_; lean_object* v_unused_3053_; lean_object* v_unused_3054_; 
v_unused_3050_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3050_);
v_unused_3051_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3051_);
v_unused_3052_ = lean_ctor_get(v_l_2606_, 2);
lean_dec(v_unused_3052_);
v_unused_3053_ = lean_ctor_get(v_l_2606_, 1);
lean_dec(v_unused_3053_);
v_unused_3054_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3054_);
v___x_3027_ = v_l_2606_;
v_isShared_3028_ = v_isSharedCheck_3049_;
goto v_resetjp_3026_;
}
else
{
lean_dec(v_l_2606_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3049_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
if (lean_obj_tag(v_r_2790_) == 0)
{
lean_object* v_k_3029_; lean_object* v_v_3030_; lean_object* v_size_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3035_; 
v_k_3029_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_k_3029_);
v_v_3030_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_v_3030_);
lean_dec_ref(v___x_2942_);
v_size_3031_ = lean_ctor_get(v_r_2790_, 0);
v___x_3032_ = lean_nat_add(v___x_2796_, v_size_2786_);
lean_dec(v_size_2786_);
v___x_3033_ = lean_nat_add(v___x_2796_, v_size_3031_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_tree_2943_);
lean_ctor_set(v___x_2940_, 3, v_r_2790_);
lean_ctor_set(v___x_2940_, 2, v_v_3030_);
lean_ctor_set(v___x_2940_, 1, v_k_3029_);
lean_ctor_set(v___x_2940_, 0, v___x_3033_);
v___x_3035_ = v___x_2940_;
goto v_reusejp_3034_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v___x_3033_);
lean_ctor_set(v_reuseFailAlloc_3039_, 1, v_k_3029_);
lean_ctor_set(v_reuseFailAlloc_3039_, 2, v_v_3030_);
lean_ctor_set(v_reuseFailAlloc_3039_, 3, v_r_2790_);
lean_ctor_set(v_reuseFailAlloc_3039_, 4, v_tree_2943_);
v___x_3035_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3034_;
}
v_reusejp_3034_:
{
lean_object* v___x_3037_; 
if (v_isShared_3028_ == 0)
{
lean_ctor_set(v___x_3027_, 4, v___x_3035_);
lean_ctor_set(v___x_3027_, 0, v___x_3032_);
v___x_3037_ = v___x_3027_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3038_; 
v_reuseFailAlloc_3038_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3038_, 0, v___x_3032_);
lean_ctor_set(v_reuseFailAlloc_3038_, 1, v_k_2787_);
lean_ctor_set(v_reuseFailAlloc_3038_, 2, v_v_2788_);
lean_ctor_set(v_reuseFailAlloc_3038_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3038_, 4, v___x_3035_);
v___x_3037_ = v_reuseFailAlloc_3038_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
return v___x_3037_;
}
}
}
else
{
lean_object* v_k_3040_; lean_object* v_v_3041_; lean_object* v___x_3042_; lean_object* v___x_3044_; 
lean_dec(v_size_2786_);
v_k_3040_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_k_3040_);
v_v_3041_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_v_3041_);
lean_dec_ref(v___x_2942_);
v___x_3042_ = lean_unsigned_to_nat(3u);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_r_2790_);
lean_ctor_set(v___x_2940_, 3, v_r_2790_);
lean_ctor_set(v___x_2940_, 2, v_v_3041_);
lean_ctor_set(v___x_2940_, 1, v_k_3040_);
lean_ctor_set(v___x_2940_, 0, v___x_2796_);
v___x_3044_ = v___x_2940_;
goto v_reusejp_3043_;
}
else
{
lean_object* v_reuseFailAlloc_3048_; 
v_reuseFailAlloc_3048_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3048_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_3048_, 1, v_k_3040_);
lean_ctor_set(v_reuseFailAlloc_3048_, 2, v_v_3041_);
lean_ctor_set(v_reuseFailAlloc_3048_, 3, v_r_2790_);
lean_ctor_set(v_reuseFailAlloc_3048_, 4, v_r_2790_);
v___x_3044_ = v_reuseFailAlloc_3048_;
goto v_reusejp_3043_;
}
v_reusejp_3043_:
{
lean_object* v___x_3046_; 
if (v_isShared_3028_ == 0)
{
lean_ctor_set(v___x_3027_, 4, v___x_3044_);
lean_ctor_set(v___x_3027_, 0, v___x_3042_);
v___x_3046_ = v___x_3027_;
goto v_reusejp_3045_;
}
else
{
lean_object* v_reuseFailAlloc_3047_; 
v_reuseFailAlloc_3047_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3047_, 0, v___x_3042_);
lean_ctor_set(v_reuseFailAlloc_3047_, 1, v_k_2787_);
lean_ctor_set(v_reuseFailAlloc_3047_, 2, v_v_2788_);
lean_ctor_set(v_reuseFailAlloc_3047_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3047_, 4, v___x_3044_);
v___x_3046_ = v_reuseFailAlloc_3047_;
goto v_reusejp_3045_;
}
v_reusejp_3045_:
{
return v___x_3046_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2790_) == 0)
{
lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3079_; 
lean_inc(v_l_2789_);
lean_inc(v_v_2788_);
lean_inc(v_k_2787_);
v_isSharedCheck_3079_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3079_ == 0)
{
lean_object* v_unused_3080_; lean_object* v_unused_3081_; lean_object* v_unused_3082_; lean_object* v_unused_3083_; lean_object* v_unused_3084_; 
v_unused_3080_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3080_);
v_unused_3081_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3081_);
v_unused_3082_ = lean_ctor_get(v_l_2606_, 2);
lean_dec(v_unused_3082_);
v_unused_3083_ = lean_ctor_get(v_l_2606_, 1);
lean_dec(v_unused_3083_);
v_unused_3084_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3084_);
v___x_3056_ = v_l_2606_;
v_isShared_3057_ = v_isSharedCheck_3079_;
goto v_resetjp_3055_;
}
else
{
lean_dec(v_l_2606_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3079_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
lean_object* v_k_3058_; lean_object* v_v_3059_; lean_object* v_k_3060_; lean_object* v_v_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3075_; 
v_k_3058_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_k_3058_);
v_v_3059_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_v_3059_);
lean_dec_ref(v___x_2942_);
v_k_3060_ = lean_ctor_get(v_r_2790_, 1);
v_v_3061_ = lean_ctor_get(v_r_2790_, 2);
v_isSharedCheck_3075_ = !lean_is_exclusive(v_r_2790_);
if (v_isSharedCheck_3075_ == 0)
{
lean_object* v_unused_3076_; lean_object* v_unused_3077_; lean_object* v_unused_3078_; 
v_unused_3076_ = lean_ctor_get(v_r_2790_, 4);
lean_dec(v_unused_3076_);
v_unused_3077_ = lean_ctor_get(v_r_2790_, 3);
lean_dec(v_unused_3077_);
v_unused_3078_ = lean_ctor_get(v_r_2790_, 0);
lean_dec(v_unused_3078_);
v___x_3063_ = v_r_2790_;
v_isShared_3064_ = v_isSharedCheck_3075_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_v_3061_);
lean_inc(v_k_3060_);
lean_dec(v_r_2790_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3075_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v___x_3065_; lean_object* v___x_3067_; 
v___x_3065_ = lean_unsigned_to_nat(3u);
if (v_isShared_3064_ == 0)
{
lean_ctor_set(v___x_3063_, 4, v_l_2789_);
lean_ctor_set(v___x_3063_, 3, v_l_2789_);
lean_ctor_set(v___x_3063_, 2, v_v_2788_);
lean_ctor_set(v___x_3063_, 1, v_k_2787_);
lean_ctor_set(v___x_3063_, 0, v___x_2796_);
v___x_3067_ = v___x_3063_;
goto v_reusejp_3066_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_3074_, 1, v_k_2787_);
lean_ctor_set(v_reuseFailAlloc_3074_, 2, v_v_2788_);
lean_ctor_set(v_reuseFailAlloc_3074_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3074_, 4, v_l_2789_);
v___x_3067_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3066_;
}
v_reusejp_3066_:
{
lean_object* v___x_3069_; 
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_l_2789_);
lean_ctor_set(v___x_2940_, 3, v_l_2789_);
lean_ctor_set(v___x_2940_, 2, v_v_3059_);
lean_ctor_set(v___x_2940_, 1, v_k_3058_);
lean_ctor_set(v___x_2940_, 0, v___x_2796_);
v___x_3069_ = v___x_2940_;
goto v_reusejp_3068_;
}
else
{
lean_object* v_reuseFailAlloc_3073_; 
v_reuseFailAlloc_3073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3073_, 0, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_3073_, 1, v_k_3058_);
lean_ctor_set(v_reuseFailAlloc_3073_, 2, v_v_3059_);
lean_ctor_set(v_reuseFailAlloc_3073_, 3, v_l_2789_);
lean_ctor_set(v_reuseFailAlloc_3073_, 4, v_l_2789_);
v___x_3069_ = v_reuseFailAlloc_3073_;
goto v_reusejp_3068_;
}
v_reusejp_3068_:
{
lean_object* v___x_3071_; 
if (v_isShared_3057_ == 0)
{
lean_ctor_set(v___x_3056_, 4, v___x_3069_);
lean_ctor_set(v___x_3056_, 3, v___x_3067_);
lean_ctor_set(v___x_3056_, 2, v_v_3061_);
lean_ctor_set(v___x_3056_, 1, v_k_3060_);
lean_ctor_set(v___x_3056_, 0, v___x_3065_);
v___x_3071_ = v___x_3056_;
goto v_reusejp_3070_;
}
else
{
lean_object* v_reuseFailAlloc_3072_; 
v_reuseFailAlloc_3072_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3072_, 0, v___x_3065_);
lean_ctor_set(v_reuseFailAlloc_3072_, 1, v_k_3060_);
lean_ctor_set(v_reuseFailAlloc_3072_, 2, v_v_3061_);
lean_ctor_set(v_reuseFailAlloc_3072_, 3, v___x_3067_);
lean_ctor_set(v_reuseFailAlloc_3072_, 4, v___x_3069_);
v___x_3071_ = v_reuseFailAlloc_3072_;
goto v_reusejp_3070_;
}
v_reusejp_3070_:
{
return v___x_3071_;
}
}
}
}
}
}
else
{
lean_object* v_k_3085_; lean_object* v_v_3086_; lean_object* v___x_3087_; lean_object* v___x_3089_; 
v_k_3085_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_k_3085_);
v_v_3086_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_v_3086_);
lean_dec_ref(v___x_2942_);
v___x_3087_ = lean_unsigned_to_nat(2u);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 4, v_r_2790_);
lean_ctor_set(v___x_2940_, 3, v_l_2606_);
lean_ctor_set(v___x_2940_, 2, v_v_3086_);
lean_ctor_set(v___x_2940_, 1, v_k_3085_);
lean_ctor_set(v___x_2940_, 0, v___x_3087_);
v___x_3089_ = v___x_2940_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v___x_3087_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v_k_3085_);
lean_ctor_set(v_reuseFailAlloc_3090_, 2, v_v_3086_);
lean_ctor_set(v_reuseFailAlloc_3090_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_3090_, 4, v_r_2790_);
v___x_3089_ = v_reuseFailAlloc_3090_;
goto v_reusejp_3088_;
}
v_reusejp_3088_:
{
return v___x_3089_;
}
}
}
}
}
}
}
else
{
return v_l_2606_;
}
}
else
{
return v_r_2607_;
}
}
default: 
{
lean_object* v_impl_3097_; lean_object* v___x_3098_; 
v_impl_3097_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(v_k_2602_, v_r_2607_);
v___x_3098_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_3097_) == 0)
{
if (lean_obj_tag(v_l_2606_) == 0)
{
lean_object* v_size_3099_; lean_object* v_size_3100_; lean_object* v_k_3101_; lean_object* v_v_3102_; lean_object* v_l_3103_; lean_object* v_r_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; uint8_t v___x_3107_; 
v_size_3099_ = lean_ctor_get(v_impl_3097_, 0);
v_size_3100_ = lean_ctor_get(v_l_2606_, 0);
v_k_3101_ = lean_ctor_get(v_l_2606_, 1);
v_v_3102_ = lean_ctor_get(v_l_2606_, 2);
v_l_3103_ = lean_ctor_get(v_l_2606_, 3);
v_r_3104_ = lean_ctor_get(v_l_2606_, 4);
lean_inc(v_r_3104_);
v___x_3105_ = lean_unsigned_to_nat(3u);
v___x_3106_ = lean_nat_mul(v___x_3105_, v_size_3099_);
v___x_3107_ = lean_nat_dec_lt(v___x_3106_, v_size_3100_);
lean_dec(v___x_3106_);
if (v___x_3107_ == 0)
{
lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3111_; 
lean_dec(v_r_3104_);
v___x_3108_ = lean_nat_add(v___x_3098_, v_size_3100_);
v___x_3109_ = lean_nat_add(v___x_3108_, v_size_3099_);
lean_dec(v___x_3108_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_impl_3097_);
lean_ctor_set(v___x_2609_, 0, v___x_3109_);
v___x_3111_ = v___x_2609_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v___x_3109_);
lean_ctor_set(v_reuseFailAlloc_3112_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3112_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3112_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_3112_, 4, v_impl_3097_);
v___x_3111_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
return v___x_3111_;
}
}
else
{
lean_object* v___x_3114_; uint8_t v_isShared_3115_; uint8_t v_isSharedCheck_3178_; 
lean_inc(v_l_3103_);
lean_inc(v_v_3102_);
lean_inc(v_k_3101_);
lean_inc(v_size_3100_);
v_isSharedCheck_3178_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3178_ == 0)
{
lean_object* v_unused_3179_; lean_object* v_unused_3180_; lean_object* v_unused_3181_; lean_object* v_unused_3182_; lean_object* v_unused_3183_; 
v_unused_3179_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3179_);
v_unused_3180_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3180_);
v_unused_3181_ = lean_ctor_get(v_l_2606_, 2);
lean_dec(v_unused_3181_);
v_unused_3182_ = lean_ctor_get(v_l_2606_, 1);
lean_dec(v_unused_3182_);
v_unused_3183_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3183_);
v___x_3114_ = v_l_2606_;
v_isShared_3115_ = v_isSharedCheck_3178_;
goto v_resetjp_3113_;
}
else
{
lean_dec(v_l_2606_);
v___x_3114_ = lean_box(0);
v_isShared_3115_ = v_isSharedCheck_3178_;
goto v_resetjp_3113_;
}
v_resetjp_3113_:
{
lean_object* v_size_3116_; lean_object* v_size_3117_; lean_object* v_k_3118_; lean_object* v_v_3119_; lean_object* v_l_3120_; lean_object* v_r_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; uint8_t v___x_3124_; 
v_size_3116_ = lean_ctor_get(v_l_3103_, 0);
v_size_3117_ = lean_ctor_get(v_r_3104_, 0);
v_k_3118_ = lean_ctor_get(v_r_3104_, 1);
v_v_3119_ = lean_ctor_get(v_r_3104_, 2);
v_l_3120_ = lean_ctor_get(v_r_3104_, 3);
v_r_3121_ = lean_ctor_get(v_r_3104_, 4);
v___x_3122_ = lean_unsigned_to_nat(2u);
v___x_3123_ = lean_nat_mul(v___x_3122_, v_size_3116_);
v___x_3124_ = lean_nat_dec_lt(v_size_3117_, v___x_3123_);
lean_dec(v___x_3123_);
if (v___x_3124_ == 0)
{
lean_object* v___x_3126_; uint8_t v_isShared_3127_; uint8_t v_isSharedCheck_3153_; 
lean_inc(v_r_3121_);
lean_inc(v_l_3120_);
lean_inc(v_v_3119_);
lean_inc(v_k_3118_);
v_isSharedCheck_3153_ = !lean_is_exclusive(v_r_3104_);
if (v_isSharedCheck_3153_ == 0)
{
lean_object* v_unused_3154_; lean_object* v_unused_3155_; lean_object* v_unused_3156_; lean_object* v_unused_3157_; lean_object* v_unused_3158_; 
v_unused_3154_ = lean_ctor_get(v_r_3104_, 4);
lean_dec(v_unused_3154_);
v_unused_3155_ = lean_ctor_get(v_r_3104_, 3);
lean_dec(v_unused_3155_);
v_unused_3156_ = lean_ctor_get(v_r_3104_, 2);
lean_dec(v_unused_3156_);
v_unused_3157_ = lean_ctor_get(v_r_3104_, 1);
lean_dec(v_unused_3157_);
v_unused_3158_ = lean_ctor_get(v_r_3104_, 0);
lean_dec(v_unused_3158_);
v___x_3126_ = v_r_3104_;
v_isShared_3127_ = v_isSharedCheck_3153_;
goto v_resetjp_3125_;
}
else
{
lean_dec(v_r_3104_);
v___x_3126_ = lean_box(0);
v_isShared_3127_ = v_isSharedCheck_3153_;
goto v_resetjp_3125_;
}
v_resetjp_3125_:
{
lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3133_; lean_object* v___x_3141_; lean_object* v___y_3143_; 
v___x_3128_ = lean_nat_add(v___x_3098_, v_size_3100_);
lean_dec(v_size_3100_);
v___x_3129_ = lean_nat_add(v___x_3128_, v_size_3099_);
lean_dec(v___x_3128_);
v___x_3141_ = lean_nat_add(v___x_3098_, v_size_3116_);
if (lean_obj_tag(v_l_3120_) == 0)
{
lean_object* v_size_3151_; 
v_size_3151_ = lean_ctor_get(v_l_3120_, 0);
lean_inc(v_size_3151_);
v___y_3143_ = v_size_3151_;
goto v___jp_3142_;
}
else
{
lean_object* v___x_3152_; 
v___x_3152_ = lean_unsigned_to_nat(0u);
v___y_3143_ = v___x_3152_;
goto v___jp_3142_;
}
v___jp_3130_:
{
lean_object* v___x_3134_; lean_object* v___x_3136_; 
v___x_3134_ = lean_nat_add(v___y_3132_, v___y_3133_);
lean_dec(v___y_3133_);
lean_dec(v___y_3132_);
if (v_isShared_3127_ == 0)
{
lean_ctor_set(v___x_3126_, 4, v_impl_3097_);
lean_ctor_set(v___x_3126_, 3, v_r_3121_);
lean_ctor_set(v___x_3126_, 2, v_v_2605_);
lean_ctor_set(v___x_3126_, 1, v_k_2604_);
lean_ctor_set(v___x_3126_, 0, v___x_3134_);
v___x_3136_ = v___x_3126_;
goto v_reusejp_3135_;
}
else
{
lean_object* v_reuseFailAlloc_3140_; 
v_reuseFailAlloc_3140_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3140_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3140_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3140_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3140_, 3, v_r_3121_);
lean_ctor_set(v_reuseFailAlloc_3140_, 4, v_impl_3097_);
v___x_3136_ = v_reuseFailAlloc_3140_;
goto v_reusejp_3135_;
}
v_reusejp_3135_:
{
lean_object* v___x_3138_; 
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 4, v___x_3136_);
lean_ctor_set(v___x_3114_, 3, v___y_3131_);
lean_ctor_set(v___x_3114_, 2, v_v_3119_);
lean_ctor_set(v___x_3114_, 1, v_k_3118_);
lean_ctor_set(v___x_3114_, 0, v___x_3129_);
v___x_3138_ = v___x_3114_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v___x_3129_);
lean_ctor_set(v_reuseFailAlloc_3139_, 1, v_k_3118_);
lean_ctor_set(v_reuseFailAlloc_3139_, 2, v_v_3119_);
lean_ctor_set(v_reuseFailAlloc_3139_, 3, v___y_3131_);
lean_ctor_set(v_reuseFailAlloc_3139_, 4, v___x_3136_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
return v___x_3138_;
}
}
}
v___jp_3142_:
{
lean_object* v___x_3144_; lean_object* v___x_3146_; 
v___x_3144_ = lean_nat_add(v___x_3141_, v___y_3143_);
lean_dec(v___y_3143_);
lean_dec(v___x_3141_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_l_3120_);
lean_ctor_set(v___x_2609_, 3, v_l_3103_);
lean_ctor_set(v___x_2609_, 2, v_v_3102_);
lean_ctor_set(v___x_2609_, 1, v_k_3101_);
lean_ctor_set(v___x_2609_, 0, v___x_3144_);
v___x_3146_ = v___x_2609_;
goto v_reusejp_3145_;
}
else
{
lean_object* v_reuseFailAlloc_3150_; 
v_reuseFailAlloc_3150_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3150_, 0, v___x_3144_);
lean_ctor_set(v_reuseFailAlloc_3150_, 1, v_k_3101_);
lean_ctor_set(v_reuseFailAlloc_3150_, 2, v_v_3102_);
lean_ctor_set(v_reuseFailAlloc_3150_, 3, v_l_3103_);
lean_ctor_set(v_reuseFailAlloc_3150_, 4, v_l_3120_);
v___x_3146_ = v_reuseFailAlloc_3150_;
goto v_reusejp_3145_;
}
v_reusejp_3145_:
{
lean_object* v___x_3147_; 
v___x_3147_ = lean_nat_add(v___x_3098_, v_size_3099_);
if (lean_obj_tag(v_r_3121_) == 0)
{
lean_object* v_size_3148_; 
v_size_3148_ = lean_ctor_get(v_r_3121_, 0);
lean_inc(v_size_3148_);
v___y_3131_ = v___x_3146_;
v___y_3132_ = v___x_3147_;
v___y_3133_ = v_size_3148_;
goto v___jp_3130_;
}
else
{
lean_object* v___x_3149_; 
v___x_3149_ = lean_unsigned_to_nat(0u);
v___y_3131_ = v___x_3146_;
v___y_3132_ = v___x_3147_;
v___y_3133_ = v___x_3149_;
goto v___jp_3130_;
}
}
}
}
}
else
{
lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3164_; 
lean_del_object(v___x_2609_);
v___x_3159_ = lean_nat_add(v___x_3098_, v_size_3100_);
lean_dec(v_size_3100_);
v___x_3160_ = lean_nat_add(v___x_3159_, v_size_3099_);
lean_dec(v___x_3159_);
v___x_3161_ = lean_nat_add(v___x_3098_, v_size_3099_);
v___x_3162_ = lean_nat_add(v___x_3161_, v_size_3117_);
lean_dec(v___x_3161_);
lean_inc_ref(v_impl_3097_);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 4, v_impl_3097_);
lean_ctor_set(v___x_3114_, 3, v_r_3104_);
lean_ctor_set(v___x_3114_, 2, v_v_2605_);
lean_ctor_set(v___x_3114_, 1, v_k_2604_);
lean_ctor_set(v___x_3114_, 0, v___x_3162_);
v___x_3164_ = v___x_3114_;
goto v_reusejp_3163_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v___x_3162_);
lean_ctor_set(v_reuseFailAlloc_3177_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3177_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3177_, 3, v_r_3104_);
lean_ctor_set(v_reuseFailAlloc_3177_, 4, v_impl_3097_);
v___x_3164_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3163_;
}
v_reusejp_3163_:
{
lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3171_; 
v_isSharedCheck_3171_ = !lean_is_exclusive(v_impl_3097_);
if (v_isSharedCheck_3171_ == 0)
{
lean_object* v_unused_3172_; lean_object* v_unused_3173_; lean_object* v_unused_3174_; lean_object* v_unused_3175_; lean_object* v_unused_3176_; 
v_unused_3172_ = lean_ctor_get(v_impl_3097_, 4);
lean_dec(v_unused_3172_);
v_unused_3173_ = lean_ctor_get(v_impl_3097_, 3);
lean_dec(v_unused_3173_);
v_unused_3174_ = lean_ctor_get(v_impl_3097_, 2);
lean_dec(v_unused_3174_);
v_unused_3175_ = lean_ctor_get(v_impl_3097_, 1);
lean_dec(v_unused_3175_);
v_unused_3176_ = lean_ctor_get(v_impl_3097_, 0);
lean_dec(v_unused_3176_);
v___x_3166_ = v_impl_3097_;
v_isShared_3167_ = v_isSharedCheck_3171_;
goto v_resetjp_3165_;
}
else
{
lean_dec(v_impl_3097_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3171_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
lean_object* v___x_3169_; 
if (v_isShared_3167_ == 0)
{
lean_ctor_set(v___x_3166_, 4, v___x_3164_);
lean_ctor_set(v___x_3166_, 3, v_l_3103_);
lean_ctor_set(v___x_3166_, 2, v_v_3102_);
lean_ctor_set(v___x_3166_, 1, v_k_3101_);
lean_ctor_set(v___x_3166_, 0, v___x_3160_);
v___x_3169_ = v___x_3166_;
goto v_reusejp_3168_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v___x_3160_);
lean_ctor_set(v_reuseFailAlloc_3170_, 1, v_k_3101_);
lean_ctor_set(v_reuseFailAlloc_3170_, 2, v_v_3102_);
lean_ctor_set(v_reuseFailAlloc_3170_, 3, v_l_3103_);
lean_ctor_set(v_reuseFailAlloc_3170_, 4, v___x_3164_);
v___x_3169_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3168_;
}
v_reusejp_3168_:
{
return v___x_3169_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3184_; lean_object* v___x_3185_; lean_object* v___x_3187_; 
v_size_3184_ = lean_ctor_get(v_impl_3097_, 0);
v___x_3185_ = lean_nat_add(v___x_3098_, v_size_3184_);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_impl_3097_);
lean_ctor_set(v___x_2609_, 0, v___x_3185_);
v___x_3187_ = v___x_2609_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_3185_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3188_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3188_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_3188_, 4, v_impl_3097_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
else
{
if (lean_obj_tag(v_l_2606_) == 0)
{
lean_object* v_l_3189_; 
v_l_3189_ = lean_ctor_get(v_l_2606_, 3);
if (lean_obj_tag(v_l_3189_) == 0)
{
lean_object* v_r_3190_; 
lean_inc_ref(v_l_3189_);
v_r_3190_ = lean_ctor_get(v_l_2606_, 4);
lean_inc(v_r_3190_);
if (lean_obj_tag(v_r_3190_) == 0)
{
lean_object* v_size_3191_; lean_object* v_k_3192_; lean_object* v_v_3193_; lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3206_; 
v_size_3191_ = lean_ctor_get(v_l_2606_, 0);
v_k_3192_ = lean_ctor_get(v_l_2606_, 1);
v_v_3193_ = lean_ctor_get(v_l_2606_, 2);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; lean_object* v_unused_3208_; 
v_unused_3207_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3207_);
v_unused_3208_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3208_);
v___x_3195_ = v_l_2606_;
v_isShared_3196_ = v_isSharedCheck_3206_;
goto v_resetjp_3194_;
}
else
{
lean_inc(v_v_3193_);
lean_inc(v_k_3192_);
lean_inc(v_size_3191_);
lean_dec(v_l_2606_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3206_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
lean_object* v_size_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3201_; 
v_size_3197_ = lean_ctor_get(v_r_3190_, 0);
v___x_3198_ = lean_nat_add(v___x_3098_, v_size_3191_);
lean_dec(v_size_3191_);
v___x_3199_ = lean_nat_add(v___x_3098_, v_size_3197_);
if (v_isShared_3196_ == 0)
{
lean_ctor_set(v___x_3195_, 4, v_impl_3097_);
lean_ctor_set(v___x_3195_, 3, v_r_3190_);
lean_ctor_set(v___x_3195_, 2, v_v_2605_);
lean_ctor_set(v___x_3195_, 1, v_k_2604_);
lean_ctor_set(v___x_3195_, 0, v___x_3199_);
v___x_3201_ = v___x_3195_;
goto v_reusejp_3200_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v___x_3199_);
lean_ctor_set(v_reuseFailAlloc_3205_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3205_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3205_, 3, v_r_3190_);
lean_ctor_set(v_reuseFailAlloc_3205_, 4, v_impl_3097_);
v___x_3201_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3200_;
}
v_reusejp_3200_:
{
lean_object* v___x_3203_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v___x_3201_);
lean_ctor_set(v___x_2609_, 3, v_l_3189_);
lean_ctor_set(v___x_2609_, 2, v_v_3193_);
lean_ctor_set(v___x_2609_, 1, v_k_3192_);
lean_ctor_set(v___x_2609_, 0, v___x_3198_);
v___x_3203_ = v___x_2609_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3204_; 
v_reuseFailAlloc_3204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3204_, 0, v___x_3198_);
lean_ctor_set(v_reuseFailAlloc_3204_, 1, v_k_3192_);
lean_ctor_set(v_reuseFailAlloc_3204_, 2, v_v_3193_);
lean_ctor_set(v_reuseFailAlloc_3204_, 3, v_l_3189_);
lean_ctor_set(v_reuseFailAlloc_3204_, 4, v___x_3201_);
v___x_3203_ = v_reuseFailAlloc_3204_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
return v___x_3203_;
}
}
}
}
else
{
lean_object* v_k_3209_; lean_object* v_v_3210_; lean_object* v___x_3212_; uint8_t v_isShared_3213_; uint8_t v_isSharedCheck_3221_; 
v_k_3209_ = lean_ctor_get(v_l_2606_, 1);
v_v_3210_ = lean_ctor_get(v_l_2606_, 2);
v_isSharedCheck_3221_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3221_ == 0)
{
lean_object* v_unused_3222_; lean_object* v_unused_3223_; lean_object* v_unused_3224_; 
v_unused_3222_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3222_);
v_unused_3223_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3223_);
v_unused_3224_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3224_);
v___x_3212_ = v_l_2606_;
v_isShared_3213_ = v_isSharedCheck_3221_;
goto v_resetjp_3211_;
}
else
{
lean_inc(v_v_3210_);
lean_inc(v_k_3209_);
lean_dec(v_l_2606_);
v___x_3212_ = lean_box(0);
v_isShared_3213_ = v_isSharedCheck_3221_;
goto v_resetjp_3211_;
}
v_resetjp_3211_:
{
lean_object* v___x_3214_; lean_object* v___x_3216_; 
v___x_3214_ = lean_unsigned_to_nat(3u);
if (v_isShared_3213_ == 0)
{
lean_ctor_set(v___x_3212_, 3, v_r_3190_);
lean_ctor_set(v___x_3212_, 2, v_v_2605_);
lean_ctor_set(v___x_3212_, 1, v_k_2604_);
lean_ctor_set(v___x_3212_, 0, v___x_3098_);
v___x_3216_ = v___x_3212_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3220_; 
v_reuseFailAlloc_3220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3220_, 0, v___x_3098_);
lean_ctor_set(v_reuseFailAlloc_3220_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3220_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3220_, 3, v_r_3190_);
lean_ctor_set(v_reuseFailAlloc_3220_, 4, v_r_3190_);
v___x_3216_ = v_reuseFailAlloc_3220_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
lean_object* v___x_3218_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v___x_3216_);
lean_ctor_set(v___x_2609_, 3, v_l_3189_);
lean_ctor_set(v___x_2609_, 2, v_v_3210_);
lean_ctor_set(v___x_2609_, 1, v_k_3209_);
lean_ctor_set(v___x_2609_, 0, v___x_3214_);
v___x_3218_ = v___x_2609_;
goto v_reusejp_3217_;
}
else
{
lean_object* v_reuseFailAlloc_3219_; 
v_reuseFailAlloc_3219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3219_, 0, v___x_3214_);
lean_ctor_set(v_reuseFailAlloc_3219_, 1, v_k_3209_);
lean_ctor_set(v_reuseFailAlloc_3219_, 2, v_v_3210_);
lean_ctor_set(v_reuseFailAlloc_3219_, 3, v_l_3189_);
lean_ctor_set(v_reuseFailAlloc_3219_, 4, v___x_3216_);
v___x_3218_ = v_reuseFailAlloc_3219_;
goto v_reusejp_3217_;
}
v_reusejp_3217_:
{
return v___x_3218_;
}
}
}
}
}
else
{
lean_object* v_r_3225_; 
v_r_3225_ = lean_ctor_get(v_l_2606_, 4);
lean_inc(v_r_3225_);
if (lean_obj_tag(v_r_3225_) == 0)
{
lean_object* v_k_3226_; lean_object* v_v_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3250_; 
lean_inc(v_l_3189_);
v_k_3226_ = lean_ctor_get(v_l_2606_, 1);
v_v_3227_ = lean_ctor_get(v_l_2606_, 2);
v_isSharedCheck_3250_ = !lean_is_exclusive(v_l_2606_);
if (v_isSharedCheck_3250_ == 0)
{
lean_object* v_unused_3251_; lean_object* v_unused_3252_; lean_object* v_unused_3253_; 
v_unused_3251_ = lean_ctor_get(v_l_2606_, 4);
lean_dec(v_unused_3251_);
v_unused_3252_ = lean_ctor_get(v_l_2606_, 3);
lean_dec(v_unused_3252_);
v_unused_3253_ = lean_ctor_get(v_l_2606_, 0);
lean_dec(v_unused_3253_);
v___x_3229_ = v_l_2606_;
v_isShared_3230_ = v_isSharedCheck_3250_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_v_3227_);
lean_inc(v_k_3226_);
lean_dec(v_l_2606_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3250_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v_k_3231_; lean_object* v_v_3232_; lean_object* v___x_3234_; uint8_t v_isShared_3235_; uint8_t v_isSharedCheck_3246_; 
v_k_3231_ = lean_ctor_get(v_r_3225_, 1);
v_v_3232_ = lean_ctor_get(v_r_3225_, 2);
v_isSharedCheck_3246_ = !lean_is_exclusive(v_r_3225_);
if (v_isSharedCheck_3246_ == 0)
{
lean_object* v_unused_3247_; lean_object* v_unused_3248_; lean_object* v_unused_3249_; 
v_unused_3247_ = lean_ctor_get(v_r_3225_, 4);
lean_dec(v_unused_3247_);
v_unused_3248_ = lean_ctor_get(v_r_3225_, 3);
lean_dec(v_unused_3248_);
v_unused_3249_ = lean_ctor_get(v_r_3225_, 0);
lean_dec(v_unused_3249_);
v___x_3234_ = v_r_3225_;
v_isShared_3235_ = v_isSharedCheck_3246_;
goto v_resetjp_3233_;
}
else
{
lean_inc(v_v_3232_);
lean_inc(v_k_3231_);
lean_dec(v_r_3225_);
v___x_3234_ = lean_box(0);
v_isShared_3235_ = v_isSharedCheck_3246_;
goto v_resetjp_3233_;
}
v_resetjp_3233_:
{
lean_object* v___x_3236_; lean_object* v___x_3238_; 
v___x_3236_ = lean_unsigned_to_nat(3u);
if (v_isShared_3235_ == 0)
{
lean_ctor_set(v___x_3234_, 4, v_l_3189_);
lean_ctor_set(v___x_3234_, 3, v_l_3189_);
lean_ctor_set(v___x_3234_, 2, v_v_3227_);
lean_ctor_set(v___x_3234_, 1, v_k_3226_);
lean_ctor_set(v___x_3234_, 0, v___x_3098_);
v___x_3238_ = v___x_3234_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v___x_3098_);
lean_ctor_set(v_reuseFailAlloc_3245_, 1, v_k_3226_);
lean_ctor_set(v_reuseFailAlloc_3245_, 2, v_v_3227_);
lean_ctor_set(v_reuseFailAlloc_3245_, 3, v_l_3189_);
lean_ctor_set(v_reuseFailAlloc_3245_, 4, v_l_3189_);
v___x_3238_ = v_reuseFailAlloc_3245_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
lean_object* v___x_3240_; 
if (v_isShared_3230_ == 0)
{
lean_ctor_set(v___x_3229_, 4, v_l_3189_);
lean_ctor_set(v___x_3229_, 2, v_v_2605_);
lean_ctor_set(v___x_3229_, 1, v_k_2604_);
lean_ctor_set(v___x_3229_, 0, v___x_3098_);
v___x_3240_ = v___x_3229_;
goto v_reusejp_3239_;
}
else
{
lean_object* v_reuseFailAlloc_3244_; 
v_reuseFailAlloc_3244_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3244_, 0, v___x_3098_);
lean_ctor_set(v_reuseFailAlloc_3244_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3244_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3244_, 3, v_l_3189_);
lean_ctor_set(v_reuseFailAlloc_3244_, 4, v_l_3189_);
v___x_3240_ = v_reuseFailAlloc_3244_;
goto v_reusejp_3239_;
}
v_reusejp_3239_:
{
lean_object* v___x_3242_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v___x_3240_);
lean_ctor_set(v___x_2609_, 3, v___x_3238_);
lean_ctor_set(v___x_2609_, 2, v_v_3232_);
lean_ctor_set(v___x_2609_, 1, v_k_3231_);
lean_ctor_set(v___x_2609_, 0, v___x_3236_);
v___x_3242_ = v___x_2609_;
goto v_reusejp_3241_;
}
else
{
lean_object* v_reuseFailAlloc_3243_; 
v_reuseFailAlloc_3243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3243_, 0, v___x_3236_);
lean_ctor_set(v_reuseFailAlloc_3243_, 1, v_k_3231_);
lean_ctor_set(v_reuseFailAlloc_3243_, 2, v_v_3232_);
lean_ctor_set(v_reuseFailAlloc_3243_, 3, v___x_3238_);
lean_ctor_set(v_reuseFailAlloc_3243_, 4, v___x_3240_);
v___x_3242_ = v_reuseFailAlloc_3243_;
goto v_reusejp_3241_;
}
v_reusejp_3241_:
{
return v___x_3242_;
}
}
}
}
}
}
else
{
lean_object* v___x_3254_; lean_object* v___x_3256_; 
v___x_3254_ = lean_unsigned_to_nat(2u);
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_r_3225_);
lean_ctor_set(v___x_2609_, 0, v___x_3254_);
v___x_3256_ = v___x_2609_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3257_; 
v_reuseFailAlloc_3257_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3257_, 0, v___x_3254_);
lean_ctor_set(v_reuseFailAlloc_3257_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3257_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3257_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_3257_, 4, v_r_3225_);
v___x_3256_ = v_reuseFailAlloc_3257_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
return v___x_3256_;
}
}
}
}
else
{
lean_object* v___x_3259_; 
if (v_isShared_2610_ == 0)
{
lean_ctor_set(v___x_2609_, 4, v_l_2606_);
lean_ctor_set(v___x_2609_, 0, v___x_3098_);
v___x_3259_ = v___x_2609_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v___x_3098_);
lean_ctor_set(v_reuseFailAlloc_3260_, 1, v_k_2604_);
lean_ctor_set(v_reuseFailAlloc_3260_, 2, v_v_2605_);
lean_ctor_set(v_reuseFailAlloc_3260_, 3, v_l_2606_);
lean_ctor_set(v_reuseFailAlloc_3260_, 4, v_l_2606_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
}
}
}
}
}
}
else
{
return v_t_2603_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg___boxed(lean_object* v_k_3263_, lean_object* v_t_3264_){
_start:
{
lean_object* v_res_3265_; 
v_res_3265_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(v_k_3263_, v_t_3264_);
lean_dec_ref(v_k_3263_);
return v_res_3265_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0(lean_object* v_holder_3266_, lean_object* v___y_3267_){
_start:
{
lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; 
v___x_3269_ = lean_st_ref_take(v___y_3267_);
v___x_3270_ = lean_box(0);
v___x_3271_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(v_holder_3266_, v___x_3269_);
v___x_3272_ = lean_st_ref_put(v___y_3267_, v___x_3271_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0___boxed(lean_object* v_holder_3273_, lean_object* v___y_3274_, lean_object* v___y_3275_){
_start:
{
lean_object* v_res_3276_; 
v_res_3276_ = l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0(v_holder_3273_, v___y_3274_);
lean_dec(v___y_3274_);
lean_dec_ref(v_holder_3273_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder(lean_object* v_holder_3277_){
_start:
{
lean_object* v___f_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v___f_3279_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_forgetHolder___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3279_, 0, v_holder_3277_);
v___x_3280_ = l___private_Lake_Build_Claim_0__Lake_claimParty;
v___x_3281_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_3280_, v___f_3279_);
return v___x_3281_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_forgetHolder___boxed(lean_object* v_holder_3282_, lean_object* v_a_3283_){
_start:
{
lean_object* v_res_3284_; 
v_res_3284_ = l___private_Lake_Build_Claim_0__Lake_forgetHolder(v_holder_3282_);
return v_res_3284_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0(lean_object* v_00_u03b2_3285_, lean_object* v_k_3286_, lean_object* v_t_3287_, lean_object* v_h_3288_){
_start:
{
lean_object* v___x_3289_; 
v___x_3289_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___redArg(v_k_3286_, v_t_3287_);
return v___x_3289_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0___boxed(lean_object* v_00_u03b2_3290_, lean_object* v_k_3291_, lean_object* v_t_3292_, lean_object* v_h_3293_){
_start:
{
lean_object* v_res_3294_; 
v_res_3294_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_forgetHolder_spec__0(v_00_u03b2_3290_, v_k_3291_, v_t_3292_, v_h_3293_);
lean_dec_ref(v_k_3291_);
return v_res_3294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0_spec__0(lean_object* v_init_3295_, lean_object* v_x_3296_){
_start:
{
if (lean_obj_tag(v_x_3296_) == 0)
{
lean_object* v_k_3297_; lean_object* v_l_3298_; lean_object* v_r_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; 
v_k_3297_ = lean_ctor_get(v_x_3296_, 1);
lean_inc(v_k_3297_);
v_l_3298_ = lean_ctor_get(v_x_3296_, 3);
lean_inc(v_l_3298_);
v_r_3299_ = lean_ctor_get(v_x_3296_, 4);
lean_inc(v_r_3299_);
lean_dec_ref_known(v_x_3296_, 5);
v___x_3300_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0_spec__0(v_init_3295_, v_l_3298_);
v___x_3301_ = lean_array_push(v___x_3300_, v_k_3297_);
v_init_3295_ = v___x_3301_;
v_x_3296_ = v_r_3299_;
goto _start;
}
else
{
return v_init_3295_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0(lean_object* v___y_3303_){
_start:
{
lean_object* v___x_3305_; lean_object* v___y_3307_; lean_object* v___y_3311_; 
v___x_3305_ = lean_st_ref_get(v___y_3303_);
if (lean_obj_tag(v___x_3305_) == 0)
{
lean_object* v_size_3317_; 
v_size_3317_ = lean_ctor_get(v___x_3305_, 0);
lean_inc(v_size_3317_);
v___y_3311_ = v_size_3317_;
goto v___jp_3310_;
}
else
{
lean_object* v___x_3318_; 
v___x_3318_ = lean_unsigned_to_nat(0u);
v___y_3311_ = v___x_3318_;
goto v___jp_3310_;
}
v___jp_3306_:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3308_ = lean_mk_empty_array_with_capacity(v___y_3307_);
lean_dec(v___y_3307_);
v___x_3309_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0_spec__0(v___x_3308_, v___x_3305_);
return v___x_3309_;
}
v___jp_3310_:
{
lean_object* v___x_3312_; uint8_t v___x_3313_; 
v___x_3312_ = lean_unsigned_to_nat(1u);
v___x_3313_ = lean_nat_dec_le(v___y_3311_, v___x_3312_);
lean_dec(v___y_3311_);
if (v___x_3313_ == 0)
{
if (lean_obj_tag(v___x_3305_) == 0)
{
lean_object* v_size_3314_; 
v_size_3314_ = lean_ctor_get(v___x_3305_, 0);
lean_inc(v_size_3314_);
v___y_3307_ = v_size_3314_;
goto v___jp_3306_;
}
else
{
lean_object* v___x_3315_; 
v___x_3315_ = lean_unsigned_to_nat(0u);
v___y_3307_ = v___x_3315_;
goto v___jp_3306_;
}
}
else
{
lean_object* v___x_3316_; 
lean_dec(v___x_3305_);
v___x_3316_ = ((lean_object*)(l_Lake_instInhabitedHeldState_default___closed__0));
return v___x_3316_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0___boxed(lean_object* v___y_3319_, lean_object* v___y_3320_){
_start:
{
lean_object* v_res_3321_; 
v_res_3321_ = l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___lam__0(v___y_3319_);
lean_dec(v___y_3319_);
return v_res_3321_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f(uint64_t v_inputHash_3323_){
_start:
{
lean_object* v___f_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; uint8_t v___x_3330_; 
v___f_3325_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___closed__0));
v___x_3326_ = l___private_Lake_Build_Claim_0__Lake_claimParty;
v___x_3327_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_3326_, v___f_3325_);
v___x_3328_ = lean_array_get_size(v___x_3327_);
v___x_3329_ = lean_unsigned_to_nat(0u);
v___x_3330_ = lean_nat_dec_eq(v___x_3328_, v___x_3329_);
if (v___x_3330_ == 0)
{
lean_object* v___x_3331_; lean_object* v___x_3332_; uint8_t v___x_3333_; 
v___x_3331_ = lean_uint64_to_nat(v_inputHash_3323_);
v___x_3332_ = lean_nat_mod(v___x_3331_, v___x_3328_);
lean_dec(v___x_3331_);
v___x_3333_ = lean_nat_dec_lt(v___x_3332_, v___x_3328_);
if (v___x_3333_ == 0)
{
lean_object* v___x_3334_; 
lean_dec(v___x_3332_);
lean_dec(v___x_3327_);
v___x_3334_ = lean_box(0);
return v___x_3334_;
}
else
{
lean_object* v___x_3335_; lean_object* v___x_3336_; 
v___x_3335_ = lean_array_fget(v___x_3327_, v___x_3332_);
lean_dec(v___x_3332_);
lean_dec(v___x_3327_);
v___x_3336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3335_);
return v___x_3336_;
}
}
else
{
lean_object* v___x_3337_; 
lean_dec(v___x_3327_);
v___x_3337_ = lean_box(0);
return v___x_3337_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f___boxed(lean_object* v_inputHash_3338_, lean_object* v_a_3339_){
_start:
{
uint64_t v_inputHash_boxed_3340_; lean_object* v_res_3341_; 
v_inputHash_boxed_3340_ = lean_unbox_uint64(v_inputHash_3338_);
lean_dec_ref(v_inputHash_3338_);
v_res_3341_ = l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f(v_inputHash_boxed_3340_);
return v_res_3341_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0(lean_object* v_init_3342_, lean_object* v_t_3343_){
_start:
{
lean_object* v___x_3344_; 
v___x_3344_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Claim_0__Lake_inputOwner_x3f_spec__0_spec__0(v_init_3342_, v_t_3343_);
return v___x_3344_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; 
v___x_3346_ = lean_box(1);
v___x_3347_ = l_Std_Mutex_new___redArg(v___x_3346_);
v___x_3348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3347_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2____boxed(lean_object* v_a_3349_){
_start:
{
lean_object* v_res_3350_; 
v_res_3350_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2_();
return v_res_3350_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(lean_object* v_t_3351_, lean_object* v_k_3352_){
_start:
{
if (lean_obj_tag(v_t_3351_) == 0)
{
lean_object* v_k_3353_; lean_object* v_v_3354_; lean_object* v_l_3355_; lean_object* v_r_3356_; uint8_t v___x_3357_; 
v_k_3353_ = lean_ctor_get(v_t_3351_, 1);
v_v_3354_ = lean_ctor_get(v_t_3351_, 2);
v_l_3355_ = lean_ctor_get(v_t_3351_, 3);
v_r_3356_ = lean_ctor_get(v_t_3351_, 4);
v___x_3357_ = lean_string_compare(v_k_3352_, v_k_3353_);
switch(v___x_3357_)
{
case 0:
{
v_t_3351_ = v_l_3355_;
goto _start;
}
case 1:
{
lean_object* v___x_3359_; 
lean_inc(v_v_3354_);
v___x_3359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3359_, 0, v_v_3354_);
return v___x_3359_;
}
default: 
{
v_t_3351_ = v_r_3356_;
goto _start;
}
}
}
else
{
lean_object* v___x_3361_; 
v___x_3361_ = lean_box(0);
return v___x_3361_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg___boxed(lean_object* v_t_3362_, lean_object* v_k_3363_){
_start:
{
lean_object* v_res_3364_; 
v_res_3364_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(v_t_3362_, v_k_3363_);
lean_dec_ref(v_k_3363_);
lean_dec(v_t_3362_);
return v_res_3364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0(lean_object* v_url_3365_, lean_object* v_owner_3366_, lean_object* v_val_3367_, lean_object* v___y_3368_){
_start:
{
lean_object* v___x_3370_; lean_object* v___x_3371_; 
v___x_3370_ = lean_st_ref_get(v___y_3368_);
v___x_3371_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(v___x_3370_, v_url_3365_);
if (lean_obj_tag(v___x_3371_) == 0)
{
lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; 
v___x_3372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3372_, 0, v_owner_3366_);
lean_ctor_set(v___x_3372_, 1, v_val_3367_);
v___x_3373_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_url_3365_, v___x_3372_, v___x_3370_);
v___x_3374_ = lean_st_ref_swap(v___y_3368_, v___x_3373_);
lean_dec(v___x_3374_);
v___x_3375_ = lean_unsigned_to_nat(0u);
return v___x_3375_;
}
else
{
lean_object* v_val_3376_; lean_object* v_fst_3377_; lean_object* v_snd_3378_; lean_object* v___x_3380_; uint8_t v_isShared_3381_; uint8_t v_isSharedCheck_3392_; 
v_val_3376_ = lean_ctor_get(v___x_3371_, 0);
lean_inc(v_val_3376_);
lean_dec_ref_known(v___x_3371_, 1);
v_fst_3377_ = lean_ctor_get(v_val_3376_, 0);
v_snd_3378_ = lean_ctor_get(v_val_3376_, 1);
v_isSharedCheck_3392_ = !lean_is_exclusive(v_val_3376_);
if (v_isSharedCheck_3392_ == 0)
{
v___x_3380_ = v_val_3376_;
v_isShared_3381_ = v_isSharedCheck_3392_;
goto v_resetjp_3379_;
}
else
{
lean_inc(v_snd_3378_);
lean_inc(v_fst_3377_);
lean_dec(v_val_3376_);
v___x_3380_ = lean_box(0);
v_isShared_3381_ = v_isSharedCheck_3392_;
goto v_resetjp_3379_;
}
v_resetjp_3379_:
{
uint8_t v___x_3382_; 
v___x_3382_ = lean_string_dec_eq(v_fst_3377_, v_owner_3366_);
lean_dec(v_fst_3377_);
if (v___x_3382_ == 0)
{
lean_object* v___x_3384_; 
lean_dec(v_snd_3378_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 1, v_val_3367_);
lean_ctor_set(v___x_3380_, 0, v_owner_3366_);
v___x_3384_ = v___x_3380_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3388_; 
v_reuseFailAlloc_3388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3388_, 0, v_owner_3366_);
lean_ctor_set(v_reuseFailAlloc_3388_, 1, v_val_3367_);
v___x_3384_ = v_reuseFailAlloc_3388_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3385_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_url_3365_, v___x_3384_, v___x_3370_);
v___x_3386_ = lean_st_ref_swap(v___y_3368_, v___x_3385_);
lean_dec(v___x_3386_);
v___x_3387_ = lean_unsigned_to_nat(0u);
return v___x_3387_;
}
}
else
{
lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; 
lean_del_object(v___x_3380_);
lean_dec(v___x_3370_);
lean_dec_ref(v_owner_3366_);
lean_dec_ref(v_url_3365_);
v___x_3389_ = lean_nat_sub(v_val_3367_, v_snd_3378_);
lean_dec(v_snd_3378_);
lean_dec(v_val_3367_);
v___x_3390_ = lean_unsigned_to_nat(1000u);
v___x_3391_ = lean_nat_div(v___x_3389_, v___x_3390_);
lean_dec(v___x_3389_);
return v___x_3391_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0___boxed(lean_object* v_url_3393_, lean_object* v_owner_3394_, lean_object* v_val_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_){
_start:
{
lean_object* v_res_3398_; 
v_res_3398_ = l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0(v_url_3393_, v_owner_3394_, v_val_3395_, v___y_3396_);
lean_dec(v___y_3396_);
return v_res_3398_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral(lean_object* v_url_3399_, lean_object* v_owner_3400_){
_start:
{
lean_object* v___x_3402_; lean_object* v___f_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; 
v___x_3402_ = lean_io_mono_ms_now();
v___f_3403_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_observeDeferral___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3403_, 0, v_url_3399_);
lean_closure_set(v___f_3403_, 1, v_owner_3400_);
lean_closure_set(v___f_3403_, 2, v___x_3402_);
v___x_3404_ = l___private_Lake_Build_Claim_0__Lake_deferrals;
v___x_3405_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_3404_, v___f_3403_);
return v___x_3405_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeDeferral___boxed(lean_object* v_url_3406_, lean_object* v_owner_3407_, lean_object* v_a_3408_){
_start:
{
lean_object* v_res_3409_; 
v_res_3409_ = l___private_Lake_Build_Claim_0__Lake_observeDeferral(v_url_3406_, v_owner_3407_);
return v_res_3409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0(lean_object* v_00_u03b4_3410_, lean_object* v_t_3411_, lean_object* v_k_3412_){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(v_t_3411_, v_k_3412_);
return v___x_3413_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___boxed(lean_object* v_00_u03b4_3414_, lean_object* v_t_3415_, lean_object* v_k_3416_){
_start:
{
lean_object* v_res_3417_; 
v_res_3417_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0(v_00_u03b4_3414_, v_t_3415_, v_k_3416_);
lean_dec_ref(v_k_3416_);
lean_dec(v_t_3415_);
return v_res_3417_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; 
v___x_3419_ = lean_box(1);
v___x_3420_ = l_Std_Mutex_new___redArg(v___x_3419_);
v___x_3421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3421_, 0, v___x_3420_);
return v___x_3421_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2____boxed(lean_object* v_a_3422_){
_start:
{
lean_object* v_res_3423_; 
v_res_3423_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2_();
return v_res_3423_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0(lean_object* v_generation_3424_, lean_object* v_url_3425_, lean_object* v_val_3426_, uint8_t v_holderDead_3427_, lean_object* v___y_3428_){
_start:
{
lean_object* v___y_3431_; lean_object* v___y_3432_; lean_object* v___x_3434_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v_fst_3454_; lean_object* v_snd_3455_; lean_object* v___x_3458_; 
v___x_3434_ = lean_st_ref_get(v___y_3428_);
v___x_3458_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lake_Build_Claim_0__Lake_observeDeferral_spec__0___redArg(v___x_3434_, v_url_3425_);
if (lean_obj_tag(v___x_3458_) == 0)
{
lean_object* v___x_3459_; 
v___x_3459_ = lean_box(0);
lean_inc(v_val_3426_);
v_fst_3454_ = v_val_3426_;
v_snd_3455_ = v___x_3459_;
goto v___jp_3453_;
}
else
{
lean_object* v_val_3460_; lean_object* v_fst_3461_; lean_object* v_snd_3462_; uint8_t v___x_3463_; 
v_val_3460_ = lean_ctor_get(v___x_3458_, 0);
lean_inc(v_val_3460_);
lean_dec_ref_known(v___x_3458_, 1);
v_fst_3461_ = lean_ctor_get(v_val_3460_, 0);
lean_inc(v_fst_3461_);
v_snd_3462_ = lean_ctor_get(v_val_3460_, 1);
lean_inc(v_snd_3462_);
lean_dec(v_val_3460_);
v___x_3463_ = lean_string_dec_eq(v_fst_3461_, v_generation_3424_);
lean_dec(v_fst_3461_);
if (v___x_3463_ == 0)
{
lean_object* v___x_3464_; 
lean_dec(v_snd_3462_);
v___x_3464_ = lean_box(0);
lean_inc(v_val_3426_);
v_fst_3454_ = v_val_3426_;
v_snd_3455_ = v___x_3464_;
goto v___jp_3453_;
}
else
{
lean_object* v_fst_3465_; lean_object* v_snd_3466_; 
v_fst_3465_ = lean_ctor_get(v_snd_3462_, 0);
lean_inc(v_fst_3465_);
v_snd_3466_ = lean_ctor_get(v_snd_3462_, 1);
lean_inc(v_snd_3466_);
lean_dec(v_snd_3462_);
v_fst_3454_ = v_fst_3465_;
v_snd_3455_ = v_snd_3466_;
goto v___jp_3453_;
}
}
v___jp_3430_:
{
lean_object* v___x_3433_; 
v___x_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3433_, 0, v___y_3431_);
lean_ctor_set(v___x_3433_, 1, v___y_3432_);
return v___x_3433_;
}
v___jp_3435_:
{
lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; 
lean_inc(v___y_3437_);
lean_inc(v___y_3436_);
v___x_3438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3438_, 0, v___y_3436_);
lean_ctor_set(v___x_3438_, 1, v___y_3437_);
v___x_3439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3439_, 0, v_generation_3424_);
lean_ctor_set(v___x_3439_, 1, v___x_3438_);
v___x_3440_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_noteHolder_spec__1___redArg(v_url_3425_, v___x_3439_, v___x_3434_);
v___x_3441_ = lean_st_ref_swap(v___y_3428_, v___x_3440_);
lean_dec(v___x_3441_);
v___x_3442_ = lean_nat_sub(v_val_3426_, v___y_3436_);
lean_dec(v___y_3436_);
v___x_3443_ = lean_unsigned_to_nat(1000u);
v___x_3444_ = lean_nat_div(v___x_3442_, v___x_3443_);
lean_dec(v___x_3442_);
if (lean_obj_tag(v___y_3437_) == 0)
{
lean_object* v___x_3445_; 
lean_dec(v_val_3426_);
v___x_3445_ = lean_unsigned_to_nat(0u);
v___y_3431_ = v___x_3444_;
v___y_3432_ = v___x_3445_;
goto v___jp_3430_;
}
else
{
lean_object* v_val_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; 
v_val_3446_ = lean_ctor_get(v___y_3437_, 0);
lean_inc(v_val_3446_);
lean_dec_ref_known(v___y_3437_, 1);
v___x_3447_ = lean_nat_sub(v_val_3426_, v_val_3446_);
lean_dec(v_val_3446_);
lean_dec(v_val_3426_);
v___x_3448_ = lean_nat_div(v___x_3447_, v___x_3443_);
lean_dec(v___x_3447_);
v___y_3431_ = v___x_3444_;
v___y_3432_ = v___x_3448_;
goto v___jp_3430_;
}
}
v___jp_3449_:
{
lean_object* v___x_3452_; 
v___x_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3452_, 0, v___y_3451_);
v___y_3436_ = v___y_3450_;
v___y_3437_ = v___x_3452_;
goto v___jp_3435_;
}
v___jp_3453_:
{
if (v_holderDead_3427_ == 0)
{
lean_object* v___x_3456_; 
lean_dec(v_snd_3455_);
v___x_3456_ = lean_box(0);
v___y_3436_ = v_fst_3454_;
v___y_3437_ = v___x_3456_;
goto v___jp_3435_;
}
else
{
if (lean_obj_tag(v_snd_3455_) == 0)
{
lean_inc(v_val_3426_);
v___y_3450_ = v_fst_3454_;
v___y_3451_ = v_val_3426_;
goto v___jp_3449_;
}
else
{
lean_object* v_val_3457_; 
v_val_3457_ = lean_ctor_get(v_snd_3455_, 0);
lean_inc(v_val_3457_);
lean_dec_ref_known(v_snd_3455_, 1);
v___y_3450_ = v_fst_3454_;
v___y_3451_ = v_val_3457_;
goto v___jp_3449_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0___boxed(lean_object* v_generation_3467_, lean_object* v_url_3468_, lean_object* v_val_3469_, lean_object* v_holderDead_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_){
_start:
{
uint8_t v_holderDead_boxed_3473_; lean_object* v_res_3474_; 
v_holderDead_boxed_3473_ = lean_unbox(v_holderDead_3470_);
v_res_3474_ = l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0(v_generation_3467_, v_url_3468_, v_val_3469_, v_holderDead_boxed_3473_, v___y_3471_);
lean_dec(v___y_3471_);
return v_res_3474_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim(lean_object* v_url_3475_, lean_object* v_generation_3476_, uint8_t v_holderDead_3477_){
_start:
{
lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v___f_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; 
v___x_3479_ = lean_io_mono_ms_now();
v___x_3480_ = lean_box(v_holderDead_3477_);
v___f_3481_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_observeClaim___lam__0___boxed), 6, 4);
lean_closure_set(v___f_3481_, 0, v_generation_3476_);
lean_closure_set(v___f_3481_, 1, v_url_3475_);
lean_closure_set(v___f_3481_, 2, v___x_3479_);
lean_closure_set(v___f_3481_, 3, v___x_3480_);
v___x_3482_ = l___private_Lake_Build_Claim_0__Lake_claimSightings;
v___x_3483_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_3482_, v___f_3481_);
return v___x_3483_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_observeClaim___boxed(lean_object* v_url_3484_, lean_object* v_generation_3485_, lean_object* v_holderDead_3486_, lean_object* v_a_3487_){
_start:
{
uint8_t v_holderDead_boxed_3488_; lean_object* v_res_3489_; 
v_holderDead_boxed_3488_ = lean_unbox(v_holderDead_3486_);
v_res_3489_ = l___private_Lake_Build_Claim_0__Lake_observeClaim(v_url_3484_, v_generation_3485_, v_holderDead_boxed_3488_);
return v_res_3489_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(lean_object* v_mutex_3490_, lean_object* v_k_3491_){
_start:
{
lean_object* v_ref_3493_; lean_object* v_mutex_3494_; lean_object* v___x_3495_; lean_object* v_r_3496_; 
v_ref_3493_ = lean_ctor_get(v_mutex_3490_, 0);
lean_inc(v_ref_3493_);
v_mutex_3494_ = lean_ctor_get(v_mutex_3490_, 1);
lean_inc(v_mutex_3494_);
lean_dec_ref(v_mutex_3490_);
v___x_3495_ = lean_io_basemutex_lock(v_mutex_3494_);
v_r_3496_ = lean_apply_2(v_k_3491_, v_ref_3493_, lean_box(0));
if (lean_obj_tag(v_r_3496_) == 0)
{
lean_object* v_a_3497_; lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3505_; 
v_a_3497_ = lean_ctor_get(v_r_3496_, 0);
v_isSharedCheck_3505_ = !lean_is_exclusive(v_r_3496_);
if (v_isSharedCheck_3505_ == 0)
{
v___x_3499_ = v_r_3496_;
v_isShared_3500_ = v_isSharedCheck_3505_;
goto v_resetjp_3498_;
}
else
{
lean_inc(v_a_3497_);
lean_dec(v_r_3496_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3505_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v___x_3501_; lean_object* v___x_3503_; 
v___x_3501_ = lean_io_basemutex_unlock(v_mutex_3494_);
lean_dec(v_mutex_3494_);
if (v_isShared_3500_ == 0)
{
v___x_3503_ = v___x_3499_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v_a_3497_);
v___x_3503_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
return v___x_3503_;
}
}
}
else
{
lean_object* v_a_3506_; lean_object* v___x_3508_; uint8_t v_isShared_3509_; uint8_t v_isSharedCheck_3514_; 
v_a_3506_ = lean_ctor_get(v_r_3496_, 0);
v_isSharedCheck_3514_ = !lean_is_exclusive(v_r_3496_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3508_ = v_r_3496_;
v_isShared_3509_ = v_isSharedCheck_3514_;
goto v_resetjp_3507_;
}
else
{
lean_inc(v_a_3506_);
lean_dec(v_r_3496_);
v___x_3508_ = lean_box(0);
v_isShared_3509_ = v_isSharedCheck_3514_;
goto v_resetjp_3507_;
}
v_resetjp_3507_:
{
lean_object* v___x_3510_; lean_object* v___x_3512_; 
v___x_3510_ = lean_io_basemutex_unlock(v_mutex_3494_);
lean_dec(v_mutex_3494_);
if (v_isShared_3509_ == 0)
{
v___x_3512_ = v___x_3508_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v_a_3506_);
v___x_3512_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
return v___x_3512_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg___boxed(lean_object* v_mutex_3515_, lean_object* v_k_3516_, lean_object* v___y_3517_){
_start:
{
lean_object* v_res_3518_; 
v_res_3518_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(v_mutex_3515_, v_k_3516_);
return v_res_3518_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1(lean_object* v_00_u03b1_3519_, lean_object* v_00_u03b2_3520_, lean_object* v_mutex_3521_, lean_object* v_k_3522_){
_start:
{
lean_object* v___x_3524_; 
v___x_3524_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(v_mutex_3521_, v_k_3522_);
return v___x_3524_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___boxed(lean_object* v_00_u03b1_3525_, lean_object* v_00_u03b2_3526_, lean_object* v_mutex_3527_, lean_object* v_k_3528_, lean_object* v___y_3529_){
_start:
{
lean_object* v_res_3530_; 
v_res_3530_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1(v_00_u03b1_3525_, v_00_u03b2_3526_, v_mutex_3527_, v_k_3528_);
return v_res_3530_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(lean_object* v_k_3531_, lean_object* v_v_3532_, lean_object* v_t_3533_){
_start:
{
if (lean_obj_tag(v_t_3533_) == 0)
{
lean_object* v_size_3534_; lean_object* v_k_3535_; lean_object* v_v_3536_; lean_object* v_l_3537_; lean_object* v_r_3538_; lean_object* v___x_3540_; uint8_t v_isShared_3541_; uint8_t v_isSharedCheck_3819_; 
v_size_3534_ = lean_ctor_get(v_t_3533_, 0);
v_k_3535_ = lean_ctor_get(v_t_3533_, 1);
v_v_3536_ = lean_ctor_get(v_t_3533_, 2);
v_l_3537_ = lean_ctor_get(v_t_3533_, 3);
v_r_3538_ = lean_ctor_get(v_t_3533_, 4);
v_isSharedCheck_3819_ = !lean_is_exclusive(v_t_3533_);
if (v_isSharedCheck_3819_ == 0)
{
v___x_3540_ = v_t_3533_;
v_isShared_3541_ = v_isSharedCheck_3819_;
goto v_resetjp_3539_;
}
else
{
lean_inc(v_r_3538_);
lean_inc(v_l_3537_);
lean_inc(v_v_3536_);
lean_inc(v_k_3535_);
lean_inc(v_size_3534_);
lean_dec(v_t_3533_);
v___x_3540_ = lean_box(0);
v_isShared_3541_ = v_isSharedCheck_3819_;
goto v_resetjp_3539_;
}
v_resetjp_3539_:
{
uint8_t v___x_3542_; 
v___x_3542_ = lean_nat_dec_lt(v_k_3531_, v_k_3535_);
if (v___x_3542_ == 0)
{
uint8_t v___x_3543_; 
v___x_3543_ = lean_nat_dec_eq(v_k_3531_, v_k_3535_);
if (v___x_3543_ == 0)
{
lean_object* v_impl_3544_; lean_object* v___x_3545_; 
lean_dec(v_size_3534_);
v_impl_3544_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(v_k_3531_, v_v_3532_, v_r_3538_);
v___x_3545_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3537_) == 0)
{
lean_object* v_size_3546_; lean_object* v_size_3547_; lean_object* v_k_3548_; lean_object* v_v_3549_; lean_object* v_l_3550_; lean_object* v_r_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; uint8_t v___x_3554_; 
v_size_3546_ = lean_ctor_get(v_l_3537_, 0);
v_size_3547_ = lean_ctor_get(v_impl_3544_, 0);
v_k_3548_ = lean_ctor_get(v_impl_3544_, 1);
v_v_3549_ = lean_ctor_get(v_impl_3544_, 2);
v_l_3550_ = lean_ctor_get(v_impl_3544_, 3);
lean_inc(v_l_3550_);
v_r_3551_ = lean_ctor_get(v_impl_3544_, 4);
v___x_3552_ = lean_unsigned_to_nat(3u);
v___x_3553_ = lean_nat_mul(v___x_3552_, v_size_3546_);
v___x_3554_ = lean_nat_dec_lt(v___x_3553_, v_size_3547_);
lean_dec(v___x_3553_);
if (v___x_3554_ == 0)
{
lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3558_; 
lean_dec(v_l_3550_);
v___x_3555_ = lean_nat_add(v___x_3545_, v_size_3546_);
v___x_3556_ = lean_nat_add(v___x_3555_, v_size_3547_);
lean_dec(v___x_3555_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_impl_3544_);
lean_ctor_set(v___x_3540_, 0, v___x_3556_);
v___x_3558_ = v___x_3540_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3559_; 
v_reuseFailAlloc_3559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3559_, 0, v___x_3556_);
lean_ctor_set(v_reuseFailAlloc_3559_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3559_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3559_, 3, v_l_3537_);
lean_ctor_set(v_reuseFailAlloc_3559_, 4, v_impl_3544_);
v___x_3558_ = v_reuseFailAlloc_3559_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
return v___x_3558_;
}
}
else
{
lean_object* v___x_3561_; uint8_t v_isShared_3562_; uint8_t v_isSharedCheck_3623_; 
lean_inc(v_r_3551_);
lean_inc(v_v_3549_);
lean_inc(v_k_3548_);
lean_inc(v_size_3547_);
v_isSharedCheck_3623_ = !lean_is_exclusive(v_impl_3544_);
if (v_isSharedCheck_3623_ == 0)
{
lean_object* v_unused_3624_; lean_object* v_unused_3625_; lean_object* v_unused_3626_; lean_object* v_unused_3627_; lean_object* v_unused_3628_; 
v_unused_3624_ = lean_ctor_get(v_impl_3544_, 4);
lean_dec(v_unused_3624_);
v_unused_3625_ = lean_ctor_get(v_impl_3544_, 3);
lean_dec(v_unused_3625_);
v_unused_3626_ = lean_ctor_get(v_impl_3544_, 2);
lean_dec(v_unused_3626_);
v_unused_3627_ = lean_ctor_get(v_impl_3544_, 1);
lean_dec(v_unused_3627_);
v_unused_3628_ = lean_ctor_get(v_impl_3544_, 0);
lean_dec(v_unused_3628_);
v___x_3561_ = v_impl_3544_;
v_isShared_3562_ = v_isSharedCheck_3623_;
goto v_resetjp_3560_;
}
else
{
lean_dec(v_impl_3544_);
v___x_3561_ = lean_box(0);
v_isShared_3562_ = v_isSharedCheck_3623_;
goto v_resetjp_3560_;
}
v_resetjp_3560_:
{
lean_object* v_size_3563_; lean_object* v_k_3564_; lean_object* v_v_3565_; lean_object* v_l_3566_; lean_object* v_r_3567_; lean_object* v_size_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; uint8_t v___x_3571_; 
v_size_3563_ = lean_ctor_get(v_l_3550_, 0);
v_k_3564_ = lean_ctor_get(v_l_3550_, 1);
v_v_3565_ = lean_ctor_get(v_l_3550_, 2);
v_l_3566_ = lean_ctor_get(v_l_3550_, 3);
v_r_3567_ = lean_ctor_get(v_l_3550_, 4);
v_size_3568_ = lean_ctor_get(v_r_3551_, 0);
v___x_3569_ = lean_unsigned_to_nat(2u);
v___x_3570_ = lean_nat_mul(v___x_3569_, v_size_3568_);
v___x_3571_ = lean_nat_dec_lt(v_size_3563_, v___x_3570_);
lean_dec(v___x_3570_);
if (v___x_3571_ == 0)
{
lean_object* v___x_3573_; uint8_t v_isShared_3574_; uint8_t v_isSharedCheck_3599_; 
lean_inc(v_r_3567_);
lean_inc(v_l_3566_);
lean_inc(v_v_3565_);
lean_inc(v_k_3564_);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_l_3550_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; lean_object* v_unused_3601_; lean_object* v_unused_3602_; lean_object* v_unused_3603_; lean_object* v_unused_3604_; 
v_unused_3600_ = lean_ctor_get(v_l_3550_, 4);
lean_dec(v_unused_3600_);
v_unused_3601_ = lean_ctor_get(v_l_3550_, 3);
lean_dec(v_unused_3601_);
v_unused_3602_ = lean_ctor_get(v_l_3550_, 2);
lean_dec(v_unused_3602_);
v_unused_3603_ = lean_ctor_get(v_l_3550_, 1);
lean_dec(v_unused_3603_);
v_unused_3604_ = lean_ctor_get(v_l_3550_, 0);
lean_dec(v_unused_3604_);
v___x_3573_ = v_l_3550_;
v_isShared_3574_ = v_isSharedCheck_3599_;
goto v_resetjp_3572_;
}
else
{
lean_dec(v_l_3550_);
v___x_3573_ = lean_box(0);
v_isShared_3574_ = v_isSharedCheck_3599_;
goto v_resetjp_3572_;
}
v_resetjp_3572_:
{
lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___y_3578_; lean_object* v___y_3579_; lean_object* v___y_3580_; lean_object* v___y_3589_; 
v___x_3575_ = lean_nat_add(v___x_3545_, v_size_3546_);
v___x_3576_ = lean_nat_add(v___x_3575_, v_size_3547_);
lean_dec(v_size_3547_);
if (lean_obj_tag(v_l_3566_) == 0)
{
lean_object* v_size_3597_; 
v_size_3597_ = lean_ctor_get(v_l_3566_, 0);
lean_inc(v_size_3597_);
v___y_3589_ = v_size_3597_;
goto v___jp_3588_;
}
else
{
lean_object* v___x_3598_; 
v___x_3598_ = lean_unsigned_to_nat(0u);
v___y_3589_ = v___x_3598_;
goto v___jp_3588_;
}
v___jp_3577_:
{
lean_object* v___x_3581_; lean_object* v___x_3583_; 
v___x_3581_ = lean_nat_add(v___y_3578_, v___y_3580_);
lean_dec(v___y_3580_);
lean_dec(v___y_3578_);
if (v_isShared_3574_ == 0)
{
lean_ctor_set(v___x_3573_, 4, v_r_3551_);
lean_ctor_set(v___x_3573_, 3, v_r_3567_);
lean_ctor_set(v___x_3573_, 2, v_v_3549_);
lean_ctor_set(v___x_3573_, 1, v_k_3548_);
lean_ctor_set(v___x_3573_, 0, v___x_3581_);
v___x_3583_ = v___x_3573_;
goto v_reusejp_3582_;
}
else
{
lean_object* v_reuseFailAlloc_3587_; 
v_reuseFailAlloc_3587_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3587_, 0, v___x_3581_);
lean_ctor_set(v_reuseFailAlloc_3587_, 1, v_k_3548_);
lean_ctor_set(v_reuseFailAlloc_3587_, 2, v_v_3549_);
lean_ctor_set(v_reuseFailAlloc_3587_, 3, v_r_3567_);
lean_ctor_set(v_reuseFailAlloc_3587_, 4, v_r_3551_);
v___x_3583_ = v_reuseFailAlloc_3587_;
goto v_reusejp_3582_;
}
v_reusejp_3582_:
{
lean_object* v___x_3585_; 
if (v_isShared_3562_ == 0)
{
lean_ctor_set(v___x_3561_, 4, v___x_3583_);
lean_ctor_set(v___x_3561_, 3, v___y_3579_);
lean_ctor_set(v___x_3561_, 2, v_v_3565_);
lean_ctor_set(v___x_3561_, 1, v_k_3564_);
lean_ctor_set(v___x_3561_, 0, v___x_3576_);
v___x_3585_ = v___x_3561_;
goto v_reusejp_3584_;
}
else
{
lean_object* v_reuseFailAlloc_3586_; 
v_reuseFailAlloc_3586_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3586_, 0, v___x_3576_);
lean_ctor_set(v_reuseFailAlloc_3586_, 1, v_k_3564_);
lean_ctor_set(v_reuseFailAlloc_3586_, 2, v_v_3565_);
lean_ctor_set(v_reuseFailAlloc_3586_, 3, v___y_3579_);
lean_ctor_set(v_reuseFailAlloc_3586_, 4, v___x_3583_);
v___x_3585_ = v_reuseFailAlloc_3586_;
goto v_reusejp_3584_;
}
v_reusejp_3584_:
{
return v___x_3585_;
}
}
}
v___jp_3588_:
{
lean_object* v___x_3590_; lean_object* v___x_3592_; 
v___x_3590_ = lean_nat_add(v___x_3575_, v___y_3589_);
lean_dec(v___y_3589_);
lean_dec(v___x_3575_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_l_3566_);
lean_ctor_set(v___x_3540_, 0, v___x_3590_);
v___x_3592_ = v___x_3540_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3596_; 
v_reuseFailAlloc_3596_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3596_, 0, v___x_3590_);
lean_ctor_set(v_reuseFailAlloc_3596_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3596_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3596_, 3, v_l_3537_);
lean_ctor_set(v_reuseFailAlloc_3596_, 4, v_l_3566_);
v___x_3592_ = v_reuseFailAlloc_3596_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
lean_object* v___x_3593_; 
v___x_3593_ = lean_nat_add(v___x_3545_, v_size_3568_);
if (lean_obj_tag(v_r_3567_) == 0)
{
lean_object* v_size_3594_; 
v_size_3594_ = lean_ctor_get(v_r_3567_, 0);
lean_inc(v_size_3594_);
v___y_3578_ = v___x_3593_;
v___y_3579_ = v___x_3592_;
v___y_3580_ = v_size_3594_;
goto v___jp_3577_;
}
else
{
lean_object* v___x_3595_; 
v___x_3595_ = lean_unsigned_to_nat(0u);
v___y_3578_ = v___x_3593_;
v___y_3579_ = v___x_3592_;
v___y_3580_ = v___x_3595_;
goto v___jp_3577_;
}
}
}
}
}
else
{
lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; lean_object* v___x_3609_; 
lean_del_object(v___x_3540_);
v___x_3605_ = lean_nat_add(v___x_3545_, v_size_3546_);
v___x_3606_ = lean_nat_add(v___x_3605_, v_size_3547_);
lean_dec(v_size_3547_);
v___x_3607_ = lean_nat_add(v___x_3605_, v_size_3563_);
lean_dec(v___x_3605_);
lean_inc_ref(v_l_3537_);
if (v_isShared_3562_ == 0)
{
lean_ctor_set(v___x_3561_, 4, v_l_3550_);
lean_ctor_set(v___x_3561_, 3, v_l_3537_);
lean_ctor_set(v___x_3561_, 2, v_v_3536_);
lean_ctor_set(v___x_3561_, 1, v_k_3535_);
lean_ctor_set(v___x_3561_, 0, v___x_3607_);
v___x_3609_ = v___x_3561_;
goto v_reusejp_3608_;
}
else
{
lean_object* v_reuseFailAlloc_3622_; 
v_reuseFailAlloc_3622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3622_, 0, v___x_3607_);
lean_ctor_set(v_reuseFailAlloc_3622_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3622_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3622_, 3, v_l_3537_);
lean_ctor_set(v_reuseFailAlloc_3622_, 4, v_l_3550_);
v___x_3609_ = v_reuseFailAlloc_3622_;
goto v_reusejp_3608_;
}
v_reusejp_3608_:
{
lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3616_; 
v_isSharedCheck_3616_ = !lean_is_exclusive(v_l_3537_);
if (v_isSharedCheck_3616_ == 0)
{
lean_object* v_unused_3617_; lean_object* v_unused_3618_; lean_object* v_unused_3619_; lean_object* v_unused_3620_; lean_object* v_unused_3621_; 
v_unused_3617_ = lean_ctor_get(v_l_3537_, 4);
lean_dec(v_unused_3617_);
v_unused_3618_ = lean_ctor_get(v_l_3537_, 3);
lean_dec(v_unused_3618_);
v_unused_3619_ = lean_ctor_get(v_l_3537_, 2);
lean_dec(v_unused_3619_);
v_unused_3620_ = lean_ctor_get(v_l_3537_, 1);
lean_dec(v_unused_3620_);
v_unused_3621_ = lean_ctor_get(v_l_3537_, 0);
lean_dec(v_unused_3621_);
v___x_3611_ = v_l_3537_;
v_isShared_3612_ = v_isSharedCheck_3616_;
goto v_resetjp_3610_;
}
else
{
lean_dec(v_l_3537_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3616_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
lean_object* v___x_3614_; 
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 4, v_r_3551_);
lean_ctor_set(v___x_3611_, 3, v___x_3609_);
lean_ctor_set(v___x_3611_, 2, v_v_3549_);
lean_ctor_set(v___x_3611_, 1, v_k_3548_);
lean_ctor_set(v___x_3611_, 0, v___x_3606_);
v___x_3614_ = v___x_3611_;
goto v_reusejp_3613_;
}
else
{
lean_object* v_reuseFailAlloc_3615_; 
v_reuseFailAlloc_3615_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3615_, 0, v___x_3606_);
lean_ctor_set(v_reuseFailAlloc_3615_, 1, v_k_3548_);
lean_ctor_set(v_reuseFailAlloc_3615_, 2, v_v_3549_);
lean_ctor_set(v_reuseFailAlloc_3615_, 3, v___x_3609_);
lean_ctor_set(v_reuseFailAlloc_3615_, 4, v_r_3551_);
v___x_3614_ = v_reuseFailAlloc_3615_;
goto v_reusejp_3613_;
}
v_reusejp_3613_:
{
return v___x_3614_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3629_; 
v_l_3629_ = lean_ctor_get(v_impl_3544_, 3);
lean_inc(v_l_3629_);
if (lean_obj_tag(v_l_3629_) == 0)
{
lean_object* v_r_3630_; lean_object* v_k_3631_; lean_object* v_v_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3655_; 
v_r_3630_ = lean_ctor_get(v_impl_3544_, 4);
v_k_3631_ = lean_ctor_get(v_impl_3544_, 1);
v_v_3632_ = lean_ctor_get(v_impl_3544_, 2);
v_isSharedCheck_3655_ = !lean_is_exclusive(v_impl_3544_);
if (v_isSharedCheck_3655_ == 0)
{
lean_object* v_unused_3656_; lean_object* v_unused_3657_; 
v_unused_3656_ = lean_ctor_get(v_impl_3544_, 3);
lean_dec(v_unused_3656_);
v_unused_3657_ = lean_ctor_get(v_impl_3544_, 0);
lean_dec(v_unused_3657_);
v___x_3634_ = v_impl_3544_;
v_isShared_3635_ = v_isSharedCheck_3655_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_r_3630_);
lean_inc(v_v_3632_);
lean_inc(v_k_3631_);
lean_dec(v_impl_3544_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3655_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v_k_3636_; lean_object* v_v_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3651_; 
v_k_3636_ = lean_ctor_get(v_l_3629_, 1);
v_v_3637_ = lean_ctor_get(v_l_3629_, 2);
v_isSharedCheck_3651_ = !lean_is_exclusive(v_l_3629_);
if (v_isSharedCheck_3651_ == 0)
{
lean_object* v_unused_3652_; lean_object* v_unused_3653_; lean_object* v_unused_3654_; 
v_unused_3652_ = lean_ctor_get(v_l_3629_, 4);
lean_dec(v_unused_3652_);
v_unused_3653_ = lean_ctor_get(v_l_3629_, 3);
lean_dec(v_unused_3653_);
v_unused_3654_ = lean_ctor_get(v_l_3629_, 0);
lean_dec(v_unused_3654_);
v___x_3639_ = v_l_3629_;
v_isShared_3640_ = v_isSharedCheck_3651_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_v_3637_);
lean_inc(v_k_3636_);
lean_dec(v_l_3629_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3651_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3641_; lean_object* v___x_3643_; 
v___x_3641_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3630_, 2);
if (v_isShared_3640_ == 0)
{
lean_ctor_set(v___x_3639_, 4, v_r_3630_);
lean_ctor_set(v___x_3639_, 3, v_r_3630_);
lean_ctor_set(v___x_3639_, 2, v_v_3536_);
lean_ctor_set(v___x_3639_, 1, v_k_3535_);
lean_ctor_set(v___x_3639_, 0, v___x_3545_);
v___x_3643_ = v___x_3639_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3650_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3650_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3650_, 3, v_r_3630_);
lean_ctor_set(v_reuseFailAlloc_3650_, 4, v_r_3630_);
v___x_3643_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
lean_object* v___x_3645_; 
lean_inc(v_r_3630_);
if (v_isShared_3635_ == 0)
{
lean_ctor_set(v___x_3634_, 3, v_r_3630_);
lean_ctor_set(v___x_3634_, 0, v___x_3545_);
v___x_3645_ = v___x_3634_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3649_; 
v_reuseFailAlloc_3649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3649_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3649_, 1, v_k_3631_);
lean_ctor_set(v_reuseFailAlloc_3649_, 2, v_v_3632_);
lean_ctor_set(v_reuseFailAlloc_3649_, 3, v_r_3630_);
lean_ctor_set(v_reuseFailAlloc_3649_, 4, v_r_3630_);
v___x_3645_ = v_reuseFailAlloc_3649_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
lean_object* v___x_3647_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v___x_3645_);
lean_ctor_set(v___x_3540_, 3, v___x_3643_);
lean_ctor_set(v___x_3540_, 2, v_v_3637_);
lean_ctor_set(v___x_3540_, 1, v_k_3636_);
lean_ctor_set(v___x_3540_, 0, v___x_3641_);
v___x_3647_ = v___x_3540_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3641_);
lean_ctor_set(v_reuseFailAlloc_3648_, 1, v_k_3636_);
lean_ctor_set(v_reuseFailAlloc_3648_, 2, v_v_3637_);
lean_ctor_set(v_reuseFailAlloc_3648_, 3, v___x_3643_);
lean_ctor_set(v_reuseFailAlloc_3648_, 4, v___x_3645_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
}
}
}
}
else
{
lean_object* v_r_3658_; 
v_r_3658_ = lean_ctor_get(v_impl_3544_, 4);
lean_inc(v_r_3658_);
if (lean_obj_tag(v_r_3658_) == 0)
{
lean_object* v_k_3659_; lean_object* v_v_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3671_; 
v_k_3659_ = lean_ctor_get(v_impl_3544_, 1);
v_v_3660_ = lean_ctor_get(v_impl_3544_, 2);
v_isSharedCheck_3671_ = !lean_is_exclusive(v_impl_3544_);
if (v_isSharedCheck_3671_ == 0)
{
lean_object* v_unused_3672_; lean_object* v_unused_3673_; lean_object* v_unused_3674_; 
v_unused_3672_ = lean_ctor_get(v_impl_3544_, 4);
lean_dec(v_unused_3672_);
v_unused_3673_ = lean_ctor_get(v_impl_3544_, 3);
lean_dec(v_unused_3673_);
v_unused_3674_ = lean_ctor_get(v_impl_3544_, 0);
lean_dec(v_unused_3674_);
v___x_3662_ = v_impl_3544_;
v_isShared_3663_ = v_isSharedCheck_3671_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_v_3660_);
lean_inc(v_k_3659_);
lean_dec(v_impl_3544_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3671_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v___x_3664_; lean_object* v___x_3666_; 
v___x_3664_ = lean_unsigned_to_nat(3u);
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 4, v_l_3629_);
lean_ctor_set(v___x_3662_, 2, v_v_3536_);
lean_ctor_set(v___x_3662_, 1, v_k_3535_);
lean_ctor_set(v___x_3662_, 0, v___x_3545_);
v___x_3666_ = v___x_3662_;
goto v_reusejp_3665_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3670_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3670_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3670_, 3, v_l_3629_);
lean_ctor_set(v_reuseFailAlloc_3670_, 4, v_l_3629_);
v___x_3666_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3665_;
}
v_reusejp_3665_:
{
lean_object* v___x_3668_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_r_3658_);
lean_ctor_set(v___x_3540_, 3, v___x_3666_);
lean_ctor_set(v___x_3540_, 2, v_v_3660_);
lean_ctor_set(v___x_3540_, 1, v_k_3659_);
lean_ctor_set(v___x_3540_, 0, v___x_3664_);
v___x_3668_ = v___x_3540_;
goto v_reusejp_3667_;
}
else
{
lean_object* v_reuseFailAlloc_3669_; 
v_reuseFailAlloc_3669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3669_, 0, v___x_3664_);
lean_ctor_set(v_reuseFailAlloc_3669_, 1, v_k_3659_);
lean_ctor_set(v_reuseFailAlloc_3669_, 2, v_v_3660_);
lean_ctor_set(v_reuseFailAlloc_3669_, 3, v___x_3666_);
lean_ctor_set(v_reuseFailAlloc_3669_, 4, v_r_3658_);
v___x_3668_ = v_reuseFailAlloc_3669_;
goto v_reusejp_3667_;
}
v_reusejp_3667_:
{
return v___x_3668_;
}
}
}
}
else
{
lean_object* v___x_3675_; lean_object* v___x_3677_; 
v___x_3675_ = lean_unsigned_to_nat(2u);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_impl_3544_);
lean_ctor_set(v___x_3540_, 3, v_r_3658_);
lean_ctor_set(v___x_3540_, 0, v___x_3675_);
v___x_3677_ = v___x_3540_;
goto v_reusejp_3676_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v___x_3675_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3678_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3678_, 3, v_r_3658_);
lean_ctor_set(v_reuseFailAlloc_3678_, 4, v_impl_3544_);
v___x_3677_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3676_;
}
v_reusejp_3676_:
{
return v___x_3677_;
}
}
}
}
}
else
{
lean_object* v___x_3680_; 
lean_dec(v_v_3536_);
lean_dec(v_k_3535_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 2, v_v_3532_);
lean_ctor_set(v___x_3540_, 1, v_k_3531_);
v___x_3680_ = v___x_3540_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v_size_3534_);
lean_ctor_set(v_reuseFailAlloc_3681_, 1, v_k_3531_);
lean_ctor_set(v_reuseFailAlloc_3681_, 2, v_v_3532_);
lean_ctor_set(v_reuseFailAlloc_3681_, 3, v_l_3537_);
lean_ctor_set(v_reuseFailAlloc_3681_, 4, v_r_3538_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
else
{
lean_object* v_impl_3682_; lean_object* v___x_3683_; 
lean_dec(v_size_3534_);
v_impl_3682_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(v_k_3531_, v_v_3532_, v_l_3537_);
v___x_3683_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3538_) == 0)
{
lean_object* v_size_3684_; lean_object* v_size_3685_; lean_object* v_k_3686_; lean_object* v_v_3687_; lean_object* v_l_3688_; lean_object* v_r_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; uint8_t v___x_3692_; 
v_size_3684_ = lean_ctor_get(v_r_3538_, 0);
v_size_3685_ = lean_ctor_get(v_impl_3682_, 0);
v_k_3686_ = lean_ctor_get(v_impl_3682_, 1);
v_v_3687_ = lean_ctor_get(v_impl_3682_, 2);
v_l_3688_ = lean_ctor_get(v_impl_3682_, 3);
v_r_3689_ = lean_ctor_get(v_impl_3682_, 4);
lean_inc(v_r_3689_);
v___x_3690_ = lean_unsigned_to_nat(3u);
v___x_3691_ = lean_nat_mul(v___x_3690_, v_size_3684_);
v___x_3692_ = lean_nat_dec_lt(v___x_3691_, v_size_3685_);
lean_dec(v___x_3691_);
if (v___x_3692_ == 0)
{
lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3696_; 
lean_dec(v_r_3689_);
v___x_3693_ = lean_nat_add(v___x_3683_, v_size_3685_);
v___x_3694_ = lean_nat_add(v___x_3693_, v_size_3684_);
lean_dec(v___x_3693_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 3, v_impl_3682_);
lean_ctor_set(v___x_3540_, 0, v___x_3694_);
v___x_3696_ = v___x_3540_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v___x_3694_);
lean_ctor_set(v_reuseFailAlloc_3697_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3697_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3697_, 3, v_impl_3682_);
lean_ctor_set(v_reuseFailAlloc_3697_, 4, v_r_3538_);
v___x_3696_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
return v___x_3696_;
}
}
else
{
lean_object* v___x_3699_; uint8_t v_isShared_3700_; uint8_t v_isSharedCheck_3763_; 
lean_inc(v_l_3688_);
lean_inc(v_v_3687_);
lean_inc(v_k_3686_);
lean_inc(v_size_3685_);
v_isSharedCheck_3763_ = !lean_is_exclusive(v_impl_3682_);
if (v_isSharedCheck_3763_ == 0)
{
lean_object* v_unused_3764_; lean_object* v_unused_3765_; lean_object* v_unused_3766_; lean_object* v_unused_3767_; lean_object* v_unused_3768_; 
v_unused_3764_ = lean_ctor_get(v_impl_3682_, 4);
lean_dec(v_unused_3764_);
v_unused_3765_ = lean_ctor_get(v_impl_3682_, 3);
lean_dec(v_unused_3765_);
v_unused_3766_ = lean_ctor_get(v_impl_3682_, 2);
lean_dec(v_unused_3766_);
v_unused_3767_ = lean_ctor_get(v_impl_3682_, 1);
lean_dec(v_unused_3767_);
v_unused_3768_ = lean_ctor_get(v_impl_3682_, 0);
lean_dec(v_unused_3768_);
v___x_3699_ = v_impl_3682_;
v_isShared_3700_ = v_isSharedCheck_3763_;
goto v_resetjp_3698_;
}
else
{
lean_dec(v_impl_3682_);
v___x_3699_ = lean_box(0);
v_isShared_3700_ = v_isSharedCheck_3763_;
goto v_resetjp_3698_;
}
v_resetjp_3698_:
{
lean_object* v_size_3701_; lean_object* v_size_3702_; lean_object* v_k_3703_; lean_object* v_v_3704_; lean_object* v_l_3705_; lean_object* v_r_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; uint8_t v___x_3709_; 
v_size_3701_ = lean_ctor_get(v_l_3688_, 0);
v_size_3702_ = lean_ctor_get(v_r_3689_, 0);
v_k_3703_ = lean_ctor_get(v_r_3689_, 1);
v_v_3704_ = lean_ctor_get(v_r_3689_, 2);
v_l_3705_ = lean_ctor_get(v_r_3689_, 3);
v_r_3706_ = lean_ctor_get(v_r_3689_, 4);
v___x_3707_ = lean_unsigned_to_nat(2u);
v___x_3708_ = lean_nat_mul(v___x_3707_, v_size_3701_);
v___x_3709_ = lean_nat_dec_lt(v_size_3702_, v___x_3708_);
lean_dec(v___x_3708_);
if (v___x_3709_ == 0)
{
lean_object* v___x_3711_; uint8_t v_isShared_3712_; uint8_t v_isSharedCheck_3738_; 
lean_inc(v_r_3706_);
lean_inc(v_l_3705_);
lean_inc(v_v_3704_);
lean_inc(v_k_3703_);
v_isSharedCheck_3738_ = !lean_is_exclusive(v_r_3689_);
if (v_isSharedCheck_3738_ == 0)
{
lean_object* v_unused_3739_; lean_object* v_unused_3740_; lean_object* v_unused_3741_; lean_object* v_unused_3742_; lean_object* v_unused_3743_; 
v_unused_3739_ = lean_ctor_get(v_r_3689_, 4);
lean_dec(v_unused_3739_);
v_unused_3740_ = lean_ctor_get(v_r_3689_, 3);
lean_dec(v_unused_3740_);
v_unused_3741_ = lean_ctor_get(v_r_3689_, 2);
lean_dec(v_unused_3741_);
v_unused_3742_ = lean_ctor_get(v_r_3689_, 1);
lean_dec(v_unused_3742_);
v_unused_3743_ = lean_ctor_get(v_r_3689_, 0);
lean_dec(v_unused_3743_);
v___x_3711_ = v_r_3689_;
v_isShared_3712_ = v_isSharedCheck_3738_;
goto v_resetjp_3710_;
}
else
{
lean_dec(v_r_3689_);
v___x_3711_ = lean_box(0);
v_isShared_3712_ = v_isSharedCheck_3738_;
goto v_resetjp_3710_;
}
v_resetjp_3710_:
{
lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___y_3716_; lean_object* v___y_3717_; lean_object* v___y_3718_; lean_object* v___x_3726_; lean_object* v___y_3728_; 
v___x_3713_ = lean_nat_add(v___x_3683_, v_size_3685_);
lean_dec(v_size_3685_);
v___x_3714_ = lean_nat_add(v___x_3713_, v_size_3684_);
lean_dec(v___x_3713_);
v___x_3726_ = lean_nat_add(v___x_3683_, v_size_3701_);
if (lean_obj_tag(v_l_3705_) == 0)
{
lean_object* v_size_3736_; 
v_size_3736_ = lean_ctor_get(v_l_3705_, 0);
lean_inc(v_size_3736_);
v___y_3728_ = v_size_3736_;
goto v___jp_3727_;
}
else
{
lean_object* v___x_3737_; 
v___x_3737_ = lean_unsigned_to_nat(0u);
v___y_3728_ = v___x_3737_;
goto v___jp_3727_;
}
v___jp_3715_:
{
lean_object* v___x_3719_; lean_object* v___x_3721_; 
v___x_3719_ = lean_nat_add(v___y_3717_, v___y_3718_);
lean_dec(v___y_3718_);
lean_dec(v___y_3717_);
if (v_isShared_3712_ == 0)
{
lean_ctor_set(v___x_3711_, 4, v_r_3538_);
lean_ctor_set(v___x_3711_, 3, v_r_3706_);
lean_ctor_set(v___x_3711_, 2, v_v_3536_);
lean_ctor_set(v___x_3711_, 1, v_k_3535_);
lean_ctor_set(v___x_3711_, 0, v___x_3719_);
v___x_3721_ = v___x_3711_;
goto v_reusejp_3720_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v___x_3719_);
lean_ctor_set(v_reuseFailAlloc_3725_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3725_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3725_, 3, v_r_3706_);
lean_ctor_set(v_reuseFailAlloc_3725_, 4, v_r_3538_);
v___x_3721_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3720_;
}
v_reusejp_3720_:
{
lean_object* v___x_3723_; 
if (v_isShared_3700_ == 0)
{
lean_ctor_set(v___x_3699_, 4, v___x_3721_);
lean_ctor_set(v___x_3699_, 3, v___y_3716_);
lean_ctor_set(v___x_3699_, 2, v_v_3704_);
lean_ctor_set(v___x_3699_, 1, v_k_3703_);
lean_ctor_set(v___x_3699_, 0, v___x_3714_);
v___x_3723_ = v___x_3699_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3724_; 
v_reuseFailAlloc_3724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3724_, 0, v___x_3714_);
lean_ctor_set(v_reuseFailAlloc_3724_, 1, v_k_3703_);
lean_ctor_set(v_reuseFailAlloc_3724_, 2, v_v_3704_);
lean_ctor_set(v_reuseFailAlloc_3724_, 3, v___y_3716_);
lean_ctor_set(v_reuseFailAlloc_3724_, 4, v___x_3721_);
v___x_3723_ = v_reuseFailAlloc_3724_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
return v___x_3723_;
}
}
}
v___jp_3727_:
{
lean_object* v___x_3729_; lean_object* v___x_3731_; 
v___x_3729_ = lean_nat_add(v___x_3726_, v___y_3728_);
lean_dec(v___y_3728_);
lean_dec(v___x_3726_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_l_3705_);
lean_ctor_set(v___x_3540_, 3, v_l_3688_);
lean_ctor_set(v___x_3540_, 2, v_v_3687_);
lean_ctor_set(v___x_3540_, 1, v_k_3686_);
lean_ctor_set(v___x_3540_, 0, v___x_3729_);
v___x_3731_ = v___x_3540_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v___x_3729_);
lean_ctor_set(v_reuseFailAlloc_3735_, 1, v_k_3686_);
lean_ctor_set(v_reuseFailAlloc_3735_, 2, v_v_3687_);
lean_ctor_set(v_reuseFailAlloc_3735_, 3, v_l_3688_);
lean_ctor_set(v_reuseFailAlloc_3735_, 4, v_l_3705_);
v___x_3731_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
lean_object* v___x_3732_; 
v___x_3732_ = lean_nat_add(v___x_3683_, v_size_3684_);
if (lean_obj_tag(v_r_3706_) == 0)
{
lean_object* v_size_3733_; 
v_size_3733_ = lean_ctor_get(v_r_3706_, 0);
lean_inc(v_size_3733_);
v___y_3716_ = v___x_3731_;
v___y_3717_ = v___x_3732_;
v___y_3718_ = v_size_3733_;
goto v___jp_3715_;
}
else
{
lean_object* v___x_3734_; 
v___x_3734_ = lean_unsigned_to_nat(0u);
v___y_3716_ = v___x_3731_;
v___y_3717_ = v___x_3732_;
v___y_3718_ = v___x_3734_;
goto v___jp_3715_;
}
}
}
}
}
else
{
lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3749_; 
lean_del_object(v___x_3540_);
v___x_3744_ = lean_nat_add(v___x_3683_, v_size_3685_);
lean_dec(v_size_3685_);
v___x_3745_ = lean_nat_add(v___x_3744_, v_size_3684_);
lean_dec(v___x_3744_);
v___x_3746_ = lean_nat_add(v___x_3683_, v_size_3684_);
v___x_3747_ = lean_nat_add(v___x_3746_, v_size_3702_);
lean_dec(v___x_3746_);
lean_inc_ref(v_r_3538_);
if (v_isShared_3700_ == 0)
{
lean_ctor_set(v___x_3699_, 4, v_r_3538_);
lean_ctor_set(v___x_3699_, 3, v_r_3689_);
lean_ctor_set(v___x_3699_, 2, v_v_3536_);
lean_ctor_set(v___x_3699_, 1, v_k_3535_);
lean_ctor_set(v___x_3699_, 0, v___x_3747_);
v___x_3749_ = v___x_3699_;
goto v_reusejp_3748_;
}
else
{
lean_object* v_reuseFailAlloc_3762_; 
v_reuseFailAlloc_3762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3762_, 0, v___x_3747_);
lean_ctor_set(v_reuseFailAlloc_3762_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3762_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3762_, 3, v_r_3689_);
lean_ctor_set(v_reuseFailAlloc_3762_, 4, v_r_3538_);
v___x_3749_ = v_reuseFailAlloc_3762_;
goto v_reusejp_3748_;
}
v_reusejp_3748_:
{
lean_object* v___x_3751_; uint8_t v_isShared_3752_; uint8_t v_isSharedCheck_3756_; 
v_isSharedCheck_3756_ = !lean_is_exclusive(v_r_3538_);
if (v_isSharedCheck_3756_ == 0)
{
lean_object* v_unused_3757_; lean_object* v_unused_3758_; lean_object* v_unused_3759_; lean_object* v_unused_3760_; lean_object* v_unused_3761_; 
v_unused_3757_ = lean_ctor_get(v_r_3538_, 4);
lean_dec(v_unused_3757_);
v_unused_3758_ = lean_ctor_get(v_r_3538_, 3);
lean_dec(v_unused_3758_);
v_unused_3759_ = lean_ctor_get(v_r_3538_, 2);
lean_dec(v_unused_3759_);
v_unused_3760_ = lean_ctor_get(v_r_3538_, 1);
lean_dec(v_unused_3760_);
v_unused_3761_ = lean_ctor_get(v_r_3538_, 0);
lean_dec(v_unused_3761_);
v___x_3751_ = v_r_3538_;
v_isShared_3752_ = v_isSharedCheck_3756_;
goto v_resetjp_3750_;
}
else
{
lean_dec(v_r_3538_);
v___x_3751_ = lean_box(0);
v_isShared_3752_ = v_isSharedCheck_3756_;
goto v_resetjp_3750_;
}
v_resetjp_3750_:
{
lean_object* v___x_3754_; 
if (v_isShared_3752_ == 0)
{
lean_ctor_set(v___x_3751_, 4, v___x_3749_);
lean_ctor_set(v___x_3751_, 3, v_l_3688_);
lean_ctor_set(v___x_3751_, 2, v_v_3687_);
lean_ctor_set(v___x_3751_, 1, v_k_3686_);
lean_ctor_set(v___x_3751_, 0, v___x_3745_);
v___x_3754_ = v___x_3751_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3745_);
lean_ctor_set(v_reuseFailAlloc_3755_, 1, v_k_3686_);
lean_ctor_set(v_reuseFailAlloc_3755_, 2, v_v_3687_);
lean_ctor_set(v_reuseFailAlloc_3755_, 3, v_l_3688_);
lean_ctor_set(v_reuseFailAlloc_3755_, 4, v___x_3749_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3769_; 
v_l_3769_ = lean_ctor_get(v_impl_3682_, 3);
if (lean_obj_tag(v_l_3769_) == 0)
{
lean_object* v_r_3770_; lean_object* v_k_3771_; lean_object* v_v_3772_; lean_object* v___x_3774_; uint8_t v_isShared_3775_; uint8_t v_isSharedCheck_3783_; 
lean_inc_ref(v_l_3769_);
v_r_3770_ = lean_ctor_get(v_impl_3682_, 4);
v_k_3771_ = lean_ctor_get(v_impl_3682_, 1);
v_v_3772_ = lean_ctor_get(v_impl_3682_, 2);
v_isSharedCheck_3783_ = !lean_is_exclusive(v_impl_3682_);
if (v_isSharedCheck_3783_ == 0)
{
lean_object* v_unused_3784_; lean_object* v_unused_3785_; 
v_unused_3784_ = lean_ctor_get(v_impl_3682_, 3);
lean_dec(v_unused_3784_);
v_unused_3785_ = lean_ctor_get(v_impl_3682_, 0);
lean_dec(v_unused_3785_);
v___x_3774_ = v_impl_3682_;
v_isShared_3775_ = v_isSharedCheck_3783_;
goto v_resetjp_3773_;
}
else
{
lean_inc(v_r_3770_);
lean_inc(v_v_3772_);
lean_inc(v_k_3771_);
lean_dec(v_impl_3682_);
v___x_3774_ = lean_box(0);
v_isShared_3775_ = v_isSharedCheck_3783_;
goto v_resetjp_3773_;
}
v_resetjp_3773_:
{
lean_object* v___x_3776_; lean_object* v___x_3778_; 
v___x_3776_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3770_);
if (v_isShared_3775_ == 0)
{
lean_ctor_set(v___x_3774_, 3, v_r_3770_);
lean_ctor_set(v___x_3774_, 2, v_v_3536_);
lean_ctor_set(v___x_3774_, 1, v_k_3535_);
lean_ctor_set(v___x_3774_, 0, v___x_3683_);
v___x_3778_ = v___x_3774_;
goto v_reusejp_3777_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v___x_3683_);
lean_ctor_set(v_reuseFailAlloc_3782_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3782_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3782_, 3, v_r_3770_);
lean_ctor_set(v_reuseFailAlloc_3782_, 4, v_r_3770_);
v___x_3778_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3777_;
}
v_reusejp_3777_:
{
lean_object* v___x_3780_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v___x_3778_);
lean_ctor_set(v___x_3540_, 3, v_l_3769_);
lean_ctor_set(v___x_3540_, 2, v_v_3772_);
lean_ctor_set(v___x_3540_, 1, v_k_3771_);
lean_ctor_set(v___x_3540_, 0, v___x_3776_);
v___x_3780_ = v___x_3540_;
goto v_reusejp_3779_;
}
else
{
lean_object* v_reuseFailAlloc_3781_; 
v_reuseFailAlloc_3781_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3781_, 0, v___x_3776_);
lean_ctor_set(v_reuseFailAlloc_3781_, 1, v_k_3771_);
lean_ctor_set(v_reuseFailAlloc_3781_, 2, v_v_3772_);
lean_ctor_set(v_reuseFailAlloc_3781_, 3, v_l_3769_);
lean_ctor_set(v_reuseFailAlloc_3781_, 4, v___x_3778_);
v___x_3780_ = v_reuseFailAlloc_3781_;
goto v_reusejp_3779_;
}
v_reusejp_3779_:
{
return v___x_3780_;
}
}
}
}
else
{
lean_object* v_r_3786_; 
v_r_3786_ = lean_ctor_get(v_impl_3682_, 4);
lean_inc(v_r_3786_);
if (lean_obj_tag(v_r_3786_) == 0)
{
lean_object* v_k_3787_; lean_object* v_v_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3811_; 
lean_inc(v_l_3769_);
v_k_3787_ = lean_ctor_get(v_impl_3682_, 1);
v_v_3788_ = lean_ctor_get(v_impl_3682_, 2);
v_isSharedCheck_3811_ = !lean_is_exclusive(v_impl_3682_);
if (v_isSharedCheck_3811_ == 0)
{
lean_object* v_unused_3812_; lean_object* v_unused_3813_; lean_object* v_unused_3814_; 
v_unused_3812_ = lean_ctor_get(v_impl_3682_, 4);
lean_dec(v_unused_3812_);
v_unused_3813_ = lean_ctor_get(v_impl_3682_, 3);
lean_dec(v_unused_3813_);
v_unused_3814_ = lean_ctor_get(v_impl_3682_, 0);
lean_dec(v_unused_3814_);
v___x_3790_ = v_impl_3682_;
v_isShared_3791_ = v_isSharedCheck_3811_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_v_3788_);
lean_inc(v_k_3787_);
lean_dec(v_impl_3682_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3811_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
lean_object* v_k_3792_; lean_object* v_v_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3807_; 
v_k_3792_ = lean_ctor_get(v_r_3786_, 1);
v_v_3793_ = lean_ctor_get(v_r_3786_, 2);
v_isSharedCheck_3807_ = !lean_is_exclusive(v_r_3786_);
if (v_isSharedCheck_3807_ == 0)
{
lean_object* v_unused_3808_; lean_object* v_unused_3809_; lean_object* v_unused_3810_; 
v_unused_3808_ = lean_ctor_get(v_r_3786_, 4);
lean_dec(v_unused_3808_);
v_unused_3809_ = lean_ctor_get(v_r_3786_, 3);
lean_dec(v_unused_3809_);
v_unused_3810_ = lean_ctor_get(v_r_3786_, 0);
lean_dec(v_unused_3810_);
v___x_3795_ = v_r_3786_;
v_isShared_3796_ = v_isSharedCheck_3807_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_v_3793_);
lean_inc(v_k_3792_);
lean_dec(v_r_3786_);
v___x_3795_ = lean_box(0);
v_isShared_3796_ = v_isSharedCheck_3807_;
goto v_resetjp_3794_;
}
v_resetjp_3794_:
{
lean_object* v___x_3797_; lean_object* v___x_3799_; 
v___x_3797_ = lean_unsigned_to_nat(3u);
if (v_isShared_3796_ == 0)
{
lean_ctor_set(v___x_3795_, 4, v_l_3769_);
lean_ctor_set(v___x_3795_, 3, v_l_3769_);
lean_ctor_set(v___x_3795_, 2, v_v_3788_);
lean_ctor_set(v___x_3795_, 1, v_k_3787_);
lean_ctor_set(v___x_3795_, 0, v___x_3683_);
v___x_3799_ = v___x_3795_;
goto v_reusejp_3798_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v___x_3683_);
lean_ctor_set(v_reuseFailAlloc_3806_, 1, v_k_3787_);
lean_ctor_set(v_reuseFailAlloc_3806_, 2, v_v_3788_);
lean_ctor_set(v_reuseFailAlloc_3806_, 3, v_l_3769_);
lean_ctor_set(v_reuseFailAlloc_3806_, 4, v_l_3769_);
v___x_3799_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3798_;
}
v_reusejp_3798_:
{
lean_object* v___x_3801_; 
if (v_isShared_3791_ == 0)
{
lean_ctor_set(v___x_3790_, 4, v_l_3769_);
lean_ctor_set(v___x_3790_, 2, v_v_3536_);
lean_ctor_set(v___x_3790_, 1, v_k_3535_);
lean_ctor_set(v___x_3790_, 0, v___x_3683_);
v___x_3801_ = v___x_3790_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3805_; 
v_reuseFailAlloc_3805_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3805_, 0, v___x_3683_);
lean_ctor_set(v_reuseFailAlloc_3805_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3805_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3805_, 3, v_l_3769_);
lean_ctor_set(v_reuseFailAlloc_3805_, 4, v_l_3769_);
v___x_3801_ = v_reuseFailAlloc_3805_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
lean_object* v___x_3803_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v___x_3801_);
lean_ctor_set(v___x_3540_, 3, v___x_3799_);
lean_ctor_set(v___x_3540_, 2, v_v_3793_);
lean_ctor_set(v___x_3540_, 1, v_k_3792_);
lean_ctor_set(v___x_3540_, 0, v___x_3797_);
v___x_3803_ = v___x_3540_;
goto v_reusejp_3802_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v___x_3797_);
lean_ctor_set(v_reuseFailAlloc_3804_, 1, v_k_3792_);
lean_ctor_set(v_reuseFailAlloc_3804_, 2, v_v_3793_);
lean_ctor_set(v_reuseFailAlloc_3804_, 3, v___x_3799_);
lean_ctor_set(v_reuseFailAlloc_3804_, 4, v___x_3801_);
v___x_3803_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3802_;
}
v_reusejp_3802_:
{
return v___x_3803_;
}
}
}
}
}
}
else
{
lean_object* v___x_3815_; lean_object* v___x_3817_; 
v___x_3815_ = lean_unsigned_to_nat(2u);
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 4, v_r_3786_);
lean_ctor_set(v___x_3540_, 3, v_impl_3682_);
lean_ctor_set(v___x_3540_, 0, v___x_3815_);
v___x_3817_ = v___x_3540_;
goto v_reusejp_3816_;
}
else
{
lean_object* v_reuseFailAlloc_3818_; 
v_reuseFailAlloc_3818_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3818_, 0, v___x_3815_);
lean_ctor_set(v_reuseFailAlloc_3818_, 1, v_k_3535_);
lean_ctor_set(v_reuseFailAlloc_3818_, 2, v_v_3536_);
lean_ctor_set(v_reuseFailAlloc_3818_, 3, v_impl_3682_);
lean_ctor_set(v_reuseFailAlloc_3818_, 4, v_r_3786_);
v___x_3817_ = v_reuseFailAlloc_3818_;
goto v_reusejp_3816_;
}
v_reusejp_3816_:
{
return v___x_3817_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3820_; lean_object* v___x_3821_; 
v___x_3820_ = lean_unsigned_to_nat(1u);
v___x_3821_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3821_, 0, v___x_3820_);
lean_ctor_set(v___x_3821_, 1, v_k_3531_);
lean_ctor_set(v___x_3821_, 2, v_v_3532_);
lean_ctor_set(v___x_3821_, 3, v_t_3533_);
lean_ctor_set(v___x_3821_, 4, v_t_3533_);
return v___x_3821_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0(lean_object* v_val_3822_, lean_object* v___y_3823_){
_start:
{
lean_object* v___x_3825_; lean_object* v_fst_3826_; lean_object* v_snd_3827_; lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_3839_; 
v___x_3825_ = lean_st_ref_get(v___y_3823_);
v_fst_3826_ = lean_ctor_get(v___x_3825_, 0);
v_snd_3827_ = lean_ctor_get(v___x_3825_, 1);
v_isSharedCheck_3839_ = !lean_is_exclusive(v___x_3825_);
if (v_isSharedCheck_3839_ == 0)
{
v___x_3829_ = v___x_3825_;
v_isShared_3830_ = v_isSharedCheck_3839_;
goto v_resetjp_3828_;
}
else
{
lean_inc(v_snd_3827_);
lean_inc(v_fst_3826_);
lean_dec(v___x_3825_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_3839_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3835_; 
v___x_3831_ = lean_unsigned_to_nat(1u);
v___x_3832_ = lean_nat_add(v_fst_3826_, v___x_3831_);
lean_inc(v_fst_3826_);
v___x_3833_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(v_fst_3826_, v_val_3822_, v_snd_3827_);
if (v_isShared_3830_ == 0)
{
lean_ctor_set(v___x_3829_, 1, v___x_3833_);
lean_ctor_set(v___x_3829_, 0, v___x_3832_);
v___x_3835_ = v___x_3829_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3838_; 
v_reuseFailAlloc_3838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3838_, 0, v___x_3832_);
lean_ctor_set(v_reuseFailAlloc_3838_, 1, v___x_3833_);
v___x_3835_ = v_reuseFailAlloc_3838_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
lean_object* v___x_3836_; lean_object* v___x_3837_; 
v___x_3836_ = lean_st_ref_swap(v___y_3823_, v___x_3835_);
lean_dec(v___x_3836_);
v___x_3837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3837_, 0, v_fst_3826_);
return v___x_3837_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0___boxed(lean_object* v_val_3840_, lean_object* v___y_3841_, lean_object* v___y_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0(v_val_3840_, v___y_3841_);
lean_dec(v___y_3841_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1(lean_object* v_a_3844_, lean_object* v___y_3845_){
_start:
{
lean_object* v___x_3847_; lean_object* v_fst_3848_; lean_object* v_snd_3849_; lean_object* v___x_3851_; uint8_t v_isShared_3852_; uint8_t v_isSharedCheck_3859_; 
v___x_3847_ = lean_st_ref_take(v___y_3845_);
v_fst_3848_ = lean_ctor_get(v___x_3847_, 0);
v_snd_3849_ = lean_ctor_get(v___x_3847_, 1);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3847_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3851_ = v___x_3847_;
v_isShared_3852_ = v_isSharedCheck_3859_;
goto v_resetjp_3850_;
}
else
{
lean_inc(v_snd_3849_);
lean_inc(v_fst_3848_);
lean_dec(v___x_3847_);
v___x_3851_ = lean_box(0);
v_isShared_3852_ = v_isSharedCheck_3859_;
goto v_resetjp_3850_;
}
v_resetjp_3850_:
{
lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3856_; 
v___x_3853_ = lean_box(0);
v___x_3854_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lake_Build_Claim_0__Lake_wakeClaimWait_spec__0___redArg(v_a_3844_, v_snd_3849_);
if (v_isShared_3852_ == 0)
{
lean_ctor_set(v___x_3851_, 1, v___x_3854_);
v___x_3856_ = v___x_3851_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_fst_3848_);
lean_ctor_set(v_reuseFailAlloc_3858_, 1, v___x_3854_);
v___x_3856_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
lean_object* v___x_3857_; 
v___x_3857_ = lean_st_ref_put(v___y_3845_, v___x_3856_);
return v___x_3853_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1___boxed(lean_object* v_a_3860_, lean_object* v___y_3861_, lean_object* v___y_3862_){
_start:
{
lean_object* v_res_3863_; 
v_res_3863_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1(v_a_3860_, v___y_3861_);
lean_dec(v___y_3861_);
lean_dec(v_a_3860_);
return v_res_3863_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2(lean_object* v___x_3864_, lean_object* v___f_3865_, lean_object* v_val_3866_, lean_object* v_x_3867_){
_start:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3869_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_3864_, v___f_3865_);
lean_dec(v___x_3869_);
v___x_3870_ = lean_box(0);
v___x_3871_ = lean_io_promise_resolve(v___x_3870_, v_val_3866_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2___boxed(lean_object* v___x_3872_, lean_object* v___f_3873_, lean_object* v_val_3874_, lean_object* v_x_3875_, lean_object* v___y_3876_){
_start:
{
lean_object* v_res_3877_; 
v_res_3877_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2(v___x_3872_, v___f_3873_, v_val_3874_, v_x_3875_);
lean_dec(v_x_3875_);
lean_dec(v_val_3874_);
return v_res_3877_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(lean_object* v_ms_3878_, uint8_t v_sawDone_3879_){
_start:
{
lean_object* v___x_3881_; lean_object* v___f_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; 
v___x_3881_ = lean_io_promise_new();
lean_inc(v___x_3881_);
v___f_3882_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3882_, 0, v___x_3881_);
v___x_3883_ = l___private_Lake_Build_Claim_0__Lake_claimWaits;
v___x_3884_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(v___x_3883_, v___f_3882_);
if (lean_obj_tag(v___x_3884_) == 0)
{
lean_object* v_a_3885_; lean_object* v___f_3886_; lean_object* v___f_3887_; uint64_t v___x_3888_; uint8_t v___x_3889_; lean_object* v___x_3890_; 
v_a_3885_ = lean_ctor_get(v___x_3884_, 0);
lean_inc(v_a_3885_);
lean_dec_ref_known(v___x_3884_, 1);
v___f_3886_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3886_, 0, v_a_3885_);
lean_inc(v___x_3881_);
v___f_3887_ = lean_alloc_closure((void*)(l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___lam__2___boxed), 5, 3);
lean_closure_set(v___f_3887_, 0, v___x_3883_);
lean_closure_set(v___f_3887_, 1, v___f_3886_);
lean_closure_set(v___f_3887_, 2, v___x_3881_);
v___x_3888_ = lean_uint64_of_nat(v_ms_3878_);
v___x_3889_ = 0;
v___x_3890_ = lean_uv_timer_mk(v___x_3888_, v___x_3889_);
if (lean_obj_tag(v___x_3890_) == 0)
{
lean_object* v_a_3891_; lean_object* v___x_3892_; 
v_a_3891_ = lean_ctor_get(v___x_3890_, 0);
lean_inc(v_a_3891_);
lean_dec_ref_known(v___x_3890_, 1);
v___x_3892_ = lean_uv_timer_next(v_a_3891_);
lean_dec(v_a_3891_);
if (lean_obj_tag(v___x_3892_) == 0)
{
lean_object* v_a_3893_; lean_object* v___x_3895_; uint8_t v_isShared_3896_; uint8_t v_isSharedCheck_3904_; 
v_a_3893_ = lean_ctor_get(v___x_3892_, 0);
v_isSharedCheck_3904_ = !lean_is_exclusive(v___x_3892_);
if (v_isSharedCheck_3904_ == 0)
{
v___x_3895_ = v___x_3892_;
v_isShared_3896_ = v_isSharedCheck_3904_;
goto v_resetjp_3894_;
}
else
{
lean_inc(v_a_3893_);
lean_dec(v___x_3892_);
v___x_3895_ = lean_box(0);
v_isShared_3896_ = v_isSharedCheck_3904_;
goto v_resetjp_3894_;
}
v_resetjp_3894_:
{
lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3902_; 
v___x_3897_ = lean_io_promise_result_opt(v_a_3893_);
lean_dec(v_a_3893_);
v___x_3898_ = lean_unsigned_to_nat(0u);
v___x_3899_ = lean_io_map_task(v___f_3887_, v___x_3897_, v___x_3898_, v___x_3889_);
lean_dec_ref(v___x_3899_);
v___x_3900_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3900_, 0, v___x_3881_);
lean_ctor_set_uint8(v___x_3900_, sizeof(void*)*1, v_sawDone_3879_);
if (v_isShared_3896_ == 0)
{
lean_ctor_set(v___x_3895_, 0, v___x_3900_);
v___x_3902_ = v___x_3895_;
goto v_reusejp_3901_;
}
else
{
lean_object* v_reuseFailAlloc_3903_; 
v_reuseFailAlloc_3903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3903_, 0, v___x_3900_);
v___x_3902_ = v_reuseFailAlloc_3903_;
goto v_reusejp_3901_;
}
v_reusejp_3901_:
{
return v___x_3902_;
}
}
}
else
{
lean_object* v_a_3905_; lean_object* v___x_3907_; uint8_t v_isShared_3908_; uint8_t v_isSharedCheck_3912_; 
lean_dec_ref(v___f_3887_);
lean_dec(v___x_3881_);
v_a_3905_ = lean_ctor_get(v___x_3892_, 0);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3892_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3907_ = v___x_3892_;
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
else
{
lean_inc(v_a_3905_);
lean_dec(v___x_3892_);
v___x_3907_ = lean_box(0);
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
v_resetjp_3906_:
{
lean_object* v___x_3910_; 
if (v_isShared_3908_ == 0)
{
v___x_3910_ = v___x_3907_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_a_3905_);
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
lean_object* v_a_3913_; lean_object* v___x_3915_; uint8_t v_isShared_3916_; uint8_t v_isSharedCheck_3920_; 
lean_dec_ref(v___f_3887_);
lean_dec(v___x_3881_);
v_a_3913_ = lean_ctor_get(v___x_3890_, 0);
v_isSharedCheck_3920_ = !lean_is_exclusive(v___x_3890_);
if (v_isSharedCheck_3920_ == 0)
{
v___x_3915_ = v___x_3890_;
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
else
{
lean_inc(v_a_3913_);
lean_dec(v___x_3890_);
v___x_3915_ = lean_box(0);
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
v_resetjp_3914_:
{
lean_object* v___x_3918_; 
if (v_isShared_3916_ == 0)
{
v___x_3918_ = v___x_3915_;
goto v_reusejp_3917_;
}
else
{
lean_object* v_reuseFailAlloc_3919_; 
v_reuseFailAlloc_3919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3919_, 0, v_a_3913_);
v___x_3918_ = v_reuseFailAlloc_3919_;
goto v_reusejp_3917_;
}
v_reusejp_3917_:
{
return v___x_3918_;
}
}
}
}
else
{
lean_object* v_a_3921_; lean_object* v___x_3923_; uint8_t v_isShared_3924_; uint8_t v_isSharedCheck_3928_; 
lean_dec(v___x_3881_);
v_a_3921_ = lean_ctor_get(v___x_3884_, 0);
v_isSharedCheck_3928_ = !lean_is_exclusive(v___x_3884_);
if (v_isSharedCheck_3928_ == 0)
{
v___x_3923_ = v___x_3884_;
v_isShared_3924_ = v_isSharedCheck_3928_;
goto v_resetjp_3922_;
}
else
{
lean_inc(v_a_3921_);
lean_dec(v___x_3884_);
v___x_3923_ = lean_box(0);
v_isShared_3924_ = v_isSharedCheck_3928_;
goto v_resetjp_3922_;
}
v_resetjp_3922_:
{
lean_object* v___x_3926_; 
if (v_isShared_3924_ == 0)
{
v___x_3926_ = v___x_3923_;
goto v_reusejp_3925_;
}
else
{
lean_object* v_reuseFailAlloc_3927_; 
v_reuseFailAlloc_3927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3927_, 0, v_a_3921_);
v___x_3926_ = v_reuseFailAlloc_3927_;
goto v_reusejp_3925_;
}
v_reusejp_3925_:
{
return v___x_3926_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_ClaimWait_after___boxed(lean_object* v_ms_3929_, lean_object* v_sawDone_3930_, lean_object* v_a_3931_){
_start:
{
uint8_t v_sawDone_boxed_3932_; lean_object* v_res_3933_; 
v_sawDone_boxed_3932_ = lean_unbox(v_sawDone_3930_);
v_res_3933_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(v_ms_3929_, v_sawDone_boxed_3932_);
lean_dec(v_ms_3929_);
return v_res_3933_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0(lean_object* v_00_u03b2_3934_, lean_object* v_k_3935_, lean_object* v_v_3936_, lean_object* v_t_3937_, lean_object* v_hl_3938_){
_start:
{
lean_object* v___x_3939_; 
v___x_3939_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__0___redArg(v_k_3935_, v_v_3936_, v_t_3937_);
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorIdx___impl(lean_object* v_x_3940_){
_start:
{
lean_object* v___x_3941_; 
v___x_3941_ = lean_obj_tag_nat(v_x_3940_);
return v___x_3941_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorIdx___impl___boxed(lean_object* v_x_3942_){
_start:
{
lean_object* v_res_3943_; 
v_res_3943_ = l_Lake_ClaimStep_ctorIdx___impl(v_x_3942_);
lean_dec_ref(v_x_3942_);
return v_res_3943_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim___redArg(lean_object* v_t_3944_, lean_object* v_k_3945_){
_start:
{
if (lean_obj_tag(v_t_3944_) == 0)
{
lean_object* v_claim_x3f_3946_; lean_object* v___x_3947_; 
v_claim_x3f_3946_ = lean_ctor_get(v_t_3944_, 0);
lean_inc(v_claim_x3f_3946_);
lean_dec_ref_known(v_t_3944_, 1);
v___x_3947_ = lean_apply_1(v_k_3945_, v_claim_x3f_3946_);
return v___x_3947_;
}
else
{
lean_object* v_wait_3948_; lean_object* v___x_3949_; 
v_wait_3948_ = lean_ctor_get(v_t_3944_, 0);
lean_inc_ref(v_wait_3948_);
lean_dec_ref_known(v_t_3944_, 1);
v___x_3949_ = lean_apply_1(v_k_3945_, v_wait_3948_);
return v___x_3949_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim(lean_object* v_motive_3950_, lean_object* v_ctorIdx_3951_, lean_object* v_t_3952_, lean_object* v_h_3953_, lean_object* v_k_3954_){
_start:
{
lean_object* v___x_3955_; 
v___x_3955_ = l_Lake_ClaimStep_ctorElim___redArg(v_t_3952_, v_k_3954_);
return v___x_3955_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_ctorElim___boxed(lean_object* v_motive_3956_, lean_object* v_ctorIdx_3957_, lean_object* v_t_3958_, lean_object* v_h_3959_, lean_object* v_k_3960_){
_start:
{
lean_object* v_res_3961_; 
v_res_3961_ = l_Lake_ClaimStep_ctorElim(v_motive_3956_, v_ctorIdx_3957_, v_t_3958_, v_h_3959_, v_k_3960_);
lean_dec(v_ctorIdx_3957_);
return v_res_3961_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_compile_elim___redArg(lean_object* v_t_3962_, lean_object* v_compile_3963_){
_start:
{
lean_object* v___x_3964_; 
v___x_3964_ = l_Lake_ClaimStep_ctorElim___redArg(v_t_3962_, v_compile_3963_);
return v___x_3964_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_compile_elim(lean_object* v_motive_3965_, lean_object* v_t_3966_, lean_object* v_h_3967_, lean_object* v_compile_3968_){
_start:
{
lean_object* v___x_3969_; 
v___x_3969_ = l_Lake_ClaimStep_ctorElim___redArg(v_t_3966_, v_compile_3968_);
return v___x_3969_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_wait_elim___redArg(lean_object* v_t_3970_, lean_object* v_wait_3971_){
_start:
{
lean_object* v___x_3972_; 
v___x_3972_ = l_Lake_ClaimStep_ctorElim___redArg(v_t_3970_, v_wait_3971_);
return v___x_3972_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimStep_wait_elim(lean_object* v_motive_3973_, lean_object* v_t_3974_, lean_object* v_h_3975_, lean_object* v_wait_3976_){
_start:
{
lean_object* v___x_3977_; 
v___x_3977_ = l_Lake_ClaimStep_ctorElim___redArg(v_t_3974_, v_wait_3976_);
return v___x_3977_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(lean_object* v_service_3980_, lean_object* v_url_3981_, lean_object* v_holder_3982_, lean_object* v_generation_3983_, lean_object* v_takeoverSecs_3984_, lean_object* v_a_3985_, lean_object* v_a_3986_){
_start:
{
lean_object* v_log_3988_; uint8_t v_action_3989_; uint8_t v_wantsRebuild_3990_; uint8_t v_canceled_3991_; lean_object* v_trace_3992_; lean_object* v_buildTime_3993_; lean_object* v_slotPrio_3994_; lean_object* v_slotWait_3995_; uint8_t v_built_3996_; lean_object* v___x_3998_; uint8_t v_isShared_3999_; uint8_t v_isSharedCheck_4121_; 
v_log_3988_ = lean_ctor_get(v_a_3986_, 0);
v_action_3989_ = lean_ctor_get_uint8(v_a_3986_, sizeof(void*)*5);
v_wantsRebuild_3990_ = lean_ctor_get_uint8(v_a_3986_, sizeof(void*)*5 + 1);
v_canceled_3991_ = lean_ctor_get_uint8(v_a_3986_, sizeof(void*)*5 + 2);
v_trace_3992_ = lean_ctor_get(v_a_3986_, 1);
v_buildTime_3993_ = lean_ctor_get(v_a_3986_, 2);
v_slotPrio_3994_ = lean_ctor_get(v_a_3986_, 3);
v_slotWait_3995_ = lean_ctor_get(v_a_3986_, 4);
v_built_3996_ = lean_ctor_get_uint8(v_a_3986_, sizeof(void*)*5 + 3);
v_isSharedCheck_4121_ = !lean_is_exclusive(v_a_3986_);
if (v_isSharedCheck_4121_ == 0)
{
v___x_3998_ = v_a_3986_;
v_isShared_3999_ = v_isSharedCheck_4121_;
goto v_resetjp_3997_;
}
else
{
lean_inc(v_slotWait_3995_);
lean_inc(v_slotPrio_3994_);
lean_inc(v_buildTime_3993_);
lean_inc(v_trace_3992_);
lean_inc(v_log_3988_);
lean_dec(v_a_3986_);
v___x_3998_ = lean_box(0);
v_isShared_3999_ = v_isSharedCheck_4121_;
goto v_resetjp_3997_;
}
v_resetjp_3997_:
{
uint8_t v___x_4000_; lean_object* v___x_4001_; 
v___x_4000_ = 0;
lean_inc_ref(v_holder_3982_);
v___x_4001_ = l___private_Lake_Build_Claim_0__Lake_claimBody(v_holder_3982_, v___x_4000_);
if (lean_obj_tag(v___x_4001_) == 0)
{
lean_object* v_a_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4106_; 
v_a_4002_ = lean_ctor_get(v___x_4001_, 0);
v_isSharedCheck_4106_ = !lean_is_exclusive(v___x_4001_);
if (v_isSharedCheck_4106_ == 0)
{
v___x_4004_ = v___x_4001_;
v_isShared_4005_ = v_isSharedCheck_4106_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_a_4002_);
lean_dec(v___x_4001_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4106_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4006_; 
lean_inc_ref(v_url_3981_);
lean_inc_ref(v_service_3980_);
v___x_4006_ = l_Lake_CacheService_putRemoteObjectIf(v_service_3980_, v_url_3981_, v_a_4002_, v_generation_3983_, v_log_3988_);
if (lean_obj_tag(v___x_4006_) == 0)
{
lean_object* v_a_4007_; lean_object* v_a_4008_; lean_object* v___x_4010_; uint8_t v_isShared_4011_; uint8_t v_isSharedCheck_4093_; 
v_a_4007_ = lean_ctor_get(v___x_4006_, 0);
v_a_4008_ = lean_ctor_get(v___x_4006_, 1);
v_isSharedCheck_4093_ = !lean_is_exclusive(v___x_4006_);
if (v_isSharedCheck_4093_ == 0)
{
v___x_4010_ = v___x_4006_;
v_isShared_4011_ = v_isSharedCheck_4093_;
goto v_resetjp_4009_;
}
else
{
lean_inc(v_a_4008_);
lean_inc(v_a_4007_);
lean_dec(v___x_4006_);
v___x_4010_ = lean_box(0);
v_isShared_4011_ = v_isSharedCheck_4093_;
goto v_resetjp_4009_;
}
v_resetjp_4009_:
{
lean_object* v_code_4012_; lean_object* v___x_4014_; 
v_code_4012_ = lean_ctor_get(v_a_4007_, 0);
lean_inc(v_slotWait_3995_);
lean_inc(v_slotPrio_3994_);
lean_inc(v_buildTime_3993_);
lean_inc_ref(v_trace_3992_);
lean_inc(v_a_4008_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 0, v_a_4008_);
v___x_4014_ = v___x_3998_;
goto v_reusejp_4013_;
}
else
{
lean_object* v_reuseFailAlloc_4092_; 
v_reuseFailAlloc_4092_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4092_, 0, v_a_4008_);
lean_ctor_set(v_reuseFailAlloc_4092_, 1, v_trace_3992_);
lean_ctor_set(v_reuseFailAlloc_4092_, 2, v_buildTime_3993_);
lean_ctor_set(v_reuseFailAlloc_4092_, 3, v_slotPrio_3994_);
lean_ctor_set(v_reuseFailAlloc_4092_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v_reuseFailAlloc_4092_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v_reuseFailAlloc_4092_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v_reuseFailAlloc_4092_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v_reuseFailAlloc_4092_, sizeof(void*)*5 + 3, v_built_3996_);
v___x_4014_ = v_reuseFailAlloc_4092_;
goto v_reusejp_4013_;
}
v_reusejp_4013_:
{
lean_object* v___x_4015_; uint8_t v___x_4016_; lean_object* v_generation_4018_; lean_object* v___y_4019_; lean_object* v___y_4020_; 
v___x_4015_ = lean_unsigned_to_nat(412u);
v___x_4016_ = lean_nat_dec_eq(v_code_4012_, v___x_4015_);
if (v___x_4016_ == 0)
{
lean_object* v___x_4041_; uint8_t v___x_4042_; 
v___x_4041_ = lean_unsigned_to_nat(200u);
v___x_4042_ = lean_nat_dec_eq(v_code_4012_, v___x_4041_);
if (v___x_4042_ == 0)
{
lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; uint8_t v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; 
lean_inc(v_code_4012_);
lean_dec_ref(v___x_4014_);
lean_del_object(v___x_4010_);
lean_dec(v_a_4007_);
lean_del_object(v___x_4004_);
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_service_3980_);
v___x_4043_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__0));
v___x_4044_ = lean_string_append(v___x_4043_, v_url_3981_);
lean_dec_ref(v_url_3981_);
v___x_4045_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1));
v___x_4046_ = lean_string_append(v___x_4044_, v___x_4045_);
v___x_4047_ = l_Nat_reprFast(v_code_4012_);
v___x_4048_ = lean_string_append(v___x_4046_, v___x_4047_);
lean_dec_ref(v___x_4047_);
v___x_4049_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_4050_ = lean_string_append(v___x_4048_, v___x_4049_);
v___x_4051_ = 3;
v___x_4052_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4052_, 0, v___x_4050_);
lean_ctor_set_uint8(v___x_4052_, sizeof(void*)*1, v___x_4051_);
v___x_4053_ = lean_array_get_size(v_a_4008_);
v___x_4054_ = lean_array_push(v_a_4008_, v___x_4052_);
v___x_4055_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4055_, 0, v___x_4054_);
lean_ctor_set(v___x_4055_, 1, v_trace_3992_);
lean_ctor_set(v___x_4055_, 2, v_buildTime_3993_);
lean_ctor_set(v___x_4055_, 3, v_slotPrio_3994_);
lean_ctor_set(v___x_4055_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v___x_4055_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v___x_4055_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v___x_4055_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v___x_4055_, sizeof(void*)*5 + 3, v_built_3996_);
v___x_4056_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4056_, 0, v___x_4053_);
lean_ctor_set(v___x_4056_, 1, v___x_4055_);
return v___x_4056_;
}
else
{
lean_object* v___x_4057_; lean_object* v___x_4058_; 
v___x_4057_ = ((lean_object*)(l_Lake_markClaimQueued___closed__0));
v___x_4058_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_4007_, v___x_4057_);
lean_dec(v_a_4007_);
if (lean_obj_tag(v___x_4058_) == 0)
{
lean_object* v___x_4059_; 
lean_dec_ref(v___x_4014_);
lean_inc_ref(v_url_3981_);
lean_inc_ref(v_service_3980_);
v___x_4059_ = l_Lake_CacheService_getRemoteObject(v_service_3980_, v_url_3981_, v_a_4008_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_object* v_a_4060_; lean_object* v_a_4061_; lean_object* v___x_4063_; uint8_t v_isShared_4064_; uint8_t v_isSharedCheck_4078_; 
v_a_4060_ = lean_ctor_get(v___x_4059_, 0);
v_a_4061_ = lean_ctor_get(v___x_4059_, 1);
v_isSharedCheck_4078_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4078_ == 0)
{
v___x_4063_ = v___x_4059_;
v_isShared_4064_ = v_isSharedCheck_4078_;
goto v_resetjp_4062_;
}
else
{
lean_inc(v_a_4061_);
lean_inc(v_a_4060_);
lean_dec(v___x_4059_);
v___x_4063_ = lean_box(0);
v_isShared_4064_ = v_isSharedCheck_4078_;
goto v_resetjp_4062_;
}
v_resetjp_4062_:
{
lean_object* v___x_4065_; 
v___x_4065_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_4060_, v___x_4057_);
lean_dec(v_a_4060_);
if (lean_obj_tag(v___x_4065_) == 0)
{
lean_object* v___x_4066_; lean_object* v___x_4067_; uint8_t v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4074_; 
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_service_3980_);
v___x_4066_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__1));
v___x_4067_ = lean_string_append(v___x_4066_, v_url_3981_);
lean_dec_ref(v_url_3981_);
v___x_4068_ = 3;
v___x_4069_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4069_, 0, v___x_4067_);
lean_ctor_set_uint8(v___x_4069_, sizeof(void*)*1, v___x_4068_);
v___x_4070_ = lean_array_get_size(v_a_4061_);
v___x_4071_ = lean_array_push(v_a_4061_, v___x_4069_);
v___x_4072_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4072_, 0, v___x_4071_);
lean_ctor_set(v___x_4072_, 1, v_trace_3992_);
lean_ctor_set(v___x_4072_, 2, v_buildTime_3993_);
lean_ctor_set(v___x_4072_, 3, v_slotPrio_3994_);
lean_ctor_set(v___x_4072_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v___x_4072_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v___x_4072_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v___x_4072_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v___x_4072_, sizeof(void*)*5 + 3, v_built_3996_);
if (v_isShared_4064_ == 0)
{
lean_ctor_set_tag(v___x_4063_, 1);
lean_ctor_set(v___x_4063_, 1, v___x_4072_);
lean_ctor_set(v___x_4063_, 0, v___x_4070_);
v___x_4074_ = v___x_4063_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v___x_4070_);
lean_ctor_set(v_reuseFailAlloc_4075_, 1, v___x_4072_);
v___x_4074_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
return v___x_4074_;
}
}
else
{
lean_object* v_val_4076_; lean_object* v___x_4077_; 
lean_del_object(v___x_4063_);
v_val_4076_ = lean_ctor_get(v___x_4065_, 0);
lean_inc(v_val_4076_);
lean_dec_ref_known(v___x_4065_, 1);
v___x_4077_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4077_, 0, v_a_4061_);
lean_ctor_set(v___x_4077_, 1, v_trace_3992_);
lean_ctor_set(v___x_4077_, 2, v_buildTime_3993_);
lean_ctor_set(v___x_4077_, 3, v_slotPrio_3994_);
lean_ctor_set(v___x_4077_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v___x_4077_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v___x_4077_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v___x_4077_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v___x_4077_, sizeof(void*)*5 + 3, v_built_3996_);
v_generation_4018_ = v_val_4076_;
v___y_4019_ = v_a_3985_;
v___y_4020_ = v___x_4077_;
goto v___jp_4017_;
}
}
}
else
{
lean_object* v_a_4079_; lean_object* v_a_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4088_; 
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_url_3981_);
lean_dec_ref(v_service_3980_);
v_a_4079_ = lean_ctor_get(v___x_4059_, 0);
v_a_4080_ = lean_ctor_get(v___x_4059_, 1);
v_isSharedCheck_4088_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4088_ == 0)
{
v___x_4082_ = v___x_4059_;
v_isShared_4083_ = v_isSharedCheck_4088_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_a_4080_);
lean_inc(v_a_4079_);
lean_dec(v___x_4059_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4088_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
lean_object* v___x_4084_; lean_object* v___x_4086_; 
v___x_4084_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4084_, 0, v_a_4080_);
lean_ctor_set(v___x_4084_, 1, v_trace_3992_);
lean_ctor_set(v___x_4084_, 2, v_buildTime_3993_);
lean_ctor_set(v___x_4084_, 3, v_slotPrio_3994_);
lean_ctor_set(v___x_4084_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*5 + 3, v_built_3996_);
if (v_isShared_4083_ == 0)
{
lean_ctor_set(v___x_4082_, 1, v___x_4084_);
v___x_4086_ = v___x_4082_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v_a_4079_);
lean_ctor_set(v_reuseFailAlloc_4087_, 1, v___x_4084_);
v___x_4086_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
return v___x_4086_;
}
}
}
}
else
{
lean_object* v_val_4089_; 
lean_dec(v_a_4008_);
lean_dec(v_slotWait_3995_);
lean_dec(v_slotPrio_3994_);
lean_dec(v_buildTime_3993_);
lean_dec_ref(v_trace_3992_);
v_val_4089_ = lean_ctor_get(v___x_4058_, 0);
lean_inc(v_val_4089_);
lean_dec_ref_known(v___x_4058_, 1);
v_generation_4018_ = v_val_4089_;
v___y_4019_ = v_a_3985_;
v___y_4020_ = v___x_4014_;
goto v___jp_4017_;
}
}
}
else
{
lean_object* v___x_4090_; lean_object* v___x_4091_; 
lean_del_object(v___x_4010_);
lean_dec(v_a_4008_);
lean_dec(v_a_4007_);
lean_del_object(v___x_4004_);
lean_dec(v_slotWait_3995_);
lean_dec(v_slotPrio_3994_);
lean_dec(v_buildTime_3993_);
lean_dec_ref(v_trace_3992_);
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_url_3981_);
lean_dec_ref(v_service_3980_);
v___x_4090_ = lean_box(0);
v___x_4091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4091_, 0, v___x_4090_);
lean_ctor_set(v___x_4091_, 1, v___x_4014_);
return v___x_4091_;
}
v___jp_4017_:
{
lean_object* v_remoteReadStatus_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4036_; 
v_remoteReadStatus_4021_ = lean_ctor_get(v___y_4019_, 6);
v___x_4022_ = l___private_Lake_Build_Claim_0__Lake_claimIds;
v___x_4023_ = lean_st_ref_take(v___x_4022_);
v___x_4024_ = lean_unsigned_to_nat(1u);
v___x_4025_ = lean_nat_add(v___x_4023_, v___x_4024_);
v___x_4026_ = lean_st_ref_put(v___x_4022_, v___x_4025_);
v___x_4027_ = ((lean_object*)(l_Lake_instInhabitedHeldState_default___closed__0));
v___x_4028_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4028_, 0, v_generation_4018_);
lean_ctor_set(v___x_4028_, 1, v___x_4027_);
lean_ctor_set_uint8(v___x_4028_, sizeof(void*)*2, v___x_4016_);
v___x_4029_ = l_Std_Mutex_new___redArg(v___x_4028_);
lean_inc(v_remoteReadStatus_4021_);
v___x_4030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4030_, 0, v___x_4023_);
lean_ctor_set(v___x_4030_, 1, v_service_3980_);
lean_ctor_set(v___x_4030_, 2, v_holder_3982_);
lean_ctor_set(v___x_4030_, 3, v___x_4029_);
lean_ctor_set(v___x_4030_, 4, v_remoteReadStatus_4021_);
v___x_4031_ = l_Lake_remoteClaimRefreshSecs(v_takeoverSecs_3984_);
v___x_4032_ = lean_unsigned_to_nat(1000u);
v___x_4033_ = lean_nat_mul(v___x_4031_, v___x_4032_);
lean_dec(v___x_4031_);
lean_inc_ref(v_url_3981_);
v___x_4034_ = l___private_Lake_Build_Claim_0__Lake_registerClaim(v_url_3981_, v___x_4030_, v___x_4033_);
if (v_isShared_4005_ == 0)
{
lean_ctor_set_tag(v___x_4004_, 1);
lean_ctor_set(v___x_4004_, 0, v_url_3981_);
v___x_4036_ = v___x_4004_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4040_; 
v_reuseFailAlloc_4040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4040_, 0, v_url_3981_);
v___x_4036_ = v_reuseFailAlloc_4040_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
lean_object* v___x_4038_; 
if (v_isShared_4011_ == 0)
{
lean_ctor_set(v___x_4010_, 1, v___y_4020_);
lean_ctor_set(v___x_4010_, 0, v___x_4036_);
v___x_4038_ = v___x_4010_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4039_, 0, v___x_4036_);
lean_ctor_set(v_reuseFailAlloc_4039_, 1, v___y_4020_);
v___x_4038_ = v_reuseFailAlloc_4039_;
goto v_reusejp_4037_;
}
v_reusejp_4037_:
{
return v___x_4038_;
}
}
}
}
}
}
else
{
lean_object* v_a_4094_; lean_object* v_a_4095_; lean_object* v___x_4097_; uint8_t v_isShared_4098_; uint8_t v_isSharedCheck_4105_; 
lean_del_object(v___x_4004_);
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_url_3981_);
lean_dec_ref(v_service_3980_);
v_a_4094_ = lean_ctor_get(v___x_4006_, 0);
v_a_4095_ = lean_ctor_get(v___x_4006_, 1);
v_isSharedCheck_4105_ = !lean_is_exclusive(v___x_4006_);
if (v_isSharedCheck_4105_ == 0)
{
v___x_4097_ = v___x_4006_;
v_isShared_4098_ = v_isSharedCheck_4105_;
goto v_resetjp_4096_;
}
else
{
lean_inc(v_a_4095_);
lean_inc(v_a_4094_);
lean_dec(v___x_4006_);
v___x_4097_ = lean_box(0);
v_isShared_4098_ = v_isSharedCheck_4105_;
goto v_resetjp_4096_;
}
v_resetjp_4096_:
{
lean_object* v___x_4100_; 
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 0, v_a_4095_);
v___x_4100_ = v___x_3998_;
goto v_reusejp_4099_;
}
else
{
lean_object* v_reuseFailAlloc_4104_; 
v_reuseFailAlloc_4104_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4104_, 0, v_a_4095_);
lean_ctor_set(v_reuseFailAlloc_4104_, 1, v_trace_3992_);
lean_ctor_set(v_reuseFailAlloc_4104_, 2, v_buildTime_3993_);
lean_ctor_set(v_reuseFailAlloc_4104_, 3, v_slotPrio_3994_);
lean_ctor_set(v_reuseFailAlloc_4104_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v_reuseFailAlloc_4104_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v_reuseFailAlloc_4104_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v_reuseFailAlloc_4104_, sizeof(void*)*5 + 2, v_canceled_3991_);
lean_ctor_set_uint8(v_reuseFailAlloc_4104_, sizeof(void*)*5 + 3, v_built_3996_);
v___x_4100_ = v_reuseFailAlloc_4104_;
goto v_reusejp_4099_;
}
v_reusejp_4099_:
{
lean_object* v___x_4102_; 
if (v_isShared_4098_ == 0)
{
lean_ctor_set(v___x_4097_, 1, v___x_4100_);
v___x_4102_ = v___x_4097_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v_a_4094_);
lean_ctor_set(v_reuseFailAlloc_4103_, 1, v___x_4100_);
v___x_4102_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
return v___x_4102_;
}
}
}
}
}
}
else
{
lean_object* v_a_4107_; lean_object* v_cancelTk_x3f_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; uint8_t v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; uint8_t v___x_4114_; uint8_t v___y_4116_; 
lean_dec_ref(v_holder_3982_);
lean_dec_ref(v_url_3981_);
lean_dec_ref(v_service_3980_);
v_a_4107_ = lean_ctor_get(v___x_4001_, 0);
lean_inc(v_a_4107_);
lean_dec_ref_known(v___x_4001_, 1);
v_cancelTk_x3f_4108_ = lean_ctor_get(v_a_3985_, 13);
v___x_4109_ = lean_array_get_size(v_log_3988_);
v___x_4110_ = lean_io_error_to_string(v_a_4107_);
v___x_4111_ = 3;
v___x_4112_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4112_, 0, v___x_4110_);
lean_ctor_set_uint8(v___x_4112_, sizeof(void*)*1, v___x_4111_);
v___x_4113_ = lean_array_push(v_log_3988_, v___x_4112_);
v___x_4114_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4108_, v___x_4113_);
if (v_canceled_3991_ == 0)
{
v___y_4116_ = v___x_4114_;
goto v___jp_4115_;
}
else
{
v___y_4116_ = v_canceled_3991_;
goto v___jp_4115_;
}
v___jp_4115_:
{
lean_object* v___x_4118_; 
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 0, v___x_4113_);
v___x_4118_ = v___x_3998_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4120_; 
v_reuseFailAlloc_4120_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4120_, 0, v___x_4113_);
lean_ctor_set(v_reuseFailAlloc_4120_, 1, v_trace_3992_);
lean_ctor_set(v_reuseFailAlloc_4120_, 2, v_buildTime_3993_);
lean_ctor_set(v_reuseFailAlloc_4120_, 3, v_slotPrio_3994_);
lean_ctor_set(v_reuseFailAlloc_4120_, 4, v_slotWait_3995_);
lean_ctor_set_uint8(v_reuseFailAlloc_4120_, sizeof(void*)*5, v_action_3989_);
lean_ctor_set_uint8(v_reuseFailAlloc_4120_, sizeof(void*)*5 + 1, v_wantsRebuild_3990_);
lean_ctor_set_uint8(v_reuseFailAlloc_4120_, sizeof(void*)*5 + 3, v_built_3996_);
v___x_4118_ = v_reuseFailAlloc_4120_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
lean_object* v___x_4119_; 
lean_ctor_set_uint8(v___x_4118_, sizeof(void*)*5 + 2, v___y_4116_);
v___x_4119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4109_);
lean_ctor_set(v___x_4119_, 1, v___x_4118_);
return v___x_4119_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___boxed(lean_object* v_service_4122_, lean_object* v_url_4123_, lean_object* v_holder_4124_, lean_object* v_generation_4125_, lean_object* v_takeoverSecs_4126_, lean_object* v_a_4127_, lean_object* v_a_4128_, lean_object* v_a_4129_){
_start:
{
lean_object* v_res_4130_; 
v_res_4130_ = l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(v_service_4122_, v_url_4123_, v_holder_4124_, v_generation_4125_, v_takeoverSecs_4126_, v_a_4127_, v_a_4128_);
lean_dec_ref(v_a_4127_);
lean_dec(v_takeoverSecs_4126_);
lean_dec_ref(v_generation_4125_);
return v_res_4130_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim(lean_object* v_service_4131_, lean_object* v_url_4132_, lean_object* v_holder_4133_, lean_object* v_generation_4134_, lean_object* v_takeoverSecs_4135_, lean_object* v_a_4136_, lean_object* v_a_4137_, lean_object* v_a_4138_, lean_object* v_a_4139_, lean_object* v_a_4140_, lean_object* v_a_4141_){
_start:
{
lean_object* v___x_4143_; 
v___x_4143_ = l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(v_service_4131_, v_url_4132_, v_holder_4133_, v_generation_4134_, v_takeoverSecs_4135_, v_a_4140_, v_a_4141_);
return v___x_4143_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_takeClaim___boxed(lean_object* v_service_4144_, lean_object* v_url_4145_, lean_object* v_holder_4146_, lean_object* v_generation_4147_, lean_object* v_takeoverSecs_4148_, lean_object* v_a_4149_, lean_object* v_a_4150_, lean_object* v_a_4151_, lean_object* v_a_4152_, lean_object* v_a_4153_, lean_object* v_a_4154_, lean_object* v_a_4155_){
_start:
{
lean_object* v_res_4156_; 
v_res_4156_ = l___private_Lake_Build_Claim_0__Lake_takeClaim(v_service_4144_, v_url_4145_, v_holder_4146_, v_generation_4147_, v_takeoverSecs_4148_, v_a_4149_, v_a_4150_, v_a_4151_, v_a_4152_, v_a_4153_, v_a_4154_);
lean_dec_ref(v_a_4153_);
lean_dec(v_a_4152_);
lean_dec(v_a_4151_);
lean_dec(v_a_4150_);
lean_dec_ref(v_a_4149_);
lean_dec(v_takeoverSecs_4148_);
lean_dec_ref(v_generation_4147_);
return v_res_4156_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_holderGone(lean_object* v_holder_4159_){
_start:
{
lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; 
v___x_4163_ = ((lean_object*)(l_Lake_claimHolder___closed__0));
v___x_4164_ = lean_unsigned_to_nat(0u);
v___x_4165_ = lean_box(0);
v___x_4166_ = l_String_splitOnAux(v_holder_4159_, v___x_4163_, v___x_4164_, v___x_4164_, v___x_4164_, v___x_4165_);
v___x_4167_ = l_List_getLast_x3f___redArg(v___x_4166_);
if (lean_obj_tag(v___x_4167_) == 0)
{
lean_dec(v___x_4166_);
goto v___jp_4161_;
}
else
{
lean_object* v_val_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; 
v_val_4168_ = lean_ctor_get(v___x_4167_, 0);
lean_inc(v_val_4168_);
lean_dec_ref_known(v___x_4167_, 1);
v___x_4169_ = lean_string_utf8_byte_size(v_val_4168_);
v___x_4170_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4170_, 0, v_val_4168_);
lean_ctor_set(v___x_4170_, 1, v___x_4164_);
lean_ctor_set(v___x_4170_, 2, v___x_4169_);
v___x_4171_ = l_String_Slice_toNat_x3f(v___x_4170_);
lean_dec_ref_known(v___x_4170_, 3);
if (lean_obj_tag(v___x_4171_) == 1)
{
lean_object* v_val_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v_host_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; uint8_t v___x_4183_; 
v_val_4172_ = lean_ctor_get(v___x_4171_, 0);
lean_inc(v_val_4172_);
lean_dec_ref_known(v___x_4171_, 1);
v___x_4173_ = lean_array_mk(v___x_4166_);
v___x_4174_ = lean_array_pop(v___x_4173_);
v___x_4175_ = lean_array_to_list(v___x_4174_);
v_host_4176_ = l_String_intercalate(v___x_4163_, v___x_4175_);
v___x_4177_ = l_Lake_claimHolder();
v___x_4178_ = l_String_splitOnAux(v___x_4177_, v___x_4163_, v___x_4164_, v___x_4164_, v___x_4164_, v___x_4165_);
lean_dec_ref(v___x_4177_);
v___x_4179_ = lean_array_mk(v___x_4178_);
v___x_4180_ = lean_array_pop(v___x_4179_);
v___x_4181_ = lean_array_to_list(v___x_4180_);
v___x_4182_ = l_String_intercalate(v___x_4163_, v___x_4181_);
v___x_4183_ = lean_string_dec_eq(v_host_4176_, v___x_4182_);
lean_dec_ref(v___x_4182_);
lean_dec_ref(v_host_4176_);
if (v___x_4183_ == 0)
{
lean_dec(v_val_4172_);
return v___x_4183_;
}
else
{
lean_object* v___x_4184_; uint8_t v___x_4185_; 
v___x_4184_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_holderGone___closed__0));
v___x_4185_ = l_System_FilePath_pathExists(v___x_4184_);
if (v___x_4185_ == 0)
{
lean_dec(v_val_4172_);
return v___x_4185_;
}
else
{
lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; uint8_t v___x_4189_; 
v___x_4186_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_holderGone___closed__1));
v___x_4187_ = l_Nat_reprFast(v_val_4172_);
v___x_4188_ = lean_string_append(v___x_4186_, v___x_4187_);
lean_dec_ref(v___x_4187_);
v___x_4189_ = l_System_FilePath_pathExists(v___x_4188_);
lean_dec_ref(v___x_4188_);
if (v___x_4189_ == 0)
{
return v___x_4185_;
}
else
{
uint8_t v___x_4190_; 
v___x_4190_ = 0;
return v___x_4190_;
}
}
}
}
else
{
lean_dec(v___x_4171_);
lean_dec(v___x_4166_);
goto v___jp_4161_;
}
}
v___jp_4161_:
{
uint8_t v___x_4162_; 
v___x_4162_ = 0;
return v___x_4162_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_holderGone___boxed(lean_object* v_holder_4191_, lean_object* v_a_4192_){
_start:
{
uint8_t v_res_4193_; lean_object* v_r_4194_; 
v_res_4193_ = l___private_Lake_Build_Claim_0__Lake_holderGone(v_holder_4191_);
lean_dec_ref(v_holder_4191_);
v_r_4194_ = lean_box(v_res_4193_);
return v_r_4194_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_claimInput_spec__0(lean_object* v_a_4195_){
_start:
{
lean_object* v___x_4196_; 
v___x_4196_ = lean_nat_to_int(v_a_4195_);
return v___x_4196_;
}
}
LEAN_EXPORT lean_object* l_Lake_claimInput___lam__0(lean_object* v_a_4215_, lean_object* v___x_4216_, lean_object* v_val_4217_, lean_object* v_claimTakeoverSecs_4218_, uint64_t v_inputHash_4219_, uint8_t v___x_4220_, uint8_t v_sawDone_4221_, uint8_t v___x_4222_, lean_object* v_____r_4223_, lean_object* v_lapsed_x3f_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_, lean_object* v___y_4228_, lean_object* v___y_4229_, lean_object* v___y_4230_){
_start:
{
lean_object* v___y_4233_; lean_object* v___y_4234_; uint8_t v___y_4235_; lean_object* v___y_4236_; uint8_t v___y_4237_; lean_object* v___y_4238_; lean_object* v___y_4239_; lean_object* v___y_4240_; uint8_t v___y_4241_; uint8_t v___y_4242_; lean_object* v___x_4245_; lean_object* v___x_4246_; 
v___x_4245_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__0));
lean_inc_ref(v_val_4217_);
lean_inc_ref(v___x_4216_);
lean_inc_ref(v_a_4215_);
v___x_4246_ = l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(v_a_4215_, v___x_4216_, v_val_4217_, v___x_4245_, v_claimTakeoverSecs_4218_, v___y_4229_, v___y_4230_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v_a_4247_; lean_object* v_a_4248_; lean_object* v___x_4250_; uint8_t v_isShared_4251_; uint8_t v_isSharedCheck_4690_; 
v_a_4247_ = lean_ctor_get(v___x_4246_, 0);
v_a_4248_ = lean_ctor_get(v___x_4246_, 1);
v_isSharedCheck_4690_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4690_ == 0)
{
v___x_4250_ = v___x_4246_;
v_isShared_4251_ = v_isSharedCheck_4690_;
goto v_resetjp_4249_;
}
else
{
lean_inc(v_a_4248_);
lean_inc(v_a_4247_);
lean_dec(v___x_4246_);
v___x_4250_ = lean_box(0);
v_isShared_4251_ = v_isSharedCheck_4690_;
goto v_resetjp_4249_;
}
v_resetjp_4249_:
{
lean_object* v___y_4253_; 
if (lean_obj_tag(v_a_4247_) == 1)
{
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v___x_4216_);
lean_dec_ref(v_a_4215_);
if (lean_obj_tag(v_lapsed_x3f_4224_) == 1)
{
lean_object* v_val_4259_; lean_object* v_fst_4260_; lean_object* v_snd_4261_; lean_object* v_log_4262_; uint8_t v_action_4263_; uint8_t v_wantsRebuild_4264_; uint8_t v_canceled_4265_; lean_object* v_trace_4266_; lean_object* v_buildTime_4267_; lean_object* v_slotPrio_4268_; lean_object* v_slotWait_4269_; uint8_t v_built_4270_; lean_object* v___x_4272_; uint8_t v_isShared_4273_; uint8_t v_isSharedCheck_4299_; 
v_val_4259_ = lean_ctor_get(v_lapsed_x3f_4224_, 0);
lean_inc(v_val_4259_);
lean_dec_ref_known(v_lapsed_x3f_4224_, 1);
v_fst_4260_ = lean_ctor_get(v_val_4259_, 0);
lean_inc(v_fst_4260_);
v_snd_4261_ = lean_ctor_get(v_val_4259_, 1);
lean_inc(v_snd_4261_);
lean_dec(v_val_4259_);
v_log_4262_ = lean_ctor_get(v_a_4248_, 0);
v_action_4263_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5);
v_wantsRebuild_4264_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 1);
v_canceled_4265_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 2);
v_trace_4266_ = lean_ctor_get(v_a_4248_, 1);
v_buildTime_4267_ = lean_ctor_get(v_a_4248_, 2);
v_slotPrio_4268_ = lean_ctor_get(v_a_4248_, 3);
v_slotWait_4269_ = lean_ctor_get(v_a_4248_, 4);
v_built_4270_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 3);
v_isSharedCheck_4299_ = !lean_is_exclusive(v_a_4248_);
if (v_isSharedCheck_4299_ == 0)
{
v___x_4272_ = v_a_4248_;
v_isShared_4273_ = v_isSharedCheck_4299_;
goto v_resetjp_4271_;
}
else
{
lean_inc(v_slotWait_4269_);
lean_inc(v_slotPrio_4268_);
lean_inc(v_buildTime_4267_);
lean_inc(v_trace_4266_);
lean_inc(v_log_4262_);
lean_dec(v_a_4248_);
v___x_4272_ = lean_box(0);
v_isShared_4273_ = v_isSharedCheck_4299_;
goto v_resetjp_4271_;
}
v_resetjp_4271_:
{
lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; uint8_t v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4297_; 
v___x_4274_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__1));
v___x_4275_ = l_Lake_lowerHexUInt64(v_inputHash_4219_);
v___x_4276_ = lean_string_append(v___x_4274_, v___x_4275_);
lean_dec_ref(v___x_4275_);
v___x_4277_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__2));
v___x_4278_ = lean_string_append(v___x_4276_, v___x_4277_);
v___x_4279_ = lean_string_append(v___x_4278_, v_fst_4260_);
v___x_4280_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__3));
v___x_4281_ = lean_string_append(v___x_4279_, v___x_4280_);
v___x_4282_ = l_Nat_reprFast(v_snd_4261_);
v___x_4283_ = lean_string_append(v___x_4281_, v___x_4282_);
lean_dec_ref(v___x_4282_);
v___x_4284_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__4));
v___x_4285_ = lean_string_append(v___x_4283_, v___x_4284_);
v___x_4286_ = 0;
v___x_4287_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4287_, 0, v___x_4285_);
lean_ctor_set_uint8(v___x_4287_, sizeof(void*)*1, v___x_4286_);
v___x_4288_ = lean_array_push(v_log_4262_, v___x_4287_);
lean_inc(v_fst_4260_);
v___x_4289_ = l___private_Lake_Build_Claim_0__Lake_forgetHolder(v_fst_4260_);
v___x_4290_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__5));
v___x_4291_ = lean_string_append(v___x_4290_, v_fst_4260_);
lean_dec(v_fst_4260_);
v___x_4292_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__6));
v___x_4293_ = lean_string_append(v___x_4291_, v___x_4292_);
v___x_4294_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4294_, 0, v___x_4293_);
lean_ctor_set_uint8(v___x_4294_, sizeof(void*)*1, v___x_4286_);
v___x_4295_ = lean_array_push(v___x_4288_, v___x_4294_);
if (v_isShared_4273_ == 0)
{
lean_ctor_set(v___x_4272_, 0, v___x_4295_);
v___x_4297_ = v___x_4272_;
goto v_reusejp_4296_;
}
else
{
lean_object* v_reuseFailAlloc_4298_; 
v_reuseFailAlloc_4298_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4298_, 0, v___x_4295_);
lean_ctor_set(v_reuseFailAlloc_4298_, 1, v_trace_4266_);
lean_ctor_set(v_reuseFailAlloc_4298_, 2, v_buildTime_4267_);
lean_ctor_set(v_reuseFailAlloc_4298_, 3, v_slotPrio_4268_);
lean_ctor_set(v_reuseFailAlloc_4298_, 4, v_slotWait_4269_);
lean_ctor_set_uint8(v_reuseFailAlloc_4298_, sizeof(void*)*5, v_action_4263_);
lean_ctor_set_uint8(v_reuseFailAlloc_4298_, sizeof(void*)*5 + 1, v_wantsRebuild_4264_);
lean_ctor_set_uint8(v_reuseFailAlloc_4298_, sizeof(void*)*5 + 2, v_canceled_4265_);
lean_ctor_set_uint8(v_reuseFailAlloc_4298_, sizeof(void*)*5 + 3, v_built_4270_);
v___x_4297_ = v_reuseFailAlloc_4298_;
goto v_reusejp_4296_;
}
v_reusejp_4296_:
{
v___y_4253_ = v___x_4297_;
goto v___jp_4252_;
}
}
}
else
{
lean_dec(v_lapsed_x3f_4224_);
v___y_4253_ = v_a_4248_;
goto v___jp_4252_;
}
}
else
{
lean_object* v_log_4300_; uint8_t v_action_4301_; uint8_t v_wantsRebuild_4302_; uint8_t v_canceled_4303_; lean_object* v_trace_4304_; lean_object* v_buildTime_4305_; lean_object* v_slotPrio_4306_; lean_object* v_slotWait_4307_; uint8_t v_built_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4689_; 
lean_del_object(v___x_4250_);
lean_dec(v_a_4247_);
lean_dec(v_lapsed_x3f_4224_);
v_log_4300_ = lean_ctor_get(v_a_4248_, 0);
v_action_4301_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5);
v_wantsRebuild_4302_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 1);
v_canceled_4303_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 2);
v_trace_4304_ = lean_ctor_get(v_a_4248_, 1);
v_buildTime_4305_ = lean_ctor_get(v_a_4248_, 2);
v_slotPrio_4306_ = lean_ctor_get(v_a_4248_, 3);
v_slotWait_4307_ = lean_ctor_get(v_a_4248_, 4);
v_built_4308_ = lean_ctor_get_uint8(v_a_4248_, sizeof(void*)*5 + 3);
v_isSharedCheck_4689_ = !lean_is_exclusive(v_a_4248_);
if (v_isSharedCheck_4689_ == 0)
{
v___x_4310_ = v_a_4248_;
v_isShared_4311_ = v_isSharedCheck_4689_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_slotWait_4307_);
lean_inc(v_slotPrio_4306_);
lean_inc(v_buildTime_4305_);
lean_inc(v_trace_4304_);
lean_inc(v_log_4300_);
lean_dec(v_a_4248_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4689_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4312_; 
lean_inc_ref(v___x_4216_);
lean_inc_ref(v_a_4215_);
v___x_4312_ = l_Lake_CacheService_getRemoteObject(v_a_4215_, v___x_4216_, v_log_4300_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; lean_object* v_a_4314_; lean_object* v___x_4316_; uint8_t v_isShared_4317_; uint8_t v_isSharedCheck_4676_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
v_a_4314_ = lean_ctor_get(v___x_4312_, 1);
v_isSharedCheck_4676_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4676_ == 0)
{
v___x_4316_ = v___x_4312_;
v_isShared_4317_ = v_isSharedCheck_4676_;
goto v_resetjp_4315_;
}
else
{
lean_inc(v_a_4314_);
lean_inc(v_a_4313_);
lean_dec(v___x_4312_);
v___x_4316_ = lean_box(0);
v_isShared_4317_ = v_isSharedCheck_4676_;
goto v_resetjp_4315_;
}
v_resetjp_4315_:
{
lean_object* v_a_4319_; lean_object* v_code_4335_; lean_object* v_body_4336_; uint8_t v___y_4338_; lean_object* v___y_4339_; lean_object* v___y_4340_; lean_object* v___x_4390_; uint8_t v___x_4391_; 
v_code_4335_ = lean_ctor_get(v_a_4313_, 0);
v_body_4336_ = lean_ctor_get(v_a_4313_, 2);
lean_inc_ref(v_body_4336_);
v___x_4390_ = lean_unsigned_to_nat(404u);
v___x_4391_ = lean_nat_dec_eq(v_code_4335_, v___x_4390_);
if (v___x_4391_ == 0)
{
lean_object* v___x_4392_; uint8_t v___x_4393_; 
v___x_4392_ = lean_unsigned_to_nat(200u);
v___x_4393_ = lean_nat_dec_eq(v_code_4335_, v___x_4392_);
if (v___x_4393_ == 0)
{
lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; uint8_t v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; 
lean_inc(v_code_4335_);
lean_dec_ref(v_body_4336_);
lean_del_object(v___x_4316_);
lean_dec(v_a_4313_);
lean_del_object(v___x_4310_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v_a_4215_);
v___x_4394_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__0));
v___x_4395_ = lean_string_append(v___x_4394_, v___x_4216_);
lean_dec_ref(v___x_4216_);
v___x_4396_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__1));
v___x_4397_ = lean_string_append(v___x_4395_, v___x_4396_);
v___x_4398_ = l_Nat_reprFast(v_code_4335_);
v___x_4399_ = lean_string_append(v___x_4397_, v___x_4398_);
lean_dec_ref(v___x_4398_);
v___x_4400_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_4401_ = lean_string_append(v___x_4399_, v___x_4400_);
v___x_4402_ = 3;
v___x_4403_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4403_, 0, v___x_4401_);
lean_ctor_set_uint8(v___x_4403_, sizeof(void*)*1, v___x_4402_);
v___x_4404_ = lean_array_get_size(v_a_4314_);
v___x_4405_ = lean_array_push(v_a_4314_, v___x_4403_);
v___x_4406_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4406_, 0, v___x_4405_);
lean_ctor_set(v___x_4406_, 1, v_trace_4304_);
lean_ctor_set(v___x_4406_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4406_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4406_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4406_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4406_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4406_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v___x_4406_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4407_, 0, v___x_4404_);
lean_ctor_set(v___x_4407_, 1, v___x_4406_);
return v___x_4407_;
}
else
{
lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4408_ = ((lean_object*)(l_Lake_markClaimQueued___closed__0));
v___x_4409_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_4313_, v___x_4408_);
if (lean_obj_tag(v___x_4409_) == 1)
{
lean_object* v_val_4410_; lean_object* v___x_4412_; uint8_t v_isShared_4413_; uint8_t v_isSharedCheck_4642_; 
v_val_4410_ = lean_ctor_get(v___x_4409_, 0);
v_isSharedCheck_4642_ = !lean_is_exclusive(v___x_4409_);
if (v_isSharedCheck_4642_ == 0)
{
v___x_4412_ = v___x_4409_;
v_isShared_4413_ = v_isSharedCheck_4642_;
goto v_resetjp_4411_;
}
else
{
lean_inc(v_val_4410_);
lean_dec(v___x_4409_);
v___x_4412_ = lean_box(0);
v_isShared_4413_ = v_isSharedCheck_4642_;
goto v_resetjp_4411_;
}
v_resetjp_4411_:
{
uint8_t v___y_4415_; lean_object* v___y_4416_; lean_object* v___y_4417_; lean_object* v___x_4443_; 
lean_inc_ref(v_body_4336_);
v___x_4443_ = l_Lean_Json_parse(v_body_4336_);
if (lean_obj_tag(v___x_4443_) == 0)
{
lean_object* v_a_4444_; 
lean_del_object(v___x_4412_);
lean_dec(v_val_4410_);
lean_dec_ref(v_body_4336_);
lean_dec(v_a_4313_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v_a_4215_);
v_a_4444_ = lean_ctor_get(v___x_4443_, 0);
lean_inc(v_a_4444_);
lean_dec_ref_known(v___x_4443_, 1);
v_a_4319_ = v_a_4444_;
goto v___jp_4318_;
}
else
{
lean_object* v_a_4445_; lean_object* v___x_4446_; 
v_a_4445_ = lean_ctor_get(v___x_4443_, 0);
lean_inc(v_a_4445_);
lean_dec_ref_known(v___x_4443_, 1);
v___x_4446_ = l_Lake_RemoteClaim_fromJson_x3f(v_a_4445_);
if (lean_obj_tag(v___x_4446_) == 0)
{
lean_object* v_a_4447_; 
lean_del_object(v___x_4412_);
lean_dec(v_val_4410_);
lean_dec_ref(v_body_4336_);
lean_dec(v_a_4313_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v_a_4215_);
v_a_4447_ = lean_ctor_get(v___x_4446_, 0);
lean_inc(v_a_4447_);
lean_dec_ref_known(v___x_4446_, 1);
v_a_4319_ = v_a_4447_;
goto v___jp_4318_;
}
else
{
lean_object* v_a_4448_; lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4641_; 
lean_del_object(v___x_4316_);
lean_del_object(v___x_4310_);
v_a_4448_ = lean_ctor_get(v___x_4446_, 0);
v_isSharedCheck_4641_ = !lean_is_exclusive(v___x_4446_);
if (v_isSharedCheck_4641_ == 0)
{
v___x_4450_ = v___x_4446_;
v_isShared_4451_ = v_isSharedCheck_4641_;
goto v_resetjp_4449_;
}
else
{
lean_inc(v_a_4448_);
lean_dec(v___x_4446_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4641_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v_holder_4452_; uint8_t v_state_4453_; lean_object* v___y_4455_; lean_object* v___y_4456_; lean_object* v___y_4457_; uint8_t v___y_4458_; uint8_t v___y_4459_; uint8_t v___y_4460_; uint8_t v___y_4461_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___y_4464_; uint8_t v___y_4465_; lean_object* v___y_4469_; lean_object* v___y_4470_; uint8_t v___y_4471_; uint8_t v___y_4472_; uint8_t v___y_4473_; lean_object* v___y_4474_; lean_object* v___y_4475_; lean_object* v___y_4499_; lean_object* v___y_4500_; uint8_t v___y_4501_; uint8_t v___y_4502_; uint8_t v___y_4503_; lean_object* v___y_4504_; lean_object* v___y_4505_; lean_object* v___y_4506_; lean_object* v___y_4517_; uint8_t v___y_4518_; uint8_t v___y_4519_; uint8_t v___y_4520_; lean_object* v___y_4521_; lean_object* v___y_4522_; lean_object* v___y_4523_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; uint8_t v___x_4538_; uint8_t v___y_4540_; uint8_t v___y_4541_; uint8_t v___y_4542_; lean_object* v___y_4543_; lean_object* v___y_4544_; lean_object* v___y_4545_; lean_object* v___y_4546_; lean_object* v___y_4550_; uint8_t v___y_4551_; lean_object* v___y_4552_; uint8_t v___y_4553_; uint8_t v___y_4554_; uint8_t v___y_4555_; lean_object* v___y_4556_; lean_object* v___y_4557_; uint8_t v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; uint8_t v___y_4563_; uint8_t v___y_4564_; lean_object* v___y_4565_; lean_object* v___y_4566_; uint8_t v___y_4567_; lean_object* v___y_4571_; uint8_t v___y_4572_; lean_object* v___y_4573_; lean_object* v___y_4574_; uint8_t v___y_4575_; lean_object* v___y_4576_; lean_object* v___y_4577_; uint8_t v___y_4578_; uint8_t v___y_4582_; lean_object* v___y_4583_; lean_object* v___y_4584_; lean_object* v___y_4585_; uint8_t v___y_4586_; lean_object* v___y_4587_; lean_object* v___y_4588_; uint8_t v___y_4589_; uint8_t v___y_4592_; lean_object* v___y_4593_; uint8_t v_holderDead_4594_; lean_object* v___y_4595_; uint8_t v___y_4604_; lean_object* v___y_4605_; uint8_t v___y_4608_; 
v_holder_4452_ = lean_ctor_get(v_a_4448_, 0);
lean_inc_ref(v_holder_4452_);
v_state_4453_ = lean_ctor_get_uint8(v_a_4448_, sizeof(void*)*2);
lean_dec(v_a_4448_);
v___x_4535_ = lean_box(v_state_4453_);
v___x_4536_ = lean_obj_tag_nat(v___x_4535_);
lean_dec(v___x_4535_);
v___x_4537_ = lean_unsigned_to_nat(3u);
v___x_4538_ = lean_nat_dec_eq(v___x_4536_, v___x_4537_);
if (v___x_4538_ == 0)
{
lean_del_object(v___x_4450_);
v___y_4608_ = v___x_4391_;
goto v___jp_4607_;
}
else
{
if (v_sawDone_4221_ == 0)
{
lean_object* v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; 
lean_dec_ref(v_holder_4452_);
lean_del_object(v___x_4412_);
lean_dec(v_val_4410_);
lean_dec_ref(v_body_4336_);
lean_dec(v_a_4313_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v___x_4216_);
lean_dec_ref(v_a_4215_);
lean_inc(v_slotWait_4307_);
lean_inc(v_slotPrio_4306_);
lean_inc(v_buildTime_4305_);
lean_inc_ref(v_trace_4304_);
lean_inc(v_a_4314_);
v___x_4614_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4614_, 0, v_a_4314_);
lean_ctor_set(v___x_4614_, 1, v_trace_4304_);
lean_ctor_set(v___x_4614_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4614_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4614_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4614_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4614_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4614_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v___x_4614_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4615_ = lean_unsigned_to_nat(0u);
v___x_4616_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(v___x_4615_, v___x_4220_);
if (lean_obj_tag(v___x_4616_) == 0)
{
lean_object* v_a_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4628_; 
lean_dec(v_a_4314_);
lean_dec(v_slotWait_4307_);
lean_dec(v_slotPrio_4306_);
lean_dec(v_buildTime_4305_);
lean_dec_ref(v_trace_4304_);
v_a_4617_ = lean_ctor_get(v___x_4616_, 0);
v_isSharedCheck_4628_ = !lean_is_exclusive(v___x_4616_);
if (v_isSharedCheck_4628_ == 0)
{
v___x_4619_ = v___x_4616_;
v_isShared_4620_ = v_isSharedCheck_4628_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_a_4617_);
lean_dec(v___x_4616_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4628_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v___x_4622_; 
if (v_isShared_4620_ == 0)
{
lean_ctor_set_tag(v___x_4619_, 1);
v___x_4622_ = v___x_4619_;
goto v_reusejp_4621_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v_a_4617_);
v___x_4622_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4621_;
}
v_reusejp_4621_:
{
lean_object* v___x_4624_; 
if (v_isShared_4451_ == 0)
{
lean_ctor_set_tag(v___x_4450_, 0);
lean_ctor_set(v___x_4450_, 0, v___x_4622_);
v___x_4624_ = v___x_4450_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4626_; 
v_reuseFailAlloc_4626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4626_, 0, v___x_4622_);
v___x_4624_ = v_reuseFailAlloc_4626_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
lean_object* v___x_4625_; 
v___x_4625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4625_, 0, v___x_4624_);
lean_ctor_set(v___x_4625_, 1, v___x_4614_);
return v___x_4625_;
}
}
}
}
else
{
lean_object* v_a_4629_; lean_object* v_cancelTk_x3f_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; uint8_t v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; uint8_t v___x_4636_; uint8_t v___y_4638_; 
lean_dec_ref_known(v___x_4614_, 5);
lean_del_object(v___x_4450_);
v_a_4629_ = lean_ctor_get(v___x_4616_, 0);
lean_inc(v_a_4629_);
lean_dec_ref_known(v___x_4616_, 1);
v_cancelTk_x3f_4630_ = lean_ctor_get(v___y_4229_, 13);
v___x_4631_ = lean_array_get_size(v_a_4314_);
v___x_4632_ = lean_io_error_to_string(v_a_4629_);
v___x_4633_ = 3;
v___x_4634_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4634_, 0, v___x_4632_);
lean_ctor_set_uint8(v___x_4634_, sizeof(void*)*1, v___x_4633_);
v___x_4635_ = lean_array_push(v_a_4314_, v___x_4634_);
v___x_4636_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4630_, v___x_4635_);
if (v_canceled_4303_ == 0)
{
v___y_4638_ = v___x_4636_;
goto v___jp_4637_;
}
else
{
v___y_4638_ = v_canceled_4303_;
goto v___jp_4637_;
}
v___jp_4637_:
{
lean_object* v___x_4639_; lean_object* v___x_4640_; 
v___x_4639_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4639_, 0, v___x_4635_);
lean_ctor_set(v___x_4639_, 1, v_trace_4304_);
lean_ctor_set(v___x_4639_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4639_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4639_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4639_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4639_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4639_, sizeof(void*)*5 + 2, v___y_4638_);
lean_ctor_set_uint8(v___x_4639_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4640_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4640_, 0, v___x_4631_);
lean_ctor_set(v___x_4640_, 1, v___x_4639_);
return v___x_4640_;
}
}
}
else
{
lean_del_object(v___x_4450_);
v___y_4608_ = v___x_4391_;
goto v___jp_4607_;
}
}
v___jp_4454_:
{
lean_object* v___x_4466_; lean_object* v___x_4467_; 
v___x_4466_ = l___private_Lake_Build_Claim_0__Lake_forgetHolder(v_holder_4452_);
v___x_4467_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4467_, 0, v___y_4456_);
lean_ctor_set(v___x_4467_, 1, v___y_4457_);
lean_ctor_set(v___x_4467_, 2, v___y_4463_);
lean_ctor_set(v___x_4467_, 3, v___y_4462_);
lean_ctor_set(v___x_4467_, 4, v___y_4464_);
lean_ctor_set_uint8(v___x_4467_, sizeof(void*)*5, v___y_4458_);
lean_ctor_set_uint8(v___x_4467_, sizeof(void*)*5 + 1, v___y_4465_);
lean_ctor_set_uint8(v___x_4467_, sizeof(void*)*5 + 2, v___y_4461_);
lean_ctor_set_uint8(v___x_4467_, sizeof(void*)*5 + 3, v___y_4459_);
v___y_4415_ = v___y_4460_;
v___y_4416_ = v___y_4455_;
v___y_4417_ = v___x_4467_;
goto v___jp_4414_;
}
v___jp_4468_:
{
lean_object* v_log_4476_; uint8_t v_action_4477_; uint8_t v_wantsRebuild_4478_; uint8_t v_canceled_4479_; lean_object* v_trace_4480_; lean_object* v_buildTime_4481_; lean_object* v_slotPrio_4482_; lean_object* v_slotWait_4483_; uint8_t v_built_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4497_; 
v_log_4476_ = lean_ctor_get(v___y_4474_, 0);
v_action_4477_ = lean_ctor_get_uint8(v___y_4474_, sizeof(void*)*5);
v_wantsRebuild_4478_ = lean_ctor_get_uint8(v___y_4474_, sizeof(void*)*5 + 1);
v_canceled_4479_ = lean_ctor_get_uint8(v___y_4474_, sizeof(void*)*5 + 2);
v_trace_4480_ = lean_ctor_get(v___y_4474_, 1);
v_buildTime_4481_ = lean_ctor_get(v___y_4474_, 2);
v_slotPrio_4482_ = lean_ctor_get(v___y_4474_, 3);
v_slotWait_4483_ = lean_ctor_get(v___y_4474_, 4);
v_built_4484_ = lean_ctor_get_uint8(v___y_4474_, sizeof(void*)*5 + 3);
v_isSharedCheck_4497_ = !lean_is_exclusive(v___y_4474_);
if (v_isSharedCheck_4497_ == 0)
{
v___x_4486_ = v___y_4474_;
v_isShared_4487_ = v_isSharedCheck_4497_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_slotWait_4483_);
lean_inc(v_slotPrio_4482_);
lean_inc(v_buildTime_4481_);
lean_inc(v_trace_4480_);
lean_inc(v_log_4476_);
lean_dec(v___y_4474_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4497_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4488_; lean_object* v___x_4489_; lean_object* v___x_4490_; uint8_t v___x_4491_; lean_object* v___x_4492_; lean_object* v___x_4493_; 
v___x_4488_ = lean_string_append(v___y_4470_, v___y_4475_);
v___x_4489_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_unknownRewriteGeneration_x3f___closed__2));
v___x_4490_ = lean_string_append(v___x_4488_, v___x_4489_);
v___x_4491_ = 0;
v___x_4492_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4492_, 0, v___x_4490_);
lean_ctor_set_uint8(v___x_4492_, sizeof(void*)*1, v___x_4491_);
v___x_4493_ = lean_array_push(v_log_4476_, v___x_4492_);
if (v___y_4473_ == 0)
{
if (v___y_4471_ == 0)
{
lean_object* v___x_4495_; 
lean_dec_ref(v_holder_4452_);
if (v_isShared_4487_ == 0)
{
lean_ctor_set(v___x_4486_, 0, v___x_4493_);
v___x_4495_ = v___x_4486_;
goto v_reusejp_4494_;
}
else
{
lean_object* v_reuseFailAlloc_4496_; 
v_reuseFailAlloc_4496_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4496_, 0, v___x_4493_);
lean_ctor_set(v_reuseFailAlloc_4496_, 1, v_trace_4480_);
lean_ctor_set(v_reuseFailAlloc_4496_, 2, v_buildTime_4481_);
lean_ctor_set(v_reuseFailAlloc_4496_, 3, v_slotPrio_4482_);
lean_ctor_set(v_reuseFailAlloc_4496_, 4, v_slotWait_4483_);
lean_ctor_set_uint8(v_reuseFailAlloc_4496_, sizeof(void*)*5, v_action_4477_);
lean_ctor_set_uint8(v_reuseFailAlloc_4496_, sizeof(void*)*5 + 1, v_wantsRebuild_4478_);
lean_ctor_set_uint8(v_reuseFailAlloc_4496_, sizeof(void*)*5 + 2, v_canceled_4479_);
lean_ctor_set_uint8(v_reuseFailAlloc_4496_, sizeof(void*)*5 + 3, v_built_4484_);
v___x_4495_ = v_reuseFailAlloc_4496_;
goto v_reusejp_4494_;
}
v_reusejp_4494_:
{
v___y_4415_ = v___y_4472_;
v___y_4416_ = v___y_4469_;
v___y_4417_ = v___x_4495_;
goto v___jp_4414_;
}
}
else
{
lean_del_object(v___x_4486_);
v___y_4455_ = v___y_4469_;
v___y_4456_ = v___x_4493_;
v___y_4457_ = v_trace_4480_;
v___y_4458_ = v_action_4477_;
v___y_4459_ = v_built_4484_;
v___y_4460_ = v___y_4472_;
v___y_4461_ = v_canceled_4479_;
v___y_4462_ = v_slotPrio_4482_;
v___y_4463_ = v_buildTime_4481_;
v___y_4464_ = v_slotWait_4483_;
v___y_4465_ = v_wantsRebuild_4478_;
goto v___jp_4454_;
}
}
else
{
lean_del_object(v___x_4486_);
v___y_4455_ = v___y_4469_;
v___y_4456_ = v___x_4493_;
v___y_4457_ = v_trace_4480_;
v___y_4458_ = v_action_4477_;
v___y_4459_ = v_built_4484_;
v___y_4460_ = v___y_4472_;
v___y_4461_ = v_canceled_4479_;
v___y_4462_ = v_slotPrio_4482_;
v___y_4463_ = v_buildTime_4481_;
v___y_4464_ = v_slotWait_4483_;
v___y_4465_ = v_wantsRebuild_4478_;
goto v___jp_4454_;
}
}
}
v___jp_4498_:
{
lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; 
v___x_4507_ = lean_string_append(v___y_4500_, v___y_4506_);
lean_dec_ref(v___y_4506_);
v___x_4508_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__11));
v___x_4509_ = lean_string_append(v___x_4507_, v___x_4508_);
v___x_4510_ = l_Nat_reprFast(v___y_4505_);
v___x_4511_ = lean_string_append(v___x_4509_, v___x_4510_);
lean_dec_ref(v___x_4510_);
v___x_4512_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__12));
v___x_4513_ = lean_string_append(v___x_4511_, v___x_4512_);
if (v___y_4502_ == 0)
{
lean_object* v___x_4514_; 
v___x_4514_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0));
v___y_4469_ = v___y_4499_;
v___y_4470_ = v___x_4513_;
v___y_4471_ = v___y_4502_;
v___y_4472_ = v___y_4501_;
v___y_4473_ = v___y_4503_;
v___y_4474_ = v___y_4504_;
v___y_4475_ = v___x_4514_;
goto v___jp_4468_;
}
else
{
lean_object* v___x_4515_; 
v___x_4515_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__13));
v___y_4469_ = v___y_4499_;
v___y_4470_ = v___x_4513_;
v___y_4471_ = v___y_4502_;
v___y_4472_ = v___y_4501_;
v___y_4473_ = v___y_4503_;
v___y_4474_ = v___y_4504_;
v___y_4475_ = v___x_4515_;
goto v___jp_4468_;
}
}
v___jp_4516_:
{
lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; 
v___x_4524_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__14));
v___x_4525_ = lean_string_append(v___x_4524_, v___x_4216_);
v___x_4526_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__15));
v___x_4527_ = lean_string_append(v___x_4525_, v___x_4526_);
v___x_4528_ = l_Lake_RemoteClaimState_toString(v_state_4453_);
v___x_4529_ = lean_string_append(v___x_4527_, v___x_4528_);
lean_dec_ref(v___x_4528_);
v___x_4530_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__16));
v___x_4531_ = lean_string_append(v___x_4529_, v___x_4530_);
if (lean_obj_tag(v___y_4523_) == 0)
{
lean_object* v___x_4532_; 
v___x_4532_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__17));
v___y_4499_ = v___y_4517_;
v___y_4500_ = v___x_4531_;
v___y_4501_ = v___y_4519_;
v___y_4502_ = v___y_4518_;
v___y_4503_ = v___y_4520_;
v___y_4504_ = v___y_4521_;
v___y_4505_ = v___y_4522_;
v___y_4506_ = v___x_4532_;
goto v___jp_4498_;
}
else
{
lean_object* v_val_4533_; lean_object* v___x_4534_; 
v_val_4533_ = lean_ctor_get(v___y_4523_, 0);
lean_inc(v_val_4533_);
lean_dec_ref_known(v___y_4523_, 1);
v___x_4534_ = l_Int_repr(v_val_4533_);
lean_dec(v_val_4533_);
v___y_4499_ = v___y_4517_;
v___y_4500_ = v___x_4531_;
v___y_4501_ = v___y_4519_;
v___y_4502_ = v___y_4518_;
v___y_4503_ = v___y_4520_;
v___y_4504_ = v___y_4521_;
v___y_4505_ = v___y_4522_;
v___y_4506_ = v___x_4534_;
goto v___jp_4498_;
}
}
v___jp_4539_:
{
lean_object* v___x_4547_; uint8_t v___x_4548_; 
v___x_4547_ = lean_unsigned_to_nat(2u);
v___x_4548_ = lean_nat_dec_eq(v___x_4536_, v___x_4547_);
if (v___x_4548_ == 0)
{
if (v___x_4538_ == 0)
{
if (v___y_4542_ == 0)
{
if (v___y_4541_ == 0)
{
lean_dec(v___y_4544_);
lean_dec(v___y_4543_);
lean_dec_ref(v_holder_4452_);
lean_del_object(v___x_4412_);
lean_dec(v_val_4410_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v_a_4215_);
v___y_4338_ = v___y_4540_;
v___y_4339_ = v___y_4545_;
v___y_4340_ = v___y_4546_;
goto v___jp_4337_;
}
else
{
v___y_4517_ = v___y_4545_;
v___y_4518_ = v___y_4541_;
v___y_4519_ = v___y_4540_;
v___y_4520_ = v___y_4542_;
v___y_4521_ = v___y_4546_;
v___y_4522_ = v___y_4543_;
v___y_4523_ = v___y_4544_;
goto v___jp_4516_;
}
}
else
{
v___y_4517_ = v___y_4545_;
v___y_4518_ = v___y_4541_;
v___y_4519_ = v___y_4540_;
v___y_4520_ = v___y_4542_;
v___y_4521_ = v___y_4546_;
v___y_4522_ = v___y_4543_;
v___y_4523_ = v___y_4544_;
goto v___jp_4516_;
}
}
else
{
v___y_4517_ = v___y_4545_;
v___y_4518_ = v___y_4541_;
v___y_4519_ = v___y_4540_;
v___y_4520_ = v___y_4542_;
v___y_4521_ = v___y_4546_;
v___y_4522_ = v___y_4543_;
v___y_4523_ = v___y_4544_;
goto v___jp_4516_;
}
}
else
{
v___y_4517_ = v___y_4545_;
v___y_4518_ = v___y_4541_;
v___y_4519_ = v___y_4540_;
v___y_4520_ = v___y_4542_;
v___y_4521_ = v___y_4546_;
v___y_4522_ = v___y_4543_;
v___y_4523_ = v___y_4544_;
goto v___jp_4516_;
}
}
v___jp_4549_:
{
if (v___y_4551_ == 0)
{
lean_object* v___x_4558_; 
lean_inc_ref(v_holder_4452_);
v___x_4558_ = l___private_Lake_Build_Claim_0__Lake_noteHolder(v_holder_4452_);
v___y_4540_ = v___y_4554_;
v___y_4541_ = v___y_4553_;
v___y_4542_ = v___y_4555_;
v___y_4543_ = v___y_4556_;
v___y_4544_ = v___y_4557_;
v___y_4545_ = v___y_4552_;
v___y_4546_ = v___y_4550_;
goto v___jp_4539_;
}
else
{
v___y_4540_ = v___y_4554_;
v___y_4541_ = v___y_4553_;
v___y_4542_ = v___y_4555_;
v___y_4543_ = v___y_4556_;
v___y_4544_ = v___y_4557_;
v___y_4545_ = v___y_4552_;
v___y_4546_ = v___y_4550_;
goto v___jp_4539_;
}
}
v___jp_4559_:
{
lean_object* v___x_4568_; uint8_t v___x_4569_; 
v___x_4568_ = lean_unsigned_to_nat(0u);
v___x_4569_ = lean_nat_dec_eq(v___x_4536_, v___x_4568_);
if (v___x_4569_ == 0)
{
v___y_4540_ = v___y_4563_;
v___y_4541_ = v___y_4567_;
v___y_4542_ = v___y_4564_;
v___y_4543_ = v___y_4565_;
v___y_4544_ = v___y_4566_;
v___y_4545_ = v___y_4562_;
v___y_4546_ = v___y_4561_;
goto v___jp_4539_;
}
else
{
if (v___y_4564_ == 0)
{
v___y_4550_ = v___y_4561_;
v___y_4551_ = v___y_4560_;
v___y_4552_ = v___y_4562_;
v___y_4553_ = v___y_4567_;
v___y_4554_ = v___y_4563_;
v___y_4555_ = v___y_4564_;
v___y_4556_ = v___y_4565_;
v___y_4557_ = v___y_4566_;
goto v___jp_4549_;
}
else
{
if (v___y_4563_ == 0)
{
v___y_4540_ = v___y_4563_;
v___y_4541_ = v___y_4567_;
v___y_4542_ = v___y_4564_;
v___y_4543_ = v___y_4565_;
v___y_4544_ = v___y_4566_;
v___y_4545_ = v___y_4562_;
v___y_4546_ = v___y_4561_;
goto v___jp_4539_;
}
else
{
v___y_4550_ = v___y_4561_;
v___y_4551_ = v___y_4560_;
v___y_4552_ = v___y_4562_;
v___y_4553_ = v___y_4567_;
v___y_4554_ = v___y_4563_;
v___y_4555_ = v___y_4564_;
v___y_4556_ = v___y_4565_;
v___y_4557_ = v___y_4566_;
goto v___jp_4549_;
}
}
}
}
v___jp_4570_:
{
if (v___y_4572_ == 0)
{
lean_dec(v___y_4573_);
v___y_4560_ = v___y_4572_;
v___y_4561_ = v___y_4571_;
v___y_4562_ = v___y_4574_;
v___y_4563_ = v___y_4575_;
v___y_4564_ = v___y_4578_;
v___y_4565_ = v___y_4576_;
v___y_4566_ = v___y_4577_;
v___y_4567_ = v___x_4391_;
goto v___jp_4559_;
}
else
{
lean_object* v___x_4579_; uint8_t v___x_4580_; 
v___x_4579_ = l_Lake_remoteClaimGoneGraceSecs;
v___x_4580_ = lean_nat_dec_le(v___x_4579_, v___y_4573_);
lean_dec(v___y_4573_);
v___y_4560_ = v___y_4572_;
v___y_4561_ = v___y_4571_;
v___y_4562_ = v___y_4574_;
v___y_4563_ = v___y_4575_;
v___y_4564_ = v___y_4578_;
v___y_4565_ = v___y_4576_;
v___y_4566_ = v___y_4577_;
v___y_4567_ = v___x_4580_;
goto v___jp_4559_;
}
}
v___jp_4581_:
{
if (v___y_4589_ == 0)
{
uint8_t v___x_4590_; 
v___x_4590_ = lean_nat_dec_le(v_claimTakeoverSecs_4218_, v___y_4587_);
v___y_4571_ = v___y_4583_;
v___y_4572_ = v___y_4582_;
v___y_4573_ = v___y_4585_;
v___y_4574_ = v___y_4584_;
v___y_4575_ = v___y_4586_;
v___y_4576_ = v___y_4587_;
v___y_4577_ = v___y_4588_;
v___y_4578_ = v___x_4590_;
goto v___jp_4570_;
}
else
{
v___y_4571_ = v___y_4583_;
v___y_4572_ = v___y_4582_;
v___y_4573_ = v___y_4585_;
v___y_4574_ = v___y_4584_;
v___y_4575_ = v___y_4586_;
v___y_4576_ = v___y_4587_;
v___y_4577_ = v___y_4588_;
v___y_4578_ = v___x_4220_;
goto v___jp_4570_;
}
}
v___jp_4591_:
{
lean_object* v___x_4596_; lean_object* v_fst_4597_; lean_object* v_snd_4598_; lean_object* v___x_4599_; 
lean_inc(v_val_4410_);
lean_inc_ref(v___x_4216_);
v___x_4596_ = l___private_Lake_Build_Claim_0__Lake_observeClaim(v___x_4216_, v_val_4410_, v_holderDead_4594_);
v_fst_4597_ = lean_ctor_get(v___x_4596_, 0);
lean_inc(v_fst_4597_);
v_snd_4598_ = lean_ctor_get(v___x_4596_, 1);
lean_inc(v_snd_4598_);
lean_dec_ref(v___x_4596_);
v___x_4599_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4599_, 0, v_a_4314_);
lean_ctor_set(v___x_4599_, 1, v_trace_4304_);
lean_ctor_set(v___x_4599_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4599_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4599_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4599_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4599_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4599_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v___x_4599_, sizeof(void*)*5 + 3, v_built_4308_);
if (lean_obj_tag(v___y_4593_) == 0)
{
v___y_4582_ = v_holderDead_4594_;
v___y_4583_ = v___x_4599_;
v___y_4584_ = v___y_4595_;
v___y_4585_ = v_snd_4598_;
v___y_4586_ = v___y_4592_;
v___y_4587_ = v_fst_4597_;
v___y_4588_ = v___y_4593_;
v___y_4589_ = v___y_4592_;
goto v___jp_4581_;
}
else
{
lean_object* v_val_4600_; lean_object* v___x_4601_; uint8_t v___x_4602_; 
v_val_4600_ = lean_ctor_get(v___y_4593_, 0);
lean_inc(v_claimTakeoverSecs_4218_);
v___x_4601_ = lean_nat_to_int(v_claimTakeoverSecs_4218_);
v___x_4602_ = lean_int_dec_le(v___x_4601_, v_val_4600_);
lean_dec(v___x_4601_);
v___y_4582_ = v_holderDead_4594_;
v___y_4583_ = v___x_4599_;
v___y_4584_ = v___y_4595_;
v___y_4585_ = v_snd_4598_;
v___y_4586_ = v___y_4592_;
v___y_4587_ = v_fst_4597_;
v___y_4588_ = v___y_4593_;
v___y_4589_ = v___x_4602_;
goto v___jp_4581_;
}
}
v___jp_4603_:
{
uint8_t v___x_4606_; 
v___x_4606_ = l___private_Lake_Build_Claim_0__Lake_holderGone(v_holder_4452_);
v___y_4592_ = v___y_4604_;
v___y_4593_ = v___y_4605_;
v_holderDead_4594_ = v___x_4606_;
v___y_4595_ = v___y_4229_;
goto v___jp_4591_;
}
v___jp_4607_:
{
lean_object* v___x_4609_; lean_object* v___x_4610_; uint8_t v___x_4611_; 
v___x_4609_ = l___private_Lake_Build_Claim_0__Lake_CacheService_RemoteObjectResponse_age_x3f(v_a_4313_);
lean_dec(v_a_4313_);
v___x_4610_ = lean_unsigned_to_nat(0u);
v___x_4611_ = lean_nat_dec_eq(v___x_4536_, v___x_4610_);
if (v___x_4611_ == 0)
{
lean_object* v___x_4612_; uint8_t v___x_4613_; 
v___x_4612_ = lean_unsigned_to_nat(1u);
v___x_4613_ = lean_nat_dec_eq(v___x_4536_, v___x_4612_);
if (v___x_4613_ == 0)
{
v___y_4592_ = v___y_4608_;
v___y_4593_ = v___x_4609_;
v_holderDead_4594_ = v___x_4613_;
v___y_4595_ = v___y_4229_;
goto v___jp_4591_;
}
else
{
v___y_4604_ = v___y_4608_;
v___y_4605_ = v___x_4609_;
goto v___jp_4603_;
}
}
else
{
v___y_4604_ = v___y_4608_;
v___y_4605_ = v___x_4609_;
goto v___jp_4603_;
}
}
}
}
}
v___jp_4414_:
{
lean_object* v___x_4418_; 
lean_inc_ref(v___x_4216_);
v___x_4418_ = l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg(v_a_4215_, v___x_4216_, v_val_4217_, v_val_4410_, v_claimTakeoverSecs_4218_, v___y_4416_, v___y_4417_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec(v_val_4410_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
if (lean_obj_tag(v_a_4419_) == 1)
{
lean_object* v_a_4420_; lean_object* v___x_4422_; uint8_t v_isShared_4423_; uint8_t v_isSharedCheck_4431_; 
lean_inc_ref(v_a_4419_);
lean_dec_ref(v_body_4336_);
lean_dec_ref(v___x_4216_);
v_a_4420_ = lean_ctor_get(v___x_4418_, 1);
v_isSharedCheck_4431_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4431_ == 0)
{
lean_object* v_unused_4432_; 
v_unused_4432_ = lean_ctor_get(v___x_4418_, 0);
lean_dec(v_unused_4432_);
v___x_4422_ = v___x_4418_;
v_isShared_4423_ = v_isSharedCheck_4431_;
goto v_resetjp_4421_;
}
else
{
lean_inc(v_a_4420_);
lean_dec(v___x_4418_);
v___x_4422_ = lean_box(0);
v_isShared_4423_ = v_isSharedCheck_4431_;
goto v_resetjp_4421_;
}
v_resetjp_4421_:
{
lean_object* v___x_4425_; 
if (v_isShared_4413_ == 0)
{
lean_ctor_set_tag(v___x_4412_, 0);
lean_ctor_set(v___x_4412_, 0, v_a_4419_);
v___x_4425_ = v___x_4412_;
goto v_reusejp_4424_;
}
else
{
lean_object* v_reuseFailAlloc_4430_; 
v_reuseFailAlloc_4430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4430_, 0, v_a_4419_);
v___x_4425_ = v_reuseFailAlloc_4430_;
goto v_reusejp_4424_;
}
v_reusejp_4424_:
{
lean_object* v___x_4426_; lean_object* v___x_4428_; 
v___x_4426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4426_, 0, v___x_4425_);
if (v_isShared_4423_ == 0)
{
lean_ctor_set(v___x_4422_, 0, v___x_4426_);
v___x_4428_ = v___x_4422_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4429_; 
v_reuseFailAlloc_4429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4429_, 0, v___x_4426_);
lean_ctor_set(v_reuseFailAlloc_4429_, 1, v_a_4420_);
v___x_4428_ = v_reuseFailAlloc_4429_;
goto v_reusejp_4427_;
}
v_reusejp_4427_:
{
return v___x_4428_;
}
}
}
}
else
{
lean_object* v_a_4433_; 
lean_del_object(v___x_4412_);
v_a_4433_ = lean_ctor_get(v___x_4418_, 1);
lean_inc(v_a_4433_);
lean_dec_ref_known(v___x_4418_, 2);
v___y_4338_ = v___y_4415_;
v___y_4339_ = v___y_4416_;
v___y_4340_ = v_a_4433_;
goto v___jp_4337_;
}
}
else
{
lean_object* v_a_4434_; lean_object* v_a_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4442_; 
lean_del_object(v___x_4412_);
lean_dec_ref(v_body_4336_);
lean_dec_ref(v___x_4216_);
v_a_4434_ = lean_ctor_get(v___x_4418_, 0);
v_a_4435_ = lean_ctor_get(v___x_4418_, 1);
v_isSharedCheck_4442_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4442_ == 0)
{
v___x_4437_ = v___x_4418_;
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_a_4435_);
lean_inc(v_a_4434_);
lean_dec(v___x_4418_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
lean_object* v___x_4440_; 
if (v_isShared_4438_ == 0)
{
v___x_4440_ = v___x_4437_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4441_; 
v_reuseFailAlloc_4441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4441_, 0, v_a_4434_);
lean_ctor_set(v_reuseFailAlloc_4441_, 1, v_a_4435_);
v___x_4440_ = v_reuseFailAlloc_4441_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
return v___x_4440_;
}
}
}
}
}
}
else
{
lean_object* v___x_4643_; lean_object* v___x_4644_; uint8_t v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; 
lean_dec(v___x_4409_);
lean_dec_ref(v_body_4336_);
lean_del_object(v___x_4316_);
lean_dec(v_a_4313_);
lean_del_object(v___x_4310_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v_a_4215_);
v___x_4643_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_takeClaim___redArg___closed__1));
v___x_4644_ = lean_string_append(v___x_4643_, v___x_4216_);
lean_dec_ref(v___x_4216_);
v___x_4645_ = 3;
v___x_4646_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4646_, 0, v___x_4644_);
lean_ctor_set_uint8(v___x_4646_, sizeof(void*)*1, v___x_4645_);
v___x_4647_ = lean_array_get_size(v_a_4314_);
v___x_4648_ = lean_array_push(v_a_4314_, v___x_4646_);
v___x_4649_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4649_, 0, v___x_4648_);
lean_ctor_set(v___x_4649_, 1, v_trace_4304_);
lean_ctor_set(v___x_4649_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4649_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4649_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4649_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4649_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4649_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v___x_4649_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4650_, 0, v___x_4647_);
lean_ctor_set(v___x_4650_, 1, v___x_4649_);
return v___x_4650_;
}
}
}
else
{
lean_object* v___x_4651_; lean_object* v___x_4652_; 
lean_dec_ref(v_body_4336_);
lean_del_object(v___x_4316_);
lean_dec(v_a_4313_);
lean_del_object(v___x_4310_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v___x_4216_);
lean_dec_ref(v_a_4215_);
v___x_4651_ = l_Lake_remoteClaimPollMs;
v___x_4652_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(v___x_4651_, v___x_4222_);
if (lean_obj_tag(v___x_4652_) == 0)
{
lean_object* v_a_4653_; lean_object* v___x_4655_; uint8_t v_isShared_4656_; uint8_t v_isSharedCheck_4663_; 
v_a_4653_ = lean_ctor_get(v___x_4652_, 0);
v_isSharedCheck_4663_ = !lean_is_exclusive(v___x_4652_);
if (v_isSharedCheck_4663_ == 0)
{
v___x_4655_ = v___x_4652_;
v_isShared_4656_ = v_isSharedCheck_4663_;
goto v_resetjp_4654_;
}
else
{
lean_inc(v_a_4653_);
lean_dec(v___x_4652_);
v___x_4655_ = lean_box(0);
v_isShared_4656_ = v_isSharedCheck_4663_;
goto v_resetjp_4654_;
}
v_resetjp_4654_:
{
lean_object* v___x_4657_; lean_object* v___x_4659_; 
v___x_4657_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4657_, 0, v_a_4314_);
lean_ctor_set(v___x_4657_, 1, v_trace_4304_);
lean_ctor_set(v___x_4657_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4657_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4657_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4657_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4657_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4657_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v___x_4657_, sizeof(void*)*5 + 3, v_built_4308_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set_tag(v___x_4655_, 1);
v___x_4659_ = v___x_4655_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4662_; 
v_reuseFailAlloc_4662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4662_, 0, v_a_4653_);
v___x_4659_ = v_reuseFailAlloc_4662_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
lean_object* v___x_4660_; lean_object* v___x_4661_; 
v___x_4660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4660_, 0, v___x_4659_);
v___x_4661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4660_);
lean_ctor_set(v___x_4661_, 1, v___x_4657_);
return v___x_4661_;
}
}
}
else
{
lean_object* v_a_4664_; lean_object* v_cancelTk_x3f_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; uint8_t v___x_4668_; lean_object* v___x_4669_; lean_object* v___x_4670_; uint8_t v___x_4671_; uint8_t v___y_4673_; 
v_a_4664_ = lean_ctor_get(v___x_4652_, 0);
lean_inc(v_a_4664_);
lean_dec_ref_known(v___x_4652_, 1);
v_cancelTk_x3f_4665_ = lean_ctor_get(v___y_4229_, 13);
v___x_4666_ = lean_array_get_size(v_a_4314_);
v___x_4667_ = lean_io_error_to_string(v_a_4664_);
v___x_4668_ = 3;
v___x_4669_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4669_, 0, v___x_4667_);
lean_ctor_set_uint8(v___x_4669_, sizeof(void*)*1, v___x_4668_);
v___x_4670_ = lean_array_push(v_a_4314_, v___x_4669_);
v___x_4671_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4665_, v___x_4670_);
if (v_canceled_4303_ == 0)
{
v___y_4673_ = v___x_4671_;
goto v___jp_4672_;
}
else
{
v___y_4673_ = v_canceled_4303_;
goto v___jp_4672_;
}
v___jp_4672_:
{
lean_object* v___x_4674_; lean_object* v___x_4675_; 
v___x_4674_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4674_, 0, v___x_4670_);
lean_ctor_set(v___x_4674_, 1, v_trace_4304_);
lean_ctor_set(v___x_4674_, 2, v_buildTime_4305_);
lean_ctor_set(v___x_4674_, 3, v_slotPrio_4306_);
lean_ctor_set(v___x_4674_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v___x_4674_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v___x_4674_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v___x_4674_, sizeof(void*)*5 + 2, v___y_4673_);
lean_ctor_set_uint8(v___x_4674_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4675_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4675_, 0, v___x_4666_);
lean_ctor_set(v___x_4675_, 1, v___x_4674_);
return v___x_4675_;
}
}
}
v___jp_4318_:
{
lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; uint8_t v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4330_; 
v___x_4320_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__7));
v___x_4321_ = lean_string_append(v___x_4320_, v___x_4216_);
lean_dec_ref(v___x_4216_);
v___x_4322_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__8));
v___x_4323_ = lean_string_append(v___x_4321_, v___x_4322_);
v___x_4324_ = lean_string_append(v___x_4323_, v_a_4319_);
lean_dec_ref(v_a_4319_);
v___x_4325_ = 3;
v___x_4326_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4326_, 0, v___x_4324_);
lean_ctor_set_uint8(v___x_4326_, sizeof(void*)*1, v___x_4325_);
v___x_4327_ = lean_array_get_size(v_a_4314_);
v___x_4328_ = lean_array_push(v_a_4314_, v___x_4326_);
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 0, v___x_4328_);
v___x_4330_ = v___x_4310_;
goto v_reusejp_4329_;
}
else
{
lean_object* v_reuseFailAlloc_4334_; 
v_reuseFailAlloc_4334_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4334_, 0, v___x_4328_);
lean_ctor_set(v_reuseFailAlloc_4334_, 1, v_trace_4304_);
lean_ctor_set(v_reuseFailAlloc_4334_, 2, v_buildTime_4305_);
lean_ctor_set(v_reuseFailAlloc_4334_, 3, v_slotPrio_4306_);
lean_ctor_set(v_reuseFailAlloc_4334_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v_reuseFailAlloc_4334_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v_reuseFailAlloc_4334_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v_reuseFailAlloc_4334_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v_reuseFailAlloc_4334_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4330_ = v_reuseFailAlloc_4334_;
goto v_reusejp_4329_;
}
v_reusejp_4329_:
{
lean_object* v___x_4332_; 
if (v_isShared_4317_ == 0)
{
lean_ctor_set_tag(v___x_4316_, 1);
lean_ctor_set(v___x_4316_, 1, v___x_4330_);
lean_ctor_set(v___x_4316_, 0, v___x_4327_);
v___x_4332_ = v___x_4316_;
goto v_reusejp_4331_;
}
else
{
lean_object* v_reuseFailAlloc_4333_; 
v_reuseFailAlloc_4333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4333_, 0, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4333_, 1, v___x_4330_);
v___x_4332_ = v_reuseFailAlloc_4333_;
goto v_reusejp_4331_;
}
v_reusejp_4331_:
{
return v___x_4332_;
}
}
}
v___jp_4337_:
{
lean_object* v_log_4341_; uint8_t v_action_4342_; uint8_t v_wantsRebuild_4343_; uint8_t v_canceled_4344_; lean_object* v_trace_4345_; lean_object* v_buildTime_4346_; lean_object* v_slotPrio_4347_; lean_object* v_slotWait_4348_; uint8_t v_built_4349_; lean_object* v___x_4351_; uint8_t v_isShared_4352_; uint8_t v_isSharedCheck_4389_; 
v_log_4341_ = lean_ctor_get(v___y_4340_, 0);
v_action_4342_ = lean_ctor_get_uint8(v___y_4340_, sizeof(void*)*5);
v_wantsRebuild_4343_ = lean_ctor_get_uint8(v___y_4340_, sizeof(void*)*5 + 1);
v_canceled_4344_ = lean_ctor_get_uint8(v___y_4340_, sizeof(void*)*5 + 2);
v_trace_4345_ = lean_ctor_get(v___y_4340_, 1);
v_buildTime_4346_ = lean_ctor_get(v___y_4340_, 2);
v_slotPrio_4347_ = lean_ctor_get(v___y_4340_, 3);
v_slotWait_4348_ = lean_ctor_get(v___y_4340_, 4);
v_built_4349_ = lean_ctor_get_uint8(v___y_4340_, sizeof(void*)*5 + 3);
v_isSharedCheck_4389_ = !lean_is_exclusive(v___y_4340_);
if (v_isSharedCheck_4389_ == 0)
{
v___x_4351_ = v___y_4340_;
v_isShared_4352_ = v_isSharedCheck_4389_;
goto v_resetjp_4350_;
}
else
{
lean_inc(v_slotWait_4348_);
lean_inc(v_slotPrio_4347_);
lean_inc(v_buildTime_4346_);
lean_inc(v_trace_4345_);
lean_inc(v_log_4341_);
lean_dec(v___y_4340_);
v___x_4351_ = lean_box(0);
v_isShared_4352_ = v_isSharedCheck_4389_;
goto v_resetjp_4350_;
}
v_resetjp_4350_:
{
lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; uint8_t v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; 
v___x_4353_ = lean_string_utf8_byte_size(v_body_4336_);
v___x_4354_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__9));
v___x_4355_ = lean_string_append(v___x_4354_, v___x_4216_);
lean_dec_ref(v___x_4216_);
v___x_4356_ = ((lean_object*)(l_Lake_claimInput___lam__0___closed__10));
v___x_4357_ = lean_string_append(v___x_4355_, v___x_4356_);
v___x_4358_ = lean_unsigned_to_nat(0u);
v___x_4359_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4359_, 0, v_body_4336_);
lean_ctor_set(v___x_4359_, 1, v___x_4358_);
lean_ctor_set(v___x_4359_, 2, v___x_4353_);
v___x_4360_ = l_String_Slice_trimAscii(v___x_4359_);
v___x_4361_ = l_String_Slice_toString(v___x_4360_);
lean_dec_ref(v___x_4360_);
v___x_4362_ = lean_string_append(v___x_4357_, v___x_4361_);
lean_dec_ref(v___x_4361_);
v___x_4363_ = 0;
v___x_4364_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4364_, 0, v___x_4362_);
lean_ctor_set_uint8(v___x_4364_, sizeof(void*)*1, v___x_4363_);
v___x_4365_ = lean_array_push(v_log_4341_, v___x_4364_);
v___x_4366_ = l_Lake_remoteClaimPollMs;
v___x_4367_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(v___x_4366_, v___y_4338_);
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; lean_object* v___x_4370_; uint8_t v_isShared_4371_; uint8_t v_isSharedCheck_4380_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
v_isSharedCheck_4380_ = !lean_is_exclusive(v___x_4367_);
if (v_isSharedCheck_4380_ == 0)
{
v___x_4370_ = v___x_4367_;
v_isShared_4371_ = v_isSharedCheck_4380_;
goto v_resetjp_4369_;
}
else
{
lean_inc(v_a_4368_);
lean_dec(v___x_4367_);
v___x_4370_ = lean_box(0);
v_isShared_4371_ = v_isSharedCheck_4380_;
goto v_resetjp_4369_;
}
v_resetjp_4369_:
{
lean_object* v___x_4373_; 
if (v_isShared_4352_ == 0)
{
lean_ctor_set(v___x_4351_, 0, v___x_4365_);
v___x_4373_ = v___x_4351_;
goto v_reusejp_4372_;
}
else
{
lean_object* v_reuseFailAlloc_4379_; 
v_reuseFailAlloc_4379_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4379_, 0, v___x_4365_);
lean_ctor_set(v_reuseFailAlloc_4379_, 1, v_trace_4345_);
lean_ctor_set(v_reuseFailAlloc_4379_, 2, v_buildTime_4346_);
lean_ctor_set(v_reuseFailAlloc_4379_, 3, v_slotPrio_4347_);
lean_ctor_set(v_reuseFailAlloc_4379_, 4, v_slotWait_4348_);
lean_ctor_set_uint8(v_reuseFailAlloc_4379_, sizeof(void*)*5, v_action_4342_);
lean_ctor_set_uint8(v_reuseFailAlloc_4379_, sizeof(void*)*5 + 1, v_wantsRebuild_4343_);
lean_ctor_set_uint8(v_reuseFailAlloc_4379_, sizeof(void*)*5 + 2, v_canceled_4344_);
lean_ctor_set_uint8(v_reuseFailAlloc_4379_, sizeof(void*)*5 + 3, v_built_4349_);
v___x_4373_ = v_reuseFailAlloc_4379_;
goto v_reusejp_4372_;
}
v_reusejp_4372_:
{
lean_object* v___x_4375_; 
if (v_isShared_4371_ == 0)
{
lean_ctor_set_tag(v___x_4370_, 1);
v___x_4375_ = v___x_4370_;
goto v_reusejp_4374_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v_a_4368_);
v___x_4375_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4374_;
}
v_reusejp_4374_:
{
lean_object* v___x_4376_; lean_object* v___x_4377_; 
v___x_4376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4376_, 0, v___x_4375_);
v___x_4377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4377_, 0, v___x_4376_);
lean_ctor_set(v___x_4377_, 1, v___x_4373_);
return v___x_4377_;
}
}
}
}
else
{
lean_object* v_a_4381_; lean_object* v_cancelTk_x3f_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; uint8_t v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; uint8_t v___x_4388_; 
lean_del_object(v___x_4351_);
v_a_4381_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4381_);
lean_dec_ref_known(v___x_4367_, 1);
v_cancelTk_x3f_4382_ = lean_ctor_get(v___y_4339_, 13);
v___x_4383_ = lean_array_get_size(v___x_4365_);
v___x_4384_ = lean_io_error_to_string(v_a_4381_);
v___x_4385_ = 3;
v___x_4386_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4386_, 0, v___x_4384_);
lean_ctor_set_uint8(v___x_4386_, sizeof(void*)*1, v___x_4385_);
v___x_4387_ = lean_array_push(v___x_4365_, v___x_4386_);
v___x_4388_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4382_, v___x_4387_);
if (v_canceled_4344_ == 0)
{
v___y_4233_ = v___x_4387_;
v___y_4234_ = v_trace_4345_;
v___y_4235_ = v_wantsRebuild_4343_;
v___y_4236_ = v_buildTime_4346_;
v___y_4237_ = v_built_4349_;
v___y_4238_ = v___x_4383_;
v___y_4239_ = v_slotPrio_4347_;
v___y_4240_ = v_slotWait_4348_;
v___y_4241_ = v_action_4342_;
v___y_4242_ = v___x_4388_;
goto v___jp_4232_;
}
else
{
v___y_4233_ = v___x_4387_;
v___y_4234_ = v_trace_4345_;
v___y_4235_ = v_wantsRebuild_4343_;
v___y_4236_ = v_buildTime_4346_;
v___y_4237_ = v_built_4349_;
v___y_4238_ = v___x_4383_;
v___y_4239_ = v_slotPrio_4347_;
v___y_4240_ = v_slotWait_4348_;
v___y_4241_ = v_action_4342_;
v___y_4242_ = v_canceled_4344_;
goto v___jp_4232_;
}
}
}
}
}
}
else
{
lean_object* v_a_4677_; lean_object* v_a_4678_; lean_object* v___x_4680_; uint8_t v_isShared_4681_; uint8_t v_isSharedCheck_4688_; 
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v___x_4216_);
lean_dec_ref(v_a_4215_);
v_a_4677_ = lean_ctor_get(v___x_4312_, 0);
v_a_4678_ = lean_ctor_get(v___x_4312_, 1);
v_isSharedCheck_4688_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4688_ == 0)
{
v___x_4680_ = v___x_4312_;
v_isShared_4681_ = v_isSharedCheck_4688_;
goto v_resetjp_4679_;
}
else
{
lean_inc(v_a_4678_);
lean_inc(v_a_4677_);
lean_dec(v___x_4312_);
v___x_4680_ = lean_box(0);
v_isShared_4681_ = v_isSharedCheck_4688_;
goto v_resetjp_4679_;
}
v_resetjp_4679_:
{
lean_object* v___x_4683_; 
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 0, v_a_4678_);
v___x_4683_ = v___x_4310_;
goto v_reusejp_4682_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v_a_4678_);
lean_ctor_set(v_reuseFailAlloc_4687_, 1, v_trace_4304_);
lean_ctor_set(v_reuseFailAlloc_4687_, 2, v_buildTime_4305_);
lean_ctor_set(v_reuseFailAlloc_4687_, 3, v_slotPrio_4306_);
lean_ctor_set(v_reuseFailAlloc_4687_, 4, v_slotWait_4307_);
lean_ctor_set_uint8(v_reuseFailAlloc_4687_, sizeof(void*)*5, v_action_4301_);
lean_ctor_set_uint8(v_reuseFailAlloc_4687_, sizeof(void*)*5 + 1, v_wantsRebuild_4302_);
lean_ctor_set_uint8(v_reuseFailAlloc_4687_, sizeof(void*)*5 + 2, v_canceled_4303_);
lean_ctor_set_uint8(v_reuseFailAlloc_4687_, sizeof(void*)*5 + 3, v_built_4308_);
v___x_4683_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4682_;
}
v_reusejp_4682_:
{
lean_object* v___x_4685_; 
if (v_isShared_4681_ == 0)
{
lean_ctor_set(v___x_4680_, 1, v___x_4683_);
v___x_4685_ = v___x_4680_;
goto v_reusejp_4684_;
}
else
{
lean_object* v_reuseFailAlloc_4686_; 
v_reuseFailAlloc_4686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4686_, 0, v_a_4677_);
lean_ctor_set(v_reuseFailAlloc_4686_, 1, v___x_4683_);
v___x_4685_ = v_reuseFailAlloc_4686_;
goto v_reusejp_4684_;
}
v_reusejp_4684_:
{
return v___x_4685_;
}
}
}
}
}
}
v___jp_4252_:
{
lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4257_; 
v___x_4254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4254_, 0, v_a_4247_);
v___x_4255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4255_, 0, v___x_4254_);
if (v_isShared_4251_ == 0)
{
lean_ctor_set(v___x_4250_, 1, v___y_4253_);
lean_ctor_set(v___x_4250_, 0, v___x_4255_);
v___x_4257_ = v___x_4250_;
goto v_reusejp_4256_;
}
else
{
lean_object* v_reuseFailAlloc_4258_; 
v_reuseFailAlloc_4258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4258_, 0, v___x_4255_);
lean_ctor_set(v_reuseFailAlloc_4258_, 1, v___y_4253_);
v___x_4257_ = v_reuseFailAlloc_4258_;
goto v_reusejp_4256_;
}
v_reusejp_4256_:
{
return v___x_4257_;
}
}
}
}
else
{
lean_object* v_a_4691_; lean_object* v_a_4692_; lean_object* v___x_4694_; uint8_t v_isShared_4695_; uint8_t v_isSharedCheck_4699_; 
lean_dec(v_lapsed_x3f_4224_);
lean_dec(v_claimTakeoverSecs_4218_);
lean_dec_ref(v_val_4217_);
lean_dec_ref(v___x_4216_);
lean_dec_ref(v_a_4215_);
v_a_4691_ = lean_ctor_get(v___x_4246_, 0);
v_a_4692_ = lean_ctor_get(v___x_4246_, 1);
v_isSharedCheck_4699_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4699_ == 0)
{
v___x_4694_ = v___x_4246_;
v_isShared_4695_ = v_isSharedCheck_4699_;
goto v_resetjp_4693_;
}
else
{
lean_inc(v_a_4692_);
lean_inc(v_a_4691_);
lean_dec(v___x_4246_);
v___x_4694_ = lean_box(0);
v_isShared_4695_ = v_isSharedCheck_4699_;
goto v_resetjp_4693_;
}
v_resetjp_4693_:
{
lean_object* v___x_4697_; 
if (v_isShared_4695_ == 0)
{
v___x_4697_ = v___x_4694_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v_a_4691_);
lean_ctor_set(v_reuseFailAlloc_4698_, 1, v_a_4692_);
v___x_4697_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
return v___x_4697_;
}
}
}
v___jp_4232_:
{
lean_object* v___x_4243_; lean_object* v___x_4244_; 
v___x_4243_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4243_, 0, v___y_4233_);
lean_ctor_set(v___x_4243_, 1, v___y_4234_);
lean_ctor_set(v___x_4243_, 2, v___y_4236_);
lean_ctor_set(v___x_4243_, 3, v___y_4239_);
lean_ctor_set(v___x_4243_, 4, v___y_4240_);
lean_ctor_set_uint8(v___x_4243_, sizeof(void*)*5, v___y_4241_);
lean_ctor_set_uint8(v___x_4243_, sizeof(void*)*5 + 1, v___y_4235_);
lean_ctor_set_uint8(v___x_4243_, sizeof(void*)*5 + 2, v___y_4242_);
lean_ctor_set_uint8(v___x_4243_, sizeof(void*)*5 + 3, v___y_4237_);
v___x_4244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4244_, 0, v___y_4238_);
lean_ctor_set(v___x_4244_, 1, v___x_4243_);
return v___x_4244_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_claimInput___lam__0___boxed(lean_object** _args){
lean_object* v_a_4700_ = _args[0];
lean_object* v___x_4701_ = _args[1];
lean_object* v_val_4702_ = _args[2];
lean_object* v_claimTakeoverSecs_4703_ = _args[3];
lean_object* v_inputHash_4704_ = _args[4];
lean_object* v___x_4705_ = _args[5];
lean_object* v_sawDone_4706_ = _args[6];
lean_object* v___x_4707_ = _args[7];
lean_object* v_____r_4708_ = _args[8];
lean_object* v_lapsed_x3f_4709_ = _args[9];
lean_object* v___y_4710_ = _args[10];
lean_object* v___y_4711_ = _args[11];
lean_object* v___y_4712_ = _args[12];
lean_object* v___y_4713_ = _args[13];
lean_object* v___y_4714_ = _args[14];
lean_object* v___y_4715_ = _args[15];
lean_object* v___y_4716_ = _args[16];
_start:
{
uint64_t v_inputHash_boxed_4717_; uint8_t v___x_267282__boxed_4718_; uint8_t v_sawDone_boxed_4719_; uint8_t v___x_267283__boxed_4720_; lean_object* v_res_4721_; 
v_inputHash_boxed_4717_ = lean_unbox_uint64(v_inputHash_4704_);
lean_dec_ref(v_inputHash_4704_);
v___x_267282__boxed_4718_ = lean_unbox(v___x_4705_);
v_sawDone_boxed_4719_ = lean_unbox(v_sawDone_4706_);
v___x_267283__boxed_4720_ = lean_unbox(v___x_4707_);
v_res_4721_ = l_Lake_claimInput___lam__0(v_a_4700_, v___x_4701_, v_val_4702_, v_claimTakeoverSecs_4703_, v_inputHash_boxed_4717_, v___x_267282__boxed_4718_, v_sawDone_boxed_4719_, v___x_267283__boxed_4720_, v_____r_4708_, v_lapsed_x3f_4709_, v___y_4710_, v___y_4711_, v___y_4712_, v___y_4713_, v___y_4714_, v___y_4715_);
lean_dec_ref(v___y_4714_);
lean_dec(v___y_4713_);
lean_dec(v___y_4712_);
lean_dec(v___y_4711_);
lean_dec_ref(v___y_4710_);
return v_res_4721_;
}
}
LEAN_EXPORT lean_object* l_Lake_claimInput(lean_object* v_pkg_4732_, uint64_t v_inputHash_4733_, uint8_t v_sawDone_4734_, lean_object* v_a_4735_, lean_object* v_a_4736_, lean_object* v_a_4737_, lean_object* v_a_4738_, lean_object* v_a_4739_, lean_object* v_a_4740_){
_start:
{
lean_object* v_a_4743_; lean_object* v_r_4747_; lean_object* v___y_4748_; lean_object* v_a_4751_; lean_object* v_log_4752_; uint8_t v_action_4753_; uint8_t v_wantsRebuild_4754_; uint8_t v_canceled_4755_; lean_object* v_trace_4756_; lean_object* v_buildTime_4757_; lean_object* v_slotPrio_4758_; lean_object* v_slotWait_4759_; uint8_t v_built_4760_; lean_object* v___y_4777_; lean_object* v_toContext_4792_; lean_object* v_log_4793_; uint8_t v_action_4794_; uint8_t v_wantsRebuild_4795_; uint8_t v_canceled_4796_; lean_object* v_trace_4797_; lean_object* v_buildTime_4798_; lean_object* v_slotPrio_4799_; lean_object* v_slotWait_4800_; uint8_t v_built_4801_; lean_object* v_toBuildConfig_4802_; lean_object* v_cancelTk_x3f_4803_; lean_object* v_lakeEnv_4804_; lean_object* v_lakeConfig_4805_; lean_object* v___x_4806_; 
v_toContext_4792_ = lean_ctor_get(v_a_4739_, 1);
v_log_4793_ = lean_ctor_get(v_a_4740_, 0);
v_action_4794_ = lean_ctor_get_uint8(v_a_4740_, sizeof(void*)*5);
v_wantsRebuild_4795_ = lean_ctor_get_uint8(v_a_4740_, sizeof(void*)*5 + 1);
v_canceled_4796_ = lean_ctor_get_uint8(v_a_4740_, sizeof(void*)*5 + 2);
v_trace_4797_ = lean_ctor_get(v_a_4740_, 1);
v_buildTime_4798_ = lean_ctor_get(v_a_4740_, 2);
v_slotPrio_4799_ = lean_ctor_get(v_a_4740_, 3);
v_slotWait_4800_ = lean_ctor_get(v_a_4740_, 4);
v_built_4801_ = lean_ctor_get_uint8(v_a_4740_, sizeof(void*)*5 + 3);
v_toBuildConfig_4802_ = lean_ctor_get(v_a_4739_, 0);
v_cancelTk_x3f_4803_ = lean_ctor_get(v_a_4739_, 13);
v_lakeEnv_4804_ = lean_ctor_get(v_toContext_4792_, 0);
v_lakeConfig_4805_ = lean_ctor_get(v_toContext_4792_, 1);
v___x_4806_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_4804_);
if (lean_obj_tag(v___x_4806_) == 1)
{
uint8_t v_noBuild_4807_; 
v_noBuild_4807_ = lean_ctor_get_uint8(v_toBuildConfig_4802_, sizeof(void*)*6 + 2);
if (v_noBuild_4807_ == 0)
{
uint8_t v_heldReader_4808_; 
v_heldReader_4808_ = lean_ctor_get_uint8(v_toBuildConfig_4802_, sizeof(void*)*6 + 8);
if (v_heldReader_4808_ == 0)
{
lean_object* v_val_4809_; lean_object* v___x_4810_; 
v_val_4809_ = lean_ctor_get(v___x_4806_, 0);
lean_inc(v_val_4809_);
lean_dec_ref_known(v___x_4806_, 1);
v___x_4810_ = l_Lake_LoadedLakeConfig_findRemoteCacheService_x3f(v_lakeConfig_4805_, v_val_4809_);
if (lean_obj_tag(v___x_4810_) == 1)
{
lean_object* v_a_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; lean_object* v___x_4815_; uint8_t v___x_4816_; 
v_a_4811_ = lean_ctor_get(v___x_4810_, 0);
lean_inc_n(v_a_4811_, 3);
lean_dec_ref_known(v___x_4810_, 1);
lean_inc_ref(v_lakeEnv_4804_);
v___x_4812_ = l_Lake_Env_toolchainStamp(v_lakeEnv_4804_);
v___x_4813_ = l_Lake_Package_cacheScope(v_pkg_4732_);
v___x_4814_ = l_Lake_remoteCacheScope(v___x_4812_, v___x_4813_);
lean_dec_ref(v___x_4813_);
lean_dec_ref(v___x_4812_);
v___x_4815_ = l_Lake_CacheService_remoteClaimUrl(v_a_4811_, v___x_4814_, v_inputHash_4733_);
lean_dec_ref(v___x_4814_);
lean_inc_ref(v___x_4815_);
v___x_4816_ = l_Lake_CacheService_sendsCacheToken(v_a_4811_, v___x_4815_);
if (v___x_4816_ == 0)
{
lean_object* v___x_4817_; lean_object* v___x_4818_; 
lean_dec_ref(v___x_4815_);
lean_dec(v_a_4811_);
v___x_4817_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4818_, 0, v___x_4817_);
lean_ctor_set(v___x_4818_, 1, v_a_4740_);
return v___x_4818_;
}
else
{
lean_object* v_claimSlots_4819_; 
v_claimSlots_4819_ = lean_ctor_get(v_lakeEnv_4804_, 23);
if (lean_obj_tag(v_claimSlots_4819_) == 1)
{
lean_object* v_claimTakeoverSecs_4820_; lean_object* v_claimDeferSecs_4821_; lean_object* v_val_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; uint8_t v___x_4825_; 
v_claimTakeoverSecs_4820_ = lean_ctor_get(v_lakeEnv_4804_, 21);
v_claimDeferSecs_4821_ = lean_ctor_get(v_lakeEnv_4804_, 22);
v_val_4822_ = lean_ctor_get(v_claimSlots_4819_, 0);
v___x_4823_ = l___private_Lake_Build_Claim_0__Lake_runningCompiles;
v___x_4824_ = lean_st_ref_get(v___x_4823_);
v___x_4825_ = lean_nat_dec_lt(v___x_4824_, v_val_4822_);
lean_dec(v___x_4824_);
if (v___x_4825_ == 0)
{
lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4829_; uint8_t v___x_4830_; 
v___x_4826_ = l_Lake_claimHolder();
lean_inc_ref(v___x_4826_);
v___x_4827_ = l___private_Lake_Build_Claim_0__Lake_noteHolder(v___x_4826_);
v___x_4828_ = lean_box(0);
v___x_4829_ = lean_unsigned_to_nat(0u);
v___x_4830_ = lean_nat_dec_lt(v___x_4829_, v_claimDeferSecs_4821_);
if (v___x_4830_ == 0)
{
lean_object* v___x_4831_; lean_object* v___x_4832_; 
v___x_4831_ = lean_box(0);
lean_inc(v_claimTakeoverSecs_4820_);
v___x_4832_ = l_Lake_claimInput___lam__0(v_a_4811_, v___x_4815_, v___x_4826_, v_claimTakeoverSecs_4820_, v_inputHash_4733_, v___x_4816_, v_sawDone_4734_, v___x_4825_, v___x_4831_, v___x_4828_, v_a_4735_, v_a_4736_, v_a_4737_, v_a_4738_, v_a_4739_, v_a_4740_);
v___y_4777_ = v___x_4832_;
goto v___jp_4776_;
}
else
{
lean_object* v___x_4833_; 
v___x_4833_ = l___private_Lake_Build_Claim_0__Lake_inputOwner_x3f(v_inputHash_4733_);
if (lean_obj_tag(v___x_4833_) == 1)
{
lean_object* v_val_4834_; lean_object* v___x_4836_; uint8_t v_isShared_4837_; uint8_t v_isSharedCheck_4897_; 
v_val_4834_ = lean_ctor_get(v___x_4833_, 0);
v_isSharedCheck_4897_ = !lean_is_exclusive(v___x_4833_);
if (v_isSharedCheck_4897_ == 0)
{
v___x_4836_ = v___x_4833_;
v_isShared_4837_ = v_isSharedCheck_4897_;
goto v_resetjp_4835_;
}
else
{
lean_inc(v_val_4834_);
lean_dec(v___x_4833_);
v___x_4836_ = lean_box(0);
v_isShared_4837_ = v_isSharedCheck_4897_;
goto v_resetjp_4835_;
}
v_resetjp_4835_:
{
uint8_t v___x_4838_; 
v___x_4838_ = lean_string_dec_eq(v_val_4834_, v___x_4826_);
if (v___x_4838_ == 0)
{
lean_object* v___x_4839_; uint8_t v___x_4840_; 
lean_inc(v_val_4834_);
lean_inc_ref(v___x_4815_);
v___x_4839_ = l___private_Lake_Build_Claim_0__Lake_observeDeferral(v___x_4815_, v_val_4834_);
v___x_4840_ = lean_nat_dec_lt(v___x_4839_, v_claimDeferSecs_4821_);
if (v___x_4840_ == 0)
{
lean_object* v___x_4841_; lean_object* v___x_4843_; 
v___x_4841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4841_, 0, v_val_4834_);
lean_ctor_set(v___x_4841_, 1, v___x_4839_);
if (v_isShared_4837_ == 0)
{
lean_ctor_set(v___x_4836_, 0, v___x_4841_);
v___x_4843_ = v___x_4836_;
goto v_reusejp_4842_;
}
else
{
lean_object* v_reuseFailAlloc_4846_; 
v_reuseFailAlloc_4846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4846_, 0, v___x_4841_);
v___x_4843_ = v_reuseFailAlloc_4846_;
goto v_reusejp_4842_;
}
v_reusejp_4842_:
{
lean_object* v___x_4844_; lean_object* v___x_4845_; 
v___x_4844_ = lean_box(0);
lean_inc(v_claimTakeoverSecs_4820_);
v___x_4845_ = l_Lake_claimInput___lam__0(v_a_4811_, v___x_4815_, v___x_4826_, v_claimTakeoverSecs_4820_, v_inputHash_4733_, v___x_4816_, v_sawDone_4734_, v___x_4825_, v___x_4844_, v___x_4843_, v_a_4735_, v_a_4736_, v_a_4737_, v_a_4738_, v_a_4739_, v_a_4740_);
v___y_4777_ = v___x_4845_;
goto v___jp_4776_;
}
}
else
{
lean_object* v___x_4848_; uint8_t v_isShared_4849_; uint8_t v_isSharedCheck_4889_; 
lean_inc(v_slotWait_4800_);
lean_inc(v_slotPrio_4799_);
lean_inc(v_buildTime_4798_);
lean_inc_ref(v_trace_4797_);
lean_inc_ref(v_log_4793_);
lean_del_object(v___x_4836_);
lean_dec_ref(v___x_4826_);
lean_dec_ref(v___x_4815_);
lean_dec(v_a_4811_);
v_isSharedCheck_4889_ = !lean_is_exclusive(v_a_4740_);
if (v_isSharedCheck_4889_ == 0)
{
lean_object* v_unused_4890_; lean_object* v_unused_4891_; lean_object* v_unused_4892_; lean_object* v_unused_4893_; lean_object* v_unused_4894_; 
v_unused_4890_ = lean_ctor_get(v_a_4740_, 4);
lean_dec(v_unused_4890_);
v_unused_4891_ = lean_ctor_get(v_a_4740_, 3);
lean_dec(v_unused_4891_);
v_unused_4892_ = lean_ctor_get(v_a_4740_, 2);
lean_dec(v_unused_4892_);
v_unused_4893_ = lean_ctor_get(v_a_4740_, 1);
lean_dec(v_unused_4893_);
v_unused_4894_ = lean_ctor_get(v_a_4740_, 0);
lean_dec(v_unused_4894_);
v___x_4848_ = v_a_4740_;
v_isShared_4849_ = v_isSharedCheck_4889_;
goto v_resetjp_4847_;
}
else
{
lean_dec(v_a_4740_);
v___x_4848_ = lean_box(0);
v_isShared_4849_ = v_isSharedCheck_4889_;
goto v_resetjp_4847_;
}
v_resetjp_4847_:
{
lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; uint8_t v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; 
v___x_4850_ = ((lean_object*)(l_Lake_claimInput___closed__4));
v___x_4851_ = l_Lake_lowerHexUInt64(v_inputHash_4733_);
v___x_4852_ = lean_string_append(v___x_4850_, v___x_4851_);
lean_dec_ref(v___x_4851_);
v___x_4853_ = ((lean_object*)(l_Lake_claimInput___closed__5));
v___x_4854_ = lean_string_append(v___x_4852_, v___x_4853_);
v___x_4855_ = lean_string_append(v___x_4854_, v_val_4834_);
lean_dec(v_val_4834_);
v___x_4856_ = ((lean_object*)(l_Lake_claimInput___closed__6));
v___x_4857_ = lean_string_append(v___x_4855_, v___x_4856_);
v___x_4858_ = l_Nat_reprFast(v___x_4839_);
v___x_4859_ = lean_string_append(v___x_4857_, v___x_4858_);
lean_dec_ref(v___x_4858_);
v___x_4860_ = ((lean_object*)(l_Lake_claimInput___closed__7));
v___x_4861_ = lean_string_append(v___x_4859_, v___x_4860_);
lean_inc(v_claimDeferSecs_4821_);
v___x_4862_ = l_Nat_reprFast(v_claimDeferSecs_4821_);
v___x_4863_ = lean_string_append(v___x_4861_, v___x_4862_);
lean_dec_ref(v___x_4862_);
v___x_4864_ = ((lean_object*)(l_Lake_claimInput___closed__8));
v___x_4865_ = lean_string_append(v___x_4863_, v___x_4864_);
v___x_4866_ = 0;
v___x_4867_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4867_, 0, v___x_4865_);
lean_ctor_set_uint8(v___x_4867_, sizeof(void*)*1, v___x_4866_);
v___x_4868_ = lean_array_push(v_log_4793_, v___x_4867_);
v___x_4869_ = l_Lake_remoteClaimDeferPollMs;
v___x_4870_ = l___private_Lake_Build_Claim_0__Lake_ClaimWait_after(v___x_4869_, v___x_4825_);
if (lean_obj_tag(v___x_4870_) == 0)
{
lean_object* v_a_4871_; lean_object* v___x_4873_; uint8_t v_isShared_4874_; uint8_t v_isSharedCheck_4881_; 
v_a_4871_ = lean_ctor_get(v___x_4870_, 0);
v_isSharedCheck_4881_ = !lean_is_exclusive(v___x_4870_);
if (v_isSharedCheck_4881_ == 0)
{
v___x_4873_ = v___x_4870_;
v_isShared_4874_ = v_isSharedCheck_4881_;
goto v_resetjp_4872_;
}
else
{
lean_inc(v_a_4871_);
lean_dec(v___x_4870_);
v___x_4873_ = lean_box(0);
v_isShared_4874_ = v_isSharedCheck_4881_;
goto v_resetjp_4872_;
}
v_resetjp_4872_:
{
lean_object* v___x_4876_; 
if (v_isShared_4849_ == 0)
{
lean_ctor_set(v___x_4848_, 0, v___x_4868_);
v___x_4876_ = v___x_4848_;
goto v_reusejp_4875_;
}
else
{
lean_object* v_reuseFailAlloc_4880_; 
v_reuseFailAlloc_4880_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4880_, 0, v___x_4868_);
lean_ctor_set(v_reuseFailAlloc_4880_, 1, v_trace_4797_);
lean_ctor_set(v_reuseFailAlloc_4880_, 2, v_buildTime_4798_);
lean_ctor_set(v_reuseFailAlloc_4880_, 3, v_slotPrio_4799_);
lean_ctor_set(v_reuseFailAlloc_4880_, 4, v_slotWait_4800_);
lean_ctor_set_uint8(v_reuseFailAlloc_4880_, sizeof(void*)*5, v_action_4794_);
lean_ctor_set_uint8(v_reuseFailAlloc_4880_, sizeof(void*)*5 + 1, v_wantsRebuild_4795_);
lean_ctor_set_uint8(v_reuseFailAlloc_4880_, sizeof(void*)*5 + 2, v_canceled_4796_);
lean_ctor_set_uint8(v_reuseFailAlloc_4880_, sizeof(void*)*5 + 3, v_built_4801_);
v___x_4876_ = v_reuseFailAlloc_4880_;
goto v_reusejp_4875_;
}
v_reusejp_4875_:
{
lean_object* v___x_4878_; 
if (v_isShared_4874_ == 0)
{
lean_ctor_set_tag(v___x_4873_, 1);
v___x_4878_ = v___x_4873_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v_a_4871_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
v_r_4747_ = v___x_4878_;
v___y_4748_ = v___x_4876_;
goto v___jp_4746_;
}
}
}
}
else
{
lean_object* v_a_4882_; lean_object* v___x_4883_; uint8_t v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; uint8_t v___x_4888_; 
lean_del_object(v___x_4848_);
v_a_4882_ = lean_ctor_get(v___x_4870_, 0);
lean_inc(v_a_4882_);
lean_dec_ref_known(v___x_4870_, 1);
v___x_4883_ = lean_io_error_to_string(v_a_4882_);
v___x_4884_ = 3;
v___x_4885_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4885_, 0, v___x_4883_);
lean_ctor_set_uint8(v___x_4885_, sizeof(void*)*1, v___x_4884_);
v___x_4886_ = lean_array_get_size(v___x_4868_);
v___x_4887_ = lean_array_push(v___x_4868_, v___x_4885_);
v___x_4888_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4803_, v___x_4887_);
if (v_canceled_4796_ == 0)
{
v_a_4751_ = v___x_4886_;
v_log_4752_ = v___x_4887_;
v_action_4753_ = v_action_4794_;
v_wantsRebuild_4754_ = v_wantsRebuild_4795_;
v_canceled_4755_ = v___x_4888_;
v_trace_4756_ = v_trace_4797_;
v_buildTime_4757_ = v_buildTime_4798_;
v_slotPrio_4758_ = v_slotPrio_4799_;
v_slotWait_4759_ = v_slotWait_4800_;
v_built_4760_ = v_built_4801_;
goto v___jp_4750_;
}
else
{
v_a_4751_ = v___x_4886_;
v_log_4752_ = v___x_4887_;
v_action_4753_ = v_action_4794_;
v_wantsRebuild_4754_ = v_wantsRebuild_4795_;
v_canceled_4755_ = v_canceled_4796_;
v_trace_4756_ = v_trace_4797_;
v_buildTime_4757_ = v_buildTime_4798_;
v_slotPrio_4758_ = v_slotPrio_4799_;
v_slotWait_4759_ = v_slotWait_4800_;
v_built_4760_ = v_built_4801_;
goto v___jp_4750_;
}
}
}
}
}
else
{
lean_object* v___x_4895_; lean_object* v___x_4896_; 
lean_del_object(v___x_4836_);
lean_dec(v_val_4834_);
v___x_4895_ = lean_box(0);
lean_inc(v_claimTakeoverSecs_4820_);
v___x_4896_ = l_Lake_claimInput___lam__0(v_a_4811_, v___x_4815_, v___x_4826_, v_claimTakeoverSecs_4820_, v_inputHash_4733_, v___x_4816_, v_sawDone_4734_, v___x_4825_, v___x_4895_, v___x_4828_, v_a_4735_, v_a_4736_, v_a_4737_, v_a_4738_, v_a_4739_, v_a_4740_);
v___y_4777_ = v___x_4896_;
goto v___jp_4776_;
}
}
}
else
{
lean_object* v___x_4898_; lean_object* v___x_4899_; 
lean_dec(v___x_4833_);
v___x_4898_ = lean_box(0);
lean_inc(v_claimTakeoverSecs_4820_);
v___x_4899_ = l_Lake_claimInput___lam__0(v_a_4811_, v___x_4815_, v___x_4826_, v_claimTakeoverSecs_4820_, v_inputHash_4733_, v___x_4816_, v_sawDone_4734_, v___x_4825_, v___x_4898_, v___x_4828_, v_a_4735_, v_a_4736_, v_a_4737_, v_a_4738_, v_a_4739_, v_a_4740_);
v___y_4777_ = v___x_4899_;
goto v___jp_4776_;
}
}
}
else
{
lean_object* v___x_4900_; lean_object* v___x_4901_; 
lean_dec_ref(v___x_4815_);
lean_dec(v_a_4811_);
v___x_4900_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4901_, 0, v___x_4900_);
lean_ctor_set(v___x_4901_, 1, v_a_4740_);
return v___x_4901_;
}
}
else
{
lean_object* v___x_4902_; lean_object* v___x_4903_; 
lean_dec_ref(v___x_4815_);
lean_dec(v_a_4811_);
v___x_4902_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4903_, 0, v___x_4902_);
lean_ctor_set(v___x_4903_, 1, v_a_4740_);
return v___x_4903_;
}
}
}
else
{
lean_object* v___x_4904_; lean_object* v___x_4905_; 
lean_dec_ref(v___x_4810_);
lean_dec_ref(v_pkg_4732_);
v___x_4904_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4905_, 0, v___x_4904_);
lean_ctor_set(v___x_4905_, 1, v_a_4740_);
return v___x_4905_;
}
}
else
{
lean_dec_ref_known(v___x_4806_, 1);
lean_dec_ref(v_pkg_4732_);
v_a_4743_ = v_a_4740_;
goto v___jp_4742_;
}
}
else
{
lean_dec_ref_known(v___x_4806_, 1);
lean_dec_ref(v_pkg_4732_);
v_a_4743_ = v_a_4740_;
goto v___jp_4742_;
}
}
else
{
lean_object* v___x_4906_; lean_object* v___x_4907_; 
lean_dec(v___x_4806_);
lean_dec_ref(v_pkg_4732_);
v___x_4906_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4907_, 0, v___x_4906_);
lean_ctor_set(v___x_4907_, 1, v_a_4740_);
return v___x_4907_;
}
v___jp_4742_:
{
lean_object* v___x_4744_; lean_object* v___x_4745_; 
v___x_4744_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v___x_4745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4745_, 0, v___x_4744_);
lean_ctor_set(v___x_4745_, 1, v_a_4743_);
return v___x_4745_;
}
v___jp_4746_:
{
lean_object* v___x_4749_; 
v___x_4749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4749_, 0, v_r_4747_);
lean_ctor_set(v___x_4749_, 1, v___y_4748_);
return v___x_4749_;
}
v___jp_4750_:
{
lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; lean_object* v___x_4772_; lean_object* v___x_4773_; lean_object* v_a_4774_; lean_object* v___x_4775_; 
v___x_4761_ = lean_array_get_size(v_log_4752_);
lean_inc(v_a_4751_);
v___x_4762_ = l_Array_extract___redArg(v_log_4752_, v_a_4751_, v___x_4761_);
v___x_4763_ = l_Array_shrink___redArg(v_log_4752_, v_a_4751_);
lean_dec(v_a_4751_);
v___x_4764_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4764_, 0, v___x_4763_);
lean_ctor_set(v___x_4764_, 1, v_trace_4756_);
lean_ctor_set(v___x_4764_, 2, v_buildTime_4757_);
lean_ctor_set(v___x_4764_, 3, v_slotPrio_4758_);
lean_ctor_set(v___x_4764_, 4, v_slotWait_4759_);
lean_ctor_set_uint8(v___x_4764_, sizeof(void*)*5, v_action_4753_);
lean_ctor_set_uint8(v___x_4764_, sizeof(void*)*5 + 1, v_wantsRebuild_4754_);
lean_ctor_set_uint8(v___x_4764_, sizeof(void*)*5 + 2, v_canceled_4755_);
lean_ctor_set_uint8(v___x_4764_, sizeof(void*)*5 + 3, v_built_4760_);
v___x_4765_ = ((lean_object*)(l_Lake_claimInput___closed__1));
v___x_4766_ = l_Lake_lowerHexUInt64(v_inputHash_4733_);
v___x_4767_ = lean_string_append(v___x_4765_, v___x_4766_);
lean_dec_ref(v___x_4766_);
v___x_4768_ = ((lean_object*)(l_Lake_claimInput___closed__2));
v___x_4769_ = lean_string_append(v___x_4767_, v___x_4768_);
v___x_4770_ = ((lean_object*)(l_Lake_claimInput___closed__3));
v___x_4771_ = l___private_Lake_Build_Claim_0__Lake_logMessages(v___x_4762_, v___x_4770_);
lean_dec_ref(v___x_4762_);
v___x_4772_ = lean_string_append(v___x_4769_, v___x_4771_);
lean_dec_ref(v___x_4771_);
v___x_4773_ = l___private_Lake_Build_Claim_0__Lake_recordClaimFailure___redArg(v___x_4772_, v_a_4739_, v___x_4764_);
v_a_4774_ = lean_ctor_get(v___x_4773_, 1);
lean_inc(v_a_4774_);
lean_dec_ref(v___x_4773_);
v___x_4775_ = ((lean_object*)(l_Lake_claimInput___closed__0));
v_r_4747_ = v___x_4775_;
v___y_4748_ = v_a_4774_;
goto v___jp_4746_;
}
v___jp_4776_:
{
if (lean_obj_tag(v___y_4777_) == 0)
{
lean_object* v_a_4778_; lean_object* v_a_4779_; lean_object* v_a_4780_; 
v_a_4778_ = lean_ctor_get(v___y_4777_, 0);
lean_inc(v_a_4778_);
v_a_4779_ = lean_ctor_get(v___y_4777_, 1);
lean_inc(v_a_4779_);
lean_dec_ref_known(v___y_4777_, 2);
v_a_4780_ = lean_ctor_get(v_a_4778_, 0);
lean_inc(v_a_4780_);
lean_dec(v_a_4778_);
v_r_4747_ = v_a_4780_;
v___y_4748_ = v_a_4779_;
goto v___jp_4746_;
}
else
{
lean_object* v_a_4781_; lean_object* v_a_4782_; lean_object* v_log_4783_; uint8_t v_action_4784_; uint8_t v_wantsRebuild_4785_; uint8_t v_canceled_4786_; lean_object* v_trace_4787_; lean_object* v_buildTime_4788_; lean_object* v_slotPrio_4789_; lean_object* v_slotWait_4790_; uint8_t v_built_4791_; 
v_a_4781_ = lean_ctor_get(v___y_4777_, 1);
lean_inc(v_a_4781_);
v_a_4782_ = lean_ctor_get(v___y_4777_, 0);
lean_inc(v_a_4782_);
lean_dec_ref_known(v___y_4777_, 2);
v_log_4783_ = lean_ctor_get(v_a_4781_, 0);
lean_inc_ref(v_log_4783_);
v_action_4784_ = lean_ctor_get_uint8(v_a_4781_, sizeof(void*)*5);
v_wantsRebuild_4785_ = lean_ctor_get_uint8(v_a_4781_, sizeof(void*)*5 + 1);
v_canceled_4786_ = lean_ctor_get_uint8(v_a_4781_, sizeof(void*)*5 + 2);
v_trace_4787_ = lean_ctor_get(v_a_4781_, 1);
lean_inc_ref(v_trace_4787_);
v_buildTime_4788_ = lean_ctor_get(v_a_4781_, 2);
lean_inc(v_buildTime_4788_);
v_slotPrio_4789_ = lean_ctor_get(v_a_4781_, 3);
lean_inc(v_slotPrio_4789_);
v_slotWait_4790_ = lean_ctor_get(v_a_4781_, 4);
lean_inc(v_slotWait_4790_);
v_built_4791_ = lean_ctor_get_uint8(v_a_4781_, sizeof(void*)*5 + 3);
lean_dec(v_a_4781_);
v_a_4751_ = v_a_4782_;
v_log_4752_ = v_log_4783_;
v_action_4753_ = v_action_4784_;
v_wantsRebuild_4754_ = v_wantsRebuild_4785_;
v_canceled_4755_ = v_canceled_4786_;
v_trace_4756_ = v_trace_4787_;
v_buildTime_4757_ = v_buildTime_4788_;
v_slotPrio_4758_ = v_slotPrio_4789_;
v_slotWait_4759_ = v_slotWait_4790_;
v_built_4760_ = v_built_4791_;
goto v___jp_4750_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_claimInput___boxed(lean_object* v_pkg_4908_, lean_object* v_inputHash_4909_, lean_object* v_sawDone_4910_, lean_object* v_a_4911_, lean_object* v_a_4912_, lean_object* v_a_4913_, lean_object* v_a_4914_, lean_object* v_a_4915_, lean_object* v_a_4916_, lean_object* v_a_4917_){
_start:
{
uint64_t v_inputHash_boxed_4918_; uint8_t v_sawDone_boxed_4919_; lean_object* v_res_4920_; 
v_inputHash_boxed_4918_ = lean_unbox_uint64(v_inputHash_4909_);
lean_dec_ref(v_inputHash_4909_);
v_sawDone_boxed_4919_ = lean_unbox(v_sawDone_4910_);
v_res_4920_ = l_Lake_claimInput(v_pkg_4908_, v_inputHash_boxed_4918_, v_sawDone_boxed_4919_, v_a_4911_, v_a_4912_, v_a_4913_, v_a_4914_, v_a_4915_, v_a_4916_);
lean_dec_ref(v_a_4915_);
lean_dec(v_a_4914_);
lean_dec(v_a_4913_);
lean_dec(v_a_4912_);
lean_dec_ref(v_a_4911_);
return v_res_4920_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___redArg(lean_object* v_x_4921_){
_start:
{
lean_object* v___x_4922_; 
v___x_4922_ = lean_obj_tag_nat(v_x_4921_);
return v___x_4922_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___redArg___boxed(lean_object* v_x_4923_){
_start:
{
lean_object* v_res_4924_; 
v_res_4924_ = l_Lake_ClaimLoop_ctorIdx___impl___redArg(v_x_4923_);
lean_dec_ref(v_x_4923_);
return v_res_4924_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl(lean_object* v_00_u03b1_4925_, lean_object* v_x_4926_){
_start:
{
lean_object* v___x_4927_; 
v___x_4927_ = lean_obj_tag_nat(v_x_4926_);
return v___x_4927_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorIdx___impl___boxed(lean_object* v_00_u03b1_4928_, lean_object* v_x_4929_){
_start:
{
lean_object* v_res_4930_; 
v_res_4930_ = l_Lake_ClaimLoop_ctorIdx___impl(v_00_u03b1_4928_, v_x_4929_);
lean_dec_ref(v_x_4929_);
return v_res_4930_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim___redArg(lean_object* v_t_4931_, lean_object* v_k_4932_){
_start:
{
if (lean_obj_tag(v_t_4931_) == 0)
{
lean_object* v_a_4933_; lean_object* v___x_4934_; 
v_a_4933_ = lean_ctor_get(v_t_4931_, 0);
lean_inc(v_a_4933_);
lean_dec_ref_known(v_t_4931_, 1);
v___x_4934_ = lean_apply_1(v_k_4932_, v_a_4933_);
return v___x_4934_;
}
else
{
lean_object* v_wait_4935_; lean_object* v___x_4936_; 
v_wait_4935_ = lean_ctor_get(v_t_4931_, 0);
lean_inc_ref(v_wait_4935_);
lean_dec_ref_known(v_t_4931_, 1);
v___x_4936_ = lean_apply_1(v_k_4932_, v_wait_4935_);
return v___x_4936_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim(lean_object* v_00_u03b1_4937_, lean_object* v_motive_4938_, lean_object* v_ctorIdx_4939_, lean_object* v_t_4940_, lean_object* v_h_4941_, lean_object* v_k_4942_){
_start:
{
lean_object* v___x_4943_; 
v___x_4943_ = l_Lake_ClaimLoop_ctorElim___redArg(v_t_4940_, v_k_4942_);
return v___x_4943_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_ctorElim___boxed(lean_object* v_00_u03b1_4944_, lean_object* v_motive_4945_, lean_object* v_ctorIdx_4946_, lean_object* v_t_4947_, lean_object* v_h_4948_, lean_object* v_k_4949_){
_start:
{
lean_object* v_res_4950_; 
v_res_4950_ = l_Lake_ClaimLoop_ctorElim(v_00_u03b1_4944_, v_motive_4945_, v_ctorIdx_4946_, v_t_4947_, v_h_4948_, v_k_4949_);
lean_dec(v_ctorIdx_4946_);
return v_res_4950_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_done_elim___redArg(lean_object* v_t_4951_, lean_object* v_done_4952_){
_start:
{
lean_object* v___x_4953_; 
v___x_4953_ = l_Lake_ClaimLoop_ctorElim___redArg(v_t_4951_, v_done_4952_);
return v___x_4953_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_done_elim(lean_object* v_00_u03b1_4954_, lean_object* v_motive_4955_, lean_object* v_t_4956_, lean_object* v_h_4957_, lean_object* v_done_4958_){
_start:
{
lean_object* v___x_4959_; 
v___x_4959_ = l_Lake_ClaimLoop_ctorElim___redArg(v_t_4956_, v_done_4958_);
return v___x_4959_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_wait_elim___redArg(lean_object* v_t_4960_, lean_object* v_wait_4961_){
_start:
{
lean_object* v___x_4962_; 
v___x_4962_ = l_Lake_ClaimLoop_ctorElim___redArg(v_t_4960_, v_wait_4961_);
return v___x_4962_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimLoop_wait_elim(lean_object* v_00_u03b1_4963_, lean_object* v_motive_4964_, lean_object* v_t_4965_, lean_object* v_h_4966_, lean_object* v_wait_4967_){
_start:
{
lean_object* v___x_4968_; 
v___x_4968_ = l_Lake_ClaimLoop_ctorElim___redArg(v_t_4965_, v_wait_4967_);
return v___x_4968_;
}
}
static lean_object* _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4970_ = ((lean_object*)(l_Lake_runWithClaimWaits___redArg___lam__0___closed__0));
v___x_4971_ = l_Lake_BuildTrace_nil(v___x_4970_);
return v___x_4971_;
}
}
static lean_object* _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4972_; lean_object* v___x_4973_; lean_object* v___x_4974_; uint8_t v___x_4975_; uint8_t v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; 
v___x_4972_ = lean_unsigned_to_nat(8u);
v___x_4973_ = lean_unsigned_to_nat(0u);
v___x_4974_ = lean_obj_once(&l_Lake_runWithClaimWaits___redArg___lam__0___closed__1, &l_Lake_runWithClaimWaits___redArg___lam__0___closed__1_once, _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__1);
v___x_4975_ = 0;
v___x_4976_ = 0;
v___x_4977_ = ((lean_object*)(l_Lake_tryLogIO___redArg___closed__0));
v___x_4978_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_4978_, 0, v___x_4977_);
lean_ctor_set(v___x_4978_, 1, v___x_4974_);
lean_ctor_set(v___x_4978_, 2, v___x_4973_);
lean_ctor_set(v___x_4978_, 3, v___x_4972_);
lean_ctor_set(v___x_4978_, 4, v___x_4973_);
lean_ctor_set_uint8(v___x_4978_, sizeof(void*)*5, v___x_4976_);
lean_ctor_set_uint8(v___x_4978_, sizeof(void*)*5 + 1, v___x_4975_);
lean_ctor_set_uint8(v___x_4978_, sizeof(void*)*5 + 2, v___x_4975_);
lean_ctor_set_uint8(v___x_4978_, sizeof(void*)*5 + 3, v___x_4975_);
return v___x_4978_;
}
}
static lean_object* _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; 
v___x_4979_ = lean_obj_once(&l_Lake_runWithClaimWaits___redArg___lam__0___closed__2, &l_Lake_runWithClaimWaits___redArg___lam__0___closed__2_once, _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__2);
v___x_4980_ = lean_box(0);
v___x_4981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4981_, 0, v___x_4980_);
lean_ctor_set(v___x_4981_, 1, v___x_4979_);
return v___x_4981_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__0(lean_object* v_x_4982_){
_start:
{
lean_object* v___x_4983_; 
v___x_4983_ = lean_obj_once(&l_Lake_runWithClaimWaits___redArg___lam__0___closed__3, &l_Lake_runWithClaimWaits___redArg___lam__0___closed__3_once, _init_l_Lake_runWithClaimWaits___redArg___lam__0___closed__3);
return v___x_4983_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__0___boxed(lean_object* v_x_4984_){
_start:
{
lean_object* v_res_4985_; 
v_res_4985_ = l_Lake_runWithClaimWaits___redArg___lam__0(v_x_4984_);
lean_dec(v_x_4984_);
return v_res_4985_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__1(lean_object* v_e_4986_, lean_object* v___y_4987_, lean_object* v___y_4988_, lean_object* v___y_4989_, lean_object* v___y_4990_, lean_object* v___y_4991_, lean_object* v___y_4992_){
_start:
{
lean_object* v___x_4994_; 
v___x_4994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4994_, 0, v_e_4986_);
lean_ctor_set(v___x_4994_, 1, v___y_4992_);
return v___x_4994_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__1___boxed(lean_object* v_e_4995_, lean_object* v___y_4996_, lean_object* v___y_4997_, lean_object* v___y_4998_, lean_object* v___y_4999_, lean_object* v___y_5000_, lean_object* v___y_5001_, lean_object* v___y_5002_){
_start:
{
lean_object* v_res_5003_; 
v_res_5003_ = l_Lake_runWithClaimWaits___redArg___lam__1(v_e_4995_, v___y_4996_, v___y_4997_, v___y_4998_, v___y_4999_, v___y_5000_, v___y_5001_);
lean_dec_ref(v___y_5000_);
lean_dec(v___y_4999_);
lean_dec(v___y_4998_);
lean_dec(v___y_4997_);
lean_dec_ref(v___y_4996_);
return v_res_5003_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__2___boxed(lean_object* v_trace_5006_, lean_object* v_inst_5007_, lean_object* v_step_5008_, lean_object* v_sawDone_5009_, lean_object* v_x_5010_, lean_object* v___y_5011_, lean_object* v___y_5012_, lean_object* v___y_5013_, lean_object* v___y_5014_, lean_object* v___y_5015_, lean_object* v___y_5016_, lean_object* v___y_5017_){
_start:
{
uint8_t v_sawDone_boxed_5018_; lean_object* v_res_5019_; 
v_sawDone_boxed_5018_ = lean_unbox(v_sawDone_5009_);
v_res_5019_ = l_Lake_runWithClaimWaits___redArg___lam__2(v_trace_5006_, v_inst_5007_, v_step_5008_, v_sawDone_boxed_5018_, v_x_5010_, v___y_5011_, v___y_5012_, v___y_5013_, v___y_5014_, v___y_5015_, v___y_5016_);
lean_dec_ref(v___y_5015_);
lean_dec(v___y_5014_);
lean_dec(v___y_5013_);
lean_dec(v___y_5012_);
return v_res_5019_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__3(lean_object* v_trace_5020_, lean_object* v_inst_5021_, lean_object* v_step_5022_, lean_object* v___f_5023_, lean_object* v___x_5024_, lean_object* v_x_5025_, lean_object* v___y_5026_, lean_object* v___y_5027_, lean_object* v___y_5028_, lean_object* v___y_5029_, lean_object* v___y_5030_, lean_object* v___y_5031_){
_start:
{
if (lean_obj_tag(v_x_5025_) == 0)
{
lean_object* v_a_5033_; lean_object* v___x_5034_; 
lean_dec_ref(v___y_5026_);
lean_dec(v___x_5024_);
lean_dec_ref(v___f_5023_);
lean_dec_ref(v_step_5022_);
lean_dec(v_inst_5021_);
lean_dec_ref(v_trace_5020_);
v_a_5033_ = lean_ctor_get(v_x_5025_, 0);
lean_inc(v_a_5033_);
lean_dec_ref_known(v_x_5025_, 1);
v___x_5034_ = l_Lake_JobK_finish___redArg(v_a_5033_, v___y_5031_);
return v___x_5034_;
}
else
{
lean_object* v_wait_5035_; lean_object* v_promise_5036_; uint8_t v_sawDone_5037_; lean_object* v_trace_5038_; lean_object* v_slotPrio_5039_; lean_object* v___x_5040_; lean_object* v___f_5041_; lean_object* v___x_5042_; lean_object* v___x_5043_; uint8_t v___x_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; uint8_t v___x_5047_; lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v_task_5050_; lean_object* v___x_5051_; 
v_wait_5035_ = lean_ctor_get(v_x_5025_, 0);
lean_inc_ref(v_wait_5035_);
lean_dec_ref_known(v_x_5025_, 1);
v_promise_5036_ = lean_ctor_get(v_wait_5035_, 0);
lean_inc(v_promise_5036_);
v_sawDone_5037_ = lean_ctor_get_uint8(v_wait_5035_, sizeof(void*)*1);
lean_dec_ref(v_wait_5035_);
v_trace_5038_ = lean_ctor_get(v___y_5031_, 1);
v_slotPrio_5039_ = lean_ctor_get(v___y_5031_, 3);
v___x_5040_ = lean_box(v_sawDone_5037_);
lean_inc(v_inst_5021_);
v___f_5041_ = lean_alloc_closure((void*)(l_Lake_runWithClaimWaits___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_5041_, 0, v_trace_5020_);
lean_closure_set(v___f_5041_, 1, v_inst_5021_);
lean_closure_set(v___f_5041_, 2, v_step_5022_);
lean_closure_set(v___f_5041_, 3, v___x_5040_);
v___x_5042_ = lean_io_promise_result_opt(v_promise_5036_);
lean_dec(v_promise_5036_);
v___x_5043_ = lean_unsigned_to_nat(0u);
v___x_5044_ = 1;
v___x_5045_ = lean_task_map(v___f_5023_, v___x_5042_, v___x_5043_, v___x_5044_);
v___x_5046_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0));
v___x_5047_ = 0;
v___x_5048_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5048_, 0, v___x_5045_);
lean_ctor_set(v___x_5048_, 1, v___x_5024_);
lean_ctor_set(v___x_5048_, 2, v___x_5046_);
lean_ctor_set_uint8(v___x_5048_, sizeof(void*)*3, v___x_5047_);
lean_inc(v_slotPrio_5039_);
v___x_5049_ = l_Lake_Job_bindM___redArg(v_inst_5021_, v___x_5048_, v___f_5041_, v_slotPrio_5039_, v___x_5047_, v___y_5026_, v___y_5027_, v___y_5028_, v___y_5029_, v___y_5030_, v_trace_5038_);
v_task_5050_ = lean_ctor_get(v___x_5049_, 0);
lean_inc_ref(v_task_5050_);
lean_dec_ref(v___x_5049_);
v___x_5051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5051_, 0, v_task_5050_);
lean_ctor_set(v___x_5051_, 1, v___y_5031_);
return v___x_5051_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__3___boxed(lean_object* v_trace_5052_, lean_object* v_inst_5053_, lean_object* v_step_5054_, lean_object* v___f_5055_, lean_object* v___x_5056_, lean_object* v_x_5057_, lean_object* v___y_5058_, lean_object* v___y_5059_, lean_object* v___y_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_){
_start:
{
lean_object* v_res_5065_; 
v_res_5065_ = l_Lake_runWithClaimWaits___redArg___lam__3(v_trace_5052_, v_inst_5053_, v_step_5054_, v___f_5055_, v___x_5056_, v_x_5057_, v___y_5058_, v___y_5059_, v___y_5060_, v___y_5061_, v___y_5062_, v___y_5063_);
lean_dec_ref(v___y_5062_);
lean_dec(v___y_5061_);
lean_dec(v___y_5060_);
lean_dec(v___y_5059_);
return v_res_5065_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg(lean_object* v_inst_5066_, lean_object* v_step_5067_, uint8_t v_sawDone_5068_, lean_object* v_a_5069_, lean_object* v_a_5070_, lean_object* v_a_5071_, lean_object* v_a_5072_, lean_object* v_a_5073_, lean_object* v_a_5074_){
_start:
{
lean_object* v_trace_5076_; lean_object* v___f_5077_; lean_object* v___f_5078_; lean_object* v___x_5079_; lean_object* v___f_5080_; uint8_t v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; 
v_trace_5076_ = lean_ctor_get(v_a_5074_, 1);
v___f_5077_ = ((lean_object*)(l_Lake_runWithClaimWaits___redArg___closed__0));
v___f_5078_ = ((lean_object*)(l_Lake_runWithClaimWaits___redArg___closed__1));
v___x_5079_ = l_Lake_instDataKindUnit;
lean_inc_ref(v_step_5067_);
lean_inc(v_inst_5066_);
lean_inc_ref(v_trace_5076_);
v___f_5080_ = lean_alloc_closure((void*)(l_Lake_runWithClaimWaits___redArg___lam__3___boxed), 13, 5);
lean_closure_set(v___f_5080_, 0, v_trace_5076_);
lean_closure_set(v___f_5080_, 1, v_inst_5066_);
lean_closure_set(v___f_5080_, 2, v_step_5067_);
lean_closure_set(v___f_5080_, 3, v___f_5077_);
lean_closure_set(v___f_5080_, 4, v___x_5079_);
v___x_5081_ = 0;
v___x_5082_ = lean_box(v_sawDone_5068_);
v___x_5083_ = lean_box(v___x_5081_);
lean_inc_ref(v_a_5073_);
lean_inc(v_a_5072_);
lean_inc(v_a_5071_);
lean_inc(v_a_5070_);
v___x_5084_ = lean_apply_11(v_step_5067_, v___x_5082_, v___x_5083_, v___f_5080_, v___f_5078_, v_a_5069_, v_a_5070_, v_a_5071_, v_a_5072_, v_a_5073_, v_a_5074_, lean_box(0));
if (lean_obj_tag(v___x_5084_) == 0)
{
lean_object* v_a_5085_; lean_object* v_a_5086_; lean_object* v___x_5088_; uint8_t v_isShared_5089_; uint8_t v_isSharedCheck_5095_; 
v_a_5085_ = lean_ctor_get(v___x_5084_, 0);
v_a_5086_ = lean_ctor_get(v___x_5084_, 1);
v_isSharedCheck_5095_ = !lean_is_exclusive(v___x_5084_);
if (v_isSharedCheck_5095_ == 0)
{
v___x_5088_ = v___x_5084_;
v_isShared_5089_ = v_isSharedCheck_5095_;
goto v_resetjp_5087_;
}
else
{
lean_inc(v_a_5086_);
lean_inc(v_a_5085_);
lean_dec(v___x_5084_);
v___x_5088_ = lean_box(0);
v_isShared_5089_ = v_isSharedCheck_5095_;
goto v_resetjp_5087_;
}
v_resetjp_5087_:
{
lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5093_; 
v___x_5090_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_logMessages___closed__0));
v___x_5091_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5091_, 0, v_a_5085_);
lean_ctor_set(v___x_5091_, 1, v_inst_5066_);
lean_ctor_set(v___x_5091_, 2, v___x_5090_);
lean_ctor_set_uint8(v___x_5091_, sizeof(void*)*3, v___x_5081_);
if (v_isShared_5089_ == 0)
{
lean_ctor_set(v___x_5088_, 0, v___x_5091_);
v___x_5093_ = v___x_5088_;
goto v_reusejp_5092_;
}
else
{
lean_object* v_reuseFailAlloc_5094_; 
v_reuseFailAlloc_5094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5094_, 0, v___x_5091_);
lean_ctor_set(v_reuseFailAlloc_5094_, 1, v_a_5086_);
v___x_5093_ = v_reuseFailAlloc_5094_;
goto v_reusejp_5092_;
}
v_reusejp_5092_:
{
return v___x_5093_;
}
}
}
else
{
lean_object* v_a_5096_; lean_object* v_a_5097_; lean_object* v___x_5099_; uint8_t v_isShared_5100_; uint8_t v_isSharedCheck_5104_; 
lean_dec(v_inst_5066_);
v_a_5096_ = lean_ctor_get(v___x_5084_, 0);
v_a_5097_ = lean_ctor_get(v___x_5084_, 1);
v_isSharedCheck_5104_ = !lean_is_exclusive(v___x_5084_);
if (v_isSharedCheck_5104_ == 0)
{
v___x_5099_ = v___x_5084_;
v_isShared_5100_ = v_isSharedCheck_5104_;
goto v_resetjp_5098_;
}
else
{
lean_inc(v_a_5097_);
lean_inc(v_a_5096_);
lean_dec(v___x_5084_);
v___x_5099_ = lean_box(0);
v_isShared_5100_ = v_isSharedCheck_5104_;
goto v_resetjp_5098_;
}
v_resetjp_5098_:
{
lean_object* v___x_5102_; 
if (v_isShared_5100_ == 0)
{
v___x_5102_ = v___x_5099_;
goto v_reusejp_5101_;
}
else
{
lean_object* v_reuseFailAlloc_5103_; 
v_reuseFailAlloc_5103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5103_, 0, v_a_5096_);
lean_ctor_set(v_reuseFailAlloc_5103_, 1, v_a_5097_);
v___x_5102_ = v_reuseFailAlloc_5103_;
goto v_reusejp_5101_;
}
v_reusejp_5101_:
{
return v___x_5102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___lam__2(lean_object* v_trace_5105_, lean_object* v_inst_5106_, lean_object* v_step_5107_, uint8_t v_sawDone_5108_, lean_object* v_x_5109_, lean_object* v___y_5110_, lean_object* v___y_5111_, lean_object* v___y_5112_, lean_object* v___y_5113_, lean_object* v___y_5114_, lean_object* v___y_5115_){
_start:
{
lean_object* v_log_5117_; uint8_t v_action_5118_; uint8_t v_wantsRebuild_5119_; uint8_t v_canceled_5120_; lean_object* v_buildTime_5121_; lean_object* v_slotPrio_5122_; lean_object* v_slotWait_5123_; uint8_t v_built_5124_; lean_object* v___x_5126_; uint8_t v_isShared_5127_; uint8_t v_isSharedCheck_5132_; 
v_log_5117_ = lean_ctor_get(v___y_5115_, 0);
v_action_5118_ = lean_ctor_get_uint8(v___y_5115_, sizeof(void*)*5);
v_wantsRebuild_5119_ = lean_ctor_get_uint8(v___y_5115_, sizeof(void*)*5 + 1);
v_canceled_5120_ = lean_ctor_get_uint8(v___y_5115_, sizeof(void*)*5 + 2);
v_buildTime_5121_ = lean_ctor_get(v___y_5115_, 2);
v_slotPrio_5122_ = lean_ctor_get(v___y_5115_, 3);
v_slotWait_5123_ = lean_ctor_get(v___y_5115_, 4);
v_built_5124_ = lean_ctor_get_uint8(v___y_5115_, sizeof(void*)*5 + 3);
v_isSharedCheck_5132_ = !lean_is_exclusive(v___y_5115_);
if (v_isSharedCheck_5132_ == 0)
{
lean_object* v_unused_5133_; 
v_unused_5133_ = lean_ctor_get(v___y_5115_, 1);
lean_dec(v_unused_5133_);
v___x_5126_ = v___y_5115_;
v_isShared_5127_ = v_isSharedCheck_5132_;
goto v_resetjp_5125_;
}
else
{
lean_inc(v_slotWait_5123_);
lean_inc(v_slotPrio_5122_);
lean_inc(v_buildTime_5121_);
lean_inc(v_log_5117_);
lean_dec(v___y_5115_);
v___x_5126_ = lean_box(0);
v_isShared_5127_ = v_isSharedCheck_5132_;
goto v_resetjp_5125_;
}
v_resetjp_5125_:
{
lean_object* v___x_5129_; 
if (v_isShared_5127_ == 0)
{
lean_ctor_set(v___x_5126_, 1, v_trace_5105_);
v___x_5129_ = v___x_5126_;
goto v_reusejp_5128_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v_log_5117_);
lean_ctor_set(v_reuseFailAlloc_5131_, 1, v_trace_5105_);
lean_ctor_set(v_reuseFailAlloc_5131_, 2, v_buildTime_5121_);
lean_ctor_set(v_reuseFailAlloc_5131_, 3, v_slotPrio_5122_);
lean_ctor_set(v_reuseFailAlloc_5131_, 4, v_slotWait_5123_);
lean_ctor_set_uint8(v_reuseFailAlloc_5131_, sizeof(void*)*5, v_action_5118_);
lean_ctor_set_uint8(v_reuseFailAlloc_5131_, sizeof(void*)*5 + 1, v_wantsRebuild_5119_);
lean_ctor_set_uint8(v_reuseFailAlloc_5131_, sizeof(void*)*5 + 2, v_canceled_5120_);
lean_ctor_set_uint8(v_reuseFailAlloc_5131_, sizeof(void*)*5 + 3, v_built_5124_);
v___x_5129_ = v_reuseFailAlloc_5131_;
goto v_reusejp_5128_;
}
v_reusejp_5128_:
{
lean_object* v___x_5130_; 
v___x_5130_ = l_Lake_runWithClaimWaits___redArg(v_inst_5106_, v_step_5107_, v_sawDone_5108_, v___y_5110_, v___y_5111_, v___y_5112_, v___y_5113_, v___y_5114_, v___x_5129_);
return v___x_5130_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___redArg___boxed(lean_object* v_inst_5134_, lean_object* v_step_5135_, lean_object* v_sawDone_5136_, lean_object* v_a_5137_, lean_object* v_a_5138_, lean_object* v_a_5139_, lean_object* v_a_5140_, lean_object* v_a_5141_, lean_object* v_a_5142_, lean_object* v_a_5143_){
_start:
{
uint8_t v_sawDone_boxed_5144_; lean_object* v_res_5145_; 
v_sawDone_boxed_5144_ = lean_unbox(v_sawDone_5136_);
v_res_5145_ = l_Lake_runWithClaimWaits___redArg(v_inst_5134_, v_step_5135_, v_sawDone_boxed_5144_, v_a_5137_, v_a_5138_, v_a_5139_, v_a_5140_, v_a_5141_, v_a_5142_);
lean_dec_ref(v_a_5141_);
lean_dec(v_a_5140_);
lean_dec(v_a_5139_);
lean_dec(v_a_5138_);
return v_res_5145_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits(lean_object* v_00_u03b1_5146_, lean_object* v_inst_5147_, lean_object* v_step_5148_, uint8_t v_sawDone_5149_, lean_object* v_a_5150_, lean_object* v_a_5151_, lean_object* v_a_5152_, lean_object* v_a_5153_, lean_object* v_a_5154_, lean_object* v_a_5155_){
_start:
{
lean_object* v___x_5157_; 
v___x_5157_ = l_Lake_runWithClaimWaits___redArg(v_inst_5147_, v_step_5148_, v_sawDone_5149_, v_a_5150_, v_a_5151_, v_a_5152_, v_a_5153_, v_a_5154_, v_a_5155_);
return v___x_5157_;
}
}
LEAN_EXPORT lean_object* l_Lake_runWithClaimWaits___boxed(lean_object* v_00_u03b1_5158_, lean_object* v_inst_5159_, lean_object* v_step_5160_, lean_object* v_sawDone_5161_, lean_object* v_a_5162_, lean_object* v_a_5163_, lean_object* v_a_5164_, lean_object* v_a_5165_, lean_object* v_a_5166_, lean_object* v_a_5167_, lean_object* v_a_5168_){
_start:
{
uint8_t v_sawDone_boxed_5169_; lean_object* v_res_5170_; 
v_sawDone_boxed_5169_ = lean_unbox(v_sawDone_5161_);
v_res_5170_ = l_Lake_runWithClaimWaits(v_00_u03b1_5158_, v_inst_5159_, v_step_5160_, v_sawDone_boxed_5169_, v_a_5162_, v_a_5163_, v_a_5164_, v_a_5165_, v_a_5166_, v_a_5167_);
lean_dec_ref(v_a_5166_);
lean_dec(v_a_5165_);
lean_dec(v_a_5164_);
lean_dec(v_a_5163_);
return v_res_5170_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___redArg(lean_object* v_x_5171_){
_start:
{
lean_object* v___x_5172_; 
v___x_5172_ = lean_obj_tag_nat(v_x_5171_);
return v___x_5172_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___redArg___boxed(lean_object* v_x_5173_){
_start:
{
lean_object* v_res_5174_; 
v_res_5174_ = l_Lake_ClaimWaitResult_ctorIdx___impl___redArg(v_x_5173_);
lean_dec_ref(v_x_5173_);
return v_res_5174_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl(lean_object* v_00_u03b1_5175_, lean_object* v_x_5176_){
_start:
{
lean_object* v___x_5177_; 
v___x_5177_ = lean_obj_tag_nat(v_x_5176_);
return v___x_5177_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorIdx___impl___boxed(lean_object* v_00_u03b1_5178_, lean_object* v_x_5179_){
_start:
{
lean_object* v_res_5180_; 
v_res_5180_ = l_Lake_ClaimWaitResult_ctorIdx___impl(v_00_u03b1_5178_, v_x_5179_);
lean_dec_ref(v_x_5179_);
return v_res_5180_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim___redArg(lean_object* v_t_5181_, lean_object* v_k_5182_){
_start:
{
lean_object* v_a_5183_; lean_object* v___x_5184_; 
v_a_5183_ = lean_ctor_get(v_t_5181_, 0);
lean_inc(v_a_5183_);
lean_dec_ref(v_t_5181_);
v___x_5184_ = lean_apply_1(v_k_5182_, v_a_5183_);
return v___x_5184_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim(lean_object* v_00_u03b1_5185_, lean_object* v_motive_5186_, lean_object* v_ctorIdx_5187_, lean_object* v_t_5188_, lean_object* v_h_5189_, lean_object* v_k_5190_){
_start:
{
lean_object* v___x_5191_; 
v___x_5191_ = l_Lake_ClaimWaitResult_ctorElim___redArg(v_t_5188_, v_k_5190_);
return v___x_5191_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_ctorElim___boxed(lean_object* v_00_u03b1_5192_, lean_object* v_motive_5193_, lean_object* v_ctorIdx_5194_, lean_object* v_t_5195_, lean_object* v_h_5196_, lean_object* v_k_5197_){
_start:
{
lean_object* v_res_5198_; 
v_res_5198_ = l_Lake_ClaimWaitResult_ctorElim(v_00_u03b1_5192_, v_motive_5193_, v_ctorIdx_5194_, v_t_5195_, v_h_5196_, v_k_5197_);
lean_dec(v_ctorIdx_5194_);
return v_res_5198_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_found_elim___redArg(lean_object* v_t_5199_, lean_object* v_found_5200_){
_start:
{
lean_object* v___x_5201_; 
v___x_5201_ = l_Lake_ClaimWaitResult_ctorElim___redArg(v_t_5199_, v_found_5200_);
return v___x_5201_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_found_elim(lean_object* v_00_u03b1_5202_, lean_object* v_motive_5203_, lean_object* v_t_5204_, lean_object* v_h_5205_, lean_object* v_found_5206_){
_start:
{
lean_object* v___x_5207_; 
v___x_5207_ = l_Lake_ClaimWaitResult_ctorElim___redArg(v_t_5204_, v_found_5206_);
return v___x_5207_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_compile_elim___redArg(lean_object* v_t_5208_, lean_object* v_compile_5209_){
_start:
{
lean_object* v___x_5210_; 
v___x_5210_ = l_Lake_ClaimWaitResult_ctorElim___redArg(v_t_5208_, v_compile_5209_);
return v___x_5210_;
}
}
LEAN_EXPORT lean_object* l_Lake_ClaimWaitResult_compile_elim(lean_object* v_00_u03b1_5211_, lean_object* v_motive_5212_, lean_object* v_t_5213_, lean_object* v_h_5214_, lean_object* v_compile_5215_){
_start:
{
lean_object* v___x_5216_; 
v___x_5216_ = l_Lake_ClaimWaitResult_ctorElim___redArg(v_t_5213_, v_compile_5215_);
return v___x_5216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(lean_object* v_retry_5217_, lean_object* v_snd_5218_, lean_object* v___x_5219_, uint8_t v_sawDone_5220_, lean_object* v_____r_5221_, lean_object* v___y_5222_, lean_object* v___y_5223_, lean_object* v___y_5224_, lean_object* v___y_5225_, lean_object* v___y_5226_, lean_object* v___y_5227_){
_start:
{
lean_object* v___x_5229_; 
lean_inc_ref(v___y_5226_);
lean_inc(v___y_5225_);
lean_inc(v___y_5224_);
lean_inc(v___y_5223_);
v___x_5229_ = lean_apply_7(v_retry_5217_, v___y_5222_, v___y_5223_, v___y_5224_, v___y_5225_, v___y_5226_, v___y_5227_, lean_box(0));
if (lean_obj_tag(v___x_5229_) == 0)
{
lean_object* v_a_5230_; 
v_a_5230_ = lean_ctor_get(v___x_5229_, 0);
lean_inc(v_a_5230_);
if (lean_obj_tag(v_a_5230_) == 1)
{
lean_object* v_a_5231_; lean_object* v___x_5233_; uint8_t v_isShared_5234_; uint8_t v_isSharedCheck_5249_; 
lean_dec(v___x_5219_);
v_a_5231_ = lean_ctor_get(v___x_5229_, 1);
v_isSharedCheck_5249_ = !lean_is_exclusive(v___x_5229_);
if (v_isSharedCheck_5249_ == 0)
{
lean_object* v_unused_5250_; 
v_unused_5250_ = lean_ctor_get(v___x_5229_, 0);
lean_dec(v_unused_5250_);
v___x_5233_ = v___x_5229_;
v_isShared_5234_ = v_isSharedCheck_5249_;
goto v_resetjp_5232_;
}
else
{
lean_inc(v_a_5231_);
lean_dec(v___x_5229_);
v___x_5233_ = lean_box(0);
v_isShared_5234_ = v_isSharedCheck_5249_;
goto v_resetjp_5232_;
}
v_resetjp_5232_:
{
lean_object* v_val_5235_; lean_object* v___x_5237_; uint8_t v_isShared_5238_; uint8_t v_isSharedCheck_5248_; 
v_val_5235_ = lean_ctor_get(v_a_5230_, 0);
v_isSharedCheck_5248_ = !lean_is_exclusive(v_a_5230_);
if (v_isSharedCheck_5248_ == 0)
{
v___x_5237_ = v_a_5230_;
v_isShared_5238_ = v_isSharedCheck_5248_;
goto v_resetjp_5236_;
}
else
{
lean_inc(v_val_5235_);
lean_dec(v_a_5230_);
v___x_5237_ = lean_box(0);
v_isShared_5238_ = v_isSharedCheck_5248_;
goto v_resetjp_5236_;
}
v_resetjp_5236_:
{
lean_object* v___x_5239_; lean_object* v___x_5241_; 
v___x_5239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5239_, 0, v_val_5235_);
if (v_isShared_5238_ == 0)
{
lean_ctor_set(v___x_5237_, 0, v___x_5239_);
v___x_5241_ = v___x_5237_;
goto v_reusejp_5240_;
}
else
{
lean_object* v_reuseFailAlloc_5247_; 
v_reuseFailAlloc_5247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5247_, 0, v___x_5239_);
v___x_5241_ = v_reuseFailAlloc_5247_;
goto v_reusejp_5240_;
}
v_reusejp_5240_:
{
lean_object* v___x_5242_; lean_object* v___x_5243_; lean_object* v___x_5245_; 
v___x_5242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5242_, 0, v___x_5241_);
lean_ctor_set(v___x_5242_, 1, v_snd_5218_);
v___x_5243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5243_, 0, v___x_5242_);
if (v_isShared_5234_ == 0)
{
lean_ctor_set(v___x_5233_, 0, v___x_5243_);
v___x_5245_ = v___x_5233_;
goto v_reusejp_5244_;
}
else
{
lean_object* v_reuseFailAlloc_5246_; 
v_reuseFailAlloc_5246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5246_, 0, v___x_5243_);
lean_ctor_set(v_reuseFailAlloc_5246_, 1, v_a_5231_);
v___x_5245_ = v_reuseFailAlloc_5246_;
goto v_reusejp_5244_;
}
v_reusejp_5244_:
{
return v___x_5245_;
}
}
}
}
}
else
{
lean_object* v_a_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5261_; 
lean_dec(v_a_5230_);
lean_dec(v_snd_5218_);
v_a_5251_ = lean_ctor_get(v___x_5229_, 1);
v_isSharedCheck_5261_ = !lean_is_exclusive(v___x_5229_);
if (v_isSharedCheck_5261_ == 0)
{
lean_object* v_unused_5262_; 
v_unused_5262_ = lean_ctor_get(v___x_5229_, 0);
lean_dec(v_unused_5262_);
v___x_5253_ = v___x_5229_;
v_isShared_5254_ = v_isSharedCheck_5261_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_a_5251_);
lean_dec(v___x_5229_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5261_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v___x_5255_; lean_object* v___x_5256_; lean_object* v___x_5257_; lean_object* v___x_5259_; 
v___x_5255_ = lean_box(v_sawDone_5220_);
v___x_5256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5256_, 0, v___x_5219_);
lean_ctor_set(v___x_5256_, 1, v___x_5255_);
v___x_5257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5257_, 0, v___x_5256_);
if (v_isShared_5254_ == 0)
{
lean_ctor_set(v___x_5253_, 0, v___x_5257_);
v___x_5259_ = v___x_5253_;
goto v_reusejp_5258_;
}
else
{
lean_object* v_reuseFailAlloc_5260_; 
v_reuseFailAlloc_5260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5260_, 0, v___x_5257_);
lean_ctor_set(v_reuseFailAlloc_5260_, 1, v_a_5251_);
v___x_5259_ = v_reuseFailAlloc_5260_;
goto v_reusejp_5258_;
}
v_reusejp_5258_:
{
return v___x_5259_;
}
}
}
}
else
{
lean_object* v_a_5263_; lean_object* v_a_5264_; lean_object* v___x_5266_; uint8_t v_isShared_5267_; uint8_t v_isSharedCheck_5271_; 
lean_dec(v___x_5219_);
lean_dec(v_snd_5218_);
v_a_5263_ = lean_ctor_get(v___x_5229_, 0);
v_a_5264_ = lean_ctor_get(v___x_5229_, 1);
v_isSharedCheck_5271_ = !lean_is_exclusive(v___x_5229_);
if (v_isSharedCheck_5271_ == 0)
{
v___x_5266_ = v___x_5229_;
v_isShared_5267_ = v_isSharedCheck_5271_;
goto v_resetjp_5265_;
}
else
{
lean_inc(v_a_5264_);
lean_inc(v_a_5263_);
lean_dec(v___x_5229_);
v___x_5266_ = lean_box(0);
v_isShared_5267_ = v_isSharedCheck_5271_;
goto v_resetjp_5265_;
}
v_resetjp_5265_:
{
lean_object* v___x_5269_; 
if (v_isShared_5267_ == 0)
{
v___x_5269_ = v___x_5266_;
goto v_reusejp_5268_;
}
else
{
lean_object* v_reuseFailAlloc_5270_; 
v_reuseFailAlloc_5270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5270_, 0, v_a_5263_);
lean_ctor_set(v_reuseFailAlloc_5270_, 1, v_a_5264_);
v___x_5269_ = v_reuseFailAlloc_5270_;
goto v_reusejp_5268_;
}
v_reusejp_5268_:
{
return v___x_5269_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0___boxed(lean_object* v_retry_5272_, lean_object* v_snd_5273_, lean_object* v___x_5274_, lean_object* v_sawDone_5275_, lean_object* v_____r_5276_, lean_object* v___y_5277_, lean_object* v___y_5278_, lean_object* v___y_5279_, lean_object* v___y_5280_, lean_object* v___y_5281_, lean_object* v___y_5282_, lean_object* v___y_5283_){
_start:
{
uint8_t v_sawDone_boxed_5284_; lean_object* v_res_5285_; 
v_sawDone_boxed_5284_ = lean_unbox(v_sawDone_5275_);
v_res_5285_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(v_retry_5272_, v_snd_5273_, v___x_5274_, v_sawDone_boxed_5284_, v_____r_5276_, v___y_5277_, v___y_5278_, v___y_5279_, v___y_5280_, v___y_5281_, v___y_5282_);
lean_dec_ref(v___y_5281_);
lean_dec(v___y_5280_);
lean_dec(v___y_5279_);
lean_dec(v___y_5278_);
return v_res_5285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg(lean_object* v_pkg_5286_, uint64_t v_inputHash_5287_, lean_object* v_retry_5288_, lean_object* v_a_5289_, lean_object* v___y_5290_, lean_object* v___y_5291_, lean_object* v___y_5292_, lean_object* v___y_5293_, lean_object* v___y_5294_, lean_object* v___y_5295_){
_start:
{
lean_object* v_a_5298_; lean_object* v_a_5299_; lean_object* v_val_5302_; lean_object* v_a_5303_; lean_object* v___y_5306_; lean_object* v_snd_5315_; lean_object* v___x_5317_; uint8_t v_isShared_5318_; uint8_t v_isSharedCheck_5357_; 
v_snd_5315_ = lean_ctor_get(v_a_5289_, 1);
v_isSharedCheck_5357_ = !lean_is_exclusive(v_a_5289_);
if (v_isSharedCheck_5357_ == 0)
{
lean_object* v_unused_5358_; 
v_unused_5358_ = lean_ctor_get(v_a_5289_, 0);
lean_dec(v_unused_5358_);
v___x_5317_ = v_a_5289_;
v_isShared_5318_ = v_isSharedCheck_5357_;
goto v_resetjp_5316_;
}
else
{
lean_inc(v_snd_5315_);
lean_dec(v_a_5289_);
v___x_5317_ = lean_box(0);
v_isShared_5318_ = v_isSharedCheck_5357_;
goto v_resetjp_5316_;
}
v___jp_5297_:
{
lean_object* v___x_5300_; 
v___x_5300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5300_, 0, v_a_5298_);
lean_ctor_set(v___x_5300_, 1, v_a_5299_);
return v___x_5300_;
}
v___jp_5301_:
{
lean_object* v___x_5304_; 
v___x_5304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5304_, 0, v_val_5302_);
lean_ctor_set(v___x_5304_, 1, v_a_5303_);
return v___x_5304_;
}
v___jp_5305_:
{
if (lean_obj_tag(v___y_5306_) == 0)
{
lean_object* v_a_5307_; 
v_a_5307_ = lean_ctor_get(v___y_5306_, 0);
lean_inc(v_a_5307_);
if (lean_obj_tag(v_a_5307_) == 0)
{
lean_object* v_a_5308_; lean_object* v_a_5309_; 
lean_dec_ref(v___y_5290_);
lean_dec_ref(v_retry_5288_);
lean_dec_ref(v_pkg_5286_);
v_a_5308_ = lean_ctor_get(v___y_5306_, 1);
lean_inc(v_a_5308_);
lean_dec_ref_known(v___y_5306_, 2);
v_a_5309_ = lean_ctor_get(v_a_5307_, 0);
lean_inc(v_a_5309_);
lean_dec_ref_known(v_a_5307_, 1);
v_val_5302_ = v_a_5309_;
v_a_5303_ = v_a_5308_;
goto v___jp_5301_;
}
else
{
lean_object* v_a_5310_; lean_object* v_a_5311_; 
v_a_5310_ = lean_ctor_get(v___y_5306_, 1);
lean_inc(v_a_5310_);
lean_dec_ref_known(v___y_5306_, 2);
v_a_5311_ = lean_ctor_get(v_a_5307_, 0);
lean_inc(v_a_5311_);
lean_dec_ref_known(v_a_5307_, 1);
v_a_5289_ = v_a_5311_;
v___y_5295_ = v_a_5310_;
goto _start;
}
}
else
{
lean_object* v_a_5313_; lean_object* v_a_5314_; 
lean_dec_ref(v___y_5290_);
lean_dec_ref(v_retry_5288_);
lean_dec_ref(v_pkg_5286_);
v_a_5313_ = lean_ctor_get(v___y_5306_, 0);
lean_inc(v_a_5313_);
v_a_5314_ = lean_ctor_get(v___y_5306_, 1);
lean_inc(v_a_5314_);
lean_dec_ref_known(v___y_5306_, 2);
v_a_5298_ = v_a_5313_;
v_a_5299_ = v_a_5314_;
goto v___jp_5297_;
}
}
v_resetjp_5316_:
{
lean_object* v___x_5319_; uint8_t v___x_5320_; lean_object* v___x_5321_; 
v___x_5319_ = lean_box(0);
v___x_5320_ = lean_unbox(v_snd_5315_);
lean_inc_ref(v_pkg_5286_);
v___x_5321_ = l_Lake_claimInput(v_pkg_5286_, v_inputHash_5287_, v___x_5320_, v___y_5290_, v___y_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v___y_5295_);
if (lean_obj_tag(v___x_5321_) == 0)
{
lean_object* v_a_5322_; 
v_a_5322_ = lean_ctor_get(v___x_5321_, 0);
lean_inc(v_a_5322_);
if (lean_obj_tag(v_a_5322_) == 0)
{
lean_object* v_a_5323_; lean_object* v_claim_x3f_5324_; lean_object* v___x_5326_; uint8_t v_isShared_5327_; uint8_t v_isSharedCheck_5335_; 
lean_dec_ref(v___y_5290_);
lean_dec_ref(v_retry_5288_);
lean_dec_ref(v_pkg_5286_);
v_a_5323_ = lean_ctor_get(v___x_5321_, 1);
lean_inc(v_a_5323_);
lean_dec_ref_known(v___x_5321_, 2);
v_claim_x3f_5324_ = lean_ctor_get(v_a_5322_, 0);
v_isSharedCheck_5335_ = !lean_is_exclusive(v_a_5322_);
if (v_isSharedCheck_5335_ == 0)
{
v___x_5326_ = v_a_5322_;
v_isShared_5327_ = v_isSharedCheck_5335_;
goto v_resetjp_5325_;
}
else
{
lean_inc(v_claim_x3f_5324_);
lean_dec(v_a_5322_);
v___x_5326_ = lean_box(0);
v_isShared_5327_ = v_isSharedCheck_5335_;
goto v_resetjp_5325_;
}
v_resetjp_5325_:
{
lean_object* v___x_5329_; 
if (v_isShared_5327_ == 0)
{
lean_ctor_set_tag(v___x_5326_, 1);
v___x_5329_ = v___x_5326_;
goto v_reusejp_5328_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v_claim_x3f_5324_);
v___x_5329_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5328_;
}
v_reusejp_5328_:
{
lean_object* v___x_5330_; lean_object* v___x_5332_; 
v___x_5330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5330_, 0, v___x_5329_);
if (v_isShared_5318_ == 0)
{
lean_ctor_set(v___x_5317_, 0, v___x_5330_);
v___x_5332_ = v___x_5317_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v___x_5330_);
lean_ctor_set(v_reuseFailAlloc_5333_, 1, v_snd_5315_);
v___x_5332_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
v_val_5302_ = v___x_5332_;
v_a_5303_ = v_a_5323_;
goto v___jp_5301_;
}
}
}
}
else
{
lean_object* v_wait_5336_; lean_object* v_a_5337_; lean_object* v_promise_5338_; uint8_t v_sawDone_5339_; lean_object* v___x_5340_; lean_object* v___x_5341_; lean_object* v_cancelTk_x3f_5342_; 
lean_del_object(v___x_5317_);
v_wait_5336_ = lean_ctor_get(v_a_5322_, 0);
lean_inc_ref(v_wait_5336_);
lean_dec_ref_known(v_a_5322_, 1);
v_a_5337_ = lean_ctor_get(v___x_5321_, 1);
lean_inc(v_a_5337_);
lean_dec_ref_known(v___x_5321_, 2);
v_promise_5338_ = lean_ctor_get(v_wait_5336_, 0);
lean_inc(v_promise_5338_);
v_sawDone_5339_ = lean_ctor_get_uint8(v_wait_5336_, sizeof(void*)*1);
lean_dec_ref(v_wait_5336_);
v___x_5340_ = lean_io_promise_result_opt(v_promise_5338_);
lean_dec(v_promise_5338_);
v___x_5341_ = lean_io_wait(v___x_5340_);
lean_dec(v___x_5341_);
v_cancelTk_x3f_5342_ = lean_ctor_get(v___y_5294_, 13);
if (lean_obj_tag(v_cancelTk_x3f_5342_) == 1)
{
lean_object* v_val_5343_; uint8_t v___x_5344_; 
v_val_5343_ = lean_ctor_get(v_cancelTk_x3f_5342_, 0);
v___x_5344_ = l_IO_CancelToken_isSet(v_val_5343_);
if (v___x_5344_ == 0)
{
lean_object* v___x_5345_; lean_object* v___x_5346_; 
v___x_5345_ = lean_box(0);
lean_inc_ref(v___y_5290_);
lean_inc_ref(v_retry_5288_);
v___x_5346_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(v_retry_5288_, v_snd_5315_, v___x_5319_, v_sawDone_5339_, v___x_5345_, v___y_5290_, v___y_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v_a_5337_);
v___y_5306_ = v___x_5346_;
goto v___jp_5305_;
}
else
{
lean_object* v___x_5347_; 
v___x_5347_ = l_Lake_Job_cancelJob___redArg(v_a_5337_);
if (lean_obj_tag(v___x_5347_) == 0)
{
lean_object* v_a_5348_; lean_object* v_a_5349_; lean_object* v___x_5350_; 
v_a_5348_ = lean_ctor_get(v___x_5347_, 0);
lean_inc(v_a_5348_);
v_a_5349_ = lean_ctor_get(v___x_5347_, 1);
lean_inc(v_a_5349_);
lean_dec_ref_known(v___x_5347_, 2);
lean_inc_ref(v___y_5290_);
lean_inc_ref(v_retry_5288_);
v___x_5350_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(v_retry_5288_, v_snd_5315_, v___x_5319_, v_sawDone_5339_, v_a_5348_, v___y_5290_, v___y_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v_a_5349_);
v___y_5306_ = v___x_5350_;
goto v___jp_5305_;
}
else
{
lean_object* v_a_5351_; lean_object* v_a_5352_; 
lean_dec(v_snd_5315_);
lean_dec_ref(v___y_5290_);
lean_dec_ref(v_retry_5288_);
lean_dec_ref(v_pkg_5286_);
v_a_5351_ = lean_ctor_get(v___x_5347_, 0);
lean_inc(v_a_5351_);
v_a_5352_ = lean_ctor_get(v___x_5347_, 1);
lean_inc(v_a_5352_);
lean_dec_ref_known(v___x_5347_, 2);
v_a_5298_ = v_a_5351_;
v_a_5299_ = v_a_5352_;
goto v___jp_5297_;
}
}
}
else
{
lean_object* v___x_5353_; lean_object* v___x_5354_; 
v___x_5353_ = lean_box(0);
lean_inc_ref(v___y_5290_);
lean_inc_ref(v_retry_5288_);
v___x_5354_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___lam__0(v_retry_5288_, v_snd_5315_, v___x_5319_, v_sawDone_5339_, v___x_5353_, v___y_5290_, v___y_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v_a_5337_);
v___y_5306_ = v___x_5354_;
goto v___jp_5305_;
}
}
}
else
{
lean_object* v_a_5355_; lean_object* v_a_5356_; 
lean_del_object(v___x_5317_);
lean_dec(v_snd_5315_);
lean_dec_ref(v___y_5290_);
lean_dec_ref(v_retry_5288_);
lean_dec_ref(v_pkg_5286_);
v_a_5355_ = lean_ctor_get(v___x_5321_, 0);
lean_inc(v_a_5355_);
v_a_5356_ = lean_ctor_get(v___x_5321_, 1);
lean_inc(v_a_5356_);
lean_dec_ref_known(v___x_5321_, 2);
v_a_5298_ = v_a_5355_;
v_a_5299_ = v_a_5356_;
goto v___jp_5297_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg___boxed(lean_object* v_pkg_5359_, lean_object* v_inputHash_5360_, lean_object* v_retry_5361_, lean_object* v_a_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_, lean_object* v___y_5367_, lean_object* v___y_5368_, lean_object* v___y_5369_){
_start:
{
uint64_t v_inputHash_boxed_5370_; lean_object* v_res_5371_; 
v_inputHash_boxed_5370_ = lean_unbox_uint64(v_inputHash_5360_);
lean_dec_ref(v_inputHash_5360_);
v_res_5371_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg(v_pkg_5359_, v_inputHash_boxed_5370_, v_retry_5361_, v_a_5362_, v___y_5363_, v___y_5364_, v___y_5365_, v___y_5366_, v___y_5367_, v___y_5368_);
lean_dec_ref(v___y_5367_);
lean_dec(v___y_5366_);
lean_dec(v___y_5365_);
lean_dec(v___y_5364_);
return v_res_5371_;
}
}
LEAN_EXPORT lean_object* l_Lake_waitForClaim___redArg(lean_object* v_pkg_5378_, uint64_t v_inputHash_5379_, lean_object* v_retry_5380_, lean_object* v_a_5381_, lean_object* v_a_5382_, lean_object* v_a_5383_, lean_object* v_a_5384_, lean_object* v_a_5385_, lean_object* v_a_5386_){
_start:
{
lean_object* v___x_5388_; lean_object* v___x_5389_; 
v___x_5388_ = ((lean_object*)(l_Lake_waitForClaim___redArg___closed__0));
v___x_5389_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg(v_pkg_5378_, v_inputHash_5379_, v_retry_5380_, v___x_5388_, v_a_5381_, v_a_5382_, v_a_5383_, v_a_5384_, v_a_5385_, v_a_5386_);
if (lean_obj_tag(v___x_5389_) == 0)
{
lean_object* v_a_5390_; lean_object* v_fst_5391_; 
v_a_5390_ = lean_ctor_get(v___x_5389_, 0);
v_fst_5391_ = lean_ctor_get(v_a_5390_, 0);
if (lean_obj_tag(v_fst_5391_) == 0)
{
lean_object* v_a_5392_; lean_object* v___x_5394_; uint8_t v_isShared_5395_; uint8_t v_isSharedCheck_5400_; 
v_a_5392_ = lean_ctor_get(v___x_5389_, 1);
v_isSharedCheck_5400_ = !lean_is_exclusive(v___x_5389_);
if (v_isSharedCheck_5400_ == 0)
{
lean_object* v_unused_5401_; 
v_unused_5401_ = lean_ctor_get(v___x_5389_, 0);
lean_dec(v_unused_5401_);
v___x_5394_ = v___x_5389_;
v_isShared_5395_ = v_isSharedCheck_5400_;
goto v_resetjp_5393_;
}
else
{
lean_inc(v_a_5392_);
lean_dec(v___x_5389_);
v___x_5394_ = lean_box(0);
v_isShared_5395_ = v_isSharedCheck_5400_;
goto v_resetjp_5393_;
}
v_resetjp_5393_:
{
lean_object* v___x_5396_; lean_object* v___x_5398_; 
v___x_5396_ = ((lean_object*)(l_Lake_waitForClaim___redArg___closed__1));
if (v_isShared_5395_ == 0)
{
lean_ctor_set(v___x_5394_, 0, v___x_5396_);
v___x_5398_ = v___x_5394_;
goto v_reusejp_5397_;
}
else
{
lean_object* v_reuseFailAlloc_5399_; 
v_reuseFailAlloc_5399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5399_, 0, v___x_5396_);
lean_ctor_set(v_reuseFailAlloc_5399_, 1, v_a_5392_);
v___x_5398_ = v_reuseFailAlloc_5399_;
goto v_reusejp_5397_;
}
v_reusejp_5397_:
{
return v___x_5398_;
}
}
}
else
{
lean_object* v_a_5402_; lean_object* v___x_5404_; uint8_t v_isShared_5405_; uint8_t v_isSharedCheck_5410_; 
lean_inc_ref(v_fst_5391_);
v_a_5402_ = lean_ctor_get(v___x_5389_, 1);
v_isSharedCheck_5410_ = !lean_is_exclusive(v___x_5389_);
if (v_isSharedCheck_5410_ == 0)
{
lean_object* v_unused_5411_; 
v_unused_5411_ = lean_ctor_get(v___x_5389_, 0);
lean_dec(v_unused_5411_);
v___x_5404_ = v___x_5389_;
v_isShared_5405_ = v_isSharedCheck_5410_;
goto v_resetjp_5403_;
}
else
{
lean_inc(v_a_5402_);
lean_dec(v___x_5389_);
v___x_5404_ = lean_box(0);
v_isShared_5405_ = v_isSharedCheck_5410_;
goto v_resetjp_5403_;
}
v_resetjp_5403_:
{
lean_object* v_val_5406_; lean_object* v___x_5408_; 
v_val_5406_ = lean_ctor_get(v_fst_5391_, 0);
lean_inc(v_val_5406_);
lean_dec_ref_known(v_fst_5391_, 1);
if (v_isShared_5405_ == 0)
{
lean_ctor_set(v___x_5404_, 0, v_val_5406_);
v___x_5408_ = v___x_5404_;
goto v_reusejp_5407_;
}
else
{
lean_object* v_reuseFailAlloc_5409_; 
v_reuseFailAlloc_5409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5409_, 0, v_val_5406_);
lean_ctor_set(v_reuseFailAlloc_5409_, 1, v_a_5402_);
v___x_5408_ = v_reuseFailAlloc_5409_;
goto v_reusejp_5407_;
}
v_reusejp_5407_:
{
return v___x_5408_;
}
}
}
}
else
{
lean_object* v_a_5412_; lean_object* v_a_5413_; lean_object* v___x_5415_; uint8_t v_isShared_5416_; uint8_t v_isSharedCheck_5420_; 
v_a_5412_ = lean_ctor_get(v___x_5389_, 0);
v_a_5413_ = lean_ctor_get(v___x_5389_, 1);
v_isSharedCheck_5420_ = !lean_is_exclusive(v___x_5389_);
if (v_isSharedCheck_5420_ == 0)
{
v___x_5415_ = v___x_5389_;
v_isShared_5416_ = v_isSharedCheck_5420_;
goto v_resetjp_5414_;
}
else
{
lean_inc(v_a_5413_);
lean_inc(v_a_5412_);
lean_dec(v___x_5389_);
v___x_5415_ = lean_box(0);
v_isShared_5416_ = v_isSharedCheck_5420_;
goto v_resetjp_5414_;
}
v_resetjp_5414_:
{
lean_object* v___x_5418_; 
if (v_isShared_5416_ == 0)
{
v___x_5418_ = v___x_5415_;
goto v_reusejp_5417_;
}
else
{
lean_object* v_reuseFailAlloc_5419_; 
v_reuseFailAlloc_5419_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5419_, 0, v_a_5412_);
lean_ctor_set(v_reuseFailAlloc_5419_, 1, v_a_5413_);
v___x_5418_ = v_reuseFailAlloc_5419_;
goto v_reusejp_5417_;
}
v_reusejp_5417_:
{
return v___x_5418_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_waitForClaim___redArg___boxed(lean_object* v_pkg_5421_, lean_object* v_inputHash_5422_, lean_object* v_retry_5423_, lean_object* v_a_5424_, lean_object* v_a_5425_, lean_object* v_a_5426_, lean_object* v_a_5427_, lean_object* v_a_5428_, lean_object* v_a_5429_, lean_object* v_a_5430_){
_start:
{
uint64_t v_inputHash_boxed_5431_; lean_object* v_res_5432_; 
v_inputHash_boxed_5431_ = lean_unbox_uint64(v_inputHash_5422_);
lean_dec_ref(v_inputHash_5422_);
v_res_5432_ = l_Lake_waitForClaim___redArg(v_pkg_5421_, v_inputHash_boxed_5431_, v_retry_5423_, v_a_5424_, v_a_5425_, v_a_5426_, v_a_5427_, v_a_5428_, v_a_5429_);
lean_dec_ref(v_a_5428_);
lean_dec(v_a_5427_);
lean_dec(v_a_5426_);
lean_dec(v_a_5425_);
return v_res_5432_;
}
}
LEAN_EXPORT lean_object* l_Lake_waitForClaim(lean_object* v_00_u03b1_5433_, lean_object* v_pkg_5434_, uint64_t v_inputHash_5435_, lean_object* v_retry_5436_, lean_object* v_a_5437_, lean_object* v_a_5438_, lean_object* v_a_5439_, lean_object* v_a_5440_, lean_object* v_a_5441_, lean_object* v_a_5442_){
_start:
{
lean_object* v___x_5444_; 
v___x_5444_ = l_Lake_waitForClaim___redArg(v_pkg_5434_, v_inputHash_5435_, v_retry_5436_, v_a_5437_, v_a_5438_, v_a_5439_, v_a_5440_, v_a_5441_, v_a_5442_);
return v___x_5444_;
}
}
LEAN_EXPORT lean_object* l_Lake_waitForClaim___boxed(lean_object* v_00_u03b1_5445_, lean_object* v_pkg_5446_, lean_object* v_inputHash_5447_, lean_object* v_retry_5448_, lean_object* v_a_5449_, lean_object* v_a_5450_, lean_object* v_a_5451_, lean_object* v_a_5452_, lean_object* v_a_5453_, lean_object* v_a_5454_, lean_object* v_a_5455_){
_start:
{
uint64_t v_inputHash_boxed_5456_; lean_object* v_res_5457_; 
v_inputHash_boxed_5456_ = lean_unbox_uint64(v_inputHash_5447_);
lean_dec_ref(v_inputHash_5447_);
v_res_5457_ = l_Lake_waitForClaim(v_00_u03b1_5445_, v_pkg_5446_, v_inputHash_boxed_5456_, v_retry_5448_, v_a_5449_, v_a_5450_, v_a_5451_, v_a_5452_, v_a_5453_, v_a_5454_);
lean_dec_ref(v_a_5453_);
lean_dec(v_a_5452_);
lean_dec(v_a_5451_);
lean_dec(v_a_5450_);
return v_res_5457_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0(lean_object* v_00_u03b1_5458_, lean_object* v_pkg_5459_, uint64_t v_inputHash_5460_, lean_object* v_retry_5461_, lean_object* v_inst_5462_, lean_object* v_a_5463_, lean_object* v___y_5464_, lean_object* v___y_5465_, lean_object* v___y_5466_, lean_object* v___y_5467_, lean_object* v___y_5468_, lean_object* v___y_5469_){
_start:
{
lean_object* v___x_5471_; 
v___x_5471_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___redArg(v_pkg_5459_, v_inputHash_5460_, v_retry_5461_, v_a_5463_, v___y_5464_, v___y_5465_, v___y_5466_, v___y_5467_, v___y_5468_, v___y_5469_);
return v___x_5471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0___boxed(lean_object* v_00_u03b1_5472_, lean_object* v_pkg_5473_, lean_object* v_inputHash_5474_, lean_object* v_retry_5475_, lean_object* v_inst_5476_, lean_object* v_a_5477_, lean_object* v___y_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_, lean_object* v___y_5481_, lean_object* v___y_5482_, lean_object* v___y_5483_, lean_object* v___y_5484_){
_start:
{
uint64_t v_inputHash_boxed_5485_; lean_object* v_res_5486_; 
v_inputHash_boxed_5485_ = lean_unbox_uint64(v_inputHash_5474_);
lean_dec_ref(v_inputHash_5474_);
v_res_5486_ = l___private_Init_While_0__repeatM_erased___at___00Lake_waitForClaim_spec__0(v_00_u03b1_5472_, v_pkg_5473_, v_inputHash_boxed_5485_, v_retry_5475_, v_inst_5476_, v_a_5477_, v___y_5478_, v___y_5479_, v___y_5480_, v___y_5481_, v___y_5482_, v___y_5483_);
lean_dec_ref(v___y_5482_);
lean_dec(v___y_5481_);
lean_dec(v___y_5480_);
lean_dec(v___y_5479_);
return v_res_5486_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; 
v___x_5493_ = ((lean_object*)(l_Lake_instInhabitedBuildPush_default___closed__0));
v___x_5494_ = l_Std_Mutex_new___redArg(v___x_5493_);
v___x_5495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5495_, 0, v___x_5494_);
return v___x_5495_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2____boxed(lean_object* v_a_5496_){
_start:
{
lean_object* v_res_5497_; 
v_res_5497_ = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2_();
return v_res_5497_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0(lean_object* v___y_5498_){
_start:
{
lean_object* v___x_5500_; uint8_t v___y_5502_; uint8_t v_startFailed_5515_; 
v___x_5500_ = lean_st_ref_get(v___y_5498_);
v_startFailed_5515_ = lean_ctor_get_uint8(v___x_5500_, sizeof(void*)*1 + 1);
lean_dec(v___x_5500_);
if (v_startFailed_5515_ == 0)
{
uint8_t v___x_5516_; 
v___x_5516_ = 1;
v___y_5502_ = v___x_5516_;
goto v___jp_5501_;
}
else
{
uint8_t v___x_5517_; 
v___x_5517_ = 0;
v___y_5502_ = v___x_5517_;
goto v___jp_5501_;
}
v___jp_5501_:
{
lean_object* v___x_5503_; uint8_t v_started_5504_; lean_object* v_followLock_x3f_5505_; lean_object* v___x_5507_; uint8_t v_isShared_5508_; uint8_t v_isSharedCheck_5514_; 
v___x_5503_ = lean_st_ref_take(v___y_5498_);
v_started_5504_ = lean_ctor_get_uint8(v___x_5503_, sizeof(void*)*1);
v_followLock_x3f_5505_ = lean_ctor_get(v___x_5503_, 0);
v_isSharedCheck_5514_ = !lean_is_exclusive(v___x_5503_);
if (v_isSharedCheck_5514_ == 0)
{
v___x_5507_ = v___x_5503_;
v_isShared_5508_ = v_isSharedCheck_5514_;
goto v_resetjp_5506_;
}
else
{
lean_inc(v_followLock_x3f_5505_);
lean_dec(v___x_5503_);
v___x_5507_ = lean_box(0);
v_isShared_5508_ = v_isSharedCheck_5514_;
goto v_resetjp_5506_;
}
v_resetjp_5506_:
{
uint8_t v___x_5509_; lean_object* v___x_5511_; 
v___x_5509_ = 1;
if (v_isShared_5508_ == 0)
{
v___x_5511_ = v___x_5507_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5513_; 
v_reuseFailAlloc_5513_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_5513_, 0, v_followLock_x3f_5505_);
lean_ctor_set_uint8(v_reuseFailAlloc_5513_, sizeof(void*)*1, v_started_5504_);
v___x_5511_ = v_reuseFailAlloc_5513_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
lean_object* v___x_5512_; 
lean_ctor_set_uint8(v___x_5511_, sizeof(void*)*1 + 1, v___x_5509_);
v___x_5512_ = lean_st_ref_put(v___y_5498_, v___x_5511_);
return v___y_5502_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0___boxed(lean_object* v___y_5518_, lean_object* v___y_5519_){
_start:
{
uint8_t v_res_5520_; lean_object* v_r_5521_; 
v_res_5520_ = l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___lam__0(v___y_5518_);
lean_dec(v___y_5518_);
v_r_5521_ = lean_box(v_res_5520_);
return v_r_5521_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure(){
_start:
{
lean_object* v___f_5524_; lean_object* v___x_5525_; lean_object* v___x_5526_; uint8_t v___x_5527_; 
v___f_5524_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___closed__0));
v___x_5525_ = l___private_Lake_Build_Claim_0__Lake_buildPush;
v___x_5526_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_5525_, v___f_5524_);
v___x_5527_ = lean_unbox(v___x_5526_);
lean_dec(v___x_5526_);
return v___x_5527_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure___boxed(lean_object* v_a_5528_){
_start:
{
uint8_t v_res_5529_; lean_object* v_r_5530_; 
v_res_5529_ = l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure();
v_r_5530_ = lean_box(v_res_5529_);
return v_r_5530_;
}
}
static uint64_t _init_l___private_Lake_Build_Claim_0__Lake_pushLogMaxBytes(void){
_start:
{
uint64_t v___x_5531_; 
v___x_5531_ = 4194304ULL;
return v___x_5531_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushShell(lean_object* v_env_5532_){
_start:
{
lean_object* v_pushShell_5533_; 
v_pushShell_5533_ = lean_ctor_get(v_env_5532_, 24);
lean_inc_ref(v_pushShell_5533_);
return v_pushShell_5533_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_detachedPushShell___boxed(lean_object* v_env_5534_){
_start:
{
lean_object* v_res_5535_; 
v_res_5535_ = l___private_Lake_Build_Claim_0__Lake_detachedPushShell(v_env_5534_);
lean_dec_ref(v_env_5534_);
return v_res_5535_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1(void){
_start:
{
lean_object* v___x_5537_; lean_object* v___x_5538_; 
v___x_5537_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__0));
v___x_5538_ = l_Lake_detachedScript(v___x_5537_);
return v___x_5538_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_detachedPushScript(void){
_start:
{
lean_object* v___x_5539_; 
v___x_5539_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1, &l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1_once, _init_l___private_Lake_Build_Claim_0__Lake_detachedPushScript___closed__1);
return v___x_5539_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog(lean_object* v_cache_5542_){
_start:
{
lean_object* v___x_5544_; lean_object* v_log_5545_; lean_object* v___x_5546_; 
v___x_5544_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0));
v_log_5545_ = l_System_FilePath_join(v_cache_5542_, v___x_5544_);
v___x_5546_ = lean_io_metadata(v_log_5545_);
if (lean_obj_tag(v___x_5546_) == 0)
{
lean_object* v_a_5547_; uint64_t v_byteSize_5548_; uint64_t v___x_5549_; uint8_t v___x_5550_; 
v_a_5547_ = lean_ctor_get(v___x_5546_, 0);
lean_inc(v_a_5547_);
lean_dec_ref_known(v___x_5546_, 1);
v_byteSize_5548_ = lean_ctor_get_uint64(v_a_5547_, sizeof(void*)*3);
lean_dec(v_a_5547_);
v___x_5549_ = 4194304ULL;
v___x_5550_ = lean_uint64_dec_lt(v___x_5549_, v_byteSize_5548_);
if (v___x_5550_ == 0)
{
lean_object* v___x_5551_; 
lean_dec_ref(v_log_5545_);
v___x_5551_ = lean_box(0);
return v___x_5551_;
}
else
{
lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; 
v___x_5552_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__1));
lean_inc_ref(v_log_5545_);
v___x_5553_ = lean_string_append(v_log_5545_, v___x_5552_);
v___x_5554_ = lean_box(0);
v___x_5555_ = lean_io_rename(v_log_5545_, v___x_5553_);
lean_dec_ref(v___x_5553_);
lean_dec_ref(v_log_5545_);
lean_dec_ref(v___x_5555_);
return v___x_5554_;
}
}
else
{
lean_object* v___x_5556_; 
lean_dec_ref_known(v___x_5546_, 1);
lean_dec_ref(v_log_5545_);
v___x_5556_ = lean_box(0);
return v___x_5556_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_rotatePushLog___boxed(lean_object* v_cache_5557_, lean_object* v_a_5558_){
_start:
{
lean_object* v_res_5559_; 
v_res_5559_ = l___private_Lake_Build_Claim_0__Lake_rotatePushLog(v_cache_5557_);
return v_res_5559_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_pushEnv(lean_object* v_env_5564_, lean_object* v_cache_5565_){
_start:
{
lean_object* v_lakeConfig_x3f_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; 
v_lakeConfig_x3f_5566_ = lean_ctor_get(v_env_5564_, 12);
lean_inc(v_lakeConfig_x3f_5566_);
lean_dec_ref(v_env_5564_);
v___x_5567_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__0));
v___x_5568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5568_, 0, v_cache_5565_);
v___x_5569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5569_, 0, v___x_5567_);
lean_ctor_set(v___x_5569_, 1, v___x_5568_);
v___x_5570_ = lean_unsigned_to_nat(1u);
v___x_5571_ = lean_mk_empty_array_with_capacity(v___x_5570_);
lean_inc_ref(v___x_5571_);
v___x_5572_ = lean_array_push(v___x_5571_, v___x_5569_);
if (lean_obj_tag(v_lakeConfig_x3f_5566_) == 0)
{
lean_object* v___x_5573_; lean_object* v___x_5574_; 
lean_dec_ref(v___x_5571_);
v___x_5573_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__1));
v___x_5574_ = l_Array_append___redArg(v___x_5572_, v___x_5573_);
return v___x_5574_;
}
else
{
lean_object* v_val_5575_; lean_object* v___x_5577_; uint8_t v_isShared_5578_; uint8_t v_isSharedCheck_5586_; 
v_val_5575_ = lean_ctor_get(v_lakeConfig_x3f_5566_, 0);
v_isSharedCheck_5586_ = !lean_is_exclusive(v_lakeConfig_x3f_5566_);
if (v_isSharedCheck_5586_ == 0)
{
v___x_5577_ = v_lakeConfig_x3f_5566_;
v_isShared_5578_ = v_isSharedCheck_5586_;
goto v_resetjp_5576_;
}
else
{
lean_inc(v_val_5575_);
lean_dec(v_lakeConfig_x3f_5566_);
v___x_5577_ = lean_box(0);
v_isShared_5578_ = v_isSharedCheck_5586_;
goto v_resetjp_5576_;
}
v_resetjp_5576_:
{
lean_object* v___x_5579_; lean_object* v___x_5581_; 
v___x_5579_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_pushEnv___closed__2));
if (v_isShared_5578_ == 0)
{
v___x_5581_ = v___x_5577_;
goto v_reusejp_5580_;
}
else
{
lean_object* v_reuseFailAlloc_5585_; 
v_reuseFailAlloc_5585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5585_, 0, v_val_5575_);
v___x_5581_ = v_reuseFailAlloc_5585_;
goto v_reusejp_5580_;
}
v_reusejp_5580_:
{
lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; 
v___x_5582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5582_, 0, v___x_5579_);
lean_ctor_set(v___x_5582_, 1, v___x_5581_);
v___x_5583_ = lean_array_push(v___x_5571_, v___x_5582_);
v___x_5584_ = l_Array_append___redArg(v___x_5572_, v___x_5583_);
lean_dec_ref(v___x_5583_);
return v___x_5584_;
}
}
}
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0(void){
_start:
{
lean_object* v___x_5587_; lean_object* v___x_5588_; 
v___x_5587_ = lean_unsigned_to_nat(24u);
v___x_5588_ = lean_nat_to_int(v___x_5587_);
return v___x_5588_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1(void){
_start:
{
lean_object* v___x_5589_; lean_object* v___x_5590_; 
v___x_5589_ = lean_unsigned_to_nat(60u);
v___x_5590_ = lean_nat_to_int(v___x_5589_);
return v___x_5590_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2(void){
_start:
{
lean_object* v___x_5591_; lean_object* v___x_5592_; lean_object* v___x_5593_; 
v___x_5591_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1, &l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1_once, _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1);
v___x_5592_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0, &l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0_once, _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__0);
v___x_5593_ = lean_int_mul(v___x_5592_, v___x_5591_);
return v___x_5593_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3(void){
_start:
{
lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v___x_5596_; 
v___x_5594_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1, &l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1_once, _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__1);
v___x_5595_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2, &l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2_once, _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__2);
v___x_5596_ = lean_int_mul(v___x_5595_, v___x_5594_);
return v___x_5596_;
}
}
static lean_object* _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs(void){
_start:
{
lean_object* v___x_5597_; 
v___x_5597_ = lean_obj_once(&l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3, &l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3_once, _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs___closed__3);
return v___x_5597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0(lean_object* v_keep_5598_, lean_object* v_a_5599_, lean_object* v_as_5600_, size_t v_sz_5601_, size_t v_i_5602_, lean_object* v_b_5603_){
_start:
{
lean_object* v_a_5606_; uint8_t v___x_5610_; 
v___x_5610_ = lean_usize_dec_lt(v_i_5602_, v_sz_5601_);
if (v___x_5610_ == 0)
{
return v_b_5603_;
}
else
{
lean_object* v___x_5611_; lean_object* v_a_5612_; lean_object* v___x_5613_; uint8_t v___x_5616_; 
v___x_5611_ = lean_box(0);
v_a_5612_ = lean_array_uget_borrowed(v_as_5600_, v_i_5602_);
lean_inc(v_a_5612_);
v___x_5613_ = l_IO_FS_DirEntry_path(v_a_5612_);
v___x_5616_ = lean_string_dec_eq(v___x_5613_, v_keep_5598_);
if (v___x_5616_ == 0)
{
lean_object* v___x_5617_; 
v___x_5617_ = lean_io_metadata(v___x_5613_);
if (lean_obj_tag(v___x_5617_) == 0)
{
lean_object* v_a_5618_; lean_object* v_modified_5619_; lean_object* v_sec_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; uint8_t v___x_5623_; 
v_a_5618_ = lean_ctor_get(v___x_5617_, 0);
lean_inc(v_a_5618_);
lean_dec_ref_known(v___x_5617_, 1);
v_modified_5619_ = lean_ctor_get(v_a_5618_, 1);
lean_inc_ref(v_modified_5619_);
lean_dec(v_a_5618_);
v_sec_5620_ = lean_ctor_get(v_modified_5619_, 0);
lean_inc(v_sec_5620_);
lean_dec_ref(v_modified_5619_);
v___x_5621_ = lean_int_sub(v_a_5599_, v_sec_5620_);
lean_dec(v_sec_5620_);
v___x_5622_ = l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs;
v___x_5623_ = lean_int_dec_lt(v___x_5621_, v___x_5622_);
lean_dec(v___x_5621_);
if (v___x_5623_ == 0)
{
uint8_t v___x_5624_; lean_object* v___x_5625_; 
v___x_5624_ = 0;
v___x_5625_ = lean_io_prim_handle_mk(v___x_5613_, v___x_5624_);
if (lean_obj_tag(v___x_5625_) == 0)
{
lean_object* v_a_5626_; lean_object* v___x_5627_; 
v_a_5626_ = lean_ctor_get(v___x_5625_, 0);
lean_inc(v_a_5626_);
lean_dec_ref_known(v___x_5625_, 1);
v___x_5627_ = lean_io_prim_handle_try_lock(v_a_5626_, v___x_5610_);
if (lean_obj_tag(v___x_5627_) == 0)
{
lean_object* v_a_5628_; uint8_t v___x_5629_; 
v_a_5628_ = lean_ctor_get(v___x_5627_, 0);
lean_inc(v_a_5628_);
lean_dec_ref_known(v___x_5627_, 1);
v___x_5629_ = lean_unbox(v_a_5628_);
lean_dec(v_a_5628_);
if (v___x_5629_ == 1)
{
lean_object* v___x_5630_; 
v___x_5630_ = lean_io_prim_handle_unlock(v_a_5626_);
lean_dec(v_a_5626_);
lean_dec_ref(v___x_5630_);
goto v___jp_5614_;
}
else
{
lean_dec(v_a_5626_);
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
else
{
lean_dec_ref_known(v___x_5627_, 1);
lean_dec(v_a_5626_);
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
else
{
lean_dec_ref_known(v___x_5625_, 1);
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
else
{
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
else
{
lean_dec_ref_known(v___x_5617_, 1);
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
else
{
lean_dec_ref(v___x_5613_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
v___jp_5614_:
{
lean_object* v___x_5615_; 
v___x_5615_ = l_Lake_removeFileIfExists(v___x_5613_);
lean_dec_ref(v___x_5613_);
lean_dec_ref(v___x_5615_);
v_a_5606_ = v___x_5611_;
goto v___jp_5605_;
}
}
v___jp_5605_:
{
size_t v___x_5607_; size_t v___x_5608_; 
v___x_5607_ = ((size_t)1ULL);
v___x_5608_ = lean_usize_add(v_i_5602_, v___x_5607_);
v_i_5602_ = v___x_5608_;
v_b_5603_ = v_a_5606_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0___boxed(lean_object* v_keep_5631_, lean_object* v_a_5632_, lean_object* v_as_5633_, lean_object* v_sz_5634_, lean_object* v_i_5635_, lean_object* v_b_5636_, lean_object* v___y_5637_){
_start:
{
size_t v_sz_boxed_5638_; size_t v_i_boxed_5639_; lean_object* v_res_5640_; 
v_sz_boxed_5638_ = lean_unbox_usize(v_sz_5634_);
lean_dec(v_sz_5634_);
v_i_boxed_5639_ = lean_unbox_usize(v_i_5635_);
lean_dec(v_i_5635_);
v_res_5640_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0(v_keep_5631_, v_a_5632_, v_as_5633_, v_sz_boxed_5638_, v_i_boxed_5639_, v_b_5636_);
lean_dec_ref(v_as_5633_);
lean_dec(v_a_5632_);
lean_dec_ref(v_keep_5631_);
return v_res_5640_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_reapFollowFiles(lean_object* v_cache_5642_, lean_object* v_keep_5643_){
_start:
{
lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; 
v___x_5645_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___closed__0));
v___x_5646_ = l_System_FilePath_join(v_cache_5642_, v___x_5645_);
v___x_5647_ = lean_io_read_dir(v___x_5646_);
lean_dec_ref(v___x_5646_);
if (lean_obj_tag(v___x_5647_) == 0)
{
lean_object* v_a_5648_; lean_object* v___x_5649_; 
v_a_5648_ = lean_ctor_get(v___x_5647_, 0);
lean_inc(v_a_5648_);
lean_dec_ref_known(v___x_5647_, 1);
v___x_5649_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_5649_) == 0)
{
lean_object* v_a_5650_; lean_object* v___x_5651_; size_t v_sz_5652_; size_t v___x_5653_; lean_object* v___x_5654_; 
v_a_5650_ = lean_ctor_get(v___x_5649_, 0);
lean_inc(v_a_5650_);
lean_dec_ref_known(v___x_5649_, 1);
v___x_5651_ = lean_box(0);
v_sz_5652_ = lean_array_size(v_a_5648_);
v___x_5653_ = ((size_t)0ULL);
v___x_5654_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Claim_0__Lake_reapFollowFiles_spec__0(v_keep_5643_, v_a_5650_, v_a_5648_, v_sz_5652_, v___x_5653_, v___x_5651_);
lean_dec(v_a_5648_);
lean_dec(v_a_5650_);
return v___x_5651_;
}
else
{
lean_object* v___x_5655_; 
lean_dec_ref_known(v___x_5649_, 1);
lean_dec(v_a_5648_);
v___x_5655_ = lean_box(0);
return v___x_5655_;
}
}
else
{
lean_object* v___x_5656_; 
lean_dec_ref_known(v___x_5647_, 1);
v___x_5656_ = lean_box(0);
return v___x_5656_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___boxed(lean_object* v_cache_5657_, lean_object* v_keep_5658_, lean_object* v_a_5659_){
_start:
{
lean_object* v_res_5660_; 
v_res_5660_ = l___private_Lake_Build_Claim_0__Lake_reapFollowFiles(v_cache_5657_, v_keep_5658_);
lean_dec_ref(v_keep_5658_);
return v_res_5660_;
}
}
static lean_object* _init_l_Lake_startBuildPush___lam__0___closed__8(void){
_start:
{
lean_object* v___x_5670_; lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; 
v___x_5670_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__2));
v___x_5671_ = lean_unsigned_to_nat(10u);
v___x_5672_ = lean_mk_empty_array_with_capacity(v___x_5671_);
v___x_5673_ = lean_array_push(v___x_5672_, v___x_5670_);
return v___x_5673_;
}
}
static lean_object* _init_l_Lake_startBuildPush___lam__0___closed__9(void){
_start:
{
lean_object* v___x_5674_; lean_object* v___x_5675_; lean_object* v___x_5676_; 
v___x_5674_ = l___private_Lake_Build_Claim_0__Lake_detachedPushScript;
v___x_5675_ = lean_obj_once(&l_Lake_startBuildPush___lam__0___closed__8, &l_Lake_startBuildPush___lam__0___closed__8_once, _init_l_Lake_startBuildPush___lam__0___closed__8);
v___x_5676_ = lean_array_push(v___x_5675_, v___x_5674_);
return v___x_5676_;
}
}
static lean_object* _init_l_Lake_startBuildPush___lam__0___closed__10(void){
_start:
{
lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; 
v___x_5677_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__3));
v___x_5678_ = lean_obj_once(&l_Lake_startBuildPush___lam__0___closed__9, &l_Lake_startBuildPush___lam__0___closed__9_once, _init_l_Lake_startBuildPush___lam__0___closed__9);
v___x_5679_ = lean_array_push(v___x_5678_, v___x_5677_);
return v___x_5679_;
}
}
LEAN_EXPORT lean_object* l_Lake_startBuildPush___lam__0(lean_object* v_env_5680_, lean_object* v_cache_5681_, lean_object* v___y_5682_){
_start:
{
lean_object* v___x_5684_; uint8_t v_started_5685_; 
v___x_5684_ = lean_st_ref_get(v___y_5682_);
v_started_5685_ = lean_ctor_get_uint8(v___x_5684_, sizeof(void*)*1);
lean_dec(v___x_5684_);
if (v_started_5685_ == 0)
{
lean_object* v_lake_5686_; lean_object* v_pushShell_5687_; uint8_t v___x_5688_; uint8_t v___x_5689_; 
v_lake_5686_ = lean_ctor_get(v_env_5680_, 0);
v_pushShell_5687_ = lean_ctor_get(v_env_5680_, 24);
lean_inc_ref(v_pushShell_5687_);
v___x_5688_ = 1;
v___x_5689_ = l_System_FilePath_pathExists(v_pushShell_5687_);
if (v___x_5689_ == 0)
{
lean_object* v___x_5690_; lean_object* v___x_5691_; 
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
v___x_5690_ = lean_box(v___x_5689_);
v___x_5691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5691_, 0, v___x_5690_);
return v___x_5691_;
}
else
{
lean_object* v___x_5692_; 
v___x_5692_ = l_Lake_uniqueTmpSuffix();
if (lean_obj_tag(v___x_5692_) == 0)
{
lean_object* v_a_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v___x_5699_; 
v_a_5693_ = lean_ctor_get(v___x_5692_, 0);
lean_inc(v_a_5693_);
lean_dec_ref_known(v___x_5692_, 1);
v___x_5694_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_reapFollowFiles___closed__0));
lean_inc_ref(v_cache_5681_);
v___x_5695_ = l_System_FilePath_join(v_cache_5681_, v___x_5694_);
v___x_5696_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__0));
v___x_5697_ = lean_string_append(v___x_5696_, v_a_5693_);
lean_dec(v_a_5693_);
v___x_5698_ = l_Lake_joinRelative(v___x_5695_, v___x_5697_);
lean_inc_ref(v___x_5698_);
v___x_5699_ = l_Lake_createParentDirs(v___x_5698_);
if (lean_obj_tag(v___x_5699_) == 0)
{
uint8_t v___x_5700_; lean_object* v___x_5701_; 
lean_dec_ref_known(v___x_5699_, 1);
v___x_5700_ = 4;
v___x_5701_ = lean_io_prim_handle_mk(v___x_5698_, v___x_5700_);
if (lean_obj_tag(v___x_5701_) == 0)
{
lean_object* v_a_5702_; lean_object* v___x_5703_; 
v_a_5702_ = lean_ctor_get(v___x_5701_, 0);
lean_inc(v_a_5702_);
lean_dec_ref_known(v___x_5701_, 1);
v___x_5703_ = lean_io_prim_handle_try_lock(v_a_5702_, v___x_5688_);
if (lean_obj_tag(v___x_5703_) == 0)
{
lean_object* v_a_5704_; uint8_t v___x_5705_; 
v_a_5704_ = lean_ctor_get(v___x_5703_, 0);
v___x_5705_ = lean_unbox(v_a_5704_);
if (v___x_5705_ == 0)
{
lean_dec(v_a_5702_);
lean_dec_ref(v___x_5698_);
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
return v___x_5703_;
}
else
{
lean_object* v___x_5707_; uint8_t v_isShared_5708_; uint8_t v_isSharedCheck_5799_; 
v_isSharedCheck_5799_ = !lean_is_exclusive(v___x_5703_);
if (v_isSharedCheck_5799_ == 0)
{
lean_object* v_unused_5800_; 
v_unused_5800_ = lean_ctor_get(v___x_5703_, 0);
lean_dec(v_unused_5800_);
v___x_5707_ = v___x_5703_;
v_isShared_5708_ = v_isSharedCheck_5799_;
goto v_resetjp_5706_;
}
else
{
lean_dec(v___x_5703_);
v___x_5707_ = lean_box(0);
v_isShared_5708_ = v_isSharedCheck_5799_;
goto v_resetjp_5706_;
}
v_resetjp_5706_:
{
lean_object* v___x_5709_; uint8_t v_started_5710_; uint8_t v_startFailed_5711_; lean_object* v___x_5713_; uint8_t v_isShared_5714_; uint8_t v_isSharedCheck_5797_; 
v___x_5709_ = lean_st_ref_take(v___y_5682_);
v_started_5710_ = lean_ctor_get_uint8(v___x_5709_, sizeof(void*)*1);
v_startFailed_5711_ = lean_ctor_get_uint8(v___x_5709_, sizeof(void*)*1 + 1);
v_isSharedCheck_5797_ = !lean_is_exclusive(v___x_5709_);
if (v_isSharedCheck_5797_ == 0)
{
lean_object* v_unused_5798_; 
v_unused_5798_ = lean_ctor_get(v___x_5709_, 0);
lean_dec(v_unused_5798_);
v___x_5713_ = v___x_5709_;
v_isShared_5714_ = v_isSharedCheck_5797_;
goto v_resetjp_5712_;
}
else
{
lean_dec(v___x_5709_);
v___x_5713_ = lean_box(0);
v_isShared_5714_ = v_isSharedCheck_5797_;
goto v_resetjp_5712_;
}
v_resetjp_5712_:
{
lean_object* v___x_5716_; 
lean_inc(v_a_5702_);
if (v_isShared_5708_ == 0)
{
lean_ctor_set_tag(v___x_5707_, 1);
lean_ctor_set(v___x_5707_, 0, v_a_5702_);
v___x_5716_ = v___x_5707_;
goto v_reusejp_5715_;
}
else
{
lean_object* v_reuseFailAlloc_5796_; 
v_reuseFailAlloc_5796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5796_, 0, v_a_5702_);
v___x_5716_ = v_reuseFailAlloc_5796_;
goto v_reusejp_5715_;
}
v_reusejp_5715_:
{
lean_object* v___x_5718_; 
if (v_isShared_5714_ == 0)
{
lean_ctor_set(v___x_5713_, 0, v___x_5716_);
v___x_5718_ = v___x_5713_;
goto v_reusejp_5717_;
}
else
{
lean_object* v_reuseFailAlloc_5795_; 
v_reuseFailAlloc_5795_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_5795_, 0, v___x_5716_);
lean_ctor_set_uint8(v_reuseFailAlloc_5795_, sizeof(void*)*1, v_started_5710_);
lean_ctor_set_uint8(v_reuseFailAlloc_5795_, sizeof(void*)*1 + 1, v_startFailed_5711_);
v___x_5718_ = v_reuseFailAlloc_5795_;
goto v_reusejp_5717_;
}
v_reusejp_5717_:
{
lean_object* v___x_5719_; lean_object* v___x_5720_; lean_object* v___x_5721_; lean_object* v___x_5722_; lean_object* v_lake_5723_; lean_object* v___x_5724_; lean_object* v___x_5725_; lean_object* v___x_5726_; lean_object* v___x_5727_; lean_object* v___x_5728_; lean_object* v___x_5729_; lean_object* v___x_5730_; lean_object* v___x_5731_; lean_object* v___x_5732_; lean_object* v___x_5733_; lean_object* v___x_5734_; lean_object* v___x_5735_; lean_object* v___x_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; lean_object* v___x_5739_; lean_object* v___x_5740_; lean_object* v___x_5741_; 
v___x_5719_ = lean_st_ref_put(v___y_5682_, v___x_5718_);
lean_inc_ref_n(v_cache_5681_, 3);
v___x_5720_ = l___private_Lake_Build_Claim_0__Lake_reapFollowFiles(v_cache_5681_, v___x_5698_);
v___x_5721_ = l___private_Lake_Build_Claim_0__Lake_rotatePushLog(v_cache_5681_);
v___x_5722_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__1));
v_lake_5723_ = lean_ctor_get(v_lake_5686_, 5);
v___x_5724_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0));
v___x_5725_ = l_System_FilePath_join(v_cache_5681_, v___x_5724_);
v___x_5726_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__4));
v___x_5727_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__5));
v___x_5728_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__6));
v___x_5729_ = ((lean_object*)(l_Lake_startBuildPush___lam__0___closed__7));
v___x_5730_ = lean_obj_once(&l_Lake_startBuildPush___lam__0___closed__10, &l_Lake_startBuildPush___lam__0___closed__10_once, _init_l_Lake_startBuildPush___lam__0___closed__10);
v___x_5731_ = lean_array_push(v___x_5730_, v___x_5725_);
lean_inc_ref(v_lake_5723_);
v___x_5732_ = lean_array_push(v___x_5731_, v_lake_5723_);
v___x_5733_ = lean_array_push(v___x_5732_, v___x_5726_);
v___x_5734_ = lean_array_push(v___x_5733_, v___x_5727_);
v___x_5735_ = lean_array_push(v___x_5734_, v___x_5728_);
v___x_5736_ = lean_array_push(v___x_5735_, v___x_5729_);
lean_inc_ref(v___x_5698_);
v___x_5737_ = lean_array_push(v___x_5736_, v___x_5698_);
v___x_5738_ = lean_box(0);
v___x_5739_ = l___private_Lake_Build_Claim_0__Lake_pushEnv(v_env_5680_, v_cache_5681_);
v___x_5740_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_5740_, 0, v___x_5722_);
lean_ctor_set(v___x_5740_, 1, v_pushShell_5687_);
lean_ctor_set(v___x_5740_, 2, v___x_5737_);
lean_ctor_set(v___x_5740_, 3, v___x_5738_);
lean_ctor_set(v___x_5740_, 4, v___x_5739_);
lean_ctor_set_uint8(v___x_5740_, sizeof(void*)*5, v___x_5688_);
lean_ctor_set_uint8(v___x_5740_, sizeof(void*)*5 + 1, v___x_5688_);
v___x_5741_ = l_Lake_spawnProc(v___x_5740_, v_started_5685_);
if (lean_obj_tag(v___x_5741_) == 0)
{
lean_object* v_a_5742_; lean_object* v___x_5743_; 
lean_dec(v_a_5702_);
lean_dec_ref(v___x_5698_);
v_a_5742_ = lean_ctor_get(v___x_5741_, 0);
lean_inc(v_a_5742_);
lean_dec_ref_known(v___x_5741_, 1);
v___x_5743_ = lean_io_process_child_wait(v___x_5722_, v_a_5742_);
lean_dec(v_a_5742_);
if (lean_obj_tag(v___x_5743_) == 0)
{
lean_object* v___x_5745_; uint8_t v_isShared_5746_; uint8_t v_isSharedCheck_5762_; 
v_isSharedCheck_5762_ = !lean_is_exclusive(v___x_5743_);
if (v_isSharedCheck_5762_ == 0)
{
lean_object* v_unused_5763_; 
v_unused_5763_ = lean_ctor_get(v___x_5743_, 0);
lean_dec(v_unused_5763_);
v___x_5745_ = v___x_5743_;
v_isShared_5746_ = v_isSharedCheck_5762_;
goto v_resetjp_5744_;
}
else
{
lean_dec(v___x_5743_);
v___x_5745_ = lean_box(0);
v_isShared_5746_ = v_isSharedCheck_5762_;
goto v_resetjp_5744_;
}
v_resetjp_5744_:
{
lean_object* v___x_5747_; lean_object* v_followLock_x3f_5748_; uint8_t v_startFailed_5749_; lean_object* v___x_5751_; uint8_t v_isShared_5752_; uint8_t v_isSharedCheck_5761_; 
v___x_5747_ = lean_st_ref_take(v___y_5682_);
v_followLock_x3f_5748_ = lean_ctor_get(v___x_5747_, 0);
v_startFailed_5749_ = lean_ctor_get_uint8(v___x_5747_, sizeof(void*)*1 + 1);
v_isSharedCheck_5761_ = !lean_is_exclusive(v___x_5747_);
if (v_isSharedCheck_5761_ == 0)
{
v___x_5751_ = v___x_5747_;
v_isShared_5752_ = v_isSharedCheck_5761_;
goto v_resetjp_5750_;
}
else
{
lean_inc(v_followLock_x3f_5748_);
lean_dec(v___x_5747_);
v___x_5751_ = lean_box(0);
v_isShared_5752_ = v_isSharedCheck_5761_;
goto v_resetjp_5750_;
}
v_resetjp_5750_:
{
lean_object* v___x_5754_; 
if (v_isShared_5752_ == 0)
{
v___x_5754_ = v___x_5751_;
goto v_reusejp_5753_;
}
else
{
lean_object* v_reuseFailAlloc_5760_; 
v_reuseFailAlloc_5760_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_5760_, 0, v_followLock_x3f_5748_);
lean_ctor_set_uint8(v_reuseFailAlloc_5760_, sizeof(void*)*1 + 1, v_startFailed_5749_);
v___x_5754_ = v_reuseFailAlloc_5760_;
goto v_reusejp_5753_;
}
v_reusejp_5753_:
{
lean_object* v___x_5755_; lean_object* v___x_5756_; lean_object* v___x_5758_; 
lean_ctor_set_uint8(v___x_5754_, sizeof(void*)*1, v___x_5688_);
v___x_5755_ = lean_st_ref_put(v___y_5682_, v___x_5754_);
v___x_5756_ = lean_box(v___x_5688_);
if (v_isShared_5746_ == 0)
{
lean_ctor_set(v___x_5745_, 0, v___x_5756_);
v___x_5758_ = v___x_5745_;
goto v_reusejp_5757_;
}
else
{
lean_object* v_reuseFailAlloc_5759_; 
v_reuseFailAlloc_5759_ = lean_alloc_ctor(0, 1, 0);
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
}
}
else
{
lean_object* v_a_5764_; lean_object* v___x_5766_; uint8_t v_isShared_5767_; uint8_t v_isSharedCheck_5771_; 
v_a_5764_ = lean_ctor_get(v___x_5743_, 0);
v_isSharedCheck_5771_ = !lean_is_exclusive(v___x_5743_);
if (v_isSharedCheck_5771_ == 0)
{
v___x_5766_ = v___x_5743_;
v_isShared_5767_ = v_isSharedCheck_5771_;
goto v_resetjp_5765_;
}
else
{
lean_inc(v_a_5764_);
lean_dec(v___x_5743_);
v___x_5766_ = lean_box(0);
v_isShared_5767_ = v_isSharedCheck_5771_;
goto v_resetjp_5765_;
}
v_resetjp_5765_:
{
lean_object* v___x_5769_; 
if (v_isShared_5767_ == 0)
{
v___x_5769_ = v___x_5766_;
goto v_reusejp_5768_;
}
else
{
lean_object* v_reuseFailAlloc_5770_; 
v_reuseFailAlloc_5770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5770_, 0, v_a_5764_);
v___x_5769_ = v_reuseFailAlloc_5770_;
goto v_reusejp_5768_;
}
v_reusejp_5768_:
{
return v___x_5769_;
}
}
}
}
else
{
lean_object* v_a_5772_; lean_object* v___x_5774_; uint8_t v_isShared_5775_; uint8_t v_isSharedCheck_5794_; 
v_a_5772_ = lean_ctor_get(v___x_5741_, 0);
v_isSharedCheck_5794_ = !lean_is_exclusive(v___x_5741_);
if (v_isSharedCheck_5794_ == 0)
{
v___x_5774_ = v___x_5741_;
v_isShared_5775_ = v_isSharedCheck_5794_;
goto v_resetjp_5773_;
}
else
{
lean_inc(v_a_5772_);
lean_dec(v___x_5741_);
v___x_5774_ = lean_box(0);
v_isShared_5775_ = v_isSharedCheck_5794_;
goto v_resetjp_5773_;
}
v_resetjp_5773_:
{
lean_object* v___x_5793_; 
v___x_5793_ = lean_io_prim_handle_unlock(v_a_5702_);
lean_dec(v_a_5702_);
lean_dec_ref(v___x_5793_);
goto v___jp_5791_;
v___jp_5776_:
{
lean_object* v___x_5777_; uint8_t v_startFailed_5778_; lean_object* v___x_5780_; uint8_t v_isShared_5781_; uint8_t v_isSharedCheck_5789_; 
v___x_5777_ = lean_st_ref_take(v___y_5682_);
v_startFailed_5778_ = lean_ctor_get_uint8(v___x_5777_, sizeof(void*)*1 + 1);
v_isSharedCheck_5789_ = !lean_is_exclusive(v___x_5777_);
if (v_isSharedCheck_5789_ == 0)
{
lean_object* v_unused_5790_; 
v_unused_5790_ = lean_ctor_get(v___x_5777_, 0);
lean_dec(v_unused_5790_);
v___x_5780_ = v___x_5777_;
v_isShared_5781_ = v_isSharedCheck_5789_;
goto v_resetjp_5779_;
}
else
{
lean_dec(v___x_5777_);
v___x_5780_ = lean_box(0);
v_isShared_5781_ = v_isSharedCheck_5789_;
goto v_resetjp_5779_;
}
v_resetjp_5779_:
{
lean_object* v___x_5783_; 
if (v_isShared_5781_ == 0)
{
lean_ctor_set(v___x_5780_, 0, v___x_5738_);
v___x_5783_ = v___x_5780_;
goto v_reusejp_5782_;
}
else
{
lean_object* v_reuseFailAlloc_5788_; 
v_reuseFailAlloc_5788_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_5788_, 0, v___x_5738_);
lean_ctor_set_uint8(v_reuseFailAlloc_5788_, sizeof(void*)*1 + 1, v_startFailed_5778_);
v___x_5783_ = v_reuseFailAlloc_5788_;
goto v_reusejp_5782_;
}
v_reusejp_5782_:
{
lean_object* v___x_5784_; lean_object* v___x_5786_; 
lean_ctor_set_uint8(v___x_5783_, sizeof(void*)*1, v_started_5685_);
v___x_5784_ = lean_st_ref_put(v___y_5682_, v___x_5783_);
if (v_isShared_5775_ == 0)
{
v___x_5786_ = v___x_5774_;
goto v_reusejp_5785_;
}
else
{
lean_object* v_reuseFailAlloc_5787_; 
v_reuseFailAlloc_5787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5787_, 0, v_a_5772_);
v___x_5786_ = v_reuseFailAlloc_5787_;
goto v_reusejp_5785_;
}
v_reusejp_5785_:
{
return v___x_5786_;
}
}
}
}
v___jp_5791_:
{
lean_object* v___x_5792_; 
v___x_5792_ = l_Lake_removeFileIfExists(v___x_5698_);
lean_dec_ref(v___x_5698_);
lean_dec_ref(v___x_5792_);
goto v___jp_5776_;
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
lean_dec(v_a_5702_);
lean_dec_ref(v___x_5698_);
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
return v___x_5703_;
}
}
else
{
lean_object* v_a_5801_; lean_object* v___x_5803_; uint8_t v_isShared_5804_; uint8_t v_isSharedCheck_5808_; 
lean_dec_ref(v___x_5698_);
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
v_a_5801_ = lean_ctor_get(v___x_5701_, 0);
v_isSharedCheck_5808_ = !lean_is_exclusive(v___x_5701_);
if (v_isSharedCheck_5808_ == 0)
{
v___x_5803_ = v___x_5701_;
v_isShared_5804_ = v_isSharedCheck_5808_;
goto v_resetjp_5802_;
}
else
{
lean_inc(v_a_5801_);
lean_dec(v___x_5701_);
v___x_5803_ = lean_box(0);
v_isShared_5804_ = v_isSharedCheck_5808_;
goto v_resetjp_5802_;
}
v_resetjp_5802_:
{
lean_object* v___x_5806_; 
if (v_isShared_5804_ == 0)
{
v___x_5806_ = v___x_5803_;
goto v_reusejp_5805_;
}
else
{
lean_object* v_reuseFailAlloc_5807_; 
v_reuseFailAlloc_5807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5807_, 0, v_a_5801_);
v___x_5806_ = v_reuseFailAlloc_5807_;
goto v_reusejp_5805_;
}
v_reusejp_5805_:
{
return v___x_5806_;
}
}
}
}
else
{
lean_object* v_a_5809_; lean_object* v___x_5811_; uint8_t v_isShared_5812_; uint8_t v_isSharedCheck_5816_; 
lean_dec_ref(v___x_5698_);
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
v_a_5809_ = lean_ctor_get(v___x_5699_, 0);
v_isSharedCheck_5816_ = !lean_is_exclusive(v___x_5699_);
if (v_isSharedCheck_5816_ == 0)
{
v___x_5811_ = v___x_5699_;
v_isShared_5812_ = v_isSharedCheck_5816_;
goto v_resetjp_5810_;
}
else
{
lean_inc(v_a_5809_);
lean_dec(v___x_5699_);
v___x_5811_ = lean_box(0);
v_isShared_5812_ = v_isSharedCheck_5816_;
goto v_resetjp_5810_;
}
v_resetjp_5810_:
{
lean_object* v___x_5814_; 
if (v_isShared_5812_ == 0)
{
v___x_5814_ = v___x_5811_;
goto v_reusejp_5813_;
}
else
{
lean_object* v_reuseFailAlloc_5815_; 
v_reuseFailAlloc_5815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5815_, 0, v_a_5809_);
v___x_5814_ = v_reuseFailAlloc_5815_;
goto v_reusejp_5813_;
}
v_reusejp_5813_:
{
return v___x_5814_;
}
}
}
}
else
{
lean_object* v_a_5817_; lean_object* v___x_5819_; uint8_t v_isShared_5820_; uint8_t v_isSharedCheck_5824_; 
lean_dec_ref(v_pushShell_5687_);
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
v_a_5817_ = lean_ctor_get(v___x_5692_, 0);
v_isSharedCheck_5824_ = !lean_is_exclusive(v___x_5692_);
if (v_isSharedCheck_5824_ == 0)
{
v___x_5819_ = v___x_5692_;
v_isShared_5820_ = v_isSharedCheck_5824_;
goto v_resetjp_5818_;
}
else
{
lean_inc(v_a_5817_);
lean_dec(v___x_5692_);
v___x_5819_ = lean_box(0);
v_isShared_5820_ = v_isSharedCheck_5824_;
goto v_resetjp_5818_;
}
v_resetjp_5818_:
{
lean_object* v___x_5822_; 
if (v_isShared_5820_ == 0)
{
v___x_5822_ = v___x_5819_;
goto v_reusejp_5821_;
}
else
{
lean_object* v_reuseFailAlloc_5823_; 
v_reuseFailAlloc_5823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5823_, 0, v_a_5817_);
v___x_5822_ = v_reuseFailAlloc_5823_;
goto v_reusejp_5821_;
}
v_reusejp_5821_:
{
return v___x_5822_;
}
}
}
}
}
else
{
uint8_t v___x_5825_; lean_object* v___x_5826_; lean_object* v___x_5827_; 
lean_dec_ref(v_cache_5681_);
lean_dec_ref(v_env_5680_);
v___x_5825_ = 0;
v___x_5826_ = lean_box(v___x_5825_);
v___x_5827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5827_, 0, v___x_5826_);
return v___x_5827_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_startBuildPush___lam__0___boxed(lean_object* v_env_5828_, lean_object* v_cache_5829_, lean_object* v___y_5830_, lean_object* v___y_5831_){
_start:
{
lean_object* v_res_5832_; 
v_res_5832_ = l_Lake_startBuildPush___lam__0(v_env_5828_, v_cache_5829_, v___y_5830_);
lean_dec(v___y_5830_);
return v_res_5832_;
}
}
LEAN_EXPORT lean_object* l_Lake_startBuildPush(lean_object* v_env_5833_, lean_object* v_cache_5834_){
_start:
{
lean_object* v___f_5836_; lean_object* v___x_5837_; lean_object* v___x_5838_; 
v___f_5836_ = lean_alloc_closure((void*)(l_Lake_startBuildPush___lam__0___boxed), 4, 2);
lean_closure_set(v___f_5836_, 0, v_env_5833_);
lean_closure_set(v___f_5836_, 1, v_cache_5834_);
v___x_5837_ = l___private_Lake_Build_Claim_0__Lake_buildPush;
v___x_5838_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_ClaimWait_after_spec__1___redArg(v___x_5837_, v___f_5836_);
return v___x_5838_;
}
}
LEAN_EXPORT lean_object* l_Lake_startBuildPush___boxed(lean_object* v_env_5839_, lean_object* v_cache_5840_, lean_object* v_a_5841_){
_start:
{
lean_object* v_res_5842_; 
v_res_5842_ = l_Lake_startBuildPush(v_env_5839_, v_cache_5840_);
return v_res_5842_;
}
}
LEAN_EXPORT lean_object* l_Lake_endBuildPush___lam__0(lean_object* v___y_5843_){
_start:
{
lean_object* v___x_5849_; lean_object* v_followLock_x3f_5850_; 
v___x_5849_ = lean_st_ref_get(v___y_5843_);
v_followLock_x3f_5850_ = lean_ctor_get(v___x_5849_, 0);
lean_inc(v_followLock_x3f_5850_);
lean_dec(v___x_5849_);
if (lean_obj_tag(v_followLock_x3f_5850_) == 1)
{
lean_object* v_val_5851_; lean_object* v___x_5852_; 
v_val_5851_ = lean_ctor_get(v_followLock_x3f_5850_, 0);
lean_inc(v_val_5851_);
lean_dec_ref_known(v_followLock_x3f_5850_, 1);
v___x_5852_ = lean_io_prim_handle_unlock(v_val_5851_);
lean_dec(v_val_5851_);
lean_dec_ref(v___x_5852_);
goto v___jp_5845_;
}
else
{
lean_dec(v_followLock_x3f_5850_);
goto v___jp_5845_;
}
v___jp_5845_:
{
lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; 
v___x_5846_ = ((lean_object*)(l_Lake_instInhabitedBuildPush_default___closed__0));
v___x_5847_ = lean_box(0);
v___x_5848_ = lean_st_ref_swap(v___y_5843_, v___x_5846_);
lean_dec(v___x_5848_);
return v___x_5847_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_endBuildPush___lam__0___boxed(lean_object* v___y_5853_, lean_object* v___y_5854_){
_start:
{
lean_object* v_res_5855_; 
v_res_5855_ = l_Lake_endBuildPush___lam__0(v___y_5853_);
lean_dec(v___y_5853_);
return v_res_5855_;
}
}
LEAN_EXPORT lean_object* l_Lake_endBuildPush(){
_start:
{
lean_object* v___f_5858_; lean_object* v___x_5859_; lean_object* v___x_5860_; 
v___f_5858_ = ((lean_object*)(l_Lake_endBuildPush___closed__0));
v___x_5859_ = l___private_Lake_Build_Claim_0__Lake_buildPush;
v___x_5860_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Claim_0__Lake_unregister_spec__2___redArg(v___x_5859_, v___f_5858_);
return v___x_5860_;
}
}
LEAN_EXPORT lean_object* l_Lake_endBuildPush___boxed(lean_object* v_a_5861_){
_start:
{
lean_object* v_res_5862_; 
v_res_5862_ = l_Lake_endBuildPush();
return v_res_5862_;
}
}
LEAN_EXPORT lean_object* l_Lake_runForegroundPush(lean_object* v_env_5876_, lean_object* v_cache_5877_){
_start:
{
lean_object* v___x_5879_; lean_object* v___x_5880_; lean_object* v_lake_5881_; lean_object* v_lake_5882_; lean_object* v___x_5883_; lean_object* v___x_5884_; lean_object* v___x_5885_; uint8_t v___x_5886_; uint8_t v___x_5887_; lean_object* v___x_5888_; lean_object* v___x_5889_; 
lean_inc_ref_n(v_cache_5877_, 2);
v___x_5879_ = l___private_Lake_Build_Claim_0__Lake_rotatePushLog(v_cache_5877_);
v___x_5880_ = ((lean_object*)(l_Lake_runForegroundPush___closed__0));
v_lake_5881_ = lean_ctor_get(v_env_5876_, 0);
v_lake_5882_ = lean_ctor_get(v_lake_5881_, 5);
lean_inc_ref(v_lake_5882_);
v___x_5883_ = ((lean_object*)(l_Lake_runForegroundPush___closed__1));
v___x_5884_ = lean_box(0);
v___x_5885_ = l___private_Lake_Build_Claim_0__Lake_pushEnv(v_env_5876_, v_cache_5877_);
v___x_5886_ = 1;
v___x_5887_ = 0;
v___x_5888_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_5888_, 0, v___x_5880_);
lean_ctor_set(v___x_5888_, 1, v_lake_5882_);
lean_ctor_set(v___x_5888_, 2, v___x_5883_);
lean_ctor_set(v___x_5888_, 3, v___x_5884_);
lean_ctor_set(v___x_5888_, 4, v___x_5885_);
lean_ctor_set_uint8(v___x_5888_, sizeof(void*)*5, v___x_5886_);
lean_ctor_set_uint8(v___x_5888_, sizeof(void*)*5 + 1, v___x_5887_);
v___x_5889_ = l_Lake_outputProc(v___x_5888_, v___x_5884_, v___x_5886_);
lean_dec_ref_known(v___x_5888_, 5);
if (lean_obj_tag(v___x_5889_) == 0)
{
lean_object* v_a_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; uint8_t v___x_5893_; lean_object* v___x_5894_; 
v_a_5890_ = lean_ctor_get(v___x_5889_, 0);
lean_inc(v_a_5890_);
lean_dec_ref_known(v___x_5889_, 1);
v___x_5891_ = ((lean_object*)(l___private_Lake_Build_Claim_0__Lake_rotatePushLog___closed__0));
v___x_5892_ = l_System_FilePath_join(v_cache_5877_, v___x_5891_);
v___x_5893_ = 4;
v___x_5894_ = lean_io_prim_handle_mk(v___x_5892_, v___x_5893_);
lean_dec_ref(v___x_5892_);
if (lean_obj_tag(v___x_5894_) == 0)
{
lean_object* v_a_5895_; uint32_t v___x_5896_; uint32_t v_exitCode_5897_; lean_object* v_stdout_5898_; lean_object* v_stderr_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; lean_object* v___x_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; lean_object* v___x_5913_; 
v_a_5895_ = lean_ctor_get(v___x_5894_, 0);
lean_inc(v_a_5895_);
lean_dec_ref_known(v___x_5894_, 1);
v___x_5896_ = lean_io_process_get_pid();
v_exitCode_5897_ = lean_ctor_get_uint32(v_a_5890_, sizeof(void*)*2);
v_stdout_5898_ = lean_ctor_get(v_a_5890_, 0);
lean_inc_ref(v_stdout_5898_);
v_stderr_5899_ = lean_ctor_get(v_a_5890_, 1);
lean_inc_ref(v_stderr_5899_);
lean_dec(v_a_5890_);
v___x_5900_ = ((lean_object*)(l_Lake_runForegroundPush___closed__2));
v___x_5901_ = lean_uint32_to_nat(v___x_5896_);
v___x_5902_ = l_Nat_reprFast(v___x_5901_);
v___x_5903_ = lean_string_append(v___x_5900_, v___x_5902_);
lean_dec_ref(v___x_5902_);
v___x_5904_ = ((lean_object*)(l_Lake_runForegroundPush___closed__3));
v___x_5905_ = lean_string_append(v___x_5903_, v___x_5904_);
v___x_5906_ = lean_uint32_to_nat(v_exitCode_5897_);
v___x_5907_ = l_Nat_reprFast(v___x_5906_);
v___x_5908_ = lean_string_append(v___x_5905_, v___x_5907_);
lean_dec_ref(v___x_5907_);
v___x_5909_ = ((lean_object*)(l_Lake_runForegroundPush___closed__4));
v___x_5910_ = lean_string_append(v___x_5908_, v___x_5909_);
v___x_5911_ = lean_string_append(v___x_5910_, v_stdout_5898_);
lean_dec_ref(v_stdout_5898_);
v___x_5912_ = lean_string_append(v___x_5911_, v_stderr_5899_);
lean_dec_ref(v_stderr_5899_);
v___x_5913_ = lean_io_prim_handle_put_str(v_a_5895_, v___x_5912_);
lean_dec_ref(v___x_5912_);
lean_dec(v_a_5895_);
if (lean_obj_tag(v___x_5913_) == 0)
{
lean_object* v___x_5915_; uint8_t v_isShared_5916_; uint8_t v_isSharedCheck_5921_; 
v_isSharedCheck_5921_ = !lean_is_exclusive(v___x_5913_);
if (v_isSharedCheck_5921_ == 0)
{
lean_object* v_unused_5922_; 
v_unused_5922_ = lean_ctor_get(v___x_5913_, 0);
lean_dec(v_unused_5922_);
v___x_5915_ = v___x_5913_;
v_isShared_5916_ = v_isSharedCheck_5921_;
goto v_resetjp_5914_;
}
else
{
lean_dec(v___x_5913_);
v___x_5915_ = lean_box(0);
v_isShared_5916_ = v_isSharedCheck_5921_;
goto v_resetjp_5914_;
}
v_resetjp_5914_:
{
lean_object* v___x_5917_; lean_object* v___x_5919_; 
v___x_5917_ = lean_box_uint32(v_exitCode_5897_);
if (v_isShared_5916_ == 0)
{
lean_ctor_set(v___x_5915_, 0, v___x_5917_);
v___x_5919_ = v___x_5915_;
goto v_reusejp_5918_;
}
else
{
lean_object* v_reuseFailAlloc_5920_; 
v_reuseFailAlloc_5920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5920_, 0, v___x_5917_);
v___x_5919_ = v_reuseFailAlloc_5920_;
goto v_reusejp_5918_;
}
v_reusejp_5918_:
{
return v___x_5919_;
}
}
}
else
{
lean_object* v_a_5923_; lean_object* v___x_5925_; uint8_t v_isShared_5926_; uint8_t v_isSharedCheck_5930_; 
v_a_5923_ = lean_ctor_get(v___x_5913_, 0);
v_isSharedCheck_5930_ = !lean_is_exclusive(v___x_5913_);
if (v_isSharedCheck_5930_ == 0)
{
v___x_5925_ = v___x_5913_;
v_isShared_5926_ = v_isSharedCheck_5930_;
goto v_resetjp_5924_;
}
else
{
lean_inc(v_a_5923_);
lean_dec(v___x_5913_);
v___x_5925_ = lean_box(0);
v_isShared_5926_ = v_isSharedCheck_5930_;
goto v_resetjp_5924_;
}
v_resetjp_5924_:
{
lean_object* v___x_5928_; 
if (v_isShared_5926_ == 0)
{
v___x_5928_ = v___x_5925_;
goto v_reusejp_5927_;
}
else
{
lean_object* v_reuseFailAlloc_5929_; 
v_reuseFailAlloc_5929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5929_, 0, v_a_5923_);
v___x_5928_ = v_reuseFailAlloc_5929_;
goto v_reusejp_5927_;
}
v_reusejp_5927_:
{
return v___x_5928_;
}
}
}
}
else
{
lean_object* v_a_5931_; lean_object* v___x_5933_; uint8_t v_isShared_5934_; uint8_t v_isSharedCheck_5938_; 
lean_dec(v_a_5890_);
v_a_5931_ = lean_ctor_get(v___x_5894_, 0);
v_isSharedCheck_5938_ = !lean_is_exclusive(v___x_5894_);
if (v_isSharedCheck_5938_ == 0)
{
v___x_5933_ = v___x_5894_;
v_isShared_5934_ = v_isSharedCheck_5938_;
goto v_resetjp_5932_;
}
else
{
lean_inc(v_a_5931_);
lean_dec(v___x_5894_);
v___x_5933_ = lean_box(0);
v_isShared_5934_ = v_isSharedCheck_5938_;
goto v_resetjp_5932_;
}
v_resetjp_5932_:
{
lean_object* v___x_5936_; 
if (v_isShared_5934_ == 0)
{
v___x_5936_ = v___x_5933_;
goto v_reusejp_5935_;
}
else
{
lean_object* v_reuseFailAlloc_5937_; 
v_reuseFailAlloc_5937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5937_, 0, v_a_5931_);
v___x_5936_ = v_reuseFailAlloc_5937_;
goto v_reusejp_5935_;
}
v_reusejp_5935_:
{
return v___x_5936_;
}
}
}
}
else
{
lean_object* v_a_5939_; lean_object* v___x_5941_; uint8_t v_isShared_5942_; uint8_t v_isSharedCheck_5946_; 
lean_dec_ref(v_cache_5877_);
v_a_5939_ = lean_ctor_get(v___x_5889_, 0);
v_isSharedCheck_5946_ = !lean_is_exclusive(v___x_5889_);
if (v_isSharedCheck_5946_ == 0)
{
v___x_5941_ = v___x_5889_;
v_isShared_5942_ = v_isSharedCheck_5946_;
goto v_resetjp_5940_;
}
else
{
lean_inc(v_a_5939_);
lean_dec(v___x_5889_);
v___x_5941_ = lean_box(0);
v_isShared_5942_ = v_isSharedCheck_5946_;
goto v_resetjp_5940_;
}
v_resetjp_5940_:
{
lean_object* v___x_5944_; 
if (v_isShared_5942_ == 0)
{
v___x_5944_ = v___x_5941_;
goto v_reusejp_5943_;
}
else
{
lean_object* v_reuseFailAlloc_5945_; 
v_reuseFailAlloc_5945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5945_, 0, v_a_5939_);
v___x_5944_ = v_reuseFailAlloc_5945_;
goto v_reusejp_5943_;
}
v_reusejp_5943_:
{
return v___x_5944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_runForegroundPush___boxed(lean_object* v_env_5947_, lean_object* v_cache_5948_, lean_object* v_a_5949_){
_start:
{
lean_object* v_res_5950_; 
v_res_5950_ = l_Lake_runForegroundPush(v_env_5947_, v_cache_5948_);
return v_res_5950_;
}
}
LEAN_EXPORT uint8_t l_Lake_canDetachPush(lean_object* v_env_5951_){
_start:
{
lean_object* v_pushShell_5953_; uint8_t v___x_5954_; 
v_pushShell_5953_ = lean_ctor_get(v_env_5951_, 24);
v___x_5954_ = l_System_FilePath_pathExists(v_pushShell_5953_);
return v___x_5954_;
}
}
LEAN_EXPORT lean_object* l_Lake_canDetachPush___boxed(lean_object* v_env_5955_, lean_object* v_a_5956_){
_start:
{
uint8_t v_res_5957_; lean_object* v_r_5958_; 
v_res_5957_ = l_Lake_canDetachPush(v_env_5955_);
lean_dec_ref(v_env_5955_);
v_r_5958_ = lean_box(v_res_5957_);
return v_r_5958_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__0(lean_object* v_x_5959_, lean_object* v_x_5960_){
_start:
{
lean_object* v___x_5962_; lean_object* v___x_5963_; 
v___x_5962_ = lean_box(0);
v___x_5963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5963_, 0, v___x_5962_);
return v___x_5963_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__0___boxed(lean_object* v_x_5964_, lean_object* v_x_5965_, lean_object* v___y_5966_){
_start:
{
lean_object* v_res_5967_; 
v_res_5967_ = l_Lake_queueCompiledOutputs___redArg___lam__0(v_x_5964_, v_x_5965_);
lean_dec(v_x_5965_);
lean_dec(v_x_5964_);
return v_res_5967_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__1(lean_object* v___x_5968_){
_start:
{
lean_object* v___x_5970_; 
v___x_5970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5970_, 0, v___x_5968_);
return v___x_5970_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__1___boxed(lean_object* v___x_5971_, lean_object* v___y_5972_){
_start:
{
lean_object* v_res_5973_; 
v_res_5973_ = l_Lake_queueCompiledOutputs___redArg___lam__1(v___x_5971_);
return v_res_5973_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__2(lean_object* v_lakeEnv_5975_, lean_object* v_lakeCache_5976_, lean_object* v___x_5977_, lean_object* v_remoteReadStatus_5978_){
_start:
{
lean_object* v___x_5980_; 
v___x_5980_ = l_Lake_startBuildPush(v_lakeEnv_5975_, v_lakeCache_5976_);
if (lean_obj_tag(v___x_5980_) == 0)
{
lean_object* v___x_5982_; uint8_t v_isShared_5983_; uint8_t v_isSharedCheck_5987_; 
v_isSharedCheck_5987_ = !lean_is_exclusive(v___x_5980_);
if (v_isSharedCheck_5987_ == 0)
{
lean_object* v_unused_5988_; 
v_unused_5988_ = lean_ctor_get(v___x_5980_, 0);
lean_dec(v_unused_5988_);
v___x_5982_ = v___x_5980_;
v_isShared_5983_ = v_isSharedCheck_5987_;
goto v_resetjp_5981_;
}
else
{
lean_dec(v___x_5980_);
v___x_5982_ = lean_box(0);
v_isShared_5983_ = v_isSharedCheck_5987_;
goto v_resetjp_5981_;
}
v_resetjp_5981_:
{
lean_object* v___x_5985_; 
if (v_isShared_5983_ == 0)
{
lean_ctor_set(v___x_5982_, 0, v___x_5977_);
v___x_5985_ = v___x_5982_;
goto v_reusejp_5984_;
}
else
{
lean_object* v_reuseFailAlloc_5986_; 
v_reuseFailAlloc_5986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5986_, 0, v___x_5977_);
v___x_5985_ = v_reuseFailAlloc_5986_;
goto v_reusejp_5984_;
}
v_reusejp_5984_:
{
return v___x_5985_;
}
}
}
else
{
lean_object* v_a_5989_; lean_object* v___x_5991_; uint8_t v_isShared_5992_; uint8_t v_isSharedCheck_6036_; 
v_a_5989_ = lean_ctor_get(v___x_5980_, 0);
v_isSharedCheck_6036_ = !lean_is_exclusive(v___x_5980_);
if (v_isSharedCheck_6036_ == 0)
{
v___x_5991_ = v___x_5980_;
v_isShared_5992_ = v_isSharedCheck_6036_;
goto v_resetjp_5990_;
}
else
{
lean_inc(v_a_5989_);
lean_dec(v___x_5980_);
v___x_5991_ = lean_box(0);
v_isShared_5992_ = v_isSharedCheck_6036_;
goto v_resetjp_5990_;
}
v_resetjp_5990_:
{
uint8_t v___x_5993_; 
v___x_5993_ = l___private_Lake_Build_Claim_0__Lake_firstPushStartFailure();
if (v___x_5993_ == 0)
{
lean_object* v___x_5995_; 
lean_dec(v_a_5989_);
if (v_isShared_5992_ == 0)
{
lean_ctor_set_tag(v___x_5991_, 0);
lean_ctor_set(v___x_5991_, 0, v___x_5977_);
v___x_5995_ = v___x_5991_;
goto v_reusejp_5994_;
}
else
{
lean_object* v_reuseFailAlloc_5996_; 
v_reuseFailAlloc_5996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5996_, 0, v___x_5977_);
v___x_5995_ = v_reuseFailAlloc_5996_;
goto v_reusejp_5994_;
}
v_reusejp_5994_:
{
return v___x_5995_;
}
}
else
{
lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v_failures_6002_; lean_object* v_lastError_6003_; lean_object* v_unansweredInRow_6004_; lean_object* v_unansweredSince_6005_; lean_object* v_stopped_x3f_6006_; lean_object* v_changedAt_6007_; lean_object* v_stops_6008_; lean_object* v_resumes_6009_; lean_object* v_probes_6010_; uint8_t v_probing_6011_; lean_object* v_probeAt_6012_; lean_object* v_notices_6013_; lean_object* v___x_6015_; uint8_t v_isShared_6016_; uint8_t v_isSharedCheck_6025_; 
v___x_5997_ = ((lean_object*)(l_Lake_queueCompiledOutputs___redArg___lam__2___closed__0));
v___x_5998_ = lean_io_error_to_string(v_a_5989_);
v___x_5999_ = lean_string_append(v___x_5997_, v___x_5998_);
lean_dec_ref(v___x_5998_);
v___x_6000_ = lean_st_ref_take(v_remoteReadStatus_5978_);
lean_inc(v___x_6000_);
lean_inc_ref(v___x_5999_);
v___x_6001_ = l_Lake_RemoteReadStatus_add(v___x_5999_, v___x_6000_);
v_failures_6002_ = lean_ctor_get(v___x_6001_, 0);
lean_inc(v_failures_6002_);
v_lastError_6003_ = lean_ctor_get(v___x_6001_, 1);
lean_inc_ref(v_lastError_6003_);
v_unansweredInRow_6004_ = lean_ctor_get(v___x_6001_, 2);
lean_inc(v_unansweredInRow_6004_);
v_unansweredSince_6005_ = lean_ctor_get(v___x_6001_, 3);
lean_inc(v_unansweredSince_6005_);
v_stopped_x3f_6006_ = lean_ctor_get(v___x_6001_, 4);
lean_inc(v_stopped_x3f_6006_);
v_changedAt_6007_ = lean_ctor_get(v___x_6001_, 5);
lean_inc(v_changedAt_6007_);
v_stops_6008_ = lean_ctor_get(v___x_6001_, 6);
lean_inc(v_stops_6008_);
v_resumes_6009_ = lean_ctor_get(v___x_6001_, 7);
lean_inc(v_resumes_6009_);
v_probes_6010_ = lean_ctor_get(v___x_6001_, 8);
lean_inc(v_probes_6010_);
v_probing_6011_ = lean_ctor_get_uint8(v___x_6001_, sizeof(void*)*11);
v_probeAt_6012_ = lean_ctor_get(v___x_6001_, 9);
lean_inc(v_probeAt_6012_);
lean_dec_ref(v___x_6001_);
v_notices_6013_ = lean_ctor_get(v___x_6000_, 10);
v_isSharedCheck_6025_ = !lean_is_exclusive(v___x_6000_);
if (v_isSharedCheck_6025_ == 0)
{
lean_object* v_unused_6026_; lean_object* v_unused_6027_; lean_object* v_unused_6028_; lean_object* v_unused_6029_; lean_object* v_unused_6030_; lean_object* v_unused_6031_; lean_object* v_unused_6032_; lean_object* v_unused_6033_; lean_object* v_unused_6034_; lean_object* v_unused_6035_; 
v_unused_6026_ = lean_ctor_get(v___x_6000_, 9);
lean_dec(v_unused_6026_);
v_unused_6027_ = lean_ctor_get(v___x_6000_, 8);
lean_dec(v_unused_6027_);
v_unused_6028_ = lean_ctor_get(v___x_6000_, 7);
lean_dec(v_unused_6028_);
v_unused_6029_ = lean_ctor_get(v___x_6000_, 6);
lean_dec(v_unused_6029_);
v_unused_6030_ = lean_ctor_get(v___x_6000_, 5);
lean_dec(v_unused_6030_);
v_unused_6031_ = lean_ctor_get(v___x_6000_, 4);
lean_dec(v_unused_6031_);
v_unused_6032_ = lean_ctor_get(v___x_6000_, 3);
lean_dec(v_unused_6032_);
v_unused_6033_ = lean_ctor_get(v___x_6000_, 2);
lean_dec(v_unused_6033_);
v_unused_6034_ = lean_ctor_get(v___x_6000_, 1);
lean_dec(v_unused_6034_);
v_unused_6035_ = lean_ctor_get(v___x_6000_, 0);
lean_dec(v_unused_6035_);
v___x_6015_ = v___x_6000_;
v_isShared_6016_ = v_isSharedCheck_6025_;
goto v_resetjp_6014_;
}
else
{
lean_inc(v_notices_6013_);
lean_dec(v___x_6000_);
v___x_6015_ = lean_box(0);
v_isShared_6016_ = v_isSharedCheck_6025_;
goto v_resetjp_6014_;
}
v_resetjp_6014_:
{
lean_object* v___x_6017_; lean_object* v___x_6019_; 
v___x_6017_ = lean_array_push(v_notices_6013_, v___x_5999_);
if (v_isShared_6016_ == 0)
{
lean_ctor_set(v___x_6015_, 10, v___x_6017_);
lean_ctor_set(v___x_6015_, 9, v_probeAt_6012_);
lean_ctor_set(v___x_6015_, 8, v_probes_6010_);
lean_ctor_set(v___x_6015_, 7, v_resumes_6009_);
lean_ctor_set(v___x_6015_, 6, v_stops_6008_);
lean_ctor_set(v___x_6015_, 5, v_changedAt_6007_);
lean_ctor_set(v___x_6015_, 4, v_stopped_x3f_6006_);
lean_ctor_set(v___x_6015_, 3, v_unansweredSince_6005_);
lean_ctor_set(v___x_6015_, 2, v_unansweredInRow_6004_);
lean_ctor_set(v___x_6015_, 1, v_lastError_6003_);
lean_ctor_set(v___x_6015_, 0, v_failures_6002_);
v___x_6019_ = v___x_6015_;
goto v_reusejp_6018_;
}
else
{
lean_object* v_reuseFailAlloc_6024_; 
v_reuseFailAlloc_6024_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_6024_, 0, v_failures_6002_);
lean_ctor_set(v_reuseFailAlloc_6024_, 1, v_lastError_6003_);
lean_ctor_set(v_reuseFailAlloc_6024_, 2, v_unansweredInRow_6004_);
lean_ctor_set(v_reuseFailAlloc_6024_, 3, v_unansweredSince_6005_);
lean_ctor_set(v_reuseFailAlloc_6024_, 4, v_stopped_x3f_6006_);
lean_ctor_set(v_reuseFailAlloc_6024_, 5, v_changedAt_6007_);
lean_ctor_set(v_reuseFailAlloc_6024_, 6, v_stops_6008_);
lean_ctor_set(v_reuseFailAlloc_6024_, 7, v_resumes_6009_);
lean_ctor_set(v_reuseFailAlloc_6024_, 8, v_probes_6010_);
lean_ctor_set(v_reuseFailAlloc_6024_, 9, v_probeAt_6012_);
lean_ctor_set(v_reuseFailAlloc_6024_, 10, v___x_6017_);
v___x_6019_ = v_reuseFailAlloc_6024_;
goto v_reusejp_6018_;
}
v_reusejp_6018_:
{
lean_object* v___x_6020_; lean_object* v___x_6022_; 
lean_ctor_set_uint8(v___x_6019_, sizeof(void*)*11, v_probing_6011_);
v___x_6020_ = lean_st_ref_put(v_remoteReadStatus_5978_, v___x_6019_);
if (v_isShared_5992_ == 0)
{
lean_ctor_set_tag(v___x_5991_, 0);
lean_ctor_set(v___x_5991_, 0, v___x_6020_);
v___x_6022_ = v___x_5991_;
goto v_reusejp_6021_;
}
else
{
lean_object* v_reuseFailAlloc_6023_; 
v_reuseFailAlloc_6023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6023_, 0, v___x_6020_);
v___x_6022_ = v_reuseFailAlloc_6023_;
goto v_reusejp_6021_;
}
v_reusejp_6021_:
{
return v___x_6022_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__2___boxed(lean_object* v_lakeEnv_6037_, lean_object* v_lakeCache_6038_, lean_object* v___x_6039_, lean_object* v_remoteReadStatus_6040_, lean_object* v___y_6041_){
_start:
{
lean_object* v_res_6042_; 
v_res_6042_ = l_Lake_queueCompiledOutputs___redArg___lam__2(v_lakeEnv_6037_, v_lakeCache_6038_, v___x_6039_, v_remoteReadStatus_6040_);
lean_dec(v_remoteReadStatus_6040_);
return v_res_6042_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__3(lean_object* v_claim_x3f_6043_, lean_object* v_released_x3f_6044_, lean_object* v___f_6045_){
_start:
{
if (lean_obj_tag(v_claim_x3f_6043_) == 1)
{
if (lean_obj_tag(v_released_x3f_6044_) == 1)
{
lean_object* v_val_6047_; lean_object* v_val_6048_; lean_object* v_fst_6049_; lean_object* v_snd_6050_; lean_object* v___x_6051_; 
lean_dec_ref(v___f_6045_);
v_val_6047_ = lean_ctor_get(v_released_x3f_6044_, 0);
lean_inc(v_val_6047_);
lean_dec_ref_known(v_released_x3f_6044_, 1);
v_val_6048_ = lean_ctor_get(v_claim_x3f_6043_, 0);
lean_inc(v_val_6048_);
lean_dec_ref_known(v_claim_x3f_6043_, 1);
v_fst_6049_ = lean_ctor_get(v_val_6047_, 0);
lean_inc(v_fst_6049_);
v_snd_6050_ = lean_ctor_get(v_val_6047_, 1);
lean_inc(v_snd_6050_);
lean_dec(v_val_6047_);
v___x_6051_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailedIO(v_val_6048_, v_fst_6049_, v_snd_6050_);
lean_dec(v_snd_6050_);
return v___x_6051_;
}
else
{
lean_object* v___x_6052_; 
v___x_6052_ = lean_apply_3(v___f_6045_, v_claim_x3f_6043_, v_released_x3f_6044_, lean_box(0));
return v___x_6052_;
}
}
else
{
lean_object* v___x_6053_; 
v___x_6053_ = lean_apply_3(v___f_6045_, v_claim_x3f_6043_, v_released_x3f_6044_, lean_box(0));
return v___x_6053_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___lam__3___boxed(lean_object* v_claim_x3f_6054_, lean_object* v_released_x3f_6055_, lean_object* v___f_6056_, lean_object* v___y_6057_){
_start:
{
lean_object* v_res_6058_; 
v_res_6058_ = l_Lake_queueCompiledOutputs___redArg___lam__3(v_claim_x3f_6054_, v_released_x3f_6055_, v___f_6056_);
return v_res_6058_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg(lean_object* v_claim_x3f_6063_, lean_object* v_pkg_6064_, uint64_t v_inputHash_6065_, lean_object* v_target_6066_, lean_object* v_srcHash_x3f_6067_, lean_object* v_data_6068_, lean_object* v_log_6069_, lean_object* v_usageKeep_x3f_6070_, uint8_t v_publish_6071_, lean_object* v_a_6072_, lean_object* v_a_6073_){
_start:
{
lean_object* v___y_6076_; lean_object* v___y_6080_; lean_object* v___y_6081_; uint8_t v___y_6093_; lean_object* v___y_6094_; lean_object* v___y_6095_; lean_object* v___y_6097_; uint8_t v_queued_6098_; lean_object* v___y_6099_; lean_object* v___y_6100_; lean_object* v___y_6108_; lean_object* v___y_6109_; lean_object* v___y_6110_; lean_object* v___y_6111_; lean_object* v___y_6112_; lean_object* v___f_6126_; lean_object* v_released_x3f_6128_; lean_object* v___y_6129_; lean_object* v___y_6130_; 
v___f_6126_ = ((lean_object*)(l_Lake_queueCompiledOutputs___redArg___closed__2));
if (lean_obj_tag(v_claim_x3f_6063_) == 0)
{
lean_object* v___x_6136_; 
v___x_6136_ = lean_box(0);
v_released_x3f_6128_ = v___x_6136_;
v___y_6129_ = v_a_6072_;
v___y_6130_ = v_a_6073_;
goto v___jp_6127_;
}
else
{
lean_object* v_val_6137_; lean_object* v___x_6138_; 
v_val_6137_ = lean_ctor_get(v_claim_x3f_6063_, 0);
lean_inc(v_val_6137_);
v___x_6138_ = l___private_Lake_Build_Claim_0__Lake_releaseClaim(v_val_6137_);
v_released_x3f_6128_ = v___x_6138_;
v___y_6129_ = v_a_6072_;
v___y_6130_ = v_a_6073_;
goto v___jp_6127_;
}
v___jp_6075_:
{
lean_object* v___x_6077_; lean_object* v___x_6078_; 
v___x_6077_ = lean_box(0);
v___x_6078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6078_, 0, v___x_6077_);
lean_ctor_set(v___x_6078_, 1, v___y_6076_);
return v___x_6078_;
}
v___jp_6079_:
{
lean_object* v_toContext_6082_; lean_object* v_remoteReadStatus_6083_; lean_object* v_lakeEnv_6084_; lean_object* v_lakeCache_6085_; lean_object* v___x_6086_; 
v_toContext_6082_ = lean_ctor_get(v___y_6080_, 1);
v_remoteReadStatus_6083_ = lean_ctor_get(v___y_6080_, 6);
v_lakeEnv_6084_ = lean_ctor_get(v_toContext_6082_, 0);
v_lakeCache_6085_ = lean_ctor_get(v_toContext_6082_, 2);
v___x_6086_ = l_Lake_Env_remoteCacheClaimService_x3f(v_lakeEnv_6084_);
if (lean_obj_tag(v___x_6086_) == 0)
{
v___y_6076_ = v___y_6081_;
goto v___jp_6075_;
}
else
{
lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___f_6089_; lean_object* v___f_6090_; lean_object* v___x_6091_; 
lean_dec_ref_known(v___x_6086_, 1);
v___x_6087_ = ((lean_object*)(l_Lake_queueCompiledOutputs___redArg___closed__0));
v___x_6088_ = lean_box(0);
v___f_6089_ = ((lean_object*)(l_Lake_queueCompiledOutputs___redArg___closed__1));
lean_inc(v_remoteReadStatus_6083_);
lean_inc_ref(v_lakeCache_6085_);
lean_inc_ref(v_lakeEnv_6084_);
v___f_6090_ = lean_alloc_closure((void*)(l_Lake_queueCompiledOutputs___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_6090_, 0, v_lakeEnv_6084_);
lean_closure_set(v___f_6090_, 1, v_lakeCache_6085_);
lean_closure_set(v___f_6090_, 2, v___x_6088_);
lean_closure_set(v___f_6090_, 3, v_remoteReadStatus_6083_);
v___x_6091_ = l_Lake_publishAfterAdmission___redArg(v___x_6087_, v___f_6090_, v___f_6089_, v___y_6080_, v___y_6081_);
return v___x_6091_;
}
}
v___jp_6092_:
{
if (v___y_6093_ == 0)
{
v___y_6076_ = v___y_6095_;
goto v___jp_6075_;
}
else
{
v___y_6080_ = v___y_6094_;
v___y_6081_ = v___y_6095_;
goto v___jp_6079_;
}
}
v___jp_6096_:
{
if (lean_obj_tag(v_claim_x3f_6063_) == 1)
{
if (lean_obj_tag(v___y_6097_) == 1)
{
lean_object* v_val_6101_; 
v_val_6101_ = lean_ctor_get(v___y_6097_, 0);
lean_inc(v_val_6101_);
lean_dec_ref_known(v___y_6097_, 1);
if (v_queued_6098_ == 0)
{
lean_object* v_val_6102_; lean_object* v_fst_6103_; lean_object* v_snd_6104_; lean_object* v___x_6105_; lean_object* v_a_6106_; 
v_val_6102_ = lean_ctor_get(v_claim_x3f_6063_, 0);
lean_inc(v_val_6102_);
lean_dec_ref_known(v_claim_x3f_6063_, 1);
v_fst_6103_ = lean_ctor_get(v_val_6101_, 0);
lean_inc(v_fst_6103_);
v_snd_6104_ = lean_ctor_get(v_val_6101_, 1);
lean_inc(v_snd_6104_);
lean_dec(v_val_6101_);
v___x_6105_ = l___private_Lake_Build_Claim_0__Lake_markClaimFailed___redArg(v_val_6102_, v_fst_6103_, v_snd_6104_, v___y_6100_);
v_a_6106_ = lean_ctor_get(v___x_6105_, 1);
lean_inc(v_a_6106_);
lean_dec_ref(v___x_6105_);
v___y_6076_ = v_a_6106_;
goto v___jp_6075_;
}
else
{
lean_dec(v_val_6101_);
lean_dec_ref_known(v_claim_x3f_6063_, 1);
v___y_6080_ = v___y_6099_;
v___y_6081_ = v___y_6100_;
goto v___jp_6079_;
}
}
else
{
lean_dec_ref_known(v_claim_x3f_6063_, 1);
lean_dec(v___y_6097_);
v___y_6093_ = v_queued_6098_;
v___y_6094_ = v___y_6099_;
v___y_6095_ = v___y_6100_;
goto v___jp_6092_;
}
}
else
{
lean_dec(v___y_6097_);
lean_dec(v_claim_x3f_6063_);
v___y_6093_ = v_queued_6098_;
v___y_6094_ = v___y_6099_;
v___y_6095_ = v___y_6100_;
goto v___jp_6092_;
}
}
v___jp_6107_:
{
lean_object* v___x_6113_; 
v___x_6113_ = l_Lake_queueRemotePush___redArg(v_pkg_6064_, v_inputHash_6065_, v_target_6066_, v_srcHash_x3f_6067_, v_data_6068_, v_log_6069_, v___y_6112_, v_usageKeep_x3f_6070_, v___y_6111_, v___y_6108_, v___y_6110_);
if (lean_obj_tag(v___x_6113_) == 0)
{
lean_object* v_a_6114_; lean_object* v_a_6115_; uint8_t v___x_6116_; 
v_a_6114_ = lean_ctor_get(v___x_6113_, 0);
lean_inc(v_a_6114_);
v_a_6115_ = lean_ctor_get(v___x_6113_, 1);
lean_inc(v_a_6115_);
lean_dec_ref_known(v___x_6113_, 2);
v___x_6116_ = lean_unbox(v_a_6114_);
lean_dec(v_a_6114_);
v___y_6097_ = v___y_6109_;
v_queued_6098_ = v___x_6116_;
v___y_6099_ = v___y_6108_;
v___y_6100_ = v_a_6115_;
goto v___jp_6096_;
}
else
{
lean_object* v_a_6117_; lean_object* v_a_6118_; lean_object* v___x_6120_; uint8_t v_isShared_6121_; uint8_t v_isSharedCheck_6125_; 
lean_dec(v___y_6109_);
lean_dec(v_claim_x3f_6063_);
v_a_6117_ = lean_ctor_get(v___x_6113_, 0);
v_a_6118_ = lean_ctor_get(v___x_6113_, 1);
v_isSharedCheck_6125_ = !lean_is_exclusive(v___x_6113_);
if (v_isSharedCheck_6125_ == 0)
{
v___x_6120_ = v___x_6113_;
v_isShared_6121_ = v_isSharedCheck_6125_;
goto v_resetjp_6119_;
}
else
{
lean_inc(v_a_6118_);
lean_inc(v_a_6117_);
lean_dec(v___x_6113_);
v___x_6120_ = lean_box(0);
v_isShared_6121_ = v_isSharedCheck_6125_;
goto v_resetjp_6119_;
}
v_resetjp_6119_:
{
lean_object* v___x_6123_; 
if (v_isShared_6121_ == 0)
{
v___x_6123_ = v___x_6120_;
goto v_reusejp_6122_;
}
else
{
lean_object* v_reuseFailAlloc_6124_; 
v_reuseFailAlloc_6124_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6124_, 0, v_a_6117_);
lean_ctor_set(v_reuseFailAlloc_6124_, 1, v_a_6118_);
v___x_6123_ = v_reuseFailAlloc_6124_;
goto v_reusejp_6122_;
}
v_reusejp_6122_:
{
return v___x_6123_;
}
}
}
}
v___jp_6127_:
{
if (v_publish_6071_ == 0)
{
lean_dec(v_usageKeep_x3f_6070_);
lean_dec(v_data_6068_);
lean_dec(v_srcHash_x3f_6067_);
lean_dec_ref(v_target_6066_);
lean_dec_ref(v_pkg_6064_);
v___y_6097_ = v_released_x3f_6128_;
v_queued_6098_ = v_publish_6071_;
v___y_6099_ = v___y_6129_;
v___y_6100_ = v___y_6130_;
goto v___jp_6096_;
}
else
{
lean_object* v_abort_6131_; 
lean_inc(v_released_x3f_6128_);
lean_inc(v_claim_x3f_6063_);
v_abort_6131_ = lean_alloc_closure((void*)(l_Lake_queueCompiledOutputs___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v_abort_6131_, 0, v_claim_x3f_6063_);
lean_closure_set(v_abort_6131_, 1, v_released_x3f_6128_);
lean_closure_set(v_abort_6131_, 2, v___f_6126_);
if (lean_obj_tag(v_released_x3f_6128_) == 0)
{
lean_object* v___x_6132_; 
v___x_6132_ = lean_box(0);
v___y_6108_ = v___y_6129_;
v___y_6109_ = v_released_x3f_6128_;
v___y_6110_ = v___y_6130_;
v___y_6111_ = v_abort_6131_;
v___y_6112_ = v___x_6132_;
goto v___jp_6107_;
}
else
{
lean_object* v_val_6133_; lean_object* v_snd_6134_; lean_object* v___x_6135_; 
v_val_6133_ = lean_ctor_get(v_released_x3f_6128_, 0);
v_snd_6134_ = lean_ctor_get(v_val_6133_, 1);
lean_inc(v_snd_6134_);
v___x_6135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6135_, 0, v_snd_6134_);
v___y_6108_ = v___y_6129_;
v___y_6109_ = v_released_x3f_6128_;
v___y_6110_ = v___y_6130_;
v___y_6111_ = v_abort_6131_;
v___y_6112_ = v___x_6135_;
goto v___jp_6107_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___redArg___boxed(lean_object* v_claim_x3f_6139_, lean_object* v_pkg_6140_, lean_object* v_inputHash_6141_, lean_object* v_target_6142_, lean_object* v_srcHash_x3f_6143_, lean_object* v_data_6144_, lean_object* v_log_6145_, lean_object* v_usageKeep_x3f_6146_, lean_object* v_publish_6147_, lean_object* v_a_6148_, lean_object* v_a_6149_, lean_object* v_a_6150_){
_start:
{
uint64_t v_inputHash_boxed_6151_; uint8_t v_publish_boxed_6152_; lean_object* v_res_6153_; 
v_inputHash_boxed_6151_ = lean_unbox_uint64(v_inputHash_6141_);
lean_dec_ref(v_inputHash_6141_);
v_publish_boxed_6152_ = lean_unbox(v_publish_6147_);
v_res_6153_ = l_Lake_queueCompiledOutputs___redArg(v_claim_x3f_6139_, v_pkg_6140_, v_inputHash_boxed_6151_, v_target_6142_, v_srcHash_x3f_6143_, v_data_6144_, v_log_6145_, v_usageKeep_x3f_6146_, v_publish_boxed_6152_, v_a_6148_, v_a_6149_);
lean_dec_ref(v_a_6148_);
lean_dec_ref(v_log_6145_);
return v_res_6153_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs(lean_object* v_claim_x3f_6154_, lean_object* v_pkg_6155_, uint64_t v_inputHash_6156_, lean_object* v_target_6157_, lean_object* v_srcHash_x3f_6158_, lean_object* v_data_6159_, lean_object* v_log_6160_, lean_object* v_usageKeep_x3f_6161_, uint8_t v_publish_6162_, lean_object* v_a_6163_, lean_object* v_a_6164_, lean_object* v_a_6165_, lean_object* v_a_6166_, lean_object* v_a_6167_, lean_object* v_a_6168_){
_start:
{
lean_object* v___x_6170_; 
v___x_6170_ = l_Lake_queueCompiledOutputs___redArg(v_claim_x3f_6154_, v_pkg_6155_, v_inputHash_6156_, v_target_6157_, v_srcHash_x3f_6158_, v_data_6159_, v_log_6160_, v_usageKeep_x3f_6161_, v_publish_6162_, v_a_6167_, v_a_6168_);
return v___x_6170_;
}
}
LEAN_EXPORT lean_object* l_Lake_queueCompiledOutputs___boxed(lean_object* v_claim_x3f_6171_, lean_object* v_pkg_6172_, lean_object* v_inputHash_6173_, lean_object* v_target_6174_, lean_object* v_srcHash_x3f_6175_, lean_object* v_data_6176_, lean_object* v_log_6177_, lean_object* v_usageKeep_x3f_6178_, lean_object* v_publish_6179_, lean_object* v_a_6180_, lean_object* v_a_6181_, lean_object* v_a_6182_, lean_object* v_a_6183_, lean_object* v_a_6184_, lean_object* v_a_6185_, lean_object* v_a_6186_){
_start:
{
uint64_t v_inputHash_boxed_6187_; uint8_t v_publish_boxed_6188_; lean_object* v_res_6189_; 
v_inputHash_boxed_6187_ = lean_unbox_uint64(v_inputHash_6173_);
lean_dec_ref(v_inputHash_6173_);
v_publish_boxed_6188_ = lean_unbox(v_publish_6179_);
v_res_6189_ = l_Lake_queueCompiledOutputs(v_claim_x3f_6171_, v_pkg_6172_, v_inputHash_boxed_6187_, v_target_6174_, v_srcHash_x3f_6175_, v_data_6176_, v_log_6177_, v_usageKeep_x3f_6178_, v_publish_boxed_6188_, v_a_6180_, v_a_6181_, v_a_6182_, v_a_6183_, v_a_6184_, v_a_6185_);
lean_dec_ref(v_a_6184_);
lean_dec(v_a_6183_);
lean_dec(v_a_6182_);
lean_dec(v_a_6181_);
lean_dec_ref(v_a_6180_);
lean_dec_ref(v_log_6177_);
return v_res_6189_;
}
}
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Cont(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteCache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_UV_System(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Time(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Claim(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Cont(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_UV_System(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedRegistry_default = _init_l_Lake_instInhabitedRegistry_default();
lean_mark_persistent(l_Lake_instInhabitedRegistry_default);
l___private_Lake_Build_Claim_0__Lake_instInhabitedRegistry = _init_l___private_Lake_Build_Claim_0__Lake_instInhabitedRegistry();
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_instInhabitedRegistry);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_332305725____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_registry = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_registry);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3876394329____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_claimIds = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_claimIds);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4255079876____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_claimWaits = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_claimWaits);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2177641564____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_runningCompiles = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_runningCompiles);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3435043070____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_claimParty = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_claimParty);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_3933685178____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_deferrals = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_deferrals);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_4145955377____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_claimSightings = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_claimSightings);
lean_dec_ref(res);
res = l___private_Lake_Build_Claim_0__Lake_initFn_00___x40_Lake_Build_Claim_2270685774____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_Claim_0__Lake_buildPush = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_buildPush);
lean_dec_ref(res);
l___private_Lake_Build_Claim_0__Lake_pushLogMaxBytes = _init_l___private_Lake_Build_Claim_0__Lake_pushLogMaxBytes();
l___private_Lake_Build_Claim_0__Lake_detachedPushScript = _init_l___private_Lake_Build_Claim_0__Lake_detachedPushScript();
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_detachedPushScript);
l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs = _init_l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs();
lean_mark_persistent(l___private_Lake_Build_Claim_0__Lake_followFileMaxAgeSecs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Claim(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Cont(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteCache(uint8_t builtin);
lean_object* initialize_Lake_Config_PushQueue(uint8_t builtin);
lean_object* initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* initialize_Std_Internal_UV_System(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* initialize_Std_Time(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Claim(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Cont(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_UV_System(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Claim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Claim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Claim(builtin);
}
#ifdef __cplusplus
}
#endif
