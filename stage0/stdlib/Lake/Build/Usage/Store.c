// Lean compiler output
// Module: Lake.Build.Usage.Store
// Imports: public import Lean.Util.ModuleUsage.Contrib public import Lake.Config.Cache public import Lake.Config.Env public import Lake.Config.LakeConfig public import Lake.Build.Usage.Contracts public import Lake.Build.Usage.Control public import Lake.Build.Usage.Files public import Lake.Build.Usage.NameTable public import Lake.Build.Usage.Closure public import Lean.Data.PersistentHashMap public import Lean.Data.PersistentHashSet public import Std.Sync.Mutex public import Std.Data.HashSet public import Lean.Util.ToolchainDigest import Lake.Build.Trace import Lake.Util.IO import Lake.Util.Proc import Lake.Util.Url import Lean.Environment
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
uint32_t lean_io_process_get_pid();
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* l_Lake_writeBinFileFlushed(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Nat_toDigits(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_Usage_Control_fromJson_x3f(lean_object*);
lean_object* l_Lake_CacheService_remoteUsageControlUrl(lean_object*);
lean_object* l_Lake_CacheService_getRemoteObject(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_CacheService_RemoteObjectResponse_header_x3f(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lake_Usage_Control_toJson(lean_object*);
lean_object* l_Lake_Usage_canonicalJson(lean_object*);
lean_object* l_Lake_Usage_freshStoreId();
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_IO_FS_writeBinFile(lean_object*, lean_object*);
lean_object* lean_io_hard_link(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t l_Lake_Usage_instBEqEntryStore_beq(uint8_t, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lake_Usage_storeLayout;
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_urlOrigin_x3f(lean_object*);
lean_object* l_Lake_Env_cacheTokenService_x3f(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lake_uniqueTmpPath(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_remoteCacheMaxFileSize;
lean_object* l_Lake_TransferLimits_args(lean_object*, lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_io_getenv(lean_object*);
uint8_t l_Lake_CacheService_sendsCacheToken(lean_object*, lean_object*);
lean_object* l_Lake_withCacheTokenRequest___redArg(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lake_CacheService_remoteUsageIndexUrl(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_CacheService_putRemoteObjectIf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_create_tempdir();
lean_object* l_IO_FS_removeDirAll(lean_object*);
lean_object* lean_io_prim_handle_read(lean_object*, size_t);
lean_object* l_IO_FS_readBinFile(lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lake_defaultRemoteCache;
lean_object* l_Lake_Usage_Entry_retained(lean_object*);
lean_object* l_Lake_sha256File(lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_decodeHead_x3f(lean_object*);
lean_object* l_Lake_CacheService_remoteUsageUrl(lean_object*, lean_object*);
lean_object* lean_io_create_tempfile();
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_Lake_CacheService_remoteUsageBlobUrl(lean_object*, lean_object*);
extern uint64_t l_Lake_Hash_nil;
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Lake_CacheService_putRemoteObjects___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object*);
lean_object* l_Lake_CacheService_remoteUsageRootUrl(lean_object*);
lean_object* l_Lake_Usage_FileMemo_sha256File(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lake_Usage_Entry_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
extern lean_object* l_Lake_Usage_entryVersion;
lean_object* l_Lake_Usage_Entry_bytes(lean_object*);
lean_object* l_Lake_Env_serviceImage_x3f(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lake_Usage_FileMemo_new();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_Lake_Usage_Entry_name(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lake_CacheService_rewriteRemoteObject___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
lean_object* l_Lake_CacheService_putRemoteObjectIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_indexSize;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_declaredByTwoModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_declaredByTwoModules___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_contributorsOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_contributorsOf___closed__0;
static lean_once_cell_t l_Lake_Usage_contributorsOf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_contributorsOf___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_contributorsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_contributorsOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ".qcontrib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_Admission_ofStart___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Admission_ofStart___lam__0___closed__0;
static lean_once_cell_t l_Lake_Usage_Admission_ofStart___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Admission_ofStart___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBoundRecord_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBoundRecord_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instBEqBoundRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instBEqBoundRecord_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instBEqBoundRecord___closed__0 = (const lean_object*)&l_Lake_Usage_instBEqBoundRecord___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instBEqBoundRecord = (const lean_object*)&l_Lake_Usage_instBEqBoundRecord___closed__0_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "usage: compared "};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__0 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__0_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = " self-checks with those that look at every module: "};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__1 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__1_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = " modules left out of the closure's check ("};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__2 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__2_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " self-checks), "};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__3 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__3_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = " of the search for unvouched items ("};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__4 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__4_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = " of the loaded libraries' check; "};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__5 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__5_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "UNKNOWN: nothing to compare"};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__6 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__6_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "no difference"};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__7 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__7_value;
static const lean_string_object l_Lake_Usage_ComparedChecks_text___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "a difference"};
static const lean_object* l_Lake_Usage_ComparedChecks_text___closed__8 = (const lean_object*)&l_Lake_Usage_ComparedChecks_text___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ComparedChecks_text(lean_object*);
static lean_once_cell_t l_Lake_Usage_instInhabitedRecordDiff_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instInhabitedRecordDiff_default___closed__0;
static lean_once_cell_t l_Lake_Usage_instInhabitedRecordDiff_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instInhabitedRecordDiff_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_instInhabitedRecordDiff_default;
LEAN_EXPORT lean_object* l_Lake_Usage_instInhabitedRecordDiff;
static const lean_string_object l_Lake_Usage_instanceExtName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lake_Usage_instanceExtName___closed__0 = (const lean_object*)&l_Lake_Usage_instanceExtName___closed__0_value;
static const lean_string_object l_Lake_Usage_instanceExtName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lake_Usage_instanceExtName___closed__1 = (const lean_object*)&l_Lake_Usage_instanceExtName___closed__1_value;
static const lean_string_object l_Lake_Usage_instanceExtName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "instanceExtension"};
static const lean_object* l_Lake_Usage_instanceExtName___closed__2 = (const lean_object*)&l_Lake_Usage_instanceExtName___closed__2_value;
static const lean_ctor_object l_Lake_Usage_instanceExtName___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_instanceExtName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lake_Usage_instanceExtName___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_instanceExtName___closed__3_value_aux_0),((lean_object*)&l_Lake_Usage_instanceExtName___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lake_Usage_instanceExtName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_instanceExtName___closed__3_value_aux_1),((lean_object*)&l_Lake_Usage_instanceExtName___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 253, 187, 89, 234, 162, 232, 19)}};
static const lean_object* l_Lake_Usage_instanceExtName___closed__3 = (const lean_object*)&l_Lake_Usage_instanceExtName___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instanceExtName = (const lean_object*)&l_Lake_Usage_instanceExtName___closed__3_value;
static const lean_array_object l_Lake_Usage_instInhabitedInstPaths_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_instInhabitedInstPaths_default___closed__0 = (const lean_object*)&l_Lake_Usage_instInhabitedInstPaths_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedInstPaths_default = (const lean_object*)&l_Lake_Usage_instInhabitedInstPaths_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedInstPaths = (const lean_object*)&l_Lake_Usage_instInhabitedInstPaths_default___closed__0_value;
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_of(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_of___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_reached_x3f(lean_object*, uint8_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_reached_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2(lean_object*);
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__0;
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__1;
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__2;
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__3;
static const lean_array_object l_Lake_Usage_Memo_new___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Memo_new___closed__4 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__4_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_Memo_new___closed__4_value)}};
static const lean_object* l_Lake_Usage_Memo_new___closed__5 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__5_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_Memo_new___closed__6 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__6_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_Memo_new___closed__6_value)}};
static const lean_object* l_Lake_Usage_Memo_new___closed__7 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__7_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_Memo_new___closed__8 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new();
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_libRelPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_Usage_libRelPath___closed__0 = (const lean_object*)&l_Lake_Usage_libRelPath___closed__0_value;
static const lean_string_object l_Lake_Usage_libRelPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Usage_libRelPath___closed__1 = (const lean_object*)&l_Lake_Usage_libRelPath___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Contrib_decodeHead_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1_value;
static const lean_string_object l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2 = (const lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Memo_toolchainModule_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_Memo_toolchainModule_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_root(lean_object*);
static const lean_string_object l_Lake_Usage_isStoreUrl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "http://"};
static const lean_object* l_Lake_Usage_isStoreUrl___closed__0 = (const lean_object*)&l_Lake_Usage_isStoreUrl___closed__0_value;
static const lean_string_object l_Lake_Usage_isStoreUrl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "https://"};
static const lean_object* l_Lake_Usage_isStoreUrl___closed__1 = (const lean_object*)&l_Lake_Usage_isStoreUrl___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreUrl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreUrl___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_ofUrl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = ": a shared store's URL is its root, which ends with `"};
static const lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_ofUrl___closed__0_value;
static const lean_string_object l_Lake_Usage_SharedStore_ofUrl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_ofUrl___closed__1_value;
static lean_once_cell_t l_Lake_Usage_SharedStore_ofUrl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__2;
static lean_once_cell_t l_Lake_Usage_SharedStore_ofUrl___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__3;
static lean_once_cell_t l_Lake_Usage_SharedStore_ofUrl___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__4;
static const lean_string_object l_Lake_Usage_SharedStore_ofUrl___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = ": a shared store's URL is an HTTP or HTTPS URL"};
static const lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__5 = (const lean_object*)&l_Lake_Usage_SharedStore_ofUrl___closed__5_value;
static const lean_string_object l_Lake_Usage_SharedStore_ofUrl___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Usage_SharedStore_ofUrl___closed__6 = (const lean_object*)&l_Lake_Usage_SharedStore_ofUrl___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_sharedStore_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_sharedStore_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_sharedStore_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_sharedStore_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "the shared store: remote cache service `"};
static const lean_object* l_Lake_Usage_sharedStore_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_sharedStore_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_sharedStore_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "` (`LAKE_REMOTE_CACHE`) must have kind `s3`"};
static const lean_object* l_Lake_Usage_sharedStore_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_sharedStore_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_sharedStore_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "` (`LAKE_REMOTE_CACHE`) is not configured"};
static const lean_object* l_Lake_Usage_sharedStore_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_sharedStore_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0_value;
static const lean_array_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_tryLog___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the request failed"};
static const lean_object* l_Lake_Usage_tryLog___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_tryLog___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-S"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__1_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__2_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-w"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__3 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__3_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "%{http_code}"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__4 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__4_value;
static lean_once_cell_t l_Lake_Usage_SharedStore_getFile___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__5;
static lean_once_cell_t l_Lake_Usage_SharedStore_getFile___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__6;
static lean_once_cell_t l_Lake_Usage_SharedStore_getFile___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__7;
static const lean_ctor_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(30) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1))}};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__8 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__8_value;
static lean_once_cell_t l_Lake_Usage_SharedStore_getFile___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__9;
static lean_once_cell_t l_Lake_Usage_SharedStore_getFile___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__10;
static const lean_ctor_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__11 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__11_value;
static const lean_array_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__12 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__12_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "failed to execute '"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__13 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__13_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__14 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__14_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "CURL"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__15 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__15_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___lam__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "curl"};
static const lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___closed__16 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___lam__0___closed__16_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_getFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = ": the read did not finish (curl exit code "};
static const lean_object* l_Lake_Usage_SharedStore_getFile___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___closed__0_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "): "};
static const lean_object* l_Lake_Usage_SharedStore_getFile___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___closed__1_value;
static const lean_string_object l_Lake_Usage_SharedStore_getFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ": HTTP "};
static const lean_object* l_Lake_Usage_SharedStore_getFile___closed__2 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___closed__2_value;
static const lean_ctor_object l_Lake_Usage_SharedStore_getFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_SharedStore_getFile___closed__3 = (const lean_object*)&l_Lake_Usage_SharedStore_getFile___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "blob "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " does not have that SHA-256"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_SharedStore_getObject_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_SharedStore_getObject_x3f___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_SharedStore_getObject_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_getObject_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "x-goog-generation"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = ": the answer names no generation"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_SharedStore_readIndex___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_readIndex___lam__0___closed__1_value;
static const lean_ctor_object l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0_value),((lean_object*)&l_Lake_Usage_SharedStore_readIndex___lam__0___closed__1_value)}};
static const lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_SharedStore_readControl___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 8, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_readControl___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_Usage_SharedStore_readControl___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_SharedStore_readControl___lam__0___closed__0_value),((lean_object*)&l_Lake_Usage_SharedStore_readIndex___lam__0___closed__1_value)}};
static const lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_readControl___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_setControl___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = ": the write got HTTP "};
static const lean_object* l_Lake_Usage_SharedStore_setControl___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_setControl___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "application/octet-stream"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "the writes to "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " failed"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " writes to "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed: "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "no answer"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_putObject___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " is not there after its write"};
static const lean_object* l_Lake_Usage_SharedStore_putObject___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_putObject___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = ": other writers changed the index "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "8"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = " times while this write tried; entry "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = " is in the store but not in the index"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": its refresh got HTTP "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_record___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "usage entry"};
static const lean_object* l_Lake_Usage_SharedStore_record___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_record___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "no file holds blob "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " of the entry"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_SharedStore_record___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_SharedStore_record___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_SharedStore_record___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_record___closed__0_value;
static const lean_string_object l_Lake_Usage_SharedStore_record___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "usage blob"};
static const lean_object* l_Lake_Usage_SharedStore_record___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_record___closed__1_value;
static const lean_ctor_object l_Lake_Usage_SharedStore_record___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lake_Usage_SharedStore_record___boxed__const__1 = (const lean_object*)&l_Lake_Usage_SharedStore_record___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_localRoot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l_Lake_Usage_Store_localRoot___closed__0 = (const lean_object*)&l_Lake_Usage_Store_localRoot___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_localRoot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "v1"};
static const lean_object* l_Lake_Usage_Store_localRoot___closed__1 = (const lean_object*)&l_Lake_Usage_Store_localRoot___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_localRoot(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_StoreSelection_urlSendsToken___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_StoreSelection_urlSendsToken___closed__0;
LEAN_EXPORT uint8_t l_Lake_Usage_StoreSelection_urlSendsToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_urlSendsToken___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_StoreSelection_withStore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 103, .m_capacity = 103, .m_length = 102, .m_data = "no store: no workspace here, no Lake cache (`LAKE_CACHE_DIR`), no `LAKE_REMOTE_CACHE` and no `--store`"};
static const lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_StoreSelection_withStore___redArg___closed__0_value;
static lean_once_cell_t l_Lake_Usage_StoreSelection_withStore___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_casPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cas"};
static const lean_object* l_Lake_Usage_Store_casPath___closed__0 = (const lean_object*)&l_Lake_Usage_Store_casPath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_casPath(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_markPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gc"};
static const lean_object* l_Lake_Usage_Store_markPath___closed__0 = (const lean_object*)&l_Lake_Usage_Store_markPath___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_markPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unreferenced"};
static const lean_object* l_Lake_Usage_Store_markPath___closed__1 = (const lean_object*)&l_Lake_Usage_Store_markPath___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_markPath(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_idxPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_Lake_Usage_Store_idxPath___closed__0 = (const lean_object*)&l_Lake_Usage_Store_idxPath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_idxPath(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_ctlPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ctl"};
static const lean_object* l_Lake_Usage_Store_ctlPath___closed__0 = (const lean_object*)&l_Lake_Usage_Store_ctlPath___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_ctlPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "cutoff"};
static const lean_object* l_Lake_Usage_Store_ctlPath___closed__1 = (const lean_object*)&l_Lake_Usage_Store_ctlPath___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ctlPath(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_writeBinAtomic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".tmp."};
static const lean_object* l_Lake_Usage_writeBinAtomic___closed__0 = (const lean_object*)&l_Lake_Usage_writeBinAtomic___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_readBlob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ": the shared store: "};
static const lean_object* l_Lake_Usage_Store_readBlob___closed__0 = (const lean_object*)&l_Lake_Usage_Store_readBlob___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_readBlob___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = " is missing, here and in the shared store"};
static const lean_object* l_Lake_Usage_Store_readBlob___closed__1 = (const lean_object*)&l_Lake_Usage_Store_readBlob___closed__1_value;
static const lean_string_object l_Lake_Usage_Store_readBlob___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " is missing"};
static const lean_object* l_Lake_Usage_Store_readBlob___closed__2 = (const lean_object*)&l_Lake_Usage_Store_readBlob___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "index of "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_lookup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "; the shared store: "};
static const lean_object* l_Lake_Usage_Store_lookup___closed__0 = (const lean_object*)&l_Lake_Usage_Store_lookup___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Store_holds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_holds___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_readEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "entry "};
static const lean_object* l_Lake_Usage_Store_readEntry___closed__0 = (const lean_object*)&l_Lake_Usage_Store_readEntry___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_readEntry___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is not UTF-8"};
static const lean_object* l_Lake_Usage_Store_readEntry___closed__1 = (const lean_object*)&l_Lake_Usage_Store_readEntry___closed__1_value;
static const lean_string_object l_Lake_Usage_Store_readEntry___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " is not JSON"};
static const lean_object* l_Lake_Usage_Store_readEntry___closed__2 = (const lean_object*)&l_Lake_Usage_Store_readEntry___closed__2_value;
static const lean_string_object l_Lake_Usage_Store_readEntry___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l_Lake_Usage_Store_readEntry___closed__3 = (const lean_object*)&l_Lake_Usage_Store_readEntry___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0 = (const lean_object*)&l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_createLocalControl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".new."};
static const lean_object* l_Lake_Usage_Store_createLocalControl___closed__0 = (const lean_object*)&l_Lake_Usage_Store_createLocalControl___closed__0_value;
static const lean_ctor_object l_Lake_Usage_Store_createLocalControl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_Usage_Store_createLocalControl___closed__1 = (const lean_object*)&l_Lake_Usage_Store_createLocalControl___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ctl/cutoff: "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "ctl/cutoff: the shared store: "};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "ctl/cutoff: it was created and is gone"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__4_value)}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " of its "};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " reads failed: "};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__3_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " (UNKNOWN: each of its "};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__4_value;
static const lean_closure_object l_Lake_Usage_Store_sharedSummary_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_Store_sharedSummary_x3f___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__5 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__5_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Kept "};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__6 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__6_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " from the shared store"};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__7 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__7_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " (UNKNOWN: "};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__8 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__8_value;
static const lean_string_object l_Lake_Usage_Store_sharedSummary_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "Kept 0 from the shared store (no shared store)"};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__9 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__9_value;
static const lean_ctor_object l_Lake_Usage_Store_sharedSummary_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__9_value)}};
static const lean_object* l_Lake_Usage_Store_sharedSummary_x3f___closed__10 = (const lean_object*)&l_Lake_Usage_Store_sharedSummary_x3f___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake_Usage_indexSize(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(16u);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0(lean_object* v_as_5_, size_t v_sz_6_, size_t v_i_7_, lean_object* v_b_8_){
_start:
{
uint8_t v___x_9_; 
v___x_9_ = lean_usize_dec_lt(v_i_7_, v_sz_6_);
if (v___x_9_ == 0)
{
lean_inc_ref(v_b_8_);
return v_b_8_;
}
else
{
lean_object* v_a_10_; uint8_t v_kinds_11_; lean_object* v___x_12_; uint8_t v___x_13_; uint8_t v___x_14_; uint8_t v___x_15_; uint8_t v___x_16_; 
v_a_10_ = lean_array_uget_borrowed(v_as_5_, v_i_7_);
v_kinds_11_ = lean_ctor_get_uint8(v_a_10_, sizeof(void*)*4);
v___x_12_ = lean_box(0);
v___x_13_ = 1;
v___x_14_ = lean_uint8_land(v_kinds_11_, v___x_13_);
v___x_15_ = 0;
v___x_16_ = lean_uint8_dec_eq(v___x_14_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
lean_inc(v_a_10_);
v___x_17_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_17_, 0, v_a_10_);
v___x_18_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
v___x_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___x_12_);
return v___x_19_;
}
else
{
lean_object* v___x_20_; size_t v___x_21_; size_t v___x_22_; 
v___x_20_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0));
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_i_7_, v___x_21_);
v_i_7_ = v___x_22_;
v_b_8_ = v___x_20_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___boxed(lean_object* v_as_24_, lean_object* v_sz_25_, lean_object* v_i_26_, lean_object* v_b_27_){
_start:
{
size_t v_sz_boxed_28_; size_t v_i_boxed_29_; lean_object* v_res_30_; 
v_sz_boxed_28_ = lean_unbox_usize(v_sz_25_);
lean_dec(v_sz_25_);
v_i_boxed_29_ = lean_unbox_usize(v_i_26_);
lean_dec(v_i_26_);
v_res_30_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0(v_as_24_, v_sz_boxed_28_, v_i_boxed_29_, v_b_27_);
lean_dec_ref(v_b_27_);
lean_dec_ref(v_as_24_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0(lean_object* v_as_31_, size_t v_sz_32_, size_t v_i_33_, lean_object* v_b_34_){
_start:
{
uint8_t v___x_35_; 
v___x_35_ = lean_usize_dec_lt(v_i_33_, v_sz_32_);
if (v___x_35_ == 0)
{
lean_inc_ref(v_b_34_);
return v_b_34_;
}
else
{
lean_object* v_a_36_; uint8_t v_kinds_37_; lean_object* v___x_38_; uint8_t v___x_39_; uint8_t v___x_40_; uint8_t v___x_41_; uint8_t v___x_42_; 
v_a_36_ = lean_array_uget_borrowed(v_as_31_, v_i_33_);
v_kinds_37_ = lean_ctor_get_uint8(v_a_36_, sizeof(void*)*4);
v___x_38_ = lean_box(0);
v___x_39_ = 1;
v___x_40_ = lean_uint8_land(v_kinds_37_, v___x_39_);
v___x_41_ = 0;
v___x_42_ = lean_uint8_dec_eq(v___x_40_, v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
lean_inc(v_a_36_);
v___x_43_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_43_, 0, v_a_36_);
v___x_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
v___x_45_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v___x_38_);
return v___x_45_;
}
else
{
lean_object* v___x_46_; size_t v___x_47_; size_t v___x_48_; lean_object* v___x_49_; 
v___x_46_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0));
v___x_47_ = ((size_t)1ULL);
v___x_48_ = lean_usize_add(v_i_33_, v___x_47_);
v___x_49_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0(v_as_31_, v_sz_32_, v___x_48_, v___x_46_);
return v___x_49_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0___boxed(lean_object* v_as_50_, lean_object* v_sz_51_, lean_object* v_i_52_, lean_object* v_b_53_){
_start:
{
size_t v_sz_boxed_54_; size_t v_i_boxed_55_; lean_object* v_res_56_; 
v_sz_boxed_54_ = lean_unbox_usize(v_sz_51_);
lean_dec(v_sz_51_);
v_i_boxed_55_ = lean_unbox_usize(v_i_52_);
lean_dec(v_i_52_);
v_res_56_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0(v_as_50_, v_sz_boxed_54_, v_i_boxed_55_, v_b_53_);
lean_dec_ref(v_b_53_);
lean_dec_ref(v_as_50_);
return v_res_56_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2(lean_object* v_val_57_, lean_object* v_as_58_, size_t v_i_59_, size_t v_stop_60_){
_start:
{
uint8_t v___x_65_; 
v___x_65_ = lean_usize_dec_eq(v_i_59_, v_stop_60_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; lean_object* v_module_67_; uint8_t v_kinds_68_; uint8_t v___x_69_; uint8_t v___x_70_; uint8_t v___x_71_; uint8_t v___x_72_; 
v___x_66_ = lean_array_uget_borrowed(v_as_58_, v_i_59_);
v_module_67_ = lean_ctor_get(v___x_66_, 0);
v_kinds_68_ = lean_ctor_get_uint8(v___x_66_, sizeof(void*)*4);
v___x_69_ = 1;
v___x_70_ = lean_uint8_land(v_kinds_68_, v___x_69_);
v___x_71_ = 0;
v___x_72_ = lean_uint8_dec_eq(v___x_70_, v___x_71_);
if (v___x_72_ == 0)
{
lean_object* v_module_73_; uint8_t v___x_74_; 
v_module_73_ = lean_ctor_get(v_val_57_, 0);
v___x_74_ = lean_name_eq(v_module_67_, v_module_73_);
if (v___x_74_ == 0)
{
uint8_t v___x_75_; 
v___x_75_ = 1;
return v___x_75_;
}
else
{
goto v___jp_61_;
}
}
else
{
goto v___jp_61_;
}
}
else
{
uint8_t v___x_76_; 
v___x_76_ = 0;
return v___x_76_;
}
v___jp_61_:
{
size_t v___x_62_; size_t v___x_63_; 
v___x_62_ = ((size_t)1ULL);
v___x_63_ = lean_usize_add(v_i_59_, v___x_62_);
v_i_59_ = v___x_63_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2___boxed(lean_object* v_val_77_, lean_object* v_as_78_, lean_object* v_i_79_, lean_object* v_stop_80_){
_start:
{
size_t v_i_boxed_81_; size_t v_stop_boxed_82_; uint8_t v_res_83_; lean_object* v_r_84_; 
v_i_boxed_81_ = lean_unbox_usize(v_i_79_);
lean_dec(v_i_79_);
v_stop_boxed_82_ = lean_unbox_usize(v_stop_80_);
lean_dec(v_stop_80_);
v_res_83_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2(v_val_77_, v_as_78_, v_i_boxed_81_, v_stop_boxed_82_);
lean_dec_ref(v_as_78_);
lean_dec_ref(v_val_77_);
v_r_84_ = lean_box(v_res_83_);
return v_r_84_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1(lean_object* v_val_85_, lean_object* v_as_86_, size_t v_i_87_, size_t v_stop_88_){
_start:
{
uint8_t v___x_93_; 
v___x_93_ = lean_usize_dec_eq(v_i_87_, v_stop_88_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; lean_object* v_module_95_; uint8_t v_kinds_96_; uint8_t v___x_97_; uint8_t v___x_98_; uint8_t v___x_99_; uint8_t v___x_100_; 
v___x_94_ = lean_array_uget_borrowed(v_as_86_, v_i_87_);
v_module_95_ = lean_ctor_get(v___x_94_, 0);
v_kinds_96_ = lean_ctor_get_uint8(v___x_94_, sizeof(void*)*4);
v___x_97_ = 1;
v___x_98_ = lean_uint8_land(v_kinds_96_, v___x_97_);
v___x_99_ = 0;
v___x_100_ = lean_uint8_dec_eq(v___x_98_, v___x_99_);
if (v___x_100_ == 0)
{
lean_object* v_module_101_; uint8_t v___x_102_; 
v_module_101_ = lean_ctor_get(v_val_85_, 0);
v___x_102_ = lean_name_eq(v_module_95_, v_module_101_);
if (v___x_102_ == 0)
{
uint8_t v___x_103_; 
v___x_103_ = 1;
return v___x_103_;
}
else
{
goto v___jp_89_;
}
}
else
{
goto v___jp_89_;
}
}
else
{
uint8_t v___x_104_; 
v___x_104_ = 0;
return v___x_104_;
}
v___jp_89_:
{
size_t v___x_90_; size_t v___x_91_; uint8_t v___x_92_; 
v___x_90_ = ((size_t)1ULL);
v___x_91_ = lean_usize_add(v_i_87_, v___x_90_);
v___x_92_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1_spec__2(v_val_85_, v_as_86_, v___x_91_, v_stop_88_);
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1___boxed(lean_object* v_val_105_, lean_object* v_as_106_, lean_object* v_i_107_, lean_object* v_stop_108_){
_start:
{
size_t v_i_boxed_109_; size_t v_stop_boxed_110_; uint8_t v_res_111_; lean_object* v_r_112_; 
v_i_boxed_109_ = lean_unbox_usize(v_i_107_);
lean_dec(v_i_107_);
v_stop_boxed_110_ = lean_unbox_usize(v_stop_108_);
lean_dec(v_stop_108_);
v_res_111_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1(v_val_105_, v_as_106_, v_i_boxed_109_, v_stop_boxed_110_);
lean_dec_ref(v_as_106_);
lean_dec_ref(v_val_105_);
v_r_112_ = lean_box(v_res_111_);
return v_r_112_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_declaredByTwoModules(lean_object* v_cs_113_){
_start:
{
lean_object* v___x_114_; size_t v_sz_115_; size_t v___x_116_; lean_object* v___x_117_; lean_object* v_fst_118_; 
v___x_114_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0_spec__0___closed__0));
v_sz_115_ = lean_array_size(v_cs_113_);
v___x_116_ = ((size_t)0ULL);
v___x_117_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_declaredByTwoModules_spec__0(v_cs_113_, v_sz_115_, v___x_116_, v___x_114_);
v_fst_118_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_fst_118_);
lean_dec_ref(v___x_117_);
if (lean_obj_tag(v_fst_118_) == 0)
{
uint8_t v___x_119_; 
v___x_119_ = 0;
return v___x_119_;
}
else
{
lean_object* v_val_120_; 
v_val_120_ = lean_ctor_get(v_fst_118_, 0);
lean_inc(v_val_120_);
lean_dec_ref_known(v_fst_118_, 1);
if (lean_obj_tag(v_val_120_) == 0)
{
uint8_t v___x_121_; 
v___x_121_ = 0;
return v___x_121_;
}
else
{
lean_object* v_val_122_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v_val_122_ = lean_ctor_get(v_val_120_, 0);
lean_inc(v_val_122_);
lean_dec_ref_known(v_val_120_, 1);
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_array_get_size(v_cs_113_);
v___x_125_ = lean_nat_dec_lt(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
lean_dec(v_val_122_);
return v___x_125_;
}
else
{
if (v___x_125_ == 0)
{
lean_dec(v_val_122_);
return v___x_125_;
}
else
{
size_t v___x_126_; uint8_t v___x_127_; 
v___x_126_ = lean_usize_of_nat(v___x_124_);
v___x_127_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_declaredByTwoModules_spec__1(v_val_122_, v_cs_113_, v___x_116_, v___x_126_);
lean_dec(v_val_122_);
return v___x_127_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_declaredByTwoModules___boxed(lean_object* v_cs_128_){
_start:
{
uint8_t v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Lake_Usage_declaredByTwoModules(v_cs_128_);
lean_dec_ref(v_cs_128_);
v_r_130_ = lean_box(v_res_129_);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5___redArg(lean_object* v_a_131_, lean_object* v_b_132_, lean_object* v_x_133_){
_start:
{
if (lean_obj_tag(v_x_133_) == 0)
{
lean_dec(v_b_132_);
lean_dec(v_a_131_);
return v_x_133_;
}
else
{
lean_object* v_key_134_; lean_object* v_value_135_; lean_object* v_tail_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_148_; 
v_key_134_ = lean_ctor_get(v_x_133_, 0);
v_value_135_ = lean_ctor_get(v_x_133_, 1);
v_tail_136_ = lean_ctor_get(v_x_133_, 2);
v_isSharedCheck_148_ = !lean_is_exclusive(v_x_133_);
if (v_isSharedCheck_148_ == 0)
{
v___x_138_ = v_x_133_;
v_isShared_139_ = v_isSharedCheck_148_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_tail_136_);
lean_inc(v_value_135_);
lean_inc(v_key_134_);
lean_dec(v_x_133_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_148_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
uint8_t v___x_140_; 
v___x_140_ = lean_name_eq(v_key_134_, v_a_131_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; lean_object* v___x_143_; 
v___x_141_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5___redArg(v_a_131_, v_b_132_, v_tail_136_);
if (v_isShared_139_ == 0)
{
lean_ctor_set(v___x_138_, 2, v___x_141_);
v___x_143_ = v___x_138_;
goto v_reusejp_142_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v_key_134_);
lean_ctor_set(v_reuseFailAlloc_144_, 1, v_value_135_);
lean_ctor_set(v_reuseFailAlloc_144_, 2, v___x_141_);
v___x_143_ = v_reuseFailAlloc_144_;
goto v_reusejp_142_;
}
v_reusejp_142_:
{
return v___x_143_;
}
}
else
{
lean_object* v___x_146_; 
lean_dec(v_value_135_);
lean_dec(v_key_134_);
if (v_isShared_139_ == 0)
{
lean_ctor_set(v___x_138_, 1, v_b_132_);
lean_ctor_set(v___x_138_, 0, v_a_131_);
v___x_146_ = v___x_138_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v_a_131_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_b_132_);
lean_ctor_set(v_reuseFailAlloc_147_, 2, v_tail_136_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg(lean_object* v_a_149_, lean_object* v_x_150_){
_start:
{
if (lean_obj_tag(v_x_150_) == 0)
{
uint8_t v___x_151_; 
v___x_151_ = 0;
return v___x_151_;
}
else
{
lean_object* v_key_152_; lean_object* v_tail_153_; uint8_t v___x_154_; 
v_key_152_ = lean_ctor_get(v_x_150_, 0);
v_tail_153_ = lean_ctor_get(v_x_150_, 2);
v___x_154_ = lean_name_eq(v_key_152_, v_a_149_);
if (v___x_154_ == 0)
{
v_x_150_ = v_tail_153_;
goto _start;
}
else
{
return v___x_154_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg___boxed(lean_object* v_a_156_, lean_object* v_x_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg(v_a_156_, v_x_157_);
lean_dec(v_x_157_);
lean_dec(v_a_156_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7___redArg(lean_object* v_x_160_, lean_object* v_x_161_){
_start:
{
if (lean_obj_tag(v_x_161_) == 0)
{
return v_x_160_;
}
else
{
lean_object* v_key_162_; lean_object* v_value_163_; lean_object* v_tail_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_190_; 
v_key_162_ = lean_ctor_get(v_x_161_, 0);
v_value_163_ = lean_ctor_get(v_x_161_, 1);
v_tail_164_ = lean_ctor_get(v_x_161_, 2);
v_isSharedCheck_190_ = !lean_is_exclusive(v_x_161_);
if (v_isSharedCheck_190_ == 0)
{
v___x_166_ = v_x_161_;
v_isShared_167_ = v_isSharedCheck_190_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_tail_164_);
lean_inc(v_value_163_);
lean_inc(v_key_162_);
lean_dec(v_x_161_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_190_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_168_; uint64_t v___y_170_; 
v___x_168_ = lean_array_get_size(v_x_160_);
if (lean_obj_tag(v_key_162_) == 0)
{
uint64_t v___x_188_; 
v___x_188_ = 1723ULL;
v___y_170_ = v___x_188_;
goto v___jp_169_;
}
else
{
uint64_t v_hash_189_; 
v_hash_189_ = lean_ctor_get_uint64(v_key_162_, sizeof(void*)*2);
v___y_170_ = v_hash_189_;
goto v___jp_169_;
}
v___jp_169_:
{
uint64_t v___x_171_; uint64_t v___x_172_; uint64_t v_fold_173_; uint64_t v___x_174_; uint64_t v___x_175_; uint64_t v___x_176_; size_t v___x_177_; size_t v___x_178_; size_t v___x_179_; size_t v___x_180_; size_t v___x_181_; lean_object* v___x_182_; lean_object* v___x_184_; 
v___x_171_ = 32ULL;
v___x_172_ = lean_uint64_shift_right(v___y_170_, v___x_171_);
v_fold_173_ = lean_uint64_xor(v___y_170_, v___x_172_);
v___x_174_ = 16ULL;
v___x_175_ = lean_uint64_shift_right(v_fold_173_, v___x_174_);
v___x_176_ = lean_uint64_xor(v_fold_173_, v___x_175_);
v___x_177_ = lean_uint64_to_usize(v___x_176_);
v___x_178_ = lean_usize_of_nat(v___x_168_);
v___x_179_ = ((size_t)1ULL);
v___x_180_ = lean_usize_sub(v___x_178_, v___x_179_);
v___x_181_ = lean_usize_land(v___x_177_, v___x_180_);
v___x_182_ = lean_array_uget_borrowed(v_x_160_, v___x_181_);
lean_inc(v___x_182_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 2, v___x_182_);
v___x_184_ = v___x_166_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_key_162_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v_value_163_);
lean_ctor_set(v_reuseFailAlloc_187_, 2, v___x_182_);
v___x_184_ = v_reuseFailAlloc_187_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
lean_object* v___x_185_; 
v___x_185_ = lean_array_uset(v_x_160_, v___x_181_, v___x_184_);
v_x_160_ = v___x_185_;
v_x_161_ = v_tail_164_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5___redArg(lean_object* v_i_191_, lean_object* v_source_192_, lean_object* v_target_193_){
_start:
{
lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_194_ = lean_array_get_size(v_source_192_);
v___x_195_ = lean_nat_dec_lt(v_i_191_, v___x_194_);
if (v___x_195_ == 0)
{
lean_dec_ref(v_source_192_);
lean_dec(v_i_191_);
return v_target_193_;
}
else
{
lean_object* v_es_196_; lean_object* v___x_197_; lean_object* v_source_198_; lean_object* v_target_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v_es_196_ = lean_array_fget(v_source_192_, v_i_191_);
v___x_197_ = lean_box(0);
v_source_198_ = lean_array_fset(v_source_192_, v_i_191_, v___x_197_);
v_target_199_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7___redArg(v_target_193_, v_es_196_);
v___x_200_ = lean_unsigned_to_nat(1u);
v___x_201_ = lean_nat_add(v_i_191_, v___x_200_);
lean_dec(v_i_191_);
v_i_191_ = v___x_201_;
v_source_192_ = v_source_198_;
v_target_193_ = v_target_199_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4___redArg(lean_object* v_data_203_){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v_nbuckets_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_204_ = lean_array_get_size(v_data_203_);
v___x_205_ = lean_unsigned_to_nat(2u);
v_nbuckets_206_ = lean_nat_mul(v___x_204_, v___x_205_);
v___x_207_ = lean_unsigned_to_nat(0u);
v___x_208_ = lean_box(0);
v___x_209_ = lean_mk_array(v_nbuckets_206_, v___x_208_);
v___x_210_ = lean_array_propagate_mark(v_data_203_, v___x_209_);
v___x_211_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5___redArg(v___x_207_, v_data_203_, v___x_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2___redArg(lean_object* v_m_212_, lean_object* v_a_213_, lean_object* v_b_214_){
_start:
{
lean_object* v_size_215_; lean_object* v_buckets_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_262_; 
v_size_215_ = lean_ctor_get(v_m_212_, 0);
v_buckets_216_ = lean_ctor_get(v_m_212_, 1);
v_isSharedCheck_262_ = !lean_is_exclusive(v_m_212_);
if (v_isSharedCheck_262_ == 0)
{
v___x_218_ = v_m_212_;
v_isShared_219_ = v_isSharedCheck_262_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_buckets_216_);
lean_inc(v_size_215_);
lean_dec(v_m_212_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_262_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_220_; uint64_t v___y_222_; 
v___x_220_ = lean_array_get_size(v_buckets_216_);
if (lean_obj_tag(v_a_213_) == 0)
{
uint64_t v___x_260_; 
v___x_260_ = 1723ULL;
v___y_222_ = v___x_260_;
goto v___jp_221_;
}
else
{
uint64_t v_hash_261_; 
v_hash_261_ = lean_ctor_get_uint64(v_a_213_, sizeof(void*)*2);
v___y_222_ = v_hash_261_;
goto v___jp_221_;
}
v___jp_221_:
{
uint64_t v___x_223_; uint64_t v___x_224_; uint64_t v_fold_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; size_t v___x_229_; size_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; lean_object* v_bkt_234_; uint8_t v___x_235_; 
v___x_223_ = 32ULL;
v___x_224_ = lean_uint64_shift_right(v___y_222_, v___x_223_);
v_fold_225_ = lean_uint64_xor(v___y_222_, v___x_224_);
v___x_226_ = 16ULL;
v___x_227_ = lean_uint64_shift_right(v_fold_225_, v___x_226_);
v___x_228_ = lean_uint64_xor(v_fold_225_, v___x_227_);
v___x_229_ = lean_uint64_to_usize(v___x_228_);
v___x_230_ = lean_usize_of_nat(v___x_220_);
v___x_231_ = ((size_t)1ULL);
v___x_232_ = lean_usize_sub(v___x_230_, v___x_231_);
v___x_233_ = lean_usize_land(v___x_229_, v___x_232_);
v_bkt_234_ = lean_array_uget_borrowed(v_buckets_216_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg(v_a_213_, v_bkt_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; lean_object* v_size_x27_237_; lean_object* v___x_238_; lean_object* v_buckets_x27_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_236_ = lean_unsigned_to_nat(1u);
v_size_x27_237_ = lean_nat_add(v_size_215_, v___x_236_);
lean_dec(v_size_215_);
lean_inc(v_bkt_234_);
v___x_238_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_238_, 0, v_a_213_);
lean_ctor_set(v___x_238_, 1, v_b_214_);
lean_ctor_set(v___x_238_, 2, v_bkt_234_);
v_buckets_x27_239_ = lean_array_uset(v_buckets_216_, v___x_233_, v___x_238_);
v___x_240_ = lean_unsigned_to_nat(4u);
v___x_241_ = lean_nat_mul(v_size_x27_237_, v___x_240_);
v___x_242_ = lean_unsigned_to_nat(3u);
v___x_243_ = lean_nat_div(v___x_241_, v___x_242_);
lean_dec(v___x_241_);
v___x_244_ = lean_array_get_size(v_buckets_x27_239_);
v___x_245_ = lean_nat_dec_le(v___x_243_, v___x_244_);
lean_dec(v___x_243_);
if (v___x_245_ == 0)
{
lean_object* v_val_246_; lean_object* v___x_248_; 
v_val_246_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4___redArg(v_buckets_x27_239_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_val_246_);
lean_ctor_set(v___x_218_, 0, v_size_x27_237_);
v___x_248_ = v___x_218_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_size_x27_237_);
lean_ctor_set(v_reuseFailAlloc_249_, 1, v_val_246_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
else
{
lean_object* v___x_251_; 
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_buckets_x27_239_);
lean_ctor_set(v___x_218_, 0, v_size_x27_237_);
v___x_251_ = v___x_218_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_size_x27_237_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_buckets_x27_239_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
}
else
{
lean_object* v___x_253_; lean_object* v_buckets_x27_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_258_; 
lean_inc(v_bkt_234_);
v___x_253_ = lean_box(0);
v_buckets_x27_254_ = lean_array_uset(v_buckets_216_, v___x_233_, v___x_253_);
v___x_255_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5___redArg(v_a_213_, v_b_214_, v_bkt_234_);
v___x_256_ = lean_array_uset(v_buckets_x27_254_, v___x_233_, v___x_255_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v___x_256_);
v___x_258_ = v___x_218_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_size_215_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v___x_256_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3(uint8_t v_val_263_, lean_object* v_as_264_, size_t v_i_265_, size_t v_stop_266_, lean_object* v_b_267_){
_start:
{
lean_object* v___y_269_; uint8_t v___x_273_; 
v___x_273_ = lean_usize_dec_eq(v_i_265_, v_stop_266_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; uint8_t v_view_275_; lean_object* v_name_276_; uint8_t v_kinds_277_; uint8_t v___x_278_; 
v___x_274_ = lean_array_uget_borrowed(v_as_264_, v_i_265_);
v_view_275_ = lean_ctor_get_uint8(v___x_274_, sizeof(void*)*6);
v_name_276_ = lean_ctor_get(v___x_274_, 0);
v_kinds_277_ = lean_ctor_get_uint8(v___x_274_, sizeof(void*)*6 + 1);
v___x_278_ = l_Lean_ModuleUsage_instBEqView_beq(v_view_275_, v_val_263_);
if (v___x_278_ == 0)
{
v___y_269_ = v_b_267_;
goto v___jp_268_;
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_279_ = lean_box(v_kinds_277_);
lean_inc(v_name_276_);
v___x_280_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2___redArg(v_b_267_, v_name_276_, v___x_279_);
v___y_269_ = v___x_280_;
goto v___jp_268_;
}
}
else
{
return v_b_267_;
}
v___jp_268_:
{
size_t v___x_270_; size_t v___x_271_; 
v___x_270_ = ((size_t)1ULL);
v___x_271_ = lean_usize_add(v_i_265_, v___x_270_);
v_i_265_ = v___x_271_;
v_b_267_ = v___y_269_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3___boxed(lean_object* v_val_281_, lean_object* v_as_282_, lean_object* v_i_283_, lean_object* v_stop_284_, lean_object* v_b_285_){
_start:
{
uint8_t v_val_1470__boxed_286_; size_t v_i_boxed_287_; size_t v_stop_boxed_288_; lean_object* v_res_289_; 
v_val_1470__boxed_286_ = lean_unbox(v_val_281_);
v_i_boxed_287_ = lean_unbox_usize(v_i_283_);
lean_dec(v_i_283_);
v_stop_boxed_288_ = lean_unbox_usize(v_stop_284_);
lean_dec(v_stop_284_);
v_res_289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3(v_val_1470__boxed_286_, v_as_282_, v_i_boxed_287_, v_stop_boxed_288_, v_b_285_);
lean_dec_ref(v_as_282_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg(lean_object* v_a_290_, lean_object* v_x_291_){
_start:
{
if (lean_obj_tag(v_x_291_) == 0)
{
lean_object* v___x_292_; 
v___x_292_ = lean_box(0);
return v___x_292_;
}
else
{
lean_object* v_key_293_; lean_object* v_value_294_; lean_object* v_tail_295_; uint8_t v___x_296_; 
v_key_293_ = lean_ctor_get(v_x_291_, 0);
v_value_294_ = lean_ctor_get(v_x_291_, 1);
v_tail_295_ = lean_ctor_get(v_x_291_, 2);
v___x_296_ = lean_name_eq(v_key_293_, v_a_290_);
if (v___x_296_ == 0)
{
v_x_291_ = v_tail_295_;
goto _start;
}
else
{
lean_object* v___x_298_; 
lean_inc(v_value_294_);
v___x_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_298_, 0, v_value_294_);
return v___x_298_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg___boxed(lean_object* v_a_299_, lean_object* v_x_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg(v_a_299_, v_x_300_);
lean_dec(v_x_300_);
lean_dec(v_a_299_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg(lean_object* v_m_302_, lean_object* v_a_303_){
_start:
{
lean_object* v_buckets_304_; lean_object* v___x_305_; uint64_t v___y_307_; 
v_buckets_304_ = lean_ctor_get(v_m_302_, 1);
v___x_305_ = lean_array_get_size(v_buckets_304_);
if (lean_obj_tag(v_a_303_) == 0)
{
uint64_t v___x_321_; 
v___x_321_ = 1723ULL;
v___y_307_ = v___x_321_;
goto v___jp_306_;
}
else
{
uint64_t v_hash_322_; 
v_hash_322_ = lean_ctor_get_uint64(v_a_303_, sizeof(void*)*2);
v___y_307_ = v_hash_322_;
goto v___jp_306_;
}
v___jp_306_:
{
uint64_t v___x_308_; uint64_t v___x_309_; uint64_t v_fold_310_; uint64_t v___x_311_; uint64_t v___x_312_; uint64_t v___x_313_; size_t v___x_314_; size_t v___x_315_; size_t v___x_316_; size_t v___x_317_; size_t v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_308_ = 32ULL;
v___x_309_ = lean_uint64_shift_right(v___y_307_, v___x_308_);
v_fold_310_ = lean_uint64_xor(v___y_307_, v___x_309_);
v___x_311_ = 16ULL;
v___x_312_ = lean_uint64_shift_right(v_fold_310_, v___x_311_);
v___x_313_ = lean_uint64_xor(v_fold_310_, v___x_312_);
v___x_314_ = lean_uint64_to_usize(v___x_313_);
v___x_315_ = lean_usize_of_nat(v___x_305_);
v___x_316_ = ((size_t)1ULL);
v___x_317_ = lean_usize_sub(v___x_315_, v___x_316_);
v___x_318_ = lean_usize_land(v___x_314_, v___x_317_);
v___x_319_ = lean_array_uget_borrowed(v_buckets_304_, v___x_318_);
v___x_320_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg(v_a_303_, v___x_319_);
return v___x_320_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg___boxed(lean_object* v_m_323_, lean_object* v_a_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg(v_m_323_, v_a_324_);
lean_dec(v_a_324_);
lean_dec_ref(v_m_323_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1(lean_object* v_c_326_, lean_object* v_contrib_327_, lean_object* v_key_328_, lean_object* v___y_329_, size_t v_sz_330_, size_t v_i_331_, lean_object* v_bs_332_){
_start:
{
uint8_t v___x_333_; 
v___x_333_ = lean_usize_dec_lt(v_i_331_, v_sz_330_);
if (v___x_333_ == 0)
{
lean_dec_ref(v_key_328_);
lean_dec_ref(v_contrib_327_);
return v_bs_332_;
}
else
{
lean_object* v_v_334_; lean_object* v_fst_335_; lean_object* v_snd_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_370_; 
v_v_334_ = lean_array_uget(v_bs_332_, v_i_331_);
v_fst_335_ = lean_ctor_get(v_v_334_, 0);
v_snd_336_ = lean_ctor_get(v_v_334_, 1);
v_isSharedCheck_370_ = !lean_is_exclusive(v_v_334_);
if (v_isSharedCheck_370_ == 0)
{
v___x_338_ = v_v_334_;
v_isShared_339_ = v_isSharedCheck_370_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_snd_336_);
lean_inc(v_fst_335_);
lean_dec(v_v_334_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_370_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
uint8_t v_kind_340_; lean_object* v_names_341_; lean_object* v___x_342_; lean_object* v_bs_x27_343_; uint8_t v___y_345_; uint8_t v___x_365_; uint8_t v___x_366_; 
v_kind_340_ = lean_ctor_get_uint8(v_fst_335_, sizeof(void*)*2);
v_names_341_ = lean_ctor_get(v_fst_335_, 0);
v___x_342_ = lean_unsigned_to_nat(0u);
v_bs_x27_343_ = lean_array_uset(v_bs_332_, v_i_331_, v___x_342_);
v___x_365_ = 0;
v___x_366_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_340_, v___x_365_);
if (v___x_366_ == 0)
{
uint8_t v___x_367_; uint8_t v___x_368_; 
v___x_367_ = 1;
v___x_368_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_340_, v___x_367_);
if (v___x_368_ == 0)
{
uint8_t v___x_369_; 
v___x_369_ = 0;
v___y_345_ = v___x_369_;
goto v___jp_344_;
}
else
{
goto v___jp_358_;
}
}
else
{
goto v___jp_358_;
}
v___jp_344_:
{
lean_object* v_toContribHeader_346_; lean_object* v_module_347_; lean_object* v___x_348_; lean_object* v___x_350_; 
v_toContribHeader_346_ = lean_ctor_get(v_c_326_, 0);
v_module_347_ = lean_ctor_get(v_toContribHeader_346_, 0);
lean_inc_ref(v_key_328_);
lean_inc_ref(v_contrib_327_);
lean_inc(v_module_347_);
v___x_348_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_348_, 0, v_module_347_);
lean_ctor_set(v___x_348_, 1, v_contrib_327_);
lean_ctor_set(v___x_348_, 2, v_key_328_);
lean_ctor_set(v___x_348_, 3, v_snd_336_);
lean_ctor_set_uint8(v___x_348_, sizeof(void*)*4, v___y_345_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_348_);
v___x_350_ = v___x_338_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_fst_335_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v___x_348_);
v___x_350_ = v_reuseFailAlloc_355_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
size_t v___x_351_; size_t v___x_352_; lean_object* v___x_353_; 
v___x_351_ = ((size_t)1ULL);
v___x_352_ = lean_usize_add(v_i_331_, v___x_351_);
v___x_353_ = lean_array_uset(v_bs_x27_343_, v_i_331_, v___x_350_);
v_i_331_ = v___x_352_;
v_bs_332_ = v___x_353_;
goto _start;
}
}
v___jp_356_:
{
uint8_t v___x_357_; 
v___x_357_ = 0;
v___y_345_ = v___x_357_;
goto v___jp_344_;
}
v___jp_358_:
{
lean_object* v___x_359_; uint8_t v___x_360_; 
v___x_359_ = lean_array_get_size(v_names_341_);
v___x_360_ = lean_nat_dec_lt(v___x_342_, v___x_359_);
if (v___x_360_ == 0)
{
goto v___jp_356_;
}
else
{
lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_361_ = lean_array_fget_borrowed(v_names_341_, v___x_342_);
v___x_362_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg(v___y_329_, v___x_361_);
if (lean_obj_tag(v___x_362_) == 0)
{
goto v___jp_356_;
}
else
{
lean_object* v_val_363_; uint8_t v___x_364_; 
v_val_363_ = lean_ctor_get(v___x_362_, 0);
lean_inc(v_val_363_);
lean_dec_ref_known(v___x_362_, 1);
v___x_364_ = lean_unbox(v_val_363_);
lean_dec(v_val_363_);
v___y_345_ = v___x_364_;
goto v___jp_344_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1___boxed(lean_object* v_c_371_, lean_object* v_contrib_372_, lean_object* v_key_373_, lean_object* v___y_374_, lean_object* v_sz_375_, lean_object* v_i_376_, lean_object* v_bs_377_){
_start:
{
size_t v_sz_boxed_378_; size_t v_i_boxed_379_; lean_object* v_res_380_; 
v_sz_boxed_378_ = lean_unbox_usize(v_sz_375_);
lean_dec(v_sz_375_);
v_i_boxed_379_ = lean_unbox_usize(v_i_376_);
lean_dec(v_i_376_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1(v_c_371_, v_contrib_372_, v_key_373_, v___y_374_, v_sz_boxed_378_, v_i_boxed_379_, v_bs_377_);
lean_dec_ref(v___y_374_);
lean_dec_ref(v_c_371_);
return v_res_380_;
}
}
static lean_object* _init_l_Lake_Usage_contributorsOf___closed__0(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_381_ = lean_box(0);
v___x_382_ = lean_unsigned_to_nat(16u);
v___x_383_ = lean_mk_array(v___x_382_, v___x_381_);
return v___x_383_;
}
}
static lean_object* _init_l_Lake_Usage_contributorsOf___closed__1(void){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_384_ = lean_obj_once(&l_Lake_Usage_contributorsOf___closed__0, &l_Lake_Usage_contributorsOf___closed__0_once, _init_l_Lake_Usage_contributorsOf___closed__0);
v___x_385_ = lean_unsigned_to_nat(0u);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
lean_ctor_set(v___x_386_, 1, v___x_384_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_contributorsOf(lean_object* v_c_387_, lean_object* v_contrib_388_, lean_object* v_key_389_, lean_object* v_view_x3f_390_, lean_object* v_items_391_){
_start:
{
lean_object* v___y_393_; 
if (lean_obj_tag(v_view_x3f_390_) == 0)
{
lean_object* v___x_397_; 
v___x_397_ = lean_obj_once(&l_Lake_Usage_contributorsOf___closed__1, &l_Lake_Usage_contributorsOf___closed__1_once, _init_l_Lake_Usage_contributorsOf___closed__1);
v___y_393_ = v___x_397_;
goto v___jp_392_;
}
else
{
lean_object* v_val_398_; lean_object* v_consts_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; uint8_t v___x_403_; 
v_val_398_ = lean_ctor_get(v_view_x3f_390_, 0);
v_consts_399_ = lean_ctor_get(v_c_387_, 1);
v___x_400_ = lean_unsigned_to_nat(0u);
v___x_401_ = lean_obj_once(&l_Lake_Usage_contributorsOf___closed__1, &l_Lake_Usage_contributorsOf___closed__1_once, _init_l_Lake_Usage_contributorsOf___closed__1);
v___x_402_ = lean_array_get_size(v_consts_399_);
v___x_403_ = lean_nat_dec_lt(v___x_400_, v___x_402_);
if (v___x_403_ == 0)
{
v___y_393_ = v___x_401_;
goto v___jp_392_;
}
else
{
size_t v___x_404_; size_t v___x_405_; uint8_t v___x_406_; lean_object* v___x_407_; 
v___x_404_ = ((size_t)0ULL);
v___x_405_ = lean_usize_of_nat(v___x_402_);
v___x_406_ = lean_unbox(v_val_398_);
v___x_407_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_contributorsOf_spec__3(v___x_406_, v_consts_399_, v___x_404_, v___x_405_, v___x_401_);
v___y_393_ = v___x_407_;
goto v___jp_392_;
}
}
v___jp_392_:
{
size_t v_sz_394_; size_t v___x_395_; lean_object* v___x_396_; 
v_sz_394_ = lean_array_size(v_items_391_);
v___x_395_ = ((size_t)0ULL);
v___x_396_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_contributorsOf_spec__1(v_c_387_, v_contrib_388_, v_key_389_, v___y_393_, v_sz_394_, v___x_395_, v_items_391_);
lean_dec_ref(v___y_393_);
return v___x_396_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_contributorsOf___boxed(lean_object* v_c_408_, lean_object* v_contrib_409_, lean_object* v_key_410_, lean_object* v_view_x3f_411_, lean_object* v_items_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lake_Usage_contributorsOf(v_c_408_, v_contrib_409_, v_key_410_, v_view_x3f_411_, v_items_412_);
lean_dec(v_view_x3f_411_);
lean_dec_ref(v_c_408_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0(lean_object* v_00_u03b2_414_, lean_object* v_m_415_, lean_object* v_a_416_){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___redArg(v_m_415_, v_a_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0___boxed(lean_object* v_00_u03b2_418_, lean_object* v_m_419_, lean_object* v_a_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0(v_00_u03b2_418_, v_m_419_, v_a_420_);
lean_dec(v_a_420_);
lean_dec_ref(v_m_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2(lean_object* v_00_u03b2_422_, lean_object* v_m_423_, lean_object* v_a_424_, lean_object* v_b_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2___redArg(v_m_423_, v_a_424_, v_b_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0(lean_object* v_00_u03b2_427_, lean_object* v_a_428_, lean_object* v_x_429_){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___redArg(v_a_428_, v_x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0___boxed(lean_object* v_00_u03b2_431_, lean_object* v_a_432_, lean_object* v_x_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_contributorsOf_spec__0_spec__0(v_00_u03b2_431_, v_a_432_, v_x_433_);
lean_dec(v_x_433_);
lean_dec(v_a_432_);
return v_res_434_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3(lean_object* v_00_u03b2_435_, lean_object* v_a_436_, lean_object* v_x_437_){
_start:
{
uint8_t v___x_438_; 
v___x_438_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___redArg(v_a_436_, v_x_437_);
return v___x_438_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3___boxed(lean_object* v_00_u03b2_439_, lean_object* v_a_440_, lean_object* v_x_441_){
_start:
{
uint8_t v_res_442_; lean_object* v_r_443_; 
v_res_442_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__3(v_00_u03b2_439_, v_a_440_, v_x_441_);
lean_dec(v_x_441_);
lean_dec(v_a_440_);
v_r_443_ = lean_box(v_res_442_);
return v_r_443_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4(lean_object* v_00_u03b2_444_, lean_object* v_data_445_){
_start:
{
lean_object* v___x_446_; 
v___x_446_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4___redArg(v_data_445_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5(lean_object* v_00_u03b2_447_, lean_object* v_a_448_, lean_object* v_b_449_, lean_object* v_x_450_){
_start:
{
lean_object* v___x_451_; 
v___x_451_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__5___redArg(v_a_448_, v_b_449_, v_x_450_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_452_, lean_object* v_i_453_, lean_object* v_source_454_, lean_object* v_target_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5___redArg(v_i_453_, v_source_454_, v_target_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7(lean_object* v_00_u03b2_457_, lean_object* v_x_458_, lean_object* v_x_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_contributorsOf_spec__2_spec__4_spec__5_spec__7___redArg(v_x_458_, v_x_459_);
return v___x_460_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(lean_object* v_a_461_, lean_object* v_x_462_){
_start:
{
if (lean_obj_tag(v_x_462_) == 0)
{
uint8_t v___x_463_; 
v___x_463_ = 0;
return v___x_463_;
}
else
{
lean_object* v_key_464_; lean_object* v_tail_465_; uint8_t v___x_466_; 
v_key_464_ = lean_ctor_get(v_x_462_, 0);
v_tail_465_ = lean_ctor_get(v_x_462_, 2);
v___x_466_ = lean_string_dec_eq(v_key_464_, v_a_461_);
if (v___x_466_ == 0)
{
v_x_462_ = v_tail_465_;
goto _start;
}
else
{
return v___x_466_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg___boxed(lean_object* v_a_468_, lean_object* v_x_469_){
_start:
{
uint8_t v_res_470_; lean_object* v_r_471_; 
v_res_470_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_468_, v_x_469_);
lean_dec(v_x_469_);
lean_dec_ref(v_a_468_);
v_r_471_ = lean_box(v_res_470_);
return v_r_471_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_472_, lean_object* v_x_473_){
_start:
{
if (lean_obj_tag(v_x_473_) == 0)
{
return v_x_472_;
}
else
{
lean_object* v_key_474_; lean_object* v_value_475_; lean_object* v_tail_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_499_; 
v_key_474_ = lean_ctor_get(v_x_473_, 0);
v_value_475_ = lean_ctor_get(v_x_473_, 1);
v_tail_476_ = lean_ctor_get(v_x_473_, 2);
v_isSharedCheck_499_ = !lean_is_exclusive(v_x_473_);
if (v_isSharedCheck_499_ == 0)
{
v___x_478_ = v_x_473_;
v_isShared_479_ = v_isSharedCheck_499_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_tail_476_);
lean_inc(v_value_475_);
lean_inc(v_key_474_);
lean_dec(v_x_473_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_499_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_480_; uint64_t v___x_481_; uint64_t v___x_482_; uint64_t v___x_483_; uint64_t v_fold_484_; uint64_t v___x_485_; uint64_t v___x_486_; uint64_t v___x_487_; size_t v___x_488_; size_t v___x_489_; size_t v___x_490_; size_t v___x_491_; size_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_495_; 
v___x_480_ = lean_array_get_size(v_x_472_);
v___x_481_ = lean_string_hash(v_key_474_);
v___x_482_ = 32ULL;
v___x_483_ = lean_uint64_shift_right(v___x_481_, v___x_482_);
v_fold_484_ = lean_uint64_xor(v___x_481_, v___x_483_);
v___x_485_ = 16ULL;
v___x_486_ = lean_uint64_shift_right(v_fold_484_, v___x_485_);
v___x_487_ = lean_uint64_xor(v_fold_484_, v___x_486_);
v___x_488_ = lean_uint64_to_usize(v___x_487_);
v___x_489_ = lean_usize_of_nat(v___x_480_);
v___x_490_ = ((size_t)1ULL);
v___x_491_ = lean_usize_sub(v___x_489_, v___x_490_);
v___x_492_ = lean_usize_land(v___x_488_, v___x_491_);
v___x_493_ = lean_array_uget_borrowed(v_x_472_, v___x_492_);
lean_inc(v___x_493_);
if (v_isShared_479_ == 0)
{
lean_ctor_set(v___x_478_, 2, v___x_493_);
v___x_495_ = v___x_478_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v_key_474_);
lean_ctor_set(v_reuseFailAlloc_498_, 1, v_value_475_);
lean_ctor_set(v_reuseFailAlloc_498_, 2, v___x_493_);
v___x_495_ = v_reuseFailAlloc_498_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
lean_object* v___x_496_; 
v___x_496_ = lean_array_uset(v_x_472_, v___x_492_, v___x_495_);
v_x_472_ = v___x_496_;
v_x_473_ = v_tail_476_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2___redArg(lean_object* v_i_500_, lean_object* v_source_501_, lean_object* v_target_502_){
_start:
{
lean_object* v___x_503_; uint8_t v___x_504_; 
v___x_503_ = lean_array_get_size(v_source_501_);
v___x_504_ = lean_nat_dec_lt(v_i_500_, v___x_503_);
if (v___x_504_ == 0)
{
lean_dec_ref(v_source_501_);
lean_dec(v_i_500_);
return v_target_502_;
}
else
{
lean_object* v_es_505_; lean_object* v___x_506_; lean_object* v_source_507_; lean_object* v_target_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v_es_505_ = lean_array_fget(v_source_501_, v_i_500_);
v___x_506_ = lean_box(0);
v_source_507_ = lean_array_fset(v_source_501_, v_i_500_, v___x_506_);
v_target_508_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4___redArg(v_target_502_, v_es_505_);
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_nat_add(v_i_500_, v___x_509_);
lean_dec(v_i_500_);
v_i_500_ = v___x_510_;
v_source_501_ = v_source_507_;
v_target_502_ = v_target_508_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1___redArg(lean_object* v_data_512_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v_nbuckets_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_513_ = lean_array_get_size(v_data_512_);
v___x_514_ = lean_unsigned_to_nat(2u);
v_nbuckets_515_ = lean_nat_mul(v___x_513_, v___x_514_);
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = lean_box(0);
v___x_518_ = lean_mk_array(v_nbuckets_515_, v___x_517_);
v___x_519_ = lean_array_propagate_mark(v_data_512_, v___x_518_);
v___x_520_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2___redArg(v___x_516_, v_data_512_, v___x_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2___redArg(lean_object* v_a_521_, lean_object* v_b_522_, lean_object* v_x_523_){
_start:
{
if (lean_obj_tag(v_x_523_) == 0)
{
lean_dec(v_b_522_);
lean_dec_ref(v_a_521_);
return v_x_523_;
}
else
{
lean_object* v_key_524_; lean_object* v_value_525_; lean_object* v_tail_526_; lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_538_; 
v_key_524_ = lean_ctor_get(v_x_523_, 0);
v_value_525_ = lean_ctor_get(v_x_523_, 1);
v_tail_526_ = lean_ctor_get(v_x_523_, 2);
v_isSharedCheck_538_ = !lean_is_exclusive(v_x_523_);
if (v_isSharedCheck_538_ == 0)
{
v___x_528_ = v_x_523_;
v_isShared_529_ = v_isSharedCheck_538_;
goto v_resetjp_527_;
}
else
{
lean_inc(v_tail_526_);
lean_inc(v_value_525_);
lean_inc(v_key_524_);
lean_dec(v_x_523_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_538_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
uint8_t v___x_530_; 
v___x_530_ = lean_string_dec_eq(v_key_524_, v_a_521_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; lean_object* v___x_533_; 
v___x_531_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2___redArg(v_a_521_, v_b_522_, v_tail_526_);
if (v_isShared_529_ == 0)
{
lean_ctor_set(v___x_528_, 2, v___x_531_);
v___x_533_ = v___x_528_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_key_524_);
lean_ctor_set(v_reuseFailAlloc_534_, 1, v_value_525_);
lean_ctor_set(v_reuseFailAlloc_534_, 2, v___x_531_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
else
{
lean_object* v___x_536_; 
lean_dec(v_value_525_);
lean_dec(v_key_524_);
if (v_isShared_529_ == 0)
{
lean_ctor_set(v___x_528_, 1, v_b_522_);
lean_ctor_set(v___x_528_, 0, v_a_521_);
v___x_536_ = v___x_528_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_a_521_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v_b_522_);
lean_ctor_set(v_reuseFailAlloc_537_, 2, v_tail_526_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0___redArg(lean_object* v_m_539_, lean_object* v_a_540_, lean_object* v_b_541_){
_start:
{
lean_object* v_size_542_; lean_object* v_buckets_543_; lean_object* v___x_545_; uint8_t v_isShared_546_; uint8_t v_isSharedCheck_586_; 
v_size_542_ = lean_ctor_get(v_m_539_, 0);
v_buckets_543_ = lean_ctor_get(v_m_539_, 1);
v_isSharedCheck_586_ = !lean_is_exclusive(v_m_539_);
if (v_isSharedCheck_586_ == 0)
{
v___x_545_ = v_m_539_;
v_isShared_546_ = v_isSharedCheck_586_;
goto v_resetjp_544_;
}
else
{
lean_inc(v_buckets_543_);
lean_inc(v_size_542_);
lean_dec(v_m_539_);
v___x_545_ = lean_box(0);
v_isShared_546_ = v_isSharedCheck_586_;
goto v_resetjp_544_;
}
v_resetjp_544_:
{
lean_object* v___x_547_; uint64_t v___x_548_; uint64_t v___x_549_; uint64_t v___x_550_; uint64_t v_fold_551_; uint64_t v___x_552_; uint64_t v___x_553_; uint64_t v___x_554_; size_t v___x_555_; size_t v___x_556_; size_t v___x_557_; size_t v___x_558_; size_t v___x_559_; lean_object* v_bkt_560_; uint8_t v___x_561_; 
v___x_547_ = lean_array_get_size(v_buckets_543_);
v___x_548_ = lean_string_hash(v_a_540_);
v___x_549_ = 32ULL;
v___x_550_ = lean_uint64_shift_right(v___x_548_, v___x_549_);
v_fold_551_ = lean_uint64_xor(v___x_548_, v___x_550_);
v___x_552_ = 16ULL;
v___x_553_ = lean_uint64_shift_right(v_fold_551_, v___x_552_);
v___x_554_ = lean_uint64_xor(v_fold_551_, v___x_553_);
v___x_555_ = lean_uint64_to_usize(v___x_554_);
v___x_556_ = lean_usize_of_nat(v___x_547_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = lean_usize_sub(v___x_556_, v___x_557_);
v___x_559_ = lean_usize_land(v___x_555_, v___x_558_);
v_bkt_560_ = lean_array_uget_borrowed(v_buckets_543_, v___x_559_);
v___x_561_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_540_, v_bkt_560_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; lean_object* v_size_x27_563_; lean_object* v___x_564_; lean_object* v_buckets_x27_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; uint8_t v___x_571_; 
v___x_562_ = lean_unsigned_to_nat(1u);
v_size_x27_563_ = lean_nat_add(v_size_542_, v___x_562_);
lean_dec(v_size_542_);
lean_inc(v_bkt_560_);
v___x_564_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_564_, 0, v_a_540_);
lean_ctor_set(v___x_564_, 1, v_b_541_);
lean_ctor_set(v___x_564_, 2, v_bkt_560_);
v_buckets_x27_565_ = lean_array_uset(v_buckets_543_, v___x_559_, v___x_564_);
v___x_566_ = lean_unsigned_to_nat(4u);
v___x_567_ = lean_nat_mul(v_size_x27_563_, v___x_566_);
v___x_568_ = lean_unsigned_to_nat(3u);
v___x_569_ = lean_nat_div(v___x_567_, v___x_568_);
lean_dec(v___x_567_);
v___x_570_ = lean_array_get_size(v_buckets_x27_565_);
v___x_571_ = lean_nat_dec_le(v___x_569_, v___x_570_);
lean_dec(v___x_569_);
if (v___x_571_ == 0)
{
lean_object* v_val_572_; lean_object* v___x_574_; 
v_val_572_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1___redArg(v_buckets_x27_565_);
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v_val_572_);
lean_ctor_set(v___x_545_, 0, v_size_x27_563_);
v___x_574_ = v___x_545_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v_size_x27_563_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v_val_572_);
v___x_574_ = v_reuseFailAlloc_575_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
return v___x_574_;
}
}
else
{
lean_object* v___x_577_; 
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v_buckets_x27_565_);
lean_ctor_set(v___x_545_, 0, v_size_x27_563_);
v___x_577_ = v___x_545_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v_size_x27_563_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v_buckets_x27_565_);
v___x_577_ = v_reuseFailAlloc_578_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
return v___x_577_;
}
}
}
else
{
lean_object* v___x_579_; lean_object* v_buckets_x27_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_584_; 
lean_inc(v_bkt_560_);
v___x_579_ = lean_box(0);
v_buckets_x27_580_ = lean_array_uset(v_buckets_543_, v___x_559_, v___x_579_);
v___x_581_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2___redArg(v_a_540_, v_b_541_, v_bkt_560_);
v___x_582_ = lean_array_uset(v_buckets_x27_580_, v___x_559_, v___x_581_);
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_582_);
v___x_584_ = v___x_545_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_size_542_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v___x_582_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1(lean_object* v___x_588_, lean_object* v_as_589_, size_t v_i_590_, size_t v_stop_591_, lean_object* v_b_592_){
_start:
{
lean_object* v___y_594_; uint8_t v___x_598_; 
v___x_598_ = lean_usize_dec_eq(v_i_590_, v_stop_591_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
v___x_599_ = lean_array_uget_borrowed(v_as_589_, v_i_590_);
v___x_600_ = lean_string_utf8_byte_size(v___x_599_);
v___x_601_ = lean_unsigned_to_nat(9u);
v___x_602_ = lean_nat_dec_le(v___x_601_, v___x_600_);
if (v___x_602_ == 0)
{
v___y_594_ = v_b_592_;
goto v___jp_593_;
}
else
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; uint8_t v___x_606_; 
v___x_603_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___closed__0));
v___x_604_ = lean_unsigned_to_nat(0u);
v___x_605_ = lean_nat_sub(v___x_600_, v___x_601_);
v___x_606_ = lean_string_memcmp(v___x_599_, v___x_603_, v___x_605_, v___x_604_, v___x_601_);
lean_dec(v___x_605_);
if (v___x_606_ == 0)
{
v___y_594_ = v_b_592_;
goto v___jp_593_;
}
else
{
lean_object* v___x_607_; 
v___x_607_ = l_Lean_Toolchain_Manifest_exact_x3f(v___x_588_, v___x_599_);
if (lean_obj_tag(v___x_607_) == 0)
{
v___y_594_ = v_b_592_;
goto v___jp_593_;
}
else
{
lean_object* v_val_608_; lean_object* v___x_609_; 
v_val_608_ = lean_ctor_get(v___x_607_, 0);
lean_inc(v_val_608_);
lean_dec_ref_known(v___x_607_, 1);
lean_inc(v___x_599_);
v___x_609_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0___redArg(v_b_592_, v_val_608_, v___x_599_);
v___y_594_ = v___x_609_;
goto v___jp_593_;
}
}
}
}
else
{
return v_b_592_;
}
v___jp_593_:
{
size_t v___x_595_; size_t v___x_596_; 
v___x_595_ = ((size_t)1ULL);
v___x_596_ = lean_usize_add(v_i_590_, v___x_595_);
v_i_590_ = v___x_596_;
v_b_592_ = v___y_594_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1___boxed(lean_object* v___x_610_, lean_object* v_as_611_, lean_object* v_i_612_, lean_object* v_stop_613_, lean_object* v_b_614_){
_start:
{
size_t v_i_boxed_615_; size_t v_stop_boxed_616_; lean_object* v_res_617_; 
v_i_boxed_615_ = lean_unbox_usize(v_i_612_);
lean_dec(v_i_612_);
v_stop_boxed_616_ = lean_unbox_usize(v_stop_613_);
lean_dec(v_stop_613_);
v_res_617_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1(v___x_610_, v_as_611_, v_i_boxed_615_, v_stop_boxed_616_, v_b_614_);
lean_dec_ref(v_as_611_);
lean_dec_ref(v___x_610_);
return v_res_617_;
}
}
static lean_object* _init_l_Lake_Usage_Admission_ofStart___lam__0___closed__0(void){
_start:
{
lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_618_ = lean_box(0);
v___x_619_ = lean_unsigned_to_nat(16u);
v___x_620_ = lean_mk_array(v___x_619_, v___x_618_);
return v___x_620_;
}
}
static lean_object* _init_l_Lake_Usage_Admission_ofStart___lam__0___closed__1(void){
_start:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v___x_621_ = lean_obj_once(&l_Lake_Usage_Admission_ofStart___lam__0___closed__0, &l_Lake_Usage_Admission_ofStart___lam__0___closed__0_once, _init_l_Lake_Usage_Admission_ofStart___lam__0___closed__0);
v___x_622_ = lean_unsigned_to_nat(0u);
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v___x_621_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart___lam__0(lean_object* v_manifest_624_, lean_object* v_x_625_){
_start:
{
lean_object* v_paths_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; uint8_t v___x_630_; 
v_paths_626_ = lean_ctor_get(v_manifest_624_, 2);
v___x_627_ = lean_unsigned_to_nat(0u);
v___x_628_ = lean_obj_once(&l_Lake_Usage_Admission_ofStart___lam__0___closed__1, &l_Lake_Usage_Admission_ofStart___lam__0___closed__1_once, _init_l_Lake_Usage_Admission_ofStart___lam__0___closed__1);
v___x_629_ = lean_array_get_size(v_paths_626_);
v___x_630_ = lean_nat_dec_lt(v___x_627_, v___x_629_);
if (v___x_630_ == 0)
{
return v___x_628_;
}
else
{
size_t v___x_631_; size_t v___x_632_; lean_object* v___x_633_; 
v___x_631_ = ((size_t)0ULL);
v___x_632_ = lean_usize_of_nat(v___x_629_);
v___x_633_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Admission_ofStart_spec__1(v_manifest_624_, v_paths_626_, v___x_631_, v___x_632_, v___x_628_);
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart___lam__0___boxed(lean_object* v_manifest_634_, lean_object* v_x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Lake_Usage_Admission_ofStart___lam__0(v_manifest_634_, v_x_635_);
lean_dec_ref(v_manifest_634_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Admission_ofStart(lean_object* v_start_637_){
_start:
{
if (lean_obj_tag(v_start_637_) == 0)
{
lean_object* v_a_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_645_; 
v_a_638_ = lean_ctor_get(v_start_637_, 0);
v_isSharedCheck_645_ = !lean_is_exclusive(v_start_637_);
if (v_isSharedCheck_645_ == 0)
{
v___x_640_ = v_start_637_;
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_a_638_);
lean_dec(v_start_637_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_643_; 
if (v_isShared_641_ == 0)
{
v___x_643_ = v___x_640_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_a_638_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
else
{
lean_object* v_a_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_659_; 
v_a_646_ = lean_ctor_get(v_start_637_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v_start_637_);
if (v_isSharedCheck_659_ == 0)
{
v___x_648_ = v_start_637_;
v_isShared_649_ = v_isSharedCheck_659_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_a_646_);
lean_dec(v_start_637_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_659_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
lean_object* v_root_650_; lean_object* v_manifest_651_; lean_object* v___f_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_657_; 
v_root_650_ = lean_ctor_get(v_a_646_, 0);
lean_inc_ref(v_root_650_);
v_manifest_651_ = lean_ctor_get(v_a_646_, 4);
lean_inc_ref_n(v_manifest_651_, 2);
lean_dec(v_a_646_);
v___f_652_ = lean_alloc_closure((void*)(l_Lake_Usage_Admission_ofStart___lam__0___boxed), 2, 1);
lean_closure_set(v___f_652_, 0, v_manifest_651_);
v___x_653_ = lean_alloc_closure((void*)(l_Lean_Toolchain_Manifest_exact_x3f___boxed), 2, 1);
lean_closure_set(v___x_653_, 0, v_manifest_651_);
v___x_654_ = lean_mk_thunk(v___f_652_);
v___x_655_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_655_, 0, v_root_650_);
lean_ctor_set(v___x_655_, 1, v___x_653_);
lean_ctor_set(v___x_655_, 2, v___x_654_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 0, v___x_655_);
v___x_657_ = v___x_648_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0(lean_object* v_00_u03b2_660_, lean_object* v_m_661_, lean_object* v_a_662_, lean_object* v_b_663_){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0___redArg(v_m_661_, v_a_662_, v_b_663_);
return v___x_664_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0(lean_object* v_00_u03b2_665_, lean_object* v_a_666_, lean_object* v_x_667_){
_start:
{
uint8_t v___x_668_; 
v___x_668_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_666_, v_x_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___boxed(lean_object* v_00_u03b2_669_, lean_object* v_a_670_, lean_object* v_x_671_){
_start:
{
uint8_t v_res_672_; lean_object* v_r_673_; 
v_res_672_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0(v_00_u03b2_669_, v_a_670_, v_x_671_);
lean_dec(v_x_671_);
lean_dec_ref(v_a_670_);
v_r_673_ = lean_box(v_res_672_);
return v_r_673_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1(lean_object* v_00_u03b2_674_, lean_object* v_data_675_){
_start:
{
lean_object* v___x_676_; 
v___x_676_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1___redArg(v_data_675_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2(lean_object* v_00_u03b2_677_, lean_object* v_a_678_, lean_object* v_b_679_, lean_object* v_x_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__2___redArg(v_a_678_, v_b_679_, v_x_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_682_, lean_object* v_i_683_, lean_object* v_source_684_, lean_object* v_target_685_){
_start:
{
lean_object* v___x_686_; 
v___x_686_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2___redArg(v_i_683_, v_source_684_, v_target_685_);
return v___x_686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_687_, lean_object* v_x_688_, lean_object* v_x_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__1_spec__2_spec__4___redArg(v_x_688_, v_x_689_);
return v___x_690_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(lean_object* v_x_691_, lean_object* v_x_692_){
_start:
{
if (lean_obj_tag(v_x_691_) == 0)
{
if (lean_obj_tag(v_x_692_) == 0)
{
uint8_t v___x_693_; 
v___x_693_ = 1;
return v___x_693_;
}
else
{
uint8_t v___x_694_; 
v___x_694_ = 0;
return v___x_694_;
}
}
else
{
if (lean_obj_tag(v_x_692_) == 0)
{
uint8_t v___x_695_; 
v___x_695_ = 0;
return v___x_695_;
}
else
{
lean_object* v_val_696_; lean_object* v_val_697_; uint8_t v___x_698_; 
v_val_696_ = lean_ctor_get(v_x_691_, 0);
v_val_697_ = lean_ctor_get(v_x_692_, 0);
v___x_698_ = lean_string_dec_eq(v_val_696_, v_val_697_);
return v___x_698_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0___boxed(lean_object* v_x_699_, lean_object* v_x_700_){
_start:
{
uint8_t v_res_701_; lean_object* v_r_702_; 
v_res_701_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_x_699_, v_x_700_);
lean_dec(v_x_700_);
lean_dec(v_x_699_);
v_r_702_ = lean_box(v_res_701_);
return v_r_702_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(lean_object* v_xs_703_, lean_object* v_ys_704_, lean_object* v_x_705_){
_start:
{
lean_object* v_zero_706_; uint8_t v_isZero_707_; 
v_zero_706_ = lean_unsigned_to_nat(0u);
v_isZero_707_ = lean_nat_dec_eq(v_x_705_, v_zero_706_);
if (v_isZero_707_ == 1)
{
lean_dec(v_x_705_);
return v_isZero_707_;
}
else
{
lean_object* v_one_708_; lean_object* v_n_709_; lean_object* v___x_710_; lean_object* v_fst_711_; lean_object* v_snd_712_; lean_object* v___x_713_; lean_object* v_fst_714_; lean_object* v_snd_715_; uint8_t v___x_716_; 
v_one_708_ = lean_unsigned_to_nat(1u);
v_n_709_ = lean_nat_sub(v_x_705_, v_one_708_);
lean_dec(v_x_705_);
v___x_710_ = lean_array_fget_borrowed(v_xs_703_, v_n_709_);
v_fst_711_ = lean_ctor_get(v___x_710_, 0);
v_snd_712_ = lean_ctor_get(v___x_710_, 1);
v___x_713_ = lean_array_fget_borrowed(v_ys_704_, v_n_709_);
v_fst_714_ = lean_ctor_get(v___x_713_, 0);
v_snd_715_ = lean_ctor_get(v___x_713_, 1);
v___x_716_ = lean_string_dec_eq(v_fst_711_, v_fst_714_);
if (v___x_716_ == 0)
{
lean_dec(v_n_709_);
return v___x_716_;
}
else
{
uint8_t v___x_717_; 
v___x_717_ = lean_string_dec_eq(v_snd_712_, v_snd_715_);
if (v___x_717_ == 0)
{
lean_dec(v_n_709_);
return v___x_717_;
}
else
{
v_x_705_ = v_n_709_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg___boxed(lean_object* v_xs_719_, lean_object* v_ys_720_, lean_object* v_x_721_){
_start:
{
uint8_t v_res_722_; lean_object* v_r_723_; 
v_res_722_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_719_, v_ys_720_, v_x_721_);
lean_dec_ref(v_ys_720_);
lean_dec_ref(v_xs_719_);
v_r_723_ = lean_box(v_res_722_);
return v_r_723_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBoundRecord_beq(lean_object* v_x_724_, lean_object* v_x_725_){
_start:
{
lean_object* v_module_726_; lean_object* v_root_727_; lean_object* v_record_728_; lean_object* v_contrib_x3f_729_; lean_object* v_parts_730_; lean_object* v_module_731_; lean_object* v_root_732_; lean_object* v_record_733_; lean_object* v_contrib_x3f_734_; lean_object* v_parts_735_; uint8_t v___x_736_; 
v_module_726_ = lean_ctor_get(v_x_724_, 0);
v_root_727_ = lean_ctor_get(v_x_724_, 1);
v_record_728_ = lean_ctor_get(v_x_724_, 2);
v_contrib_x3f_729_ = lean_ctor_get(v_x_724_, 3);
v_parts_730_ = lean_ctor_get(v_x_724_, 4);
v_module_731_ = lean_ctor_get(v_x_725_, 0);
v_root_732_ = lean_ctor_get(v_x_725_, 1);
v_record_733_ = lean_ctor_get(v_x_725_, 2);
v_contrib_x3f_734_ = lean_ctor_get(v_x_725_, 3);
v_parts_735_ = lean_ctor_get(v_x_725_, 4);
v___x_736_ = lean_name_eq(v_module_726_, v_module_731_);
if (v___x_736_ == 0)
{
return v___x_736_;
}
else
{
uint8_t v___x_737_; 
v___x_737_ = lean_string_dec_eq(v_root_727_, v_root_732_);
if (v___x_737_ == 0)
{
return v___x_737_;
}
else
{
uint8_t v___x_738_; 
v___x_738_ = lean_string_dec_eq(v_record_728_, v_record_733_);
if (v___x_738_ == 0)
{
return v___x_738_;
}
else
{
uint8_t v___x_739_; 
v___x_739_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_contrib_x3f_729_, v_contrib_x3f_734_);
if (v___x_739_ == 0)
{
return v___x_739_;
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_740_ = lean_array_get_size(v_parts_730_);
v___x_741_ = lean_array_get_size(v_parts_735_);
v___x_742_ = lean_nat_dec_eq(v___x_740_, v___x_741_);
if (v___x_742_ == 0)
{
return v___x_742_;
}
else
{
uint8_t v___x_743_; 
v___x_743_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_parts_730_, v_parts_735_, v___x_740_);
return v___x_743_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBoundRecord_beq___boxed(lean_object* v_x_744_, lean_object* v_x_745_){
_start:
{
uint8_t v_res_746_; lean_object* v_r_747_; 
v_res_746_ = l_Lake_Usage_instBEqBoundRecord_beq(v_x_744_, v_x_745_);
lean_dec_ref(v_x_745_);
lean_dec_ref(v_x_744_);
v_r_747_ = lean_box(v_res_746_);
return v_r_747_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(lean_object* v_xs_748_, lean_object* v_ys_749_, lean_object* v_hsz_750_, lean_object* v_x_751_, lean_object* v_x_752_){
_start:
{
uint8_t v___x_753_; 
v___x_753_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_748_, v_ys_749_, v_x_751_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___boxed(lean_object* v_xs_754_, lean_object* v_ys_755_, lean_object* v_hsz_756_, lean_object* v_x_757_, lean_object* v_x_758_){
_start:
{
uint8_t v_res_759_; lean_object* v_r_760_; 
v_res_759_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(v_xs_754_, v_ys_755_, v_hsz_756_, v_x_757_, v_x_758_);
lean_dec_ref(v_ys_755_);
lean_dec_ref(v_xs_754_);
v_r_760_ = lean_box(v_res_759_);
return v_r_760_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ComparedChecks_text(lean_object* v_c_772_){
_start:
{
lean_object* v_checks_773_; lean_object* v_tabled_774_; lean_object* v_untold_775_; lean_object* v_unsearched_776_; lean_object* v_short_777_; lean_object* v_natives_778_; lean_object* v_fault_x3f_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v_checks_773_ = lean_ctor_get(v_c_772_, 0);
lean_inc_n(v_checks_773_, 2);
v_tabled_774_ = lean_ctor_get(v_c_772_, 1);
lean_inc_n(v_tabled_774_, 2);
v_untold_775_ = lean_ctor_get(v_c_772_, 2);
lean_inc(v_untold_775_);
v_unsearched_776_ = lean_ctor_get(v_c_772_, 3);
lean_inc(v_unsearched_776_);
v_short_777_ = lean_ctor_get(v_c_772_, 4);
lean_inc(v_short_777_);
v_natives_778_ = lean_ctor_get(v_c_772_, 5);
lean_inc(v_natives_778_);
v_fault_x3f_779_ = lean_ctor_get(v_c_772_, 6);
lean_inc(v_fault_x3f_779_);
lean_dec_ref(v_c_772_);
v___x_780_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__0));
v___x_781_ = l_Nat_reprFast(v_checks_773_);
v___x_782_ = lean_string_append(v___x_780_, v___x_781_);
lean_dec_ref(v___x_781_);
v___x_783_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__1));
v___x_784_ = lean_string_append(v___x_782_, v___x_783_);
v___x_785_ = l_Nat_reprFast(v_untold_775_);
v___x_786_ = lean_string_append(v___x_784_, v___x_785_);
lean_dec_ref(v___x_785_);
v___x_787_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__2));
v___x_788_ = lean_string_append(v___x_786_, v___x_787_);
v___x_789_ = l_Nat_reprFast(v_tabled_774_);
v___x_790_ = lean_string_append(v___x_788_, v___x_789_);
lean_dec_ref(v___x_789_);
v___x_791_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__3));
v___x_792_ = lean_string_append(v___x_790_, v___x_791_);
v___x_793_ = l_Nat_reprFast(v_unsearched_776_);
v___x_794_ = lean_string_append(v___x_792_, v___x_793_);
lean_dec_ref(v___x_793_);
v___x_795_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__4));
v___x_796_ = lean_string_append(v___x_794_, v___x_795_);
v___x_797_ = l_Nat_reprFast(v_short_777_);
v___x_798_ = lean_string_append(v___x_796_, v___x_797_);
lean_dec_ref(v___x_797_);
v___x_799_ = lean_string_append(v___x_798_, v___x_791_);
v___x_800_ = l_Nat_reprFast(v_natives_778_);
v___x_801_ = lean_string_append(v___x_799_, v___x_800_);
lean_dec_ref(v___x_800_);
v___x_802_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__5));
v___x_803_ = lean_string_append(v___x_801_, v___x_802_);
if (lean_obj_tag(v_fault_x3f_779_) == 0)
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = lean_unsigned_to_nat(0u);
v___x_808_ = lean_nat_dec_eq(v_checks_773_, v___x_807_);
lean_dec(v_checks_773_);
if (v___x_808_ == 0)
{
uint8_t v___x_809_; 
v___x_809_ = lean_nat_dec_eq(v_tabled_774_, v___x_807_);
lean_dec(v_tabled_774_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_810_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__7));
v___x_811_ = lean_string_append(v___x_803_, v___x_810_);
return v___x_811_;
}
else
{
goto v___jp_804_;
}
}
else
{
lean_dec(v_tabled_774_);
goto v___jp_804_;
}
}
else
{
lean_object* v___x_812_; lean_object* v___x_813_; 
lean_dec_ref_known(v_fault_x3f_779_, 1);
lean_dec(v_tabled_774_);
lean_dec(v_checks_773_);
v___x_812_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__8));
v___x_813_ = lean_string_append(v___x_803_, v___x_812_);
return v___x_813_;
}
v___jp_804_:
{
lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_805_ = ((lean_object*)(l_Lake_Usage_ComparedChecks_text___closed__6));
v___x_806_ = lean_string_append(v___x_803_, v___x_805_);
return v___x_806_;
}
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0(void){
_start:
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_814_ = lean_box(0);
v___x_815_ = lean_unsigned_to_nat(16u);
v___x_816_ = lean_mk_array(v___x_815_, v___x_814_);
return v___x_816_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1(void){
_start:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_817_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__0, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__0_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0);
v___x_818_ = lean_unsigned_to_nat(0u);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
lean_ctor_set(v___x_819_, 1, v___x_817_);
return v___x_819_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default(void){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__1, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__1_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1);
return v___x_820_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff(void){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Lake_Usage_instInhabitedRecordDiff_default;
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3(uint8_t v_fst_834_, lean_object* v_as_835_, lean_object* v_j_836_){
_start:
{
lean_object* v___x_837_; uint8_t v___x_838_; 
v___x_837_ = lean_array_get_size(v_as_835_);
v___x_838_ = lean_nat_dec_lt(v_j_836_, v___x_837_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; 
lean_dec(v_j_836_);
v___x_839_ = lean_box(0);
return v___x_839_;
}
else
{
lean_object* v___x_840_; lean_object* v_fst_841_; uint8_t v___x_842_; uint8_t v___x_843_; 
v___x_840_ = lean_array_fget_borrowed(v_as_835_, v_j_836_);
v_fst_841_ = lean_ctor_get(v___x_840_, 0);
v___x_842_ = lean_unbox(v_fst_841_);
v___x_843_ = l_Lean_ModuleUsage_instBEqView_beq(v___x_842_, v_fst_834_);
if (v___x_843_ == 0)
{
lean_object* v___x_844_; lean_object* v___x_845_; 
v___x_844_ = lean_unsigned_to_nat(1u);
v___x_845_ = lean_nat_add(v_j_836_, v___x_844_);
lean_dec(v_j_836_);
v_j_836_ = v___x_845_;
goto _start;
}
else
{
lean_object* v___x_847_; 
v___x_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_847_, 0, v_j_836_);
return v___x_847_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3___boxed(lean_object* v_fst_848_, lean_object* v_as_849_, lean_object* v_j_850_){
_start:
{
uint8_t v_fst_2500__boxed_851_; lean_object* v_res_852_; 
v_fst_2500__boxed_851_ = lean_unbox(v_fst_848_);
v_res_852_ = l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3(v_fst_2500__boxed_851_, v_as_849_, v_j_850_);
lean_dec_ref(v_as_849_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg(uint64_t v_a_853_, lean_object* v_fallback_854_, lean_object* v_x_855_){
_start:
{
if (lean_obj_tag(v_x_855_) == 0)
{
lean_inc(v_fallback_854_);
return v_fallback_854_;
}
else
{
lean_object* v_key_856_; lean_object* v_value_857_; lean_object* v_tail_858_; uint64_t v___x_859_; uint8_t v___x_860_; 
v_key_856_ = lean_ctor_get(v_x_855_, 0);
v_value_857_ = lean_ctor_get(v_x_855_, 1);
v_tail_858_ = lean_ctor_get(v_x_855_, 2);
v___x_859_ = lean_unbox_uint64(v_key_856_);
v___x_860_ = lean_uint64_dec_eq(v___x_859_, v_a_853_);
if (v___x_860_ == 0)
{
v_x_855_ = v_tail_858_;
goto _start;
}
else
{
lean_inc(v_value_857_);
return v_value_857_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg___boxed(lean_object* v_a_862_, lean_object* v_fallback_863_, lean_object* v_x_864_){
_start:
{
uint64_t v_a_boxed_865_; lean_object* v_res_866_; 
v_a_boxed_865_ = lean_unbox_uint64(v_a_862_);
lean_dec_ref(v_a_862_);
v_res_866_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg(v_a_boxed_865_, v_fallback_863_, v_x_864_);
lean_dec(v_x_864_);
lean_dec(v_fallback_863_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg(lean_object* v_m_867_, uint64_t v_a_868_, lean_object* v_fallback_869_){
_start:
{
lean_object* v_buckets_870_; lean_object* v___x_871_; uint64_t v___x_872_; uint64_t v___x_873_; uint64_t v_fold_874_; uint64_t v___x_875_; uint64_t v___x_876_; uint64_t v___x_877_; size_t v___x_878_; size_t v___x_879_; size_t v___x_880_; size_t v___x_881_; size_t v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
v_buckets_870_ = lean_ctor_get(v_m_867_, 1);
v___x_871_ = lean_array_get_size(v_buckets_870_);
v___x_872_ = 32ULL;
v___x_873_ = lean_uint64_shift_right(v_a_868_, v___x_872_);
v_fold_874_ = lean_uint64_xor(v_a_868_, v___x_873_);
v___x_875_ = 16ULL;
v___x_876_ = lean_uint64_shift_right(v_fold_874_, v___x_875_);
v___x_877_ = lean_uint64_xor(v_fold_874_, v___x_876_);
v___x_878_ = lean_uint64_to_usize(v___x_877_);
v___x_879_ = lean_usize_of_nat(v___x_871_);
v___x_880_ = ((size_t)1ULL);
v___x_881_ = lean_usize_sub(v___x_879_, v___x_880_);
v___x_882_ = lean_usize_land(v___x_878_, v___x_881_);
v___x_883_ = lean_array_uget_borrowed(v_buckets_870_, v___x_882_);
v___x_884_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg(v_a_868_, v_fallback_869_, v___x_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg___boxed(lean_object* v_m_885_, lean_object* v_a_886_, lean_object* v_fallback_887_){
_start:
{
uint64_t v_a_boxed_888_; lean_object* v_res_889_; 
v_a_boxed_888_ = lean_unbox_uint64(v_a_886_);
lean_dec_ref(v_a_886_);
v_res_889_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg(v_m_885_, v_a_boxed_888_, v_fallback_887_);
lean_dec(v_fallback_887_);
lean_dec_ref(v_m_885_);
return v_res_889_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4(lean_object* v_as_890_, size_t v_i_891_, size_t v_stop_892_, uint64_t v_b_893_){
_start:
{
uint8_t v___x_894_; 
v___x_894_ = lean_usize_dec_eq(v_i_891_, v_stop_892_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; uint64_t v___x_896_; uint64_t v___x_897_; size_t v___x_898_; size_t v___x_899_; 
v___x_895_ = lean_array_uget_borrowed(v_as_890_, v_i_891_);
v___x_896_ = lean_unbox_uint64(v___x_895_);
v___x_897_ = lean_uint64_mix_hash(v_b_893_, v___x_896_);
v___x_898_ = ((size_t)1ULL);
v___x_899_ = lean_usize_add(v_i_891_, v___x_898_);
v_i_891_ = v___x_899_;
v_b_893_ = v___x_897_;
goto _start;
}
else
{
return v_b_893_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4___boxed(lean_object* v_as_901_, lean_object* v_i_902_, lean_object* v_stop_903_, lean_object* v_b_904_){
_start:
{
size_t v_i_boxed_905_; size_t v_stop_boxed_906_; uint64_t v_b_boxed_907_; uint64_t v_res_908_; lean_object* v_r_909_; 
v_i_boxed_905_ = lean_unbox_usize(v_i_902_);
lean_dec(v_i_902_);
v_stop_boxed_906_ = lean_unbox_usize(v_stop_903_);
lean_dec(v_stop_903_);
v_b_boxed_907_ = lean_unbox_uint64(v_b_904_);
lean_dec_ref(v_b_904_);
v_res_908_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4(v_as_901_, v_i_boxed_905_, v_stop_boxed_906_, v_b_boxed_907_);
lean_dec_ref(v_as_901_);
v_r_909_ = lean_box_uint64(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg(lean_object* v_xs_910_, lean_object* v_ys_911_, lean_object* v_x_912_){
_start:
{
lean_object* v_zero_913_; uint8_t v_isZero_914_; 
v_zero_913_ = lean_unsigned_to_nat(0u);
v_isZero_914_ = lean_nat_dec_eq(v_x_912_, v_zero_913_);
if (v_isZero_914_ == 1)
{
lean_dec(v_x_912_);
return v_isZero_914_;
}
else
{
lean_object* v_one_915_; lean_object* v_n_916_; lean_object* v___x_917_; lean_object* v___x_918_; uint64_t v___x_919_; uint64_t v___x_920_; uint8_t v___x_921_; 
v_one_915_ = lean_unsigned_to_nat(1u);
v_n_916_ = lean_nat_sub(v_x_912_, v_one_915_);
lean_dec(v_x_912_);
v___x_917_ = lean_array_fget_borrowed(v_xs_910_, v_n_916_);
v___x_918_ = lean_array_fget_borrowed(v_ys_911_, v_n_916_);
v___x_919_ = lean_unbox_uint64(v___x_917_);
v___x_920_ = lean_unbox_uint64(v___x_918_);
v___x_921_ = lean_uint64_dec_eq(v___x_919_, v___x_920_);
if (v___x_921_ == 0)
{
lean_dec(v_n_916_);
return v___x_921_;
}
else
{
v_x_912_ = v_n_916_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_xs_923_, lean_object* v_ys_924_, lean_object* v_x_925_){
_start:
{
uint8_t v_res_926_; lean_object* v_r_927_; 
v_res_926_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg(v_xs_923_, v_ys_924_, v_x_925_);
lean_dec_ref(v_ys_924_);
lean_dec_ref(v_xs_923_);
v_r_927_ = lean_box(v_res_926_);
return v_r_927_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg(lean_object* v_a_928_, lean_object* v_x_929_){
_start:
{
if (lean_obj_tag(v_x_929_) == 0)
{
uint8_t v___x_930_; 
v___x_930_ = 0;
return v___x_930_;
}
else
{
lean_object* v_key_931_; lean_object* v_tail_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v_key_931_ = lean_ctor_get(v_x_929_, 0);
v_tail_932_ = lean_ctor_get(v_x_929_, 2);
v___x_933_ = lean_array_get_size(v_key_931_);
v___x_934_ = lean_array_get_size(v_a_928_);
v___x_935_ = lean_nat_dec_eq(v___x_933_, v___x_934_);
if (v___x_935_ == 0)
{
v_x_929_ = v_tail_932_;
goto _start;
}
else
{
uint8_t v___x_937_; 
v___x_937_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg(v_key_931_, v_a_928_, v___x_933_);
if (v___x_937_ == 0)
{
v_x_929_ = v_tail_932_;
goto _start;
}
else
{
return v___x_937_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg___boxed(lean_object* v_a_939_, lean_object* v_x_940_){
_start:
{
uint8_t v_res_941_; lean_object* v_r_942_; 
v_res_941_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg(v_a_939_, v_x_940_);
lean_dec(v_x_940_);
lean_dec_ref(v_a_939_);
v_r_942_ = lean_box(v_res_941_);
return v_r_942_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9___redArg(lean_object* v_x_943_, lean_object* v_x_944_){
_start:
{
if (lean_obj_tag(v_x_944_) == 0)
{
return v_x_943_;
}
else
{
lean_object* v_key_945_; lean_object* v_value_946_; lean_object* v_tail_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_978_; 
v_key_945_ = lean_ctor_get(v_x_944_, 0);
v_value_946_ = lean_ctor_get(v_x_944_, 1);
v_tail_947_ = lean_ctor_get(v_x_944_, 2);
v_isSharedCheck_978_ = !lean_is_exclusive(v_x_944_);
if (v_isSharedCheck_978_ == 0)
{
v___x_949_ = v_x_944_;
v_isShared_950_ = v_isSharedCheck_978_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_tail_947_);
lean_inc(v_value_946_);
lean_inc(v_key_945_);
lean_dec(v_x_944_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_978_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_951_; uint64_t v___y_953_; uint64_t v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; uint8_t v___x_974_; 
v___x_951_ = lean_array_get_size(v_x_943_);
v___x_971_ = 7ULL;
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = lean_array_get_size(v_key_945_);
v___x_974_ = lean_nat_dec_lt(v___x_972_, v___x_973_);
if (v___x_974_ == 0)
{
v___y_953_ = v___x_971_;
goto v___jp_952_;
}
else
{
size_t v___x_975_; size_t v___x_976_; uint64_t v___x_977_; 
v___x_975_ = ((size_t)0ULL);
v___x_976_ = lean_usize_of_nat(v___x_973_);
v___x_977_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4(v_key_945_, v___x_975_, v___x_976_, v___x_971_);
v___y_953_ = v___x_977_;
goto v___jp_952_;
}
v___jp_952_:
{
uint64_t v___x_954_; uint64_t v___x_955_; uint64_t v_fold_956_; uint64_t v___x_957_; uint64_t v___x_958_; uint64_t v___x_959_; size_t v___x_960_; size_t v___x_961_; size_t v___x_962_; size_t v___x_963_; size_t v___x_964_; lean_object* v___x_965_; lean_object* v___x_967_; 
v___x_954_ = 32ULL;
v___x_955_ = lean_uint64_shift_right(v___y_953_, v___x_954_);
v_fold_956_ = lean_uint64_xor(v___y_953_, v___x_955_);
v___x_957_ = 16ULL;
v___x_958_ = lean_uint64_shift_right(v_fold_956_, v___x_957_);
v___x_959_ = lean_uint64_xor(v_fold_956_, v___x_958_);
v___x_960_ = lean_uint64_to_usize(v___x_959_);
v___x_961_ = lean_usize_of_nat(v___x_951_);
v___x_962_ = ((size_t)1ULL);
v___x_963_ = lean_usize_sub(v___x_961_, v___x_962_);
v___x_964_ = lean_usize_land(v___x_960_, v___x_963_);
v___x_965_ = lean_array_uget_borrowed(v_x_943_, v___x_964_);
lean_inc(v___x_965_);
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 2, v___x_965_);
v___x_967_ = v___x_949_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_key_945_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_value_946_);
lean_ctor_set(v_reuseFailAlloc_970_, 2, v___x_965_);
v___x_967_ = v_reuseFailAlloc_970_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
lean_object* v___x_968_; 
v___x_968_ = lean_array_uset(v_x_943_, v___x_964_, v___x_967_);
v_x_943_ = v___x_968_;
v_x_944_ = v_tail_947_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5___redArg(lean_object* v_i_979_, lean_object* v_source_980_, lean_object* v_target_981_){
_start:
{
lean_object* v___x_982_; uint8_t v___x_983_; 
v___x_982_ = lean_array_get_size(v_source_980_);
v___x_983_ = lean_nat_dec_lt(v_i_979_, v___x_982_);
if (v___x_983_ == 0)
{
lean_dec_ref(v_source_980_);
lean_dec(v_i_979_);
return v_target_981_;
}
else
{
lean_object* v_es_984_; lean_object* v___x_985_; lean_object* v_source_986_; lean_object* v_target_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v_es_984_ = lean_array_fget(v_source_980_, v_i_979_);
v___x_985_ = lean_box(0);
v_source_986_ = lean_array_fset(v_source_980_, v_i_979_, v___x_985_);
v_target_987_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9___redArg(v_target_981_, v_es_984_);
v___x_988_ = lean_unsigned_to_nat(1u);
v___x_989_ = lean_nat_add(v_i_979_, v___x_988_);
lean_dec(v_i_979_);
v_i_979_ = v___x_989_;
v_source_980_ = v_source_986_;
v_target_981_ = v_target_987_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3___redArg(lean_object* v_data_991_){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v_nbuckets_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_992_ = lean_array_get_size(v_data_991_);
v___x_993_ = lean_unsigned_to_nat(2u);
v_nbuckets_994_ = lean_nat_mul(v___x_992_, v___x_993_);
v___x_995_ = lean_unsigned_to_nat(0u);
v___x_996_ = lean_box(0);
v___x_997_ = lean_mk_array(v_nbuckets_994_, v___x_996_);
v___x_998_ = lean_array_propagate_mark(v_data_991_, v___x_997_);
v___x_999_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5___redArg(v___x_995_, v_data_991_, v___x_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1___redArg(lean_object* v_m_1000_, lean_object* v_a_1001_, lean_object* v_b_1002_){
_start:
{
lean_object* v_size_1003_; lean_object* v_buckets_1004_; lean_object* v___x_1005_; uint64_t v___y_1007_; uint64_t v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; uint8_t v___x_1047_; 
v_size_1003_ = lean_ctor_get(v_m_1000_, 0);
v_buckets_1004_ = lean_ctor_get(v_m_1000_, 1);
v___x_1005_ = lean_array_get_size(v_buckets_1004_);
v___x_1044_ = 7ULL;
v___x_1045_ = lean_unsigned_to_nat(0u);
v___x_1046_ = lean_array_get_size(v_a_1001_);
v___x_1047_ = lean_nat_dec_lt(v___x_1045_, v___x_1046_);
if (v___x_1047_ == 0)
{
v___y_1007_ = v___x_1044_;
goto v___jp_1006_;
}
else
{
size_t v___x_1048_; size_t v___x_1049_; uint64_t v___x_1050_; 
v___x_1048_ = ((size_t)0ULL);
v___x_1049_ = lean_usize_of_nat(v___x_1046_);
v___x_1050_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__4(v_a_1001_, v___x_1048_, v___x_1049_, v___x_1044_);
v___y_1007_ = v___x_1050_;
goto v___jp_1006_;
}
v___jp_1006_:
{
uint64_t v___x_1008_; uint64_t v___x_1009_; uint64_t v_fold_1010_; uint64_t v___x_1011_; uint64_t v___x_1012_; uint64_t v___x_1013_; size_t v___x_1014_; size_t v___x_1015_; size_t v___x_1016_; size_t v___x_1017_; size_t v___x_1018_; lean_object* v_bkt_1019_; uint8_t v___x_1020_; 
v___x_1008_ = 32ULL;
v___x_1009_ = lean_uint64_shift_right(v___y_1007_, v___x_1008_);
v_fold_1010_ = lean_uint64_xor(v___y_1007_, v___x_1009_);
v___x_1011_ = 16ULL;
v___x_1012_ = lean_uint64_shift_right(v_fold_1010_, v___x_1011_);
v___x_1013_ = lean_uint64_xor(v_fold_1010_, v___x_1012_);
v___x_1014_ = lean_uint64_to_usize(v___x_1013_);
v___x_1015_ = lean_usize_of_nat(v___x_1005_);
v___x_1016_ = ((size_t)1ULL);
v___x_1017_ = lean_usize_sub(v___x_1015_, v___x_1016_);
v___x_1018_ = lean_usize_land(v___x_1014_, v___x_1017_);
v_bkt_1019_ = lean_array_uget_borrowed(v_buckets_1004_, v___x_1018_);
v___x_1020_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg(v_a_1001_, v_bkt_1019_);
if (v___x_1020_ == 0)
{
lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1041_; 
lean_inc_ref(v_buckets_1004_);
lean_inc(v_size_1003_);
v_isSharedCheck_1041_ = !lean_is_exclusive(v_m_1000_);
if (v_isSharedCheck_1041_ == 0)
{
lean_object* v_unused_1042_; lean_object* v_unused_1043_; 
v_unused_1042_ = lean_ctor_get(v_m_1000_, 1);
lean_dec(v_unused_1042_);
v_unused_1043_ = lean_ctor_get(v_m_1000_, 0);
lean_dec(v_unused_1043_);
v___x_1022_ = v_m_1000_;
v_isShared_1023_ = v_isSharedCheck_1041_;
goto v_resetjp_1021_;
}
else
{
lean_dec(v_m_1000_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1041_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1024_; lean_object* v_size_x27_1025_; lean_object* v___x_1026_; lean_object* v_buckets_x27_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v___x_1024_ = lean_unsigned_to_nat(1u);
v_size_x27_1025_ = lean_nat_add(v_size_1003_, v___x_1024_);
lean_dec(v_size_1003_);
lean_inc(v_bkt_1019_);
v___x_1026_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1026_, 0, v_a_1001_);
lean_ctor_set(v___x_1026_, 1, v_b_1002_);
lean_ctor_set(v___x_1026_, 2, v_bkt_1019_);
v_buckets_x27_1027_ = lean_array_uset(v_buckets_1004_, v___x_1018_, v___x_1026_);
v___x_1028_ = lean_unsigned_to_nat(4u);
v___x_1029_ = lean_nat_mul(v_size_x27_1025_, v___x_1028_);
v___x_1030_ = lean_unsigned_to_nat(3u);
v___x_1031_ = lean_nat_div(v___x_1029_, v___x_1030_);
lean_dec(v___x_1029_);
v___x_1032_ = lean_array_get_size(v_buckets_x27_1027_);
v___x_1033_ = lean_nat_dec_le(v___x_1031_, v___x_1032_);
lean_dec(v___x_1031_);
if (v___x_1033_ == 0)
{
lean_object* v_val_1034_; lean_object* v___x_1036_; 
v_val_1034_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3___redArg(v_buckets_x27_1027_);
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 1, v_val_1034_);
lean_ctor_set(v___x_1022_, 0, v_size_x27_1025_);
v___x_1036_ = v___x_1022_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_size_x27_1025_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v_val_1034_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
else
{
lean_object* v___x_1039_; 
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 1, v_buckets_x27_1027_);
lean_ctor_set(v___x_1022_, 0, v_size_x27_1025_);
v___x_1039_ = v___x_1022_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_size_x27_1025_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v_buckets_x27_1027_);
v___x_1039_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
return v___x_1039_;
}
}
}
}
else
{
lean_dec(v_b_1002_);
lean_dec_ref(v_a_1001_);
return v_m_1000_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(uint64_t v_a_1051_, lean_object* v_x_1052_){
_start:
{
if (lean_obj_tag(v_x_1052_) == 0)
{
uint8_t v___x_1053_; 
v___x_1053_ = 0;
return v___x_1053_;
}
else
{
lean_object* v_key_1054_; lean_object* v_tail_1055_; uint64_t v___x_1056_; uint8_t v___x_1057_; 
v_key_1054_ = lean_ctor_get(v_x_1052_, 0);
v_tail_1055_ = lean_ctor_get(v_x_1052_, 2);
v___x_1056_ = lean_unbox_uint64(v_key_1054_);
v___x_1057_ = lean_uint64_dec_eq(v___x_1056_, v_a_1051_);
if (v___x_1057_ == 0)
{
v_x_1052_ = v_tail_1055_;
goto _start;
}
else
{
return v___x_1057_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg___boxed(lean_object* v_a_1059_, lean_object* v_x_1060_){
_start:
{
uint64_t v_a_boxed_1061_; uint8_t v_res_1062_; lean_object* v_r_1063_; 
v_a_boxed_1061_ = lean_unbox_uint64(v_a_1059_);
lean_dec_ref(v_a_1059_);
v_res_1062_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(v_a_boxed_1061_, v_x_1060_);
lean_dec(v_x_1060_);
v_r_1063_ = lean_box(v_res_1062_);
return v_r_1063_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(uint64_t v_a_1064_, lean_object* v_b_1065_, lean_object* v_x_1066_){
_start:
{
if (lean_obj_tag(v_x_1066_) == 0)
{
lean_dec(v_b_1065_);
return v_x_1066_;
}
else
{
lean_object* v_key_1067_; lean_object* v_value_1068_; lean_object* v_tail_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1083_; 
v_key_1067_ = lean_ctor_get(v_x_1066_, 0);
v_value_1068_ = lean_ctor_get(v_x_1066_, 1);
v_tail_1069_ = lean_ctor_get(v_x_1066_, 2);
v_isSharedCheck_1083_ = !lean_is_exclusive(v_x_1066_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1071_ = v_x_1066_;
v_isShared_1072_ = v_isSharedCheck_1083_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_tail_1069_);
lean_inc(v_value_1068_);
lean_inc(v_key_1067_);
lean_dec(v_x_1066_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1083_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
uint64_t v___x_1073_; uint8_t v___x_1074_; 
v___x_1073_ = lean_unbox_uint64(v_key_1067_);
v___x_1074_ = lean_uint64_dec_eq(v___x_1073_, v_a_1064_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; lean_object* v___x_1077_; 
v___x_1075_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(v_a_1064_, v_b_1065_, v_tail_1069_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 2, v___x_1075_);
v___x_1077_ = v___x_1071_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_key_1067_);
lean_ctor_set(v_reuseFailAlloc_1078_, 1, v_value_1068_);
lean_ctor_set(v_reuseFailAlloc_1078_, 2, v___x_1075_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
else
{
lean_object* v___x_1079_; lean_object* v___x_1081_; 
lean_dec(v_value_1068_);
lean_dec(v_key_1067_);
v___x_1079_ = lean_box_uint64(v_a_1064_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v_b_1065_);
lean_ctor_set(v___x_1071_, 0, v___x_1079_);
v___x_1081_ = v___x_1071_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v___x_1079_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v_b_1065_);
lean_ctor_set(v_reuseFailAlloc_1082_, 2, v_tail_1069_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg___boxed(lean_object* v_a_1084_, lean_object* v_b_1085_, lean_object* v_x_1086_){
_start:
{
uint64_t v_a_boxed_1087_; lean_object* v_res_1088_; 
v_a_boxed_1087_ = lean_unbox_uint64(v_a_1084_);
lean_dec_ref(v_a_1084_);
v_res_1088_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(v_a_boxed_1087_, v_b_1085_, v_x_1086_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14___redArg(lean_object* v_x_1089_, lean_object* v_x_1090_){
_start:
{
if (lean_obj_tag(v_x_1090_) == 0)
{
return v_x_1089_;
}
else
{
lean_object* v_key_1091_; lean_object* v_value_1092_; lean_object* v_tail_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1117_; 
v_key_1091_ = lean_ctor_get(v_x_1090_, 0);
v_value_1092_ = lean_ctor_get(v_x_1090_, 1);
v_tail_1093_ = lean_ctor_get(v_x_1090_, 2);
v_isSharedCheck_1117_ = !lean_is_exclusive(v_x_1090_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1095_ = v_x_1090_;
v_isShared_1096_ = v_isSharedCheck_1117_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_tail_1093_);
lean_inc(v_value_1092_);
lean_inc(v_key_1091_);
lean_dec(v_x_1090_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1117_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1097_; uint64_t v___x_1098_; uint64_t v___x_1099_; uint64_t v___x_1100_; uint64_t v___x_1101_; uint64_t v_fold_1102_; uint64_t v___x_1103_; uint64_t v___x_1104_; uint64_t v___x_1105_; size_t v___x_1106_; size_t v___x_1107_; size_t v___x_1108_; size_t v___x_1109_; size_t v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1113_; 
v___x_1097_ = lean_array_get_size(v_x_1089_);
v___x_1098_ = 32ULL;
v___x_1099_ = lean_unbox_uint64(v_key_1091_);
v___x_1100_ = lean_uint64_shift_right(v___x_1099_, v___x_1098_);
v___x_1101_ = lean_unbox_uint64(v_key_1091_);
v_fold_1102_ = lean_uint64_xor(v___x_1101_, v___x_1100_);
v___x_1103_ = 16ULL;
v___x_1104_ = lean_uint64_shift_right(v_fold_1102_, v___x_1103_);
v___x_1105_ = lean_uint64_xor(v_fold_1102_, v___x_1104_);
v___x_1106_ = lean_uint64_to_usize(v___x_1105_);
v___x_1107_ = lean_usize_of_nat(v___x_1097_);
v___x_1108_ = ((size_t)1ULL);
v___x_1109_ = lean_usize_sub(v___x_1107_, v___x_1108_);
v___x_1110_ = lean_usize_land(v___x_1106_, v___x_1109_);
v___x_1111_ = lean_array_uget_borrowed(v_x_1089_, v___x_1110_);
lean_inc(v___x_1111_);
if (v_isShared_1096_ == 0)
{
lean_ctor_set(v___x_1095_, 2, v___x_1111_);
v___x_1113_ = v___x_1095_;
goto v_reusejp_1112_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_key_1091_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v_value_1092_);
lean_ctor_set(v_reuseFailAlloc_1116_, 2, v___x_1111_);
v___x_1113_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1112_;
}
v_reusejp_1112_:
{
lean_object* v___x_1114_; 
v___x_1114_ = lean_array_uset(v_x_1089_, v___x_1110_, v___x_1113_);
v_x_1089_ = v___x_1114_;
v_x_1090_ = v_tail_1093_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10___redArg(lean_object* v_i_1118_, lean_object* v_source_1119_, lean_object* v_target_1120_){
_start:
{
lean_object* v___x_1121_; uint8_t v___x_1122_; 
v___x_1121_ = lean_array_get_size(v_source_1119_);
v___x_1122_ = lean_nat_dec_lt(v_i_1118_, v___x_1121_);
if (v___x_1122_ == 0)
{
lean_dec_ref(v_source_1119_);
lean_dec(v_i_1118_);
return v_target_1120_;
}
else
{
lean_object* v_es_1123_; lean_object* v___x_1124_; lean_object* v_source_1125_; lean_object* v_target_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; 
v_es_1123_ = lean_array_fget(v_source_1119_, v_i_1118_);
v___x_1124_ = lean_box(0);
v_source_1125_ = lean_array_fset(v_source_1119_, v_i_1118_, v___x_1124_);
v_target_1126_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14___redArg(v_target_1120_, v_es_1123_);
v___x_1127_ = lean_unsigned_to_nat(1u);
v___x_1128_ = lean_nat_add(v_i_1118_, v___x_1127_);
lean_dec(v_i_1118_);
v_i_1118_ = v___x_1128_;
v_source_1119_ = v_source_1125_;
v_target_1120_ = v_target_1126_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7___redArg(lean_object* v_data_1130_){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v_nbuckets_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1131_ = lean_array_get_size(v_data_1130_);
v___x_1132_ = lean_unsigned_to_nat(2u);
v_nbuckets_1133_ = lean_nat_mul(v___x_1131_, v___x_1132_);
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_box(0);
v___x_1136_ = lean_mk_array(v_nbuckets_1133_, v___x_1135_);
v___x_1137_ = lean_array_propagate_mark(v_data_1130_, v___x_1136_);
v___x_1138_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10___redArg(v___x_1134_, v_data_1130_, v___x_1137_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg(lean_object* v_m_1139_, uint64_t v_a_1140_, lean_object* v_b_1141_){
_start:
{
lean_object* v_size_1142_; lean_object* v_buckets_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1186_; 
v_size_1142_ = lean_ctor_get(v_m_1139_, 0);
v_buckets_1143_ = lean_ctor_get(v_m_1139_, 1);
v_isSharedCheck_1186_ = !lean_is_exclusive(v_m_1139_);
if (v_isSharedCheck_1186_ == 0)
{
v___x_1145_ = v_m_1139_;
v_isShared_1146_ = v_isSharedCheck_1186_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_buckets_1143_);
lean_inc(v_size_1142_);
lean_dec(v_m_1139_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1186_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1147_; uint64_t v___x_1148_; uint64_t v___x_1149_; uint64_t v_fold_1150_; uint64_t v___x_1151_; uint64_t v___x_1152_; uint64_t v___x_1153_; size_t v___x_1154_; size_t v___x_1155_; size_t v___x_1156_; size_t v___x_1157_; size_t v___x_1158_; lean_object* v_bkt_1159_; uint8_t v___x_1160_; 
v___x_1147_ = lean_array_get_size(v_buckets_1143_);
v___x_1148_ = 32ULL;
v___x_1149_ = lean_uint64_shift_right(v_a_1140_, v___x_1148_);
v_fold_1150_ = lean_uint64_xor(v_a_1140_, v___x_1149_);
v___x_1151_ = 16ULL;
v___x_1152_ = lean_uint64_shift_right(v_fold_1150_, v___x_1151_);
v___x_1153_ = lean_uint64_xor(v_fold_1150_, v___x_1152_);
v___x_1154_ = lean_uint64_to_usize(v___x_1153_);
v___x_1155_ = lean_usize_of_nat(v___x_1147_);
v___x_1156_ = ((size_t)1ULL);
v___x_1157_ = lean_usize_sub(v___x_1155_, v___x_1156_);
v___x_1158_ = lean_usize_land(v___x_1154_, v___x_1157_);
v_bkt_1159_ = lean_array_uget_borrowed(v_buckets_1143_, v___x_1158_);
v___x_1160_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(v_a_1140_, v_bkt_1159_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; lean_object* v_size_x27_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v_buckets_x27_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v___x_1161_ = lean_unsigned_to_nat(1u);
v_size_x27_1162_ = lean_nat_add(v_size_1142_, v___x_1161_);
lean_dec(v_size_1142_);
v___x_1163_ = lean_box_uint64(v_a_1140_);
lean_inc(v_bkt_1159_);
v___x_1164_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1164_, 0, v___x_1163_);
lean_ctor_set(v___x_1164_, 1, v_b_1141_);
lean_ctor_set(v___x_1164_, 2, v_bkt_1159_);
v_buckets_x27_1165_ = lean_array_uset(v_buckets_1143_, v___x_1158_, v___x_1164_);
v___x_1166_ = lean_unsigned_to_nat(4u);
v___x_1167_ = lean_nat_mul(v_size_x27_1162_, v___x_1166_);
v___x_1168_ = lean_unsigned_to_nat(3u);
v___x_1169_ = lean_nat_div(v___x_1167_, v___x_1168_);
lean_dec(v___x_1167_);
v___x_1170_ = lean_array_get_size(v_buckets_x27_1165_);
v___x_1171_ = lean_nat_dec_le(v___x_1169_, v___x_1170_);
lean_dec(v___x_1169_);
if (v___x_1171_ == 0)
{
lean_object* v_val_1172_; lean_object* v___x_1174_; 
v_val_1172_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7___redArg(v_buckets_x27_1165_);
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 1, v_val_1172_);
lean_ctor_set(v___x_1145_, 0, v_size_x27_1162_);
v___x_1174_ = v___x_1145_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_size_x27_1162_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_val_1172_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
else
{
lean_object* v___x_1177_; 
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 1, v_buckets_x27_1165_);
lean_ctor_set(v___x_1145_, 0, v_size_x27_1162_);
v___x_1177_ = v___x_1145_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v_size_x27_1162_);
lean_ctor_set(v_reuseFailAlloc_1178_, 1, v_buckets_x27_1165_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
return v___x_1177_;
}
}
}
else
{
lean_object* v___x_1179_; lean_object* v_buckets_x27_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1184_; 
lean_inc(v_bkt_1159_);
v___x_1179_ = lean_box(0);
v_buckets_x27_1180_ = lean_array_uset(v_buckets_1143_, v___x_1158_, v___x_1179_);
v___x_1181_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(v_a_1140_, v_b_1141_, v_bkt_1159_);
v___x_1182_ = lean_array_uset(v_buckets_x27_1180_, v___x_1158_, v___x_1181_);
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 1, v___x_1182_);
v___x_1184_ = v___x_1145_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v_size_1142_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v___x_1182_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
return v___x_1184_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg___boxed(lean_object* v_m_1187_, lean_object* v_a_1188_, lean_object* v_b_1189_){
_start:
{
uint64_t v_a_boxed_1190_; lean_object* v_res_1191_; 
v_a_boxed_1190_ = lean_unbox_uint64(v_a_1188_);
lean_dec_ref(v_a_1188_);
v_res_1191_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg(v_m_1187_, v_a_boxed_1190_, v_b_1189_);
return v_res_1191_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0(void){
_start:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1192_ = lean_box(0);
v___x_1193_ = lean_unsigned_to_nat(16u);
v___x_1194_ = lean_mk_array(v___x_1193_, v___x_1192_);
return v___x_1194_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1(void){
_start:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1195_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__0);
v___x_1196_ = lean_unsigned_to_nat(0u);
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
lean_ctor_set(v___x_1197_, 1, v___x_1195_);
return v___x_1197_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2(void){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1198_ = lean_box(0);
v___x_1199_ = lean_unsigned_to_nat(16u);
v___x_1200_ = lean_mk_array(v___x_1199_, v___x_1198_);
return v___x_1200_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3(void){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1201_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__2);
v___x_1202_ = lean_unsigned_to_nat(0u);
v___x_1203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1202_);
lean_ctor_set(v___x_1203_, 1, v___x_1201_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4(lean_object* v_as_1204_, size_t v_sz_1205_, size_t v_i_1206_, lean_object* v_b_1207_){
_start:
{
lean_object* v_a_1209_; uint8_t v___x_1213_; 
v___x_1213_ = lean_usize_dec_lt(v_i_1206_, v_sz_1205_);
if (v___x_1213_ == 0)
{
return v_b_1207_;
}
else
{
lean_object* v_a_1214_; lean_object* v_snd_1215_; lean_object* v_snd_1216_; lean_object* v_fst_1217_; lean_object* v_fst_1218_; lean_object* v_fst_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1266_; 
v_a_1214_ = lean_array_uget_borrowed(v_as_1204_, v_i_1206_);
v_snd_1215_ = lean_ctor_get(v_a_1214_, 1);
v_snd_1216_ = lean_ctor_get(v_snd_1215_, 1);
lean_inc(v_snd_1216_);
v_fst_1217_ = lean_ctor_get(v_a_1214_, 0);
v_fst_1218_ = lean_ctor_get(v_snd_1215_, 0);
v_fst_1219_ = lean_ctor_get(v_snd_1216_, 0);
v_isSharedCheck_1266_ = !lean_is_exclusive(v_snd_1216_);
if (v_isSharedCheck_1266_ == 0)
{
lean_object* v_unused_1267_; 
v_unused_1267_ = lean_ctor_get(v_snd_1216_, 1);
lean_dec(v_unused_1267_);
v___x_1221_ = v_snd_1216_;
v_isShared_1222_ = v_isSharedCheck_1266_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_fst_1219_);
lean_dec(v_snd_1216_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1266_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v___x_1223_; uint8_t v___x_1224_; 
v___x_1223_ = ((lean_object*)(l_Lake_Usage_instanceExtName));
v___x_1224_ = lean_name_eq(v_fst_1218_, v___x_1223_);
if (v___x_1224_ == 0)
{
lean_del_object(v___x_1221_);
lean_dec(v_fst_1219_);
v_a_1209_ = v_b_1207_;
goto v___jp_1208_;
}
else
{
lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; 
v___x_1225_ = lean_unsigned_to_nat(0u);
v___x_1226_ = lean_array_get_size(v_fst_1219_);
v___x_1227_ = lean_nat_dec_lt(v___x_1225_, v___x_1226_);
if (v___x_1227_ == 0)
{
lean_del_object(v___x_1221_);
lean_dec(v_fst_1219_);
v_a_1209_ = v_b_1207_;
goto v___jp_1208_;
}
else
{
lean_object* v___x_1228_; lean_object* v___y_1230_; lean_object* v_out_1231_; lean_object* v___y_1254_; uint8_t v___x_1262_; lean_object* v___x_1263_; 
v___x_1228_ = lean_array_fget(v_fst_1219_, v___x_1225_);
v___x_1262_ = lean_unbox(v_fst_1217_);
v___x_1263_ = l_Array_findIdx_x3f_loop___at___00Lake_Usage_InstPaths_of_spec__3(v___x_1262_, v_b_1207_, v___x_1225_);
if (lean_obj_tag(v___x_1263_) == 0)
{
lean_object* v___x_1264_; 
v___x_1264_ = lean_array_get_size(v_b_1207_);
v___y_1254_ = v___x_1264_;
goto v___jp_1253_;
}
else
{
lean_object* v_val_1265_; 
v_val_1265_ = lean_ctor_get(v___x_1263_, 0);
lean_inc(v_val_1265_);
lean_dec_ref_known(v___x_1263_, 1);
v___y_1254_ = v_val_1265_;
goto v___jp_1253_;
}
v___jp_1229_:
{
lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1232_ = lean_array_get_size(v_out_1231_);
v___x_1233_ = lean_nat_dec_lt(v___y_1230_, v___x_1232_);
if (v___x_1233_ == 0)
{
lean_dec(v___y_1230_);
lean_dec(v___x_1228_);
lean_dec(v_fst_1219_);
v_a_1209_ = v_out_1231_;
goto v___jp_1208_;
}
else
{
lean_object* v_v_1234_; lean_object* v_fst_1235_; lean_object* v_snd_1236_; lean_object* v___x_1238_; uint8_t v_isShared_1239_; uint8_t v_isSharedCheck_1252_; 
v_v_1234_ = lean_array_fget(v_out_1231_, v___y_1230_);
v_fst_1235_ = lean_ctor_get(v_v_1234_, 0);
v_snd_1236_ = lean_ctor_get(v_v_1234_, 1);
v_isSharedCheck_1252_ = !lean_is_exclusive(v_v_1234_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1238_ = v_v_1234_;
v_isShared_1239_ = v_isSharedCheck_1252_;
goto v_resetjp_1237_;
}
else
{
lean_inc(v_snd_1236_);
lean_inc(v_fst_1235_);
lean_dec(v_v_1234_);
v___x_1238_ = lean_box(0);
v_isShared_1239_ = v_isSharedCheck_1252_;
goto v_resetjp_1237_;
}
v_resetjp_1237_:
{
lean_object* v___x_1240_; lean_object* v_xs_x27_1241_; lean_object* v___x_1242_; uint64_t v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; uint64_t v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1249_; 
v___x_1240_ = lean_box(0);
v_xs_x27_1241_ = lean_array_fset(v_out_1231_, v___y_1230_, v___x_1240_);
v___x_1242_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__1);
v___x_1243_ = lean_unbox_uint64(v___x_1228_);
v___x_1244_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg(v_snd_1236_, v___x_1243_, v___x_1242_);
v___x_1245_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1___redArg(v___x_1244_, v_fst_1219_, v___x_1240_);
v___x_1246_ = lean_unbox_uint64(v___x_1228_);
lean_dec(v___x_1228_);
v___x_1247_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg(v_snd_1236_, v___x_1246_, v___x_1245_);
if (v_isShared_1239_ == 0)
{
lean_ctor_set(v___x_1238_, 1, v___x_1247_);
v___x_1249_ = v___x_1238_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v_fst_1235_);
lean_ctor_set(v_reuseFailAlloc_1251_, 1, v___x_1247_);
v___x_1249_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
lean_object* v___x_1250_; 
v___x_1250_ = lean_array_fset(v_xs_x27_1241_, v___y_1230_, v___x_1249_);
lean_dec(v___y_1230_);
v_a_1209_ = v___x_1250_;
goto v___jp_1208_;
}
}
}
}
v___jp_1253_:
{
lean_object* v___x_1255_; uint8_t v___x_1256_; 
v___x_1255_ = lean_array_get_size(v_b_1207_);
v___x_1256_ = lean_nat_dec_eq(v___y_1254_, v___x_1255_);
if (v___x_1256_ == 0)
{
lean_del_object(v___x_1221_);
v___y_1230_ = v___y_1254_;
v_out_1231_ = v_b_1207_;
goto v___jp_1229_;
}
else
{
lean_object* v___x_1257_; lean_object* v___x_1259_; 
v___x_1257_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3);
lean_inc(v_fst_1217_);
if (v_isShared_1222_ == 0)
{
lean_ctor_set(v___x_1221_, 1, v___x_1257_);
lean_ctor_set(v___x_1221_, 0, v_fst_1217_);
v___x_1259_ = v___x_1221_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_fst_1217_);
lean_ctor_set(v_reuseFailAlloc_1261_, 1, v___x_1257_);
v___x_1259_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_array_push(v_b_1207_, v___x_1259_);
v___y_1230_ = v___y_1254_;
v_out_1231_ = v___x_1260_;
goto v___jp_1229_;
}
}
}
}
}
}
}
v___jp_1208_:
{
size_t v___x_1210_; size_t v___x_1211_; 
v___x_1210_ = ((size_t)1ULL);
v___x_1211_ = lean_usize_add(v_i_1206_, v___x_1210_);
v_i_1206_ = v___x_1211_;
v_b_1207_ = v_a_1209_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___boxed(lean_object* v_as_1268_, lean_object* v_sz_1269_, lean_object* v_i_1270_, lean_object* v_b_1271_){
_start:
{
size_t v_sz_boxed_1272_; size_t v_i_boxed_1273_; lean_object* v_res_1274_; 
v_sz_boxed_1272_ = lean_unbox_usize(v_sz_1269_);
lean_dec(v_sz_1269_);
v_i_boxed_1273_ = lean_unbox_usize(v_i_1270_);
lean_dec(v_i_1270_);
v_res_1274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4(v_as_1268_, v_sz_boxed_1272_, v_i_boxed_1273_, v_b_1271_);
lean_dec_ref(v_as_1268_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_of(lean_object* v_c_1275_){
_start:
{
lean_object* v_index_1276_; lean_object* v_out_1277_; size_t v_sz_1278_; size_t v___x_1279_; lean_object* v___x_1280_; 
v_index_1276_ = lean_ctor_get(v_c_1275_, 7);
v_out_1277_ = ((lean_object*)(l_Lake_Usage_instInhabitedInstPaths_default___closed__0));
v_sz_1278_ = lean_array_size(v_index_1276_);
v___x_1279_ = ((size_t)0ULL);
v___x_1280_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4(v_index_1276_, v_sz_1278_, v___x_1279_, v_out_1277_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_of___boxed(lean_object* v_c_1281_){
_start:
{
lean_object* v_res_1282_; 
v_res_1282_ = l_Lake_Usage_InstPaths_of(v_c_1281_);
lean_dec_ref(v_c_1281_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0(lean_object* v_00_u03b2_1283_, lean_object* v_m_1284_, uint64_t v_a_1285_, lean_object* v_fallback_1286_){
_start:
{
lean_object* v___x_1287_; 
v___x_1287_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___redArg(v_m_1284_, v_a_1285_, v_fallback_1286_);
return v___x_1287_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0___boxed(lean_object* v_00_u03b2_1288_, lean_object* v_m_1289_, lean_object* v_a_1290_, lean_object* v_fallback_1291_){
_start:
{
uint64_t v_a_boxed_1292_; lean_object* v_res_1293_; 
v_a_boxed_1292_ = lean_unbox_uint64(v_a_1290_);
lean_dec_ref(v_a_1290_);
v_res_1293_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0(v_00_u03b2_1288_, v_m_1289_, v_a_boxed_1292_, v_fallback_1291_);
lean_dec(v_fallback_1291_);
lean_dec_ref(v_m_1289_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1(lean_object* v_00_u03b2_1294_, lean_object* v_m_1295_, lean_object* v_a_1296_, lean_object* v_b_1297_){
_start:
{
lean_object* v___x_1298_; 
v___x_1298_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1___redArg(v_m_1295_, v_a_1296_, v_b_1297_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2(lean_object* v_00_u03b2_1299_, lean_object* v_m_1300_, uint64_t v_a_1301_, lean_object* v_b_1302_){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___redArg(v_m_1300_, v_a_1301_, v_b_1302_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2___boxed(lean_object* v_00_u03b2_1304_, lean_object* v_m_1305_, lean_object* v_a_1306_, lean_object* v_b_1307_){
_start:
{
uint64_t v_a_boxed_1308_; lean_object* v_res_1309_; 
v_a_boxed_1308_ = lean_unbox_uint64(v_a_1306_);
lean_dec_ref(v_a_1306_);
v_res_1309_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2(v_00_u03b2_1304_, v_m_1305_, v_a_boxed_1308_, v_b_1307_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0(lean_object* v_00_u03b2_1310_, uint64_t v_a_1311_, lean_object* v_fallback_1312_, lean_object* v_x_1313_){
_start:
{
lean_object* v___x_1314_; 
v___x_1314_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___redArg(v_a_1311_, v_fallback_1312_, v_x_1313_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1315_, lean_object* v_a_1316_, lean_object* v_fallback_1317_, lean_object* v_x_1318_){
_start:
{
uint64_t v_a_boxed_1319_; lean_object* v_res_1320_; 
v_a_boxed_1319_ = lean_unbox_uint64(v_a_1316_);
lean_dec_ref(v_a_1316_);
v_res_1320_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_Usage_InstPaths_of_spec__0_spec__0(v_00_u03b2_1315_, v_a_boxed_1319_, v_fallback_1317_, v_x_1318_);
lean_dec(v_x_1318_);
lean_dec(v_fallback_1317_);
return v_res_1320_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2(lean_object* v_00_u03b2_1321_, lean_object* v_a_1322_, lean_object* v_x_1323_){
_start:
{
uint8_t v___x_1324_; 
v___x_1324_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___redArg(v_a_1322_, v_x_1323_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1325_, lean_object* v_a_1326_, lean_object* v_x_1327_){
_start:
{
uint8_t v_res_1328_; lean_object* v_r_1329_; 
v_res_1328_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2(v_00_u03b2_1325_, v_a_1326_, v_x_1327_);
lean_dec(v_x_1327_);
lean_dec_ref(v_a_1326_);
v_r_1329_ = lean_box(v_res_1328_);
return v_r_1329_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3(lean_object* v_00_u03b2_1330_, lean_object* v_data_1331_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3___redArg(v_data_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6(lean_object* v_00_u03b2_1333_, uint64_t v_a_1334_, lean_object* v_x_1335_){
_start:
{
uint8_t v___x_1336_; 
v___x_1336_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(v_a_1334_, v_x_1335_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___boxed(lean_object* v_00_u03b2_1337_, lean_object* v_a_1338_, lean_object* v_x_1339_){
_start:
{
uint64_t v_a_boxed_1340_; uint8_t v_res_1341_; lean_object* v_r_1342_; 
v_a_boxed_1340_ = lean_unbox_uint64(v_a_1338_);
lean_dec_ref(v_a_1338_);
v_res_1341_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6(v_00_u03b2_1337_, v_a_boxed_1340_, v_x_1339_);
lean_dec(v_x_1339_);
v_r_1342_ = lean_box(v_res_1341_);
return v_r_1342_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7(lean_object* v_00_u03b2_1343_, lean_object* v_data_1344_){
_start:
{
lean_object* v___x_1345_; 
v___x_1345_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7___redArg(v_data_1344_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8(lean_object* v_00_u03b2_1346_, uint64_t v_a_1347_, lean_object* v_b_1348_, lean_object* v_x_1349_){
_start:
{
lean_object* v___x_1350_; 
v___x_1350_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___redArg(v_a_1347_, v_b_1348_, v_x_1349_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8___boxed(lean_object* v_00_u03b2_1351_, lean_object* v_a_1352_, lean_object* v_b_1353_, lean_object* v_x_1354_){
_start:
{
uint64_t v_a_boxed_1355_; lean_object* v_res_1356_; 
v_a_boxed_1355_ = lean_unbox_uint64(v_a_1352_);
lean_dec_ref(v_a_1352_);
v_res_1356_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__8(v_00_u03b2_1351_, v_a_boxed_1355_, v_b_1353_, v_x_1354_);
return v_res_1356_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3(lean_object* v_xs_1357_, lean_object* v_ys_1358_, lean_object* v_hsz_1359_, lean_object* v_x_1360_, lean_object* v_x_1361_){
_start:
{
uint8_t v___x_1362_; 
v___x_1362_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___redArg(v_xs_1357_, v_ys_1358_, v_x_1360_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3___boxed(lean_object* v_xs_1363_, lean_object* v_ys_1364_, lean_object* v_hsz_1365_, lean_object* v_x_1366_, lean_object* v_x_1367_){
_start:
{
uint8_t v_res_1368_; lean_object* v_r_1369_; 
v_res_1368_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__2_spec__3(v_xs_1363_, v_ys_1364_, v_hsz_1365_, v_x_1366_, v_x_1367_);
lean_dec_ref(v_ys_1364_);
lean_dec_ref(v_xs_1363_);
v_r_1369_ = lean_box(v_res_1368_);
return v_r_1369_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_1370_, lean_object* v_i_1371_, lean_object* v_source_1372_, lean_object* v_target_1373_){
_start:
{
lean_object* v___x_1374_; 
v___x_1374_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5___redArg(v_i_1371_, v_source_1372_, v_target_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10(lean_object* v_00_u03b2_1375_, lean_object* v_i_1376_, lean_object* v_source_1377_, lean_object* v_target_1378_){
_start:
{
lean_object* v___x_1379_; 
v___x_1379_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10___redArg(v_i_1376_, v_source_1377_, v_target_1378_);
return v___x_1379_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9(lean_object* v_00_u03b2_1380_, lean_object* v_x_1381_, lean_object* v_x_1382_){
_start:
{
lean_object* v___x_1383_; 
v___x_1383_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_InstPaths_of_spec__1_spec__3_spec__5_spec__9___redArg(v_x_1381_, v_x_1382_);
return v___x_1383_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14(lean_object* v_00_u03b2_1384_, lean_object* v_x_1385_, lean_object* v_x_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__7_spec__10_spec__14___redArg(v_x_1385_, v_x_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg(lean_object* v_m_1388_, uint64_t v_a_1389_){
_start:
{
lean_object* v_buckets_1390_; lean_object* v___x_1391_; uint64_t v___x_1392_; uint64_t v___x_1393_; uint64_t v_fold_1394_; uint64_t v___x_1395_; uint64_t v___x_1396_; uint64_t v___x_1397_; size_t v___x_1398_; size_t v___x_1399_; size_t v___x_1400_; size_t v___x_1401_; size_t v___x_1402_; lean_object* v___x_1403_; uint8_t v___x_1404_; 
v_buckets_1390_ = lean_ctor_get(v_m_1388_, 1);
v___x_1391_ = lean_array_get_size(v_buckets_1390_);
v___x_1392_ = 32ULL;
v___x_1393_ = lean_uint64_shift_right(v_a_1389_, v___x_1392_);
v_fold_1394_ = lean_uint64_xor(v_a_1389_, v___x_1393_);
v___x_1395_ = 16ULL;
v___x_1396_ = lean_uint64_shift_right(v_fold_1394_, v___x_1395_);
v___x_1397_ = lean_uint64_xor(v_fold_1394_, v___x_1396_);
v___x_1398_ = lean_uint64_to_usize(v___x_1397_);
v___x_1399_ = lean_usize_of_nat(v___x_1391_);
v___x_1400_ = ((size_t)1ULL);
v___x_1401_ = lean_usize_sub(v___x_1399_, v___x_1400_);
v___x_1402_ = lean_usize_land(v___x_1398_, v___x_1401_);
v___x_1403_ = lean_array_uget_borrowed(v_buckets_1390_, v___x_1402_);
v___x_1404_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_InstPaths_of_spec__2_spec__6___redArg(v_a_1389_, v___x_1403_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg___boxed(lean_object* v_m_1405_, lean_object* v_a_1406_){
_start:
{
uint64_t v_a_boxed_1407_; uint8_t v_res_1408_; lean_object* v_r_1409_; 
v_a_boxed_1407_ = lean_unbox_uint64(v_a_1406_);
lean_dec_ref(v_a_1406_);
v_res_1408_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg(v_m_1405_, v_a_boxed_1407_);
lean_dec_ref(v_m_1405_);
v_r_1409_ = lean_box(v_res_1408_);
return v_r_1409_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg(uint64_t v_a_1410_, lean_object* v_x_1411_){
_start:
{
if (lean_obj_tag(v_x_1411_) == 0)
{
lean_object* v___x_1412_; 
v___x_1412_ = lean_box(0);
return v___x_1412_;
}
else
{
lean_object* v_key_1413_; lean_object* v_value_1414_; lean_object* v_tail_1415_; uint64_t v___x_1416_; uint8_t v___x_1417_; 
v_key_1413_ = lean_ctor_get(v_x_1411_, 0);
v_value_1414_ = lean_ctor_get(v_x_1411_, 1);
v_tail_1415_ = lean_ctor_get(v_x_1411_, 2);
v___x_1416_ = lean_unbox_uint64(v_key_1413_);
v___x_1417_ = lean_uint64_dec_eq(v___x_1416_, v_a_1410_);
if (v___x_1417_ == 0)
{
v_x_1411_ = v_tail_1415_;
goto _start;
}
else
{
lean_object* v___x_1419_; 
lean_inc(v_value_1414_);
v___x_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1419_, 0, v_value_1414_);
return v___x_1419_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg___boxed(lean_object* v_a_1420_, lean_object* v_x_1421_){
_start:
{
uint64_t v_a_boxed_1422_; lean_object* v_res_1423_; 
v_a_boxed_1422_ = lean_unbox_uint64(v_a_1420_);
lean_dec_ref(v_a_1420_);
v_res_1423_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg(v_a_boxed_1422_, v_x_1421_);
lean_dec(v_x_1421_);
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg(lean_object* v_m_1424_, uint64_t v_a_1425_){
_start:
{
lean_object* v_buckets_1426_; lean_object* v___x_1427_; uint64_t v___x_1428_; uint64_t v___x_1429_; uint64_t v_fold_1430_; uint64_t v___x_1431_; uint64_t v___x_1432_; uint64_t v___x_1433_; size_t v___x_1434_; size_t v___x_1435_; size_t v___x_1436_; size_t v___x_1437_; size_t v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; 
v_buckets_1426_ = lean_ctor_get(v_m_1424_, 1);
v___x_1427_ = lean_array_get_size(v_buckets_1426_);
v___x_1428_ = 32ULL;
v___x_1429_ = lean_uint64_shift_right(v_a_1425_, v___x_1428_);
v_fold_1430_ = lean_uint64_xor(v_a_1425_, v___x_1429_);
v___x_1431_ = 16ULL;
v___x_1432_ = lean_uint64_shift_right(v_fold_1430_, v___x_1431_);
v___x_1433_ = lean_uint64_xor(v_fold_1430_, v___x_1432_);
v___x_1434_ = lean_uint64_to_usize(v___x_1433_);
v___x_1435_ = lean_usize_of_nat(v___x_1427_);
v___x_1436_ = ((size_t)1ULL);
v___x_1437_ = lean_usize_sub(v___x_1435_, v___x_1436_);
v___x_1438_ = lean_usize_land(v___x_1434_, v___x_1437_);
v___x_1439_ = lean_array_uget_borrowed(v_buckets_1426_, v___x_1438_);
v___x_1440_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg(v_a_1425_, v___x_1439_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg___boxed(lean_object* v_m_1441_, lean_object* v_a_1442_){
_start:
{
uint64_t v_a_boxed_1443_; lean_object* v_res_1444_; 
v_a_boxed_1443_ = lean_unbox_uint64(v_a_1442_);
lean_dec_ref(v_a_1442_);
v_res_1444_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg(v_m_1441_, v_a_boxed_1443_);
lean_dec_ref(v_m_1441_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0(uint8_t v_v_1448_, lean_object* v_as_1449_, size_t v_sz_1450_, size_t v_i_1451_, lean_object* v_b_1452_){
_start:
{
uint8_t v___x_1453_; 
v___x_1453_ = lean_usize_dec_lt(v_i_1451_, v_sz_1450_);
if (v___x_1453_ == 0)
{
lean_inc_ref(v_b_1452_);
return v_b_1452_;
}
else
{
lean_object* v_a_1454_; lean_object* v_fst_1455_; lean_object* v___x_1456_; uint8_t v___x_1457_; uint8_t v___x_1458_; 
v_a_1454_ = lean_array_uget_borrowed(v_as_1449_, v_i_1451_);
v_fst_1455_ = lean_ctor_get(v_a_1454_, 0);
v___x_1456_ = lean_box(0);
v___x_1457_ = lean_unbox(v_fst_1455_);
v___x_1458_ = l_Lean_ModuleUsage_instBEqView_beq(v___x_1457_, v_v_1448_);
if (v___x_1458_ == 0)
{
lean_object* v___x_1459_; size_t v___x_1460_; size_t v___x_1461_; 
v___x_1459_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___closed__0));
v___x_1460_ = ((size_t)1ULL);
v___x_1461_ = lean_usize_add(v_i_1451_, v___x_1460_);
v_i_1451_ = v___x_1461_;
v_b_1452_ = v___x_1459_;
goto _start;
}
else
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; 
lean_inc(v_a_1454_);
v___x_1463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1463_, 0, v_a_1454_);
v___x_1464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1463_);
v___x_1465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1464_);
lean_ctor_set(v___x_1465_, 1, v___x_1456_);
return v___x_1465_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___boxed(lean_object* v_v_1466_, lean_object* v_as_1467_, lean_object* v_sz_1468_, lean_object* v_i_1469_, lean_object* v_b_1470_){
_start:
{
uint8_t v_v_boxed_1471_; size_t v_sz_boxed_1472_; size_t v_i_boxed_1473_; lean_object* v_res_1474_; 
v_v_boxed_1471_ = lean_unbox(v_v_1466_);
v_sz_boxed_1472_ = lean_unbox_usize(v_sz_1468_);
lean_dec(v_sz_1468_);
v_i_boxed_1473_ = lean_unbox_usize(v_i_1469_);
lean_dec(v_i_1469_);
v_res_1474_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0(v_v_boxed_1471_, v_as_1467_, v_sz_boxed_1472_, v_i_boxed_1473_, v_b_1470_);
lean_dec_ref(v_b_1470_);
lean_dec_ref(v_as_1467_);
return v_res_1474_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_reached_x3f(lean_object* v_p_1475_, uint8_t v_v_1476_, uint64_t v_cls_1477_){
_start:
{
lean_object* v___x_1478_; lean_object* v___x_1479_; size_t v_sz_1480_; size_t v___x_1481_; lean_object* v___x_1482_; lean_object* v_fst_1483_; 
v___x_1478_ = lean_box(0);
v___x_1479_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0___closed__0));
v_sz_1480_ = lean_array_size(v_p_1475_);
v___x_1481_ = ((size_t)0ULL);
v___x_1482_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_reached_x3f_spec__0(v_v_1476_, v_p_1475_, v_sz_1480_, v___x_1481_, v___x_1479_);
v_fst_1483_ = lean_ctor_get(v___x_1482_, 0);
lean_inc(v_fst_1483_);
lean_dec_ref(v___x_1482_);
if (lean_obj_tag(v_fst_1483_) == 0)
{
return v___x_1478_;
}
else
{
lean_object* v_val_1484_; 
v_val_1484_ = lean_ctor_get(v_fst_1483_, 0);
lean_inc(v_val_1484_);
lean_dec_ref_known(v_fst_1483_, 1);
if (lean_obj_tag(v_val_1484_) == 0)
{
return v___x_1478_;
}
else
{
lean_object* v_val_1485_; lean_object* v_snd_1486_; uint64_t v___x_1487_; uint8_t v___x_1488_; 
v_val_1485_ = lean_ctor_get(v_val_1484_, 0);
lean_inc(v_val_1485_);
lean_dec_ref_known(v_val_1484_, 1);
v_snd_1486_ = lean_ctor_get(v_val_1485_, 1);
lean_inc(v_snd_1486_);
lean_dec(v_val_1485_);
v___x_1487_ = 0ULL;
v___x_1488_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg(v_snd_1486_, v___x_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; 
v___x_1489_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg(v_snd_1486_, v_cls_1477_);
lean_dec(v_snd_1486_);
return v___x_1489_;
}
else
{
lean_dec(v_snd_1486_);
return v___x_1478_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_InstPaths_reached_x3f___boxed(lean_object* v_p_1490_, lean_object* v_v_1491_, lean_object* v_cls_1492_){
_start:
{
uint8_t v_v_boxed_1493_; uint64_t v_cls_boxed_1494_; lean_object* v_res_1495_; 
v_v_boxed_1493_ = lean_unbox(v_v_1491_);
v_cls_boxed_1494_ = lean_unbox_uint64(v_cls_1492_);
lean_dec_ref(v_cls_1492_);
v_res_1495_ = l_Lake_Usage_InstPaths_reached_x3f(v_p_1490_, v_v_boxed_1493_, v_cls_boxed_1494_);
lean_dec_ref(v_p_1490_);
return v_res_1495_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1(lean_object* v_00_u03b2_1496_, lean_object* v_m_1497_, uint64_t v_a_1498_){
_start:
{
uint8_t v___x_1499_; 
v___x_1499_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___redArg(v_m_1497_, v_a_1498_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1___boxed(lean_object* v_00_u03b2_1500_, lean_object* v_m_1501_, lean_object* v_a_1502_){
_start:
{
uint64_t v_a_boxed_1503_; uint8_t v_res_1504_; lean_object* v_r_1505_; 
v_a_boxed_1503_ = lean_unbox_uint64(v_a_1502_);
lean_dec_ref(v_a_1502_);
v_res_1504_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_InstPaths_reached_x3f_spec__1(v_00_u03b2_1500_, v_m_1501_, v_a_boxed_1503_);
lean_dec_ref(v_m_1501_);
v_r_1505_ = lean_box(v_res_1504_);
return v_r_1505_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2(lean_object* v_00_u03b2_1506_, lean_object* v_m_1507_, uint64_t v_a_1508_){
_start:
{
lean_object* v___x_1509_; 
v___x_1509_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___redArg(v_m_1507_, v_a_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2___boxed(lean_object* v_00_u03b2_1510_, lean_object* v_m_1511_, lean_object* v_a_1512_){
_start:
{
uint64_t v_a_boxed_1513_; lean_object* v_res_1514_; 
v_a_boxed_1513_ = lean_unbox_uint64(v_a_1512_);
lean_dec_ref(v_a_1512_);
v_res_1514_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2(v_00_u03b2_1510_, v_m_1511_, v_a_boxed_1513_);
lean_dec_ref(v_m_1511_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2(lean_object* v_00_u03b2_1515_, uint64_t v_a_1516_, lean_object* v_x_1517_){
_start:
{
lean_object* v___x_1518_; 
v___x_1518_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___redArg(v_a_1516_, v_x_1517_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2___boxed(lean_object* v_00_u03b2_1519_, lean_object* v_a_1520_, lean_object* v_x_1521_){
_start:
{
uint64_t v_a_boxed_1522_; lean_object* v_res_1523_; 
v_a_boxed_1522_ = lean_unbox_uint64(v_a_1520_);
lean_dec_ref(v_a_1520_);
v_res_1523_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_InstPaths_reached_x3f_spec__2_spec__2(v_00_u03b2_1519_, v_a_boxed_1522_, v_x_1521_);
lean_dec(v_x_1521_);
return v_res_1523_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1524_; 
v___x_1524_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1524_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1525_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1526_, 0, v___x_1525_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg(){
_start:
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___boxed(lean_object* v___dummy_1529_){
_start:
{
lean_object* v_res_1530_; 
v_res_1530_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v_res_1530_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1531_; 
v___x_1531_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0(lean_object* v_00_u03b2_1532_){
_start:
{
lean_object* v___x_1533_; 
v___x_1533_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
return v___x_1533_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
v___x_1534_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1535_, 0, v___x_1534_);
return v___x_1535_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg(){
_start:
{
lean_object* v___x_1537_; 
v___x_1537_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0);
return v___x_1537_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___boxed(lean_object* v___dummy_1538_){
_start:
{
lean_object* v_res_1539_; 
v_res_1539_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v_res_1539_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1(lean_object* v_00_u03b2_1541_){
_start:
{
lean_object* v___x_1542_; 
v___x_1542_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
return v___x_1542_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1543_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1544_, 0, v___x_1543_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg(){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___boxed(lean_object* v___dummy_1547_){
_start:
{
lean_object* v_res_1548_; 
v_res_1548_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v_res_1548_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1549_; 
v___x_1549_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2(lean_object* v_00_u03b2_1550_){
_start:
{
lean_object* v___x_1551_; 
v___x_1551_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
return v___x_1551_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__0(void){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1552_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
return v___x_1553_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__1(void){
_start:
{
lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1554_ = lean_unsigned_to_nat(32u);
v___x_1555_ = lean_mk_empty_array_with_capacity(v___x_1554_);
v___x_1556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1556_, 0, v___x_1555_);
return v___x_1556_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__2(void){
_start:
{
size_t v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1557_ = ((size_t)5ULL);
v___x_1558_ = lean_unsigned_to_nat(0u);
v___x_1559_ = lean_unsigned_to_nat(32u);
v___x_1560_ = lean_mk_empty_array_with_capacity(v___x_1559_);
v___x_1561_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__1, &l_Lake_Usage_Memo_new___closed__1_once, _init_l_Lake_Usage_Memo_new___closed__1);
v___x_1562_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1562_, 0, v___x_1561_);
lean_ctor_set(v___x_1562_, 1, v___x_1560_);
lean_ctor_set(v___x_1562_, 2, v___x_1558_);
lean_ctor_set(v___x_1562_, 3, v___x_1558_);
lean_ctor_set_usize(v___x_1562_, 4, v___x_1557_);
return v___x_1562_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__3(void){
_start:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1563_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
v___x_1564_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_InstPaths_of_spec__4___closed__3);
v___x_1565_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__2, &l_Lake_Usage_Memo_new___closed__2_once, _init_l_Lake_Usage_Memo_new___closed__2);
v___x_1566_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1567_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1567_, 0, v___x_1566_);
lean_ctor_set(v___x_1567_, 1, v___x_1565_);
lean_ctor_set(v___x_1567_, 2, v___x_1564_);
lean_ctor_set(v___x_1567_, 3, v___x_1566_);
lean_ctor_set(v___x_1567_, 4, v___x_1566_);
lean_ctor_set(v___x_1567_, 5, v___x_1563_);
lean_ctor_set(v___x_1567_, 6, v___x_1566_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new(){
_start:
{
lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1583_ = l_Lake_Usage_FileMemo_new();
v___x_1584_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1585_ = lean_st_mk_ref(v___x_1584_);
v___x_1586_ = lean_st_mk_ref(v___x_1584_);
v___x_1587_ = lean_st_mk_ref(v___x_1584_);
v___x_1588_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
v___x_1589_ = lean_st_mk_ref(v___x_1588_);
v___x_1590_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
v___x_1591_ = lean_st_mk_ref(v___x_1590_);
v___x_1592_ = lean_unsigned_to_nat(0u);
v___x_1593_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__3, &l_Lake_Usage_Memo_new___closed__3_once, _init_l_Lake_Usage_Memo_new___closed__3);
v___x_1594_ = lean_st_mk_ref(v___x_1593_);
v___x_1595_ = lean_box(0);
v___x_1596_ = l_Std_Mutex_new___redArg(v___x_1595_);
v___x_1597_ = lean_box(0);
v___x_1598_ = lean_st_mk_ref(v___x_1597_);
v___x_1599_ = lean_st_mk_ref(v___x_1584_);
v___x_1600_ = lean_st_mk_ref(v___x_1584_);
v___x_1601_ = lean_st_mk_ref(v___x_1597_);
v___x_1602_ = lean_unsigned_to_nat(12u);
v___x_1603_ = lean_st_mk_ref(v___x_1602_);
v___x_1604_ = l_Std_Mutex_new___redArg(v___x_1595_);
v___x_1605_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__4));
v___x_1606_ = lean_st_mk_ref(v___x_1605_);
v___x_1607_ = l_Std_Mutex_new___redArg(v___x_1595_);
v___x_1608_ = l_Std_Mutex_new___redArg(v___x_1595_);
v___x_1609_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__5));
v___x_1610_ = l_Std_Mutex_new___redArg(v___x_1609_);
v___x_1611_ = lean_st_mk_ref(v___x_1584_);
v___x_1612_ = lean_st_mk_ref(v___x_1588_);
v___x_1613_ = lean_st_mk_ref(v___x_1584_);
v___x_1614_ = lean_st_mk_ref(v___x_1584_);
v___x_1615_ = lean_st_mk_ref(v___x_1584_);
v___x_1616_ = lean_st_mk_ref(v___x_1584_);
v___x_1617_ = lean_st_mk_ref(v___x_1584_);
v___x_1618_ = l_Std_Mutex_new___redArg(v___x_1597_);
v___x_1619_ = lean_st_mk_ref(v___x_1588_);
v___x_1620_ = lean_st_mk_ref(v___x_1592_);
v___x_1621_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__7));
v___x_1622_ = lean_st_mk_ref(v___x_1621_);
v___x_1623_ = lean_st_mk_ref(v___x_1592_);
v___x_1624_ = lean_st_mk_ref(v___x_1584_);
v___x_1625_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__8));
v___x_1626_ = lean_st_mk_ref(v___x_1625_);
v___x_1627_ = lean_alloc_ctor(0, 32, 0);
lean_ctor_set(v___x_1627_, 0, v___x_1583_);
lean_ctor_set(v___x_1627_, 1, v___x_1585_);
lean_ctor_set(v___x_1627_, 2, v___x_1586_);
lean_ctor_set(v___x_1627_, 3, v___x_1587_);
lean_ctor_set(v___x_1627_, 4, v___x_1589_);
lean_ctor_set(v___x_1627_, 5, v___x_1591_);
lean_ctor_set(v___x_1627_, 6, v___x_1594_);
lean_ctor_set(v___x_1627_, 7, v___x_1596_);
lean_ctor_set(v___x_1627_, 8, v___x_1598_);
lean_ctor_set(v___x_1627_, 9, v___x_1599_);
lean_ctor_set(v___x_1627_, 10, v___x_1600_);
lean_ctor_set(v___x_1627_, 11, v___x_1601_);
lean_ctor_set(v___x_1627_, 12, v___x_1603_);
lean_ctor_set(v___x_1627_, 13, v___x_1604_);
lean_ctor_set(v___x_1627_, 14, v___x_1606_);
lean_ctor_set(v___x_1627_, 15, v___x_1607_);
lean_ctor_set(v___x_1627_, 16, v___x_1608_);
lean_ctor_set(v___x_1627_, 17, v___x_1610_);
lean_ctor_set(v___x_1627_, 18, v___x_1611_);
lean_ctor_set(v___x_1627_, 19, v___x_1612_);
lean_ctor_set(v___x_1627_, 20, v___x_1613_);
lean_ctor_set(v___x_1627_, 21, v___x_1614_);
lean_ctor_set(v___x_1627_, 22, v___x_1615_);
lean_ctor_set(v___x_1627_, 23, v___x_1616_);
lean_ctor_set(v___x_1627_, 24, v___x_1617_);
lean_ctor_set(v___x_1627_, 25, v___x_1618_);
lean_ctor_set(v___x_1627_, 26, v___x_1619_);
lean_ctor_set(v___x_1627_, 27, v___x_1620_);
lean_ctor_set(v___x_1627_, 28, v___x_1622_);
lean_ctor_set(v___x_1627_, 29, v___x_1623_);
lean_ctor_set(v___x_1627_, 30, v___x_1624_);
lean_ctor_set(v___x_1627_, 31, v___x_1626_);
return v___x_1627_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new___boxed(lean_object* v_a_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l_Lake_Usage_Memo_new();
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(lean_object* v_a_1630_, lean_object* v_a_1631_){
_start:
{
if (lean_obj_tag(v_a_1630_) == 0)
{
lean_object* v___x_1632_; 
v___x_1632_ = l_List_reverse___redArg(v_a_1631_);
return v___x_1632_;
}
else
{
lean_object* v_head_1633_; lean_object* v_tail_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1644_; 
v_head_1633_ = lean_ctor_get(v_a_1630_, 0);
v_tail_1634_ = lean_ctor_get(v_a_1630_, 1);
v_isSharedCheck_1644_ = !lean_is_exclusive(v_a_1630_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1636_ = v_a_1630_;
v_isShared_1637_ = v_isSharedCheck_1644_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_tail_1634_);
lean_inc(v_head_1633_);
lean_dec(v_a_1630_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1644_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
uint8_t v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1641_; 
v___x_1638_ = 0;
v___x_1639_ = l_Lean_Name_toString(v_head_1633_, v___x_1638_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 1, v_a_1631_);
lean_ctor_set(v___x_1636_, 0, v___x_1639_);
v___x_1641_ = v___x_1636_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1643_, 1, v_a_1631_);
v___x_1641_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
v_a_1630_ = v_tail_1634_;
v_a_1631_ = v___x_1641_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath(lean_object* v_mod_1647_, lean_object* v_ext_1648_){
_start:
{
lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; 
v___x_1649_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_1650_ = l_Lean_Name_components(v_mod_1647_);
v___x_1651_ = lean_box(0);
v___x_1652_ = l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(v___x_1650_, v___x_1651_);
v___x_1653_ = l_String_intercalate(v___x_1649_, v___x_1652_);
v___x_1654_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__1));
v___x_1655_ = lean_string_append(v___x_1653_, v___x_1654_);
v___x_1656_ = lean_string_append(v___x_1655_, v_ext_1648_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath___boxed(lean_object* v_mod_1657_, lean_object* v_ext_1658_){
_start:
{
lean_object* v_res_1659_; 
v_res_1659_ = l_Lake_Usage_libRelPath(v_mod_1657_, v_ext_1658_);
lean_dec_ref(v_ext_1658_);
return v_res_1659_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead(lean_object* v_path_1660_, size_t v_n_1661_){
_start:
{
uint8_t v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = 0;
v___x_1664_ = lean_io_prim_handle_mk(v_path_1660_, v___x_1663_);
if (lean_obj_tag(v___x_1664_) == 0)
{
lean_object* v_a_1665_; lean_object* v___x_1666_; 
v_a_1665_ = lean_ctor_get(v___x_1664_, 0);
lean_inc(v_a_1665_);
lean_dec_ref_known(v___x_1664_, 1);
v___x_1666_ = lean_io_prim_handle_read(v_a_1665_, v_n_1661_);
lean_dec(v_a_1665_);
return v___x_1666_;
}
else
{
lean_object* v_a_1667_; lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1674_; 
v_a_1667_ = lean_ctor_get(v___x_1664_, 0);
v_isSharedCheck_1674_ = !lean_is_exclusive(v___x_1664_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1669_ = v___x_1664_;
v_isShared_1670_ = v_isSharedCheck_1674_;
goto v_resetjp_1668_;
}
else
{
lean_inc(v_a_1667_);
lean_dec(v___x_1664_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1674_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
lean_object* v___x_1672_; 
if (v_isShared_1670_ == 0)
{
v___x_1672_ = v___x_1669_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v_a_1667_);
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
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead___boxed(lean_object* v_path_1675_, lean_object* v_n_1676_, lean_object* v_a_1677_){
_start:
{
size_t v_n_boxed_1678_; lean_object* v_res_1679_; 
v_n_boxed_1678_ = lean_unbox_usize(v_n_1676_);
lean_dec(v_n_1676_);
v_res_1679_ = l_Lake_Usage_readFileHead(v_path_1675_, v_n_boxed_1678_);
lean_dec_ref(v_path_1675_);
return v_res_1679_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg(lean_object* v_path_1680_, lean_object* v_decode_1681_){
_start:
{
lean_object* v___x_1683_; size_t v___x_1684_; lean_object* v___x_1685_; 
v___x_1683_ = lean_unsigned_to_nat(65536u);
v___x_1684_ = ((size_t)65536ULL);
v___x_1685_ = l_Lake_Usage_readFileHead(v_path_1680_, v___x_1684_);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1717_; 
v_a_1686_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1688_ = v___x_1685_;
v_isShared_1689_ = v_isSharedCheck_1717_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1685_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1717_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1690_; 
lean_inc_ref(v_decode_1681_);
lean_inc(v_a_1686_);
v___x_1690_ = lean_apply_1(v_decode_1681_, v_a_1686_);
if (lean_obj_tag(v___x_1690_) == 0)
{
lean_object* v___x_1691_; uint8_t v___x_1692_; 
v___x_1691_ = lean_byte_array_size(v_a_1686_);
lean_dec(v_a_1686_);
v___x_1692_ = lean_nat_dec_lt(v___x_1691_, v___x_1683_);
if (v___x_1692_ == 0)
{
lean_object* v___x_1693_; 
lean_dec_ref_known(v___x_1690_, 1);
lean_del_object(v___x_1688_);
v___x_1693_ = l_IO_FS_readBinFile(v_path_1680_);
if (lean_obj_tag(v___x_1693_) == 0)
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1702_; 
v_a_1694_ = lean_ctor_get(v___x_1693_, 0);
v_isSharedCheck_1702_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1696_ = v___x_1693_;
v_isShared_1697_ = v_isSharedCheck_1702_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1693_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1702_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1698_; lean_object* v___x_1700_; 
v___x_1698_ = lean_apply_1(v_decode_1681_, v_a_1694_);
if (v_isShared_1697_ == 0)
{
lean_ctor_set(v___x_1696_, 0, v___x_1698_);
v___x_1700_ = v___x_1696_;
goto v_reusejp_1699_;
}
else
{
lean_object* v_reuseFailAlloc_1701_; 
v_reuseFailAlloc_1701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1701_, 0, v___x_1698_);
v___x_1700_ = v_reuseFailAlloc_1701_;
goto v_reusejp_1699_;
}
v_reusejp_1699_:
{
return v___x_1700_;
}
}
}
else
{
lean_object* v_a_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1710_; 
lean_dec_ref(v_decode_1681_);
v_a_1703_ = lean_ctor_get(v___x_1693_, 0);
v_isSharedCheck_1710_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1710_ == 0)
{
v___x_1705_ = v___x_1693_;
v_isShared_1706_ = v_isSharedCheck_1710_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_a_1703_);
lean_dec(v___x_1693_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1710_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1708_; 
if (v_isShared_1706_ == 0)
{
v___x_1708_ = v___x_1705_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1709_; 
v_reuseFailAlloc_1709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1709_, 0, v_a_1703_);
v___x_1708_ = v_reuseFailAlloc_1709_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
return v___x_1708_;
}
}
}
}
else
{
lean_object* v___x_1712_; 
lean_dec_ref(v_decode_1681_);
if (v_isShared_1689_ == 0)
{
lean_ctor_set(v___x_1688_, 0, v___x_1690_);
v___x_1712_ = v___x_1688_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1690_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
else
{
lean_object* v___x_1715_; 
lean_dec(v_a_1686_);
lean_dec_ref(v_decode_1681_);
if (v_isShared_1689_ == 0)
{
lean_ctor_set(v___x_1688_, 0, v___x_1690_);
v___x_1715_ = v___x_1688_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v___x_1690_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
}
else
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
lean_dec_ref(v_decode_1681_);
v_a_1718_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___x_1685_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v___x_1685_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1723_; 
if (v_isShared_1721_ == 0)
{
v___x_1723_ = v___x_1720_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_a_1718_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg___boxed(lean_object* v_path_1726_, lean_object* v_decode_1727_, lean_object* v_a_1728_){
_start:
{
lean_object* v_res_1729_; 
v_res_1729_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1726_, v_decode_1727_);
lean_dec_ref(v_path_1726_);
return v_res_1729_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead(lean_object* v_00_u03b1_1730_, lean_object* v_path_1731_, lean_object* v_decode_1732_){
_start:
{
lean_object* v___x_1734_; 
v___x_1734_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1731_, v_decode_1732_);
return v___x_1734_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___boxed(lean_object* v_00_u03b1_1735_, lean_object* v_path_1736_, lean_object* v_decode_1737_, lean_object* v_a_1738_){
_start:
{
lean_object* v_res_1739_; 
v_res_1739_ = l_Lake_Usage_decodeFileHead(v_00_u03b1_1735_, v_path_1736_, v_decode_1737_);
lean_dec_ref(v_path_1736_);
return v_res_1739_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_1740_, lean_object* v_x_1741_, lean_object* v_x_1742_, lean_object* v_x_1743_){
_start:
{
lean_object* v_ks_1744_; lean_object* v_vs_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1769_; 
v_ks_1744_ = lean_ctor_get(v_x_1740_, 0);
v_vs_1745_ = lean_ctor_get(v_x_1740_, 1);
v_isSharedCheck_1769_ = !lean_is_exclusive(v_x_1740_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1747_ = v_x_1740_;
v_isShared_1748_ = v_isSharedCheck_1769_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_vs_1745_);
lean_inc(v_ks_1744_);
lean_dec(v_x_1740_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1769_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1749_; uint8_t v___x_1750_; 
v___x_1749_ = lean_array_get_size(v_ks_1744_);
v___x_1750_ = lean_nat_dec_lt(v_x_1741_, v___x_1749_);
if (v___x_1750_ == 0)
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1754_; 
lean_dec(v_x_1741_);
v___x_1751_ = lean_array_push(v_ks_1744_, v_x_1742_);
v___x_1752_ = lean_array_push(v_vs_1745_, v_x_1743_);
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 1, v___x_1752_);
lean_ctor_set(v___x_1747_, 0, v___x_1751_);
v___x_1754_ = v___x_1747_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v___x_1751_);
lean_ctor_set(v_reuseFailAlloc_1755_, 1, v___x_1752_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
else
{
lean_object* v_k_x27_1756_; uint8_t v___x_1757_; 
v_k_x27_1756_ = lean_array_fget_borrowed(v_ks_1744_, v_x_1741_);
v___x_1757_ = lean_string_dec_eq(v_x_1742_, v_k_x27_1756_);
if (v___x_1757_ == 0)
{
lean_object* v___x_1759_; 
if (v_isShared_1748_ == 0)
{
v___x_1759_ = v___x_1747_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_ks_1744_);
lean_ctor_set(v_reuseFailAlloc_1763_, 1, v_vs_1745_);
v___x_1759_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1760_ = lean_unsigned_to_nat(1u);
v___x_1761_ = lean_nat_add(v_x_1741_, v___x_1760_);
lean_dec(v_x_1741_);
v_x_1740_ = v___x_1759_;
v_x_1741_ = v___x_1761_;
goto _start;
}
}
else
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1767_; 
v___x_1764_ = lean_array_fset(v_ks_1744_, v_x_1741_, v_x_1742_);
v___x_1765_ = lean_array_fset(v_vs_1745_, v_x_1741_, v_x_1743_);
lean_dec(v_x_1741_);
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 1, v___x_1765_);
lean_ctor_set(v___x_1747_, 0, v___x_1764_);
v___x_1767_ = v___x_1747_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1768_, 1, v___x_1765_);
v___x_1767_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
return v___x_1767_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1770_, lean_object* v_k_1771_, lean_object* v_v_1772_){
_start:
{
lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1773_ = lean_unsigned_to_nat(0u);
v___x_1774_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_n_1770_, v___x_1773_, v_k_1771_, v_v_1772_);
return v___x_1774_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(lean_object* v_x_1776_, size_t v_x_1777_, size_t v_x_1778_, lean_object* v_x_1779_, lean_object* v_x_1780_){
_start:
{
if (lean_obj_tag(v_x_1776_) == 0)
{
lean_object* v_es_1781_; size_t v___x_1782_; size_t v___x_1783_; lean_object* v_j_1784_; lean_object* v___x_1785_; uint8_t v___x_1786_; 
v_es_1781_ = lean_ctor_get(v_x_1776_, 0);
v___x_1782_ = ((size_t)31ULL);
v___x_1783_ = lean_usize_land(v_x_1777_, v___x_1782_);
v_j_1784_ = lean_usize_to_nat(v___x_1783_);
v___x_1785_ = lean_array_get_size(v_es_1781_);
v___x_1786_ = lean_nat_dec_lt(v_j_1784_, v___x_1785_);
if (v___x_1786_ == 0)
{
lean_dec(v_j_1784_);
lean_dec(v_x_1780_);
lean_dec_ref(v_x_1779_);
return v_x_1776_;
}
else
{
lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1825_; 
lean_inc_ref(v_es_1781_);
v_isSharedCheck_1825_ = !lean_is_exclusive(v_x_1776_);
if (v_isSharedCheck_1825_ == 0)
{
lean_object* v_unused_1826_; 
v_unused_1826_ = lean_ctor_get(v_x_1776_, 0);
lean_dec(v_unused_1826_);
v___x_1788_ = v_x_1776_;
v_isShared_1789_ = v_isSharedCheck_1825_;
goto v_resetjp_1787_;
}
else
{
lean_dec(v_x_1776_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1825_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v_v_1790_; lean_object* v___x_1791_; lean_object* v_xs_x27_1792_; lean_object* v___y_1794_; 
v_v_1790_ = lean_array_fget(v_es_1781_, v_j_1784_);
v___x_1791_ = lean_box(0);
v_xs_x27_1792_ = lean_array_fset(v_es_1781_, v_j_1784_, v___x_1791_);
switch(lean_obj_tag(v_v_1790_))
{
case 0:
{
lean_object* v_key_1799_; lean_object* v_val_1800_; lean_object* v___x_1802_; uint8_t v_isShared_1803_; uint8_t v_isSharedCheck_1810_; 
v_key_1799_ = lean_ctor_get(v_v_1790_, 0);
v_val_1800_ = lean_ctor_get(v_v_1790_, 1);
v_isSharedCheck_1810_ = !lean_is_exclusive(v_v_1790_);
if (v_isSharedCheck_1810_ == 0)
{
v___x_1802_ = v_v_1790_;
v_isShared_1803_ = v_isSharedCheck_1810_;
goto v_resetjp_1801_;
}
else
{
lean_inc(v_val_1800_);
lean_inc(v_key_1799_);
lean_dec(v_v_1790_);
v___x_1802_ = lean_box(0);
v_isShared_1803_ = v_isSharedCheck_1810_;
goto v_resetjp_1801_;
}
v_resetjp_1801_:
{
uint8_t v___x_1804_; 
v___x_1804_ = lean_string_dec_eq(v_x_1779_, v_key_1799_);
if (v___x_1804_ == 0)
{
lean_object* v___x_1805_; lean_object* v___x_1806_; 
lean_del_object(v___x_1802_);
v___x_1805_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1799_, v_val_1800_, v_x_1779_, v_x_1780_);
v___x_1806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1806_, 0, v___x_1805_);
v___y_1794_ = v___x_1806_;
goto v___jp_1793_;
}
else
{
lean_object* v___x_1808_; 
lean_dec(v_val_1800_);
lean_dec(v_key_1799_);
if (v_isShared_1803_ == 0)
{
lean_ctor_set(v___x_1802_, 1, v_x_1780_);
lean_ctor_set(v___x_1802_, 0, v_x_1779_);
v___x_1808_ = v___x_1802_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v_x_1779_);
lean_ctor_set(v_reuseFailAlloc_1809_, 1, v_x_1780_);
v___x_1808_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
v___y_1794_ = v___x_1808_;
goto v___jp_1793_;
}
}
}
}
case 1:
{
lean_object* v_node_1811_; lean_object* v___x_1813_; uint8_t v_isShared_1814_; uint8_t v_isSharedCheck_1823_; 
v_node_1811_ = lean_ctor_get(v_v_1790_, 0);
v_isSharedCheck_1823_ = !lean_is_exclusive(v_v_1790_);
if (v_isSharedCheck_1823_ == 0)
{
v___x_1813_ = v_v_1790_;
v_isShared_1814_ = v_isSharedCheck_1823_;
goto v_resetjp_1812_;
}
else
{
lean_inc(v_node_1811_);
lean_dec(v_v_1790_);
v___x_1813_ = lean_box(0);
v_isShared_1814_ = v_isSharedCheck_1823_;
goto v_resetjp_1812_;
}
v_resetjp_1812_:
{
size_t v___x_1815_; size_t v___x_1816_; size_t v___x_1817_; size_t v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1821_; 
v___x_1815_ = ((size_t)5ULL);
v___x_1816_ = lean_usize_shift_right(v_x_1777_, v___x_1815_);
v___x_1817_ = ((size_t)1ULL);
v___x_1818_ = lean_usize_add(v_x_1778_, v___x_1817_);
v___x_1819_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_node_1811_, v___x_1816_, v___x_1818_, v_x_1779_, v_x_1780_);
if (v_isShared_1814_ == 0)
{
lean_ctor_set(v___x_1813_, 0, v___x_1819_);
v___x_1821_ = v___x_1813_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1822_; 
v_reuseFailAlloc_1822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1822_, 0, v___x_1819_);
v___x_1821_ = v_reuseFailAlloc_1822_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
v___y_1794_ = v___x_1821_;
goto v___jp_1793_;
}
}
}
default: 
{
lean_object* v___x_1824_; 
v___x_1824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1824_, 0, v_x_1779_);
lean_ctor_set(v___x_1824_, 1, v_x_1780_);
v___y_1794_ = v___x_1824_;
goto v___jp_1793_;
}
}
v___jp_1793_:
{
lean_object* v___x_1795_; lean_object* v___x_1797_; 
v___x_1795_ = lean_array_fset(v_xs_x27_1792_, v_j_1784_, v___y_1794_);
lean_dec(v_j_1784_);
if (v_isShared_1789_ == 0)
{
lean_ctor_set(v___x_1788_, 0, v___x_1795_);
v___x_1797_ = v___x_1788_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v___x_1795_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
}
}
else
{
lean_object* v_ks_1827_; lean_object* v_vs_1828_; lean_object* v___x_1830_; uint8_t v_isShared_1831_; uint8_t v_isSharedCheck_1846_; 
v_ks_1827_ = lean_ctor_get(v_x_1776_, 0);
v_vs_1828_ = lean_ctor_get(v_x_1776_, 1);
v_isSharedCheck_1846_ = !lean_is_exclusive(v_x_1776_);
if (v_isSharedCheck_1846_ == 0)
{
v___x_1830_ = v_x_1776_;
v_isShared_1831_ = v_isSharedCheck_1846_;
goto v_resetjp_1829_;
}
else
{
lean_inc(v_vs_1828_);
lean_inc(v_ks_1827_);
lean_dec(v_x_1776_);
v___x_1830_ = lean_box(0);
v_isShared_1831_ = v_isSharedCheck_1846_;
goto v_resetjp_1829_;
}
v_resetjp_1829_:
{
lean_object* v___x_1833_; 
if (v_isShared_1831_ == 0)
{
v___x_1833_ = v___x_1830_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v_ks_1827_);
lean_ctor_set(v_reuseFailAlloc_1845_, 1, v_vs_1828_);
v___x_1833_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
lean_object* v_newNode_1834_; size_t v___x_1835_; uint8_t v___x_1836_; 
v_newNode_1834_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v___x_1833_, v_x_1779_, v_x_1780_);
v___x_1835_ = ((size_t)7ULL);
v___x_1836_ = lean_usize_dec_le(v___x_1835_, v_x_1778_);
if (v___x_1836_ == 0)
{
lean_object* v___x_1837_; lean_object* v___x_1838_; uint8_t v___x_1839_; 
v___x_1837_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1834_);
v___x_1838_ = lean_unsigned_to_nat(4u);
v___x_1839_ = lean_nat_dec_lt(v___x_1837_, v___x_1838_);
lean_dec(v___x_1837_);
if (v___x_1839_ == 0)
{
lean_object* v_ks_1840_; lean_object* v_vs_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v_ks_1840_ = lean_ctor_get(v_newNode_1834_, 0);
lean_inc_ref(v_ks_1840_);
v_vs_1841_ = lean_ctor_get(v_newNode_1834_, 1);
lean_inc_ref(v_vs_1841_);
lean_dec_ref(v_newNode_1834_);
v___x_1842_ = lean_unsigned_to_nat(0u);
v___x_1843_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_1844_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_x_1778_, v_ks_1840_, v_vs_1841_, v___x_1842_, v___x_1843_);
lean_dec_ref(v_vs_1841_);
lean_dec_ref(v_ks_1840_);
return v___x_1844_;
}
else
{
return v_newNode_1834_;
}
}
else
{
return v_newNode_1834_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(size_t v_depth_1847_, lean_object* v_keys_1848_, lean_object* v_vals_1849_, lean_object* v_i_1850_, lean_object* v_entries_1851_){
_start:
{
lean_object* v___x_1852_; uint8_t v___x_1853_; 
v___x_1852_ = lean_array_get_size(v_keys_1848_);
v___x_1853_ = lean_nat_dec_lt(v_i_1850_, v___x_1852_);
if (v___x_1853_ == 0)
{
lean_dec(v_i_1850_);
return v_entries_1851_;
}
else
{
lean_object* v_k_1854_; lean_object* v_v_1855_; uint64_t v___x_1856_; size_t v_h_1857_; size_t v___x_1858_; lean_object* v___x_1859_; size_t v___x_1860_; size_t v___x_1861_; size_t v___x_1862_; size_t v_h_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
v_k_1854_ = lean_array_fget_borrowed(v_keys_1848_, v_i_1850_);
v_v_1855_ = lean_array_fget_borrowed(v_vals_1849_, v_i_1850_);
v___x_1856_ = lean_string_hash(v_k_1854_);
v_h_1857_ = lean_uint64_to_usize(v___x_1856_);
v___x_1858_ = ((size_t)5ULL);
v___x_1859_ = lean_unsigned_to_nat(1u);
v___x_1860_ = ((size_t)1ULL);
v___x_1861_ = lean_usize_sub(v_depth_1847_, v___x_1860_);
v___x_1862_ = lean_usize_mul(v___x_1858_, v___x_1861_);
v_h_1863_ = lean_usize_shift_right(v_h_1857_, v___x_1862_);
v___x_1864_ = lean_nat_add(v_i_1850_, v___x_1859_);
lean_dec(v_i_1850_);
lean_inc(v_v_1855_);
lean_inc(v_k_1854_);
v___x_1865_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_entries_1851_, v_h_1863_, v_depth_1847_, v_k_1854_, v_v_1855_);
v_i_1850_ = v___x_1864_;
v_entries_1851_ = v___x_1865_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_1867_, lean_object* v_keys_1868_, lean_object* v_vals_1869_, lean_object* v_i_1870_, lean_object* v_entries_1871_){
_start:
{
size_t v_depth_boxed_1872_; lean_object* v_res_1873_; 
v_depth_boxed_1872_ = lean_unbox_usize(v_depth_1867_);
lean_dec(v_depth_1867_);
v_res_1873_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_boxed_1872_, v_keys_1868_, v_vals_1869_, v_i_1870_, v_entries_1871_);
lean_dec_ref(v_vals_1869_);
lean_dec_ref(v_keys_1868_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___boxed(lean_object* v_x_1874_, lean_object* v_x_1875_, lean_object* v_x_1876_, lean_object* v_x_1877_, lean_object* v_x_1878_){
_start:
{
size_t v_x_1941__boxed_1879_; size_t v_x_1942__boxed_1880_; lean_object* v_res_1881_; 
v_x_1941__boxed_1879_ = lean_unbox_usize(v_x_1875_);
lean_dec(v_x_1875_);
v_x_1942__boxed_1880_ = lean_unbox_usize(v_x_1876_);
lean_dec(v_x_1876_);
v_res_1881_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1874_, v_x_1941__boxed_1879_, v_x_1942__boxed_1880_, v_x_1877_, v_x_1878_);
return v_res_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(lean_object* v_x_1882_, lean_object* v_x_1883_, lean_object* v_x_1884_){
_start:
{
uint64_t v___x_1885_; size_t v___x_1886_; size_t v___x_1887_; lean_object* v___x_1888_; 
v___x_1885_ = lean_string_hash(v_x_1883_);
v___x_1886_ = lean_uint64_to_usize(v___x_1885_);
v___x_1887_ = ((size_t)1ULL);
v___x_1888_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1882_, v___x_1886_, v___x_1887_, v_x_1883_, v_x_1884_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(lean_object* v_m_1893_, lean_object* v_libDir_1894_, lean_object* v_exact_x3f_1895_, lean_object* v_mod_1896_){
_start:
{
lean_object* v___x_1901_; lean_object* v_contrib_1902_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v___x_1901_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0));
lean_inc(v_mod_1896_);
v_contrib_1902_ = l_Lake_Usage_libRelPath(v_mod_1896_, v___x_1901_);
lean_inc_ref(v_contrib_1902_);
lean_inc_ref(v_libDir_1894_);
v___x_1903_ = l_System_FilePath_join(v_libDir_1894_, v_contrib_1902_);
v___x_1904_ = l_System_FilePath_pathExists(v___x_1903_);
if (v___x_1904_ == 0)
{
lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; 
lean_dec_ref(v___x_1903_);
lean_dec_ref(v_contrib_1902_);
v___x_1905_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
v___x_1906_ = l_Lake_Usage_libRelPath(v_mod_1896_, v___x_1905_);
v___x_1907_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2));
v___x_1908_ = lean_string_append(v___x_1907_, v___x_1906_);
v___x_1909_ = lean_apply_1(v_exact_x3f_1895_, v___x_1908_);
if (lean_obj_tag(v___x_1909_) == 1)
{
lean_object* v_val_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1967_; 
v_val_1910_ = lean_ctor_get(v___x_1909_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1909_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1912_ = v___x_1909_;
v_isShared_1913_ = v_isSharedCheck_1967_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_val_1910_);
lean_dec(v___x_1909_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1967_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v___x_1914_; lean_object* v___x_1915_; 
v___x_1914_ = l_System_FilePath_join(v_libDir_1894_, v___x_1906_);
v___x_1915_ = l_Lake_sha256File(v___x_1914_);
if (lean_obj_tag(v___x_1915_) == 0)
{
lean_object* v_a_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1957_; 
v_a_1916_ = lean_ctor_get(v___x_1915_, 0);
v_isSharedCheck_1957_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_1957_ == 0)
{
v___x_1918_ = v___x_1915_;
v_isShared_1919_ = v_isSharedCheck_1957_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_a_1916_);
lean_dec(v___x_1915_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1957_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
uint8_t v___x_1920_; 
v___x_1920_ = lean_string_dec_eq(v_a_1916_, v_val_1910_);
lean_dec(v_val_1910_);
lean_dec(v_a_1916_);
if (v___x_1920_ == 0)
{
lean_object* v___x_1921_; lean_object* v___x_1923_; 
lean_dec_ref(v___x_1914_);
lean_del_object(v___x_1912_);
v___x_1921_ = lean_box(0);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 0, v___x_1921_);
v___x_1923_ = v___x_1918_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
else
{
lean_object* v___x_1925_; 
lean_del_object(v___x_1918_);
v___x_1925_ = l_Lean_readModuleData(v___x_1914_);
lean_dec_ref(v___x_1914_);
if (lean_obj_tag(v___x_1925_) == 0)
{
lean_object* v_a_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1947_; 
v_a_1926_ = lean_ctor_get(v___x_1925_, 0);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___x_1925_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1928_ = v___x_1925_;
v_isShared_1929_ = v_isSharedCheck_1947_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_a_1926_);
lean_dec(v___x_1925_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1947_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v_fst_1930_; lean_object* v___x_1932_; uint8_t v_isShared_1933_; uint8_t v_isSharedCheck_1945_; 
v_fst_1930_ = lean_ctor_get(v_a_1926_, 0);
v_isSharedCheck_1945_ = !lean_is_exclusive(v_a_1926_);
if (v_isSharedCheck_1945_ == 0)
{
lean_object* v_unused_1946_; 
v_unused_1946_ = lean_ctor_get(v_a_1926_, 1);
lean_dec(v_unused_1946_);
v___x_1932_ = v_a_1926_;
v_isShared_1933_ = v_isSharedCheck_1945_;
goto v_resetjp_1931_;
}
else
{
lean_inc(v_fst_1930_);
lean_dec(v_a_1926_);
v___x_1932_ = lean_box(0);
v_isShared_1933_ = v_isSharedCheck_1945_;
goto v_resetjp_1931_;
}
v_resetjp_1931_:
{
lean_object* v_imports_1934_; lean_object* v___x_1935_; lean_object* v___x_1937_; 
v_imports_1934_ = lean_ctor_get(v_fst_1930_, 0);
lean_inc_ref(v_imports_1934_);
lean_dec(v_fst_1930_);
v___x_1935_ = lean_box(0);
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 1, v___x_1935_);
lean_ctor_set(v___x_1932_, 0, v_imports_1934_);
v___x_1937_ = v___x_1932_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v_imports_1934_);
lean_ctor_set(v_reuseFailAlloc_1944_, 1, v___x_1935_);
v___x_1937_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
lean_object* v___x_1939_; 
if (v_isShared_1913_ == 0)
{
lean_ctor_set(v___x_1912_, 0, v___x_1937_);
v___x_1939_ = v___x_1912_;
goto v_reusejp_1938_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v___x_1937_);
v___x_1939_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1938_;
}
v_reusejp_1938_:
{
lean_object* v___x_1941_; 
if (v_isShared_1929_ == 0)
{
lean_ctor_set(v___x_1928_, 0, v___x_1939_);
v___x_1941_ = v___x_1928_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v___x_1939_);
v___x_1941_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
return v___x_1941_;
}
}
}
}
}
}
else
{
lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1955_; 
lean_del_object(v___x_1912_);
v_isSharedCheck_1955_ = !lean_is_exclusive(v___x_1925_);
if (v_isSharedCheck_1955_ == 0)
{
lean_object* v_unused_1956_; 
v_unused_1956_ = lean_ctor_get(v___x_1925_, 0);
lean_dec(v_unused_1956_);
v___x_1949_ = v___x_1925_;
v_isShared_1950_ = v_isSharedCheck_1955_;
goto v_resetjp_1948_;
}
else
{
lean_dec(v___x_1925_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1955_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1951_; lean_object* v___x_1953_; 
v___x_1951_ = lean_box(0);
if (v_isShared_1950_ == 0)
{
lean_ctor_set_tag(v___x_1949_, 0);
lean_ctor_set(v___x_1949_, 0, v___x_1951_);
v___x_1953_ = v___x_1949_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v___x_1951_);
v___x_1953_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
return v___x_1953_;
}
}
}
}
}
}
else
{
lean_object* v___x_1959_; uint8_t v_isShared_1960_; uint8_t v_isSharedCheck_1965_; 
lean_dec_ref(v___x_1914_);
lean_del_object(v___x_1912_);
lean_dec(v_val_1910_);
v_isSharedCheck_1965_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_1965_ == 0)
{
lean_object* v_unused_1966_; 
v_unused_1966_ = lean_ctor_get(v___x_1915_, 0);
lean_dec(v_unused_1966_);
v___x_1959_ = v___x_1915_;
v_isShared_1960_ = v_isSharedCheck_1965_;
goto v_resetjp_1958_;
}
else
{
lean_dec(v___x_1915_);
v___x_1959_ = lean_box(0);
v_isShared_1960_ = v_isSharedCheck_1965_;
goto v_resetjp_1958_;
}
v_resetjp_1958_:
{
lean_object* v___x_1961_; lean_object* v___x_1963_; 
v___x_1961_ = lean_box(0);
if (v_isShared_1960_ == 0)
{
lean_ctor_set_tag(v___x_1959_, 0);
lean_ctor_set(v___x_1959_, 0, v___x_1961_);
v___x_1963_ = v___x_1959_;
goto v_reusejp_1962_;
}
else
{
lean_object* v_reuseFailAlloc_1964_; 
v_reuseFailAlloc_1964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1964_, 0, v___x_1961_);
v___x_1963_ = v_reuseFailAlloc_1964_;
goto v_reusejp_1962_;
}
v_reusejp_1962_:
{
return v___x_1963_;
}
}
}
}
}
else
{
lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_dec(v___x_1909_);
lean_dec_ref(v___x_1906_);
lean_dec_ref(v_libDir_1894_);
v___x_1968_ = lean_box(0);
v___x_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1969_, 0, v___x_1968_);
return v___x_1969_;
}
}
else
{
lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_dec(v_mod_1896_);
lean_dec_ref(v_exact_x3f_1895_);
lean_dec_ref(v_libDir_1894_);
v___x_1970_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3));
v___x_1971_ = l_Lake_Usage_decodeFileHead___redArg(v___x_1903_, v___x_1970_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1995_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_1995_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1974_ = v___x_1971_;
v_isShared_1975_ = v_isSharedCheck_1995_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1971_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1995_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
if (lean_obj_tag(v_a_1972_) == 1)
{
lean_object* v_a_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1994_; 
v_a_1976_ = lean_ctor_get(v_a_1972_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v_a_1972_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1978_ = v_a_1972_;
v_isShared_1979_ = v_isSharedCheck_1994_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_a_1976_);
lean_dec(v_a_1972_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1994_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v_heads_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v_toContribHeader_1984_; lean_object* v_imports_1985_; lean_object* v___x_1987_; 
v_heads_1980_ = lean_ctor_get(v_m_1893_, 1);
v___x_1981_ = lean_st_ref_take(v_heads_1980_);
lean_inc(v_a_1976_);
v___x_1982_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v___x_1981_, v___x_1903_, v_a_1976_);
v___x_1983_ = lean_st_ref_put(v_heads_1980_, v___x_1982_);
v_toContribHeader_1984_ = lean_ctor_get(v_a_1976_, 0);
lean_inc_ref(v_toContribHeader_1984_);
lean_dec(v_a_1976_);
v_imports_1985_ = lean_ctor_get(v_toContribHeader_1984_, 1);
lean_inc_ref(v_imports_1985_);
lean_dec_ref(v_toContribHeader_1984_);
if (v_isShared_1979_ == 0)
{
lean_ctor_set(v___x_1978_, 0, v_contrib_1902_);
v___x_1987_ = v___x_1978_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_contrib_1902_);
v___x_1987_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1991_; 
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v_imports_1985_);
lean_ctor_set(v___x_1988_, 1, v___x_1987_);
v___x_1989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1989_, 0, v___x_1988_);
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 0, v___x_1989_);
v___x_1991_ = v___x_1974_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1992_; 
v_reuseFailAlloc_1992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1992_, 0, v___x_1989_);
v___x_1991_ = v_reuseFailAlloc_1992_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
return v___x_1991_;
}
}
}
}
else
{
lean_del_object(v___x_1974_);
lean_dec(v_a_1972_);
lean_dec_ref(v___x_1903_);
lean_dec_ref(v_contrib_1902_);
goto v___jp_1898_;
}
}
}
else
{
lean_dec_ref_known(v___x_1971_, 1);
lean_dec_ref(v___x_1903_);
lean_dec_ref(v_contrib_1902_);
goto v___jp_1898_;
}
}
v___jp_1898_:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; 
v___x_1899_ = lean_box(0);
v___x_1900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1899_);
return v___x_1900_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___boxed(lean_object* v_m_1996_, lean_object* v_libDir_1997_, lean_object* v_exact_x3f_1998_, lean_object* v_mod_1999_, lean_object* v_a_2000_){
_start:
{
lean_object* v_res_2001_; 
v_res_2001_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_1996_, v_libDir_1997_, v_exact_x3f_1998_, v_mod_1999_);
lean_dec_ref(v_m_1996_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0(lean_object* v_00_u03b2_2002_, lean_object* v_x_2003_, lean_object* v_x_2004_, lean_object* v_x_2005_){
_start:
{
lean_object* v___x_2006_; 
v___x_2006_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_x_2003_, v_x_2004_, v_x_2005_);
return v___x_2006_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(lean_object* v_00_u03b2_2007_, lean_object* v_x_2008_, size_t v_x_2009_, size_t v_x_2010_, lean_object* v_x_2011_, lean_object* v_x_2012_){
_start:
{
lean_object* v___x_2013_; 
v___x_2013_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_2008_, v_x_2009_, v_x_2010_, v_x_2011_, v_x_2012_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2014_, lean_object* v_x_2015_, lean_object* v_x_2016_, lean_object* v_x_2017_, lean_object* v_x_2018_, lean_object* v_x_2019_){
_start:
{
size_t v_x_2319__boxed_2020_; size_t v_x_2320__boxed_2021_; lean_object* v_res_2022_; 
v_x_2319__boxed_2020_ = lean_unbox_usize(v_x_2016_);
lean_dec(v_x_2016_);
v_x_2320__boxed_2021_ = lean_unbox_usize(v_x_2017_);
lean_dec(v_x_2017_);
v_res_2022_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(v_00_u03b2_2014_, v_x_2015_, v_x_2319__boxed_2020_, v_x_2320__boxed_2021_, v_x_2018_, v_x_2019_);
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2023_, lean_object* v_n_2024_, lean_object* v_k_2025_, lean_object* v_v_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v_n_2024_, v_k_2025_, v_v_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2028_, size_t v_depth_2029_, lean_object* v_keys_2030_, lean_object* v_vals_2031_, lean_object* v_heq_2032_, lean_object* v_i_2033_, lean_object* v_entries_2034_){
_start:
{
lean_object* v___x_2035_; 
v___x_2035_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_2029_, v_keys_2030_, v_vals_2031_, v_i_2033_, v_entries_2034_);
return v___x_2035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2036_, lean_object* v_depth_2037_, lean_object* v_keys_2038_, lean_object* v_vals_2039_, lean_object* v_heq_2040_, lean_object* v_i_2041_, lean_object* v_entries_2042_){
_start:
{
size_t v_depth_boxed_2043_; lean_object* v_res_2044_; 
v_depth_boxed_2043_ = lean_unbox_usize(v_depth_2037_);
lean_dec(v_depth_2037_);
v_res_2044_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(v_00_u03b2_2036_, v_depth_boxed_2043_, v_keys_2038_, v_vals_2039_, v_heq_2040_, v_i_2041_, v_entries_2042_);
lean_dec_ref(v_vals_2039_);
lean_dec_ref(v_keys_2038_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2045_, lean_object* v_x_2046_, lean_object* v_x_2047_, lean_object* v_x_2048_, lean_object* v_x_2049_){
_start:
{
lean_object* v___x_2050_; 
v___x_2050_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_x_2046_, v_x_2047_, v_x_2048_, v_x_2049_);
return v___x_2050_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(lean_object* v_mod_2051_, lean_object* v_libDir_2052_, lean_object* v_ext_2053_){
_start:
{
lean_object* v___x_2055_; lean_object* v___x_2056_; uint8_t v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
v___x_2055_ = l_Lake_Usage_libRelPath(v_mod_2051_, v_ext_2053_);
v___x_2056_ = l_System_FilePath_join(v_libDir_2052_, v___x_2055_);
v___x_2057_ = l_System_FilePath_pathExists(v___x_2056_);
lean_dec_ref(v___x_2056_);
v___x_2058_ = lean_box(v___x_2057_);
v___x_2059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2058_);
return v___x_2059_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed(lean_object* v_mod_2060_, lean_object* v_libDir_2061_, lean_object* v_ext_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2060_, v_libDir_2061_, v_ext_2062_);
lean_dec_ref(v_ext_2062_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(lean_object* v_snd_2069_, lean_object* v_fst_2070_, lean_object* v___f_2071_, lean_object* v_mod_2072_, lean_object* v_____r_2073_, lean_object* v_data_2074_){
_start:
{
lean_object* v___y_2077_; lean_object* v_ir_2082_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2093_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_2094_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1));
lean_inc_ref(v___f_2071_);
v___x_2095_ = lean_apply_2(v___f_2071_, v___x_2094_, lean_box(0));
if (lean_obj_tag(v___x_2095_) == 0)
{
lean_object* v_a_2096_; uint8_t v___x_2097_; 
v_a_2096_ = lean_ctor_get(v___x_2095_, 0);
lean_inc(v_a_2096_);
lean_dec_ref_known(v___x_2095_, 1);
v___x_2097_ = lean_unbox(v_a_2096_);
lean_dec(v_a_2096_);
if (v___x_2097_ == 0)
{
lean_dec(v_mod_2072_);
lean_dec_ref(v___f_2071_);
v_ir_2082_ = v___x_2093_;
goto v___jp_2081_;
}
else
{
lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___x_2098_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2));
v___x_2099_ = lean_apply_2(v___f_2071_, v___x_2098_, lean_box(0));
if (lean_obj_tag(v___x_2099_) == 0)
{
lean_object* v_a_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___y_2106_; uint8_t v___x_2108_; 
v_a_2100_ = lean_ctor_get(v___x_2099_, 0);
lean_inc(v_a_2100_);
lean_dec_ref_known(v___x_2099_, 1);
lean_inc(v_mod_2072_);
v___x_2101_ = l_Lake_Usage_libRelPath(v_mod_2072_, v___x_2094_);
v___x_2102_ = lean_unsigned_to_nat(1u);
v___x_2103_ = lean_mk_empty_array_with_capacity(v___x_2102_);
lean_inc_ref(v___x_2103_);
v___x_2104_ = lean_array_push(v___x_2103_, v___x_2101_);
v___x_2108_ = lean_unbox(v_a_2100_);
lean_dec(v_a_2100_);
if (v___x_2108_ == 0)
{
lean_dec_ref(v___x_2103_);
lean_dec(v_mod_2072_);
v___y_2106_ = v___x_2093_;
goto v___jp_2105_;
}
else
{
lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2109_ = l_Lake_Usage_libRelPath(v_mod_2072_, v___x_2098_);
v___x_2110_ = lean_array_push(v___x_2103_, v___x_2109_);
v___y_2106_ = v___x_2110_;
goto v___jp_2105_;
}
v___jp_2105_:
{
lean_object* v___x_2107_; 
v___x_2107_ = l_Array_append___redArg(v___x_2104_, v___y_2106_);
lean_dec_ref(v___y_2106_);
v_ir_2082_ = v___x_2107_;
goto v___jp_2081_;
}
}
else
{
lean_object* v_a_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2118_; 
lean_dec_ref(v_data_2074_);
lean_dec(v_mod_2072_);
lean_dec_ref(v_fst_2070_);
lean_dec(v_snd_2069_);
v_a_2111_ = lean_ctor_get(v___x_2099_, 0);
v_isSharedCheck_2118_ = !lean_is_exclusive(v___x_2099_);
if (v_isSharedCheck_2118_ == 0)
{
v___x_2113_ = v___x_2099_;
v_isShared_2114_ = v_isSharedCheck_2118_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_a_2111_);
lean_dec(v___x_2099_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2118_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v___x_2116_; 
if (v_isShared_2114_ == 0)
{
v___x_2116_ = v___x_2113_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2117_; 
v_reuseFailAlloc_2117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2117_, 0, v_a_2111_);
v___x_2116_ = v_reuseFailAlloc_2117_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
return v___x_2116_;
}
}
}
}
}
else
{
lean_object* v_a_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2126_; 
lean_dec_ref(v_data_2074_);
lean_dec(v_mod_2072_);
lean_dec_ref(v___f_2071_);
lean_dec_ref(v_fst_2070_);
lean_dec(v_snd_2069_);
v_a_2119_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2121_ = v___x_2095_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2095_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_a_2119_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
v___jp_2076_:
{
lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; 
v___x_2078_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2078_, 0, v___y_2077_);
lean_ctor_set(v___x_2078_, 1, v_snd_2069_);
lean_ctor_set(v___x_2078_, 2, v_fst_2070_);
v___x_2079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
v___x_2080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2079_);
return v___x_2080_;
}
v___jp_2081_:
{
lean_object* v___x_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v___x_2083_ = lean_array_get_size(v_ir_2082_);
v___x_2084_ = lean_unsigned_to_nat(0u);
v___x_2085_ = lean_nat_dec_eq(v___x_2083_, v___x_2084_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; 
v___x_2086_ = lean_unsigned_to_nat(2u);
v___x_2087_ = lean_mk_empty_array_with_capacity(v___x_2086_);
v___x_2088_ = lean_array_push(v___x_2087_, v_data_2074_);
v___x_2089_ = lean_array_push(v___x_2088_, v_ir_2082_);
v___y_2077_ = v___x_2089_;
goto v___jp_2076_;
}
else
{
lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; 
lean_dec_ref(v_ir_2082_);
v___x_2090_ = lean_unsigned_to_nat(1u);
v___x_2091_ = lean_mk_empty_array_with_capacity(v___x_2090_);
v___x_2092_ = lean_array_push(v___x_2091_, v_data_2074_);
v___y_2077_ = v___x_2092_;
goto v___jp_2076_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___boxed(lean_object* v_snd_2127_, lean_object* v_fst_2128_, lean_object* v___f_2129_, lean_object* v_mod_2130_, lean_object* v_____r_2131_, lean_object* v_data_2132_, lean_object* v___y_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2127_, v_fst_2128_, v___f_2129_, v_mod_2130_, v_____r_2131_, v_data_2132_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(lean_object* v_keys_2135_, lean_object* v_vals_2136_, lean_object* v_i_2137_, lean_object* v_k_2138_){
_start:
{
lean_object* v___x_2143_; uint8_t v___x_2144_; 
v___x_2143_ = lean_array_get_size(v_keys_2135_);
v___x_2144_ = lean_nat_dec_lt(v_i_2137_, v___x_2143_);
if (v___x_2144_ == 0)
{
lean_object* v___x_2145_; 
lean_dec(v_i_2137_);
v___x_2145_ = lean_box(0);
return v___x_2145_;
}
else
{
lean_object* v_fst_2146_; lean_object* v_snd_2147_; lean_object* v_k_x27_2148_; lean_object* v_fst_2149_; lean_object* v_snd_2150_; uint8_t v___x_2151_; 
v_fst_2146_ = lean_ctor_get(v_k_2138_, 0);
v_snd_2147_ = lean_ctor_get(v_k_2138_, 1);
v_k_x27_2148_ = lean_array_fget_borrowed(v_keys_2135_, v_i_2137_);
v_fst_2149_ = lean_ctor_get(v_k_x27_2148_, 0);
v_snd_2150_ = lean_ctor_get(v_k_x27_2148_, 1);
v___x_2151_ = lean_string_dec_eq(v_fst_2146_, v_fst_2149_);
if (v___x_2151_ == 0)
{
goto v___jp_2139_;
}
else
{
uint8_t v___x_2152_; 
v___x_2152_ = lean_name_eq(v_snd_2147_, v_snd_2150_);
if (v___x_2152_ == 0)
{
goto v___jp_2139_;
}
else
{
lean_object* v___x_2153_; lean_object* v___x_2154_; 
v___x_2153_ = lean_array_fget_borrowed(v_vals_2136_, v_i_2137_);
lean_dec(v_i_2137_);
lean_inc(v___x_2153_);
v___x_2154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
return v___x_2154_;
}
}
}
v___jp_2139_:
{
lean_object* v___x_2140_; lean_object* v___x_2141_; 
v___x_2140_ = lean_unsigned_to_nat(1u);
v___x_2141_ = lean_nat_add(v_i_2137_, v___x_2140_);
lean_dec(v_i_2137_);
v_i_2137_ = v___x_2141_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_keys_2155_, lean_object* v_vals_2156_, lean_object* v_i_2157_, lean_object* v_k_2158_){
_start:
{
lean_object* v_res_2159_; 
v_res_2159_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_2155_, v_vals_2156_, v_i_2157_, v_k_2158_);
lean_dec_ref(v_k_2158_);
lean_dec_ref(v_vals_2156_);
lean_dec_ref(v_keys_2155_);
return v_res_2159_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(lean_object* v_x_2160_, size_t v_x_2161_, lean_object* v_x_2162_){
_start:
{
if (lean_obj_tag(v_x_2160_) == 0)
{
lean_object* v_es_2163_; lean_object* v___x_2164_; size_t v___x_2165_; size_t v___x_2166_; lean_object* v_j_2167_; lean_object* v___x_2168_; 
v_es_2163_ = lean_ctor_get(v_x_2160_, 0);
v___x_2164_ = lean_box(2);
v___x_2165_ = ((size_t)31ULL);
v___x_2166_ = lean_usize_land(v_x_2161_, v___x_2165_);
v_j_2167_ = lean_usize_to_nat(v___x_2166_);
v___x_2168_ = lean_array_get_borrowed(v___x_2164_, v_es_2163_, v_j_2167_);
lean_dec(v_j_2167_);
switch(lean_obj_tag(v___x_2168_))
{
case 0:
{
lean_object* v_key_2169_; lean_object* v_val_2170_; lean_object* v_fst_2171_; lean_object* v_snd_2172_; lean_object* v_fst_2173_; lean_object* v_snd_2174_; uint8_t v___x_2175_; 
v_key_2169_ = lean_ctor_get(v___x_2168_, 0);
v_val_2170_ = lean_ctor_get(v___x_2168_, 1);
v_fst_2171_ = lean_ctor_get(v_x_2162_, 0);
v_snd_2172_ = lean_ctor_get(v_x_2162_, 1);
v_fst_2173_ = lean_ctor_get(v_key_2169_, 0);
v_snd_2174_ = lean_ctor_get(v_key_2169_, 1);
v___x_2175_ = lean_string_dec_eq(v_fst_2171_, v_fst_2173_);
if (v___x_2175_ == 0)
{
lean_object* v___x_2176_; 
v___x_2176_ = lean_box(0);
return v___x_2176_;
}
else
{
uint8_t v___x_2177_; 
v___x_2177_ = lean_name_eq(v_snd_2172_, v_snd_2174_);
if (v___x_2177_ == 0)
{
lean_object* v___x_2178_; 
v___x_2178_ = lean_box(0);
return v___x_2178_;
}
else
{
lean_object* v___x_2179_; 
lean_inc(v_val_2170_);
v___x_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2179_, 0, v_val_2170_);
return v___x_2179_;
}
}
}
case 1:
{
lean_object* v_node_2180_; size_t v___x_2181_; size_t v___x_2182_; 
v_node_2180_ = lean_ctor_get(v___x_2168_, 0);
v___x_2181_ = ((size_t)5ULL);
v___x_2182_ = lean_usize_shift_right(v_x_2161_, v___x_2181_);
v_x_2160_ = v_node_2180_;
v_x_2161_ = v___x_2182_;
goto _start;
}
default: 
{
lean_object* v___x_2184_; 
v___x_2184_ = lean_box(0);
return v___x_2184_;
}
}
}
else
{
lean_object* v_ks_2185_; lean_object* v_vs_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v_ks_2185_ = lean_ctor_get(v_x_2160_, 0);
v_vs_2186_ = lean_ctor_get(v_x_2160_, 1);
v___x_2187_ = lean_unsigned_to_nat(0u);
v___x_2188_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_ks_2185_, v_vs_2186_, v___x_2187_, v_x_2162_);
return v___x_2188_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_x_2189_, lean_object* v_x_2190_, lean_object* v_x_2191_){
_start:
{
size_t v_x_2633__boxed_2192_; lean_object* v_res_2193_; 
v_x_2633__boxed_2192_ = lean_unbox_usize(v_x_2190_);
lean_dec(v_x_2190_);
v_res_2193_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_2189_, v_x_2633__boxed_2192_, v_x_2191_);
lean_dec_ref(v_x_2191_);
lean_dec_ref(v_x_2189_);
return v_res_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(lean_object* v_x_2194_, lean_object* v_x_2195_){
_start:
{
lean_object* v_fst_2196_; lean_object* v_snd_2197_; uint64_t v___x_2198_; uint64_t v___y_2200_; 
v_fst_2196_ = lean_ctor_get(v_x_2195_, 0);
v_snd_2197_ = lean_ctor_get(v_x_2195_, 1);
v___x_2198_ = lean_string_hash(v_fst_2196_);
if (lean_obj_tag(v_snd_2197_) == 0)
{
uint64_t v___x_2204_; 
v___x_2204_ = 1723ULL;
v___y_2200_ = v___x_2204_;
goto v___jp_2199_;
}
else
{
uint64_t v_hash_2205_; 
v_hash_2205_ = lean_ctor_get_uint64(v_snd_2197_, sizeof(void*)*2);
v___y_2200_ = v_hash_2205_;
goto v___jp_2199_;
}
v___jp_2199_:
{
uint64_t v___x_2201_; size_t v___x_2202_; lean_object* v___x_2203_; 
v___x_2201_ = lean_uint64_mix_hash(v___x_2198_, v___y_2200_);
v___x_2202_ = lean_uint64_to_usize(v___x_2201_);
v___x_2203_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_2194_, v___x_2202_, v_x_2195_);
return v___x_2203_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg___boxed(lean_object* v_x_2206_, lean_object* v_x_2207_){
_start:
{
lean_object* v_res_2208_; 
v_res_2208_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_2206_, v_x_2207_);
lean_dec_ref(v_x_2207_);
lean_dec_ref(v_x_2206_);
return v_res_2208_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_2209_, lean_object* v_x_2210_, lean_object* v_x_2211_, lean_object* v_x_2212_){
_start:
{
lean_object* v_ks_2213_; lean_object* v_vs_2214_; lean_object* v___x_2216_; uint8_t v_isShared_2217_; uint8_t v_isSharedCheck_2246_; 
v_ks_2213_ = lean_ctor_get(v_x_2209_, 0);
v_vs_2214_ = lean_ctor_get(v_x_2209_, 1);
v_isSharedCheck_2246_ = !lean_is_exclusive(v_x_2209_);
if (v_isSharedCheck_2246_ == 0)
{
v___x_2216_ = v_x_2209_;
v_isShared_2217_ = v_isSharedCheck_2246_;
goto v_resetjp_2215_;
}
else
{
lean_inc(v_vs_2214_);
lean_inc(v_ks_2213_);
lean_dec(v_x_2209_);
v___x_2216_ = lean_box(0);
v_isShared_2217_ = v_isSharedCheck_2246_;
goto v_resetjp_2215_;
}
v_resetjp_2215_:
{
lean_object* v___x_2225_; uint8_t v___x_2226_; 
v___x_2225_ = lean_array_get_size(v_ks_2213_);
v___x_2226_ = lean_nat_dec_lt(v_x_2210_, v___x_2225_);
if (v___x_2226_ == 0)
{
lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
lean_del_object(v___x_2216_);
lean_dec(v_x_2210_);
v___x_2227_ = lean_array_push(v_ks_2213_, v_x_2211_);
v___x_2228_ = lean_array_push(v_vs_2214_, v_x_2212_);
v___x_2229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2229_, 0, v___x_2227_);
lean_ctor_set(v___x_2229_, 1, v___x_2228_);
return v___x_2229_;
}
else
{
lean_object* v_fst_2230_; lean_object* v_snd_2231_; lean_object* v_k_x27_2232_; lean_object* v_fst_2233_; lean_object* v_snd_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2245_; 
v_fst_2230_ = lean_ctor_get(v_x_2211_, 0);
v_snd_2231_ = lean_ctor_get(v_x_2211_, 1);
v_k_x27_2232_ = lean_array_fget(v_ks_2213_, v_x_2210_);
v_fst_2233_ = lean_ctor_get(v_k_x27_2232_, 0);
v_snd_2234_ = lean_ctor_get(v_k_x27_2232_, 1);
v_isSharedCheck_2245_ = !lean_is_exclusive(v_k_x27_2232_);
if (v_isSharedCheck_2245_ == 0)
{
v___x_2236_ = v_k_x27_2232_;
v_isShared_2237_ = v_isSharedCheck_2245_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_snd_2234_);
lean_inc(v_fst_2233_);
lean_dec(v_k_x27_2232_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2245_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
uint8_t v___x_2238_; 
v___x_2238_ = lean_string_dec_eq(v_fst_2230_, v_fst_2233_);
lean_dec(v_fst_2233_);
if (v___x_2238_ == 0)
{
lean_del_object(v___x_2236_);
lean_dec(v_snd_2234_);
goto v___jp_2218_;
}
else
{
uint8_t v___x_2239_; 
v___x_2239_ = lean_name_eq(v_snd_2231_, v_snd_2234_);
lean_dec(v_snd_2234_);
if (v___x_2239_ == 0)
{
lean_del_object(v___x_2236_);
goto v___jp_2218_;
}
else
{
lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2243_; 
lean_del_object(v___x_2216_);
v___x_2240_ = lean_array_fset(v_ks_2213_, v_x_2210_, v_x_2211_);
v___x_2241_ = lean_array_fset(v_vs_2214_, v_x_2210_, v_x_2212_);
lean_dec(v_x_2210_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set_tag(v___x_2236_, 1);
lean_ctor_set(v___x_2236_, 1, v___x_2241_);
lean_ctor_set(v___x_2236_, 0, v___x_2240_);
v___x_2243_ = v___x_2236_;
goto v_reusejp_2242_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v___x_2240_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v___x_2241_);
v___x_2243_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2242_;
}
v_reusejp_2242_:
{
return v___x_2243_;
}
}
}
}
}
v___jp_2218_:
{
lean_object* v___x_2220_; 
if (v_isShared_2217_ == 0)
{
v___x_2220_ = v___x_2216_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v_ks_2213_);
lean_ctor_set(v_reuseFailAlloc_2224_, 1, v_vs_2214_);
v___x_2220_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
lean_object* v___x_2221_; lean_object* v___x_2222_; 
v___x_2221_ = lean_unsigned_to_nat(1u);
v___x_2222_ = lean_nat_add(v_x_2210_, v___x_2221_);
lean_dec(v_x_2210_);
v_x_2209_ = v___x_2220_;
v_x_2210_ = v___x_2222_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_n_2247_, lean_object* v_k_2248_, lean_object* v_v_2249_){
_start:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; 
v___x_2250_ = lean_unsigned_to_nat(0u);
v___x_2251_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_n_2247_, v___x_2250_, v_k_2248_, v_v_2249_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(lean_object* v_x_2252_, size_t v_x_2253_, size_t v_x_2254_, lean_object* v_x_2255_, lean_object* v_x_2256_){
_start:
{
if (lean_obj_tag(v_x_2252_) == 0)
{
lean_object* v_es_2257_; size_t v___x_2258_; size_t v___x_2259_; lean_object* v_j_2260_; lean_object* v___x_2261_; uint8_t v___x_2262_; 
v_es_2257_ = lean_ctor_get(v_x_2252_, 0);
v___x_2258_ = ((size_t)31ULL);
v___x_2259_ = lean_usize_land(v_x_2253_, v___x_2258_);
v_j_2260_ = lean_usize_to_nat(v___x_2259_);
v___x_2261_ = lean_array_get_size(v_es_2257_);
v___x_2262_ = lean_nat_dec_lt(v_j_2260_, v___x_2261_);
if (v___x_2262_ == 0)
{
lean_dec(v_j_2260_);
lean_dec(v_x_2256_);
lean_dec_ref(v_x_2255_);
return v_x_2252_;
}
else
{
lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2307_; 
lean_inc_ref(v_es_2257_);
v_isSharedCheck_2307_ = !lean_is_exclusive(v_x_2252_);
if (v_isSharedCheck_2307_ == 0)
{
lean_object* v_unused_2308_; 
v_unused_2308_ = lean_ctor_get(v_x_2252_, 0);
lean_dec(v_unused_2308_);
v___x_2264_ = v_x_2252_;
v_isShared_2265_ = v_isSharedCheck_2307_;
goto v_resetjp_2263_;
}
else
{
lean_dec(v_x_2252_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2307_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v_v_2266_; lean_object* v___x_2267_; lean_object* v_xs_x27_2268_; lean_object* v___y_2270_; 
v_v_2266_ = lean_array_fget(v_es_2257_, v_j_2260_);
v___x_2267_ = lean_box(0);
v_xs_x27_2268_ = lean_array_fset(v_es_2257_, v_j_2260_, v___x_2267_);
switch(lean_obj_tag(v_v_2266_))
{
case 0:
{
lean_object* v_key_2275_; lean_object* v_val_2276_; lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2292_; 
v_key_2275_ = lean_ctor_get(v_v_2266_, 0);
v_val_2276_ = lean_ctor_get(v_v_2266_, 1);
v_isSharedCheck_2292_ = !lean_is_exclusive(v_v_2266_);
if (v_isSharedCheck_2292_ == 0)
{
v___x_2278_ = v_v_2266_;
v_isShared_2279_ = v_isSharedCheck_2292_;
goto v_resetjp_2277_;
}
else
{
lean_inc(v_val_2276_);
lean_inc(v_key_2275_);
lean_dec(v_v_2266_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2292_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
lean_object* v_fst_2283_; lean_object* v_snd_2284_; lean_object* v_fst_2285_; lean_object* v_snd_2286_; uint8_t v___x_2287_; 
v_fst_2283_ = lean_ctor_get(v_x_2255_, 0);
v_snd_2284_ = lean_ctor_get(v_x_2255_, 1);
v_fst_2285_ = lean_ctor_get(v_key_2275_, 0);
v_snd_2286_ = lean_ctor_get(v_key_2275_, 1);
v___x_2287_ = lean_string_dec_eq(v_fst_2283_, v_fst_2285_);
if (v___x_2287_ == 0)
{
lean_del_object(v___x_2278_);
goto v___jp_2280_;
}
else
{
uint8_t v___x_2288_; 
v___x_2288_ = lean_name_eq(v_snd_2284_, v_snd_2286_);
if (v___x_2288_ == 0)
{
lean_del_object(v___x_2278_);
goto v___jp_2280_;
}
else
{
lean_object* v___x_2290_; 
lean_dec(v_val_2276_);
lean_dec(v_key_2275_);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 1, v_x_2256_);
lean_ctor_set(v___x_2278_, 0, v_x_2255_);
v___x_2290_ = v___x_2278_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v_x_2255_);
lean_ctor_set(v_reuseFailAlloc_2291_, 1, v_x_2256_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
v___y_2270_ = v___x_2290_;
goto v___jp_2269_;
}
}
}
v___jp_2280_:
{
lean_object* v___x_2281_; lean_object* v___x_2282_; 
v___x_2281_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2275_, v_val_2276_, v_x_2255_, v_x_2256_);
v___x_2282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2282_, 0, v___x_2281_);
v___y_2270_ = v___x_2282_;
goto v___jp_2269_;
}
}
}
case 1:
{
lean_object* v_node_2293_; lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2305_; 
v_node_2293_ = lean_ctor_get(v_v_2266_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v_v_2266_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2295_ = v_v_2266_;
v_isShared_2296_ = v_isSharedCheck_2305_;
goto v_resetjp_2294_;
}
else
{
lean_inc(v_node_2293_);
lean_dec(v_v_2266_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2305_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
size_t v___x_2297_; size_t v___x_2298_; size_t v___x_2299_; size_t v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2303_; 
v___x_2297_ = ((size_t)5ULL);
v___x_2298_ = lean_usize_shift_right(v_x_2253_, v___x_2297_);
v___x_2299_ = ((size_t)1ULL);
v___x_2300_ = lean_usize_add(v_x_2254_, v___x_2299_);
v___x_2301_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_node_2293_, v___x_2298_, v___x_2300_, v_x_2255_, v_x_2256_);
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 0, v___x_2301_);
v___x_2303_ = v___x_2295_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v___x_2301_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
v___y_2270_ = v___x_2303_;
goto v___jp_2269_;
}
}
}
default: 
{
lean_object* v___x_2306_; 
v___x_2306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2306_, 0, v_x_2255_);
lean_ctor_set(v___x_2306_, 1, v_x_2256_);
v___y_2270_ = v___x_2306_;
goto v___jp_2269_;
}
}
v___jp_2269_:
{
lean_object* v___x_2271_; lean_object* v___x_2273_; 
v___x_2271_ = lean_array_fset(v_xs_x27_2268_, v_j_2260_, v___y_2270_);
lean_dec(v_j_2260_);
if (v_isShared_2265_ == 0)
{
lean_ctor_set(v___x_2264_, 0, v___x_2271_);
v___x_2273_ = v___x_2264_;
goto v_reusejp_2272_;
}
else
{
lean_object* v_reuseFailAlloc_2274_; 
v_reuseFailAlloc_2274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2274_, 0, v___x_2271_);
v___x_2273_ = v_reuseFailAlloc_2274_;
goto v_reusejp_2272_;
}
v_reusejp_2272_:
{
return v___x_2273_;
}
}
}
}
}
else
{
lean_object* v_ks_2309_; lean_object* v_vs_2310_; lean_object* v___x_2312_; uint8_t v_isShared_2313_; uint8_t v_isSharedCheck_2328_; 
v_ks_2309_ = lean_ctor_get(v_x_2252_, 0);
v_vs_2310_ = lean_ctor_get(v_x_2252_, 1);
v_isSharedCheck_2328_ = !lean_is_exclusive(v_x_2252_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2312_ = v_x_2252_;
v_isShared_2313_ = v_isSharedCheck_2328_;
goto v_resetjp_2311_;
}
else
{
lean_inc(v_vs_2310_);
lean_inc(v_ks_2309_);
lean_dec(v_x_2252_);
v___x_2312_ = lean_box(0);
v_isShared_2313_ = v_isSharedCheck_2328_;
goto v_resetjp_2311_;
}
v_resetjp_2311_:
{
lean_object* v___x_2315_; 
if (v_isShared_2313_ == 0)
{
v___x_2315_ = v___x_2312_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v_ks_2309_);
lean_ctor_set(v_reuseFailAlloc_2327_, 1, v_vs_2310_);
v___x_2315_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v_newNode_2316_; size_t v___x_2317_; uint8_t v___x_2318_; 
v_newNode_2316_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v___x_2315_, v_x_2255_, v_x_2256_);
v___x_2317_ = ((size_t)7ULL);
v___x_2318_ = lean_usize_dec_le(v___x_2317_, v_x_2254_);
if (v___x_2318_ == 0)
{
lean_object* v___x_2319_; lean_object* v___x_2320_; uint8_t v___x_2321_; 
v___x_2319_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2316_);
v___x_2320_ = lean_unsigned_to_nat(4u);
v___x_2321_ = lean_nat_dec_lt(v___x_2319_, v___x_2320_);
lean_dec(v___x_2319_);
if (v___x_2321_ == 0)
{
lean_object* v_ks_2322_; lean_object* v_vs_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v_ks_2322_ = lean_ctor_get(v_newNode_2316_, 0);
lean_inc_ref(v_ks_2322_);
v_vs_2323_ = lean_ctor_get(v_newNode_2316_, 1);
lean_inc_ref(v_vs_2323_);
lean_dec_ref(v_newNode_2316_);
v___x_2324_ = lean_unsigned_to_nat(0u);
v___x_2325_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_2326_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_x_2254_, v_ks_2322_, v_vs_2323_, v___x_2324_, v___x_2325_);
lean_dec_ref(v_vs_2323_);
lean_dec_ref(v_ks_2322_);
return v___x_2326_;
}
else
{
return v_newNode_2316_;
}
}
else
{
return v_newNode_2316_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(size_t v_depth_2329_, lean_object* v_keys_2330_, lean_object* v_vals_2331_, lean_object* v_i_2332_, lean_object* v_entries_2333_){
_start:
{
lean_object* v___x_2334_; uint8_t v___x_2335_; 
v___x_2334_ = lean_array_get_size(v_keys_2330_);
v___x_2335_ = lean_nat_dec_lt(v_i_2332_, v___x_2334_);
if (v___x_2335_ == 0)
{
lean_dec(v_i_2332_);
return v_entries_2333_;
}
else
{
lean_object* v_k_2336_; lean_object* v_fst_2337_; lean_object* v_snd_2338_; lean_object* v_v_2339_; uint64_t v___x_2340_; uint64_t v___y_2342_; 
v_k_2336_ = lean_array_fget_borrowed(v_keys_2330_, v_i_2332_);
v_fst_2337_ = lean_ctor_get(v_k_2336_, 0);
v_snd_2338_ = lean_ctor_get(v_k_2336_, 1);
v_v_2339_ = lean_array_fget_borrowed(v_vals_2331_, v_i_2332_);
v___x_2340_ = lean_string_hash(v_fst_2337_);
if (lean_obj_tag(v_snd_2338_) == 0)
{
uint64_t v___x_2354_; 
v___x_2354_ = 1723ULL;
v___y_2342_ = v___x_2354_;
goto v___jp_2341_;
}
else
{
uint64_t v_hash_2355_; 
v_hash_2355_ = lean_ctor_get_uint64(v_snd_2338_, sizeof(void*)*2);
v___y_2342_ = v_hash_2355_;
goto v___jp_2341_;
}
v___jp_2341_:
{
uint64_t v___x_2343_; size_t v_h_2344_; size_t v___x_2345_; lean_object* v___x_2346_; size_t v___x_2347_; size_t v___x_2348_; size_t v___x_2349_; size_t v_h_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; 
v___x_2343_ = lean_uint64_mix_hash(v___x_2340_, v___y_2342_);
v_h_2344_ = lean_uint64_to_usize(v___x_2343_);
v___x_2345_ = ((size_t)5ULL);
v___x_2346_ = lean_unsigned_to_nat(1u);
v___x_2347_ = ((size_t)1ULL);
v___x_2348_ = lean_usize_sub(v_depth_2329_, v___x_2347_);
v___x_2349_ = lean_usize_mul(v___x_2345_, v___x_2348_);
v_h_2350_ = lean_usize_shift_right(v_h_2344_, v___x_2349_);
v___x_2351_ = lean_nat_add(v_i_2332_, v___x_2346_);
lean_dec(v_i_2332_);
lean_inc(v_v_2339_);
lean_inc(v_k_2336_);
v___x_2352_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_entries_2333_, v_h_2350_, v_depth_2329_, v_k_2336_, v_v_2339_);
v_i_2332_ = v___x_2351_;
v_entries_2333_ = v___x_2352_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_2356_, lean_object* v_keys_2357_, lean_object* v_vals_2358_, lean_object* v_i_2359_, lean_object* v_entries_2360_){
_start:
{
size_t v_depth_boxed_2361_; lean_object* v_res_2362_; 
v_depth_boxed_2361_ = lean_unbox_usize(v_depth_2356_);
lean_dec(v_depth_2356_);
v_res_2362_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_boxed_2361_, v_keys_2357_, v_vals_2358_, v_i_2359_, v_entries_2360_);
lean_dec_ref(v_vals_2358_);
lean_dec_ref(v_keys_2357_);
return v_res_2362_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_2363_, lean_object* v_x_2364_, lean_object* v_x_2365_, lean_object* v_x_2366_, lean_object* v_x_2367_){
_start:
{
size_t v_x_2813__boxed_2368_; size_t v_x_2814__boxed_2369_; lean_object* v_res_2370_; 
v_x_2813__boxed_2368_ = lean_unbox_usize(v_x_2364_);
lean_dec(v_x_2364_);
v_x_2814__boxed_2369_ = lean_unbox_usize(v_x_2365_);
lean_dec(v_x_2365_);
v_res_2370_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2363_, v_x_2813__boxed_2368_, v_x_2814__boxed_2369_, v_x_2366_, v_x_2367_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(lean_object* v_x_2371_, lean_object* v_x_2372_, lean_object* v_x_2373_){
_start:
{
lean_object* v_fst_2374_; lean_object* v_snd_2375_; uint64_t v___x_2376_; uint64_t v___y_2378_; 
v_fst_2374_ = lean_ctor_get(v_x_2372_, 0);
v_snd_2375_ = lean_ctor_get(v_x_2372_, 1);
v___x_2376_ = lean_string_hash(v_fst_2374_);
if (lean_obj_tag(v_snd_2375_) == 0)
{
uint64_t v___x_2383_; 
v___x_2383_ = 1723ULL;
v___y_2378_ = v___x_2383_;
goto v___jp_2377_;
}
else
{
uint64_t v_hash_2384_; 
v_hash_2384_ = lean_ctor_get_uint64(v_snd_2375_, sizeof(void*)*2);
v___y_2378_ = v_hash_2384_;
goto v___jp_2377_;
}
v___jp_2377_:
{
uint64_t v___x_2379_; size_t v___x_2380_; size_t v___x_2381_; lean_object* v___x_2382_; 
v___x_2379_ = lean_uint64_mix_hash(v___x_2376_, v___y_2378_);
v___x_2380_ = lean_uint64_to_usize(v___x_2379_);
v___x_2381_ = ((size_t)1ULL);
v___x_2382_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2371_, v___x_2380_, v___x_2381_, v_x_2372_, v_x_2373_);
return v___x_2382_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f(lean_object* v_m_2387_, lean_object* v_libDir_2388_, lean_object* v_exact_x3f_2389_, lean_object* v_mod_2390_){
_start:
{
lean_object* v_toolchainModules_2392_; lean_object* v___f_2393_; lean_object* v_key_2394_; lean_object* v_a_2396_; lean_object* v___y_2402_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v_toolchainModules_2392_ = lean_ctor_get(v_m_2387_, 9);
lean_inc_ref_n(v_libDir_2388_, 2);
lean_inc_n(v_mod_2390_, 2);
v___f_2393_ = lean_alloc_closure((void*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2393_, 0, v_mod_2390_);
lean_closure_set(v___f_2393_, 1, v_libDir_2388_);
v_key_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_2394_, 0, v_libDir_2388_);
lean_ctor_set(v_key_2394_, 1, v_mod_2390_);
v___x_2404_ = lean_st_ref_get(v_toolchainModules_2392_);
v___x_2405_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v___x_2404_, v_key_2394_);
lean_dec(v___x_2404_);
if (lean_obj_tag(v___x_2405_) == 1)
{
lean_object* v_val_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2413_; 
lean_dec_ref_known(v_key_2394_, 2);
lean_dec_ref(v___f_2393_);
lean_dec(v_mod_2390_);
lean_dec_ref(v_exact_x3f_2389_);
lean_dec_ref(v_libDir_2388_);
v_val_2406_ = lean_ctor_get(v___x_2405_, 0);
v_isSharedCheck_2413_ = !lean_is_exclusive(v___x_2405_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2408_ = v___x_2405_;
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_val_2406_);
lean_dec(v___x_2405_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2411_; 
if (v_isShared_2409_ == 0)
{
lean_ctor_set_tag(v___x_2408_, 0);
v___x_2411_ = v___x_2408_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v_val_2406_);
v___x_2411_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
return v___x_2411_;
}
}
}
else
{
lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v_a_2416_; uint8_t v___x_2417_; 
lean_dec(v___x_2405_);
v___x_2414_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
lean_inc_ref(v_libDir_2388_);
lean_inc(v_mod_2390_);
v___x_2415_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2390_, v_libDir_2388_, v___x_2414_);
v_a_2416_ = lean_ctor_get(v___x_2415_, 0);
lean_inc(v_a_2416_);
lean_dec_ref(v___x_2415_);
v___x_2417_ = lean_unbox(v_a_2416_);
lean_dec(v_a_2416_);
if (v___x_2417_ == 0)
{
lean_object* v___x_2418_; 
lean_dec_ref(v___f_2393_);
lean_dec(v_mod_2390_);
lean_dec_ref(v_exact_x3f_2389_);
lean_dec_ref(v_libDir_2388_);
v___x_2418_ = lean_box(0);
v_a_2396_ = v___x_2418_;
goto v___jp_2395_;
}
else
{
lean_object* v___x_2419_; lean_object* v_a_2420_; 
lean_inc(v_mod_2390_);
lean_inc_ref(v_libDir_2388_);
v___x_2419_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_2387_, v_libDir_2388_, v_exact_x3f_2389_, v_mod_2390_);
v_a_2420_ = lean_ctor_get(v___x_2419_, 0);
lean_inc(v_a_2420_);
lean_dec_ref(v___x_2419_);
if (lean_obj_tag(v_a_2420_) == 1)
{
lean_object* v_val_2421_; lean_object* v_fst_2422_; lean_object* v_snd_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v_a_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v_a_2433_; uint8_t v___x_2437_; 
v_val_2421_ = lean_ctor_get(v_a_2420_, 0);
lean_inc(v_val_2421_);
lean_dec_ref_known(v_a_2420_, 1);
v_fst_2422_ = lean_ctor_get(v_val_2421_, 0);
lean_inc(v_fst_2422_);
v_snd_2423_ = lean_ctor_get(v_val_2421_, 1);
lean_inc(v_snd_2423_);
lean_dec(v_val_2421_);
lean_inc_n(v_mod_2390_, 3);
v___x_2424_ = l_Lake_Usage_libRelPath(v_mod_2390_, v___x_2414_);
v___x_2425_ = lean_unsigned_to_nat(1u);
v___x_2426_ = lean_mk_empty_array_with_capacity(v___x_2425_);
v___x_2427_ = lean_array_push(v___x_2426_, v___x_2424_);
v___x_2428_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__0));
lean_inc_ref(v_libDir_2388_);
v___x_2429_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2390_, v_libDir_2388_, v___x_2428_);
v_a_2430_ = lean_ctor_get(v___x_2429_, 0);
lean_inc(v_a_2430_);
lean_dec_ref(v___x_2429_);
v___x_2431_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__1));
v___x_2432_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2390_, v_libDir_2388_, v___x_2431_);
v_a_2433_ = lean_ctor_get(v___x_2432_, 0);
lean_inc(v_a_2433_);
lean_dec_ref(v___x_2432_);
v___x_2437_ = lean_unbox(v_a_2430_);
lean_dec(v_a_2430_);
if (v___x_2437_ == 0)
{
lean_dec(v_a_2433_);
goto v___jp_2434_;
}
else
{
uint8_t v___x_2438_; 
v___x_2438_ = lean_unbox(v_a_2433_);
lean_dec(v_a_2433_);
if (v___x_2438_ == 0)
{
goto v___jp_2434_;
}
else
{
lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_inc_n(v_mod_2390_, 2);
v___x_2439_ = l_Lake_Usage_libRelPath(v_mod_2390_, v___x_2428_);
v___x_2440_ = l_Lake_Usage_libRelPath(v_mod_2390_, v___x_2431_);
v___x_2441_ = lean_unsigned_to_nat(2u);
v___x_2442_ = lean_mk_empty_array_with_capacity(v___x_2441_);
v___x_2443_ = lean_array_push(v___x_2442_, v___x_2439_);
v___x_2444_ = lean_array_push(v___x_2443_, v___x_2440_);
v___x_2445_ = l_Array_append___redArg(v___x_2427_, v___x_2444_);
lean_dec_ref(v___x_2444_);
v___x_2446_ = lean_box(0);
v___x_2447_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2423_, v_fst_2422_, v___f_2393_, v_mod_2390_, v___x_2446_, v___x_2445_);
v___y_2402_ = v___x_2447_;
goto v___jp_2401_;
}
}
v___jp_2434_:
{
lean_object* v___x_2435_; lean_object* v___x_2436_; 
v___x_2435_ = lean_box(0);
v___x_2436_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2423_, v_fst_2422_, v___f_2393_, v_mod_2390_, v___x_2435_, v___x_2427_);
v___y_2402_ = v___x_2436_;
goto v___jp_2401_;
}
}
else
{
lean_object* v___x_2448_; 
lean_dec(v_a_2420_);
lean_dec_ref(v___f_2393_);
lean_dec(v_mod_2390_);
lean_dec_ref(v_libDir_2388_);
v___x_2448_ = lean_box(0);
v_a_2396_ = v___x_2448_;
goto v___jp_2395_;
}
}
}
v___jp_2395_:
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; 
v___x_2397_ = lean_st_ref_take(v_toolchainModules_2392_);
lean_inc(v_a_2396_);
v___x_2398_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v___x_2397_, v_key_2394_, v_a_2396_);
v___x_2399_ = lean_st_ref_put(v_toolchainModules_2392_, v___x_2398_);
v___x_2400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2400_, 0, v_a_2396_);
return v___x_2400_;
}
v___jp_2401_:
{
if (lean_obj_tag(v___y_2402_) == 0)
{
lean_object* v_a_2403_; 
v_a_2403_ = lean_ctor_get(v___y_2402_, 0);
lean_inc(v_a_2403_);
lean_dec_ref_known(v___y_2402_, 1);
v_a_2396_ = v_a_2403_;
goto v___jp_2395_;
}
else
{
lean_dec_ref_known(v_key_2394_, 2);
return v___y_2402_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___boxed(lean_object* v_m_2449_, lean_object* v_libDir_2450_, lean_object* v_exact_x3f_2451_, lean_object* v_mod_2452_, lean_object* v_a_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Lake_Usage_Memo_toolchainModule_x3f(v_m_2449_, v_libDir_2450_, v_exact_x3f_2451_, v_mod_2452_);
lean_dec_ref(v_m_2449_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0(lean_object* v_00_u03b2_2455_, lean_object* v_x_2456_, lean_object* v_x_2457_, lean_object* v_x_2458_){
_start:
{
lean_object* v___x_2459_; 
v___x_2459_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v_x_2456_, v_x_2457_, v_x_2458_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(lean_object* v_00_u03b2_2460_, lean_object* v_x_2461_, lean_object* v_x_2462_){
_start:
{
lean_object* v___x_2463_; 
v___x_2463_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_2461_, v_x_2462_);
return v___x_2463_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___boxed(lean_object* v_00_u03b2_2464_, lean_object* v_x_2465_, lean_object* v_x_2466_){
_start:
{
lean_object* v_res_2467_; 
v_res_2467_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(v_00_u03b2_2464_, v_x_2465_, v_x_2466_);
lean_dec_ref(v_x_2466_);
lean_dec_ref(v_x_2465_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(lean_object* v_00_u03b2_2468_, lean_object* v_x_2469_, size_t v_x_2470_, size_t v_x_2471_, lean_object* v_x_2472_, lean_object* v_x_2473_){
_start:
{
lean_object* v___x_2474_; 
v___x_2474_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2469_, v_x_2470_, v_x_2471_, v_x_2472_, v_x_2473_);
return v___x_2474_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2475_, lean_object* v_x_2476_, lean_object* v_x_2477_, lean_object* v_x_2478_, lean_object* v_x_2479_, lean_object* v_x_2480_){
_start:
{
size_t v_x_3149__boxed_2481_; size_t v_x_3150__boxed_2482_; lean_object* v_res_2483_; 
v_x_3149__boxed_2481_ = lean_unbox_usize(v_x_2477_);
lean_dec(v_x_2477_);
v_x_3150__boxed_2482_ = lean_unbox_usize(v_x_2478_);
lean_dec(v_x_2478_);
v_res_2483_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(v_00_u03b2_2475_, v_x_2476_, v_x_3149__boxed_2481_, v_x_3150__boxed_2482_, v_x_2479_, v_x_2480_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(lean_object* v_00_u03b2_2484_, lean_object* v_x_2485_, size_t v_x_2486_, lean_object* v_x_2487_){
_start:
{
lean_object* v___x_2488_; 
v___x_2488_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_2485_, v_x_2486_, v_x_2487_);
return v___x_2488_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2489_, lean_object* v_x_2490_, lean_object* v_x_2491_, lean_object* v_x_2492_){
_start:
{
size_t v_x_3166__boxed_2493_; lean_object* v_res_2494_; 
v_x_3166__boxed_2493_ = lean_unbox_usize(v_x_2491_);
lean_dec(v_x_2491_);
v_res_2494_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(v_00_u03b2_2489_, v_x_2490_, v_x_3166__boxed_2493_, v_x_2492_);
lean_dec_ref(v_x_2492_);
lean_dec_ref(v_x_2490_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2495_, lean_object* v_n_2496_, lean_object* v_k_2497_, lean_object* v_v_2498_){
_start:
{
lean_object* v___x_2499_; 
v___x_2499_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v_n_2496_, v_k_2497_, v_v_2498_);
return v___x_2499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2500_, size_t v_depth_2501_, lean_object* v_keys_2502_, lean_object* v_vals_2503_, lean_object* v_heq_2504_, lean_object* v_i_2505_, lean_object* v_entries_2506_){
_start:
{
lean_object* v___x_2507_; 
v___x_2507_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_2501_, v_keys_2502_, v_vals_2503_, v_i_2505_, v_entries_2506_);
return v___x_2507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2508_, lean_object* v_depth_2509_, lean_object* v_keys_2510_, lean_object* v_vals_2511_, lean_object* v_heq_2512_, lean_object* v_i_2513_, lean_object* v_entries_2514_){
_start:
{
size_t v_depth_boxed_2515_; lean_object* v_res_2516_; 
v_depth_boxed_2515_ = lean_unbox_usize(v_depth_2509_);
lean_dec(v_depth_2509_);
v_res_2516_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(v_00_u03b2_2508_, v_depth_boxed_2515_, v_keys_2510_, v_vals_2511_, v_heq_2512_, v_i_2513_, v_entries_2514_);
lean_dec_ref(v_vals_2511_);
lean_dec_ref(v_keys_2510_);
return v_res_2516_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_2517_, lean_object* v_keys_2518_, lean_object* v_vals_2519_, lean_object* v_heq_2520_, lean_object* v_i_2521_, lean_object* v_k_2522_){
_start:
{
lean_object* v___x_2523_; 
v___x_2523_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_2518_, v_vals_2519_, v_i_2521_, v_k_2522_);
return v___x_2523_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_2524_, lean_object* v_keys_2525_, lean_object* v_vals_2526_, lean_object* v_heq_2527_, lean_object* v_i_2528_, lean_object* v_k_2529_){
_start:
{
lean_object* v_res_2530_; 
v_res_2530_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(v_00_u03b2_2524_, v_keys_2525_, v_vals_2526_, v_heq_2527_, v_i_2528_, v_k_2529_);
lean_dec_ref(v_k_2529_);
lean_dec_ref(v_vals_2526_);
lean_dec_ref(v_keys_2525_);
return v_res_2530_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2531_, lean_object* v_x_2532_, lean_object* v_x_2533_, lean_object* v_x_2534_, lean_object* v_x_2535_){
_start:
{
lean_object* v___x_2536_; 
v___x_2536_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_x_2532_, v_x_2533_, v_x_2534_, v_x_2535_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File(lean_object* v_m_2537_, lean_object* v_path_2538_){
_start:
{
lean_object* v_files_2540_; lean_object* v___x_2541_; 
v_files_2540_ = lean_ctor_get(v_m_2537_, 0);
lean_inc_ref(v_files_2540_);
lean_dec_ref(v_m_2537_);
v___x_2541_ = l_Lake_Usage_FileMemo_sha256File(v_files_2540_, v_path_2538_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File___boxed(lean_object* v_m_2542_, lean_object* v_path_2543_, lean_object* v_a_2544_){
_start:
{
lean_object* v_res_2545_; 
v_res_2545_ = l_Lake_Usage_Memo_sha256File(v_m_2542_, v_path_2543_);
return v_res_2545_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_root(lean_object* v_s_2546_){
_start:
{
lean_object* v___x_2547_; 
v___x_2547_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_2546_);
return v___x_2547_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreUrl(lean_object* v_arg_2550_){
_start:
{
lean_object* v___x_2558_; lean_object* v___x_2559_; uint8_t v___x_2560_; 
v___x_2558_ = lean_string_utf8_byte_size(v_arg_2550_);
v___x_2559_ = lean_unsigned_to_nat(8u);
v___x_2560_ = lean_nat_dec_le(v___x_2559_, v___x_2558_);
if (v___x_2560_ == 0)
{
goto v___jp_2551_;
}
else
{
lean_object* v___x_2561_; lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2561_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__1));
v___x_2562_ = lean_unsigned_to_nat(0u);
v___x_2563_ = lean_string_memcmp(v_arg_2550_, v___x_2561_, v___x_2562_, v___x_2562_, v___x_2559_);
if (v___x_2563_ == 0)
{
goto v___jp_2551_;
}
else
{
return v___x_2563_;
}
}
v___jp_2551_:
{
lean_object* v___x_2552_; lean_object* v___x_2553_; uint8_t v___x_2554_; 
v___x_2552_ = lean_string_utf8_byte_size(v_arg_2550_);
v___x_2553_ = lean_unsigned_to_nat(7u);
v___x_2554_ = lean_nat_dec_le(v___x_2553_, v___x_2552_);
if (v___x_2554_ == 0)
{
return v___x_2554_;
}
else
{
lean_object* v___x_2555_; lean_object* v___x_2556_; uint8_t v___x_2557_; 
v___x_2555_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__0));
v___x_2556_ = lean_unsigned_to_nat(0u);
v___x_2557_ = lean_string_memcmp(v_arg_2550_, v___x_2555_, v___x_2556_, v___x_2556_, v___x_2553_);
return v___x_2557_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreUrl___boxed(lean_object* v_arg_2564_){
_start:
{
uint8_t v_res_2565_; lean_object* v_r_2566_; 
v_res_2565_ = l_Lake_Usage_isStoreUrl(v_arg_2564_);
lean_dec_ref(v_arg_2564_);
v_r_2566_ = lean_box(v_res_2565_);
return v_r_2566_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__2(void){
_start:
{
lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v_suffix_2571_; 
v___x_2569_ = l_Lake_Usage_storeLayout;
v___x_2570_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v_suffix_2571_ = lean_string_append(v___x_2570_, v___x_2569_);
return v_suffix_2571_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__3(void){
_start:
{
lean_object* v_suffix_2572_; lean_object* v___x_2573_; 
v_suffix_2572_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2573_ = lean_string_utf8_byte_size(v_suffix_2572_);
return v___x_2573_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__4(void){
_start:
{
lean_object* v_suffix_2574_; lean_object* v___x_2575_; 
v_suffix_2574_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2575_ = lean_string_length(v_suffix_2574_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl(lean_object* v_url_2578_, uint8_t v_cacheToken_2579_){
_start:
{
lean_object* v___y_2581_; lean_object* v___y_2582_; lean_object* v___x_2589_; lean_object* v___y_2591_; lean_object* v___x_2623_; lean_object* v___x_2624_; uint8_t v___x_2625_; 
v___x_2589_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_2623_ = lean_string_utf8_byte_size(v_url_2578_);
v___x_2624_ = lean_unsigned_to_nat(1u);
v___x_2625_ = lean_nat_dec_le(v___x_2624_, v___x_2623_);
if (v___x_2625_ == 0)
{
v___y_2591_ = v_url_2578_;
goto v___jp_2590_;
}
else
{
lean_object* v___x_2626_; lean_object* v___x_2627_; uint8_t v___x_2628_; 
v___x_2626_ = lean_unsigned_to_nat(0u);
v___x_2627_ = lean_nat_sub(v___x_2623_, v___x_2624_);
v___x_2628_ = lean_string_memcmp(v_url_2578_, v___x_2589_, v___x_2627_, v___x_2626_, v___x_2624_);
lean_dec(v___x_2627_);
if (v___x_2628_ == 0)
{
v___y_2591_ = v_url_2578_;
goto v___jp_2590_;
}
else
{
lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; 
lean_inc_ref(v_url_2578_);
v___x_2629_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2629_, 0, v_url_2578_);
lean_ctor_set(v___x_2629_, 1, v___x_2626_);
lean_ctor_set(v___x_2629_, 2, v___x_2623_);
v___x_2630_ = l_String_Slice_Pos_prevn(v___x_2629_, v___x_2623_, v___x_2624_);
lean_dec_ref_known(v___x_2629_, 3);
v___x_2631_ = lean_string_utf8_extract_fast(v_url_2578_, v___x_2626_, v___x_2630_);
lean_dec(v___x_2630_);
lean_dec_ref(v_url_2578_);
v___y_2591_ = v___x_2631_;
goto v___jp_2590_;
}
}
v___jp_2580_:
{
lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; 
v___x_2583_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__0));
v___x_2584_ = lean_string_append(v___y_2581_, v___x_2583_);
v___x_2585_ = lean_string_append(v___x_2584_, v___y_2582_);
v___x_2586_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__1));
v___x_2587_ = lean_string_append(v___x_2585_, v___x_2586_);
v___x_2588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2588_, 0, v___x_2587_);
return v___x_2588_;
}
v___jp_2590_:
{
lean_object* v_suffix_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; uint8_t v___x_2595_; 
v_suffix_2592_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2593_ = lean_string_utf8_byte_size(v___y_2591_);
v___x_2594_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__3, &l_Lake_Usage_SharedStore_ofUrl___closed__3_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__3);
v___x_2595_ = lean_nat_dec_le(v___x_2594_, v___x_2593_);
if (v___x_2595_ == 0)
{
v___y_2581_ = v___y_2591_;
v___y_2582_ = v_suffix_2592_;
goto v___jp_2580_;
}
else
{
lean_object* v___x_2596_; lean_object* v___x_2597_; uint8_t v___x_2598_; 
v___x_2596_ = lean_unsigned_to_nat(0u);
v___x_2597_ = lean_nat_sub(v___x_2593_, v___x_2594_);
v___x_2598_ = lean_string_memcmp(v___y_2591_, v_suffix_2592_, v___x_2597_, v___x_2596_, v___x_2594_);
lean_dec(v___x_2597_);
if (v___x_2598_ == 0)
{
v___y_2581_ = v___y_2591_;
v___y_2582_ = v_suffix_2592_;
goto v___jp_2580_;
}
else
{
lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v_endpoint_2602_; lean_object* v___x_2603_; 
v___x_2599_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__4, &l_Lake_Usage_SharedStore_ofUrl___closed__4_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__4);
lean_inc_ref(v___y_2591_);
v___x_2600_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2600_, 0, v___y_2591_);
lean_ctor_set(v___x_2600_, 1, v___x_2596_);
lean_ctor_set(v___x_2600_, 2, v___x_2593_);
v___x_2601_ = l_String_Slice_Pos_prevn(v___x_2600_, v___x_2593_, v___x_2599_);
lean_dec_ref_known(v___x_2600_, 3);
v_endpoint_2602_ = lean_string_utf8_extract_fast(v___y_2591_, v___x_2596_, v___x_2601_);
lean_dec(v___x_2601_);
lean_inc_ref(v_endpoint_2602_);
v___x_2603_ = l_Lake_urlOrigin_x3f(v_endpoint_2602_);
if (lean_obj_tag(v___x_2603_) == 0)
{
lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
lean_dec_ref(v_endpoint_2602_);
v___x_2604_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__5));
v___x_2605_ = lean_string_append(v___y_2591_, v___x_2604_);
v___x_2606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
return v___x_2606_;
}
else
{
lean_object* v___x_2608_; uint8_t v_isShared_2609_; uint8_t v_isSharedCheck_2621_; 
lean_dec_ref(v___y_2591_);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2603_);
if (v_isSharedCheck_2621_ == 0)
{
lean_object* v_unused_2622_; 
v_unused_2622_ = lean_ctor_get(v___x_2603_, 0);
lean_dec(v_unused_2622_);
v___x_2608_ = v___x_2603_;
v_isShared_2609_ = v_isSharedCheck_2621_;
goto v_resetjp_2607_;
}
else
{
lean_dec(v___x_2603_);
v___x_2608_ = lean_box(0);
v_isShared_2609_ = v_isSharedCheck_2621_;
goto v_resetjp_2607_;
}
v_resetjp_2607_:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; uint8_t v___x_2612_; lean_object* v_service_2613_; 
v___x_2610_ = lean_box(0);
v___x_2611_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_2612_ = 0;
lean_inc_ref_n(v_endpoint_2602_, 2);
v_service_2613_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v_service_2613_, 0, v___x_2610_);
lean_ctor_set(v_service_2613_, 1, v___x_2611_);
lean_ctor_set(v_service_2613_, 2, v_endpoint_2602_);
lean_ctor_set(v_service_2613_, 3, v___x_2611_);
lean_ctor_set(v_service_2613_, 4, v_endpoint_2602_);
lean_ctor_set(v_service_2613_, 5, v___x_2611_);
lean_ctor_set_uint8(v_service_2613_, sizeof(void*)*6, v___x_2612_);
lean_ctor_set_uint8(v_service_2613_, sizeof(void*)*6 + 1, v___x_2612_);
if (v_cacheToken_2579_ == 0)
{
lean_object* v___x_2615_; 
lean_dec_ref(v_endpoint_2602_);
if (v_isShared_2609_ == 0)
{
lean_ctor_set(v___x_2608_, 0, v_service_2613_);
v___x_2615_ = v___x_2608_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2616_; 
v_reuseFailAlloc_2616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2616_, 0, v_service_2613_);
v___x_2615_ = v_reuseFailAlloc_2616_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
return v___x_2615_;
}
}
else
{
lean_object* v___x_2617_; lean_object* v___x_2619_; 
lean_dec_ref_known(v_service_2613_, 6);
lean_inc_ref(v_endpoint_2602_);
v___x_2617_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v___x_2617_, 0, v___x_2610_);
lean_ctor_set(v___x_2617_, 1, v___x_2611_);
lean_ctor_set(v___x_2617_, 2, v_endpoint_2602_);
lean_ctor_set(v___x_2617_, 3, v___x_2611_);
lean_ctor_set(v___x_2617_, 4, v_endpoint_2602_);
lean_ctor_set(v___x_2617_, 5, v___x_2611_);
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*6, v_cacheToken_2579_);
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*6 + 1, v___x_2612_);
if (v_isShared_2609_ == 0)
{
lean_ctor_set(v___x_2608_, 0, v___x_2617_);
v___x_2619_ = v___x_2608_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v___x_2617_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl___boxed(lean_object* v_url_2632_, lean_object* v_cacheToken_2633_){
_start:
{
uint8_t v_cacheToken_boxed_2634_; lean_object* v_res_2635_; 
v_cacheToken_boxed_2634_ = lean_unbox(v_cacheToken_2633_);
v_res_2635_ = l_Lake_Usage_SharedStore_ofUrl(v_url_2632_, v_cacheToken_boxed_2634_);
return v_res_2635_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f(lean_object* v_env_2641_, lean_object* v_cfg_2642_, lean_object* v_url_x3f_2643_, uint8_t v_offline_2644_){
_start:
{
if (lean_obj_tag(v_url_x3f_2643_) == 1)
{
lean_object* v_val_2645_; lean_object* v___x_2647_; uint8_t v_isShared_2648_; uint8_t v_isSharedCheck_2670_; 
v_val_2645_ = lean_ctor_get(v_url_x3f_2643_, 0);
v_isSharedCheck_2670_ = !lean_is_exclusive(v_url_x3f_2643_);
if (v_isSharedCheck_2670_ == 0)
{
v___x_2647_ = v_url_x3f_2643_;
v_isShared_2648_ = v_isSharedCheck_2670_;
goto v_resetjp_2646_;
}
else
{
lean_inc(v_val_2645_);
lean_dec(v_url_x3f_2643_);
v___x_2647_ = lean_box(0);
v_isShared_2648_ = v_isSharedCheck_2670_;
goto v_resetjp_2646_;
}
v_resetjp_2646_:
{
uint8_t v___x_2649_; lean_object* v___x_2650_; 
v___x_2649_ = 1;
v___x_2650_ = l_Lake_Usage_SharedStore_ofUrl(v_val_2645_, v___x_2649_);
if (lean_obj_tag(v___x_2650_) == 0)
{
lean_object* v_a_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2658_; 
lean_del_object(v___x_2647_);
v_a_2651_ = lean_ctor_get(v___x_2650_, 0);
v_isSharedCheck_2658_ = !lean_is_exclusive(v___x_2650_);
if (v_isSharedCheck_2658_ == 0)
{
v___x_2653_ = v___x_2650_;
v_isShared_2654_ = v_isSharedCheck_2658_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_a_2651_);
lean_dec(v___x_2650_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2658_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v___x_2656_; 
if (v_isShared_2654_ == 0)
{
v___x_2656_ = v___x_2653_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2657_; 
v_reuseFailAlloc_2657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2657_, 0, v_a_2651_);
v___x_2656_ = v_reuseFailAlloc_2657_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
return v___x_2656_;
}
}
}
else
{
lean_object* v_a_2659_; lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2669_; 
v_a_2659_ = lean_ctor_get(v___x_2650_, 0);
v_isSharedCheck_2669_ = !lean_is_exclusive(v___x_2650_);
if (v_isSharedCheck_2669_ == 0)
{
v___x_2661_ = v___x_2650_;
v_isShared_2662_ = v_isSharedCheck_2669_;
goto v_resetjp_2660_;
}
else
{
lean_inc(v_a_2659_);
lean_dec(v___x_2650_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2669_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v___x_2664_; 
if (v_isShared_2648_ == 0)
{
lean_ctor_set(v___x_2647_, 0, v_a_2659_);
v___x_2664_ = v___x_2647_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2668_; 
v_reuseFailAlloc_2668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2668_, 0, v_a_2659_);
v___x_2664_ = v_reuseFailAlloc_2668_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
lean_object* v___x_2666_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 0, v___x_2664_);
v___x_2666_ = v___x_2661_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2667_; 
v_reuseFailAlloc_2667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2667_, 0, v___x_2664_);
v___x_2666_ = v_reuseFailAlloc_2667_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
return v___x_2666_;
}
}
}
}
}
}
else
{
lean_dec(v_url_x3f_2643_);
if (v_offline_2644_ == 0)
{
lean_object* v___x_2671_; 
v___x_2671_ = l_Lake_Env_cacheTokenService_x3f(v_env_2641_);
if (lean_obj_tag(v___x_2671_) == 1)
{
lean_object* v_val_2672_; lean_object* v___x_2674_; uint8_t v_isShared_2675_; uint8_t v_isSharedCheck_2711_; 
v_val_2672_ = lean_ctor_get(v___x_2671_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v___x_2671_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2674_ = v___x_2671_;
v_isShared_2675_ = v_isSharedCheck_2711_;
goto v_resetjp_2673_;
}
else
{
lean_inc(v_val_2672_);
lean_dec(v___x_2671_);
v___x_2674_ = lean_box(0);
v_isShared_2675_ = v_isSharedCheck_2711_;
goto v_resetjp_2673_;
}
v_resetjp_2673_:
{
lean_object* v_cacheServices_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v_cacheServices_2676_ = lean_ctor_get(v_cfg_2642_, 3);
v___x_2677_ = lean_box(0);
lean_inc(v_val_2672_);
v___x_2678_ = l_Lean_Name_str___override(v___x_2677_, v_val_2672_);
v___x_2679_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_2676_, v___x_2678_);
lean_dec(v___x_2678_);
if (lean_obj_tag(v___x_2679_) == 1)
{
lean_object* v_val_2680_; lean_object* v___x_2682_; uint8_t v_isShared_2683_; uint8_t v_isSharedCheck_2703_; 
v_val_2680_ = lean_ctor_get(v___x_2679_, 0);
v_isSharedCheck_2703_ = !lean_is_exclusive(v___x_2679_);
if (v_isSharedCheck_2703_ == 0)
{
v___x_2682_ = v___x_2679_;
v_isShared_2683_ = v_isSharedCheck_2703_;
goto v_resetjp_2681_;
}
else
{
lean_inc(v_val_2680_);
lean_dec(v___x_2679_);
v___x_2682_ = lean_box(0);
v_isShared_2683_ = v_isSharedCheck_2703_;
goto v_resetjp_2681_;
}
v_resetjp_2681_:
{
uint8_t v_isReservoir_2684_; 
v_isReservoir_2684_ = lean_ctor_get_uint8(v_val_2680_, sizeof(void*)*6 + 1);
if (v_isReservoir_2684_ == 0)
{
lean_object* v_usageEndpoint_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; uint8_t v___x_2688_; 
lean_dec(v_val_2672_);
v_usageEndpoint_2685_ = lean_ctor_get(v_val_2680_, 4);
v___x_2686_ = lean_string_utf8_byte_size(v_usageEndpoint_2685_);
v___x_2687_ = lean_unsigned_to_nat(0u);
v___x_2688_ = lean_nat_dec_eq(v___x_2686_, v___x_2687_);
if (v___x_2688_ == 0)
{
lean_object* v___x_2690_; 
if (v_isShared_2683_ == 0)
{
v___x_2690_ = v___x_2682_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v_val_2680_);
v___x_2690_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
lean_object* v___x_2692_; 
if (v_isShared_2675_ == 0)
{
lean_ctor_set(v___x_2674_, 0, v___x_2690_);
v___x_2692_ = v___x_2674_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v___x_2690_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
return v___x_2692_;
}
}
}
else
{
lean_object* v___x_2695_; 
lean_del_object(v___x_2682_);
lean_dec(v_val_2680_);
lean_del_object(v___x_2674_);
v___x_2695_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2695_;
}
}
else
{
lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2701_; 
lean_del_object(v___x_2682_);
lean_dec(v_val_2680_);
v___x_2696_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2697_ = lean_string_append(v___x_2696_, v_val_2672_);
lean_dec(v_val_2672_);
v___x_2698_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__2));
v___x_2699_ = lean_string_append(v___x_2697_, v___x_2698_);
if (v_isShared_2675_ == 0)
{
lean_ctor_set_tag(v___x_2674_, 0);
lean_ctor_set(v___x_2674_, 0, v___x_2699_);
v___x_2701_ = v___x_2674_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v___x_2699_);
v___x_2701_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
return v___x_2701_;
}
}
}
}
else
{
lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2709_; 
lean_dec(v___x_2679_);
v___x_2704_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2705_ = lean_string_append(v___x_2704_, v_val_2672_);
lean_dec(v_val_2672_);
v___x_2706_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__3));
v___x_2707_ = lean_string_append(v___x_2705_, v___x_2706_);
if (v_isShared_2675_ == 0)
{
lean_ctor_set_tag(v___x_2674_, 0);
lean_ctor_set(v___x_2674_, 0, v___x_2707_);
v___x_2709_ = v___x_2674_;
goto v_reusejp_2708_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v___x_2707_);
v___x_2709_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2708_;
}
v_reusejp_2708_:
{
return v___x_2709_;
}
}
}
}
else
{
lean_object* v___x_2712_; 
lean_dec(v___x_2671_);
v___x_2712_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2712_;
}
}
else
{
lean_object* v___x_2713_; 
v___x_2713_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2713_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f___boxed(lean_object* v_env_2714_, lean_object* v_cfg_2715_, lean_object* v_url_x3f_2716_, lean_object* v_offline_2717_){
_start:
{
uint8_t v_offline_boxed_2718_; lean_object* v_res_2719_; 
v_offline_boxed_2718_ = lean_unbox(v_offline_2717_);
v_res_2719_ = l_Lake_Usage_sharedStore_x3f(v_env_2714_, v_cfg_2715_, v_url_x3f_2716_, v_offline_boxed_2718_);
lean_dec_ref(v_cfg_2715_);
lean_dec_ref(v_env_2714_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(size_t v_sz_2720_, size_t v_i_2721_, lean_object* v_bs_2722_){
_start:
{
uint8_t v___x_2723_; 
v___x_2723_ = lean_usize_dec_lt(v_i_2721_, v_sz_2720_);
if (v___x_2723_ == 0)
{
return v_bs_2722_;
}
else
{
lean_object* v_v_2724_; lean_object* v_message_2725_; lean_object* v___x_2726_; lean_object* v_bs_x27_2727_; size_t v___x_2728_; size_t v___x_2729_; lean_object* v___x_2730_; 
v_v_2724_ = lean_array_uget_borrowed(v_bs_2722_, v_i_2721_);
v_message_2725_ = lean_ctor_get(v_v_2724_, 0);
lean_inc_ref(v_message_2725_);
v___x_2726_ = lean_unsigned_to_nat(0u);
v_bs_x27_2727_ = lean_array_uset(v_bs_2722_, v_i_2721_, v___x_2726_);
v___x_2728_ = ((size_t)1ULL);
v___x_2729_ = lean_usize_add(v_i_2721_, v___x_2728_);
v___x_2730_ = lean_array_uset(v_bs_x27_2727_, v_i_2721_, v_message_2725_);
v_i_2721_ = v___x_2729_;
v_bs_2722_ = v___x_2730_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0___boxed(lean_object* v_sz_2732_, lean_object* v_i_2733_, lean_object* v_bs_2734_){
_start:
{
size_t v_sz_boxed_2735_; size_t v_i_boxed_2736_; lean_object* v_res_2737_; 
v_sz_boxed_2735_ = lean_unbox_usize(v_sz_2732_);
lean_dec(v_sz_2732_);
v_i_boxed_2736_ = lean_unbox_usize(v_i_2733_);
lean_dec(v_i_2733_);
v_res_2737_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_boxed_2735_, v_i_boxed_2736_, v_bs_2734_);
return v_res_2737_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(lean_object* v_as_2738_, size_t v_i_2739_, size_t v_stop_2740_, lean_object* v_b_2741_){
_start:
{
lean_object* v___y_2743_; uint8_t v___x_2747_; 
v___x_2747_ = lean_usize_dec_eq(v_i_2739_, v_stop_2740_);
if (v___x_2747_ == 0)
{
lean_object* v___x_2748_; uint8_t v_level_2749_; uint8_t v___x_2750_; uint8_t v___x_2751_; 
v___x_2748_ = lean_array_uget_borrowed(v_as_2738_, v_i_2739_);
v_level_2749_ = lean_ctor_get_uint8(v___x_2748_, sizeof(void*)*1);
v___x_2750_ = 2;
v___x_2751_ = l_Lake_instOrdLogLevel_ord(v___x_2750_, v_level_2749_);
if (v___x_2751_ == 2)
{
v___y_2743_ = v_b_2741_;
goto v___jp_2742_;
}
else
{
lean_object* v___x_2752_; 
lean_inc(v___x_2748_);
v___x_2752_ = lean_array_push(v_b_2741_, v___x_2748_);
v___y_2743_ = v___x_2752_;
goto v___jp_2742_;
}
}
else
{
return v_b_2741_;
}
v___jp_2742_:
{
size_t v___x_2744_; size_t v___x_2745_; 
v___x_2744_ = ((size_t)1ULL);
v___x_2745_ = lean_usize_add(v_i_2739_, v___x_2744_);
v_i_2739_ = v___x_2745_;
v_b_2741_ = v___y_2743_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1___boxed(lean_object* v_as_2753_, lean_object* v_i_2754_, lean_object* v_stop_2755_, lean_object* v_b_2756_){
_start:
{
size_t v_i_boxed_2757_; size_t v_stop_boxed_2758_; lean_object* v_res_2759_; 
v_i_boxed_2757_ = lean_unbox_usize(v_i_2754_);
lean_dec(v_i_2754_);
v_stop_boxed_2758_ = lean_unbox_usize(v_stop_2755_);
lean_dec(v_stop_2755_);
v_res_2759_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_as_2753_, v_i_boxed_2757_, v_stop_boxed_2758_, v_b_2756_);
lean_dec_ref(v_as_2753_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(lean_object* v_log_2763_, lean_object* v_default_2764_){
_start:
{
lean_object* v___y_2766_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; uint8_t v___x_2779_; 
v___x_2776_ = lean_unsigned_to_nat(0u);
v___x_2777_ = lean_array_get_size(v_log_2763_);
v___x_2778_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2779_ = lean_nat_dec_lt(v___x_2776_, v___x_2777_);
if (v___x_2779_ == 0)
{
v___y_2766_ = v___x_2778_;
goto v___jp_2765_;
}
else
{
size_t v___x_2780_; size_t v___x_2781_; lean_object* v___x_2782_; 
v___x_2780_ = ((size_t)0ULL);
v___x_2781_ = lean_usize_of_nat(v___x_2777_);
v___x_2782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_log_2763_, v___x_2780_, v___x_2781_, v___x_2778_);
v___y_2766_ = v___x_2782_;
goto v___jp_2765_;
}
v___jp_2765_:
{
size_t v_sz_2767_; size_t v___x_2768_; lean_object* v_msgs_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; uint8_t v___x_2772_; 
v_sz_2767_ = lean_array_size(v___y_2766_);
v___x_2768_ = ((size_t)0ULL);
v_msgs_2769_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_2767_, v___x_2768_, v___y_2766_);
v___x_2770_ = lean_array_get_size(v_msgs_2769_);
v___x_2771_ = lean_unsigned_to_nat(0u);
v___x_2772_ = lean_nat_dec_eq(v___x_2770_, v___x_2771_);
if (v___x_2772_ == 0)
{
lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; 
v___x_2773_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0));
v___x_2774_ = lean_array_to_list(v_msgs_2769_);
v___x_2775_ = l_String_intercalate(v___x_2773_, v___x_2774_);
return v___x_2775_;
}
else
{
lean_dec_ref(v_msgs_2769_);
lean_inc_ref(v_default_2764_);
return v_default_2764_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___boxed(lean_object* v_log_2783_, lean_object* v_default_2784_){
_start:
{
lean_object* v_res_2785_; 
v_res_2785_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_log_2783_, v_default_2784_);
lean_dec_ref(v_default_2784_);
lean_dec_ref(v_log_2783_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg(lean_object* v_act_2787_){
_start:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___x_2789_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2790_ = lean_apply_2(v_act_2787_, v___x_2789_, lean_box(0));
if (lean_obj_tag(v___x_2790_) == 0)
{
lean_object* v_a_2791_; lean_object* v___x_2792_; 
v_a_2791_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_a_2791_);
lean_dec_ref_known(v___x_2790_, 2);
v___x_2792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2792_, 0, v_a_2791_);
return v___x_2792_;
}
else
{
lean_object* v_a_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v_a_2793_ = lean_ctor_get(v___x_2790_, 1);
lean_inc(v_a_2793_);
lean_dec_ref_known(v___x_2790_, 2);
v___x_2794_ = ((lean_object*)(l_Lake_Usage_tryLog___redArg___closed__0));
v___x_2795_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_a_2793_, v___x_2794_);
lean_dec(v_a_2793_);
v___x_2796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2796_, 0, v___x_2795_);
return v___x_2796_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg___boxed(lean_object* v_act_2797_, lean_object* v_a_2798_){
_start:
{
lean_object* v_res_2799_; 
v_res_2799_ = l_Lake_Usage_tryLog___redArg(v_act_2797_);
return v_res_2799_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog(lean_object* v_00_u03b1_2800_, lean_object* v_act_2801_){
_start:
{
lean_object* v___x_2803_; 
v___x_2803_ = l_Lake_Usage_tryLog___redArg(v_act_2801_);
return v___x_2803_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___boxed(lean_object* v_00_u03b1_2804_, lean_object* v_act_2805_, lean_object* v_a_2806_){
_start:
{
lean_object* v_res_2807_; 
v_res_2807_ = l_Lake_Usage_tryLog(v_00_u03b1_2804_, v_act_2805_);
return v_res_2807_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5(void){
_start:
{
lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; 
v___x_2813_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__0));
v___x_2814_ = lean_unsigned_to_nat(6u);
v___x_2815_ = lean_mk_empty_array_with_capacity(v___x_2814_);
v___x_2816_ = lean_array_push(v___x_2815_, v___x_2813_);
return v___x_2816_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6(void){
_start:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2817_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__1));
v___x_2818_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__5, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__5_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5);
v___x_2819_ = lean_array_push(v___x_2818_, v___x_2817_);
return v___x_2819_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7(void){
_start:
{
lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2820_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__2));
v___x_2821_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__6, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__6_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6);
v___x_2822_ = lean_array_push(v___x_2821_, v___x_2820_);
return v___x_2822_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9(void){
_start:
{
lean_object* v___x_2827_; lean_object* v___x_2828_; 
v___x_2827_ = l_Lake_remoteCacheMaxFileSize;
v___x_2828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2828_, 0, v___x_2827_);
return v___x_2828_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10(void){
_start:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; 
v___x_2829_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__9, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__9_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9);
v___x_2830_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__8));
v___x_2831_ = l_Lake_TransferLimits_args(v___x_2830_, v___x_2829_);
return v___x_2831_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0(lean_object* v_a_2840_, lean_object* v_url_2841_, uint8_t v_x_2842_, lean_object* v_args_2843_, lean_object* v___y_2844_){
_start:
{
lean_object* v___y_2847_; lean_object* v___y_2848_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v_val_2861_; lean_object* v___x_2890_; lean_object* v___x_2891_; 
v___x_2851_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__3));
v___x_2852_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__4));
v___x_2853_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__7, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__7_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7);
v___x_2854_ = lean_array_push(v___x_2853_, v_a_2840_);
v___x_2855_ = lean_array_push(v___x_2854_, v___x_2851_);
v___x_2856_ = lean_array_push(v___x_2855_, v___x_2852_);
v___x_2857_ = l_Array_append___redArg(v_args_2843_, v___x_2856_);
lean_dec_ref(v___x_2856_);
v___x_2858_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__10, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__10_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10);
v___x_2859_ = l_Array_append___redArg(v___x_2857_, v___x_2858_);
v___x_2890_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__15));
v___x_2891_ = lean_io_getenv(v___x_2890_);
if (lean_obj_tag(v___x_2891_) == 0)
{
lean_object* v___x_2892_; 
v___x_2892_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__16));
v_val_2861_ = v___x_2892_;
goto v___jp_2860_;
}
else
{
lean_object* v_val_2893_; 
v_val_2893_ = lean_ctor_get(v___x_2891_, 0);
lean_inc(v_val_2893_);
lean_dec_ref_known(v___x_2891_, 1);
v_val_2861_ = v_val_2893_;
goto v___jp_2860_;
}
v___jp_2846_:
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___x_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2849_, 0, v___y_2848_);
lean_ctor_set(v___x_2849_, 1, v___y_2847_);
v___x_2850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2850_, 0, v___x_2849_);
lean_ctor_set(v___x_2850_, 1, v___y_2844_);
return v___x_2850_;
}
v___jp_2860_:
{
lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; uint8_t v___x_2867_; uint8_t v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; 
v___x_2862_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__11));
v___x_2863_ = lean_array_push(v___x_2859_, v_url_2841_);
v___x_2864_ = lean_box(0);
v___x_2865_ = lean_unsigned_to_nat(0u);
v___x_2866_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__12));
v___x_2867_ = 1;
v___x_2868_ = 0;
lean_inc_ref(v_val_2861_);
v___x_2869_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2869_, 0, v___x_2862_);
lean_ctor_set(v___x_2869_, 1, v_val_2861_);
lean_ctor_set(v___x_2869_, 2, v___x_2863_);
lean_ctor_set(v___x_2869_, 3, v___x_2864_);
lean_ctor_set(v___x_2869_, 4, v___x_2866_);
lean_ctor_set_uint8(v___x_2869_, sizeof(void*)*5, v___x_2867_);
lean_ctor_set_uint8(v___x_2869_, sizeof(void*)*5 + 1, v___x_2868_);
v___x_2870_ = lean_array_get_size(v___y_2844_);
v___x_2871_ = l_Lake_outputProc(v___x_2869_, v___x_2864_, v___x_2867_);
lean_dec_ref_known(v___x_2869_, 5);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v_a_2872_; lean_object* v_stdout_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; 
lean_dec_ref(v_val_2861_);
v_a_2872_ = lean_ctor_get(v___x_2871_, 0);
lean_inc(v_a_2872_);
lean_dec_ref_known(v___x_2871_, 1);
v_stdout_2873_ = lean_ctor_get(v_a_2872_, 0);
v___x_2874_ = lean_string_utf8_byte_size(v_stdout_2873_);
lean_inc_ref(v_stdout_2873_);
v___x_2875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2875_, 0, v_stdout_2873_);
lean_ctor_set(v___x_2875_, 1, v___x_2865_);
lean_ctor_set(v___x_2875_, 2, v___x_2874_);
v___x_2876_ = l_String_Slice_trimAscii(v___x_2875_);
v___x_2877_ = l_String_Slice_toNat_x3f(v___x_2876_);
lean_dec_ref(v___x_2876_);
if (lean_obj_tag(v___x_2877_) == 0)
{
v___y_2847_ = v_a_2872_;
v___y_2848_ = v___x_2865_;
goto v___jp_2846_;
}
else
{
lean_object* v_val_2878_; 
v_val_2878_ = lean_ctor_get(v___x_2877_, 0);
lean_inc(v_val_2878_);
lean_dec_ref_known(v___x_2877_, 1);
v___y_2847_ = v_a_2872_;
v___y_2848_ = v_val_2878_;
goto v___jp_2846_;
}
}
else
{
lean_object* v_a_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; uint8_t v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; 
v_a_2879_ = lean_ctor_get(v___x_2871_, 0);
lean_inc(v_a_2879_);
lean_dec_ref_known(v___x_2871_, 1);
v___x_2880_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__13));
v___x_2881_ = lean_string_append(v___x_2880_, v_val_2861_);
lean_dec_ref(v_val_2861_);
v___x_2882_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__14));
v___x_2883_ = lean_string_append(v___x_2881_, v___x_2882_);
v___x_2884_ = lean_io_error_to_string(v_a_2879_);
v___x_2885_ = lean_string_append(v___x_2883_, v___x_2884_);
lean_dec_ref(v___x_2884_);
v___x_2886_ = 3;
v___x_2887_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2887_, 0, v___x_2885_);
lean_ctor_set_uint8(v___x_2887_, sizeof(void*)*1, v___x_2886_);
v___x_2888_ = lean_array_push(v___y_2844_, v___x_2887_);
v___x_2889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2889_, 0, v___x_2870_);
lean_ctor_set(v___x_2889_, 1, v___x_2888_);
return v___x_2889_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___boxed(lean_object* v_a_2894_, lean_object* v_url_2895_, lean_object* v_x_2896_, lean_object* v_args_2897_, lean_object* v___y_2898_, lean_object* v___y_2899_){
_start:
{
uint8_t v_x_12186__boxed_2900_; lean_object* v_res_2901_; 
v_x_12186__boxed_2900_ = lean_unbox(v_x_2896_);
v_res_2901_ = l_Lake_Usage_SharedStore_getFile___lam__0(v_a_2894_, v_url_2895_, v_x_12186__boxed_2900_, v_args_2897_, v___y_2898_);
return v_res_2901_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1(lean_object* v_a_2902_, lean_object* v___y_2903_){
_start:
{
lean_object* v_val_2906_; lean_object* v___x_2908_; 
v___x_2908_ = l_Lake_removeFileIfExists(v_a_2902_);
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v_a_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2916_; 
v_a_2909_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2916_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2916_ == 0)
{
v___x_2911_ = v___x_2908_;
v_isShared_2912_ = v_isSharedCheck_2916_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_a_2909_);
lean_dec(v___x_2908_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2916_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v___x_2914_; 
if (v_isShared_2912_ == 0)
{
lean_ctor_set_tag(v___x_2911_, 1);
v___x_2914_ = v___x_2911_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2915_; 
v_reuseFailAlloc_2915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2915_, 0, v_a_2909_);
v___x_2914_ = v_reuseFailAlloc_2915_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
v_val_2906_ = v___x_2914_;
goto v___jp_2905_;
}
}
}
else
{
lean_object* v_a_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
v_a_2917_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2919_ = v___x_2908_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_a_2917_);
lean_dec(v___x_2908_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
lean_ctor_set_tag(v___x_2919_, 0);
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2917_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
v_val_2906_ = v___x_2922_;
goto v___jp_2905_;
}
}
}
v___jp_2905_:
{
lean_object* v___x_2907_; 
v___x_2907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2907_, 0, v_val_2906_);
lean_ctor_set(v___x_2907_, 1, v___y_2903_);
return v___x_2907_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1___boxed(lean_object* v_a_2925_, lean_object* v___y_2926_, lean_object* v___y_2927_){
_start:
{
lean_object* v_res_2928_; 
v_res_2928_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2925_, v___y_2926_);
lean_dec_ref(v_a_2925_);
return v_res_2928_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile(lean_object* v_s_2935_, lean_object* v_url_2936_, lean_object* v_dest_2937_, lean_object* v_check_2938_, lean_object* v_a_2939_){
_start:
{
uint8_t v_r_2942_; lean_object* v___y_2943_; lean_object* v_a_2947_; lean_object* v_a_2948_; lean_object* v___x_2950_; 
lean_inc_ref(v_dest_2937_);
v___x_2950_ = l_Lake_createParentDirs(v_dest_2937_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v___x_2951_; 
lean_dec_ref_known(v___x_2950_, 1);
lean_inc_ref(v_dest_2937_);
v___x_2951_ = l_Lake_uniqueTmpPath(v_dest_2937_);
if (lean_obj_tag(v___x_2951_) == 0)
{
lean_object* v_a_2952_; lean_object* v___f_2953_; lean_object* v_a_2955_; lean_object* v_a_2956_; lean_object* v_a_2960_; lean_object* v_a_2961_; uint8_t v___x_2966_; uint8_t v___x_2967_; lean_object* v___x_2968_; 
v_a_2952_ = lean_ctor_get(v___x_2951_, 0);
lean_inc_n(v_a_2952_, 2);
lean_dec_ref_known(v___x_2951_, 1);
lean_inc_ref_n(v_url_2936_, 3);
v___f_2953_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___lam__0___boxed), 6, 2);
lean_closure_set(v___f_2953_, 0, v_a_2952_);
lean_closure_set(v___f_2953_, 1, v_url_2936_);
v___x_2966_ = l_Lake_CacheService_sendsCacheToken(v_s_2935_, v_url_2936_);
v___x_2967_ = 0;
v___x_2968_ = l_Lake_withCacheTokenRequest___redArg(v_url_2936_, v___x_2966_, v___f_2953_, v___x_2967_, v_a_2939_);
if (lean_obj_tag(v___x_2968_) == 0)
{
lean_object* v_a_2969_; lean_object* v_snd_2970_; lean_object* v_fst_2971_; lean_object* v_a_2972_; lean_object* v_fst_2973_; uint32_t v_exitCode_2974_; lean_object* v_stderr_2975_; uint32_t v___x_2976_; uint8_t v___x_2977_; 
v_a_2969_ = lean_ctor_get(v___x_2968_, 0);
lean_inc(v_a_2969_);
v_snd_2970_ = lean_ctor_get(v_a_2969_, 1);
v_fst_2971_ = lean_ctor_get(v_snd_2970_, 0);
lean_inc(v_fst_2971_);
v_a_2972_ = lean_ctor_get(v___x_2968_, 1);
lean_inc(v_a_2972_);
lean_dec_ref_known(v___x_2968_, 2);
v_fst_2973_ = lean_ctor_get(v_a_2969_, 0);
lean_inc(v_fst_2973_);
lean_dec(v_a_2969_);
v_exitCode_2974_ = lean_ctor_get_uint32(v_fst_2971_, sizeof(void*)*2);
v_stderr_2975_ = lean_ctor_get(v_fst_2971_, 1);
lean_inc_ref(v_stderr_2975_);
lean_dec(v_fst_2971_);
v___x_2976_ = 0;
v___x_2977_ = lean_uint32_dec_eq(v_exitCode_2974_, v___x_2976_);
if (v___x_2977_ == 0)
{
lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v_str_2982_; lean_object* v_startInclusive_2983_; lean_object* v_endExclusive_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; uint8_t v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; 
lean_dec(v_fst_2973_);
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
v___x_2978_ = lean_unsigned_to_nat(0u);
v___x_2979_ = lean_string_utf8_byte_size(v_stderr_2975_);
v___x_2980_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2980_, 0, v_stderr_2975_);
lean_ctor_set(v___x_2980_, 1, v___x_2978_);
lean_ctor_set(v___x_2980_, 2, v___x_2979_);
v___x_2981_ = l_String_Slice_trimAscii(v___x_2980_);
v_str_2982_ = lean_ctor_get(v___x_2981_, 0);
lean_inc_ref(v_str_2982_);
v_startInclusive_2983_ = lean_ctor_get(v___x_2981_, 1);
lean_inc(v_startInclusive_2983_);
v_endExclusive_2984_ = lean_ctor_get(v___x_2981_, 2);
lean_inc(v_endExclusive_2984_);
lean_dec_ref(v___x_2981_);
v___x_2985_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__0));
v___x_2986_ = lean_string_append(v_url_2936_, v___x_2985_);
v___x_2987_ = lean_uint32_to_nat(v_exitCode_2974_);
v___x_2988_ = l_Nat_reprFast(v___x_2987_);
v___x_2989_ = lean_string_append(v___x_2986_, v___x_2988_);
lean_dec_ref(v___x_2988_);
v___x_2990_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__1));
v___x_2991_ = lean_string_append(v___x_2989_, v___x_2990_);
v___x_2992_ = lean_string_utf8_extract_fast(v_str_2982_, v_startInclusive_2983_, v_endExclusive_2984_);
lean_dec(v_endExclusive_2984_);
lean_dec(v_startInclusive_2983_);
lean_dec_ref(v_str_2982_);
v___x_2993_ = lean_string_append(v___x_2991_, v___x_2992_);
lean_dec_ref(v___x_2992_);
v___x_2994_ = 3;
v___x_2995_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2995_, 0, v___x_2993_);
lean_ctor_set_uint8(v___x_2995_, sizeof(void*)*1, v___x_2994_);
v___x_2996_ = lean_array_get_size(v_a_2972_);
v___x_2997_ = lean_array_push(v_a_2972_, v___x_2995_);
v_a_2955_ = v___x_2996_;
v_a_2956_ = v___x_2997_;
goto v___jp_2954_;
}
else
{
lean_object* v___x_2998_; uint8_t v___x_2999_; 
lean_dec_ref(v_stderr_2975_);
v___x_2998_ = lean_unsigned_to_nat(404u);
v___x_2999_ = lean_nat_dec_eq(v_fst_2973_, v___x_2998_);
if (v___x_2999_ == 0)
{
lean_object* v___x_3000_; uint8_t v___x_3001_; 
v___x_3000_ = lean_unsigned_to_nat(200u);
v___x_3001_ = lean_nat_dec_eq(v_fst_2973_, v___x_3000_);
if (v___x_3001_ == 0)
{
lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; uint8_t v___x_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; 
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
v___x_3002_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_3003_ = lean_string_append(v_url_2936_, v___x_3002_);
v___x_3004_ = l_Nat_reprFast(v_fst_2973_);
v___x_3005_ = lean_string_append(v___x_3003_, v___x_3004_);
lean_dec_ref(v___x_3004_);
v___x_3006_ = 3;
v___x_3007_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3007_, 0, v___x_3005_);
lean_ctor_set_uint8(v___x_3007_, sizeof(void*)*1, v___x_3006_);
v___x_3008_ = lean_array_get_size(v_a_2972_);
v___x_3009_ = lean_array_push(v_a_2972_, v___x_3007_);
v_a_2955_ = v___x_3008_;
v_a_2956_ = v___x_3009_;
goto v___jp_2954_;
}
else
{
lean_object* v___x_3010_; 
lean_dec(v_fst_2973_);
lean_dec_ref(v_url_2936_);
lean_inc(v_a_2952_);
v___x_3010_ = lean_apply_3(v_check_2938_, v_a_2952_, v_a_2972_, lean_box(0));
if (lean_obj_tag(v___x_3010_) == 0)
{
lean_object* v_a_3011_; lean_object* v___x_3012_; 
v_a_3011_ = lean_ctor_get(v___x_3010_, 1);
lean_inc(v_a_3011_);
lean_dec_ref_known(v___x_3010_, 2);
v___x_3012_ = lean_io_rename(v_a_2952_, v_dest_2937_);
lean_dec_ref(v_dest_2937_);
if (lean_obj_tag(v___x_3012_) == 0)
{
lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3020_; 
v_isSharedCheck_3020_ = !lean_is_exclusive(v___x_3012_);
if (v_isSharedCheck_3020_ == 0)
{
lean_object* v_unused_3021_; 
v_unused_3021_ = lean_ctor_get(v___x_3012_, 0);
lean_dec(v_unused_3021_);
v___x_3014_ = v___x_3012_;
v_isShared_3015_ = v_isSharedCheck_3020_;
goto v_resetjp_3013_;
}
else
{
lean_dec(v___x_3012_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3020_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3016_; lean_object* v___x_3018_; 
v___x_3016_ = lean_box(v___x_2977_);
if (v_isShared_3015_ == 0)
{
lean_ctor_set(v___x_3014_, 0, v___x_3016_);
v___x_3018_ = v___x_3014_;
goto v_reusejp_3017_;
}
else
{
lean_object* v_reuseFailAlloc_3019_; 
v_reuseFailAlloc_3019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3019_, 0, v___x_3016_);
v___x_3018_ = v_reuseFailAlloc_3019_;
goto v_reusejp_3017_;
}
v_reusejp_3017_:
{
v_a_2960_ = v___x_3018_;
v_a_2961_ = v_a_3011_;
goto v___jp_2959_;
}
}
}
else
{
lean_object* v_a_3022_; lean_object* v___x_3023_; uint8_t v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; 
v_a_3022_ = lean_ctor_get(v___x_3012_, 0);
lean_inc(v_a_3022_);
lean_dec_ref_known(v___x_3012_, 1);
v___x_3023_ = lean_io_error_to_string(v_a_3022_);
v___x_3024_ = 3;
v___x_3025_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3025_, 0, v___x_3023_);
lean_ctor_set_uint8(v___x_3025_, sizeof(void*)*1, v___x_3024_);
v___x_3026_ = lean_array_get_size(v_a_3011_);
v___x_3027_ = lean_array_push(v_a_3011_, v___x_3025_);
v_a_2955_ = v___x_3026_;
v_a_2956_ = v___x_3027_;
goto v___jp_2954_;
}
}
else
{
lean_object* v_a_3028_; lean_object* v_a_3029_; 
lean_dec_ref(v_dest_2937_);
v_a_3028_ = lean_ctor_get(v___x_3010_, 0);
lean_inc(v_a_3028_);
v_a_3029_ = lean_ctor_get(v___x_3010_, 1);
lean_inc(v_a_3029_);
lean_dec_ref_known(v___x_3010_, 2);
v_a_2955_ = v_a_3028_;
v_a_2956_ = v_a_3029_;
goto v___jp_2954_;
}
}
}
else
{
lean_object* v___x_3030_; 
lean_dec(v_fst_2973_);
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
lean_dec_ref(v_url_2936_);
v___x_3030_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v_a_2960_ = v___x_3030_;
v_a_2961_ = v_a_2972_;
goto v___jp_2959_;
}
}
}
else
{
lean_object* v_a_3031_; lean_object* v_a_3032_; 
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
lean_dec_ref(v_url_2936_);
v_a_3031_ = lean_ctor_get(v___x_2968_, 0);
lean_inc(v_a_3031_);
v_a_3032_ = lean_ctor_get(v___x_2968_, 1);
lean_inc(v_a_3032_);
lean_dec_ref_known(v___x_2968_, 2);
v_a_2955_ = v_a_3031_;
v_a_2956_ = v_a_3032_;
goto v___jp_2954_;
}
v___jp_2954_:
{
lean_object* v___x_2957_; lean_object* v_a_2958_; 
v___x_2957_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2952_, v_a_2956_);
lean_dec(v_a_2952_);
v_a_2958_ = lean_ctor_get(v___x_2957_, 1);
lean_inc(v_a_2958_);
lean_dec_ref(v___x_2957_);
v_a_2947_ = v_a_2955_;
v_a_2948_ = v_a_2958_;
goto v___jp_2946_;
}
v___jp_2959_:
{
lean_object* v___x_2962_; lean_object* v_a_2963_; lean_object* v_a_2964_; uint8_t v___x_2965_; 
v___x_2962_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2952_, v_a_2961_);
lean_dec(v_a_2952_);
v_a_2963_ = lean_ctor_get(v___x_2962_, 1);
lean_inc(v_a_2963_);
lean_dec_ref(v___x_2962_);
v_a_2964_ = lean_ctor_get(v_a_2960_, 0);
lean_inc(v_a_2964_);
lean_dec_ref(v_a_2960_);
v___x_2965_ = lean_unbox(v_a_2964_);
lean_dec(v_a_2964_);
v_r_2942_ = v___x_2965_;
v___y_2943_ = v_a_2963_;
goto v___jp_2941_;
}
}
else
{
lean_object* v_a_3033_; lean_object* v___x_3034_; uint8_t v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; 
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
lean_dec_ref(v_url_2936_);
lean_dec_ref(v_s_2935_);
v_a_3033_ = lean_ctor_get(v___x_2951_, 0);
lean_inc(v_a_3033_);
lean_dec_ref_known(v___x_2951_, 1);
v___x_3034_ = lean_io_error_to_string(v_a_3033_);
v___x_3035_ = 3;
v___x_3036_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3036_, 0, v___x_3034_);
lean_ctor_set_uint8(v___x_3036_, sizeof(void*)*1, v___x_3035_);
v___x_3037_ = lean_array_get_size(v_a_2939_);
v___x_3038_ = lean_array_push(v_a_2939_, v___x_3036_);
v___x_3039_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3039_, 0, v___x_3037_);
lean_ctor_set(v___x_3039_, 1, v___x_3038_);
return v___x_3039_;
}
}
else
{
lean_object* v_a_3040_; lean_object* v___x_3041_; uint8_t v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; 
lean_dec_ref(v_check_2938_);
lean_dec_ref(v_dest_2937_);
lean_dec_ref(v_url_2936_);
lean_dec_ref(v_s_2935_);
v_a_3040_ = lean_ctor_get(v___x_2950_, 0);
lean_inc(v_a_3040_);
lean_dec_ref_known(v___x_2950_, 1);
v___x_3041_ = lean_io_error_to_string(v_a_3040_);
v___x_3042_ = 3;
v___x_3043_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3043_, 0, v___x_3041_);
lean_ctor_set_uint8(v___x_3043_, sizeof(void*)*1, v___x_3042_);
v___x_3044_ = lean_array_get_size(v_a_2939_);
v___x_3045_ = lean_array_push(v_a_2939_, v___x_3043_);
v___x_3046_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3046_, 0, v___x_3044_);
lean_ctor_set(v___x_3046_, 1, v___x_3045_);
return v___x_3046_;
}
v___jp_2941_:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2944_ = lean_box(v_r_2942_);
v___x_2945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2944_);
lean_ctor_set(v___x_2945_, 1, v___y_2943_);
return v___x_2945_;
}
v___jp_2946_:
{
lean_object* v___x_2949_; 
v___x_2949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2949_, 0, v_a_2947_);
lean_ctor_set(v___x_2949_, 1, v_a_2948_);
return v___x_2949_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___boxed(lean_object* v_s_3047_, lean_object* v_url_3048_, lean_object* v_dest_3049_, lean_object* v_check_3050_, lean_object* v_a_3051_, lean_object* v_a_3052_){
_start:
{
lean_object* v_res_3053_; 
v_res_3053_ = l_Lake_Usage_SharedStore_getFile(v_s_3047_, v_url_3048_, v_dest_3049_, v_check_3050_, v_a_3051_);
return v_res_3053_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(lean_object* v_h_3056_, lean_object* v_file_3057_, lean_object* v___y_3058_){
_start:
{
lean_object* v___x_3060_; 
v___x_3060_ = l_Lake_sha256File(v_file_3057_);
if (lean_obj_tag(v___x_3060_) == 0)
{
lean_object* v_a_3061_; uint8_t v___x_3062_; 
v_a_3061_ = lean_ctor_get(v___x_3060_, 0);
lean_inc(v_a_3061_);
lean_dec_ref_known(v___x_3060_, 1);
v___x_3062_ = l_Lake_instBEqSha256_beq(v_a_3061_, v_h_3056_);
lean_dec(v_a_3061_);
if (v___x_3062_ == 0)
{
lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; uint8_t v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; 
v___x_3063_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_3064_ = lean_string_append(v___x_3063_, v_h_3056_);
v___x_3065_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_3066_ = lean_string_append(v___x_3064_, v___x_3065_);
v___x_3067_ = 3;
v___x_3068_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3068_, 0, v___x_3066_);
lean_ctor_set_uint8(v___x_3068_, sizeof(void*)*1, v___x_3067_);
v___x_3069_ = lean_array_get_size(v___y_3058_);
v___x_3070_ = lean_array_push(v___y_3058_, v___x_3068_);
v___x_3071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3071_, 0, v___x_3069_);
lean_ctor_set(v___x_3071_, 1, v___x_3070_);
return v___x_3071_;
}
else
{
lean_object* v___x_3072_; lean_object* v___x_3073_; 
v___x_3072_ = lean_box(0);
v___x_3073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3073_, 0, v___x_3072_);
lean_ctor_set(v___x_3073_, 1, v___y_3058_);
return v___x_3073_;
}
}
else
{
lean_object* v_a_3074_; lean_object* v___x_3075_; uint8_t v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; 
v_a_3074_ = lean_ctor_get(v___x_3060_, 0);
lean_inc(v_a_3074_);
lean_dec_ref_known(v___x_3060_, 1);
v___x_3075_ = lean_io_error_to_string(v_a_3074_);
v___x_3076_ = 3;
v___x_3077_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3077_, 0, v___x_3075_);
lean_ctor_set_uint8(v___x_3077_, sizeof(void*)*1, v___x_3076_);
v___x_3078_ = lean_array_get_size(v___y_3058_);
v___x_3079_ = lean_array_push(v___y_3058_, v___x_3077_);
v___x_3080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3080_, 0, v___x_3078_);
lean_ctor_set(v___x_3080_, 1, v___x_3079_);
return v___x_3080_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed(lean_object* v_h_3081_, lean_object* v_file_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_){
_start:
{
lean_object* v_res_3085_; 
v_res_3085_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(v_h_3081_, v_file_3082_, v___y_3083_);
lean_dec_ref(v_file_3082_);
lean_dec_ref(v_h_3081_);
return v_res_3085_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(lean_object* v_s_3088_, lean_object* v_h_3089_, lean_object* v_dest_3090_){
_start:
{
lean_object* v_check_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; 
lean_inc_ref(v_h_3089_);
v_check_3092_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed), 4, 1);
lean_closure_set(v_check_3092_, 0, v_h_3089_);
lean_inc_ref(v_s_3088_);
v___x_3093_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_3088_, v_h_3089_);
lean_dec_ref(v_h_3089_);
lean_inc_ref(v_dest_3090_);
v___x_3094_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_3094_, 0, v_s_3088_);
lean_closure_set(v___x_3094_, 1, v___x_3093_);
lean_closure_set(v___x_3094_, 2, v_dest_3090_);
lean_closure_set(v___x_3094_, 3, v_check_3092_);
v___x_3095_ = l_Lake_Usage_tryLog___redArg(v___x_3094_);
if (lean_obj_tag(v___x_3095_) == 0)
{
lean_object* v_a_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3104_; 
lean_dec_ref(v_dest_3090_);
v_a_3096_ = lean_ctor_get(v___x_3095_, 0);
v_isSharedCheck_3104_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3104_ == 0)
{
v___x_3098_ = v___x_3095_;
v_isShared_3099_ = v_isSharedCheck_3104_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_a_3096_);
lean_dec(v___x_3095_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3104_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v___x_3101_; 
if (v_isShared_3099_ == 0)
{
v___x_3101_ = v___x_3098_;
goto v_reusejp_3100_;
}
else
{
lean_object* v_reuseFailAlloc_3103_; 
v_reuseFailAlloc_3103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3103_, 0, v_a_3096_);
v___x_3101_ = v_reuseFailAlloc_3103_;
goto v_reusejp_3100_;
}
v_reusejp_3100_:
{
lean_object* v___x_3102_; 
v___x_3102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3102_, 0, v___x_3101_);
return v___x_3102_;
}
}
}
else
{
lean_object* v_a_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3133_; 
v_a_3105_ = lean_ctor_get(v___x_3095_, 0);
v_isSharedCheck_3133_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3133_ == 0)
{
v___x_3107_ = v___x_3095_;
v_isShared_3108_ = v_isSharedCheck_3133_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_a_3105_);
lean_dec(v___x_3095_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3133_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
uint8_t v___x_3109_; 
v___x_3109_ = lean_unbox(v_a_3105_);
lean_dec(v_a_3105_);
if (v___x_3109_ == 0)
{
lean_object* v___x_3110_; lean_object* v___x_3111_; 
lean_del_object(v___x_3107_);
lean_dec_ref(v_dest_3090_);
v___x_3110_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_3111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3110_);
return v___x_3111_;
}
else
{
lean_object* v___x_3112_; 
v___x_3112_ = l_IO_FS_readBinFile(v_dest_3090_);
lean_dec_ref(v_dest_3090_);
if (lean_obj_tag(v___x_3112_) == 0)
{
lean_object* v_a_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3124_; 
v_a_3113_ = lean_ctor_get(v___x_3112_, 0);
v_isSharedCheck_3124_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3115_ = v___x_3112_;
v_isShared_3116_ = v_isSharedCheck_3124_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_a_3113_);
lean_dec(v___x_3112_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3124_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3117_; lean_object* v___x_3119_; 
v___x_3117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3117_, 0, v_a_3113_);
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 0, v___x_3117_);
v___x_3119_ = v___x_3107_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3123_; 
v_reuseFailAlloc_3123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3123_, 0, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3123_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
lean_object* v___x_3121_; 
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 0, v___x_3119_);
v___x_3121_ = v___x_3115_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3119_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
}
}
else
{
lean_object* v_a_3125_; lean_object* v___x_3127_; uint8_t v_isShared_3128_; uint8_t v_isSharedCheck_3132_; 
lean_del_object(v___x_3107_);
v_a_3125_ = lean_ctor_get(v___x_3112_, 0);
v_isSharedCheck_3132_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3132_ == 0)
{
v___x_3127_ = v___x_3112_;
v_isShared_3128_ = v_isSharedCheck_3132_;
goto v_resetjp_3126_;
}
else
{
lean_inc(v_a_3125_);
lean_dec(v___x_3112_);
v___x_3127_ = lean_box(0);
v_isShared_3128_ = v_isSharedCheck_3132_;
goto v_resetjp_3126_;
}
v_resetjp_3126_:
{
lean_object* v___x_3130_; 
if (v_isShared_3128_ == 0)
{
v___x_3130_ = v___x_3127_;
goto v_reusejp_3129_;
}
else
{
lean_object* v_reuseFailAlloc_3131_; 
v_reuseFailAlloc_3131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3131_, 0, v_a_3125_);
v___x_3130_ = v_reuseFailAlloc_3131_;
goto v_reusejp_3129_;
}
v_reusejp_3129_:
{
return v___x_3130_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___boxed(lean_object* v_s_3134_, lean_object* v_h_3135_, lean_object* v_dest_3136_, lean_object* v_a_3137_){
_start:
{
lean_object* v_res_3138_; 
v_res_3138_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_s_3134_, v_h_3135_, v_dest_3136_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(lean_object* v_f_3139_){
_start:
{
lean_object* v___x_3141_; 
v___x_3141_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_3141_) == 0)
{
lean_object* v_a_3142_; lean_object* v_fst_3143_; lean_object* v_snd_3144_; lean_object* v_r_3145_; 
v_a_3142_ = lean_ctor_get(v___x_3141_, 0);
lean_inc(v_a_3142_);
lean_dec_ref_known(v___x_3141_, 1);
v_fst_3143_ = lean_ctor_get(v_a_3142_, 0);
lean_inc(v_fst_3143_);
v_snd_3144_ = lean_ctor_get(v_a_3142_, 1);
lean_inc_n(v_snd_3144_, 2);
lean_dec(v_a_3142_);
v_r_3145_ = lean_apply_3(v_f_3139_, v_fst_3143_, v_snd_3144_, lean_box(0));
if (lean_obj_tag(v_r_3145_) == 0)
{
lean_object* v_a_3146_; lean_object* v___x_3147_; 
v_a_3146_ = lean_ctor_get(v_r_3145_, 0);
lean_inc(v_a_3146_);
lean_dec_ref_known(v_r_3145_, 1);
v___x_3147_ = lean_io_remove_file(v_snd_3144_);
lean_dec(v_snd_3144_);
if (lean_obj_tag(v___x_3147_) == 0)
{
lean_object* v___x_3149_; uint8_t v_isShared_3150_; uint8_t v_isSharedCheck_3154_; 
v_isSharedCheck_3154_ = !lean_is_exclusive(v___x_3147_);
if (v_isSharedCheck_3154_ == 0)
{
lean_object* v_unused_3155_; 
v_unused_3155_ = lean_ctor_get(v___x_3147_, 0);
lean_dec(v_unused_3155_);
v___x_3149_ = v___x_3147_;
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
else
{
lean_dec(v___x_3147_);
v___x_3149_ = lean_box(0);
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
v_resetjp_3148_:
{
lean_object* v___x_3152_; 
if (v_isShared_3150_ == 0)
{
lean_ctor_set(v___x_3149_, 0, v_a_3146_);
v___x_3152_ = v___x_3149_;
goto v_reusejp_3151_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_a_3146_);
v___x_3152_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3151_;
}
v_reusejp_3151_:
{
return v___x_3152_;
}
}
}
else
{
lean_object* v_a_3156_; lean_object* v___x_3158_; uint8_t v_isShared_3159_; uint8_t v_isSharedCheck_3163_; 
lean_dec(v_a_3146_);
v_a_3156_ = lean_ctor_get(v___x_3147_, 0);
v_isSharedCheck_3163_ = !lean_is_exclusive(v___x_3147_);
if (v_isSharedCheck_3163_ == 0)
{
v___x_3158_ = v___x_3147_;
v_isShared_3159_ = v_isSharedCheck_3163_;
goto v_resetjp_3157_;
}
else
{
lean_inc(v_a_3156_);
lean_dec(v___x_3147_);
v___x_3158_ = lean_box(0);
v_isShared_3159_ = v_isSharedCheck_3163_;
goto v_resetjp_3157_;
}
v_resetjp_3157_:
{
lean_object* v___x_3161_; 
if (v_isShared_3159_ == 0)
{
v___x_3161_ = v___x_3158_;
goto v_reusejp_3160_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v_a_3156_);
v___x_3161_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3160_;
}
v_reusejp_3160_:
{
return v___x_3161_;
}
}
}
}
else
{
lean_object* v_a_3164_; lean_object* v___x_3165_; 
v_a_3164_ = lean_ctor_get(v_r_3145_, 0);
lean_inc(v_a_3164_);
lean_dec_ref_known(v_r_3145_, 1);
v___x_3165_ = lean_io_remove_file(v_snd_3144_);
lean_dec(v_snd_3144_);
if (lean_obj_tag(v___x_3165_) == 0)
{
lean_object* v___x_3167_; uint8_t v_isShared_3168_; uint8_t v_isSharedCheck_3172_; 
v_isSharedCheck_3172_ = !lean_is_exclusive(v___x_3165_);
if (v_isSharedCheck_3172_ == 0)
{
lean_object* v_unused_3173_; 
v_unused_3173_ = lean_ctor_get(v___x_3165_, 0);
lean_dec(v_unused_3173_);
v___x_3167_ = v___x_3165_;
v_isShared_3168_ = v_isSharedCheck_3172_;
goto v_resetjp_3166_;
}
else
{
lean_dec(v___x_3165_);
v___x_3167_ = lean_box(0);
v_isShared_3168_ = v_isSharedCheck_3172_;
goto v_resetjp_3166_;
}
v_resetjp_3166_:
{
lean_object* v___x_3170_; 
if (v_isShared_3168_ == 0)
{
lean_ctor_set_tag(v___x_3167_, 1);
lean_ctor_set(v___x_3167_, 0, v_a_3164_);
v___x_3170_ = v___x_3167_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3171_; 
v_reuseFailAlloc_3171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3171_, 0, v_a_3164_);
v___x_3170_ = v_reuseFailAlloc_3171_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
return v___x_3170_;
}
}
}
else
{
lean_object* v_a_3174_; lean_object* v___x_3176_; uint8_t v_isShared_3177_; uint8_t v_isSharedCheck_3181_; 
lean_dec(v_a_3164_);
v_a_3174_ = lean_ctor_get(v___x_3165_, 0);
v_isSharedCheck_3181_ = !lean_is_exclusive(v___x_3165_);
if (v_isSharedCheck_3181_ == 0)
{
v___x_3176_ = v___x_3165_;
v_isShared_3177_ = v_isSharedCheck_3181_;
goto v_resetjp_3175_;
}
else
{
lean_inc(v_a_3174_);
lean_dec(v___x_3165_);
v___x_3176_ = lean_box(0);
v_isShared_3177_ = v_isSharedCheck_3181_;
goto v_resetjp_3175_;
}
v_resetjp_3175_:
{
lean_object* v___x_3179_; 
if (v_isShared_3177_ == 0)
{
v___x_3179_ = v___x_3176_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3180_; 
v_reuseFailAlloc_3180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3180_, 0, v_a_3174_);
v___x_3179_ = v_reuseFailAlloc_3180_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
return v___x_3179_;
}
}
}
}
}
else
{
lean_object* v_a_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3189_; 
lean_dec_ref(v_f_3139_);
v_a_3182_ = lean_ctor_get(v___x_3141_, 0);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3141_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3184_ = v___x_3141_;
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_a_3182_);
lean_dec(v___x_3141_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3187_; 
if (v_isShared_3185_ == 0)
{
v___x_3187_ = v___x_3184_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_a_3182_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg___boxed(lean_object* v_f_3190_, lean_object* v___y_3191_){
_start:
{
lean_object* v_res_3192_; 
v_res_3192_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_3190_);
return v_res_3192_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(lean_object* v_00_u03b1_3193_, lean_object* v_f_3194_){
_start:
{
lean_object* v___x_3196_; 
v___x_3196_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_3194_);
return v___x_3196_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___boxed(lean_object* v_00_u03b1_3197_, lean_object* v_f_3198_, lean_object* v___y_3199_){
_start:
{
lean_object* v_res_3200_; 
v_res_3200_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(v_00_u03b1_3197_, v_f_3198_);
return v_res_3200_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0(lean_object* v_x_3201_, lean_object* v___y_3202_){
_start:
{
lean_object* v___x_3204_; lean_object* v___x_3205_; 
v___x_3204_ = lean_box(0);
v___x_3205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3205_, 0, v___x_3204_);
lean_ctor_set(v___x_3205_, 1, v___y_3202_);
return v___x_3205_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0___boxed(lean_object* v_x_3206_, lean_object* v___y_3207_, lean_object* v___y_3208_){
_start:
{
lean_object* v_res_3209_; 
v_res_3209_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__0(v_x_3206_, v___y_3207_);
lean_dec_ref(v_x_3206_);
return v_res_3209_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1(lean_object* v_s_3210_, lean_object* v_path_3211_, lean_object* v___f_3212_, lean_object* v_x_3213_, lean_object* v_tmp_3214_){
_start:
{
lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; 
lean_inc_ref(v_s_3210_);
v___x_3216_ = l_Lake_CacheService_remoteUsageUrl(v_s_3210_, v_path_3211_);
lean_inc_ref(v_tmp_3214_);
v___x_3217_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_3217_, 0, v_s_3210_);
lean_closure_set(v___x_3217_, 1, v___x_3216_);
lean_closure_set(v___x_3217_, 2, v_tmp_3214_);
lean_closure_set(v___x_3217_, 3, v___f_3212_);
v___x_3218_ = l_Lake_Usage_tryLog___redArg(v___x_3217_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_a_3219_; lean_object* v___x_3221_; uint8_t v_isShared_3222_; uint8_t v_isSharedCheck_3227_; 
lean_dec_ref(v_tmp_3214_);
v_a_3219_ = lean_ctor_get(v___x_3218_, 0);
v_isSharedCheck_3227_ = !lean_is_exclusive(v___x_3218_);
if (v_isSharedCheck_3227_ == 0)
{
v___x_3221_ = v___x_3218_;
v_isShared_3222_ = v_isSharedCheck_3227_;
goto v_resetjp_3220_;
}
else
{
lean_inc(v_a_3219_);
lean_dec(v___x_3218_);
v___x_3221_ = lean_box(0);
v_isShared_3222_ = v_isSharedCheck_3227_;
goto v_resetjp_3220_;
}
v_resetjp_3220_:
{
lean_object* v___x_3224_; 
if (v_isShared_3222_ == 0)
{
v___x_3224_ = v___x_3221_;
goto v_reusejp_3223_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_a_3219_);
v___x_3224_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3223_;
}
v_reusejp_3223_:
{
lean_object* v___x_3225_; 
v___x_3225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3225_, 0, v___x_3224_);
return v___x_3225_;
}
}
}
else
{
lean_object* v_a_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3256_; 
v_a_3228_ = lean_ctor_get(v___x_3218_, 0);
v_isSharedCheck_3256_ = !lean_is_exclusive(v___x_3218_);
if (v_isSharedCheck_3256_ == 0)
{
v___x_3230_ = v___x_3218_;
v_isShared_3231_ = v_isSharedCheck_3256_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_a_3228_);
lean_dec(v___x_3218_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3256_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
uint8_t v___x_3232_; 
v___x_3232_ = lean_unbox(v_a_3228_);
lean_dec(v_a_3228_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; lean_object* v___x_3234_; 
lean_del_object(v___x_3230_);
lean_dec_ref(v_tmp_3214_);
v___x_3233_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_3234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3234_, 0, v___x_3233_);
return v___x_3234_;
}
else
{
lean_object* v___x_3235_; 
v___x_3235_ = l_IO_FS_readBinFile(v_tmp_3214_);
lean_dec_ref(v_tmp_3214_);
if (lean_obj_tag(v___x_3235_) == 0)
{
lean_object* v_a_3236_; lean_object* v___x_3238_; uint8_t v_isShared_3239_; uint8_t v_isSharedCheck_3247_; 
v_a_3236_ = lean_ctor_get(v___x_3235_, 0);
v_isSharedCheck_3247_ = !lean_is_exclusive(v___x_3235_);
if (v_isSharedCheck_3247_ == 0)
{
v___x_3238_ = v___x_3235_;
v_isShared_3239_ = v_isSharedCheck_3247_;
goto v_resetjp_3237_;
}
else
{
lean_inc(v_a_3236_);
lean_dec(v___x_3235_);
v___x_3238_ = lean_box(0);
v_isShared_3239_ = v_isSharedCheck_3247_;
goto v_resetjp_3237_;
}
v_resetjp_3237_:
{
lean_object* v___x_3240_; lean_object* v___x_3242_; 
v___x_3240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3240_, 0, v_a_3236_);
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 0, v___x_3240_);
v___x_3242_ = v___x_3230_;
goto v_reusejp_3241_;
}
else
{
lean_object* v_reuseFailAlloc_3246_; 
v_reuseFailAlloc_3246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3246_, 0, v___x_3240_);
v___x_3242_ = v_reuseFailAlloc_3246_;
goto v_reusejp_3241_;
}
v_reusejp_3241_:
{
lean_object* v___x_3244_; 
if (v_isShared_3239_ == 0)
{
lean_ctor_set(v___x_3238_, 0, v___x_3242_);
v___x_3244_ = v___x_3238_;
goto v_reusejp_3243_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v___x_3242_);
v___x_3244_ = v_reuseFailAlloc_3245_;
goto v_reusejp_3243_;
}
v_reusejp_3243_:
{
return v___x_3244_;
}
}
}
}
else
{
lean_object* v_a_3248_; lean_object* v___x_3250_; uint8_t v_isShared_3251_; uint8_t v_isSharedCheck_3255_; 
lean_del_object(v___x_3230_);
v_a_3248_ = lean_ctor_get(v___x_3235_, 0);
v_isSharedCheck_3255_ = !lean_is_exclusive(v___x_3235_);
if (v_isSharedCheck_3255_ == 0)
{
v___x_3250_ = v___x_3235_;
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
else
{
lean_inc(v_a_3248_);
lean_dec(v___x_3235_);
v___x_3250_ = lean_box(0);
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
v_resetjp_3249_:
{
lean_object* v___x_3253_; 
if (v_isShared_3251_ == 0)
{
v___x_3253_ = v___x_3250_;
goto v_reusejp_3252_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_a_3248_);
v___x_3253_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3252_;
}
v_reusejp_3252_:
{
return v___x_3253_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed(lean_object* v_s_3257_, lean_object* v_path_3258_, lean_object* v___f_3259_, lean_object* v_x_3260_, lean_object* v_tmp_3261_, lean_object* v___y_3262_){
_start:
{
lean_object* v_res_3263_; 
v_res_3263_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__1(v_s_3257_, v_path_3258_, v___f_3259_, v_x_3260_, v_tmp_3261_);
lean_dec(v_x_3260_);
lean_dec_ref(v_path_3258_);
return v_res_3263_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f(lean_object* v_s_3265_, lean_object* v_path_3266_){
_start:
{
lean_object* v___f_3268_; lean_object* v___f_3269_; lean_object* v___x_3270_; 
v___f_3268_ = ((lean_object*)(l_Lake_Usage_SharedStore_getObject_x3f___closed__0));
v___f_3269_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed), 6, 3);
lean_closure_set(v___f_3269_, 0, v_s_3265_);
lean_closure_set(v___f_3269_, 1, v_path_3266_);
lean_closure_set(v___f_3269_, 2, v___f_3268_);
v___x_3270_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_3269_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___boxed(lean_object* v_s_3271_, lean_object* v_path_3272_, lean_object* v_a_3273_){
_start:
{
lean_object* v_res_3274_; 
v_res_3274_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_3271_, v_path_3272_);
return v_res_3274_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(lean_object* v_s_3277_, lean_object* v_url_3278_, lean_object* v_a_3279_){
_start:
{
lean_object* v___x_3281_; 
lean_inc_ref(v_url_3278_);
v___x_3281_ = l_Lake_CacheService_getRemoteObject(v_s_3277_, v_url_3278_, v_a_3279_);
if (lean_obj_tag(v___x_3281_) == 0)
{
lean_object* v_a_3282_; lean_object* v_a_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3331_; 
v_a_3282_ = lean_ctor_get(v___x_3281_, 0);
v_a_3283_ = lean_ctor_get(v___x_3281_, 1);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3281_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3285_ = v___x_3281_;
v_isShared_3286_ = v_isSharedCheck_3331_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_a_3283_);
lean_inc(v_a_3282_);
lean_dec(v___x_3281_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3331_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v_code_3287_; lean_object* v_body_3288_; lean_object* v___x_3289_; uint8_t v___x_3290_; 
v_code_3287_ = lean_ctor_get(v_a_3282_, 0);
v_body_3288_ = lean_ctor_get(v_a_3282_, 2);
lean_inc_ref(v_body_3288_);
v___x_3289_ = lean_unsigned_to_nat(404u);
v___x_3290_ = lean_nat_dec_eq(v_code_3287_, v___x_3289_);
if (v___x_3290_ == 0)
{
lean_object* v___x_3291_; uint8_t v___x_3292_; 
v___x_3291_ = lean_unsigned_to_nat(200u);
v___x_3292_ = lean_nat_dec_eq(v_code_3287_, v___x_3291_);
if (v___x_3292_ == 0)
{
lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; uint8_t v___x_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3302_; 
lean_inc(v_code_3287_);
lean_dec_ref(v_body_3288_);
lean_dec(v_a_3282_);
v___x_3293_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_3294_ = lean_string_append(v_url_3278_, v___x_3293_);
v___x_3295_ = l_Nat_reprFast(v_code_3287_);
v___x_3296_ = lean_string_append(v___x_3294_, v___x_3295_);
lean_dec_ref(v___x_3295_);
v___x_3297_ = 3;
v___x_3298_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3298_, 0, v___x_3296_);
lean_ctor_set_uint8(v___x_3298_, sizeof(void*)*1, v___x_3297_);
v___x_3299_ = lean_array_get_size(v_a_3283_);
v___x_3300_ = lean_array_push(v_a_3283_, v___x_3298_);
if (v_isShared_3286_ == 0)
{
lean_ctor_set_tag(v___x_3285_, 1);
lean_ctor_set(v___x_3285_, 1, v___x_3300_);
lean_ctor_set(v___x_3285_, 0, v___x_3299_);
v___x_3302_ = v___x_3285_;
goto v_reusejp_3301_;
}
else
{
lean_object* v_reuseFailAlloc_3303_; 
v_reuseFailAlloc_3303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3303_, 0, v___x_3299_);
lean_ctor_set(v_reuseFailAlloc_3303_, 1, v___x_3300_);
v___x_3302_ = v_reuseFailAlloc_3303_;
goto v_reusejp_3301_;
}
v_reusejp_3301_:
{
return v___x_3302_;
}
}
else
{
lean_object* v___x_3304_; lean_object* v___x_3305_; 
v___x_3304_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0));
v___x_3305_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_3282_, v___x_3304_);
lean_dec(v_a_3282_);
if (lean_obj_tag(v___x_3305_) == 1)
{
lean_object* v_val_3306_; lean_object* v___x_3308_; uint8_t v_isShared_3309_; uint8_t v_isSharedCheck_3317_; 
lean_dec_ref(v_url_3278_);
v_val_3306_ = lean_ctor_get(v___x_3305_, 0);
v_isSharedCheck_3317_ = !lean_is_exclusive(v___x_3305_);
if (v_isSharedCheck_3317_ == 0)
{
v___x_3308_ = v___x_3305_;
v_isShared_3309_ = v_isSharedCheck_3317_;
goto v_resetjp_3307_;
}
else
{
lean_inc(v_val_3306_);
lean_dec(v___x_3305_);
v___x_3308_ = lean_box(0);
v_isShared_3309_ = v_isSharedCheck_3317_;
goto v_resetjp_3307_;
}
v_resetjp_3307_:
{
lean_object* v___x_3310_; lean_object* v___x_3312_; 
v___x_3310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3310_, 0, v_body_3288_);
lean_ctor_set(v___x_3310_, 1, v_val_3306_);
if (v_isShared_3309_ == 0)
{
lean_ctor_set(v___x_3308_, 0, v___x_3310_);
v___x_3312_ = v___x_3308_;
goto v_reusejp_3311_;
}
else
{
lean_object* v_reuseFailAlloc_3316_; 
v_reuseFailAlloc_3316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3316_, 0, v___x_3310_);
v___x_3312_ = v_reuseFailAlloc_3316_;
goto v_reusejp_3311_;
}
v_reusejp_3311_:
{
lean_object* v___x_3314_; 
if (v_isShared_3286_ == 0)
{
lean_ctor_set(v___x_3285_, 0, v___x_3312_);
v___x_3314_ = v___x_3285_;
goto v_reusejp_3313_;
}
else
{
lean_object* v_reuseFailAlloc_3315_; 
v_reuseFailAlloc_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3315_, 0, v___x_3312_);
lean_ctor_set(v_reuseFailAlloc_3315_, 1, v_a_3283_);
v___x_3314_ = v_reuseFailAlloc_3315_;
goto v_reusejp_3313_;
}
v_reusejp_3313_:
{
return v___x_3314_;
}
}
}
}
else
{
lean_object* v___x_3318_; lean_object* v___x_3319_; uint8_t v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3325_; 
lean_dec(v___x_3305_);
lean_dec_ref(v_body_3288_);
v___x_3318_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1));
v___x_3319_ = lean_string_append(v_url_3278_, v___x_3318_);
v___x_3320_ = 3;
v___x_3321_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3321_, 0, v___x_3319_);
lean_ctor_set_uint8(v___x_3321_, sizeof(void*)*1, v___x_3320_);
v___x_3322_ = lean_array_get_size(v_a_3283_);
v___x_3323_ = lean_array_push(v_a_3283_, v___x_3321_);
if (v_isShared_3286_ == 0)
{
lean_ctor_set_tag(v___x_3285_, 1);
lean_ctor_set(v___x_3285_, 1, v___x_3323_);
lean_ctor_set(v___x_3285_, 0, v___x_3322_);
v___x_3325_ = v___x_3285_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3326_; 
v_reuseFailAlloc_3326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3326_, 0, v___x_3322_);
lean_ctor_set(v_reuseFailAlloc_3326_, 1, v___x_3323_);
v___x_3325_ = v_reuseFailAlloc_3326_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
return v___x_3325_;
}
}
}
}
else
{
lean_object* v___x_3327_; lean_object* v___x_3329_; 
lean_dec_ref(v_body_3288_);
lean_dec(v_a_3282_);
lean_dec_ref(v_url_3278_);
v___x_3327_ = lean_box(0);
if (v_isShared_3286_ == 0)
{
lean_ctor_set(v___x_3285_, 0, v___x_3327_);
v___x_3329_ = v___x_3285_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v___x_3327_);
lean_ctor_set(v_reuseFailAlloc_3330_, 1, v_a_3283_);
v___x_3329_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
return v___x_3329_;
}
}
}
}
else
{
lean_object* v_a_3332_; lean_object* v_a_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3340_; 
lean_dec_ref(v_url_3278_);
v_a_3332_ = lean_ctor_get(v___x_3281_, 0);
v_a_3333_ = lean_ctor_get(v___x_3281_, 1);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3281_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3335_ = v___x_3281_;
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_a_3333_);
lean_inc(v_a_3332_);
lean_dec(v___x_3281_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
lean_object* v___x_3338_; 
if (v_isShared_3336_ == 0)
{
v___x_3338_ = v___x_3335_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_a_3332_);
lean_ctor_set(v_reuseFailAlloc_3339_, 1, v_a_3333_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
return v___x_3338_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___boxed(lean_object* v_s_3341_, lean_object* v_url_3342_, lean_object* v_a_3343_, lean_object* v_a_3344_){
_start:
{
lean_object* v_res_3345_; 
v_res_3345_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3341_, v_url_3342_, v_a_3343_);
return v_res_3345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(size_t v_sz_3346_, size_t v_i_3347_, lean_object* v_bs_3348_){
_start:
{
uint8_t v___x_3349_; 
v___x_3349_ = lean_usize_dec_lt(v_i_3347_, v_sz_3346_);
if (v___x_3349_ == 0)
{
lean_object* v___x_3350_; 
v___x_3350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3350_, 0, v_bs_3348_);
return v___x_3350_;
}
else
{
lean_object* v_v_3351_; lean_object* v___x_3352_; 
v_v_3351_ = lean_array_uget_borrowed(v_bs_3348_, v_i_3347_);
lean_inc(v_v_3351_);
v___x_3352_ = l_Lake_Sha256_fromJson_x3f(v_v_3351_);
if (lean_obj_tag(v___x_3352_) == 0)
{
lean_object* v_a_3353_; lean_object* v___x_3355_; uint8_t v_isShared_3356_; uint8_t v_isSharedCheck_3360_; 
lean_dec_ref(v_bs_3348_);
v_a_3353_ = lean_ctor_get(v___x_3352_, 0);
v_isSharedCheck_3360_ = !lean_is_exclusive(v___x_3352_);
if (v_isSharedCheck_3360_ == 0)
{
v___x_3355_ = v___x_3352_;
v_isShared_3356_ = v_isSharedCheck_3360_;
goto v_resetjp_3354_;
}
else
{
lean_inc(v_a_3353_);
lean_dec(v___x_3352_);
v___x_3355_ = lean_box(0);
v_isShared_3356_ = v_isSharedCheck_3360_;
goto v_resetjp_3354_;
}
v_resetjp_3354_:
{
lean_object* v___x_3358_; 
if (v_isShared_3356_ == 0)
{
v___x_3358_ = v___x_3355_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3359_; 
v_reuseFailAlloc_3359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3359_, 0, v_a_3353_);
v___x_3358_ = v_reuseFailAlloc_3359_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
return v___x_3358_;
}
}
}
else
{
lean_object* v_a_3361_; lean_object* v___x_3362_; lean_object* v_bs_x27_3363_; size_t v___x_3364_; size_t v___x_3365_; lean_object* v___x_3366_; 
v_a_3361_ = lean_ctor_get(v___x_3352_, 0);
lean_inc(v_a_3361_);
lean_dec_ref_known(v___x_3352_, 1);
v___x_3362_ = lean_unsigned_to_nat(0u);
v_bs_x27_3363_ = lean_array_uset(v_bs_3348_, v_i_3347_, v___x_3362_);
v___x_3364_ = ((size_t)1ULL);
v___x_3365_ = lean_usize_add(v_i_3347_, v___x_3364_);
v___x_3366_ = lean_array_uset(v_bs_x27_3363_, v_i_3347_, v_a_3361_);
v_i_3347_ = v___x_3365_;
v_bs_3348_ = v___x_3366_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0___boxed(lean_object* v_sz_3368_, lean_object* v_i_3369_, lean_object* v_bs_3370_){
_start:
{
size_t v_sz_boxed_3371_; size_t v_i_boxed_3372_; lean_object* v_res_3373_; 
v_sz_boxed_3371_ = lean_unbox_usize(v_sz_3368_);
lean_dec(v_sz_3368_);
v_i_boxed_3372_ = lean_unbox_usize(v_i_3369_);
lean_dec(v_i_3369_);
v_res_3373_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_boxed_3371_, v_i_boxed_3372_, v_bs_3370_);
return v_res_3373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(lean_object* v_x_3376_){
_start:
{
if (lean_obj_tag(v_x_3376_) == 4)
{
lean_object* v_elems_3377_; size_t v_sz_3378_; size_t v___x_3379_; lean_object* v___x_3380_; 
v_elems_3377_ = lean_ctor_get(v_x_3376_, 0);
lean_inc_ref(v_elems_3377_);
lean_dec_ref_known(v_x_3376_, 1);
v_sz_3378_ = lean_array_size(v_elems_3377_);
v___x_3379_ = ((size_t)0ULL);
v___x_3380_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_3378_, v___x_3379_, v_elems_3377_);
return v___x_3380_;
}
else
{
lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3381_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0));
v___x_3382_ = lean_unsigned_to_nat(80u);
v___x_3383_ = l_Lean_Json_pretty(v_x_3376_, v___x_3382_);
v___x_3384_ = lean_string_append(v___x_3381_, v___x_3383_);
lean_dec_ref(v___x_3383_);
v___x_3385_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1));
v___x_3386_ = lean_string_append(v___x_3384_, v___x_3385_);
v___x_3387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3387_, 0, v___x_3386_);
return v___x_3387_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0(lean_object* v_s_3393_, lean_object* v_url_3394_, lean_object* v___y_3395_){
_start:
{
lean_object* v___x_3397_; 
lean_inc_ref(v_url_3394_);
v___x_3397_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3393_, v_url_3394_, v___y_3395_);
if (lean_obj_tag(v___x_3397_) == 0)
{
lean_object* v_a_3398_; lean_object* v_a_3399_; lean_object* v___x_3401_; uint8_t v_isShared_3402_; uint8_t v_isSharedCheck_3434_; 
v_a_3398_ = lean_ctor_get(v___x_3397_, 0);
v_a_3399_ = lean_ctor_get(v___x_3397_, 1);
v_isSharedCheck_3434_ = !lean_is_exclusive(v___x_3397_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3401_ = v___x_3397_;
v_isShared_3402_ = v_isSharedCheck_3434_;
goto v_resetjp_3400_;
}
else
{
lean_inc(v_a_3399_);
lean_inc(v_a_3398_);
lean_dec(v___x_3397_);
v___x_3401_ = lean_box(0);
v_isShared_3402_ = v_isSharedCheck_3434_;
goto v_resetjp_3400_;
}
v_resetjp_3400_:
{
lean_object* v_a_3404_; 
if (lean_obj_tag(v_a_3398_) == 1)
{
lean_object* v_val_3415_; lean_object* v_fst_3416_; lean_object* v_snd_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3431_; 
v_val_3415_ = lean_ctor_get(v_a_3398_, 0);
lean_inc(v_val_3415_);
lean_dec_ref_known(v_a_3398_, 1);
v_fst_3416_ = lean_ctor_get(v_val_3415_, 0);
v_snd_3417_ = lean_ctor_get(v_val_3415_, 1);
v_isSharedCheck_3431_ = !lean_is_exclusive(v_val_3415_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3419_ = v_val_3415_;
v_isShared_3420_ = v_isSharedCheck_3431_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_snd_3417_);
lean_inc(v_fst_3416_);
lean_dec(v_val_3415_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3431_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v___x_3421_; 
v___x_3421_ = l_Lean_Json_parse(v_fst_3416_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_a_3422_; 
lean_del_object(v___x_3419_);
lean_dec(v_snd_3417_);
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3422_);
lean_dec_ref_known(v___x_3421_, 1);
v_a_3404_ = v_a_3422_;
goto v___jp_3403_;
}
else
{
lean_object* v_a_3423_; lean_object* v___x_3424_; 
v_a_3423_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3423_);
lean_dec_ref_known(v___x_3421_, 1);
v___x_3424_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_3423_);
if (lean_obj_tag(v___x_3424_) == 0)
{
lean_object* v_a_3425_; 
lean_del_object(v___x_3419_);
lean_dec(v_snd_3417_);
v_a_3425_ = lean_ctor_get(v___x_3424_, 0);
lean_inc(v_a_3425_);
lean_dec_ref_known(v___x_3424_, 1);
v_a_3404_ = v_a_3425_;
goto v___jp_3403_;
}
else
{
lean_object* v_a_3426_; lean_object* v___x_3428_; 
lean_del_object(v___x_3401_);
lean_dec_ref(v_url_3394_);
v_a_3426_ = lean_ctor_get(v___x_3424_, 0);
lean_inc(v_a_3426_);
lean_dec_ref_known(v___x_3424_, 1);
if (v_isShared_3420_ == 0)
{
lean_ctor_set(v___x_3419_, 0, v_a_3426_);
v___x_3428_ = v___x_3419_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v_a_3426_);
lean_ctor_set(v_reuseFailAlloc_3430_, 1, v_snd_3417_);
v___x_3428_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
lean_object* v___x_3429_; 
v___x_3429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3429_, 0, v___x_3428_);
lean_ctor_set(v___x_3429_, 1, v_a_3399_);
return v___x_3429_;
}
}
}
}
}
else
{
lean_object* v___x_3432_; lean_object* v___x_3433_; 
lean_del_object(v___x_3401_);
lean_dec(v_a_3398_);
lean_dec_ref(v_url_3394_);
v___x_3432_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2));
v___x_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3433_, 0, v___x_3432_);
lean_ctor_set(v___x_3433_, 1, v_a_3399_);
return v___x_3433_;
}
v___jp_3403_:
{
lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; uint8_t v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3413_; 
v___x_3405_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3406_ = lean_string_append(v_url_3394_, v___x_3405_);
v___x_3407_ = lean_string_append(v___x_3406_, v_a_3404_);
lean_dec_ref(v_a_3404_);
v___x_3408_ = 3;
v___x_3409_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3409_, 0, v___x_3407_);
lean_ctor_set_uint8(v___x_3409_, sizeof(void*)*1, v___x_3408_);
v___x_3410_ = lean_array_get_size(v_a_3399_);
v___x_3411_ = lean_array_push(v_a_3399_, v___x_3409_);
if (v_isShared_3402_ == 0)
{
lean_ctor_set_tag(v___x_3401_, 1);
lean_ctor_set(v___x_3401_, 1, v___x_3411_);
lean_ctor_set(v___x_3401_, 0, v___x_3410_);
v___x_3413_ = v___x_3401_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v___x_3410_);
lean_ctor_set(v_reuseFailAlloc_3414_, 1, v___x_3411_);
v___x_3413_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
return v___x_3413_;
}
}
}
}
else
{
lean_object* v_a_3435_; lean_object* v_a_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3443_; 
lean_dec_ref(v_url_3394_);
v_a_3435_ = lean_ctor_get(v___x_3397_, 0);
v_a_3436_ = lean_ctor_get(v___x_3397_, 1);
v_isSharedCheck_3443_ = !lean_is_exclusive(v___x_3397_);
if (v_isSharedCheck_3443_ == 0)
{
v___x_3438_ = v___x_3397_;
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_a_3436_);
lean_inc(v_a_3435_);
lean_dec(v___x_3397_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3441_; 
if (v_isShared_3439_ == 0)
{
v___x_3441_ = v___x_3438_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v_a_3435_);
lean_ctor_set(v_reuseFailAlloc_3442_, 1, v_a_3436_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
return v___x_3441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___boxed(lean_object* v_s_3444_, lean_object* v_url_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_){
_start:
{
lean_object* v_res_3448_; 
v_res_3448_ = l_Lake_Usage_SharedStore_readIndex___lam__0(v_s_3444_, v_url_3445_, v___y_3446_);
return v_res_3448_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex(lean_object* v_s_3449_, lean_object* v_identity_3450_){
_start:
{
lean_object* v_url_3452_; lean_object* v___f_3453_; lean_object* v___x_3454_; 
lean_inc_ref(v_s_3449_);
v_url_3452_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_3449_, v_identity_3450_);
v___f_3453_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readIndex___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3453_, 0, v_s_3449_);
lean_closure_set(v___f_3453_, 1, v_url_3452_);
v___x_3454_ = l_Lake_Usage_tryLog___redArg(v___f_3453_);
return v___x_3454_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___boxed(lean_object* v_s_3455_, lean_object* v_identity_3456_, lean_object* v_a_3457_){
_start:
{
lean_object* v_res_3458_; 
v_res_3458_ = l_Lake_Usage_SharedStore_readIndex(v_s_3455_, v_identity_3456_);
lean_dec_ref(v_identity_3456_);
return v_res_3458_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0(lean_object* v_s_3466_, lean_object* v_url_3467_, lean_object* v___y_3468_){
_start:
{
lean_object* v___x_3470_; 
lean_inc_ref(v_url_3467_);
v___x_3470_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3466_, v_url_3467_, v___y_3468_);
if (lean_obj_tag(v___x_3470_) == 0)
{
lean_object* v_a_3471_; lean_object* v_a_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3507_; 
v_a_3471_ = lean_ctor_get(v___x_3470_, 0);
v_a_3472_ = lean_ctor_get(v___x_3470_, 1);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3470_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3474_ = v___x_3470_;
v_isShared_3475_ = v_isSharedCheck_3507_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_a_3472_);
lean_inc(v_a_3471_);
lean_dec(v___x_3470_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3507_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v_a_3477_; 
if (lean_obj_tag(v_a_3471_) == 1)
{
lean_object* v_val_3488_; lean_object* v_fst_3489_; lean_object* v_snd_3490_; lean_object* v___x_3492_; uint8_t v_isShared_3493_; uint8_t v_isSharedCheck_3504_; 
v_val_3488_ = lean_ctor_get(v_a_3471_, 0);
lean_inc(v_val_3488_);
lean_dec_ref_known(v_a_3471_, 1);
v_fst_3489_ = lean_ctor_get(v_val_3488_, 0);
v_snd_3490_ = lean_ctor_get(v_val_3488_, 1);
v_isSharedCheck_3504_ = !lean_is_exclusive(v_val_3488_);
if (v_isSharedCheck_3504_ == 0)
{
v___x_3492_ = v_val_3488_;
v_isShared_3493_ = v_isSharedCheck_3504_;
goto v_resetjp_3491_;
}
else
{
lean_inc(v_snd_3490_);
lean_inc(v_fst_3489_);
lean_dec(v_val_3488_);
v___x_3492_ = lean_box(0);
v_isShared_3493_ = v_isSharedCheck_3504_;
goto v_resetjp_3491_;
}
v_resetjp_3491_:
{
lean_object* v___x_3494_; 
v___x_3494_ = l_Lean_Json_parse(v_fst_3489_);
if (lean_obj_tag(v___x_3494_) == 0)
{
lean_object* v_a_3495_; 
lean_del_object(v___x_3492_);
lean_dec(v_snd_3490_);
v_a_3495_ = lean_ctor_get(v___x_3494_, 0);
lean_inc(v_a_3495_);
lean_dec_ref_known(v___x_3494_, 1);
v_a_3477_ = v_a_3495_;
goto v___jp_3476_;
}
else
{
lean_object* v_a_3496_; lean_object* v___x_3497_; 
v_a_3496_ = lean_ctor_get(v___x_3494_, 0);
lean_inc(v_a_3496_);
lean_dec_ref_known(v___x_3494_, 1);
v___x_3497_ = l_Lake_Usage_Control_fromJson_x3f(v_a_3496_);
if (lean_obj_tag(v___x_3497_) == 0)
{
lean_object* v_a_3498_; 
lean_del_object(v___x_3492_);
lean_dec(v_snd_3490_);
v_a_3498_ = lean_ctor_get(v___x_3497_, 0);
lean_inc(v_a_3498_);
lean_dec_ref_known(v___x_3497_, 1);
v_a_3477_ = v_a_3498_;
goto v___jp_3476_;
}
else
{
lean_object* v_a_3499_; lean_object* v___x_3501_; 
lean_del_object(v___x_3474_);
lean_dec_ref(v_url_3467_);
v_a_3499_ = lean_ctor_get(v___x_3497_, 0);
lean_inc(v_a_3499_);
lean_dec_ref_known(v___x_3497_, 1);
if (v_isShared_3493_ == 0)
{
lean_ctor_set(v___x_3492_, 0, v_a_3499_);
v___x_3501_ = v___x_3492_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v_a_3499_);
lean_ctor_set(v_reuseFailAlloc_3503_, 1, v_snd_3490_);
v___x_3501_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
lean_object* v___x_3502_; 
v___x_3502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3502_, 0, v___x_3501_);
lean_ctor_set(v___x_3502_, 1, v_a_3472_);
return v___x_3502_;
}
}
}
}
}
else
{
lean_object* v___x_3505_; lean_object* v___x_3506_; 
lean_del_object(v___x_3474_);
lean_dec(v_a_3471_);
lean_dec_ref(v_url_3467_);
v___x_3505_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__1));
v___x_3506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3506_, 0, v___x_3505_);
lean_ctor_set(v___x_3506_, 1, v_a_3472_);
return v___x_3506_;
}
v___jp_3476_:
{
lean_object* v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; uint8_t v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3486_; 
v___x_3478_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3479_ = lean_string_append(v_url_3467_, v___x_3478_);
v___x_3480_ = lean_string_append(v___x_3479_, v_a_3477_);
lean_dec_ref(v_a_3477_);
v___x_3481_ = 3;
v___x_3482_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3482_, 0, v___x_3480_);
lean_ctor_set_uint8(v___x_3482_, sizeof(void*)*1, v___x_3481_);
v___x_3483_ = lean_array_get_size(v_a_3472_);
v___x_3484_ = lean_array_push(v_a_3472_, v___x_3482_);
if (v_isShared_3475_ == 0)
{
lean_ctor_set_tag(v___x_3474_, 1);
lean_ctor_set(v___x_3474_, 1, v___x_3484_);
lean_ctor_set(v___x_3474_, 0, v___x_3483_);
v___x_3486_ = v___x_3474_;
goto v_reusejp_3485_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v___x_3483_);
lean_ctor_set(v_reuseFailAlloc_3487_, 1, v___x_3484_);
v___x_3486_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3485_;
}
v_reusejp_3485_:
{
return v___x_3486_;
}
}
}
}
else
{
lean_object* v_a_3508_; lean_object* v_a_3509_; lean_object* v___x_3511_; uint8_t v_isShared_3512_; uint8_t v_isSharedCheck_3516_; 
lean_dec_ref(v_url_3467_);
v_a_3508_ = lean_ctor_get(v___x_3470_, 0);
v_a_3509_ = lean_ctor_get(v___x_3470_, 1);
v_isSharedCheck_3516_ = !lean_is_exclusive(v___x_3470_);
if (v_isSharedCheck_3516_ == 0)
{
v___x_3511_ = v___x_3470_;
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
else
{
lean_inc(v_a_3509_);
lean_inc(v_a_3508_);
lean_dec(v___x_3470_);
v___x_3511_ = lean_box(0);
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
v_resetjp_3510_:
{
lean_object* v___x_3514_; 
if (v_isShared_3512_ == 0)
{
v___x_3514_ = v___x_3511_;
goto v_reusejp_3513_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v_a_3508_);
lean_ctor_set(v_reuseFailAlloc_3515_, 1, v_a_3509_);
v___x_3514_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3513_;
}
v_reusejp_3513_:
{
return v___x_3514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___boxed(lean_object* v_s_3517_, lean_object* v_url_3518_, lean_object* v___y_3519_, lean_object* v___y_3520_){
_start:
{
lean_object* v_res_3521_; 
v_res_3521_ = l_Lake_Usage_SharedStore_readControl___lam__0(v_s_3517_, v_url_3518_, v___y_3519_);
return v_res_3521_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl(lean_object* v_s_3522_){
_start:
{
lean_object* v_url_3524_; lean_object* v___f_3525_; lean_object* v___x_3526_; 
lean_inc_ref(v_s_3522_);
v_url_3524_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3522_);
v___f_3525_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readControl___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3525_, 0, v_s_3522_);
lean_closure_set(v___f_3525_, 1, v_url_3524_);
v___x_3526_ = l_Lake_Usage_tryLog___redArg(v___f_3525_);
return v___x_3526_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___boxed(lean_object* v_s_3527_, lean_object* v_a_3528_){
_start:
{
lean_object* v_res_3529_; 
v_res_3529_ = l_Lake_Usage_SharedStore_readControl(v_s_3527_);
return v_res_3529_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0(lean_object* v_s_3531_, lean_object* v_url_3532_, lean_object* v___x_3533_, lean_object* v_generation_3534_, lean_object* v___y_3535_){
_start:
{
lean_object* v___x_3537_; 
lean_inc_ref(v_url_3532_);
v___x_3537_ = l_Lake_CacheService_putRemoteObjectIf(v_s_3531_, v_url_3532_, v___x_3533_, v_generation_3534_, v___y_3535_);
if (lean_obj_tag(v___x_3537_) == 0)
{
lean_object* v_a_3538_; lean_object* v_a_3539_; lean_object* v___x_3541_; uint8_t v_isShared_3542_; uint8_t v_isSharedCheck_3567_; 
v_a_3538_ = lean_ctor_get(v___x_3537_, 0);
v_a_3539_ = lean_ctor_get(v___x_3537_, 1);
v_isSharedCheck_3567_ = !lean_is_exclusive(v___x_3537_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3541_ = v___x_3537_;
v_isShared_3542_ = v_isSharedCheck_3567_;
goto v_resetjp_3540_;
}
else
{
lean_inc(v_a_3539_);
lean_inc(v_a_3538_);
lean_dec(v___x_3537_);
v___x_3541_ = lean_box(0);
v_isShared_3542_ = v_isSharedCheck_3567_;
goto v_resetjp_3540_;
}
v_resetjp_3540_:
{
lean_object* v_code_3549_; lean_object* v___x_3550_; uint8_t v___x_3551_; 
v_code_3549_ = lean_ctor_get(v_a_3538_, 0);
lean_inc(v_code_3549_);
lean_dec(v_a_3538_);
v___x_3550_ = lean_unsigned_to_nat(200u);
v___x_3551_ = lean_nat_dec_eq(v_code_3549_, v___x_3550_);
if (v___x_3551_ == 0)
{
lean_object* v___x_3552_; uint8_t v___x_3553_; 
v___x_3552_ = lean_unsigned_to_nat(201u);
v___x_3553_ = lean_nat_dec_eq(v_code_3549_, v___x_3552_);
if (v___x_3553_ == 0)
{
lean_object* v___x_3554_; uint8_t v___x_3555_; 
lean_del_object(v___x_3541_);
v___x_3554_ = lean_unsigned_to_nat(412u);
v___x_3555_ = lean_nat_dec_eq(v_code_3549_, v___x_3554_);
if (v___x_3555_ == 0)
{
lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; uint8_t v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; 
v___x_3556_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_3557_ = lean_string_append(v_url_3532_, v___x_3556_);
v___x_3558_ = l_Nat_reprFast(v_code_3549_);
v___x_3559_ = lean_string_append(v___x_3557_, v___x_3558_);
lean_dec_ref(v___x_3558_);
v___x_3560_ = 3;
v___x_3561_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3561_, 0, v___x_3559_);
lean_ctor_set_uint8(v___x_3561_, sizeof(void*)*1, v___x_3560_);
v___x_3562_ = lean_array_get_size(v_a_3539_);
v___x_3563_ = lean_array_push(v_a_3539_, v___x_3561_);
v___x_3564_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3564_, 0, v___x_3562_);
lean_ctor_set(v___x_3564_, 1, v___x_3563_);
return v___x_3564_;
}
else
{
lean_object* v___x_3565_; lean_object* v___x_3566_; 
lean_dec(v_code_3549_);
lean_dec_ref(v_url_3532_);
v___x_3565_ = lean_box(v___x_3553_);
v___x_3566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3566_, 0, v___x_3565_);
lean_ctor_set(v___x_3566_, 1, v_a_3539_);
return v___x_3566_;
}
}
else
{
lean_dec(v_code_3549_);
lean_dec_ref(v_url_3532_);
goto v___jp_3543_;
}
}
else
{
lean_dec(v_code_3549_);
lean_dec_ref(v_url_3532_);
goto v___jp_3543_;
}
v___jp_3543_:
{
uint8_t v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3547_; 
v___x_3544_ = 1;
v___x_3545_ = lean_box(v___x_3544_);
if (v_isShared_3542_ == 0)
{
lean_ctor_set(v___x_3541_, 0, v___x_3545_);
v___x_3547_ = v___x_3541_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3548_; 
v_reuseFailAlloc_3548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3548_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3548_, 1, v_a_3539_);
v___x_3547_ = v_reuseFailAlloc_3548_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
return v___x_3547_;
}
}
}
}
else
{
lean_object* v_a_3568_; lean_object* v_a_3569_; lean_object* v___x_3571_; uint8_t v_isShared_3572_; uint8_t v_isSharedCheck_3576_; 
lean_dec_ref(v_url_3532_);
v_a_3568_ = lean_ctor_get(v___x_3537_, 0);
v_a_3569_ = lean_ctor_get(v___x_3537_, 1);
v_isSharedCheck_3576_ = !lean_is_exclusive(v___x_3537_);
if (v_isSharedCheck_3576_ == 0)
{
v___x_3571_ = v___x_3537_;
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
else
{
lean_inc(v_a_3569_);
lean_inc(v_a_3568_);
lean_dec(v___x_3537_);
v___x_3571_ = lean_box(0);
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
v_resetjp_3570_:
{
lean_object* v___x_3574_; 
if (v_isShared_3572_ == 0)
{
v___x_3574_ = v___x_3571_;
goto v_reusejp_3573_;
}
else
{
lean_object* v_reuseFailAlloc_3575_; 
v_reuseFailAlloc_3575_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3575_, 0, v_a_3568_);
lean_ctor_set(v_reuseFailAlloc_3575_, 1, v_a_3569_);
v___x_3574_ = v_reuseFailAlloc_3575_;
goto v_reusejp_3573_;
}
v_reusejp_3573_:
{
return v___x_3574_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0___boxed(lean_object* v_s_3577_, lean_object* v_url_3578_, lean_object* v___x_3579_, lean_object* v_generation_3580_, lean_object* v___y_3581_, lean_object* v___y_3582_){
_start:
{
lean_object* v_res_3583_; 
v_res_3583_ = l_Lake_Usage_SharedStore_setControl___lam__0(v_s_3577_, v_url_3578_, v___x_3579_, v_generation_3580_, v___y_3581_);
lean_dec_ref(v_generation_3580_);
return v_res_3583_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl(lean_object* v_s_3584_, lean_object* v_c_3585_, lean_object* v_generation_3586_){
_start:
{
lean_object* v_url_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___f_3591_; lean_object* v___x_3592_; 
lean_inc_ref(v_s_3584_);
v_url_3588_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3584_);
v___x_3589_ = l_Lake_Usage_Control_toJson(v_c_3585_);
v___x_3590_ = l_Lake_Usage_canonicalJson(v___x_3589_);
v___f_3591_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_setControl___lam__0___boxed), 6, 4);
lean_closure_set(v___f_3591_, 0, v_s_3584_);
lean_closure_set(v___f_3591_, 1, v_url_3588_);
lean_closure_set(v___f_3591_, 2, v___x_3590_);
lean_closure_set(v___f_3591_, 3, v_generation_3586_);
v___x_3592_ = l_Lake_Usage_tryLog___redArg(v___f_3591_);
return v___x_3592_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___boxed(lean_object* v_s_3593_, lean_object* v_c_3594_, lean_object* v_generation_3595_, lean_object* v_a_3596_){
_start:
{
lean_object* v_res_3597_; 
v_res_3597_ = l_Lake_Usage_SharedStore_setControl(v_s_3593_, v_c_3594_, v_generation_3595_);
return v_res_3597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(lean_object* v_x_3601_, lean_object* v_as_3602_, size_t v_sz_3603_, size_t v_i_3604_, lean_object* v_b_3605_){
_start:
{
uint8_t v___x_3606_; 
v___x_3606_ = lean_usize_dec_lt(v_i_3604_, v_sz_3603_);
if (v___x_3606_ == 0)
{
lean_inc_ref(v_b_3605_);
return v_b_3605_;
}
else
{
lean_object* v_a_3607_; lean_object* v_snd_3608_; lean_object* v___x_3609_; uint8_t v___x_3610_; 
v_a_3607_ = lean_array_uget_borrowed(v_as_3602_, v_i_3604_);
v_snd_3608_ = lean_ctor_get(v_a_3607_, 1);
v___x_3609_ = lean_box(0);
v___x_3610_ = lean_string_dec_eq(v_snd_3608_, v_x_3601_);
if (v___x_3610_ == 0)
{
lean_object* v___x_3611_; size_t v___x_3612_; size_t v___x_3613_; 
v___x_3611_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v___x_3612_ = ((size_t)1ULL);
v___x_3613_ = lean_usize_add(v_i_3604_, v___x_3612_);
v_i_3604_ = v___x_3613_;
v_b_3605_ = v___x_3611_;
goto _start;
}
else
{
lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; 
lean_inc(v_a_3607_);
v___x_3615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3615_, 0, v_a_3607_);
v___x_3616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3616_, 0, v___x_3615_);
v___x_3617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3617_, 0, v___x_3616_);
lean_ctor_set(v___x_3617_, 1, v___x_3609_);
return v___x_3617_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___boxed(lean_object* v_x_3618_, lean_object* v_as_3619_, lean_object* v_sz_3620_, lean_object* v_i_3621_, lean_object* v_b_3622_){
_start:
{
size_t v_sz_boxed_3623_; size_t v_i_boxed_3624_; lean_object* v_res_3625_; 
v_sz_boxed_3623_ = lean_unbox_usize(v_sz_3620_);
lean_dec(v_sz_3620_);
v_i_boxed_3624_ = lean_unbox_usize(v_i_3621_);
lean_dec(v_i_3621_);
v_res_3625_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v_x_3618_, v_as_3619_, v_sz_boxed_3623_, v_i_boxed_3624_, v_b_3622_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_as_3619_);
lean_dec_ref(v_x_3618_);
return v_res_3625_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3(lean_object* v_uploads_3626_, lean_object* v_as_3627_, size_t v_i_3628_, size_t v_stop_3629_, lean_object* v_b_3630_){
_start:
{
lean_object* v___y_3632_; uint8_t v___x_3636_; 
v___x_3636_ = lean_usize_dec_eq(v_i_3628_, v_stop_3629_);
if (v___x_3636_ == 0)
{
lean_object* v___x_3637_; lean_object* v___x_3638_; size_t v_sz_3639_; size_t v___x_3640_; lean_object* v___x_3641_; lean_object* v_fst_3642_; 
v___x_3637_ = lean_array_uget_borrowed(v_as_3627_, v_i_3628_);
v___x_3638_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v_sz_3639_ = lean_array_size(v_uploads_3626_);
v___x_3640_ = ((size_t)0ULL);
v___x_3641_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v___x_3637_, v_uploads_3626_, v_sz_3639_, v___x_3640_, v___x_3638_);
v_fst_3642_ = lean_ctor_get(v___x_3641_, 0);
lean_inc(v_fst_3642_);
lean_dec_ref(v___x_3641_);
if (lean_obj_tag(v_fst_3642_) == 0)
{
v___y_3632_ = v_b_3630_;
goto v___jp_3631_;
}
else
{
lean_object* v_val_3643_; 
v_val_3643_ = lean_ctor_get(v_fst_3642_, 0);
lean_inc(v_val_3643_);
lean_dec_ref_known(v_fst_3642_, 1);
if (lean_obj_tag(v_val_3643_) == 0)
{
v___y_3632_ = v_b_3630_;
goto v___jp_3631_;
}
else
{
lean_object* v_val_3644_; lean_object* v_fst_3645_; uint64_t v___x_3646_; uint64_t v___x_3647_; uint64_t v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
v_val_3644_ = lean_ctor_get(v_val_3643_, 0);
lean_inc(v_val_3644_);
lean_dec_ref_known(v_val_3643_, 1);
v_fst_3645_ = lean_ctor_get(v_val_3644_, 0);
lean_inc(v_fst_3645_);
lean_dec(v_val_3644_);
v___x_3646_ = l_Lake_Hash_nil;
v___x_3647_ = lean_string_hash(v___x_3637_);
v___x_3648_ = lean_uint64_mix_hash(v___x_3646_, v___x_3647_);
lean_inc(v___x_3637_);
v___x_3649_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_3649_, 0, v_fst_3645_);
lean_ctor_set(v___x_3649_, 1, v___x_3637_);
lean_ctor_set_uint64(v___x_3649_, sizeof(void*)*2, v___x_3648_);
v___x_3650_ = lean_array_push(v_b_3630_, v___x_3649_);
v___y_3632_ = v___x_3650_;
goto v___jp_3631_;
}
}
}
else
{
return v_b_3630_;
}
v___jp_3631_:
{
size_t v___x_3633_; size_t v___x_3634_; 
v___x_3633_ = ((size_t)1ULL);
v___x_3634_ = lean_usize_add(v_i_3628_, v___x_3633_);
v_i_3628_ = v___x_3634_;
v_b_3630_ = v___y_3632_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3___boxed(lean_object* v_uploads_3651_, lean_object* v_as_3652_, lean_object* v_i_3653_, lean_object* v_stop_3654_, lean_object* v_b_3655_){
_start:
{
size_t v_i_boxed_3656_; size_t v_stop_boxed_3657_; lean_object* v_res_3658_; 
v_i_boxed_3656_ = lean_unbox_usize(v_i_3653_);
lean_dec(v_i_3653_);
v_stop_boxed_3657_ = lean_unbox_usize(v_stop_3654_);
lean_dec(v_stop_3654_);
v_res_3658_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3(v_uploads_3651_, v_as_3652_, v_i_boxed_3656_, v_stop_boxed_3657_, v_b_3655_);
lean_dec_ref(v_as_3652_);
lean_dec_ref(v_uploads_3651_);
return v_res_3658_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(lean_object* v_uploads_3661_, lean_object* v_as_3662_, lean_object* v_start_3663_, lean_object* v_stop_3664_){
_start:
{
lean_object* v___x_3665_; uint8_t v___x_3666_; 
v___x_3665_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___closed__0));
v___x_3666_ = lean_nat_dec_lt(v_start_3663_, v_stop_3664_);
if (v___x_3666_ == 0)
{
return v___x_3665_;
}
else
{
lean_object* v___x_3667_; uint8_t v___x_3668_; 
v___x_3667_ = lean_array_get_size(v_as_3662_);
v___x_3668_ = lean_nat_dec_le(v_stop_3664_, v___x_3667_);
if (v___x_3668_ == 0)
{
uint8_t v___x_3669_; 
v___x_3669_ = lean_nat_dec_lt(v_start_3663_, v___x_3667_);
if (v___x_3669_ == 0)
{
return v___x_3665_;
}
else
{
size_t v___x_3670_; size_t v___x_3671_; lean_object* v___x_3672_; 
v___x_3670_ = lean_usize_of_nat(v_start_3663_);
v___x_3671_ = lean_usize_of_nat(v___x_3667_);
v___x_3672_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3(v_uploads_3661_, v_as_3662_, v___x_3670_, v___x_3671_, v___x_3665_);
return v___x_3672_;
}
}
else
{
size_t v___x_3673_; size_t v___x_3674_; lean_object* v___x_3675_; 
v___x_3673_ = lean_usize_of_nat(v_start_3663_);
v___x_3674_ = lean_usize_of_nat(v_stop_3664_);
v___x_3675_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2_spec__3(v_uploads_3661_, v_as_3662_, v___x_3673_, v___x_3674_, v___x_3665_);
return v___x_3675_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___boxed(lean_object* v_uploads_3676_, lean_object* v_as_3677_, lean_object* v_start_3678_, lean_object* v_stop_3679_){
_start:
{
lean_object* v_res_3680_; 
v_res_3680_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_uploads_3676_, v_as_3677_, v_start_3678_, v_stop_3679_);
lean_dec(v_stop_3679_);
lean_dec(v_start_3678_);
lean_dec_ref(v_as_3677_);
lean_dec_ref(v_uploads_3676_);
return v_res_3680_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(lean_object* v_a_3681_, lean_object* v_as_3682_, size_t v_i_3683_, size_t v_stop_3684_){
_start:
{
uint8_t v___x_3685_; 
v___x_3685_ = lean_usize_dec_eq(v_i_3683_, v_stop_3684_);
if (v___x_3685_ == 0)
{
lean_object* v___x_3686_; uint8_t v___x_3687_; 
v___x_3686_ = lean_array_uget_borrowed(v_as_3682_, v_i_3683_);
v___x_3687_ = lean_string_dec_eq(v_a_3681_, v___x_3686_);
if (v___x_3687_ == 0)
{
size_t v___x_3688_; size_t v___x_3689_; 
v___x_3688_ = ((size_t)1ULL);
v___x_3689_ = lean_usize_add(v_i_3683_, v___x_3688_);
v_i_3683_ = v___x_3689_;
goto _start;
}
else
{
return v___x_3687_;
}
}
else
{
uint8_t v___x_3691_; 
v___x_3691_ = 0;
return v___x_3691_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1___boxed(lean_object* v_a_3692_, lean_object* v_as_3693_, lean_object* v_i_3694_, lean_object* v_stop_3695_){
_start:
{
size_t v_i_boxed_3696_; size_t v_stop_boxed_3697_; uint8_t v_res_3698_; lean_object* v_r_3699_; 
v_i_boxed_3696_ = lean_unbox_usize(v_i_3694_);
lean_dec(v_i_3694_);
v_stop_boxed_3697_ = lean_unbox_usize(v_stop_3695_);
lean_dec(v_stop_3695_);
v_res_3698_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_a_3692_, v_as_3693_, v_i_boxed_3696_, v_stop_boxed_3697_);
lean_dec_ref(v_as_3693_);
lean_dec_ref(v_a_3692_);
v_r_3699_ = lean_box(v_res_3698_);
return v_r_3699_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(lean_object* v_as_3700_, lean_object* v_a_3701_){
_start:
{
lean_object* v___x_3702_; lean_object* v___x_3703_; uint8_t v___x_3704_; 
v___x_3702_ = lean_unsigned_to_nat(0u);
v___x_3703_ = lean_array_get_size(v_as_3700_);
v___x_3704_ = lean_nat_dec_lt(v___x_3702_, v___x_3703_);
if (v___x_3704_ == 0)
{
return v___x_3704_;
}
else
{
size_t v___x_3705_; size_t v___x_3706_; uint8_t v___x_3707_; 
v___x_3705_ = ((size_t)0ULL);
v___x_3706_ = lean_usize_of_nat(v___x_3703_);
v___x_3707_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_a_3701_, v_as_3700_, v___x_3705_, v___x_3706_);
return v___x_3707_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___boxed(lean_object* v_as_3708_, lean_object* v_a_3709_){
_start:
{
uint8_t v_res_3710_; lean_object* v_r_3711_; 
v_res_3710_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_as_3708_, v_a_3709_);
lean_dec_ref(v_a_3709_);
lean_dec_ref(v_as_3708_);
v_r_3711_ = lean_box(v_res_3710_);
return v_r_3711_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3(lean_object* v_as_3712_, size_t v_i_3713_, size_t v_stop_3714_, lean_object* v_b_3715_){
_start:
{
lean_object* v___y_3717_; uint8_t v___x_3721_; 
v___x_3721_ = lean_usize_dec_eq(v_i_3713_, v_stop_3714_);
if (v___x_3721_ == 0)
{
lean_object* v___x_3722_; lean_object* v_snd_3723_; uint8_t v___x_3724_; 
v___x_3722_ = lean_array_uget_borrowed(v_as_3712_, v_i_3713_);
v_snd_3723_ = lean_ctor_get(v___x_3722_, 1);
v___x_3724_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_b_3715_, v_snd_3723_);
if (v___x_3724_ == 0)
{
lean_object* v___x_3725_; 
lean_inc(v_snd_3723_);
v___x_3725_ = lean_array_push(v_b_3715_, v_snd_3723_);
v___y_3717_ = v___x_3725_;
goto v___jp_3716_;
}
else
{
v___y_3717_ = v_b_3715_;
goto v___jp_3716_;
}
}
else
{
return v_b_3715_;
}
v___jp_3716_:
{
size_t v___x_3718_; size_t v___x_3719_; 
v___x_3718_ = ((size_t)1ULL);
v___x_3719_ = lean_usize_add(v_i_3713_, v___x_3718_);
v_i_3713_ = v___x_3719_;
v_b_3715_ = v___y_3717_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3___boxed(lean_object* v_as_3726_, lean_object* v_i_3727_, lean_object* v_stop_3728_, lean_object* v_b_3729_){
_start:
{
size_t v_i_boxed_3730_; size_t v_stop_boxed_3731_; lean_object* v_res_3732_; 
v_i_boxed_3730_ = lean_unbox_usize(v_i_3727_);
lean_dec(v_i_3727_);
v_stop_boxed_3731_ = lean_unbox_usize(v_stop_3728_);
lean_dec(v_stop_3728_);
v_res_3732_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3(v_as_3726_, v_i_boxed_3730_, v_stop_boxed_3731_, v_b_3729_);
lean_dec_ref(v_as_3726_);
return v_res_3732_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(lean_object* v_s_3742_, lean_object* v_uploads_3743_, lean_object* v_noun_3744_){
_start:
{
lean_object* v___x_3746_; lean_object* v___y_3748_; lean_object* v___x_3797_; lean_object* v___x_3798_; uint8_t v___x_3799_; 
v___x_3746_ = lean_unsigned_to_nat(0u);
v___x_3797_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_3798_ = lean_array_get_size(v_uploads_3743_);
v___x_3799_ = lean_nat_dec_lt(v___x_3746_, v___x_3798_);
if (v___x_3799_ == 0)
{
v___y_3748_ = v___x_3797_;
goto v___jp_3747_;
}
else
{
size_t v___x_3800_; size_t v___x_3801_; lean_object* v___x_3802_; 
v___x_3800_ = ((size_t)0ULL);
v___x_3801_ = lean_usize_of_nat(v___x_3798_);
v___x_3802_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__3(v_uploads_3743_, v___x_3800_, v___x_3801_, v___x_3797_);
v___y_3748_ = v___x_3802_;
goto v___jp_3747_;
}
v___jp_3747_:
{
lean_object* v___x_3749_; lean_object* v_ups_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v_fst_3754_; 
v___x_3749_ = lean_array_get_size(v___y_3748_);
v_ups_3750_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_uploads_3743_, v___y_3748_, v___x_3746_, v___x_3749_);
lean_dec_ref(v___y_3748_);
v___x_3751_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0));
lean_inc_ref(v_ups_3750_);
lean_inc_ref(v_s_3742_);
v___x_3752_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjects___boxed), 6, 4);
lean_closure_set(v___x_3752_, 0, v_s_3742_);
lean_closure_set(v___x_3752_, 1, v_ups_3750_);
lean_closure_set(v___x_3752_, 2, v___x_3751_);
lean_closure_set(v___x_3752_, 3, v_noun_3744_);
v___x_3753_ = l_Lake_LoggerIO_captureLog___redArg(v___x_3752_);
v_fst_3754_ = lean_ctor_get(v___x_3753_, 0);
lean_inc(v_fst_3754_);
if (lean_obj_tag(v_fst_3754_) == 0)
{
lean_object* v_snd_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; 
lean_dec_ref(v_ups_3750_);
v_snd_3755_ = lean_ctor_get(v___x_3753_, 1);
lean_inc(v_snd_3755_);
lean_dec_ref(v___x_3753_);
v___x_3756_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1));
v___x_3757_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3742_);
v___x_3758_ = lean_string_append(v___x_3756_, v___x_3757_);
lean_dec_ref(v___x_3757_);
v___x_3759_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2));
v___x_3760_ = lean_string_append(v___x_3758_, v___x_3759_);
v___x_3761_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3755_, v___x_3760_);
lean_dec_ref(v___x_3760_);
lean_dec(v_snd_3755_);
v___x_3762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3762_, 0, v___x_3761_);
v___x_3763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3763_, 0, v___x_3762_);
return v___x_3763_;
}
else
{
lean_object* v_val_3764_; lean_object* v___x_3766_; uint8_t v_isShared_3767_; uint8_t v_isSharedCheck_3796_; 
v_val_3764_ = lean_ctor_get(v_fst_3754_, 0);
v_isSharedCheck_3796_ = !lean_is_exclusive(v_fst_3754_);
if (v_isSharedCheck_3796_ == 0)
{
v___x_3766_ = v_fst_3754_;
v_isShared_3767_ = v_isSharedCheck_3796_;
goto v_resetjp_3765_;
}
else
{
lean_inc(v_val_3764_);
lean_dec(v_fst_3754_);
v___x_3766_ = lean_box(0);
v_isShared_3767_ = v_isSharedCheck_3796_;
goto v_resetjp_3765_;
}
v_resetjp_3765_:
{
lean_object* v_snd_3768_; lean_object* v_uploaded_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; uint8_t v___x_3772_; 
v_snd_3768_ = lean_ctor_get(v___x_3753_, 1);
lean_inc(v_snd_3768_);
lean_dec_ref(v___x_3753_);
v_uploaded_3769_ = lean_ctor_get(v_val_3764_, 0);
lean_inc_ref(v_uploaded_3769_);
lean_dec(v_val_3764_);
v___x_3770_ = lean_array_get_size(v_uploaded_3769_);
lean_dec_ref(v_uploaded_3769_);
v___x_3771_ = lean_array_get_size(v_ups_3750_);
lean_dec_ref(v_ups_3750_);
v___x_3772_ = lean_nat_dec_eq(v___x_3770_, v___x_3771_);
if (v___x_3772_ == 0)
{
lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3789_; 
v___x_3773_ = lean_nat_sub(v___x_3771_, v___x_3770_);
v___x_3774_ = l_Nat_reprFast(v___x_3773_);
v___x_3775_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3));
v___x_3776_ = lean_string_append(v___x_3774_, v___x_3775_);
v___x_3777_ = l_Nat_reprFast(v___x_3771_);
v___x_3778_ = lean_string_append(v___x_3776_, v___x_3777_);
lean_dec_ref(v___x_3777_);
v___x_3779_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4));
v___x_3780_ = lean_string_append(v___x_3778_, v___x_3779_);
v___x_3781_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3742_);
v___x_3782_ = lean_string_append(v___x_3780_, v___x_3781_);
lean_dec_ref(v___x_3781_);
v___x_3783_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5));
v___x_3784_ = lean_string_append(v___x_3782_, v___x_3783_);
v___x_3785_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6));
v___x_3786_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3768_, v___x_3785_);
lean_dec(v_snd_3768_);
v___x_3787_ = lean_string_append(v___x_3784_, v___x_3786_);
lean_dec_ref(v___x_3786_);
if (v_isShared_3767_ == 0)
{
lean_ctor_set_tag(v___x_3766_, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3787_);
v___x_3789_ = v___x_3766_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3791_; 
v_reuseFailAlloc_3791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3791_, 0, v___x_3787_);
v___x_3789_ = v_reuseFailAlloc_3791_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
lean_object* v___x_3790_; 
v___x_3790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3790_, 0, v___x_3789_);
return v___x_3790_;
}
}
else
{
lean_object* v___x_3792_; lean_object* v___x_3794_; 
lean_dec(v_snd_3768_);
lean_dec_ref(v_s_3742_);
v___x_3792_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_3767_ == 0)
{
lean_ctor_set_tag(v___x_3766_, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3792_);
v___x_3794_ = v___x_3766_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3795_; 
v_reuseFailAlloc_3795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3795_, 0, v___x_3792_);
v___x_3794_ = v_reuseFailAlloc_3795_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
return v___x_3794_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___boxed(lean_object* v_s_3803_, lean_object* v_uploads_3804_, lean_object* v_noun_3805_, lean_object* v_a_3806_){
_start:
{
lean_object* v_res_3807_; 
v_res_3807_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3803_, v_uploads_3804_, v_noun_3805_);
lean_dec_ref(v_uploads_3804_);
return v_res_3807_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0(lean_object* v_bytes_3809_, lean_object* v_url_3810_, lean_object* v_s_3811_, lean_object* v_path_3812_, lean_object* v_h_3813_, lean_object* v_tmp_3814_){
_start:
{
lean_object* v_e_3817_; lean_object* v___x_3820_; 
v___x_3820_ = lean_io_prim_handle_write(v_h_3813_, v_bytes_3809_);
if (lean_obj_tag(v___x_3820_) == 0)
{
lean_object* v___x_3821_; 
lean_dec_ref_known(v___x_3820_, 1);
v___x_3821_ = lean_io_prim_handle_flush(v_h_3813_);
if (lean_obj_tag(v___x_3821_) == 0)
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v_a_3827_; 
lean_dec_ref_known(v___x_3821_, 1);
lean_inc_ref(v_url_3810_);
v___x_3822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3822_, 0, v_tmp_3814_);
lean_ctor_set(v___x_3822_, 1, v_url_3810_);
v___x_3823_ = lean_unsigned_to_nat(1u);
v___x_3824_ = lean_mk_empty_array_with_capacity(v___x_3823_);
v___x_3825_ = lean_array_push(v___x_3824_, v___x_3822_);
lean_inc_ref(v_path_3812_);
lean_inc_ref(v_s_3811_);
v___x_3826_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3811_, v___x_3825_, v_path_3812_);
lean_dec_ref(v___x_3825_);
v_a_3827_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_a_3827_);
lean_dec_ref(v___x_3826_);
if (lean_obj_tag(v_a_3827_) == 0)
{
lean_object* v_a_3828_; 
lean_dec_ref(v_path_3812_);
lean_dec_ref(v_s_3811_);
lean_dec_ref(v_url_3810_);
v_a_3828_ = lean_ctor_get(v_a_3827_, 0);
lean_inc(v_a_3828_);
lean_dec_ref_known(v_a_3827_, 1);
v_e_3817_ = v_a_3828_;
goto v___jp_3816_;
}
else
{
lean_object* v___x_3829_; 
lean_dec(v_a_3827_);
v___x_3829_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_3811_, v_path_3812_);
if (lean_obj_tag(v___x_3829_) == 0)
{
lean_object* v_a_3830_; lean_object* v___x_3832_; uint8_t v_isShared_3833_; uint8_t v_isSharedCheck_3859_; 
v_a_3830_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3832_ = v___x_3829_;
v_isShared_3833_ = v_isSharedCheck_3859_;
goto v_resetjp_3831_;
}
else
{
lean_inc(v_a_3830_);
lean_dec(v___x_3829_);
v___x_3832_ = lean_box(0);
v_isShared_3833_ = v_isSharedCheck_3859_;
goto v_resetjp_3831_;
}
v_resetjp_3831_:
{
if (lean_obj_tag(v_a_3830_) == 0)
{
lean_object* v_a_3834_; 
lean_del_object(v___x_3832_);
lean_dec_ref(v_url_3810_);
v_a_3834_ = lean_ctor_get(v_a_3830_, 0);
lean_inc(v_a_3834_);
lean_dec_ref_known(v_a_3830_, 1);
v_e_3817_ = v_a_3834_;
goto v___jp_3816_;
}
else
{
lean_object* v_a_3835_; lean_object* v___x_3837_; uint8_t v_isShared_3838_; uint8_t v_isSharedCheck_3858_; 
v_a_3835_ = lean_ctor_get(v_a_3830_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v_a_3830_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3837_ = v_a_3830_;
v_isShared_3838_ = v_isSharedCheck_3858_;
goto v_resetjp_3836_;
}
else
{
lean_inc(v_a_3835_);
lean_dec(v_a_3830_);
v___x_3837_ = lean_box(0);
v_isShared_3838_ = v_isSharedCheck_3858_;
goto v_resetjp_3836_;
}
v_resetjp_3836_:
{
if (lean_obj_tag(v_a_3835_) == 0)
{
lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3842_; 
v___x_3839_ = ((lean_object*)(l_Lake_Usage_SharedStore_putObject___lam__0___closed__0));
v___x_3840_ = lean_string_append(v_url_3810_, v___x_3839_);
if (v_isShared_3838_ == 0)
{
lean_ctor_set_tag(v___x_3837_, 0);
lean_ctor_set(v___x_3837_, 0, v___x_3840_);
v___x_3842_ = v___x_3837_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3846_; 
v_reuseFailAlloc_3846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3846_, 0, v___x_3840_);
v___x_3842_ = v_reuseFailAlloc_3846_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
lean_object* v___x_3844_; 
if (v_isShared_3833_ == 0)
{
lean_ctor_set(v___x_3832_, 0, v___x_3842_);
v___x_3844_ = v___x_3832_;
goto v_reusejp_3843_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3842_);
v___x_3844_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3843_;
}
v_reusejp_3843_:
{
return v___x_3844_;
}
}
}
else
{
lean_object* v_val_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; uint8_t v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3853_; 
lean_dec_ref(v_url_3810_);
v_val_3847_ = lean_ctor_get(v_a_3835_, 0);
lean_inc(v_val_3847_);
lean_dec_ref_known(v_a_3835_, 1);
v___x_3848_ = l_Lake_sha256Bytes(v_val_3847_);
lean_dec(v_val_3847_);
v___x_3849_ = l_Lake_sha256Bytes(v_bytes_3809_);
v___x_3850_ = l_Lake_instBEqSha256_beq(v___x_3848_, v___x_3849_);
lean_dec_ref(v___x_3849_);
lean_dec_ref(v___x_3848_);
v___x_3851_ = lean_box(v___x_3850_);
if (v_isShared_3838_ == 0)
{
lean_ctor_set(v___x_3837_, 0, v___x_3851_);
v___x_3853_ = v___x_3837_;
goto v_reusejp_3852_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v___x_3851_);
v___x_3853_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3852_;
}
v_reusejp_3852_:
{
lean_object* v___x_3855_; 
if (v_isShared_3833_ == 0)
{
lean_ctor_set(v___x_3832_, 0, v___x_3853_);
v___x_3855_ = v___x_3832_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v___x_3853_);
v___x_3855_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
return v___x_3855_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3867_; 
lean_dec_ref(v_url_3810_);
v_a_3860_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3867_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3867_ == 0)
{
v___x_3862_ = v___x_3829_;
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_a_3860_);
lean_dec(v___x_3829_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
lean_object* v___x_3865_; 
if (v_isShared_3863_ == 0)
{
v___x_3865_ = v___x_3862_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3866_; 
v_reuseFailAlloc_3866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3866_, 0, v_a_3860_);
v___x_3865_ = v_reuseFailAlloc_3866_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
return v___x_3865_;
}
}
}
}
}
else
{
lean_object* v_a_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3875_; 
lean_dec_ref(v_tmp_3814_);
lean_dec_ref(v_path_3812_);
lean_dec_ref(v_s_3811_);
lean_dec_ref(v_url_3810_);
v_a_3868_ = lean_ctor_get(v___x_3821_, 0);
v_isSharedCheck_3875_ = !lean_is_exclusive(v___x_3821_);
if (v_isSharedCheck_3875_ == 0)
{
v___x_3870_ = v___x_3821_;
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_a_3868_);
lean_dec(v___x_3821_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v___x_3873_; 
if (v_isShared_3871_ == 0)
{
v___x_3873_ = v___x_3870_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_a_3868_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
}
else
{
lean_object* v_a_3876_; lean_object* v___x_3878_; uint8_t v_isShared_3879_; uint8_t v_isSharedCheck_3883_; 
lean_dec_ref(v_tmp_3814_);
lean_dec_ref(v_path_3812_);
lean_dec_ref(v_s_3811_);
lean_dec_ref(v_url_3810_);
v_a_3876_ = lean_ctor_get(v___x_3820_, 0);
v_isSharedCheck_3883_ = !lean_is_exclusive(v___x_3820_);
if (v_isSharedCheck_3883_ == 0)
{
v___x_3878_ = v___x_3820_;
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
else
{
lean_inc(v_a_3876_);
lean_dec(v___x_3820_);
v___x_3878_ = lean_box(0);
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
v_resetjp_3877_:
{
lean_object* v___x_3881_; 
if (v_isShared_3879_ == 0)
{
v___x_3881_ = v___x_3878_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3882_; 
v_reuseFailAlloc_3882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3882_, 0, v_a_3876_);
v___x_3881_ = v_reuseFailAlloc_3882_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
return v___x_3881_;
}
}
}
v___jp_3816_:
{
lean_object* v___x_3818_; lean_object* v___x_3819_; 
v___x_3818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3818_, 0, v_e_3817_);
v___x_3819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3819_, 0, v___x_3818_);
return v___x_3819_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0___boxed(lean_object* v_bytes_3884_, lean_object* v_url_3885_, lean_object* v_s_3886_, lean_object* v_path_3887_, lean_object* v_h_3888_, lean_object* v_tmp_3889_, lean_object* v___y_3890_){
_start:
{
lean_object* v_res_3891_; 
v_res_3891_ = l_Lake_Usage_SharedStore_putObject___lam__0(v_bytes_3884_, v_url_3885_, v_s_3886_, v_path_3887_, v_h_3888_, v_tmp_3889_);
lean_dec(v_h_3888_);
lean_dec_ref(v_bytes_3884_);
return v_res_3891_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject(lean_object* v_s_3892_, lean_object* v_path_3893_, lean_object* v_bytes_3894_){
_start:
{
lean_object* v_url_3896_; lean_object* v___f_3897_; lean_object* v___x_3898_; 
lean_inc_ref(v_s_3892_);
v_url_3896_ = l_Lake_CacheService_remoteUsageUrl(v_s_3892_, v_path_3893_);
v___f_3897_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_putObject___lam__0___boxed), 7, 4);
lean_closure_set(v___f_3897_, 0, v_bytes_3894_);
lean_closure_set(v___f_3897_, 1, v_url_3896_);
lean_closure_set(v___f_3897_, 2, v_s_3892_);
lean_closure_set(v___f_3897_, 3, v_path_3893_);
v___x_3898_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_3897_);
return v___x_3898_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___boxed(lean_object* v_s_3899_, lean_object* v_path_3900_, lean_object* v_bytes_3901_, lean_object* v_a_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Lake_Usage_SharedStore_putObject(v_s_3899_, v_path_3900_, v_bytes_3901_);
return v_res_3903_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries(void){
_start:
{
lean_object* v___x_3904_; 
v___x_3904_ = lean_unsigned_to_nat(8u);
return v___x_3904_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(lean_object* v_x_3905_, lean_object* v_x_3906_){
_start:
{
if (lean_obj_tag(v_x_3905_) == 0)
{
if (lean_obj_tag(v_x_3906_) == 0)
{
uint8_t v___x_3907_; 
v___x_3907_ = 1;
return v___x_3907_;
}
else
{
uint8_t v___x_3908_; 
v___x_3908_ = 0;
return v___x_3908_;
}
}
else
{
if (lean_obj_tag(v_x_3906_) == 0)
{
uint8_t v___x_3909_; 
v___x_3909_ = 0;
return v___x_3909_;
}
else
{
lean_object* v_val_3910_; lean_object* v_val_3911_; uint8_t v___x_3912_; 
v_val_3910_ = lean_ctor_get(v_x_3905_, 0);
v_val_3911_ = lean_ctor_get(v_x_3906_, 0);
v___x_3912_ = l_Lake_instBEqSha256_beq(v_val_3910_, v_val_3911_);
return v___x_3912_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0___boxed(lean_object* v_x_3913_, lean_object* v_x_3914_){
_start:
{
uint8_t v_res_3915_; lean_object* v_r_3916_; 
v_res_3915_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v_x_3913_, v_x_3914_);
lean_dec(v_x_3914_);
lean_dec(v_x_3913_);
v_r_3916_ = lean_box(v_res_3915_);
return v_r_3916_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(lean_object* v_name_3917_, lean_object* v_as_3918_, size_t v_i_3919_, size_t v_stop_3920_, lean_object* v_b_3921_){
_start:
{
lean_object* v___y_3923_; uint8_t v___x_3927_; 
v___x_3927_ = lean_usize_dec_eq(v_i_3919_, v_stop_3920_);
if (v___x_3927_ == 0)
{
lean_object* v___x_3928_; uint8_t v___x_3929_; 
v___x_3928_ = lean_array_uget_borrowed(v_as_3918_, v_i_3919_);
v___x_3929_ = l_Lake_instBEqSha256_beq(v___x_3928_, v_name_3917_);
if (v___x_3929_ == 0)
{
lean_object* v___x_3930_; 
lean_inc(v___x_3928_);
v___x_3930_ = lean_array_push(v_b_3921_, v___x_3928_);
v___y_3923_ = v___x_3930_;
goto v___jp_3922_;
}
else
{
v___y_3923_ = v_b_3921_;
goto v___jp_3922_;
}
}
else
{
return v_b_3921_;
}
v___jp_3922_:
{
size_t v___x_3924_; size_t v___x_3925_; 
v___x_3924_ = ((size_t)1ULL);
v___x_3925_ = lean_usize_add(v_i_3919_, v___x_3924_);
v_i_3919_ = v___x_3925_;
v_b_3921_ = v___y_3923_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3___boxed(lean_object* v_name_3931_, lean_object* v_as_3932_, lean_object* v_i_3933_, lean_object* v_stop_3934_, lean_object* v_b_3935_){
_start:
{
size_t v_i_boxed_3936_; size_t v_stop_boxed_3937_; lean_object* v_res_3938_; 
v_i_boxed_3936_ = lean_unbox_usize(v_i_3933_);
lean_dec(v_i_3933_);
v_stop_boxed_3937_ = lean_unbox_usize(v_stop_3934_);
lean_dec(v_stop_3934_);
v_res_3938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3931_, v_as_3932_, v_i_boxed_3936_, v_stop_boxed_3937_, v_b_3935_);
lean_dec_ref(v_as_3932_);
lean_dec_ref(v_name_3931_);
return v_res_3938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(size_t v_sz_3939_, size_t v_i_3940_, lean_object* v_bs_3941_){
_start:
{
uint8_t v___x_3942_; 
v___x_3942_ = lean_usize_dec_lt(v_i_3940_, v_sz_3939_);
if (v___x_3942_ == 0)
{
return v_bs_3941_;
}
else
{
lean_object* v_v_3943_; lean_object* v___x_3944_; lean_object* v_bs_x27_3945_; lean_object* v___x_3946_; size_t v___x_3947_; size_t v___x_3948_; lean_object* v___x_3949_; 
v_v_3943_ = lean_array_uget(v_bs_3941_, v_i_3940_);
v___x_3944_ = lean_unsigned_to_nat(0u);
v_bs_x27_3945_ = lean_array_uset(v_bs_3941_, v_i_3940_, v___x_3944_);
v___x_3946_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3946_, 0, v_v_3943_);
v___x_3947_ = ((size_t)1ULL);
v___x_3948_ = lean_usize_add(v_i_3940_, v___x_3947_);
v___x_3949_ = lean_array_uset(v_bs_x27_3945_, v_i_3940_, v___x_3946_);
v_i_3940_ = v___x_3948_;
v_bs_3941_ = v___x_3949_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1___boxed(lean_object* v_sz_3951_, lean_object* v_i_3952_, lean_object* v_bs_3953_){
_start:
{
size_t v_sz_boxed_3954_; size_t v_i_boxed_3955_; lean_object* v_res_3956_; 
v_sz_boxed_3954_ = lean_unbox_usize(v_sz_3951_);
lean_dec(v_sz_3951_);
v_i_boxed_3955_ = lean_unbox_usize(v_i_3952_);
lean_dec(v_i_3952_);
v_res_3956_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_boxed_3954_, v_i_boxed_3955_, v_bs_3953_);
return v_res_3956_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(lean_object* v_a_3957_){
_start:
{
size_t v_sz_3958_; size_t v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; 
v_sz_3958_ = lean_array_size(v_a_3957_);
v___x_3959_ = ((size_t)0ULL);
v___x_3960_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_3958_, v___x_3959_, v_a_3957_);
v___x_3961_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3961_, 0, v___x_3960_);
return v___x_3961_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(lean_object* v_as_3962_, size_t v_i_3963_, size_t v_stop_3964_, lean_object* v_b_3965_){
_start:
{
uint8_t v___x_3966_; 
v___x_3966_ = lean_usize_dec_eq(v_i_3963_, v_stop_3964_);
if (v___x_3966_ == 0)
{
uint8_t v___x_3967_; lean_object* v___x_3968_; size_t v___x_3969_; size_t v___x_3970_; 
lean_dec(v_b_3965_);
v___x_3967_ = lean_byte_array_uget(v_as_3962_, v_i_3963_);
v___x_3968_ = lean_uint8_to_nat(v___x_3967_);
v___x_3969_ = ((size_t)1ULL);
v___x_3970_ = lean_usize_add(v_i_3963_, v___x_3969_);
v_i_3963_ = v___x_3970_;
v_b_3965_ = v___x_3968_;
goto _start;
}
else
{
return v_b_3965_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2___boxed(lean_object* v_as_3972_, lean_object* v_i_3973_, lean_object* v_stop_3974_, lean_object* v_b_3975_){
_start:
{
size_t v_i_boxed_3976_; size_t v_stop_boxed_3977_; lean_object* v_res_3978_; 
v_i_boxed_3976_ = lean_unbox_usize(v_i_3973_);
lean_dec(v_i_3973_);
v_stop_boxed_3977_ = lean_unbox_usize(v_stop_3974_);
lean_dec(v_stop_3974_);
v_res_3978_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_as_3972_, v_i_boxed_3976_, v_stop_boxed_3977_, v_b_3975_);
lean_dec_ref(v_as_3972_);
return v_res_3978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(lean_object* v_s_3987_, lean_object* v_identity_3988_, lean_object* v_name_3989_, lean_object* v___x_3990_, lean_object* v_url_3991_, lean_object* v_range_3992_, lean_object* v_b_3993_, lean_object* v_i_3994_){
_start:
{
lean_object* v_stop_3996_; lean_object* v_step_3997_; uint8_t v___x_3998_; 
v_stop_3996_ = lean_ctor_get(v_range_3992_, 1);
v_step_3997_ = lean_ctor_get(v_range_3992_, 2);
v___x_3998_ = lean_nat_dec_lt(v_i_3994_, v_stop_3996_);
if (v___x_3998_ == 0)
{
lean_object* v___x_3999_; 
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v___x_3999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3999_, 0, v_b_3993_);
return v___x_3999_;
}
else
{
lean_object* v___x_4000_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___y_4009_; lean_object* v___x_4018_; 
lean_dec_ref(v_b_3993_);
v___x_4000_ = lean_box(0);
v___x_4004_ = lean_unsigned_to_nat(0u);
v___x_4005_ = lean_unsigned_to_nat(1u);
v___x_4006_ = lean_box(0);
v___x_4007_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_s_3987_);
v___x_4018_ = l_Lake_Usage_SharedStore_readIndex(v_s_3987_, v_identity_3988_);
if (lean_obj_tag(v___x_4018_) == 0)
{
lean_object* v_a_4019_; lean_object* v___x_4021_; uint8_t v_isShared_4022_; uint8_t v_isSharedCheck_4029_; 
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v_a_4019_ = lean_ctor_get(v___x_4018_, 0);
v_isSharedCheck_4029_ = !lean_is_exclusive(v___x_4018_);
if (v_isSharedCheck_4029_ == 0)
{
v___x_4021_ = v___x_4018_;
v_isShared_4022_ = v_isSharedCheck_4029_;
goto v_resetjp_4020_;
}
else
{
lean_inc(v_a_4019_);
lean_dec(v___x_4018_);
v___x_4021_ = lean_box(0);
v_isShared_4022_ = v_isSharedCheck_4029_;
goto v_resetjp_4020_;
}
v_resetjp_4020_:
{
lean_object* v___x_4024_; 
if (v_isShared_4022_ == 0)
{
v___x_4024_ = v___x_4021_;
goto v_reusejp_4023_;
}
else
{
lean_object* v_reuseFailAlloc_4028_; 
v_reuseFailAlloc_4028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4028_, 0, v_a_4019_);
v___x_4024_ = v_reuseFailAlloc_4028_;
goto v_reusejp_4023_;
}
v_reusejp_4023_:
{
lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; 
v___x_4025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4025_, 0, v___x_4024_);
v___x_4026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4026_, 0, v___x_4025_);
lean_ctor_set(v___x_4026_, 1, v___x_4000_);
v___x_4027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4027_, 0, v___x_4026_);
return v___x_4027_;
}
}
}
else
{
lean_object* v_a_4030_; lean_object* v_fst_4031_; lean_object* v_snd_4032_; lean_object* v___x_4034_; uint8_t v_isShared_4035_; uint8_t v_isSharedCheck_4117_; 
v_a_4030_ = lean_ctor_get(v___x_4018_, 0);
lean_inc(v_a_4030_);
lean_dec_ref_known(v___x_4018_, 1);
v_fst_4031_ = lean_ctor_get(v_a_4030_, 0);
v_snd_4032_ = lean_ctor_get(v_a_4030_, 1);
v_isSharedCheck_4117_ = !lean_is_exclusive(v_a_4030_);
if (v_isSharedCheck_4117_ == 0)
{
v___x_4034_ = v_a_4030_;
v_isShared_4035_ = v_isSharedCheck_4117_;
goto v_resetjp_4033_;
}
else
{
lean_inc(v_snd_4032_);
lean_inc(v_fst_4031_);
lean_dec(v_a_4030_);
v___x_4034_ = lean_box(0);
v_isShared_4035_ = v_isSharedCheck_4117_;
goto v_resetjp_4033_;
}
v_resetjp_4033_:
{
lean_object* v___y_4037_; lean_object* v___y_4038_; lean_object* v___y_4100_; lean_object* v___x_4113_; uint8_t v___x_4114_; 
v___x_4113_ = lean_array_get_size(v_fst_4031_);
v___x_4114_ = lean_nat_dec_lt(v___x_4004_, v___x_4113_);
if (v___x_4114_ == 0)
{
v___y_4100_ = v___x_4006_;
goto v___jp_4099_;
}
else
{
lean_object* v___x_4115_; lean_object* v___x_4116_; 
v___x_4115_ = lean_array_fget_borrowed(v_fst_4031_, v___x_4004_);
lean_inc(v___x_4115_);
v___x_4116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4116_, 0, v___x_4115_);
v___y_4100_ = v___x_4116_;
goto v___jp_4099_;
}
v___jp_4036_:
{
lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; 
v___x_4039_ = l_Array_append___redArg(v___y_4037_, v___y_4038_);
lean_dec_ref(v___y_4038_);
v___x_4040_ = lean_unsigned_to_nat(16u);
v___x_4041_ = l_Array_extract___redArg(v___x_4039_, v___x_4004_, v___x_4040_);
lean_dec_ref(v___x_4039_);
v___x_4042_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_4041_);
v___x_4043_ = l_Lake_Usage_canonicalJson(v___x_4042_);
lean_inc_ref(v_url_3991_);
lean_inc_ref(v___x_3990_);
v___x_4044_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjectIf___boxed), 6, 4);
lean_closure_set(v___x_4044_, 0, v___x_3990_);
lean_closure_set(v___x_4044_, 1, v_url_3991_);
lean_closure_set(v___x_4044_, 2, v___x_4043_);
lean_closure_set(v___x_4044_, 3, v_snd_4032_);
v___x_4045_ = l_Lake_Usage_tryLog___redArg(v___x_4044_);
if (lean_obj_tag(v___x_4045_) == 0)
{
lean_object* v_a_4046_; lean_object* v___x_4048_; uint8_t v_isShared_4049_; uint8_t v_isSharedCheck_4058_; 
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v_a_4046_ = lean_ctor_get(v___x_4045_, 0);
v_isSharedCheck_4058_ = !lean_is_exclusive(v___x_4045_);
if (v_isSharedCheck_4058_ == 0)
{
v___x_4048_ = v___x_4045_;
v_isShared_4049_ = v_isSharedCheck_4058_;
goto v_resetjp_4047_;
}
else
{
lean_inc(v_a_4046_);
lean_dec(v___x_4045_);
v___x_4048_ = lean_box(0);
v_isShared_4049_ = v_isSharedCheck_4058_;
goto v_resetjp_4047_;
}
v_resetjp_4047_:
{
lean_object* v___x_4051_; 
if (v_isShared_4049_ == 0)
{
v___x_4051_ = v___x_4048_;
goto v_reusejp_4050_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v_a_4046_);
v___x_4051_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4050_;
}
v_reusejp_4050_:
{
lean_object* v___x_4052_; lean_object* v___x_4054_; 
v___x_4052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4052_, 0, v___x_4051_);
if (v_isShared_4035_ == 0)
{
lean_ctor_set(v___x_4034_, 1, v___x_4000_);
lean_ctor_set(v___x_4034_, 0, v___x_4052_);
v___x_4054_ = v___x_4034_;
goto v_reusejp_4053_;
}
else
{
lean_object* v_reuseFailAlloc_4056_; 
v_reuseFailAlloc_4056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4056_, 0, v___x_4052_);
lean_ctor_set(v_reuseFailAlloc_4056_, 1, v___x_4000_);
v___x_4054_ = v_reuseFailAlloc_4056_;
goto v_reusejp_4053_;
}
v_reusejp_4053_:
{
lean_object* v___x_4055_; 
v___x_4055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4055_, 0, v___x_4054_);
return v___x_4055_;
}
}
}
}
else
{
lean_object* v_a_4059_; lean_object* v___x_4061_; uint8_t v_isShared_4062_; uint8_t v_isSharedCheck_4098_; 
v_a_4059_ = lean_ctor_get(v___x_4045_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v___x_4045_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4061_ = v___x_4045_;
v_isShared_4062_ = v_isSharedCheck_4098_;
goto v_resetjp_4060_;
}
else
{
lean_inc(v_a_4059_);
lean_dec(v___x_4045_);
v___x_4061_ = lean_box(0);
v_isShared_4062_ = v_isSharedCheck_4098_;
goto v_resetjp_4060_;
}
v_resetjp_4060_:
{
lean_object* v_code_4063_; lean_object* v___x_4064_; uint8_t v___x_4065_; 
v_code_4063_ = lean_ctor_get(v_a_4059_, 0);
lean_inc(v_code_4063_);
lean_dec(v_a_4059_);
v___x_4064_ = lean_unsigned_to_nat(200u);
v___x_4065_ = lean_nat_dec_eq(v_code_4063_, v___x_4064_);
if (v___x_4065_ == 0)
{
lean_object* v___x_4066_; uint8_t v___x_4067_; 
v___x_4066_ = lean_unsigned_to_nat(201u);
v___x_4067_ = lean_nat_dec_eq(v_code_4063_, v___x_4066_);
if (v___x_4067_ == 0)
{
lean_object* v___x_4068_; uint8_t v___x_4069_; 
v___x_4068_ = lean_unsigned_to_nat(412u);
v___x_4069_ = lean_nat_dec_eq(v_code_4063_, v___x_4068_);
if (v___x_4069_ == 0)
{
lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4075_; 
lean_dec(v_i_3994_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v___x_4070_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_4071_ = lean_string_append(v_url_3991_, v___x_4070_);
v___x_4072_ = l_Nat_reprFast(v_code_4063_);
v___x_4073_ = lean_string_append(v___x_4071_, v___x_4072_);
lean_dec_ref(v___x_4072_);
if (v_isShared_4062_ == 0)
{
lean_ctor_set_tag(v___x_4061_, 0);
lean_ctor_set(v___x_4061_, 0, v___x_4073_);
v___x_4075_ = v___x_4061_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v___x_4073_);
v___x_4075_ = v_reuseFailAlloc_4081_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
lean_object* v___x_4076_; lean_object* v___x_4078_; 
v___x_4076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4076_, 0, v___x_4075_);
if (v_isShared_4035_ == 0)
{
lean_ctor_set(v___x_4034_, 1, v___x_4000_);
lean_ctor_set(v___x_4034_, 0, v___x_4076_);
v___x_4078_ = v___x_4034_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4080_; 
v_reuseFailAlloc_4080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4080_, 0, v___x_4076_);
lean_ctor_set(v_reuseFailAlloc_4080_, 1, v___x_4000_);
v___x_4078_ = v_reuseFailAlloc_4080_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
lean_object* v___x_4079_; 
v___x_4079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4079_, 0, v___x_4078_);
return v___x_4079_;
}
}
}
else
{
size_t v___x_4082_; lean_object* v___x_4083_; 
lean_dec(v_code_4063_);
lean_del_object(v___x_4061_);
lean_del_object(v___x_4034_);
v___x_4082_ = ((size_t)1ULL);
v___x_4083_ = lean_io_get_random_bytes(v___x_4082_);
if (lean_obj_tag(v___x_4083_) == 0)
{
lean_object* v_a_4084_; lean_object* v___x_4085_; uint8_t v___x_4086_; 
v_a_4084_ = lean_ctor_get(v___x_4083_, 0);
lean_inc(v_a_4084_);
lean_dec_ref_known(v___x_4083_, 1);
v___x_4085_ = lean_byte_array_size(v_a_4084_);
v___x_4086_ = lean_nat_dec_lt(v___x_4004_, v___x_4085_);
if (v___x_4086_ == 0)
{
lean_dec(v_a_4084_);
v___y_4009_ = v___x_4004_;
goto v___jp_4008_;
}
else
{
size_t v___x_4087_; size_t v___x_4088_; lean_object* v___x_4089_; 
v___x_4087_ = ((size_t)0ULL);
v___x_4088_ = lean_usize_of_nat(v___x_4085_);
v___x_4089_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_a_4084_, v___x_4087_, v___x_4088_, v___x_4004_);
lean_dec(v_a_4084_);
v___y_4009_ = v___x_4089_;
goto v___jp_4008_;
}
}
else
{
lean_object* v_a_4090_; lean_object* v___x_4092_; uint8_t v_isShared_4093_; uint8_t v_isSharedCheck_4097_; 
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v_a_4090_ = lean_ctor_get(v___x_4083_, 0);
v_isSharedCheck_4097_ = !lean_is_exclusive(v___x_4083_);
if (v_isSharedCheck_4097_ == 0)
{
v___x_4092_ = v___x_4083_;
v_isShared_4093_ = v_isSharedCheck_4097_;
goto v_resetjp_4091_;
}
else
{
lean_inc(v_a_4090_);
lean_dec(v___x_4083_);
v___x_4092_ = lean_box(0);
v_isShared_4093_ = v_isSharedCheck_4097_;
goto v_resetjp_4091_;
}
v_resetjp_4091_:
{
lean_object* v___x_4095_; 
if (v_isShared_4093_ == 0)
{
v___x_4095_ = v___x_4092_;
goto v_reusejp_4094_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v_a_4090_);
v___x_4095_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4094_;
}
v_reusejp_4094_:
{
return v___x_4095_;
}
}
}
}
}
else
{
lean_dec(v_code_4063_);
lean_del_object(v___x_4061_);
lean_del_object(v___x_4034_);
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
goto v___jp_4001_;
}
}
else
{
lean_dec(v_code_4063_);
lean_del_object(v___x_4061_);
lean_del_object(v___x_4034_);
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
goto v___jp_4001_;
}
}
}
}
v___jp_4099_:
{
lean_object* v___x_4101_; uint8_t v___x_4102_; 
lean_inc_ref(v_name_3989_);
v___x_4101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4101_, 0, v_name_3989_);
v___x_4102_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v___y_4100_, v___x_4101_);
lean_dec_ref_known(v___x_4101_, 1);
lean_dec(v___y_4100_);
if (v___x_4102_ == 0)
{
lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; uint8_t v___x_4107_; 
v___x_4103_ = lean_mk_empty_array_with_capacity(v___x_4005_);
lean_inc_ref(v_name_3989_);
v___x_4104_ = lean_array_push(v___x_4103_, v_name_3989_);
v___x_4105_ = lean_array_get_size(v_fst_4031_);
v___x_4106_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_4107_ = lean_nat_dec_lt(v___x_4004_, v___x_4105_);
if (v___x_4107_ == 0)
{
lean_dec(v_fst_4031_);
v___y_4037_ = v___x_4104_;
v___y_4038_ = v___x_4106_;
goto v___jp_4036_;
}
else
{
size_t v___x_4108_; size_t v___x_4109_; lean_object* v___x_4110_; 
v___x_4108_ = ((size_t)0ULL);
v___x_4109_ = lean_usize_of_nat(v___x_4105_);
v___x_4110_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3989_, v_fst_4031_, v___x_4108_, v___x_4109_, v___x_4106_);
lean_dec(v_fst_4031_);
v___y_4037_ = v___x_4104_;
v___y_4038_ = v___x_4110_;
goto v___jp_4036_;
}
}
else
{
lean_object* v___x_4111_; lean_object* v___x_4112_; 
lean_del_object(v___x_4034_);
lean_dec(v_snd_4032_);
lean_dec(v_fst_4031_);
lean_dec(v_i_3994_);
lean_dec_ref(v_url_3991_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_name_3989_);
lean_dec_ref(v_s_3987_);
v___x_4111_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_4112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4112_, 0, v___x_4111_);
return v___x_4112_;
}
}
}
}
v___jp_4001_:
{
lean_object* v___x_4002_; lean_object* v___x_4003_; 
v___x_4002_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_4003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4003_, 0, v___x_4002_);
return v___x_4003_;
}
v___jp_4008_:
{
lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; uint32_t v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; 
v___x_4010_ = lean_unsigned_to_nat(100u);
v___x_4011_ = lean_nat_add(v_i_3994_, v___x_4005_);
v___x_4012_ = lean_nat_mul(v___x_4010_, v___x_4011_);
lean_dec(v___x_4011_);
v___x_4013_ = lean_nat_add(v___x_4012_, v___y_4009_);
lean_dec(v___y_4009_);
lean_dec(v___x_4012_);
v___x_4014_ = lean_uint32_of_nat(v___x_4013_);
lean_dec(v___x_4013_);
v___x_4015_ = l_IO_sleep(v___x_4014_);
v___x_4016_ = lean_nat_add(v_i_3994_, v_step_3997_);
lean_dec(v_i_3994_);
v_b_3993_ = v___x_4007_;
v_i_3994_ = v___x_4016_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___boxed(lean_object* v_s_4118_, lean_object* v_identity_4119_, lean_object* v_name_4120_, lean_object* v___x_4121_, lean_object* v_url_4122_, lean_object* v_range_4123_, lean_object* v_b_4124_, lean_object* v_i_4125_, lean_object* v___y_4126_){
_start:
{
lean_object* v_res_4127_; 
v_res_4127_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_4118_, v_identity_4119_, v_name_4120_, v___x_4121_, v_url_4122_, v_range_4123_, v_b_4124_, v_i_4125_);
lean_dec_ref(v_range_4123_);
lean_dec_ref(v_identity_4119_);
return v_res_4127_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(lean_object* v_s_4136_, lean_object* v_identity_4137_, lean_object* v_name_4138_){
_start:
{
lean_object* v_url_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; 
lean_inc_ref_n(v_s_4136_, 2);
v_url_4140_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_4136_, v_identity_4137_);
v___x_4141_ = lean_unsigned_to_nat(0u);
v___x_4142_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0));
v___x_4143_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_url_4140_);
lean_inc_ref(v_name_4138_);
v___x_4144_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_4136_, v_identity_4137_, v_name_4138_, v_s_4136_, v_url_4140_, v___x_4142_, v___x_4143_, v___x_4141_);
if (lean_obj_tag(v___x_4144_) == 0)
{
lean_object* v_a_4145_; lean_object* v___x_4147_; uint8_t v_isShared_4148_; uint8_t v_isSharedCheck_4167_; 
v_a_4145_ = lean_ctor_get(v___x_4144_, 0);
v_isSharedCheck_4167_ = !lean_is_exclusive(v___x_4144_);
if (v_isSharedCheck_4167_ == 0)
{
v___x_4147_ = v___x_4144_;
v_isShared_4148_ = v_isSharedCheck_4167_;
goto v_resetjp_4146_;
}
else
{
lean_inc(v_a_4145_);
lean_dec(v___x_4144_);
v___x_4147_ = lean_box(0);
v_isShared_4148_ = v_isSharedCheck_4167_;
goto v_resetjp_4146_;
}
v_resetjp_4146_:
{
lean_object* v_fst_4149_; 
v_fst_4149_ = lean_ctor_get(v_a_4145_, 0);
lean_inc(v_fst_4149_);
lean_dec(v_a_4145_);
if (lean_obj_tag(v_fst_4149_) == 0)
{
lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4161_; 
v___x_4150_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1));
v___x_4151_ = lean_string_append(v_url_4140_, v___x_4150_);
v___x_4152_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2));
v___x_4153_ = lean_string_append(v___x_4151_, v___x_4152_);
v___x_4154_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3));
v___x_4155_ = lean_string_append(v___x_4153_, v___x_4154_);
v___x_4156_ = lean_string_append(v___x_4155_, v_name_4138_);
lean_dec_ref(v_name_4138_);
v___x_4157_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4));
v___x_4158_ = lean_string_append(v___x_4156_, v___x_4157_);
v___x_4159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4158_);
if (v_isShared_4148_ == 0)
{
lean_ctor_set(v___x_4147_, 0, v___x_4159_);
v___x_4161_ = v___x_4147_;
goto v_reusejp_4160_;
}
else
{
lean_object* v_reuseFailAlloc_4162_; 
v_reuseFailAlloc_4162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4162_, 0, v___x_4159_);
v___x_4161_ = v_reuseFailAlloc_4162_;
goto v_reusejp_4160_;
}
v_reusejp_4160_:
{
return v___x_4161_;
}
}
else
{
lean_object* v_val_4163_; lean_object* v___x_4165_; 
lean_dec_ref(v_url_4140_);
lean_dec_ref(v_name_4138_);
v_val_4163_ = lean_ctor_get(v_fst_4149_, 0);
lean_inc(v_val_4163_);
lean_dec_ref_known(v_fst_4149_, 1);
if (v_isShared_4148_ == 0)
{
lean_ctor_set(v___x_4147_, 0, v_val_4163_);
v___x_4165_ = v___x_4147_;
goto v_reusejp_4164_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v_val_4163_);
v___x_4165_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4164_;
}
v_reusejp_4164_:
{
return v___x_4165_;
}
}
}
}
else
{
lean_object* v_a_4168_; lean_object* v___x_4170_; uint8_t v_isShared_4171_; uint8_t v_isSharedCheck_4175_; 
lean_dec_ref(v_url_4140_);
lean_dec_ref(v_name_4138_);
v_a_4168_ = lean_ctor_get(v___x_4144_, 0);
v_isSharedCheck_4175_ = !lean_is_exclusive(v___x_4144_);
if (v_isSharedCheck_4175_ == 0)
{
v___x_4170_ = v___x_4144_;
v_isShared_4171_ = v_isSharedCheck_4175_;
goto v_resetjp_4169_;
}
else
{
lean_inc(v_a_4168_);
lean_dec(v___x_4144_);
v___x_4170_ = lean_box(0);
v_isShared_4171_ = v_isSharedCheck_4175_;
goto v_resetjp_4169_;
}
v_resetjp_4169_:
{
lean_object* v___x_4173_; 
if (v_isShared_4171_ == 0)
{
v___x_4173_ = v___x_4170_;
goto v_reusejp_4172_;
}
else
{
lean_object* v_reuseFailAlloc_4174_; 
v_reuseFailAlloc_4174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4174_, 0, v_a_4168_);
v___x_4173_ = v_reuseFailAlloc_4174_;
goto v_reusejp_4172_;
}
v_reusejp_4172_:
{
return v___x_4173_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___boxed(lean_object* v_s_4176_, lean_object* v_identity_4177_, lean_object* v_name_4178_, lean_object* v_a_4179_){
_start:
{
lean_object* v_res_4180_; 
v_res_4180_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_4176_, v_identity_4177_, v_name_4178_);
lean_dec_ref(v_identity_4177_);
return v_res_4180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(lean_object* v_s_4181_, lean_object* v_identity_4182_, lean_object* v_name_4183_, lean_object* v___x_4184_, lean_object* v_url_4185_, lean_object* v_range_4186_, lean_object* v_b_4187_, lean_object* v_i_4188_, lean_object* v_hs_4189_, lean_object* v_hl_4190_){
_start:
{
lean_object* v___x_4192_; 
v___x_4192_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_4181_, v_identity_4182_, v_name_4183_, v___x_4184_, v_url_4185_, v_range_4186_, v_b_4187_, v_i_4188_);
return v___x_4192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___boxed(lean_object* v_s_4193_, lean_object* v_identity_4194_, lean_object* v_name_4195_, lean_object* v___x_4196_, lean_object* v_url_4197_, lean_object* v_range_4198_, lean_object* v_b_4199_, lean_object* v_i_4200_, lean_object* v_hs_4201_, lean_object* v_hl_4202_, lean_object* v___y_4203_){
_start:
{
lean_object* v_res_4204_; 
v_res_4204_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(v_s_4193_, v_identity_4194_, v_name_4195_, v___x_4196_, v_url_4197_, v_range_4198_, v_b_4199_, v_i_4200_, v_hs_4201_, v_hl_4202_);
lean_dec_ref(v_range_4198_);
lean_dec_ref(v_identity_4194_);
return v_res_4204_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(size_t v_sz_4205_, size_t v_i_4206_, lean_object* v_bs_4207_){
_start:
{
uint8_t v___x_4208_; 
v___x_4208_ = lean_usize_dec_lt(v_i_4206_, v_sz_4205_);
if (v___x_4208_ == 0)
{
return v_bs_4207_;
}
else
{
lean_object* v_v_4209_; lean_object* v_snd_4210_; lean_object* v___x_4211_; lean_object* v_bs_x27_4212_; size_t v___x_4213_; size_t v___x_4214_; lean_object* v___x_4215_; 
v_v_4209_ = lean_array_uget_borrowed(v_bs_4207_, v_i_4206_);
v_snd_4210_ = lean_ctor_get(v_v_4209_, 1);
lean_inc(v_snd_4210_);
v___x_4211_ = lean_unsigned_to_nat(0u);
v_bs_x27_4212_ = lean_array_uset(v_bs_4207_, v_i_4206_, v___x_4211_);
v___x_4213_ = ((size_t)1ULL);
v___x_4214_ = lean_usize_add(v_i_4206_, v___x_4213_);
v___x_4215_ = lean_array_uset(v_bs_x27_4212_, v_i_4206_, v_snd_4210_);
v_i_4206_ = v___x_4214_;
v_bs_4207_ = v___x_4215_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0___boxed(lean_object* v_sz_4217_, lean_object* v_i_4218_, lean_object* v_bs_4219_){
_start:
{
size_t v_sz_boxed_4220_; size_t v_i_boxed_4221_; lean_object* v_res_4222_; 
v_sz_boxed_4220_ = lean_unbox_usize(v_sz_4217_);
lean_dec(v_sz_4217_);
v_i_boxed_4221_ = lean_unbox_usize(v_i_4218_);
lean_dec(v_i_4218_);
v_res_4222_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_boxed_4220_, v_i_boxed_4221_, v_bs_4219_);
return v_res_4222_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames(lean_object* v_e_4223_){
_start:
{
lean_object* v___x_4224_; lean_object* v_named_4225_; size_t v_sz_4226_; size_t v___x_4227_; lean_object* v___x_4228_; 
v___x_4224_ = l_Lake_Usage_Entry_retained(v_e_4223_);
v_named_4225_ = lean_ctor_get(v___x_4224_, 2);
lean_inc_ref(v_named_4225_);
lean_dec_ref(v___x_4224_);
v_sz_4226_ = lean_array_size(v_named_4225_);
v___x_4227_ = ((size_t)0ULL);
v___x_4228_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_4226_, v___x_4227_, v_named_4225_);
return v___x_4228_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames___boxed(lean_object* v_e_4229_){
_start:
{
lean_object* v_res_4230_; 
v_res_4230_ = l_Lake_Usage_Entry_blobNames(v_e_4229_);
lean_dec_ref(v_e_4229_);
return v_res_4230_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(lean_object* v_url_4231_){
_start:
{
lean_object* v___x_4232_; 
lean_inc_ref(v_url_4231_);
v___x_4232_ = l_Lake_urlOrigin_x3f(v_url_4231_);
if (lean_obj_tag(v___x_4232_) == 0)
{
return v_url_4231_;
}
else
{
lean_object* v_val_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; 
v_val_4233_ = lean_ctor_get(v___x_4232_, 0);
lean_inc(v_val_4233_);
lean_dec_ref_known(v___x_4232_, 1);
v___x_4234_ = lean_string_length(v_val_4233_);
lean_dec(v_val_4233_);
v___x_4235_ = lean_unsigned_to_nat(1u);
v___x_4236_ = lean_nat_add(v___x_4234_, v___x_4235_);
v___x_4237_ = lean_unsigned_to_nat(0u);
v___x_4238_ = lean_string_utf8_byte_size(v_url_4231_);
lean_inc_ref(v_url_4231_);
v___x_4239_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4239_, 0, v_url_4231_);
lean_ctor_set(v___x_4239_, 1, v___x_4237_);
lean_ctor_set(v___x_4239_, 2, v___x_4238_);
v___x_4240_ = l_String_Slice_Pos_nextn(v___x_4239_, v___x_4237_, v___x_4236_);
lean_dec_ref_known(v___x_4239_, 3);
v___x_4241_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4241_, 0, v_url_4231_);
lean_ctor_set(v___x_4241_, 1, v___x_4240_);
lean_ctor_set(v___x_4241_, 2, v___x_4238_);
v___x_4242_ = l_String_Slice_toString(v___x_4241_);
lean_dec_ref_known(v___x_4241_, 3);
return v___x_4242_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(lean_object* v_m_4243_, lean_object* v_a_4244_){
_start:
{
lean_object* v_buckets_4245_; lean_object* v___x_4246_; uint64_t v___x_4247_; uint64_t v___x_4248_; uint64_t v___x_4249_; uint64_t v_fold_4250_; uint64_t v___x_4251_; uint64_t v___x_4252_; uint64_t v___x_4253_; size_t v___x_4254_; size_t v___x_4255_; size_t v___x_4256_; size_t v___x_4257_; size_t v___x_4258_; lean_object* v___x_4259_; uint8_t v___x_4260_; 
v_buckets_4245_ = lean_ctor_get(v_m_4243_, 1);
v___x_4246_ = lean_array_get_size(v_buckets_4245_);
v___x_4247_ = lean_string_hash(v_a_4244_);
v___x_4248_ = 32ULL;
v___x_4249_ = lean_uint64_shift_right(v___x_4247_, v___x_4248_);
v_fold_4250_ = lean_uint64_xor(v___x_4247_, v___x_4249_);
v___x_4251_ = 16ULL;
v___x_4252_ = lean_uint64_shift_right(v_fold_4250_, v___x_4251_);
v___x_4253_ = lean_uint64_xor(v_fold_4250_, v___x_4252_);
v___x_4254_ = lean_uint64_to_usize(v___x_4253_);
v___x_4255_ = lean_usize_of_nat(v___x_4246_);
v___x_4256_ = ((size_t)1ULL);
v___x_4257_ = lean_usize_sub(v___x_4255_, v___x_4256_);
v___x_4258_ = lean_usize_land(v___x_4254_, v___x_4257_);
v___x_4259_ = lean_array_uget_borrowed(v_buckets_4245_, v___x_4258_);
v___x_4260_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_4244_, v___x_4259_);
return v___x_4260_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg___boxed(lean_object* v_m_4261_, lean_object* v_a_4262_){
_start:
{
uint8_t v_res_4263_; lean_object* v_r_4264_; 
v_res_4263_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_4261_, v_a_4262_);
lean_dec_ref(v_a_4262_);
lean_dec_ref(v_m_4261_);
v_r_4264_ = lean_box(v_res_4263_);
return v_r_4264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(lean_object* v_marked_4266_, lean_object* v_s_4267_, lean_object* v_as_4268_, size_t v_sz_4269_, size_t v_i_4270_, lean_object* v_b_4271_){
_start:
{
lean_object* v_a_4274_; uint8_t v___x_4278_; 
v___x_4278_ = lean_usize_dec_lt(v_i_4270_, v_sz_4269_);
if (v___x_4278_ == 0)
{
lean_object* v___x_4279_; 
lean_dec_ref(v_s_4267_);
v___x_4279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4279_, 0, v_b_4271_);
return v___x_4279_;
}
else
{
lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v_a_4282_; uint8_t v___x_4283_; 
lean_dec_ref(v_b_4271_);
v___x_4280_ = lean_box(0);
v___x_4281_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_a_4282_ = lean_array_uget_borrowed(v_as_4268_, v_i_4270_);
v___x_4283_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_marked_4266_, v_a_4282_);
if (v___x_4283_ == 0)
{
v_a_4274_ = v___x_4281_;
goto v___jp_4273_;
}
else
{
lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; 
lean_inc_ref_n(v_s_4267_, 2);
v___x_4284_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4267_, v_a_4282_);
lean_inc_ref_n(v___x_4284_, 2);
v___x_4285_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(v___x_4284_);
v___x_4286_ = lean_alloc_closure((void*)(l_Lake_CacheService_rewriteRemoteObject___boxed), 5, 3);
lean_closure_set(v___x_4286_, 0, v_s_4267_);
lean_closure_set(v___x_4286_, 1, v___x_4284_);
lean_closure_set(v___x_4286_, 2, v___x_4285_);
v___x_4287_ = l_Lake_Usage_tryLog___redArg(v___x_4286_);
if (lean_obj_tag(v___x_4287_) == 0)
{
lean_object* v_a_4288_; lean_object* v___x_4290_; uint8_t v_isShared_4291_; uint8_t v_isSharedCheck_4298_; 
lean_dec_ref(v___x_4284_);
lean_dec_ref(v_s_4267_);
v_a_4288_ = lean_ctor_get(v___x_4287_, 0);
v_isSharedCheck_4298_ = !lean_is_exclusive(v___x_4287_);
if (v_isSharedCheck_4298_ == 0)
{
v___x_4290_ = v___x_4287_;
v_isShared_4291_ = v_isSharedCheck_4298_;
goto v_resetjp_4289_;
}
else
{
lean_inc(v_a_4288_);
lean_dec(v___x_4287_);
v___x_4290_ = lean_box(0);
v_isShared_4291_ = v_isSharedCheck_4298_;
goto v_resetjp_4289_;
}
v_resetjp_4289_:
{
lean_object* v___x_4293_; 
if (v_isShared_4291_ == 0)
{
v___x_4293_ = v___x_4290_;
goto v_reusejp_4292_;
}
else
{
lean_object* v_reuseFailAlloc_4297_; 
v_reuseFailAlloc_4297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4297_, 0, v_a_4288_);
v___x_4293_ = v_reuseFailAlloc_4297_;
goto v_reusejp_4292_;
}
v_reusejp_4292_:
{
lean_object* v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; 
v___x_4294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4294_, 0, v___x_4293_);
v___x_4295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4295_, 0, v___x_4294_);
lean_ctor_set(v___x_4295_, 1, v___x_4280_);
v___x_4296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4296_, 0, v___x_4295_);
return v___x_4296_;
}
}
}
else
{
lean_object* v_a_4299_; lean_object* v___x_4301_; uint8_t v_isShared_4302_; uint8_t v_isSharedCheck_4316_; 
v_a_4299_ = lean_ctor_get(v___x_4287_, 0);
v_isSharedCheck_4316_ = !lean_is_exclusive(v___x_4287_);
if (v_isSharedCheck_4316_ == 0)
{
v___x_4301_ = v___x_4287_;
v_isShared_4302_ = v_isSharedCheck_4316_;
goto v_resetjp_4300_;
}
else
{
lean_inc(v_a_4299_);
lean_dec(v___x_4287_);
v___x_4301_ = lean_box(0);
v_isShared_4302_ = v_isSharedCheck_4316_;
goto v_resetjp_4300_;
}
v_resetjp_4300_:
{
lean_object* v_code_4303_; lean_object* v___x_4304_; uint8_t v___x_4305_; 
v_code_4303_ = lean_ctor_get(v_a_4299_, 0);
lean_inc(v_code_4303_);
lean_dec(v_a_4299_);
v___x_4304_ = lean_unsigned_to_nat(200u);
v___x_4305_ = lean_nat_dec_eq(v_code_4303_, v___x_4304_);
if (v___x_4305_ == 0)
{
lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4311_; 
lean_dec_ref(v_s_4267_);
v___x_4306_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0));
v___x_4307_ = lean_string_append(v___x_4284_, v___x_4306_);
v___x_4308_ = l_Nat_reprFast(v_code_4303_);
v___x_4309_ = lean_string_append(v___x_4307_, v___x_4308_);
lean_dec_ref(v___x_4308_);
if (v_isShared_4302_ == 0)
{
lean_ctor_set_tag(v___x_4301_, 0);
lean_ctor_set(v___x_4301_, 0, v___x_4309_);
v___x_4311_ = v___x_4301_;
goto v_reusejp_4310_;
}
else
{
lean_object* v_reuseFailAlloc_4315_; 
v_reuseFailAlloc_4315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4315_, 0, v___x_4309_);
v___x_4311_ = v_reuseFailAlloc_4315_;
goto v_reusejp_4310_;
}
v_reusejp_4310_:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; 
v___x_4312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4312_, 0, v___x_4311_);
v___x_4313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4313_, 0, v___x_4312_);
lean_ctor_set(v___x_4313_, 1, v___x_4280_);
v___x_4314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4314_, 0, v___x_4313_);
return v___x_4314_;
}
}
else
{
lean_dec(v_code_4303_);
lean_del_object(v___x_4301_);
lean_dec_ref(v___x_4284_);
v_a_4274_ = v___x_4281_;
goto v___jp_4273_;
}
}
}
}
}
v___jp_4273_:
{
size_t v___x_4275_; size_t v___x_4276_; 
v___x_4275_ = ((size_t)1ULL);
v___x_4276_ = lean_usize_add(v_i_4270_, v___x_4275_);
lean_inc_ref(v_a_4274_);
v_i_4270_ = v___x_4276_;
v_b_4271_ = v_a_4274_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___boxed(lean_object* v_marked_4317_, lean_object* v_s_4318_, lean_object* v_as_4319_, lean_object* v_sz_4320_, lean_object* v_i_4321_, lean_object* v_b_4322_, lean_object* v___y_4323_){
_start:
{
size_t v_sz_boxed_4324_; size_t v_i_boxed_4325_; lean_object* v_res_4326_; 
v_sz_boxed_4324_ = lean_unbox_usize(v_sz_4320_);
lean_dec(v_sz_4320_);
v_i_boxed_4325_ = lean_unbox_usize(v_i_4321_);
lean_dec(v_i_4321_);
v_res_4326_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_4317_, v_s_4318_, v_as_4319_, v_sz_boxed_4324_, v_i_boxed_4325_, v_b_4322_);
lean_dec_ref(v_as_4319_);
lean_dec_ref(v_marked_4317_);
return v_res_4326_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh(lean_object* v_s_4327_, lean_object* v_names_4328_, lean_object* v_marked_4329_){
_start:
{
lean_object* v___x_4331_; size_t v_sz_4332_; size_t v___x_4333_; lean_object* v___x_4334_; 
v___x_4331_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_sz_4332_ = lean_array_size(v_names_4328_);
v___x_4333_ = ((size_t)0ULL);
v___x_4334_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_4329_, v_s_4327_, v_names_4328_, v_sz_4332_, v___x_4333_, v___x_4331_);
if (lean_obj_tag(v___x_4334_) == 0)
{
lean_object* v_a_4335_; lean_object* v___x_4337_; uint8_t v_isShared_4338_; uint8_t v_isSharedCheck_4348_; 
v_a_4335_ = lean_ctor_get(v___x_4334_, 0);
v_isSharedCheck_4348_ = !lean_is_exclusive(v___x_4334_);
if (v_isSharedCheck_4348_ == 0)
{
v___x_4337_ = v___x_4334_;
v_isShared_4338_ = v_isSharedCheck_4348_;
goto v_resetjp_4336_;
}
else
{
lean_inc(v_a_4335_);
lean_dec(v___x_4334_);
v___x_4337_ = lean_box(0);
v_isShared_4338_ = v_isSharedCheck_4348_;
goto v_resetjp_4336_;
}
v_resetjp_4336_:
{
lean_object* v_fst_4339_; 
v_fst_4339_ = lean_ctor_get(v_a_4335_, 0);
lean_inc(v_fst_4339_);
lean_dec(v_a_4335_);
if (lean_obj_tag(v_fst_4339_) == 0)
{
lean_object* v___x_4340_; lean_object* v___x_4342_; 
v___x_4340_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_4338_ == 0)
{
lean_ctor_set(v___x_4337_, 0, v___x_4340_);
v___x_4342_ = v___x_4337_;
goto v_reusejp_4341_;
}
else
{
lean_object* v_reuseFailAlloc_4343_; 
v_reuseFailAlloc_4343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4343_, 0, v___x_4340_);
v___x_4342_ = v_reuseFailAlloc_4343_;
goto v_reusejp_4341_;
}
v_reusejp_4341_:
{
return v___x_4342_;
}
}
else
{
lean_object* v_val_4344_; lean_object* v___x_4346_; 
v_val_4344_ = lean_ctor_get(v_fst_4339_, 0);
lean_inc(v_val_4344_);
lean_dec_ref_known(v_fst_4339_, 1);
if (v_isShared_4338_ == 0)
{
lean_ctor_set(v___x_4337_, 0, v_val_4344_);
v___x_4346_ = v___x_4337_;
goto v_reusejp_4345_;
}
else
{
lean_object* v_reuseFailAlloc_4347_; 
v_reuseFailAlloc_4347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4347_, 0, v_val_4344_);
v___x_4346_ = v_reuseFailAlloc_4347_;
goto v_reusejp_4345_;
}
v_reusejp_4345_:
{
return v___x_4346_;
}
}
}
}
else
{
lean_object* v_a_4349_; lean_object* v___x_4351_; uint8_t v_isShared_4352_; uint8_t v_isSharedCheck_4356_; 
v_a_4349_ = lean_ctor_get(v___x_4334_, 0);
v_isSharedCheck_4356_ = !lean_is_exclusive(v___x_4334_);
if (v_isSharedCheck_4356_ == 0)
{
v___x_4351_ = v___x_4334_;
v_isShared_4352_ = v_isSharedCheck_4356_;
goto v_resetjp_4350_;
}
else
{
lean_inc(v_a_4349_);
lean_dec(v___x_4334_);
v___x_4351_ = lean_box(0);
v_isShared_4352_ = v_isSharedCheck_4356_;
goto v_resetjp_4350_;
}
v_resetjp_4350_:
{
lean_object* v___x_4354_; 
if (v_isShared_4352_ == 0)
{
v___x_4354_ = v___x_4351_;
goto v_reusejp_4353_;
}
else
{
lean_object* v_reuseFailAlloc_4355_; 
v_reuseFailAlloc_4355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4355_, 0, v_a_4349_);
v___x_4354_ = v_reuseFailAlloc_4355_;
goto v_reusejp_4353_;
}
v_reusejp_4353_:
{
return v___x_4354_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh___boxed(lean_object* v_s_4357_, lean_object* v_names_4358_, lean_object* v_marked_4359_, lean_object* v_a_4360_){
_start:
{
lean_object* v_res_4361_; 
v_res_4361_ = l_Lake_Usage_SharedStore_refresh(v_s_4357_, v_names_4358_, v_marked_4359_);
lean_dec_ref(v_marked_4359_);
lean_dec_ref(v_names_4358_);
return v_res_4361_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(lean_object* v_00_u03b2_4362_, lean_object* v_m_4363_, lean_object* v_a_4364_){
_start:
{
uint8_t v___x_4365_; 
v___x_4365_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_4363_, v_a_4364_);
return v___x_4365_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___boxed(lean_object* v_00_u03b2_4366_, lean_object* v_m_4367_, lean_object* v_a_4368_){
_start:
{
uint8_t v_res_4369_; lean_object* v_r_4370_; 
v_res_4369_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(v_00_u03b2_4366_, v_m_4367_, v_a_4368_);
lean_dec_ref(v_a_4368_);
lean_dec_ref(v_m_4367_);
v_r_4370_ = lean_box(v_res_4369_);
return v_r_4370_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0(lean_object* v_e_4371_){
_start:
{
lean_object* v___x_4373_; lean_object* v___x_4374_; 
v___x_4373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4373_, 0, v_e_4371_);
v___x_4374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
return v___x_4374_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0___boxed(lean_object* v_e_4375_, lean_object* v___y_4376_){
_start:
{
lean_object* v_res_4377_; 
v_res_4377_ = l_Lake_Usage_SharedStore_record___lam__0(v_e_4375_);
return v_res_4377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(size_t v_sz_4378_, size_t v_i_4379_, lean_object* v_bs_4380_){
_start:
{
uint8_t v___x_4381_; 
v___x_4381_ = lean_usize_dec_lt(v_i_4379_, v_sz_4378_);
if (v___x_4381_ == 0)
{
return v_bs_4380_;
}
else
{
lean_object* v_v_4382_; lean_object* v_fst_4383_; lean_object* v___x_4384_; lean_object* v_bs_x27_4385_; size_t v___x_4386_; size_t v___x_4387_; lean_object* v___x_4388_; 
v_v_4382_ = lean_array_uget_borrowed(v_bs_4380_, v_i_4379_);
v_fst_4383_ = lean_ctor_get(v_v_4382_, 0);
lean_inc(v_fst_4383_);
v___x_4384_ = lean_unsigned_to_nat(0u);
v_bs_x27_4385_ = lean_array_uset(v_bs_4380_, v_i_4379_, v___x_4384_);
v___x_4386_ = ((size_t)1ULL);
v___x_4387_ = lean_usize_add(v_i_4379_, v___x_4386_);
v___x_4388_ = lean_array_uset(v_bs_x27_4385_, v_i_4379_, v_fst_4383_);
v_i_4379_ = v___x_4387_;
v_bs_4380_ = v___x_4388_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3___boxed(lean_object* v_sz_4390_, lean_object* v_i_4391_, lean_object* v_bs_4392_){
_start:
{
size_t v_sz_boxed_4393_; size_t v_i_boxed_4394_; lean_object* v_res_4395_; 
v_sz_boxed_4393_ = lean_unbox_usize(v_sz_4390_);
lean_dec(v_sz_4390_);
v_i_boxed_4394_ = lean_unbox_usize(v_i_4391_);
lean_dec(v_i_4391_);
v_res_4395_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_boxed_4393_, v_i_boxed_4394_, v_bs_4392_);
return v_res_4395_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1(lean_object* v_entry_4397_, lean_object* v_s_4398_, lean_object* v___x_4399_, lean_object* v___f_4400_, size_t v_sz_4401_, size_t v___x_4402_, lean_object* v_blobs_4403_, lean_object* v_marked_4404_, lean_object* v_h_4405_, lean_object* v_tmp_4406_){
_start:
{
lean_object* v___x_4408_; lean_object* v___x_4409_; 
lean_inc_ref(v_entry_4397_);
v___x_4408_ = l_Lake_Usage_Entry_bytes(v_entry_4397_);
v___x_4409_ = lean_io_prim_handle_write(v_h_4405_, v___x_4408_);
lean_dec_ref(v___x_4408_);
if (lean_obj_tag(v___x_4409_) == 0)
{
lean_object* v___x_4410_; 
lean_dec_ref_known(v___x_4409_, 1);
v___x_4410_ = lean_io_prim_handle_flush(v_h_4405_);
if (lean_obj_tag(v___x_4410_) == 0)
{
lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v_a_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4461_; 
lean_dec_ref_known(v___x_4410_, 1);
lean_inc_ref_n(v_s_4398_, 2);
v___x_4411_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4398_, v___x_4399_);
v___x_4412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4412_, 0, v_tmp_4406_);
lean_ctor_set(v___x_4412_, 1, v___x_4411_);
v___x_4413_ = lean_unsigned_to_nat(1u);
v___x_4414_ = lean_mk_empty_array_with_capacity(v___x_4413_);
v___x_4415_ = lean_array_push(v___x_4414_, v___x_4412_);
v___x_4416_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___lam__1___closed__0));
v___x_4417_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4398_, v___x_4415_, v___x_4416_);
lean_dec_ref(v___x_4415_);
v_a_4418_ = lean_ctor_get(v___x_4417_, 0);
v_isSharedCheck_4461_ = !lean_is_exclusive(v___x_4417_);
if (v_isSharedCheck_4461_ == 0)
{
v___x_4420_ = v___x_4417_;
v_isShared_4421_ = v_isSharedCheck_4461_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_a_4418_);
lean_dec(v___x_4417_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4461_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
if (lean_obj_tag(v_a_4418_) == 0)
{
lean_object* v_a_4422_; lean_object* v___x_4423_; 
lean_del_object(v___x_4420_);
lean_dec_ref(v_blobs_4403_);
lean_dec_ref(v___x_4399_);
lean_dec_ref(v_s_4398_);
lean_dec_ref(v_entry_4397_);
v_a_4422_ = lean_ctor_get(v_a_4418_, 0);
lean_inc(v_a_4422_);
lean_dec_ref_known(v_a_4418_, 1);
v___x_4423_ = lean_apply_2(v___f_4400_, v_a_4422_, lean_box(0));
return v___x_4423_;
}
else
{
lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; 
lean_dec(v_a_4418_);
v___x_4424_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_4401_, v___x_4402_, v_blobs_4403_);
lean_inc_ref(v___x_4399_);
v___x_4425_ = lean_array_push(v___x_4424_, v___x_4399_);
lean_inc_ref(v_s_4398_);
v___x_4426_ = l_Lake_Usage_SharedStore_refresh(v_s_4398_, v___x_4425_, v_marked_4404_);
lean_dec_ref(v___x_4425_);
if (lean_obj_tag(v___x_4426_) == 0)
{
lean_object* v_a_4427_; 
v_a_4427_ = lean_ctor_get(v___x_4426_, 0);
lean_inc(v_a_4427_);
lean_dec_ref_known(v___x_4426_, 1);
if (lean_obj_tag(v_a_4427_) == 0)
{
lean_object* v_a_4428_; lean_object* v___x_4429_; 
lean_del_object(v___x_4420_);
lean_dec_ref(v___x_4399_);
lean_dec_ref(v_s_4398_);
lean_dec_ref(v_entry_4397_);
v_a_4428_ = lean_ctor_get(v_a_4427_, 0);
lean_inc(v_a_4428_);
lean_dec_ref_known(v_a_4427_, 1);
v___x_4429_ = lean_apply_2(v___f_4400_, v_a_4428_, lean_box(0));
return v___x_4429_;
}
else
{
lean_object* v_identity_4430_; lean_object* v___x_4431_; 
lean_dec(v_a_4427_);
v_identity_4430_ = lean_ctor_get(v_entry_4397_, 1);
lean_inc_ref(v_identity_4430_);
lean_dec_ref(v_entry_4397_);
lean_inc_ref(v___x_4399_);
v___x_4431_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_4398_, v_identity_4430_, v___x_4399_);
lean_dec_ref(v_identity_4430_);
if (lean_obj_tag(v___x_4431_) == 0)
{
lean_object* v_a_4432_; lean_object* v___x_4434_; uint8_t v_isShared_4435_; uint8_t v_isSharedCheck_4444_; 
v_a_4432_ = lean_ctor_get(v___x_4431_, 0);
v_isSharedCheck_4444_ = !lean_is_exclusive(v___x_4431_);
if (v_isSharedCheck_4444_ == 0)
{
v___x_4434_ = v___x_4431_;
v_isShared_4435_ = v_isSharedCheck_4444_;
goto v_resetjp_4433_;
}
else
{
lean_inc(v_a_4432_);
lean_dec(v___x_4431_);
v___x_4434_ = lean_box(0);
v_isShared_4435_ = v_isSharedCheck_4444_;
goto v_resetjp_4433_;
}
v_resetjp_4433_:
{
if (lean_obj_tag(v_a_4432_) == 0)
{
lean_object* v_a_4436_; lean_object* v___x_4437_; 
lean_del_object(v___x_4434_);
lean_del_object(v___x_4420_);
lean_dec_ref(v___x_4399_);
v_a_4436_ = lean_ctor_get(v_a_4432_, 0);
lean_inc(v_a_4436_);
lean_dec_ref_known(v_a_4432_, 1);
v___x_4437_ = lean_apply_2(v___f_4400_, v_a_4436_, lean_box(0));
return v___x_4437_;
}
else
{
lean_object* v___x_4439_; 
lean_dec(v_a_4432_);
lean_dec_ref(v___f_4400_);
if (v_isShared_4421_ == 0)
{
lean_ctor_set_tag(v___x_4420_, 1);
lean_ctor_set(v___x_4420_, 0, v___x_4399_);
v___x_4439_ = v___x_4420_;
goto v_reusejp_4438_;
}
else
{
lean_object* v_reuseFailAlloc_4443_; 
v_reuseFailAlloc_4443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4443_, 0, v___x_4399_);
v___x_4439_ = v_reuseFailAlloc_4443_;
goto v_reusejp_4438_;
}
v_reusejp_4438_:
{
lean_object* v___x_4441_; 
if (v_isShared_4435_ == 0)
{
lean_ctor_set(v___x_4434_, 0, v___x_4439_);
v___x_4441_ = v___x_4434_;
goto v_reusejp_4440_;
}
else
{
lean_object* v_reuseFailAlloc_4442_; 
v_reuseFailAlloc_4442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4442_, 0, v___x_4439_);
v___x_4441_ = v_reuseFailAlloc_4442_;
goto v_reusejp_4440_;
}
v_reusejp_4440_:
{
return v___x_4441_;
}
}
}
}
}
else
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
lean_del_object(v___x_4420_);
lean_dec_ref(v___f_4400_);
lean_dec_ref(v___x_4399_);
v_a_4445_ = lean_ctor_get(v___x_4431_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___x_4431_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___x_4431_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___x_4431_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
return v___x_4450_;
}
}
}
}
}
else
{
lean_object* v_a_4453_; lean_object* v___x_4455_; uint8_t v_isShared_4456_; uint8_t v_isSharedCheck_4460_; 
lean_del_object(v___x_4420_);
lean_dec_ref(v___f_4400_);
lean_dec_ref(v___x_4399_);
lean_dec_ref(v_s_4398_);
lean_dec_ref(v_entry_4397_);
v_a_4453_ = lean_ctor_get(v___x_4426_, 0);
v_isSharedCheck_4460_ = !lean_is_exclusive(v___x_4426_);
if (v_isSharedCheck_4460_ == 0)
{
v___x_4455_ = v___x_4426_;
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
else
{
lean_inc(v_a_4453_);
lean_dec(v___x_4426_);
v___x_4455_ = lean_box(0);
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
v_resetjp_4454_:
{
lean_object* v___x_4458_; 
if (v_isShared_4456_ == 0)
{
v___x_4458_ = v___x_4455_;
goto v_reusejp_4457_;
}
else
{
lean_object* v_reuseFailAlloc_4459_; 
v_reuseFailAlloc_4459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4459_, 0, v_a_4453_);
v___x_4458_ = v_reuseFailAlloc_4459_;
goto v_reusejp_4457_;
}
v_reusejp_4457_:
{
return v___x_4458_;
}
}
}
}
}
}
else
{
lean_object* v_a_4462_; lean_object* v___x_4464_; uint8_t v_isShared_4465_; uint8_t v_isSharedCheck_4469_; 
lean_dec_ref(v_tmp_4406_);
lean_dec_ref(v_blobs_4403_);
lean_dec_ref(v___f_4400_);
lean_dec_ref(v___x_4399_);
lean_dec_ref(v_s_4398_);
lean_dec_ref(v_entry_4397_);
v_a_4462_ = lean_ctor_get(v___x_4410_, 0);
v_isSharedCheck_4469_ = !lean_is_exclusive(v___x_4410_);
if (v_isSharedCheck_4469_ == 0)
{
v___x_4464_ = v___x_4410_;
v_isShared_4465_ = v_isSharedCheck_4469_;
goto v_resetjp_4463_;
}
else
{
lean_inc(v_a_4462_);
lean_dec(v___x_4410_);
v___x_4464_ = lean_box(0);
v_isShared_4465_ = v_isSharedCheck_4469_;
goto v_resetjp_4463_;
}
v_resetjp_4463_:
{
lean_object* v___x_4467_; 
if (v_isShared_4465_ == 0)
{
v___x_4467_ = v___x_4464_;
goto v_reusejp_4466_;
}
else
{
lean_object* v_reuseFailAlloc_4468_; 
v_reuseFailAlloc_4468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4468_, 0, v_a_4462_);
v___x_4467_ = v_reuseFailAlloc_4468_;
goto v_reusejp_4466_;
}
v_reusejp_4466_:
{
return v___x_4467_;
}
}
}
}
else
{
lean_object* v_a_4470_; lean_object* v___x_4472_; uint8_t v_isShared_4473_; uint8_t v_isSharedCheck_4477_; 
lean_dec_ref(v_tmp_4406_);
lean_dec_ref(v_blobs_4403_);
lean_dec_ref(v___f_4400_);
lean_dec_ref(v___x_4399_);
lean_dec_ref(v_s_4398_);
lean_dec_ref(v_entry_4397_);
v_a_4470_ = lean_ctor_get(v___x_4409_, 0);
v_isSharedCheck_4477_ = !lean_is_exclusive(v___x_4409_);
if (v_isSharedCheck_4477_ == 0)
{
v___x_4472_ = v___x_4409_;
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
else
{
lean_inc(v_a_4470_);
lean_dec(v___x_4409_);
v___x_4472_ = lean_box(0);
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
v_resetjp_4471_:
{
lean_object* v___x_4475_; 
if (v_isShared_4473_ == 0)
{
v___x_4475_ = v___x_4472_;
goto v_reusejp_4474_;
}
else
{
lean_object* v_reuseFailAlloc_4476_; 
v_reuseFailAlloc_4476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4476_, 0, v_a_4470_);
v___x_4475_ = v_reuseFailAlloc_4476_;
goto v_reusejp_4474_;
}
v_reusejp_4474_:
{
return v___x_4475_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1___boxed(lean_object* v_entry_4478_, lean_object* v_s_4479_, lean_object* v___x_4480_, lean_object* v___f_4481_, lean_object* v_sz_4482_, lean_object* v___x_4483_, lean_object* v_blobs_4484_, lean_object* v_marked_4485_, lean_object* v_h_4486_, lean_object* v_tmp_4487_, lean_object* v___y_4488_){
_start:
{
size_t v_sz_boxed_4489_; size_t v___x_1739__boxed_4490_; lean_object* v_res_4491_; 
v_sz_boxed_4489_ = lean_unbox_usize(v_sz_4482_);
lean_dec(v_sz_4482_);
v___x_1739__boxed_4490_ = lean_unbox_usize(v___x_4483_);
lean_dec(v___x_4483_);
v_res_4491_ = l_Lake_Usage_SharedStore_record___lam__1(v_entry_4478_, v_s_4479_, v___x_4480_, v___f_4481_, v_sz_boxed_4489_, v___x_1739__boxed_4490_, v_blobs_4484_, v_marked_4485_, v_h_4486_, v_tmp_4487_);
lean_dec(v_h_4486_);
lean_dec_ref(v_marked_4485_);
return v_res_4491_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(lean_object* v_a_4492_, lean_object* v_as_4493_, size_t v_i_4494_, size_t v_stop_4495_){
_start:
{
uint8_t v___x_4496_; 
v___x_4496_ = lean_usize_dec_eq(v_i_4494_, v_stop_4495_);
if (v___x_4496_ == 0)
{
lean_object* v___x_4497_; lean_object* v_fst_4498_; uint8_t v___x_4499_; 
v___x_4497_ = lean_array_uget_borrowed(v_as_4493_, v_i_4494_);
v_fst_4498_ = lean_ctor_get(v___x_4497_, 0);
v___x_4499_ = l_Lake_instBEqSha256_beq(v_fst_4498_, v_a_4492_);
if (v___x_4499_ == 0)
{
size_t v___x_4500_; size_t v___x_4501_; 
v___x_4500_ = ((size_t)1ULL);
v___x_4501_ = lean_usize_add(v_i_4494_, v___x_4500_);
v_i_4494_ = v___x_4501_;
goto _start;
}
else
{
return v___x_4499_;
}
}
else
{
uint8_t v___x_4503_; 
v___x_4503_ = 0;
return v___x_4503_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0___boxed(lean_object* v_a_4504_, lean_object* v_as_4505_, lean_object* v_i_4506_, lean_object* v_stop_4507_){
_start:
{
size_t v_i_boxed_4508_; size_t v_stop_boxed_4509_; uint8_t v_res_4510_; lean_object* v_r_4511_; 
v_i_boxed_4508_ = lean_unbox_usize(v_i_4506_);
lean_dec(v_i_4506_);
v_stop_boxed_4509_ = lean_unbox_usize(v_stop_4507_);
lean_dec(v_stop_4507_);
v_res_4510_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4504_, v_as_4505_, v_i_boxed_4508_, v_stop_boxed_4509_);
lean_dec_ref(v_as_4505_);
lean_dec_ref(v_a_4504_);
v_r_4511_ = lean_box(v_res_4510_);
return v_r_4511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(lean_object* v_blobs_4517_, lean_object* v_as_4518_, size_t v_sz_4519_, size_t v_i_4520_, lean_object* v_b_4521_){
_start:
{
uint8_t v___x_4523_; 
v___x_4523_ = lean_usize_dec_lt(v_i_4520_, v_sz_4519_);
if (v___x_4523_ == 0)
{
lean_object* v___x_4524_; 
v___x_4524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4524_, 0, v_b_4521_);
return v___x_4524_;
}
else
{
lean_object* v___x_4525_; lean_object* v_a_4526_; lean_object* v___x_4536_; lean_object* v___x_4537_; uint8_t v___x_4538_; 
lean_dec_ref(v_b_4521_);
v___x_4525_ = lean_box(0);
v_a_4526_ = lean_array_uget_borrowed(v_as_4518_, v_i_4520_);
v___x_4536_ = lean_unsigned_to_nat(0u);
v___x_4537_ = lean_array_get_size(v_blobs_4517_);
v___x_4538_ = lean_nat_dec_lt(v___x_4536_, v___x_4537_);
if (v___x_4538_ == 0)
{
goto v___jp_4527_;
}
else
{
if (v___x_4538_ == 0)
{
goto v___jp_4527_;
}
else
{
size_t v___x_4539_; size_t v___x_4540_; uint8_t v___x_4541_; 
v___x_4539_ = ((size_t)0ULL);
v___x_4540_ = lean_usize_of_nat(v___x_4537_);
v___x_4541_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4526_, v_blobs_4517_, v___x_4539_, v___x_4540_);
if (v___x_4541_ == 0)
{
goto v___jp_4527_;
}
else
{
lean_object* v___x_4542_; size_t v___x_4543_; size_t v___x_4544_; 
v___x_4542_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v___x_4543_ = ((size_t)1ULL);
v___x_4544_ = lean_usize_add(v_i_4520_, v___x_4543_);
v_i_4520_ = v___x_4544_;
v_b_4521_ = v___x_4542_;
goto _start;
}
}
}
v___jp_4527_:
{
lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; lean_object* v___x_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; 
v___x_4528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0));
v___x_4529_ = lean_string_append(v___x_4528_, v_a_4526_);
v___x_4530_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1));
v___x_4531_ = lean_string_append(v___x_4529_, v___x_4530_);
v___x_4532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4532_, 0, v___x_4531_);
v___x_4533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4533_, 0, v___x_4532_);
v___x_4534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4534_, 0, v___x_4533_);
lean_ctor_set(v___x_4534_, 1, v___x_4525_);
v___x_4535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4535_, 0, v___x_4534_);
return v___x_4535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___boxed(lean_object* v_blobs_4546_, lean_object* v_as_4547_, lean_object* v_sz_4548_, lean_object* v_i_4549_, lean_object* v_b_4550_, lean_object* v___y_4551_){
_start:
{
size_t v_sz_boxed_4552_; size_t v_i_boxed_4553_; lean_object* v_res_4554_; 
v_sz_boxed_4552_ = lean_unbox_usize(v_sz_4548_);
lean_dec(v_sz_4548_);
v_i_boxed_4553_ = lean_unbox_usize(v_i_4549_);
lean_dec(v_i_4549_);
v_res_4554_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4546_, v_as_4547_, v_sz_boxed_4552_, v_i_boxed_4553_, v_b_4550_);
lean_dec_ref(v_as_4547_);
lean_dec_ref(v_blobs_4546_);
return v_res_4554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(lean_object* v_s_4555_, size_t v_sz_4556_, size_t v_i_4557_, lean_object* v_bs_4558_){
_start:
{
uint8_t v___x_4559_; 
v___x_4559_ = lean_usize_dec_lt(v_i_4557_, v_sz_4556_);
if (v___x_4559_ == 0)
{
lean_dec_ref(v_s_4555_);
return v_bs_4558_;
}
else
{
lean_object* v_v_4560_; lean_object* v_fst_4561_; lean_object* v_snd_4562_; lean_object* v___x_4564_; uint8_t v_isShared_4565_; uint8_t v_isSharedCheck_4576_; 
v_v_4560_ = lean_array_uget(v_bs_4558_, v_i_4557_);
v_fst_4561_ = lean_ctor_get(v_v_4560_, 0);
v_snd_4562_ = lean_ctor_get(v_v_4560_, 1);
v_isSharedCheck_4576_ = !lean_is_exclusive(v_v_4560_);
if (v_isSharedCheck_4576_ == 0)
{
v___x_4564_ = v_v_4560_;
v_isShared_4565_ = v_isSharedCheck_4576_;
goto v_resetjp_4563_;
}
else
{
lean_inc(v_snd_4562_);
lean_inc(v_fst_4561_);
lean_dec(v_v_4560_);
v___x_4564_ = lean_box(0);
v_isShared_4565_ = v_isSharedCheck_4576_;
goto v_resetjp_4563_;
}
v_resetjp_4563_:
{
lean_object* v___x_4566_; lean_object* v_bs_x27_4567_; lean_object* v___x_4568_; lean_object* v___x_4570_; 
v___x_4566_ = lean_unsigned_to_nat(0u);
v_bs_x27_4567_ = lean_array_uset(v_bs_4558_, v_i_4557_, v___x_4566_);
lean_inc_ref(v_s_4555_);
v___x_4568_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4555_, v_fst_4561_);
lean_dec(v_fst_4561_);
if (v_isShared_4565_ == 0)
{
lean_ctor_set(v___x_4564_, 1, v___x_4568_);
lean_ctor_set(v___x_4564_, 0, v_snd_4562_);
v___x_4570_ = v___x_4564_;
goto v_reusejp_4569_;
}
else
{
lean_object* v_reuseFailAlloc_4575_; 
v_reuseFailAlloc_4575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4575_, 0, v_snd_4562_);
lean_ctor_set(v_reuseFailAlloc_4575_, 1, v___x_4568_);
v___x_4570_ = v_reuseFailAlloc_4575_;
goto v_reusejp_4569_;
}
v_reusejp_4569_:
{
size_t v___x_4571_; size_t v___x_4572_; lean_object* v___x_4573_; 
v___x_4571_ = ((size_t)1ULL);
v___x_4572_ = lean_usize_add(v_i_4557_, v___x_4571_);
v___x_4573_ = lean_array_uset(v_bs_x27_4567_, v_i_4557_, v___x_4570_);
v_i_4557_ = v___x_4572_;
v_bs_4558_ = v___x_4573_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2___boxed(lean_object* v_s_4577_, lean_object* v_sz_4578_, lean_object* v_i_4579_, lean_object* v_bs_4580_){
_start:
{
size_t v_sz_boxed_4581_; size_t v_i_boxed_4582_; lean_object* v_res_4583_; 
v_sz_boxed_4581_ = lean_unbox_usize(v_sz_4578_);
lean_dec(v_sz_4578_);
v_i_boxed_4582_ = lean_unbox_usize(v_i_4579_);
lean_dec(v_i_4579_);
v_res_4583_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4577_, v_sz_boxed_4581_, v_i_boxed_4582_, v_bs_4580_);
return v_res_4583_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record(lean_object* v_s_4588_, lean_object* v_entry_4589_, lean_object* v_blobs_4590_, lean_object* v_marked_4591_){
_start:
{
lean_object* v___f_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; size_t v_sz_4596_; size_t v___x_4597_; lean_object* v___x_4598_; 
v___f_4593_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__0));
v___x_4594_ = l_Lake_Usage_Entry_blobNames(v_entry_4589_);
v___x_4595_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v_sz_4596_ = lean_array_size(v___x_4594_);
v___x_4597_ = ((size_t)0ULL);
v___x_4598_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4590_, v___x_4594_, v_sz_4596_, v___x_4597_, v___x_4595_);
lean_dec_ref(v___x_4594_);
if (lean_obj_tag(v___x_4598_) == 0)
{
lean_object* v_a_4599_; lean_object* v___x_4601_; uint8_t v_isShared_4602_; uint8_t v_isSharedCheck_4620_; 
v_a_4599_ = lean_ctor_get(v___x_4598_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4601_ = v___x_4598_;
v_isShared_4602_ = v_isSharedCheck_4620_;
goto v_resetjp_4600_;
}
else
{
lean_inc(v_a_4599_);
lean_dec(v___x_4598_);
v___x_4601_ = lean_box(0);
v_isShared_4602_ = v_isSharedCheck_4620_;
goto v_resetjp_4600_;
}
v_resetjp_4600_:
{
lean_object* v_fst_4603_; 
v_fst_4603_ = lean_ctor_get(v_a_4599_, 0);
lean_inc(v_fst_4603_);
lean_dec(v_a_4599_);
if (lean_obj_tag(v_fst_4603_) == 0)
{
size_t v_sz_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v_a_4608_; 
lean_del_object(v___x_4601_);
v_sz_4604_ = lean_array_size(v_blobs_4590_);
lean_inc_ref(v_blobs_4590_);
lean_inc_ref_n(v_s_4588_, 2);
v___x_4605_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4588_, v_sz_4604_, v___x_4597_, v_blobs_4590_);
v___x_4606_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__1));
v___x_4607_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4588_, v___x_4605_, v___x_4606_);
lean_dec_ref(v___x_4605_);
v_a_4608_ = lean_ctor_get(v___x_4607_, 0);
lean_inc(v_a_4608_);
lean_dec_ref(v___x_4607_);
if (lean_obj_tag(v_a_4608_) == 0)
{
lean_object* v_a_4609_; lean_object* v___x_4610_; 
lean_dec_ref(v_marked_4591_);
lean_dec_ref(v_blobs_4590_);
lean_dec_ref(v_entry_4589_);
lean_dec_ref(v_s_4588_);
v_a_4609_ = lean_ctor_get(v_a_4608_, 0);
lean_inc(v_a_4609_);
lean_dec_ref_known(v_a_4608_, 1);
v___x_4610_ = l_Lake_Usage_SharedStore_record___lam__0(v_a_4609_);
return v___x_4610_;
}
else
{
lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___f_4614_; lean_object* v___x_4615_; 
lean_dec(v_a_4608_);
lean_inc_ref(v_entry_4589_);
v___x_4611_ = l_Lake_Usage_Entry_name(v_entry_4589_);
v___x_4612_ = lean_box_usize(v_sz_4604_);
v___x_4613_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___boxed__const__1));
v___f_4614_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_record___lam__1___boxed), 11, 8);
lean_closure_set(v___f_4614_, 0, v_entry_4589_);
lean_closure_set(v___f_4614_, 1, v_s_4588_);
lean_closure_set(v___f_4614_, 2, v___x_4611_);
lean_closure_set(v___f_4614_, 3, v___f_4593_);
lean_closure_set(v___f_4614_, 4, v___x_4612_);
lean_closure_set(v___f_4614_, 5, v___x_4613_);
lean_closure_set(v___f_4614_, 6, v_blobs_4590_);
lean_closure_set(v___f_4614_, 7, v_marked_4591_);
v___x_4615_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_4614_);
return v___x_4615_;
}
}
else
{
lean_object* v_val_4616_; lean_object* v___x_4618_; 
lean_dec_ref(v_marked_4591_);
lean_dec_ref(v_blobs_4590_);
lean_dec_ref(v_entry_4589_);
lean_dec_ref(v_s_4588_);
v_val_4616_ = lean_ctor_get(v_fst_4603_, 0);
lean_inc(v_val_4616_);
lean_dec_ref_known(v_fst_4603_, 1);
if (v_isShared_4602_ == 0)
{
lean_ctor_set(v___x_4601_, 0, v_val_4616_);
v___x_4618_ = v___x_4601_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v_val_4616_);
v___x_4618_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
return v___x_4618_;
}
}
}
}
else
{
lean_object* v_a_4621_; lean_object* v___x_4623_; uint8_t v_isShared_4624_; uint8_t v_isSharedCheck_4628_; 
lean_dec_ref(v_marked_4591_);
lean_dec_ref(v_blobs_4590_);
lean_dec_ref(v_entry_4589_);
lean_dec_ref(v_s_4588_);
v_a_4621_ = lean_ctor_get(v___x_4598_, 0);
v_isSharedCheck_4628_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4628_ == 0)
{
v___x_4623_ = v___x_4598_;
v_isShared_4624_ = v_isSharedCheck_4628_;
goto v_resetjp_4622_;
}
else
{
lean_inc(v_a_4621_);
lean_dec(v___x_4598_);
v___x_4623_ = lean_box(0);
v_isShared_4624_ = v_isSharedCheck_4628_;
goto v_resetjp_4622_;
}
v_resetjp_4622_:
{
lean_object* v___x_4626_; 
if (v_isShared_4624_ == 0)
{
v___x_4626_ = v___x_4623_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v_a_4621_);
v___x_4626_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
return v___x_4626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___boxed(lean_object* v_s_4629_, lean_object* v_entry_4630_, lean_object* v_blobs_4631_, lean_object* v_marked_4632_, lean_object* v_a_4633_){
_start:
{
lean_object* v_res_4634_; 
v_res_4634_ = l_Lake_Usage_SharedStore_record(v_s_4629_, v_entry_4630_, v_blobs_4631_, v_marked_4632_);
return v_res_4634_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir(lean_object* v_root_4635_, lean_object* v_workspace_4636_, lean_object* v_shared_x3f_4637_, lean_object* v_sharedError_x3f_4638_, uint8_t v_createsControl_4639_){
_start:
{
lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; 
v___x_4641_ = l_Lake_Usage_Memo_new();
v___x_4642_ = lean_box(0);
v___x_4643_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4643_, 0, v_root_4635_);
lean_ctor_set(v___x_4643_, 1, v_workspace_4636_);
lean_ctor_set(v___x_4643_, 2, v___x_4641_);
lean_ctor_set(v___x_4643_, 3, v___x_4642_);
lean_ctor_set(v___x_4643_, 4, v_shared_x3f_4637_);
lean_ctor_set(v___x_4643_, 5, v_sharedError_x3f_4638_);
lean_ctor_set(v___x_4643_, 6, v___x_4642_);
lean_ctor_set_uint8(v___x_4643_, sizeof(void*)*7, v_createsControl_4639_);
return v___x_4643_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir___boxed(lean_object* v_root_4644_, lean_object* v_workspace_4645_, lean_object* v_shared_x3f_4646_, lean_object* v_sharedError_x3f_4647_, lean_object* v_createsControl_4648_, lean_object* v_a_4649_){
_start:
{
uint8_t v_createsControl_boxed_4650_; lean_object* v_res_4651_; 
v_createsControl_boxed_4650_ = lean_unbox(v_createsControl_4648_);
v_res_4651_ = l_Lake_Usage_Store_ofDir(v_root_4644_, v_workspace_4645_, v_shared_x3f_4646_, v_sharedError_x3f_4647_, v_createsControl_boxed_4650_);
return v_res_4651_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_localRoot(lean_object* v_cache_4654_){
_start:
{
lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; 
v___x_4655_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4656_ = l_System_FilePath_join(v_cache_4654_, v___x_4655_);
v___x_4657_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4658_ = l_System_FilePath_join(v___x_4656_, v___x_4657_);
return v___x_4658_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local(lean_object* v_cache_4659_, lean_object* v_workspace_4660_, lean_object* v_shared_x3f_4661_, lean_object* v_sharedError_x3f_4662_){
_start:
{
lean_object* v___x_4664_; uint8_t v___x_4665_; lean_object* v___x_4666_; 
v___x_4664_ = l_Lake_Usage_Store_localRoot(v_cache_4659_);
v___x_4665_ = 1;
v___x_4666_ = l_Lake_Usage_Store_ofDir(v___x_4664_, v_workspace_4660_, v_shared_x3f_4661_, v_sharedError_x3f_4662_, v___x_4665_);
return v___x_4666_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local___boxed(lean_object* v_cache_4667_, lean_object* v_workspace_4668_, lean_object* v_shared_x3f_4669_, lean_object* v_sharedError_x3f_4670_, lean_object* v_a_4671_){
_start:
{
lean_object* v_res_4672_; 
v_res_4672_ = l_Lake_Usage_Store_local(v_cache_4667_, v_workspace_4668_, v_shared_x3f_4669_, v_sharedError_x3f_4670_);
return v_res_4672_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0(void){
_start:
{
lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; 
v___x_4673_ = l_Lake_defaultRemoteCache;
v___x_4674_ = lean_box(0);
v___x_4675_ = l_Lean_Name_str___override(v___x_4674_, v___x_4673_);
return v___x_4675_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_StoreSelection_urlSendsToken(lean_object* v_sel_4676_, lean_object* v_url_4677_){
_start:
{
lean_object* v_env_4678_; uint8_t v_cacheTokenDefault_4679_; 
v_env_4678_ = lean_ctor_get(v_sel_4676_, 0);
v_cacheTokenDefault_4679_ = lean_ctor_get_uint8(v_env_4678_, sizeof(void*)*30 + 8);
if (v_cacheTokenDefault_4679_ == 0)
{
uint8_t v___x_4680_; 
lean_dec_ref(v_url_4677_);
v___x_4680_ = 1;
return v___x_4680_;
}
else
{
lean_object* v_cfg_x3f_4681_; uint8_t v___x_4682_; 
v_cfg_x3f_4681_ = lean_ctor_get(v_sel_4676_, 1);
v___x_4682_ = 0;
if (lean_obj_tag(v_cfg_x3f_4681_) == 0)
{
lean_dec_ref(v_url_4677_);
return v___x_4682_;
}
else
{
lean_object* v_val_4683_; lean_object* v_cacheServices_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; 
v_val_4683_ = lean_ctor_get(v_cfg_x3f_4681_, 0);
v_cacheServices_4684_ = lean_ctor_get(v_val_4683_, 3);
v___x_4685_ = lean_obj_once(&l_Lake_Usage_StoreSelection_urlSendsToken___closed__0, &l_Lake_Usage_StoreSelection_urlSendsToken___closed__0_once, _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0);
v___x_4686_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_4684_, v___x_4685_);
if (lean_obj_tag(v___x_4686_) == 0)
{
lean_dec_ref(v_url_4677_);
return v___x_4682_;
}
else
{
lean_object* v_val_4687_; lean_object* v_usageEndpoint_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; uint8_t v___x_4691_; 
v_val_4687_ = lean_ctor_get(v___x_4686_, 0);
lean_inc(v_val_4687_);
lean_dec_ref_known(v___x_4686_, 1);
v_usageEndpoint_4688_ = lean_ctor_get(v_val_4687_, 4);
lean_inc_ref(v_usageEndpoint_4688_);
lean_dec(v_val_4687_);
v___x_4689_ = lean_string_utf8_byte_size(v_usageEndpoint_4688_);
v___x_4690_ = lean_unsigned_to_nat(0u);
v___x_4691_ = lean_nat_dec_eq(v___x_4689_, v___x_4690_);
if (v___x_4691_ == 0)
{
lean_object* v___x_4692_; 
v___x_4692_ = l_Lake_urlOrigin_x3f(v_usageEndpoint_4688_);
if (lean_obj_tag(v___x_4692_) == 1)
{
lean_object* v_val_4693_; lean_object* v___x_4694_; 
v_val_4693_ = lean_ctor_get(v___x_4692_, 0);
lean_inc(v_val_4693_);
lean_dec_ref_known(v___x_4692_, 1);
v___x_4694_ = l_Lake_urlOrigin_x3f(v_url_4677_);
if (lean_obj_tag(v___x_4694_) == 1)
{
lean_object* v_val_4695_; uint8_t v___x_4696_; 
v_val_4695_ = lean_ctor_get(v___x_4694_, 0);
lean_inc(v_val_4695_);
lean_dec_ref_known(v___x_4694_, 1);
v___x_4696_ = lean_string_dec_eq(v_val_4693_, v_val_4695_);
lean_dec(v_val_4695_);
lean_dec(v_val_4693_);
return v___x_4696_;
}
else
{
lean_dec(v___x_4694_);
lean_dec(v_val_4693_);
return v___x_4682_;
}
}
else
{
lean_dec(v___x_4692_);
lean_dec_ref(v_url_4677_);
return v___x_4682_;
}
}
else
{
lean_dec_ref(v_usageEndpoint_4688_);
lean_dec_ref(v_url_4677_);
return v___x_4682_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_urlSendsToken___boxed(lean_object* v_sel_4697_, lean_object* v_url_4698_){
_start:
{
uint8_t v_res_4699_; lean_object* v_r_4700_; 
v_res_4699_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4697_, v_url_4698_);
lean_dec_ref(v_sel_4697_);
v_r_4700_ = lean_box(v_res_4699_);
return v_r_4700_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(lean_object* v_f_4701_){
_start:
{
lean_object* v___x_4703_; 
v___x_4703_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_4703_) == 0)
{
lean_object* v_a_4704_; lean_object* v_r_4705_; 
v_a_4704_ = lean_ctor_get(v___x_4703_, 0);
lean_inc_n(v_a_4704_, 2);
lean_dec_ref_known(v___x_4703_, 1);
v_r_4705_ = lean_apply_2(v_f_4701_, v_a_4704_, lean_box(0));
if (lean_obj_tag(v_r_4705_) == 0)
{
lean_object* v_a_4706_; lean_object* v___x_4707_; 
v_a_4706_ = lean_ctor_get(v_r_4705_, 0);
lean_inc(v_a_4706_);
lean_dec_ref_known(v_r_4705_, 1);
v___x_4707_ = l_IO_FS_removeDirAll(v_a_4704_);
lean_dec(v_a_4704_);
if (lean_obj_tag(v___x_4707_) == 0)
{
lean_object* v___x_4709_; uint8_t v_isShared_4710_; uint8_t v_isSharedCheck_4714_; 
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4707_);
if (v_isSharedCheck_4714_ == 0)
{
lean_object* v_unused_4715_; 
v_unused_4715_ = lean_ctor_get(v___x_4707_, 0);
lean_dec(v_unused_4715_);
v___x_4709_ = v___x_4707_;
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
else
{
lean_dec(v___x_4707_);
v___x_4709_ = lean_box(0);
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
v_resetjp_4708_:
{
lean_object* v___x_4712_; 
if (v_isShared_4710_ == 0)
{
lean_ctor_set(v___x_4709_, 0, v_a_4706_);
v___x_4712_ = v___x_4709_;
goto v_reusejp_4711_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_a_4706_);
v___x_4712_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4711_;
}
v_reusejp_4711_:
{
return v___x_4712_;
}
}
}
else
{
lean_object* v_a_4716_; lean_object* v___x_4718_; uint8_t v_isShared_4719_; uint8_t v_isSharedCheck_4723_; 
lean_dec(v_a_4706_);
v_a_4716_ = lean_ctor_get(v___x_4707_, 0);
v_isSharedCheck_4723_ = !lean_is_exclusive(v___x_4707_);
if (v_isSharedCheck_4723_ == 0)
{
v___x_4718_ = v___x_4707_;
v_isShared_4719_ = v_isSharedCheck_4723_;
goto v_resetjp_4717_;
}
else
{
lean_inc(v_a_4716_);
lean_dec(v___x_4707_);
v___x_4718_ = lean_box(0);
v_isShared_4719_ = v_isSharedCheck_4723_;
goto v_resetjp_4717_;
}
v_resetjp_4717_:
{
lean_object* v___x_4721_; 
if (v_isShared_4719_ == 0)
{
v___x_4721_ = v___x_4718_;
goto v_reusejp_4720_;
}
else
{
lean_object* v_reuseFailAlloc_4722_; 
v_reuseFailAlloc_4722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4722_, 0, v_a_4716_);
v___x_4721_ = v_reuseFailAlloc_4722_;
goto v_reusejp_4720_;
}
v_reusejp_4720_:
{
return v___x_4721_;
}
}
}
}
else
{
lean_object* v_a_4724_; lean_object* v___x_4725_; 
v_a_4724_ = lean_ctor_get(v_r_4705_, 0);
lean_inc(v_a_4724_);
lean_dec_ref_known(v_r_4705_, 1);
v___x_4725_ = l_IO_FS_removeDirAll(v_a_4704_);
lean_dec(v_a_4704_);
if (lean_obj_tag(v___x_4725_) == 0)
{
lean_object* v___x_4727_; uint8_t v_isShared_4728_; uint8_t v_isSharedCheck_4732_; 
v_isSharedCheck_4732_ = !lean_is_exclusive(v___x_4725_);
if (v_isSharedCheck_4732_ == 0)
{
lean_object* v_unused_4733_; 
v_unused_4733_ = lean_ctor_get(v___x_4725_, 0);
lean_dec(v_unused_4733_);
v___x_4727_ = v___x_4725_;
v_isShared_4728_ = v_isSharedCheck_4732_;
goto v_resetjp_4726_;
}
else
{
lean_dec(v___x_4725_);
v___x_4727_ = lean_box(0);
v_isShared_4728_ = v_isSharedCheck_4732_;
goto v_resetjp_4726_;
}
v_resetjp_4726_:
{
lean_object* v___x_4730_; 
if (v_isShared_4728_ == 0)
{
lean_ctor_set_tag(v___x_4727_, 1);
lean_ctor_set(v___x_4727_, 0, v_a_4724_);
v___x_4730_ = v___x_4727_;
goto v_reusejp_4729_;
}
else
{
lean_object* v_reuseFailAlloc_4731_; 
v_reuseFailAlloc_4731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4731_, 0, v_a_4724_);
v___x_4730_ = v_reuseFailAlloc_4731_;
goto v_reusejp_4729_;
}
v_reusejp_4729_:
{
return v___x_4730_;
}
}
}
else
{
lean_object* v_a_4734_; lean_object* v___x_4736_; uint8_t v_isShared_4737_; uint8_t v_isSharedCheck_4741_; 
lean_dec(v_a_4724_);
v_a_4734_ = lean_ctor_get(v___x_4725_, 0);
v_isSharedCheck_4741_ = !lean_is_exclusive(v___x_4725_);
if (v_isSharedCheck_4741_ == 0)
{
v___x_4736_ = v___x_4725_;
v_isShared_4737_ = v_isSharedCheck_4741_;
goto v_resetjp_4735_;
}
else
{
lean_inc(v_a_4734_);
lean_dec(v___x_4725_);
v___x_4736_ = lean_box(0);
v_isShared_4737_ = v_isSharedCheck_4741_;
goto v_resetjp_4735_;
}
v_resetjp_4735_:
{
lean_object* v___x_4739_; 
if (v_isShared_4737_ == 0)
{
v___x_4739_ = v___x_4736_;
goto v_reusejp_4738_;
}
else
{
lean_object* v_reuseFailAlloc_4740_; 
v_reuseFailAlloc_4740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4740_, 0, v_a_4734_);
v___x_4739_ = v_reuseFailAlloc_4740_;
goto v_reusejp_4738_;
}
v_reusejp_4738_:
{
return v___x_4739_;
}
}
}
}
}
else
{
lean_object* v_a_4742_; lean_object* v___x_4744_; uint8_t v_isShared_4745_; uint8_t v_isSharedCheck_4749_; 
lean_dec_ref(v_f_4701_);
v_a_4742_ = lean_ctor_get(v___x_4703_, 0);
v_isSharedCheck_4749_ = !lean_is_exclusive(v___x_4703_);
if (v_isSharedCheck_4749_ == 0)
{
v___x_4744_ = v___x_4703_;
v_isShared_4745_ = v_isSharedCheck_4749_;
goto v_resetjp_4743_;
}
else
{
lean_inc(v_a_4742_);
lean_dec(v___x_4703_);
v___x_4744_ = lean_box(0);
v_isShared_4745_ = v_isSharedCheck_4749_;
goto v_resetjp_4743_;
}
v_resetjp_4743_:
{
lean_object* v___x_4747_; 
if (v_isShared_4745_ == 0)
{
v___x_4747_ = v___x_4744_;
goto v_reusejp_4746_;
}
else
{
lean_object* v_reuseFailAlloc_4748_; 
v_reuseFailAlloc_4748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4748_, 0, v_a_4742_);
v___x_4747_ = v_reuseFailAlloc_4748_;
goto v_reusejp_4746_;
}
v_reusejp_4746_:
{
return v___x_4747_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg___boxed(lean_object* v_f_4750_, lean_object* v___y_4751_){
_start:
{
lean_object* v_res_4752_; 
v_res_4752_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4750_);
return v_res_4752_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(lean_object* v_00_u03b1_4753_, lean_object* v_f_4754_){
_start:
{
lean_object* v___x_4756_; 
v___x_4756_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4754_);
return v___x_4756_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___boxed(lean_object* v_00_u03b1_4757_, lean_object* v_f_4758_, lean_object* v___y_4759_){
_start:
{
lean_object* v_res_4760_; 
v_res_4760_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(v_00_u03b1_4757_, v_f_4758_);
return v_res_4760_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(lean_object* v_e_4761_){
_start:
{
if (lean_obj_tag(v_e_4761_) == 0)
{
lean_object* v_a_4763_; lean_object* v___x_4765_; uint8_t v_isShared_4766_; uint8_t v_isSharedCheck_4771_; 
v_a_4763_ = lean_ctor_get(v_e_4761_, 0);
v_isSharedCheck_4771_ = !lean_is_exclusive(v_e_4761_);
if (v_isSharedCheck_4771_ == 0)
{
v___x_4765_ = v_e_4761_;
v_isShared_4766_ = v_isSharedCheck_4771_;
goto v_resetjp_4764_;
}
else
{
lean_inc(v_a_4763_);
lean_dec(v_e_4761_);
v___x_4765_ = lean_box(0);
v_isShared_4766_ = v_isSharedCheck_4771_;
goto v_resetjp_4764_;
}
v_resetjp_4764_:
{
lean_object* v___x_4767_; lean_object* v___x_4769_; 
v___x_4767_ = lean_mk_io_user_error(v_a_4763_);
if (v_isShared_4766_ == 0)
{
lean_ctor_set_tag(v___x_4765_, 1);
lean_ctor_set(v___x_4765_, 0, v___x_4767_);
v___x_4769_ = v___x_4765_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4767_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
else
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4779_; 
v_a_4772_ = lean_ctor_get(v_e_4761_, 0);
v_isSharedCheck_4779_ = !lean_is_exclusive(v_e_4761_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4774_ = v_e_4761_;
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v_e_4761_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4777_; 
if (v_isShared_4775_ == 0)
{
lean_ctor_set_tag(v___x_4774_, 0);
v___x_4777_ = v___x_4774_;
goto v_reusejp_4776_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v_a_4772_);
v___x_4777_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4776_;
}
v_reusejp_4776_:
{
return v___x_4777_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg___boxed(lean_object* v_e_4780_, lean_object* v_a_4781_){
_start:
{
lean_object* v_res_4782_; 
v_res_4782_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4780_);
return v_res_4782_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(lean_object* v_00_u03b1_4783_, lean_object* v_e_4784_){
_start:
{
lean_object* v___x_4786_; 
v___x_4786_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4784_);
return v___x_4786_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___boxed(lean_object* v_00_u03b1_4787_, lean_object* v_e_4788_, lean_object* v_a_4789_){
_start:
{
lean_object* v_res_4790_; 
v_res_4790_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(v_00_u03b1_4787_, v_e_4788_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(lean_object* v_env_4791_, lean_object* v_f_4792_, lean_object* v_store_4793_){
_start:
{
lean_object* v_root_4795_; lean_object* v_workspace_4796_; lean_object* v_memo_4797_; lean_object* v_shared_x3f_4798_; lean_object* v_sharedError_x3f_4799_; uint8_t v_createsControl_4800_; lean_object* v_toolchainReal_x3f_4801_; lean_object* v___x_4803_; uint8_t v_isShared_4804_; uint8_t v_isSharedCheck_4810_; 
v_root_4795_ = lean_ctor_get(v_store_4793_, 0);
v_workspace_4796_ = lean_ctor_get(v_store_4793_, 1);
v_memo_4797_ = lean_ctor_get(v_store_4793_, 2);
v_shared_x3f_4798_ = lean_ctor_get(v_store_4793_, 4);
v_sharedError_x3f_4799_ = lean_ctor_get(v_store_4793_, 5);
v_createsControl_4800_ = lean_ctor_get_uint8(v_store_4793_, sizeof(void*)*7);
v_toolchainReal_x3f_4801_ = lean_ctor_get(v_store_4793_, 6);
v_isSharedCheck_4810_ = !lean_is_exclusive(v_store_4793_);
if (v_isSharedCheck_4810_ == 0)
{
lean_object* v_unused_4811_; 
v_unused_4811_ = lean_ctor_get(v_store_4793_, 3);
lean_dec(v_unused_4811_);
v___x_4803_ = v_store_4793_;
v_isShared_4804_ = v_isSharedCheck_4810_;
goto v_resetjp_4802_;
}
else
{
lean_inc(v_toolchainReal_x3f_4801_);
lean_inc(v_sharedError_x3f_4799_);
lean_inc(v_shared_x3f_4798_);
lean_inc(v_memo_4797_);
lean_inc(v_workspace_4796_);
lean_inc(v_root_4795_);
lean_dec(v_store_4793_);
v___x_4803_ = lean_box(0);
v_isShared_4804_ = v_isSharedCheck_4810_;
goto v_resetjp_4802_;
}
v_resetjp_4802_:
{
lean_object* v___x_4805_; lean_object* v___x_4807_; 
v___x_4805_ = l_Lake_Env_serviceImage_x3f(v_env_4791_);
if (v_isShared_4804_ == 0)
{
lean_ctor_set(v___x_4803_, 3, v___x_4805_);
v___x_4807_ = v___x_4803_;
goto v_reusejp_4806_;
}
else
{
lean_object* v_reuseFailAlloc_4809_; 
v_reuseFailAlloc_4809_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4809_, 0, v_root_4795_);
lean_ctor_set(v_reuseFailAlloc_4809_, 1, v_workspace_4796_);
lean_ctor_set(v_reuseFailAlloc_4809_, 2, v_memo_4797_);
lean_ctor_set(v_reuseFailAlloc_4809_, 3, v___x_4805_);
lean_ctor_set(v_reuseFailAlloc_4809_, 4, v_shared_x3f_4798_);
lean_ctor_set(v_reuseFailAlloc_4809_, 5, v_sharedError_x3f_4799_);
lean_ctor_set(v_reuseFailAlloc_4809_, 6, v_toolchainReal_x3f_4801_);
lean_ctor_set_uint8(v_reuseFailAlloc_4809_, sizeof(void*)*7, v_createsControl_4800_);
v___x_4807_ = v_reuseFailAlloc_4809_;
goto v_reusejp_4806_;
}
v_reusejp_4806_:
{
lean_object* v___x_4808_; 
v___x_4808_ = lean_apply_2(v_f_4792_, v___x_4807_, lean_box(0));
return v___x_4808_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed(lean_object* v_env_4812_, lean_object* v_f_4813_, lean_object* v_store_4814_, lean_object* v___y_4815_){
_start:
{
lean_object* v_res_4816_; 
v_res_4816_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4812_, v_f_4813_, v_store_4814_);
return v_res_4816_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(lean_object* v_workspace_4817_, lean_object* v_shared_x3f_4818_, lean_object* v_f_4819_, lean_object* v_dir_4820_){
_start:
{
lean_object* v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; uint8_t v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4829_; 
v___x_4822_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4823_ = l_System_FilePath_join(v_dir_4820_, v___x_4822_);
v___x_4824_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4825_ = l_System_FilePath_join(v___x_4823_, v___x_4824_);
v___x_4826_ = lean_box(0);
v___x_4827_ = 0;
v___x_4828_ = l_Lake_Usage_Store_ofDir(v___x_4825_, v_workspace_4817_, v_shared_x3f_4818_, v___x_4826_, v___x_4827_);
v___x_4829_ = lean_apply_2(v_f_4819_, v___x_4828_, lean_box(0));
return v___x_4829_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed(lean_object* v_workspace_4830_, lean_object* v_shared_x3f_4831_, lean_object* v_f_4832_, lean_object* v_dir_4833_, lean_object* v___y_4834_){
_start:
{
lean_object* v_res_4835_; 
v_res_4835_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(v_workspace_4830_, v_shared_x3f_4831_, v_f_4832_, v_dir_4833_);
return v_res_4835_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1(void){
_start:
{
lean_object* v___x_4837_; lean_object* v___x_4838_; 
v___x_4837_ = ((lean_object*)(l_Lake_Usage_StoreSelection_withStore___redArg___closed__0));
v___x_4838_ = lean_mk_io_user_error(v___x_4837_);
return v___x_4838_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg(lean_object* v_sel_4839_, lean_object* v_arg_x3f_4840_, lean_object* v_f_4841_){
_start:
{
lean_object* v_env_4843_; lean_object* v_cfg_x3f_4844_; lean_object* v_localRoot_x3f_4845_; uint8_t v_offline_4846_; lean_object* v_workspace_4847_; lean_object* v_f_4848_; lean_object* v___y_4850_; lean_object* v_val_4851_; lean_object* v_shared_x3f_4857_; 
v_env_4843_ = lean_ctor_get(v_sel_4839_, 0);
lean_inc_ref_n(v_env_4843_, 2);
v_cfg_x3f_4844_ = lean_ctor_get(v_sel_4839_, 1);
v_localRoot_x3f_4845_ = lean_ctor_get(v_sel_4839_, 2);
lean_inc(v_localRoot_x3f_4845_);
v_offline_4846_ = lean_ctor_get_uint8(v_sel_4839_, sizeof(void*)*4);
v_workspace_4847_ = lean_ctor_get(v_sel_4839_, 3);
lean_inc_ref(v_workspace_4847_);
lean_inc_ref(v_f_4841_);
v_f_4848_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v_f_4848_, 0, v_env_4843_);
lean_closure_set(v_f_4848_, 1, v_f_4841_);
if (lean_obj_tag(v_arg_x3f_4840_) == 0)
{
goto v___jp_4869_;
}
else
{
lean_object* v_val_4903_; uint8_t v___x_4904_; 
v_val_4903_ = lean_ctor_get(v_arg_x3f_4840_, 0);
v___x_4904_ = l_Lake_Usage_isStoreUrl(v_val_4903_);
if (v___x_4904_ == 0)
{
lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; 
lean_inc(v_val_4903_);
lean_dec_ref_known(v_arg_x3f_4840_, 1);
lean_dec_ref(v_f_4848_);
lean_dec(v_localRoot_x3f_4845_);
lean_dec_ref(v_sel_4839_);
v___x_4905_ = lean_box(0);
v___x_4906_ = l_Lake_Usage_Store_ofDir(v_val_4903_, v_workspace_4847_, v___x_4905_, v___x_4905_, v___x_4904_);
v___x_4907_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4843_, v_f_4841_, v___x_4906_);
return v___x_4907_;
}
else
{
goto v___jp_4869_;
}
}
v___jp_4849_:
{
lean_object* v___x_4852_; uint8_t v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; 
v___x_4852_ = lean_box(0);
v___x_4853_ = 1;
v___x_4854_ = l_Lake_Usage_Store_ofDir(v_val_4851_, v_workspace_4847_, v___y_4850_, v___x_4852_, v___x_4853_);
v___x_4855_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4843_, v_f_4841_, v___x_4854_);
return v___x_4855_;
}
v___jp_4856_:
{
if (lean_obj_tag(v_localRoot_x3f_4845_) == 0)
{
lean_object* v_lakeCache_x3f_4858_; 
v_lakeCache_x3f_4858_ = lean_ctor_get(v_env_4843_, 10);
if (lean_obj_tag(v_lakeCache_x3f_4858_) == 0)
{
lean_dec_ref(v_env_4843_);
lean_dec_ref(v_f_4841_);
if (lean_obj_tag(v_shared_x3f_4857_) == 0)
{
lean_object* v___x_4859_; lean_object* v___x_4860_; 
lean_dec_ref(v_f_4848_);
lean_dec_ref(v_workspace_4847_);
v___x_4859_ = lean_obj_once(&l_Lake_Usage_StoreSelection_withStore___redArg___closed__1, &l_Lake_Usage_StoreSelection_withStore___redArg___closed__1_once, _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1);
v___x_4860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4860_, 0, v___x_4859_);
return v___x_4860_;
}
else
{
lean_object* v___f_4861_; lean_object* v___x_4862_; 
v___f_4861_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4861_, 0, v_workspace_4847_);
lean_closure_set(v___f_4861_, 1, v_shared_x3f_4857_);
lean_closure_set(v___f_4861_, 2, v_f_4848_);
v___x_4862_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v___f_4861_);
return v___x_4862_;
}
}
else
{
lean_object* v_val_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; 
lean_dec_ref(v_f_4848_);
v_val_4863_ = lean_ctor_get(v_lakeCache_x3f_4858_, 0);
v___x_4864_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
lean_inc(v_val_4863_);
v___x_4865_ = l_System_FilePath_join(v_val_4863_, v___x_4864_);
v___x_4866_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4867_ = l_System_FilePath_join(v___x_4865_, v___x_4866_);
v___y_4850_ = v_shared_x3f_4857_;
v_val_4851_ = v___x_4867_;
goto v___jp_4849_;
}
}
else
{
lean_object* v_val_4868_; 
lean_dec_ref(v_f_4848_);
v_val_4868_ = lean_ctor_get(v_localRoot_x3f_4845_, 0);
lean_inc(v_val_4868_);
lean_dec_ref_known(v_localRoot_x3f_4845_, 1);
v___y_4850_ = v_shared_x3f_4857_;
v_val_4851_ = v_val_4868_;
goto v___jp_4849_;
}
}
v___jp_4869_:
{
if (lean_obj_tag(v_arg_x3f_4840_) == 0)
{
lean_inc(v_cfg_x3f_4844_);
lean_dec_ref(v_sel_4839_);
if (lean_obj_tag(v_cfg_x3f_4844_) == 0)
{
lean_object* v___x_4870_; 
v___x_4870_ = lean_box(0);
v_shared_x3f_4857_ = v___x_4870_;
goto v___jp_4856_;
}
else
{
lean_object* v_val_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; 
v_val_4871_ = lean_ctor_get(v_cfg_x3f_4844_, 0);
lean_inc(v_val_4871_);
lean_dec_ref_known(v_cfg_x3f_4844_, 1);
v___x_4872_ = l_Lake_Usage_sharedStore_x3f(v_env_4843_, v_val_4871_, v_arg_x3f_4840_, v_offline_4846_);
lean_dec(v_val_4871_);
v___x_4873_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4872_);
if (lean_obj_tag(v___x_4873_) == 0)
{
lean_object* v_a_4874_; 
v_a_4874_ = lean_ctor_get(v___x_4873_, 0);
lean_inc(v_a_4874_);
lean_dec_ref_known(v___x_4873_, 1);
v_shared_x3f_4857_ = v_a_4874_;
goto v___jp_4856_;
}
else
{
lean_object* v_a_4875_; lean_object* v___x_4877_; uint8_t v_isShared_4878_; uint8_t v_isSharedCheck_4882_; 
lean_dec_ref(v_f_4848_);
lean_dec_ref(v_workspace_4847_);
lean_dec(v_localRoot_x3f_4845_);
lean_dec_ref(v_env_4843_);
lean_dec_ref(v_f_4841_);
v_a_4875_ = lean_ctor_get(v___x_4873_, 0);
v_isSharedCheck_4882_ = !lean_is_exclusive(v___x_4873_);
if (v_isSharedCheck_4882_ == 0)
{
v___x_4877_ = v___x_4873_;
v_isShared_4878_ = v_isSharedCheck_4882_;
goto v_resetjp_4876_;
}
else
{
lean_inc(v_a_4875_);
lean_dec(v___x_4873_);
v___x_4877_ = lean_box(0);
v_isShared_4878_ = v_isSharedCheck_4882_;
goto v_resetjp_4876_;
}
v_resetjp_4876_:
{
lean_object* v___x_4880_; 
if (v_isShared_4878_ == 0)
{
v___x_4880_ = v___x_4877_;
goto v_reusejp_4879_;
}
else
{
lean_object* v_reuseFailAlloc_4881_; 
v_reuseFailAlloc_4881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4881_, 0, v_a_4875_);
v___x_4880_ = v_reuseFailAlloc_4881_;
goto v_reusejp_4879_;
}
v_reusejp_4879_:
{
return v___x_4880_;
}
}
}
}
}
else
{
lean_object* v_val_4883_; lean_object* v___x_4885_; uint8_t v_isShared_4886_; uint8_t v_isSharedCheck_4902_; 
v_val_4883_ = lean_ctor_get(v_arg_x3f_4840_, 0);
v_isSharedCheck_4902_ = !lean_is_exclusive(v_arg_x3f_4840_);
if (v_isSharedCheck_4902_ == 0)
{
v___x_4885_ = v_arg_x3f_4840_;
v_isShared_4886_ = v_isSharedCheck_4902_;
goto v_resetjp_4884_;
}
else
{
lean_inc(v_val_4883_);
lean_dec(v_arg_x3f_4840_);
v___x_4885_ = lean_box(0);
v_isShared_4886_ = v_isSharedCheck_4902_;
goto v_resetjp_4884_;
}
v_resetjp_4884_:
{
uint8_t v___x_4887_; lean_object* v___x_4888_; lean_object* v___x_4889_; 
lean_inc(v_val_4883_);
v___x_4887_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4839_, v_val_4883_);
lean_dec_ref(v_sel_4839_);
v___x_4888_ = l_Lake_Usage_SharedStore_ofUrl(v_val_4883_, v___x_4887_);
v___x_4889_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4888_);
if (lean_obj_tag(v___x_4889_) == 0)
{
lean_object* v_a_4890_; lean_object* v___x_4892_; 
v_a_4890_ = lean_ctor_get(v___x_4889_, 0);
lean_inc(v_a_4890_);
lean_dec_ref_known(v___x_4889_, 1);
if (v_isShared_4886_ == 0)
{
lean_ctor_set(v___x_4885_, 0, v_a_4890_);
v___x_4892_ = v___x_4885_;
goto v_reusejp_4891_;
}
else
{
lean_object* v_reuseFailAlloc_4893_; 
v_reuseFailAlloc_4893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4893_, 0, v_a_4890_);
v___x_4892_ = v_reuseFailAlloc_4893_;
goto v_reusejp_4891_;
}
v_reusejp_4891_:
{
v_shared_x3f_4857_ = v___x_4892_;
goto v___jp_4856_;
}
}
else
{
lean_object* v_a_4894_; lean_object* v___x_4896_; uint8_t v_isShared_4897_; uint8_t v_isSharedCheck_4901_; 
lean_del_object(v___x_4885_);
lean_dec_ref(v_f_4848_);
lean_dec_ref(v_workspace_4847_);
lean_dec(v_localRoot_x3f_4845_);
lean_dec_ref(v_env_4843_);
lean_dec_ref(v_f_4841_);
v_a_4894_ = lean_ctor_get(v___x_4889_, 0);
v_isSharedCheck_4901_ = !lean_is_exclusive(v___x_4889_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4896_ = v___x_4889_;
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
else
{
lean_inc(v_a_4894_);
lean_dec(v___x_4889_);
v___x_4896_ = lean_box(0);
v_isShared_4897_ = v_isSharedCheck_4901_;
goto v_resetjp_4895_;
}
v_resetjp_4895_:
{
lean_object* v___x_4899_; 
if (v_isShared_4897_ == 0)
{
v___x_4899_ = v___x_4896_;
goto v_reusejp_4898_;
}
else
{
lean_object* v_reuseFailAlloc_4900_; 
v_reuseFailAlloc_4900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4900_, 0, v_a_4894_);
v___x_4899_ = v_reuseFailAlloc_4900_;
goto v_reusejp_4898_;
}
v_reusejp_4898_:
{
return v___x_4899_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___boxed(lean_object* v_sel_4908_, lean_object* v_arg_x3f_4909_, lean_object* v_f_4910_, lean_object* v_a_4911_){
_start:
{
lean_object* v_res_4912_; 
v_res_4912_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4908_, v_arg_x3f_4909_, v_f_4910_);
return v_res_4912_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore(lean_object* v_00_u03b1_4913_, lean_object* v_sel_4914_, lean_object* v_arg_x3f_4915_, lean_object* v_f_4916_){
_start:
{
lean_object* v___x_4918_; 
v___x_4918_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4914_, v_arg_x3f_4915_, v_f_4916_);
return v___x_4918_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___boxed(lean_object* v_00_u03b1_4919_, lean_object* v_sel_4920_, lean_object* v_arg_x3f_4921_, lean_object* v_f_4922_, lean_object* v_a_4923_){
_start:
{
lean_object* v_res_4924_; 
v_res_4924_ = l_Lake_Usage_StoreSelection_withStore(v_00_u03b1_4919_, v_sel_4920_, v_arg_x3f_4921_, v_f_4922_);
return v_res_4924_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_casPath(lean_object* v_s_4926_, lean_object* v_h_4927_){
_start:
{
lean_object* v_root_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; 
v_root_4928_ = lean_ctor_get(v_s_4926_, 0);
lean_inc_ref(v_root_4928_);
lean_dec_ref(v_s_4926_);
v___x_4929_ = ((lean_object*)(l_Lake_Usage_Store_casPath___closed__0));
v___x_4930_ = l_System_FilePath_join(v_root_4928_, v___x_4929_);
v___x_4931_ = l_System_FilePath_join(v___x_4930_, v_h_4927_);
return v___x_4931_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_markPath(lean_object* v_s_4934_, lean_object* v_h_4935_){
_start:
{
lean_object* v_root_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; 
v_root_4936_ = lean_ctor_get(v_s_4934_, 0);
lean_inc_ref(v_root_4936_);
lean_dec_ref(v_s_4934_);
v___x_4937_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__0));
v___x_4938_ = l_System_FilePath_join(v_root_4936_, v___x_4937_);
v___x_4939_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__1));
v___x_4940_ = l_System_FilePath_join(v___x_4938_, v___x_4939_);
v___x_4941_ = l_System_FilePath_join(v___x_4940_, v_h_4935_);
return v___x_4941_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_idxPath(lean_object* v_s_4943_, lean_object* v_identity_4944_){
_start:
{
lean_object* v_root_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; 
v_root_4945_ = lean_ctor_get(v_s_4943_, 0);
lean_inc_ref(v_root_4945_);
lean_dec_ref(v_s_4943_);
v___x_4946_ = ((lean_object*)(l_Lake_Usage_Store_idxPath___closed__0));
v___x_4947_ = l_System_FilePath_join(v_root_4945_, v___x_4946_);
v___x_4948_ = l_System_FilePath_join(v___x_4947_, v_identity_4944_);
return v___x_4948_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ctlPath(lean_object* v_s_4951_){
_start:
{
lean_object* v_root_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; 
v_root_4952_ = lean_ctor_get(v_s_4951_, 0);
lean_inc_ref(v_root_4952_);
lean_dec_ref(v_s_4951_);
v___x_4953_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__0));
v___x_4954_ = l_System_FilePath_join(v_root_4952_, v___x_4953_);
v___x_4955_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__1));
v___x_4956_ = l_System_FilePath_join(v___x_4954_, v___x_4955_);
return v___x_4956_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(lean_object* v_s_4957_, lean_object* v_r_4958_){
_start:
{
lean_object* v_memo_4960_; lean_object* v_sharedReads_4961_; lean_object* v___x_4962_; lean_object* v_snd_4963_; 
v_memo_4960_ = lean_ctor_get(v_s_4957_, 2);
v_sharedReads_4961_ = lean_ctor_get(v_memo_4960_, 28);
v___x_4962_ = lean_st_ref_take(v_sharedReads_4961_);
v_snd_4963_ = lean_ctor_get(v___x_4962_, 1);
lean_inc(v_snd_4963_);
if (lean_obj_tag(v_r_4958_) == 0)
{
lean_object* v_fst_4964_; lean_object* v___x_4966_; uint8_t v_isShared_4967_; uint8_t v_isSharedCheck_4994_; 
v_fst_4964_ = lean_ctor_get(v___x_4962_, 0);
v_isSharedCheck_4994_ = !lean_is_exclusive(v___x_4962_);
if (v_isSharedCheck_4994_ == 0)
{
lean_object* v_unused_4995_; 
v_unused_4995_ = lean_ctor_get(v___x_4962_, 1);
lean_dec(v_unused_4995_);
v___x_4966_ = v___x_4962_;
v_isShared_4967_ = v_isSharedCheck_4994_;
goto v_resetjp_4965_;
}
else
{
lean_inc(v_fst_4964_);
lean_dec(v___x_4962_);
v___x_4966_ = lean_box(0);
v_isShared_4967_ = v_isSharedCheck_4994_;
goto v_resetjp_4965_;
}
v_resetjp_4965_:
{
lean_object* v_fst_4968_; lean_object* v_snd_4969_; lean_object* v___x_4971_; uint8_t v_isShared_4972_; uint8_t v_isSharedCheck_4993_; 
v_fst_4968_ = lean_ctor_get(v_snd_4963_, 0);
v_snd_4969_ = lean_ctor_get(v_snd_4963_, 1);
v_isSharedCheck_4993_ = !lean_is_exclusive(v_snd_4963_);
if (v_isSharedCheck_4993_ == 0)
{
v___x_4971_ = v_snd_4963_;
v_isShared_4972_ = v_isSharedCheck_4993_;
goto v_resetjp_4970_;
}
else
{
lean_inc(v_snd_4969_);
lean_inc(v_fst_4968_);
lean_dec(v_snd_4963_);
v___x_4971_ = lean_box(0);
v_isShared_4972_ = v_isSharedCheck_4993_;
goto v_resetjp_4970_;
}
v_resetjp_4970_:
{
lean_object* v_a_4973_; lean_object* v___x_4975_; uint8_t v_isShared_4976_; uint8_t v_isSharedCheck_4992_; 
v_a_4973_ = lean_ctor_get(v_r_4958_, 0);
v_isSharedCheck_4992_ = !lean_is_exclusive(v_r_4958_);
if (v_isSharedCheck_4992_ == 0)
{
v___x_4975_ = v_r_4958_;
v_isShared_4976_ = v_isSharedCheck_4992_;
goto v_resetjp_4974_;
}
else
{
lean_inc(v_a_4973_);
lean_dec(v_r_4958_);
v___x_4975_ = lean_box(0);
v_isShared_4976_ = v_isSharedCheck_4992_;
goto v_resetjp_4974_;
}
v_resetjp_4974_:
{
lean_object* v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___y_4981_; 
v___x_4977_ = lean_unsigned_to_nat(1u);
v___x_4978_ = lean_nat_add(v_fst_4964_, v___x_4977_);
lean_dec(v_fst_4964_);
v___x_4979_ = lean_nat_add(v_fst_4968_, v___x_4977_);
lean_dec(v_fst_4968_);
if (lean_obj_tag(v_snd_4969_) == 0)
{
lean_object* v___x_4990_; 
if (v_isShared_4976_ == 0)
{
lean_ctor_set_tag(v___x_4975_, 1);
v___x_4990_ = v___x_4975_;
goto v_reusejp_4989_;
}
else
{
lean_object* v_reuseFailAlloc_4991_; 
v_reuseFailAlloc_4991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4991_, 0, v_a_4973_);
v___x_4990_ = v_reuseFailAlloc_4991_;
goto v_reusejp_4989_;
}
v_reusejp_4989_:
{
v___y_4981_ = v___x_4990_;
goto v___jp_4980_;
}
}
else
{
lean_del_object(v___x_4975_);
lean_dec(v_a_4973_);
v___y_4981_ = v_snd_4969_;
goto v___jp_4980_;
}
v___jp_4980_:
{
lean_object* v___x_4983_; 
if (v_isShared_4972_ == 0)
{
lean_ctor_set(v___x_4971_, 1, v___y_4981_);
lean_ctor_set(v___x_4971_, 0, v___x_4979_);
v___x_4983_ = v___x_4971_;
goto v_reusejp_4982_;
}
else
{
lean_object* v_reuseFailAlloc_4988_; 
v_reuseFailAlloc_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4988_, 0, v___x_4979_);
lean_ctor_set(v_reuseFailAlloc_4988_, 1, v___y_4981_);
v___x_4983_ = v_reuseFailAlloc_4988_;
goto v_reusejp_4982_;
}
v_reusejp_4982_:
{
lean_object* v___x_4985_; 
if (v_isShared_4967_ == 0)
{
lean_ctor_set(v___x_4966_, 1, v___x_4983_);
lean_ctor_set(v___x_4966_, 0, v___x_4978_);
v___x_4985_ = v___x_4966_;
goto v_reusejp_4984_;
}
else
{
lean_object* v_reuseFailAlloc_4987_; 
v_reuseFailAlloc_4987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4987_, 0, v___x_4978_);
lean_ctor_set(v_reuseFailAlloc_4987_, 1, v___x_4983_);
v___x_4985_ = v_reuseFailAlloc_4987_;
goto v_reusejp_4984_;
}
v_reusejp_4984_:
{
lean_object* v___x_4986_; 
v___x_4986_ = lean_st_ref_put(v_sharedReads_4961_, v___x_4985_);
return v___x_4986_;
}
}
}
}
}
}
}
else
{
lean_object* v_fst_4996_; lean_object* v___x_4998_; uint8_t v_isShared_4999_; uint8_t v_isSharedCheck_5006_; 
lean_dec_ref_known(v_r_4958_, 1);
v_fst_4996_ = lean_ctor_get(v___x_4962_, 0);
v_isSharedCheck_5006_ = !lean_is_exclusive(v___x_4962_);
if (v_isSharedCheck_5006_ == 0)
{
lean_object* v_unused_5007_; 
v_unused_5007_ = lean_ctor_get(v___x_4962_, 1);
lean_dec(v_unused_5007_);
v___x_4998_ = v___x_4962_;
v_isShared_4999_ = v_isSharedCheck_5006_;
goto v_resetjp_4997_;
}
else
{
lean_inc(v_fst_4996_);
lean_dec(v___x_4962_);
v___x_4998_ = lean_box(0);
v_isShared_4999_ = v_isSharedCheck_5006_;
goto v_resetjp_4997_;
}
v_resetjp_4997_:
{
lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5003_; 
v___x_5000_ = lean_unsigned_to_nat(1u);
v___x_5001_ = lean_nat_add(v_fst_4996_, v___x_5000_);
lean_dec(v_fst_4996_);
if (v_isShared_4999_ == 0)
{
lean_ctor_set(v___x_4998_, 0, v___x_5001_);
v___x_5003_ = v___x_4998_;
goto v_reusejp_5002_;
}
else
{
lean_object* v_reuseFailAlloc_5005_; 
v_reuseFailAlloc_5005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5005_, 0, v___x_5001_);
lean_ctor_set(v_reuseFailAlloc_5005_, 1, v_snd_4963_);
v___x_5003_ = v_reuseFailAlloc_5005_;
goto v_reusejp_5002_;
}
v_reusejp_5002_:
{
lean_object* v___x_5004_; 
v___x_5004_ = lean_st_ref_put(v_sharedReads_4961_, v___x_5003_);
return v___x_5004_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg___boxed(lean_object* v_s_5008_, lean_object* v_r_5009_, lean_object* v_a_5010_){
_start:
{
lean_object* v_res_5011_; 
v_res_5011_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5008_, v_r_5009_);
lean_dec_ref(v_s_5008_);
return v_res_5011_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(lean_object* v_00_u03b1_5012_, lean_object* v_s_5013_, lean_object* v_r_5014_){
_start:
{
lean_object* v___x_5016_; 
v___x_5016_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5013_, v_r_5014_);
return v___x_5016_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___boxed(lean_object* v_00_u03b1_5017_, lean_object* v_s_5018_, lean_object* v_r_5019_, lean_object* v_a_5020_){
_start:
{
lean_object* v_res_5021_; 
v_res_5021_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(v_00_u03b1_5017_, v_s_5018_, v_r_5019_);
lean_dec_ref(v_s_5018_);
return v_res_5021_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0(lean_object* v___x_5022_, lean_object* v___x_5023_, lean_object* v_x_5024_){
_start:
{
lean_object* v___x_5026_; 
v___x_5026_ = l_Lake_removeFileIfExists(v___x_5022_);
if (lean_obj_tag(v___x_5026_) == 0)
{
lean_object* v___x_5028_; uint8_t v_isShared_5029_; uint8_t v_isSharedCheck_5033_; 
v_isSharedCheck_5033_ = !lean_is_exclusive(v___x_5026_);
if (v_isSharedCheck_5033_ == 0)
{
lean_object* v_unused_5034_; 
v_unused_5034_ = lean_ctor_get(v___x_5026_, 0);
lean_dec(v_unused_5034_);
v___x_5028_ = v___x_5026_;
v_isShared_5029_ = v_isSharedCheck_5033_;
goto v_resetjp_5027_;
}
else
{
lean_dec(v___x_5026_);
v___x_5028_ = lean_box(0);
v_isShared_5029_ = v_isSharedCheck_5033_;
goto v_resetjp_5027_;
}
v_resetjp_5027_:
{
lean_object* v___x_5031_; 
if (v_isShared_5029_ == 0)
{
lean_ctor_set(v___x_5028_, 0, v___x_5023_);
v___x_5031_ = v___x_5028_;
goto v_reusejp_5030_;
}
else
{
lean_object* v_reuseFailAlloc_5032_; 
v_reuseFailAlloc_5032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5032_, 0, v___x_5023_);
v___x_5031_ = v_reuseFailAlloc_5032_;
goto v_reusejp_5030_;
}
v_reusejp_5030_:
{
return v___x_5031_;
}
}
}
else
{
lean_object* v___x_5036_; uint8_t v_isShared_5037_; uint8_t v_isSharedCheck_5041_; 
v_isSharedCheck_5041_ = !lean_is_exclusive(v___x_5026_);
if (v_isSharedCheck_5041_ == 0)
{
lean_object* v_unused_5042_; 
v_unused_5042_ = lean_ctor_get(v___x_5026_, 0);
lean_dec(v_unused_5042_);
v___x_5036_ = v___x_5026_;
v_isShared_5037_ = v_isSharedCheck_5041_;
goto v_resetjp_5035_;
}
else
{
lean_dec(v___x_5026_);
v___x_5036_ = lean_box(0);
v_isShared_5037_ = v_isSharedCheck_5041_;
goto v_resetjp_5035_;
}
v_resetjp_5035_:
{
lean_object* v___x_5039_; 
if (v_isShared_5037_ == 0)
{
lean_ctor_set_tag(v___x_5036_, 0);
lean_ctor_set(v___x_5036_, 0, v___x_5023_);
v___x_5039_ = v___x_5036_;
goto v_reusejp_5038_;
}
else
{
lean_object* v_reuseFailAlloc_5040_; 
v_reuseFailAlloc_5040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5040_, 0, v___x_5023_);
v___x_5039_ = v_reuseFailAlloc_5040_;
goto v_reusejp_5038_;
}
v_reusejp_5038_:
{
return v___x_5039_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0___boxed(lean_object* v___x_5043_, lean_object* v___x_5044_, lean_object* v_x_5045_, lean_object* v___y_5046_){
_start:
{
lean_object* v_res_5047_; 
v_res_5047_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_5043_, v___x_5044_, v_x_5045_);
lean_dec(v_x_5045_);
lean_dec_ref(v___x_5043_);
return v_res_5047_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(lean_object* v_as_5048_, size_t v_i_5049_, size_t v_stop_5050_, lean_object* v_b_5051_){
_start:
{
uint8_t v___x_5052_; 
v___x_5052_ = lean_usize_dec_eq(v_i_5049_, v_stop_5050_);
if (v___x_5052_ == 0)
{
uint8_t v___x_5053_; lean_object* v___x_5054_; lean_object* v___x_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; size_t v___x_5062_; size_t v___x_5063_; 
v___x_5053_ = lean_byte_array_uget(v_as_5048_, v_i_5049_);
v___x_5054_ = lean_unsigned_to_nat(1u);
v___x_5055_ = lean_unsigned_to_nat(16u);
v___x_5056_ = lean_uint8_to_nat(v___x_5053_);
v___x_5057_ = lean_unsigned_to_nat(256u);
v___x_5058_ = lean_nat_add(v___x_5056_, v___x_5057_);
v___x_5059_ = l_Nat_toDigits(v___x_5055_, v___x_5058_);
v___x_5060_ = l_List_drop___redArg(v___x_5054_, v___x_5059_);
lean_dec(v___x_5059_);
v___x_5061_ = l_List_appendTR___redArg(v_b_5051_, v___x_5060_);
v___x_5062_ = ((size_t)1ULL);
v___x_5063_ = lean_usize_add(v_i_5049_, v___x_5062_);
v_i_5049_ = v___x_5063_;
v_b_5051_ = v___x_5061_;
goto _start;
}
else
{
return v_b_5051_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0___boxed(lean_object* v_as_5065_, lean_object* v_i_5066_, lean_object* v_stop_5067_, lean_object* v_b_5068_){
_start:
{
size_t v_i_boxed_5069_; size_t v_stop_boxed_5070_; lean_object* v_res_5071_; 
v_i_boxed_5069_ = lean_unbox_usize(v_i_5066_);
lean_dec(v_i_5066_);
v_stop_boxed_5070_ = lean_unbox_usize(v_stop_5067_);
lean_dec(v_stop_5067_);
v_res_5071_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_as_5065_, v_i_boxed_5069_, v_stop_boxed_5070_, v_b_5068_);
lean_dec_ref(v_as_5065_);
return v_res_5071_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic(lean_object* v_path_5073_, lean_object* v_bytes_5074_){
_start:
{
lean_object* v___y_5077_; lean_object* v_a_5078_; lean_object* v___x_5089_; 
lean_inc_ref(v_path_5073_);
v___x_5089_ = l_Lake_createParentDirs(v_path_5073_);
if (lean_obj_tag(v___x_5089_) == 0)
{
size_t v___x_5090_; lean_object* v___x_5091_; 
lean_dec_ref_known(v___x_5089_, 1);
v___x_5090_ = ((size_t)8ULL);
v___x_5091_ = lean_io_get_random_bytes(v___x_5090_);
if (lean_obj_tag(v___x_5091_) == 0)
{
lean_object* v_a_5092_; lean_object* v___y_5094_; lean_object* v___x_5128_; lean_object* v___x_5129_; lean_object* v___x_5130_; uint8_t v___x_5131_; 
v_a_5092_ = lean_ctor_get(v___x_5091_, 0);
lean_inc(v_a_5092_);
lean_dec_ref_known(v___x_5091_, 1);
v___x_5128_ = lean_box(0);
v___x_5129_ = lean_unsigned_to_nat(0u);
v___x_5130_ = lean_byte_array_size(v_a_5092_);
v___x_5131_ = lean_nat_dec_lt(v___x_5129_, v___x_5130_);
if (v___x_5131_ == 0)
{
lean_dec(v_a_5092_);
v___y_5094_ = v___x_5128_;
goto v___jp_5093_;
}
else
{
size_t v___x_5132_; size_t v___x_5133_; lean_object* v___x_5134_; 
v___x_5132_ = ((size_t)0ULL);
v___x_5133_ = lean_usize_of_nat(v___x_5130_);
v___x_5134_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_a_5092_, v___x_5132_, v___x_5133_, v___x_5128_);
lean_dec(v_a_5092_);
v___y_5094_ = v___x_5134_;
goto v___jp_5093_;
}
v___jp_5093_:
{
uint32_t v___x_5095_; lean_object* v___x_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; lean_object* v___f_5106_; lean_object* v___x_5107_; 
v___x_5095_ = lean_io_process_get_pid();
v___x_5096_ = ((lean_object*)(l_Lake_Usage_writeBinAtomic___closed__0));
lean_inc_ref(v_path_5073_);
v___x_5097_ = lean_string_append(v_path_5073_, v___x_5096_);
v___x_5098_ = lean_uint32_to_nat(v___x_5095_);
v___x_5099_ = l_Nat_reprFast(v___x_5098_);
v___x_5100_ = lean_string_append(v___x_5097_, v___x_5099_);
lean_dec_ref(v___x_5099_);
v___x_5101_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__1));
v___x_5102_ = lean_string_append(v___x_5100_, v___x_5101_);
v___x_5103_ = lean_string_mk(v___y_5094_);
v___x_5104_ = lean_string_append(v___x_5102_, v___x_5103_);
lean_dec_ref(v___x_5103_);
v___x_5105_ = lean_box(0);
lean_inc_ref(v___x_5104_);
v___f_5106_ = lean_alloc_closure((void*)(l_Lake_Usage_writeBinAtomic___lam__0___boxed), 4, 2);
lean_closure_set(v___f_5106_, 0, v___x_5104_);
lean_closure_set(v___f_5106_, 1, v___x_5105_);
v___x_5107_ = l_Lake_writeBinFileFlushed(v___x_5104_, v_bytes_5074_);
if (lean_obj_tag(v___x_5107_) == 0)
{
lean_object* v___x_5108_; 
lean_dec_ref_known(v___x_5107_, 1);
v___x_5108_ = lean_io_rename(v___x_5104_, v_path_5073_);
lean_dec_ref(v_path_5073_);
if (lean_obj_tag(v___x_5108_) == 0)
{
lean_object* v_a_5109_; lean_object* v___x_5111_; uint8_t v_isShared_5112_; uint8_t v_isSharedCheck_5125_; 
lean_dec_ref(v___f_5106_);
v_a_5109_ = lean_ctor_get(v___x_5108_, 0);
v_isSharedCheck_5125_ = !lean_is_exclusive(v___x_5108_);
if (v_isSharedCheck_5125_ == 0)
{
v___x_5111_ = v___x_5108_;
v_isShared_5112_ = v_isSharedCheck_5125_;
goto v_resetjp_5110_;
}
else
{
lean_inc(v_a_5109_);
lean_dec(v___x_5108_);
v___x_5111_ = lean_box(0);
v_isShared_5112_ = v_isSharedCheck_5125_;
goto v_resetjp_5110_;
}
v_resetjp_5110_:
{
lean_object* v___x_5114_; 
lean_inc(v_a_5109_);
if (v_isShared_5112_ == 0)
{
lean_ctor_set_tag(v___x_5111_, 1);
v___x_5114_ = v___x_5111_;
goto v_reusejp_5113_;
}
else
{
lean_object* v_reuseFailAlloc_5124_; 
v_reuseFailAlloc_5124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5124_, 0, v_a_5109_);
v___x_5114_ = v_reuseFailAlloc_5124_;
goto v_reusejp_5113_;
}
v_reusejp_5113_:
{
lean_object* v___x_5115_; lean_object* v___x_5117_; uint8_t v_isShared_5118_; uint8_t v_isSharedCheck_5122_; 
v___x_5115_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_5104_, v___x_5105_, v___x_5114_);
lean_dec_ref(v___x_5114_);
lean_dec_ref(v___x_5104_);
v_isSharedCheck_5122_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5122_ == 0)
{
lean_object* v_unused_5123_; 
v_unused_5123_ = lean_ctor_get(v___x_5115_, 0);
lean_dec(v_unused_5123_);
v___x_5117_ = v___x_5115_;
v_isShared_5118_ = v_isSharedCheck_5122_;
goto v_resetjp_5116_;
}
else
{
lean_dec(v___x_5115_);
v___x_5117_ = lean_box(0);
v_isShared_5118_ = v_isSharedCheck_5122_;
goto v_resetjp_5116_;
}
v_resetjp_5116_:
{
lean_object* v___x_5120_; 
if (v_isShared_5118_ == 0)
{
lean_ctor_set(v___x_5117_, 0, v_a_5109_);
v___x_5120_ = v___x_5117_;
goto v_reusejp_5119_;
}
else
{
lean_object* v_reuseFailAlloc_5121_; 
v_reuseFailAlloc_5121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5121_, 0, v_a_5109_);
v___x_5120_ = v_reuseFailAlloc_5121_;
goto v_reusejp_5119_;
}
v_reusejp_5119_:
{
return v___x_5120_;
}
}
}
}
}
else
{
lean_object* v_a_5126_; 
lean_dec_ref(v___x_5104_);
v_a_5126_ = lean_ctor_get(v___x_5108_, 0);
lean_inc(v_a_5126_);
lean_dec_ref_known(v___x_5108_, 1);
v___y_5077_ = v___f_5106_;
v_a_5078_ = v_a_5126_;
goto v___jp_5076_;
}
}
else
{
lean_object* v_a_5127_; 
lean_dec_ref(v___x_5104_);
lean_dec_ref(v_path_5073_);
v_a_5127_ = lean_ctor_get(v___x_5107_, 0);
lean_inc(v_a_5127_);
lean_dec_ref_known(v___x_5107_, 1);
v___y_5077_ = v___f_5106_;
v_a_5078_ = v_a_5127_;
goto v___jp_5076_;
}
}
}
else
{
lean_object* v_a_5135_; lean_object* v___x_5137_; uint8_t v_isShared_5138_; uint8_t v_isSharedCheck_5142_; 
lean_dec_ref(v_path_5073_);
v_a_5135_ = lean_ctor_get(v___x_5091_, 0);
v_isSharedCheck_5142_ = !lean_is_exclusive(v___x_5091_);
if (v_isSharedCheck_5142_ == 0)
{
v___x_5137_ = v___x_5091_;
v_isShared_5138_ = v_isSharedCheck_5142_;
goto v_resetjp_5136_;
}
else
{
lean_inc(v_a_5135_);
lean_dec(v___x_5091_);
v___x_5137_ = lean_box(0);
v_isShared_5138_ = v_isSharedCheck_5142_;
goto v_resetjp_5136_;
}
v_resetjp_5136_:
{
lean_object* v___x_5140_; 
if (v_isShared_5138_ == 0)
{
v___x_5140_ = v___x_5137_;
goto v_reusejp_5139_;
}
else
{
lean_object* v_reuseFailAlloc_5141_; 
v_reuseFailAlloc_5141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5141_, 0, v_a_5135_);
v___x_5140_ = v_reuseFailAlloc_5141_;
goto v_reusejp_5139_;
}
v_reusejp_5139_:
{
return v___x_5140_;
}
}
}
}
else
{
lean_dec_ref(v_path_5073_);
return v___x_5089_;
}
v___jp_5076_:
{
lean_object* v___x_5079_; lean_object* v___x_5080_; 
v___x_5079_ = lean_box(0);
v___x_5080_ = lean_apply_2(v___y_5077_, v___x_5079_, lean_box(0));
if (lean_obj_tag(v___x_5080_) == 0)
{
lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5087_; 
v_isSharedCheck_5087_ = !lean_is_exclusive(v___x_5080_);
if (v_isSharedCheck_5087_ == 0)
{
lean_object* v_unused_5088_; 
v_unused_5088_ = lean_ctor_get(v___x_5080_, 0);
lean_dec(v_unused_5088_);
v___x_5082_ = v___x_5080_;
v_isShared_5083_ = v_isSharedCheck_5087_;
goto v_resetjp_5081_;
}
else
{
lean_dec(v___x_5080_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5087_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
lean_object* v___x_5085_; 
if (v_isShared_5083_ == 0)
{
lean_ctor_set_tag(v___x_5082_, 1);
lean_ctor_set(v___x_5082_, 0, v_a_5078_);
v___x_5085_ = v___x_5082_;
goto v_reusejp_5084_;
}
else
{
lean_object* v_reuseFailAlloc_5086_; 
v_reuseFailAlloc_5086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5086_, 0, v_a_5078_);
v___x_5085_ = v_reuseFailAlloc_5086_;
goto v_reusejp_5084_;
}
v_reusejp_5084_:
{
return v___x_5085_;
}
}
}
else
{
lean_dec(v_a_5078_);
return v___x_5080_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___boxed(lean_object* v_path_5143_, lean_object* v_bytes_5144_, lean_object* v_a_5145_){
_start:
{
lean_object* v_res_5146_; 
v_res_5146_ = l_Lake_Usage_writeBinAtomic(v_path_5143_, v_bytes_5144_);
lean_dec_ref(v_bytes_5144_);
return v_res_5146_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob(lean_object* v_s_5150_, lean_object* v_h_5151_){
_start:
{
lean_object* v_path_5153_; lean_object* v___x_5154_; 
lean_inc_ref(v_h_5151_);
lean_inc_ref(v_s_5150_);
v_path_5153_ = l_Lake_Usage_Store_casPath(v_s_5150_, v_h_5151_);
v___x_5154_ = l_IO_FS_readBinFile(v_path_5153_);
if (lean_obj_tag(v___x_5154_) == 0)
{
lean_object* v_a_5155_; lean_object* v___x_5157_; uint8_t v_isShared_5158_; uint8_t v_isSharedCheck_5173_; 
lean_dec_ref(v_path_5153_);
lean_dec_ref(v_s_5150_);
v_a_5155_ = lean_ctor_get(v___x_5154_, 0);
v_isSharedCheck_5173_ = !lean_is_exclusive(v___x_5154_);
if (v_isSharedCheck_5173_ == 0)
{
v___x_5157_ = v___x_5154_;
v_isShared_5158_ = v_isSharedCheck_5173_;
goto v_resetjp_5156_;
}
else
{
lean_inc(v_a_5155_);
lean_dec(v___x_5154_);
v___x_5157_ = lean_box(0);
v_isShared_5158_ = v_isSharedCheck_5173_;
goto v_resetjp_5156_;
}
v_resetjp_5156_:
{
lean_object* v___x_5159_; uint8_t v___x_5160_; 
v___x_5159_ = l_Lake_sha256Bytes(v_a_5155_);
v___x_5160_ = l_Lake_instBEqSha256_beq(v___x_5159_, v_h_5151_);
lean_dec_ref(v___x_5159_);
if (v___x_5160_ == 0)
{
lean_object* v___x_5161_; lean_object* v___x_5162_; lean_object* v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5167_; 
lean_dec(v_a_5155_);
v___x_5161_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_5162_ = lean_string_append(v___x_5161_, v_h_5151_);
lean_dec_ref(v_h_5151_);
v___x_5163_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_5164_ = lean_string_append(v___x_5162_, v___x_5163_);
v___x_5165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5165_, 0, v___x_5164_);
if (v_isShared_5158_ == 0)
{
lean_ctor_set(v___x_5157_, 0, v___x_5165_);
v___x_5167_ = v___x_5157_;
goto v_reusejp_5166_;
}
else
{
lean_object* v_reuseFailAlloc_5168_; 
v_reuseFailAlloc_5168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5168_, 0, v___x_5165_);
v___x_5167_ = v_reuseFailAlloc_5168_;
goto v_reusejp_5166_;
}
v_reusejp_5166_:
{
return v___x_5167_;
}
}
else
{
lean_object* v___x_5169_; lean_object* v___x_5171_; 
lean_dec_ref(v_h_5151_);
v___x_5169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5169_, 0, v_a_5155_);
if (v_isShared_5158_ == 0)
{
lean_ctor_set(v___x_5157_, 0, v___x_5169_);
v___x_5171_ = v___x_5157_;
goto v_reusejp_5170_;
}
else
{
lean_object* v_reuseFailAlloc_5172_; 
v_reuseFailAlloc_5172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5172_, 0, v___x_5169_);
v___x_5171_ = v_reuseFailAlloc_5172_;
goto v_reusejp_5170_;
}
v_reusejp_5170_:
{
return v___x_5171_;
}
}
}
}
else
{
lean_object* v_a_5174_; lean_object* v___x_5176_; uint8_t v_isShared_5177_; uint8_t v_isSharedCheck_5251_; 
v_a_5174_ = lean_ctor_get(v___x_5154_, 0);
v_isSharedCheck_5251_ = !lean_is_exclusive(v___x_5154_);
if (v_isSharedCheck_5251_ == 0)
{
v___x_5176_ = v___x_5154_;
v_isShared_5177_ = v_isSharedCheck_5251_;
goto v_resetjp_5175_;
}
else
{
lean_inc(v_a_5174_);
lean_dec(v___x_5154_);
v___x_5176_ = lean_box(0);
v_isShared_5177_ = v_isSharedCheck_5251_;
goto v_resetjp_5175_;
}
v_resetjp_5175_:
{
if (lean_obj_tag(v_a_5174_) == 11)
{
lean_object* v_shared_x3f_5178_; 
lean_dec_ref_known(v_a_5174_, 2);
v_shared_x3f_5178_ = lean_ctor_get(v_s_5150_, 4);
if (lean_obj_tag(v_shared_x3f_5178_) == 1)
{
lean_object* v_val_5179_; lean_object* v___x_5180_; 
lean_del_object(v___x_5176_);
v_val_5179_ = lean_ctor_get(v_shared_x3f_5178_, 0);
lean_inc_ref(v_h_5151_);
lean_inc(v_val_5179_);
v___x_5180_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_val_5179_, v_h_5151_, v_path_5153_);
if (lean_obj_tag(v___x_5180_) == 0)
{
lean_object* v_a_5181_; lean_object* v___x_5183_; uint8_t v_isShared_5184_; uint8_t v_isSharedCheck_5224_; 
v_a_5181_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5224_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5224_ == 0)
{
v___x_5183_ = v___x_5180_;
v_isShared_5184_ = v_isSharedCheck_5224_;
goto v_resetjp_5182_;
}
else
{
lean_inc(v_a_5181_);
lean_dec(v___x_5180_);
v___x_5183_ = lean_box(0);
v_isShared_5184_ = v_isSharedCheck_5224_;
goto v_resetjp_5182_;
}
v_resetjp_5182_:
{
lean_object* v___x_5185_; 
lean_inc(v_a_5181_);
v___x_5185_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5150_, v_a_5181_);
lean_dec_ref(v_s_5150_);
if (lean_obj_tag(v_a_5181_) == 0)
{
lean_object* v_a_5186_; lean_object* v___x_5188_; uint8_t v_isShared_5189_; uint8_t v_isSharedCheck_5201_; 
v_a_5186_ = lean_ctor_get(v_a_5181_, 0);
v_isSharedCheck_5201_ = !lean_is_exclusive(v_a_5181_);
if (v_isSharedCheck_5201_ == 0)
{
v___x_5188_ = v_a_5181_;
v_isShared_5189_ = v_isSharedCheck_5201_;
goto v_resetjp_5187_;
}
else
{
lean_inc(v_a_5186_);
lean_dec(v_a_5181_);
v___x_5188_ = lean_box(0);
v_isShared_5189_ = v_isSharedCheck_5201_;
goto v_resetjp_5187_;
}
v_resetjp_5187_:
{
lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5196_; 
v___x_5190_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_5191_ = lean_string_append(v___x_5190_, v_h_5151_);
lean_dec_ref(v_h_5151_);
v___x_5192_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_5193_ = lean_string_append(v___x_5191_, v___x_5192_);
v___x_5194_ = lean_string_append(v___x_5193_, v_a_5186_);
lean_dec(v_a_5186_);
if (v_isShared_5189_ == 0)
{
lean_ctor_set(v___x_5188_, 0, v___x_5194_);
v___x_5196_ = v___x_5188_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5200_; 
v_reuseFailAlloc_5200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5200_, 0, v___x_5194_);
v___x_5196_ = v_reuseFailAlloc_5200_;
goto v_reusejp_5195_;
}
v_reusejp_5195_:
{
lean_object* v___x_5198_; 
if (v_isShared_5184_ == 0)
{
lean_ctor_set(v___x_5183_, 0, v___x_5196_);
v___x_5198_ = v___x_5183_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5199_; 
v_reuseFailAlloc_5199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5199_, 0, v___x_5196_);
v___x_5198_ = v_reuseFailAlloc_5199_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
return v___x_5198_;
}
}
}
}
else
{
lean_object* v_a_5202_; lean_object* v___x_5204_; uint8_t v_isShared_5205_; uint8_t v_isSharedCheck_5223_; 
v_a_5202_ = lean_ctor_get(v_a_5181_, 0);
v_isSharedCheck_5223_ = !lean_is_exclusive(v_a_5181_);
if (v_isSharedCheck_5223_ == 0)
{
v___x_5204_ = v_a_5181_;
v_isShared_5205_ = v_isSharedCheck_5223_;
goto v_resetjp_5203_;
}
else
{
lean_inc(v_a_5202_);
lean_dec(v_a_5181_);
v___x_5204_ = lean_box(0);
v_isShared_5205_ = v_isSharedCheck_5223_;
goto v_resetjp_5203_;
}
v_resetjp_5203_:
{
if (lean_obj_tag(v_a_5202_) == 0)
{
lean_object* v___x_5206_; lean_object* v___x_5207_; lean_object* v___x_5208_; lean_object* v___x_5209_; lean_object* v___x_5211_; 
v___x_5206_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_5207_ = lean_string_append(v___x_5206_, v_h_5151_);
lean_dec_ref(v_h_5151_);
v___x_5208_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__1));
v___x_5209_ = lean_string_append(v___x_5207_, v___x_5208_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set_tag(v___x_5204_, 0);
lean_ctor_set(v___x_5204_, 0, v___x_5209_);
v___x_5211_ = v___x_5204_;
goto v_reusejp_5210_;
}
else
{
lean_object* v_reuseFailAlloc_5215_; 
v_reuseFailAlloc_5215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5215_, 0, v___x_5209_);
v___x_5211_ = v_reuseFailAlloc_5215_;
goto v_reusejp_5210_;
}
v_reusejp_5210_:
{
lean_object* v___x_5213_; 
if (v_isShared_5184_ == 0)
{
lean_ctor_set(v___x_5183_, 0, v___x_5211_);
v___x_5213_ = v___x_5183_;
goto v_reusejp_5212_;
}
else
{
lean_object* v_reuseFailAlloc_5214_; 
v_reuseFailAlloc_5214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5214_, 0, v___x_5211_);
v___x_5213_ = v_reuseFailAlloc_5214_;
goto v_reusejp_5212_;
}
v_reusejp_5212_:
{
return v___x_5213_;
}
}
}
else
{
lean_object* v_val_5216_; lean_object* v___x_5218_; 
lean_dec_ref(v_h_5151_);
v_val_5216_ = lean_ctor_get(v_a_5202_, 0);
lean_inc(v_val_5216_);
lean_dec_ref_known(v_a_5202_, 1);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 0, v_val_5216_);
v___x_5218_ = v___x_5204_;
goto v_reusejp_5217_;
}
else
{
lean_object* v_reuseFailAlloc_5222_; 
v_reuseFailAlloc_5222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5222_, 0, v_val_5216_);
v___x_5218_ = v_reuseFailAlloc_5222_;
goto v_reusejp_5217_;
}
v_reusejp_5217_:
{
lean_object* v___x_5220_; 
if (v_isShared_5184_ == 0)
{
lean_ctor_set(v___x_5183_, 0, v___x_5218_);
v___x_5220_ = v___x_5183_;
goto v_reusejp_5219_;
}
else
{
lean_object* v_reuseFailAlloc_5221_; 
v_reuseFailAlloc_5221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5221_, 0, v___x_5218_);
v___x_5220_ = v_reuseFailAlloc_5221_;
goto v_reusejp_5219_;
}
v_reusejp_5219_:
{
return v___x_5220_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5225_; lean_object* v___x_5227_; uint8_t v_isShared_5228_; uint8_t v_isSharedCheck_5232_; 
lean_dec_ref(v_h_5151_);
lean_dec_ref(v_s_5150_);
v_a_5225_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5232_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5232_ == 0)
{
v___x_5227_ = v___x_5180_;
v_isShared_5228_ = v_isSharedCheck_5232_;
goto v_resetjp_5226_;
}
else
{
lean_inc(v_a_5225_);
lean_dec(v___x_5180_);
v___x_5227_ = lean_box(0);
v_isShared_5228_ = v_isSharedCheck_5232_;
goto v_resetjp_5226_;
}
v_resetjp_5226_:
{
lean_object* v___x_5230_; 
if (v_isShared_5228_ == 0)
{
v___x_5230_ = v___x_5227_;
goto v_reusejp_5229_;
}
else
{
lean_object* v_reuseFailAlloc_5231_; 
v_reuseFailAlloc_5231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5231_, 0, v_a_5225_);
v___x_5230_ = v_reuseFailAlloc_5231_;
goto v_reusejp_5229_;
}
v_reusejp_5229_:
{
return v___x_5230_;
}
}
}
}
else
{
lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; lean_object* v___x_5239_; 
lean_dec_ref(v_path_5153_);
lean_dec_ref(v_s_5150_);
v___x_5233_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_5234_ = lean_string_append(v___x_5233_, v_h_5151_);
lean_dec_ref(v_h_5151_);
v___x_5235_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__2));
v___x_5236_ = lean_string_append(v___x_5234_, v___x_5235_);
v___x_5237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5237_, 0, v___x_5236_);
if (v_isShared_5177_ == 0)
{
lean_ctor_set_tag(v___x_5176_, 0);
lean_ctor_set(v___x_5176_, 0, v___x_5237_);
v___x_5239_ = v___x_5176_;
goto v_reusejp_5238_;
}
else
{
lean_object* v_reuseFailAlloc_5240_; 
v_reuseFailAlloc_5240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5240_, 0, v___x_5237_);
v___x_5239_ = v_reuseFailAlloc_5240_;
goto v_reusejp_5238_;
}
v_reusejp_5238_:
{
return v___x_5239_;
}
}
}
else
{
lean_object* v___x_5241_; lean_object* v___x_5242_; lean_object* v___x_5243_; lean_object* v___x_5244_; lean_object* v___x_5245_; lean_object* v___x_5246_; lean_object* v___x_5247_; lean_object* v___x_5249_; 
lean_dec_ref(v_path_5153_);
lean_dec_ref(v_s_5150_);
v___x_5241_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_5242_ = lean_string_append(v___x_5241_, v_h_5151_);
lean_dec_ref(v_h_5151_);
v___x_5243_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5244_ = lean_string_append(v___x_5242_, v___x_5243_);
v___x_5245_ = lean_io_error_to_string(v_a_5174_);
v___x_5246_ = lean_string_append(v___x_5244_, v___x_5245_);
lean_dec_ref(v___x_5245_);
v___x_5247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5247_, 0, v___x_5246_);
if (v_isShared_5177_ == 0)
{
lean_ctor_set_tag(v___x_5176_, 0);
lean_ctor_set(v___x_5176_, 0, v___x_5247_);
v___x_5249_ = v___x_5176_;
goto v_reusejp_5248_;
}
else
{
lean_object* v_reuseFailAlloc_5250_; 
v_reuseFailAlloc_5250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5250_, 0, v___x_5247_);
v___x_5249_ = v_reuseFailAlloc_5250_;
goto v_reusejp_5248_;
}
v_reusejp_5248_:
{
return v___x_5249_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob___boxed(lean_object* v_s_5252_, lean_object* v_h_5253_, lean_object* v_a_5254_){
_start:
{
lean_object* v_res_5255_; 
v_res_5255_ = l_Lake_Usage_Store_readBlob(v_s_5252_, v_h_5253_);
return v_res_5255_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes(lean_object* v_s_5256_, lean_object* v_bytes_5257_){
_start:
{
lean_object* v_h_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; 
v_h_5259_ = l_Lake_sha256Bytes(v_bytes_5257_);
lean_inc_ref(v_h_5259_);
v___x_5260_ = l_Lake_Usage_Store_casPath(v_s_5256_, v_h_5259_);
v___x_5261_ = l_Lake_Usage_writeBinAtomic(v___x_5260_, v_bytes_5257_);
if (lean_obj_tag(v___x_5261_) == 0)
{
lean_object* v___x_5263_; uint8_t v_isShared_5264_; uint8_t v_isSharedCheck_5268_; 
v_isSharedCheck_5268_ = !lean_is_exclusive(v___x_5261_);
if (v_isSharedCheck_5268_ == 0)
{
lean_object* v_unused_5269_; 
v_unused_5269_ = lean_ctor_get(v___x_5261_, 0);
lean_dec(v_unused_5269_);
v___x_5263_ = v___x_5261_;
v_isShared_5264_ = v_isSharedCheck_5268_;
goto v_resetjp_5262_;
}
else
{
lean_dec(v___x_5261_);
v___x_5263_ = lean_box(0);
v_isShared_5264_ = v_isSharedCheck_5268_;
goto v_resetjp_5262_;
}
v_resetjp_5262_:
{
lean_object* v___x_5266_; 
if (v_isShared_5264_ == 0)
{
lean_ctor_set(v___x_5263_, 0, v_h_5259_);
v___x_5266_ = v___x_5263_;
goto v_reusejp_5265_;
}
else
{
lean_object* v_reuseFailAlloc_5267_; 
v_reuseFailAlloc_5267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5267_, 0, v_h_5259_);
v___x_5266_ = v_reuseFailAlloc_5267_;
goto v_reusejp_5265_;
}
v_reusejp_5265_:
{
return v___x_5266_;
}
}
}
else
{
lean_object* v_a_5270_; lean_object* v___x_5272_; uint8_t v_isShared_5273_; uint8_t v_isSharedCheck_5277_; 
lean_dec_ref(v_h_5259_);
v_a_5270_ = lean_ctor_get(v___x_5261_, 0);
v_isSharedCheck_5277_ = !lean_is_exclusive(v___x_5261_);
if (v_isSharedCheck_5277_ == 0)
{
v___x_5272_ = v___x_5261_;
v_isShared_5273_ = v_isSharedCheck_5277_;
goto v_resetjp_5271_;
}
else
{
lean_inc(v_a_5270_);
lean_dec(v___x_5261_);
v___x_5272_ = lean_box(0);
v_isShared_5273_ = v_isSharedCheck_5277_;
goto v_resetjp_5271_;
}
v_resetjp_5271_:
{
lean_object* v___x_5275_; 
if (v_isShared_5273_ == 0)
{
v___x_5275_ = v___x_5272_;
goto v_reusejp_5274_;
}
else
{
lean_object* v_reuseFailAlloc_5276_; 
v_reuseFailAlloc_5276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5276_, 0, v_a_5270_);
v___x_5275_ = v_reuseFailAlloc_5276_;
goto v_reusejp_5274_;
}
v_reusejp_5274_:
{
return v___x_5275_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes___boxed(lean_object* v_s_5278_, lean_object* v_bytes_5279_, lean_object* v_a_5280_){
_start:
{
lean_object* v_res_5281_; 
v_res_5281_ = l_Lake_Usage_Store_putBytes(v_s_5278_, v_bytes_5279_);
lean_dec_ref(v_bytes_5279_);
return v_res_5281_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile(lean_object* v_s_5282_, lean_object* v_path_5283_){
_start:
{
lean_object* v___x_5285_; 
v___x_5285_ = l_IO_FS_readBinFile(v_path_5283_);
if (lean_obj_tag(v___x_5285_) == 0)
{
lean_object* v_a_5286_; lean_object* v___x_5287_; 
v_a_5286_ = lean_ctor_get(v___x_5285_, 0);
lean_inc(v_a_5286_);
lean_dec_ref_known(v___x_5285_, 1);
v___x_5287_ = l_Lake_Usage_Store_putBytes(v_s_5282_, v_a_5286_);
lean_dec(v_a_5286_);
return v___x_5287_;
}
else
{
lean_object* v_a_5288_; lean_object* v___x_5290_; uint8_t v_isShared_5291_; uint8_t v_isSharedCheck_5295_; 
lean_dec_ref(v_s_5282_);
v_a_5288_ = lean_ctor_get(v___x_5285_, 0);
v_isSharedCheck_5295_ = !lean_is_exclusive(v___x_5285_);
if (v_isSharedCheck_5295_ == 0)
{
v___x_5290_ = v___x_5285_;
v_isShared_5291_ = v_isSharedCheck_5295_;
goto v_resetjp_5289_;
}
else
{
lean_inc(v_a_5288_);
lean_dec(v___x_5285_);
v___x_5290_ = lean_box(0);
v_isShared_5291_ = v_isSharedCheck_5295_;
goto v_resetjp_5289_;
}
v_resetjp_5289_:
{
lean_object* v___x_5293_; 
if (v_isShared_5291_ == 0)
{
v___x_5293_ = v___x_5290_;
goto v_reusejp_5292_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v_a_5288_);
v___x_5293_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5292_;
}
v_reusejp_5292_:
{
return v___x_5293_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile___boxed(lean_object* v_s_5296_, lean_object* v_path_5297_, lean_object* v_a_5298_){
_start:
{
lean_object* v_res_5299_; 
v_res_5299_ = l_Lake_Usage_Store_putFile(v_s_5296_, v_path_5297_);
lean_dec_ref(v_path_5297_);
return v_res_5299_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore(lean_object* v_s_5300_, lean_object* v_h_5301_, lean_object* v_dest_5302_){
_start:
{
lean_object* v___x_5304_; 
v___x_5304_ = l_Lake_Usage_Store_readBlob(v_s_5300_, v_h_5301_);
if (lean_obj_tag(v___x_5304_) == 0)
{
lean_object* v_a_5305_; lean_object* v___x_5307_; uint8_t v_isShared_5308_; uint8_t v_isSharedCheck_5316_; 
v_a_5305_ = lean_ctor_get(v___x_5304_, 0);
v_isSharedCheck_5316_ = !lean_is_exclusive(v___x_5304_);
if (v_isSharedCheck_5316_ == 0)
{
v___x_5307_ = v___x_5304_;
v_isShared_5308_ = v_isSharedCheck_5316_;
goto v_resetjp_5306_;
}
else
{
lean_inc(v_a_5305_);
lean_dec(v___x_5304_);
v___x_5307_ = lean_box(0);
v_isShared_5308_ = v_isSharedCheck_5316_;
goto v_resetjp_5306_;
}
v_resetjp_5306_:
{
if (lean_obj_tag(v_a_5305_) == 0)
{
lean_object* v_a_5309_; lean_object* v___x_5310_; lean_object* v___x_5312_; 
lean_dec_ref(v_dest_5302_);
v_a_5309_ = lean_ctor_get(v_a_5305_, 0);
lean_inc(v_a_5309_);
lean_dec_ref_known(v_a_5305_, 1);
v___x_5310_ = lean_mk_io_user_error(v_a_5309_);
if (v_isShared_5308_ == 0)
{
lean_ctor_set_tag(v___x_5307_, 1);
lean_ctor_set(v___x_5307_, 0, v___x_5310_);
v___x_5312_ = v___x_5307_;
goto v_reusejp_5311_;
}
else
{
lean_object* v_reuseFailAlloc_5313_; 
v_reuseFailAlloc_5313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5313_, 0, v___x_5310_);
v___x_5312_ = v_reuseFailAlloc_5313_;
goto v_reusejp_5311_;
}
v_reusejp_5311_:
{
return v___x_5312_;
}
}
else
{
lean_object* v_a_5314_; lean_object* v___x_5315_; 
lean_del_object(v___x_5307_);
v_a_5314_ = lean_ctor_get(v_a_5305_, 0);
lean_inc(v_a_5314_);
lean_dec_ref_known(v_a_5305_, 1);
v___x_5315_ = l_Lake_Usage_writeBinAtomic(v_dest_5302_, v_a_5314_);
lean_dec(v_a_5314_);
return v___x_5315_;
}
}
}
else
{
lean_object* v_a_5317_; lean_object* v___x_5319_; uint8_t v_isShared_5320_; uint8_t v_isSharedCheck_5324_; 
lean_dec_ref(v_dest_5302_);
v_a_5317_ = lean_ctor_get(v___x_5304_, 0);
v_isSharedCheck_5324_ = !lean_is_exclusive(v___x_5304_);
if (v_isSharedCheck_5324_ == 0)
{
v___x_5319_ = v___x_5304_;
v_isShared_5320_ = v_isSharedCheck_5324_;
goto v_resetjp_5318_;
}
else
{
lean_inc(v_a_5317_);
lean_dec(v___x_5304_);
v___x_5319_ = lean_box(0);
v_isShared_5320_ = v_isSharedCheck_5324_;
goto v_resetjp_5318_;
}
v_resetjp_5318_:
{
lean_object* v___x_5322_; 
if (v_isShared_5320_ == 0)
{
v___x_5322_ = v___x_5319_;
goto v_reusejp_5321_;
}
else
{
lean_object* v_reuseFailAlloc_5323_; 
v_reuseFailAlloc_5323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5323_, 0, v_a_5317_);
v___x_5322_ = v_reuseFailAlloc_5323_;
goto v_reusejp_5321_;
}
v_reusejp_5321_:
{
return v___x_5322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore___boxed(lean_object* v_s_5325_, lean_object* v_h_5326_, lean_object* v_dest_5327_, lean_object* v_a_5328_){
_start:
{
lean_object* v_res_5329_; 
v_res_5329_ = l_Lake_Usage_Store_restore(v_s_5325_, v_h_5326_, v_dest_5327_);
return v_res_5329_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(lean_object* v_s_5333_, lean_object* v_identity_5334_){
_start:
{
lean_object* v___x_5336_; lean_object* v___x_5337_; 
lean_inc_ref(v_identity_5334_);
v___x_5336_ = l_Lake_Usage_Store_idxPath(v_s_5333_, v_identity_5334_);
v___x_5337_ = l_IO_FS_readFile(v___x_5336_);
lean_dec_ref(v___x_5336_);
if (lean_obj_tag(v___x_5337_) == 0)
{
lean_object* v_a_5338_; lean_object* v___x_5340_; uint8_t v_isShared_5341_; uint8_t v_isSharedCheck_5376_; 
v_a_5338_ = lean_ctor_get(v___x_5337_, 0);
v_isSharedCheck_5376_ = !lean_is_exclusive(v___x_5337_);
if (v_isSharedCheck_5376_ == 0)
{
v___x_5340_ = v___x_5337_;
v_isShared_5341_ = v_isSharedCheck_5376_;
goto v_resetjp_5339_;
}
else
{
lean_inc(v_a_5338_);
lean_dec(v___x_5337_);
v___x_5340_ = lean_box(0);
v_isShared_5341_ = v_isSharedCheck_5376_;
goto v_resetjp_5339_;
}
v_resetjp_5339_:
{
lean_object* v_a_5343_; lean_object* v___x_5353_; 
v___x_5353_ = l_Lean_Json_parse(v_a_5338_);
if (lean_obj_tag(v___x_5353_) == 0)
{
lean_object* v_a_5354_; 
v_a_5354_ = lean_ctor_get(v___x_5353_, 0);
lean_inc(v_a_5354_);
lean_dec_ref_known(v___x_5353_, 1);
v_a_5343_ = v_a_5354_;
goto v___jp_5342_;
}
else
{
lean_object* v_a_5355_; lean_object* v___x_5357_; uint8_t v_isShared_5358_; uint8_t v_isSharedCheck_5375_; 
v_a_5355_ = lean_ctor_get(v___x_5353_, 0);
v_isSharedCheck_5375_ = !lean_is_exclusive(v___x_5353_);
if (v_isSharedCheck_5375_ == 0)
{
v___x_5357_ = v___x_5353_;
v_isShared_5358_ = v_isSharedCheck_5375_;
goto v_resetjp_5356_;
}
else
{
lean_inc(v_a_5355_);
lean_dec(v___x_5353_);
v___x_5357_ = lean_box(0);
v_isShared_5358_ = v_isSharedCheck_5375_;
goto v_resetjp_5356_;
}
v_resetjp_5356_:
{
lean_object* v___x_5359_; 
v___x_5359_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_5355_);
if (lean_obj_tag(v___x_5359_) == 0)
{
lean_object* v_a_5360_; 
lean_del_object(v___x_5357_);
v_a_5360_ = lean_ctor_get(v___x_5359_, 0);
lean_inc(v_a_5360_);
lean_dec_ref_known(v___x_5359_, 1);
v_a_5343_ = v_a_5360_;
goto v___jp_5342_;
}
else
{
lean_object* v_a_5361_; lean_object* v___x_5363_; uint8_t v_isShared_5364_; uint8_t v_isSharedCheck_5374_; 
lean_del_object(v___x_5340_);
lean_dec_ref(v_identity_5334_);
v_a_5361_ = lean_ctor_get(v___x_5359_, 0);
v_isSharedCheck_5374_ = !lean_is_exclusive(v___x_5359_);
if (v_isSharedCheck_5374_ == 0)
{
v___x_5363_ = v___x_5359_;
v_isShared_5364_ = v_isSharedCheck_5374_;
goto v_resetjp_5362_;
}
else
{
lean_inc(v_a_5361_);
lean_dec(v___x_5359_);
v___x_5363_ = lean_box(0);
v_isShared_5364_ = v_isSharedCheck_5374_;
goto v_resetjp_5362_;
}
v_resetjp_5362_:
{
lean_object* v___x_5365_; lean_object* v___x_5366_; lean_object* v___x_5367_; lean_object* v___x_5369_; 
v___x_5365_ = lean_unsigned_to_nat(0u);
v___x_5366_ = lean_unsigned_to_nat(16u);
v___x_5367_ = l_Array_extract___redArg(v_a_5361_, v___x_5365_, v___x_5366_);
lean_dec(v_a_5361_);
if (v_isShared_5364_ == 0)
{
lean_ctor_set(v___x_5363_, 0, v___x_5367_);
v___x_5369_ = v___x_5363_;
goto v_reusejp_5368_;
}
else
{
lean_object* v_reuseFailAlloc_5373_; 
v_reuseFailAlloc_5373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5373_, 0, v___x_5367_);
v___x_5369_ = v_reuseFailAlloc_5373_;
goto v_reusejp_5368_;
}
v_reusejp_5368_:
{
lean_object* v___x_5371_; 
if (v_isShared_5358_ == 0)
{
lean_ctor_set_tag(v___x_5357_, 0);
lean_ctor_set(v___x_5357_, 0, v___x_5369_);
v___x_5371_ = v___x_5357_;
goto v_reusejp_5370_;
}
else
{
lean_object* v_reuseFailAlloc_5372_; 
v_reuseFailAlloc_5372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5372_, 0, v___x_5369_);
v___x_5371_ = v_reuseFailAlloc_5372_;
goto v_reusejp_5370_;
}
v_reusejp_5370_:
{
return v___x_5371_;
}
}
}
}
}
}
v___jp_5342_:
{
lean_object* v___x_5344_; lean_object* v___x_5345_; lean_object* v___x_5346_; lean_object* v___x_5347_; lean_object* v___x_5348_; lean_object* v___x_5349_; lean_object* v___x_5351_; 
v___x_5344_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5345_ = lean_string_append(v___x_5344_, v_identity_5334_);
lean_dec_ref(v_identity_5334_);
v___x_5346_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5347_ = lean_string_append(v___x_5345_, v___x_5346_);
v___x_5348_ = lean_string_append(v___x_5347_, v_a_5343_);
lean_dec_ref(v_a_5343_);
v___x_5349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5349_, 0, v___x_5348_);
if (v_isShared_5341_ == 0)
{
lean_ctor_set(v___x_5340_, 0, v___x_5349_);
v___x_5351_ = v___x_5340_;
goto v_reusejp_5350_;
}
else
{
lean_object* v_reuseFailAlloc_5352_; 
v_reuseFailAlloc_5352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5352_, 0, v___x_5349_);
v___x_5351_ = v_reuseFailAlloc_5352_;
goto v_reusejp_5350_;
}
v_reusejp_5350_:
{
return v___x_5351_;
}
}
}
}
else
{
lean_object* v_a_5377_; lean_object* v___x_5379_; uint8_t v_isShared_5380_; uint8_t v_isSharedCheck_5395_; 
v_a_5377_ = lean_ctor_get(v___x_5337_, 0);
v_isSharedCheck_5395_ = !lean_is_exclusive(v___x_5337_);
if (v_isSharedCheck_5395_ == 0)
{
v___x_5379_ = v___x_5337_;
v_isShared_5380_ = v_isSharedCheck_5395_;
goto v_resetjp_5378_;
}
else
{
lean_inc(v_a_5377_);
lean_dec(v___x_5337_);
v___x_5379_ = lean_box(0);
v_isShared_5380_ = v_isSharedCheck_5395_;
goto v_resetjp_5378_;
}
v_resetjp_5378_:
{
if (lean_obj_tag(v_a_5377_) == 11)
{
lean_object* v___x_5381_; lean_object* v___x_5383_; 
lean_dec_ref_known(v_a_5377_, 2);
lean_dec_ref(v_identity_5334_);
v___x_5381_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1));
if (v_isShared_5380_ == 0)
{
lean_ctor_set_tag(v___x_5379_, 0);
lean_ctor_set(v___x_5379_, 0, v___x_5381_);
v___x_5383_ = v___x_5379_;
goto v_reusejp_5382_;
}
else
{
lean_object* v_reuseFailAlloc_5384_; 
v_reuseFailAlloc_5384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5384_, 0, v___x_5381_);
v___x_5383_ = v_reuseFailAlloc_5384_;
goto v_reusejp_5382_;
}
v_reusejp_5382_:
{
return v___x_5383_;
}
}
else
{
lean_object* v___x_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; lean_object* v___x_5390_; lean_object* v___x_5391_; lean_object* v___x_5393_; 
v___x_5385_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5386_ = lean_string_append(v___x_5385_, v_identity_5334_);
lean_dec_ref(v_identity_5334_);
v___x_5387_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5388_ = lean_string_append(v___x_5386_, v___x_5387_);
v___x_5389_ = lean_io_error_to_string(v_a_5377_);
v___x_5390_ = lean_string_append(v___x_5388_, v___x_5389_);
lean_dec_ref(v___x_5389_);
v___x_5391_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5391_, 0, v___x_5390_);
if (v_isShared_5380_ == 0)
{
lean_ctor_set_tag(v___x_5379_, 0);
lean_ctor_set(v___x_5379_, 0, v___x_5391_);
v___x_5393_ = v___x_5379_;
goto v_reusejp_5392_;
}
else
{
lean_object* v_reuseFailAlloc_5394_; 
v_reuseFailAlloc_5394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5394_, 0, v___x_5391_);
v___x_5393_ = v_reuseFailAlloc_5394_;
goto v_reusejp_5392_;
}
v_reusejp_5392_:
{
return v___x_5393_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___boxed(lean_object* v_s_5396_, lean_object* v_identity_5397_, lean_object* v_a_5398_){
_start:
{
lean_object* v_res_5399_; 
v_res_5399_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5396_, v_identity_5397_);
return v_res_5399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(lean_object* v_as_5400_, size_t v_i_5401_, size_t v_stop_5402_, lean_object* v_b_5403_){
_start:
{
uint8_t v___x_5404_; 
v___x_5404_ = lean_usize_dec_eq(v_i_5401_, v_stop_5402_);
if (v___x_5404_ == 0)
{
lean_object* v___x_5405_; lean_object* v___x_5406_; lean_object* v___x_5407_; size_t v___x_5408_; size_t v___x_5409_; 
v___x_5405_ = lean_array_uget_borrowed(v_as_5400_, v_i_5401_);
v___x_5406_ = lean_box(0);
lean_inc(v___x_5405_);
v___x_5407_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_b_5403_, v___x_5405_, v___x_5406_);
v___x_5408_ = ((size_t)1ULL);
v___x_5409_ = lean_usize_add(v_i_5401_, v___x_5408_);
v_i_5401_ = v___x_5409_;
v_b_5403_ = v___x_5407_;
goto _start;
}
else
{
return v_b_5403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1___boxed(lean_object* v_as_5411_, lean_object* v_i_5412_, lean_object* v_stop_5413_, lean_object* v_b_5414_){
_start:
{
size_t v_i_boxed_5415_; size_t v_stop_boxed_5416_; lean_object* v_res_5417_; 
v_i_boxed_5415_ = lean_unbox_usize(v_i_5412_);
lean_dec(v_i_5412_);
v_stop_boxed_5416_ = lean_unbox_usize(v_stop_5413_);
lean_dec(v_stop_5413_);
v_res_5417_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v_as_5411_, v_i_boxed_5415_, v_stop_boxed_5416_, v_b_5414_);
lean_dec_ref(v_as_5411_);
return v_res_5417_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(lean_object* v_a_5418_, lean_object* v_as_5419_, size_t v_i_5420_, size_t v_stop_5421_){
_start:
{
uint8_t v___x_5422_; 
v___x_5422_ = lean_usize_dec_eq(v_i_5420_, v_stop_5421_);
if (v___x_5422_ == 0)
{
lean_object* v___x_5423_; uint8_t v___x_5424_; 
v___x_5423_ = lean_array_uget_borrowed(v_as_5419_, v_i_5420_);
v___x_5424_ = l_Lake_instBEqSha256_beq(v_a_5418_, v___x_5423_);
if (v___x_5424_ == 0)
{
size_t v___x_5425_; size_t v___x_5426_; 
v___x_5425_ = ((size_t)1ULL);
v___x_5426_ = lean_usize_add(v_i_5420_, v___x_5425_);
v_i_5420_ = v___x_5426_;
goto _start;
}
else
{
return v___x_5424_;
}
}
else
{
uint8_t v___x_5428_; 
v___x_5428_ = 0;
return v___x_5428_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0___boxed(lean_object* v_a_5429_, lean_object* v_as_5430_, lean_object* v_i_5431_, lean_object* v_stop_5432_){
_start:
{
size_t v_i_boxed_5433_; size_t v_stop_boxed_5434_; uint8_t v_res_5435_; lean_object* v_r_5436_; 
v_i_boxed_5433_ = lean_unbox_usize(v_i_5431_);
lean_dec(v_i_5431_);
v_stop_boxed_5434_ = lean_unbox_usize(v_stop_5432_);
lean_dec(v_stop_5432_);
v_res_5435_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5429_, v_as_5430_, v_i_boxed_5433_, v_stop_boxed_5434_);
lean_dec_ref(v_as_5430_);
lean_dec_ref(v_a_5429_);
v_r_5436_ = lean_box(v_res_5435_);
return v_r_5436_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(lean_object* v_as_5437_, lean_object* v_a_5438_){
_start:
{
lean_object* v___x_5439_; lean_object* v___x_5440_; uint8_t v___x_5441_; 
v___x_5439_ = lean_unsigned_to_nat(0u);
v___x_5440_ = lean_array_get_size(v_as_5437_);
v___x_5441_ = lean_nat_dec_lt(v___x_5439_, v___x_5440_);
if (v___x_5441_ == 0)
{
return v___x_5441_;
}
else
{
size_t v___x_5442_; size_t v___x_5443_; uint8_t v___x_5444_; 
v___x_5442_ = ((size_t)0ULL);
v___x_5443_ = lean_usize_of_nat(v___x_5440_);
v___x_5444_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5438_, v_as_5437_, v___x_5442_, v___x_5443_);
return v___x_5444_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0___boxed(lean_object* v_as_5445_, lean_object* v_a_5446_){
_start:
{
uint8_t v_res_5447_; lean_object* v_r_5448_; 
v_res_5447_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v_as_5445_, v_a_5446_);
lean_dec_ref(v_a_5446_);
lean_dec_ref(v_as_5445_);
v_r_5448_ = lean_box(v_res_5447_);
return v_r_5448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(lean_object* v___y_5449_, lean_object* v_as_5450_, size_t v_i_5451_, size_t v_stop_5452_, lean_object* v_b_5453_){
_start:
{
lean_object* v___y_5455_; uint8_t v___x_5459_; 
v___x_5459_ = lean_usize_dec_eq(v_i_5451_, v_stop_5452_);
if (v___x_5459_ == 0)
{
lean_object* v___x_5460_; uint8_t v___x_5461_; 
v___x_5460_ = lean_array_uget_borrowed(v_as_5450_, v_i_5451_);
v___x_5461_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v___y_5449_, v___x_5460_);
if (v___x_5461_ == 0)
{
lean_object* v___x_5462_; 
lean_inc(v___x_5460_);
v___x_5462_ = lean_array_push(v_b_5453_, v___x_5460_);
v___y_5455_ = v___x_5462_;
goto v___jp_5454_;
}
else
{
v___y_5455_ = v_b_5453_;
goto v___jp_5454_;
}
}
else
{
return v_b_5453_;
}
v___jp_5454_:
{
size_t v___x_5456_; size_t v___x_5457_; 
v___x_5456_ = ((size_t)1ULL);
v___x_5457_ = lean_usize_add(v_i_5451_, v___x_5456_);
v_i_5451_ = v___x_5457_;
v_b_5453_ = v___y_5455_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2___boxed(lean_object* v___y_5463_, lean_object* v_as_5464_, lean_object* v_i_5465_, lean_object* v_stop_5466_, lean_object* v_b_5467_){
_start:
{
size_t v_i_boxed_5468_; size_t v_stop_boxed_5469_; lean_object* v_res_5470_; 
v_i_boxed_5468_ = lean_unbox_usize(v_i_5465_);
lean_dec(v_i_5465_);
v_stop_boxed_5469_ = lean_unbox_usize(v_stop_5466_);
lean_dec(v_stop_5466_);
v_res_5470_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5463_, v_as_5464_, v_i_boxed_5468_, v_stop_boxed_5469_, v_b_5467_);
lean_dec_ref(v_as_5464_);
lean_dec_ref(v___y_5463_);
return v_res_5470_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup(lean_object* v_s_5472_, lean_object* v_identity_5473_){
_start:
{
lean_object* v___x_5475_; lean_object* v_a_5476_; lean_object* v___y_5478_; lean_object* v___y_5479_; lean_object* v___y_5480_; lean_object* v___y_5481_; lean_object* v___y_5482_; lean_object* v_shared_x3f_5510_; 
lean_inc_ref(v_identity_5473_);
lean_inc_ref(v_s_5472_);
v___x_5475_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5472_, v_identity_5473_);
v_a_5476_ = lean_ctor_get(v___x_5475_, 0);
lean_inc(v_a_5476_);
v_shared_x3f_5510_ = lean_ctor_get(v_s_5472_, 4);
lean_inc(v_shared_x3f_5510_);
if (lean_obj_tag(v_shared_x3f_5510_) == 1)
{
lean_object* v___x_5512_; uint8_t v_isShared_5513_; uint8_t v_isSharedCheck_5575_; 
v_isSharedCheck_5575_ = !lean_is_exclusive(v___x_5475_);
if (v_isSharedCheck_5575_ == 0)
{
lean_object* v_unused_5576_; 
v_unused_5576_ = lean_ctor_get(v___x_5475_, 0);
lean_dec(v_unused_5576_);
v___x_5512_ = v___x_5475_;
v_isShared_5513_ = v_isSharedCheck_5575_;
goto v_resetjp_5511_;
}
else
{
lean_dec(v___x_5475_);
v___x_5512_ = lean_box(0);
v_isShared_5513_ = v_isSharedCheck_5575_;
goto v_resetjp_5511_;
}
v_resetjp_5511_:
{
lean_object* v_memo_5514_; lean_object* v_val_5515_; lean_object* v___x_5517_; uint8_t v_isShared_5518_; uint8_t v_isSharedCheck_5574_; 
v_memo_5514_ = lean_ctor_get(v_s_5472_, 2);
lean_inc_ref(v_memo_5514_);
v_val_5515_ = lean_ctor_get(v_shared_x3f_5510_, 0);
v_isSharedCheck_5574_ = !lean_is_exclusive(v_shared_x3f_5510_);
if (v_isSharedCheck_5574_ == 0)
{
v___x_5517_ = v_shared_x3f_5510_;
v_isShared_5518_ = v_isSharedCheck_5574_;
goto v_resetjp_5516_;
}
else
{
lean_inc(v_val_5515_);
lean_dec(v_shared_x3f_5510_);
v___x_5517_ = lean_box(0);
v_isShared_5518_ = v_isSharedCheck_5574_;
goto v_resetjp_5516_;
}
v_resetjp_5516_:
{
lean_object* v___x_5519_; lean_object* v___x_5520_; lean_object* v___y_5522_; lean_object* v___y_5530_; lean_object* v___y_5531_; lean_object* v___y_5532_; lean_object* v___y_5541_; 
v___x_5519_ = l_Lake_Usage_SharedStore_readIndex(v_val_5515_, v_identity_5473_);
lean_inc_ref(v___x_5519_);
v___x_5520_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5472_, v___x_5519_);
lean_dec_ref(v_s_5472_);
if (lean_obj_tag(v_a_5476_) == 0)
{
lean_object* v___x_5572_; 
v___x_5572_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___y_5541_ = v___x_5572_;
goto v___jp_5540_;
}
else
{
lean_object* v_a_5573_; 
v_a_5573_ = lean_ctor_get(v_a_5476_, 0);
lean_inc(v_a_5573_);
v___y_5541_ = v_a_5573_;
goto v___jp_5540_;
}
v___jp_5521_:
{
lean_object* v___x_5524_; 
if (v_isShared_5518_ == 0)
{
lean_ctor_set_tag(v___x_5517_, 0);
lean_ctor_set(v___x_5517_, 0, v___y_5522_);
v___x_5524_ = v___x_5517_;
goto v_reusejp_5523_;
}
else
{
lean_object* v_reuseFailAlloc_5528_; 
v_reuseFailAlloc_5528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5528_, 0, v___y_5522_);
v___x_5524_ = v_reuseFailAlloc_5528_;
goto v_reusejp_5523_;
}
v_reusejp_5523_:
{
lean_object* v___x_5526_; 
if (v_isShared_5513_ == 0)
{
lean_ctor_set(v___x_5512_, 0, v___x_5524_);
v___x_5526_ = v___x_5512_;
goto v_reusejp_5525_;
}
else
{
lean_object* v_reuseFailAlloc_5527_; 
v_reuseFailAlloc_5527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5527_, 0, v___x_5524_);
v___x_5526_ = v_reuseFailAlloc_5527_;
goto v_reusejp_5525_;
}
v_reusejp_5525_:
{
return v___x_5526_;
}
}
}
v___jp_5529_:
{
lean_object* v_sharedOnly_5533_; lean_object* v___x_5534_; lean_object* v___x_5535_; uint8_t v___x_5536_; 
v_sharedOnly_5533_ = lean_ctor_get(v_memo_5514_, 26);
lean_inc(v_sharedOnly_5533_);
lean_dec_ref(v_memo_5514_);
v___x_5534_ = lean_st_ref_take(v_sharedOnly_5533_);
v___x_5535_ = lean_array_get_size(v___y_5532_);
v___x_5536_ = lean_nat_dec_lt(v___y_5531_, v___x_5535_);
if (v___x_5536_ == 0)
{
v___y_5478_ = v___y_5530_;
v___y_5479_ = v___y_5532_;
v___y_5480_ = v___y_5531_;
v___y_5481_ = v_sharedOnly_5533_;
v___y_5482_ = v___x_5534_;
goto v___jp_5477_;
}
else
{
size_t v___x_5537_; size_t v___x_5538_; lean_object* v___x_5539_; 
v___x_5537_ = ((size_t)0ULL);
v___x_5538_ = lean_usize_of_nat(v___x_5535_);
v___x_5539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v___y_5532_, v___x_5537_, v___x_5538_, v___x_5534_);
v___y_5478_ = v___y_5530_;
v___y_5479_ = v___y_5532_;
v___y_5480_ = v___y_5531_;
v___y_5481_ = v_sharedOnly_5533_;
v___y_5482_ = v___x_5539_;
goto v___jp_5477_;
}
}
v___jp_5540_:
{
if (lean_obj_tag(v___x_5519_) == 0)
{
lean_object* v_a_5542_; lean_object* v___x_5544_; uint8_t v_isShared_5545_; uint8_t v_isSharedCheck_5562_; 
lean_dec_ref(v_memo_5514_);
v_a_5542_ = lean_ctor_get(v___x_5519_, 0);
v_isSharedCheck_5562_ = !lean_is_exclusive(v___x_5519_);
if (v_isSharedCheck_5562_ == 0)
{
v___x_5544_ = v___x_5519_;
v_isShared_5545_ = v_isSharedCheck_5562_;
goto v_resetjp_5543_;
}
else
{
lean_inc(v_a_5542_);
lean_dec(v___x_5519_);
v___x_5544_ = lean_box(0);
v_isShared_5545_ = v_isSharedCheck_5562_;
goto v_resetjp_5543_;
}
v_resetjp_5543_:
{
lean_object* v___x_5546_; lean_object* v___x_5547_; uint8_t v___x_5548_; 
v___x_5546_ = lean_array_get_size(v___y_5541_);
v___x_5547_ = lean_unsigned_to_nat(0u);
v___x_5548_ = lean_nat_dec_eq(v___x_5546_, v___x_5547_);
if (v___x_5548_ == 0)
{
lean_object* v___x_5550_; 
lean_dec(v_a_5542_);
lean_del_object(v___x_5517_);
lean_del_object(v___x_5512_);
lean_dec(v_a_5476_);
lean_dec_ref(v_identity_5473_);
if (v_isShared_5545_ == 0)
{
lean_ctor_set_tag(v___x_5544_, 1);
lean_ctor_set(v___x_5544_, 0, v___y_5541_);
v___x_5550_ = v___x_5544_;
goto v_reusejp_5549_;
}
else
{
lean_object* v_reuseFailAlloc_5552_; 
v_reuseFailAlloc_5552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5552_, 0, v___y_5541_);
v___x_5550_ = v_reuseFailAlloc_5552_;
goto v_reusejp_5549_;
}
v_reusejp_5549_:
{
lean_object* v___x_5551_; 
v___x_5551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5551_, 0, v___x_5550_);
return v___x_5551_;
}
}
else
{
lean_del_object(v___x_5544_);
lean_dec_ref(v___y_5541_);
if (lean_obj_tag(v_a_5476_) == 0)
{
lean_object* v_a_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; 
lean_dec_ref(v_identity_5473_);
v_a_5553_ = lean_ctor_get(v_a_5476_, 0);
lean_inc(v_a_5553_);
lean_dec_ref_known(v_a_5476_, 1);
v___x_5554_ = ((lean_object*)(l_Lake_Usage_Store_lookup___closed__0));
v___x_5555_ = lean_string_append(v_a_5553_, v___x_5554_);
v___x_5556_ = lean_string_append(v___x_5555_, v_a_5542_);
lean_dec(v_a_5542_);
v___y_5522_ = v___x_5556_;
goto v___jp_5521_;
}
else
{
lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; 
lean_dec_ref_known(v_a_5476_, 1);
v___x_5557_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5558_ = lean_string_append(v___x_5557_, v_identity_5473_);
lean_dec_ref(v_identity_5473_);
v___x_5559_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_5560_ = lean_string_append(v___x_5558_, v___x_5559_);
v___x_5561_ = lean_string_append(v___x_5560_, v_a_5542_);
lean_dec(v_a_5542_);
v___y_5522_ = v___x_5561_;
goto v___jp_5521_;
}
}
}
}
else
{
lean_object* v_a_5563_; lean_object* v_fst_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; uint8_t v___x_5568_; 
lean_del_object(v___x_5517_);
lean_del_object(v___x_5512_);
lean_dec_ref(v_identity_5473_);
v_a_5563_ = lean_ctor_get(v___x_5519_, 0);
lean_inc(v_a_5563_);
lean_dec_ref_known(v___x_5519_, 1);
v_fst_5564_ = lean_ctor_get(v_a_5563_, 0);
lean_inc(v_fst_5564_);
lean_dec(v_a_5563_);
v___x_5565_ = lean_unsigned_to_nat(0u);
v___x_5566_ = lean_array_get_size(v_fst_5564_);
v___x_5567_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5568_ = lean_nat_dec_lt(v___x_5565_, v___x_5566_);
if (v___x_5568_ == 0)
{
lean_dec(v_fst_5564_);
v___y_5530_ = v___y_5541_;
v___y_5531_ = v___x_5565_;
v___y_5532_ = v___x_5567_;
goto v___jp_5529_;
}
else
{
size_t v___x_5569_; size_t v___x_5570_; lean_object* v___x_5571_; 
v___x_5569_ = ((size_t)0ULL);
v___x_5570_ = lean_usize_of_nat(v___x_5566_);
v___x_5571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5541_, v_fst_5564_, v___x_5569_, v___x_5570_, v___x_5567_);
lean_dec(v_fst_5564_);
v___y_5530_ = v___y_5541_;
v___y_5531_ = v___x_5565_;
v___y_5532_ = v___x_5571_;
goto v___jp_5529_;
}
}
}
}
}
}
else
{
lean_dec(v_shared_x3f_5510_);
lean_dec(v_a_5476_);
lean_dec_ref(v_identity_5473_);
lean_dec_ref(v_s_5472_);
return v___x_5475_;
}
v___jp_5477_:
{
lean_object* v___x_5483_; 
v___x_5483_ = lean_st_ref_put(v___y_5481_, v___y_5482_);
lean_dec(v___y_5481_);
if (lean_obj_tag(v_a_5476_) == 0)
{
lean_object* v___x_5484_; uint8_t v___x_5485_; 
lean_dec_ref(v___y_5478_);
v___x_5484_ = lean_array_get_size(v___y_5479_);
v___x_5485_ = lean_nat_dec_eq(v___x_5484_, v___y_5480_);
if (v___x_5485_ == 0)
{
lean_object* v___x_5487_; uint8_t v_isShared_5488_; uint8_t v_isSharedCheck_5495_; 
v_isSharedCheck_5495_ = !lean_is_exclusive(v_a_5476_);
if (v_isSharedCheck_5495_ == 0)
{
lean_object* v_unused_5496_; 
v_unused_5496_ = lean_ctor_get(v_a_5476_, 0);
lean_dec(v_unused_5496_);
v___x_5487_ = v_a_5476_;
v_isShared_5488_ = v_isSharedCheck_5495_;
goto v_resetjp_5486_;
}
else
{
lean_dec(v_a_5476_);
v___x_5487_ = lean_box(0);
v_isShared_5488_ = v_isSharedCheck_5495_;
goto v_resetjp_5486_;
}
v_resetjp_5486_:
{
lean_object* v___x_5489_; lean_object* v___x_5490_; lean_object* v___x_5492_; 
v___x_5489_ = lean_unsigned_to_nat(16u);
v___x_5490_ = l_Array_extract___redArg(v___y_5479_, v___y_5480_, v___x_5489_);
lean_dec_ref(v___y_5479_);
if (v_isShared_5488_ == 0)
{
lean_ctor_set_tag(v___x_5487_, 1);
lean_ctor_set(v___x_5487_, 0, v___x_5490_);
v___x_5492_ = v___x_5487_;
goto v_reusejp_5491_;
}
else
{
lean_object* v_reuseFailAlloc_5494_; 
v_reuseFailAlloc_5494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5494_, 0, v___x_5490_);
v___x_5492_ = v_reuseFailAlloc_5494_;
goto v_reusejp_5491_;
}
v_reusejp_5491_:
{
lean_object* v___x_5493_; 
v___x_5493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5493_, 0, v___x_5492_);
return v___x_5493_;
}
}
}
else
{
lean_object* v___x_5497_; 
lean_dec(v___y_5480_);
lean_dec_ref(v___y_5479_);
v___x_5497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5497_, 0, v_a_5476_);
return v___x_5497_;
}
}
else
{
lean_object* v___x_5499_; uint8_t v_isShared_5500_; uint8_t v_isSharedCheck_5508_; 
v_isSharedCheck_5508_ = !lean_is_exclusive(v_a_5476_);
if (v_isSharedCheck_5508_ == 0)
{
lean_object* v_unused_5509_; 
v_unused_5509_ = lean_ctor_get(v_a_5476_, 0);
lean_dec(v_unused_5509_);
v___x_5499_ = v_a_5476_;
v_isShared_5500_ = v_isSharedCheck_5508_;
goto v_resetjp_5498_;
}
else
{
lean_dec(v_a_5476_);
v___x_5499_ = lean_box(0);
v_isShared_5500_ = v_isSharedCheck_5508_;
goto v_resetjp_5498_;
}
v_resetjp_5498_:
{
lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v___x_5503_; lean_object* v___x_5505_; 
v___x_5501_ = l_Array_append___redArg(v___y_5478_, v___y_5479_);
lean_dec_ref(v___y_5479_);
v___x_5502_ = lean_unsigned_to_nat(16u);
v___x_5503_ = l_Array_extract___redArg(v___x_5501_, v___y_5480_, v___x_5502_);
lean_dec_ref(v___x_5501_);
if (v_isShared_5500_ == 0)
{
lean_ctor_set(v___x_5499_, 0, v___x_5503_);
v___x_5505_ = v___x_5499_;
goto v_reusejp_5504_;
}
else
{
lean_object* v_reuseFailAlloc_5507_; 
v_reuseFailAlloc_5507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5507_, 0, v___x_5503_);
v___x_5505_ = v_reuseFailAlloc_5507_;
goto v_reusejp_5504_;
}
v_reusejp_5504_:
{
lean_object* v___x_5506_; 
v___x_5506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5506_, 0, v___x_5505_);
return v___x_5506_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup___boxed(lean_object* v_s_5577_, lean_object* v_identity_5578_, lean_object* v_a_5579_){
_start:
{
lean_object* v_res_5580_; 
v_res_5580_ = l_Lake_Usage_Store_lookup(v_s_5577_, v_identity_5578_);
return v_res_5580_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_5581_, lean_object* v_i_5582_, lean_object* v_k_5583_){
_start:
{
lean_object* v___x_5584_; uint8_t v___x_5585_; 
v___x_5584_ = lean_array_get_size(v_keys_5581_);
v___x_5585_ = lean_nat_dec_lt(v_i_5582_, v___x_5584_);
if (v___x_5585_ == 0)
{
lean_dec(v_i_5582_);
return v___x_5585_;
}
else
{
lean_object* v_k_x27_5586_; uint8_t v___x_5587_; 
v_k_x27_5586_ = lean_array_fget_borrowed(v_keys_5581_, v_i_5582_);
v___x_5587_ = lean_string_dec_eq(v_k_5583_, v_k_x27_5586_);
if (v___x_5587_ == 0)
{
lean_object* v___x_5588_; lean_object* v___x_5589_; 
v___x_5588_ = lean_unsigned_to_nat(1u);
v___x_5589_ = lean_nat_add(v_i_5582_, v___x_5588_);
lean_dec(v_i_5582_);
v_i_5582_ = v___x_5589_;
goto _start;
}
else
{
lean_dec(v_i_5582_);
return v___x_5585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_5591_, lean_object* v_i_5592_, lean_object* v_k_5593_){
_start:
{
uint8_t v_res_5594_; lean_object* v_r_5595_; 
v_res_5594_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5591_, v_i_5592_, v_k_5593_);
lean_dec_ref(v_k_5593_);
lean_dec_ref(v_keys_5591_);
v_r_5595_ = lean_box(v_res_5594_);
return v_r_5595_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(lean_object* v_x_5596_, size_t v_x_5597_, lean_object* v_x_5598_){
_start:
{
if (lean_obj_tag(v_x_5596_) == 0)
{
lean_object* v_es_5599_; lean_object* v___x_5600_; size_t v___x_5601_; size_t v___x_5602_; lean_object* v_j_5603_; lean_object* v___x_5604_; 
v_es_5599_ = lean_ctor_get(v_x_5596_, 0);
v___x_5600_ = lean_box(2);
v___x_5601_ = ((size_t)31ULL);
v___x_5602_ = lean_usize_land(v_x_5597_, v___x_5601_);
v_j_5603_ = lean_usize_to_nat(v___x_5602_);
v___x_5604_ = lean_array_get_borrowed(v___x_5600_, v_es_5599_, v_j_5603_);
lean_dec(v_j_5603_);
switch(lean_obj_tag(v___x_5604_))
{
case 0:
{
lean_object* v_key_5605_; uint8_t v___x_5606_; 
v_key_5605_ = lean_ctor_get(v___x_5604_, 0);
v___x_5606_ = lean_string_dec_eq(v_x_5598_, v_key_5605_);
return v___x_5606_;
}
case 1:
{
lean_object* v_node_5607_; size_t v___x_5608_; size_t v___x_5609_; 
v_node_5607_ = lean_ctor_get(v___x_5604_, 0);
v___x_5608_ = ((size_t)5ULL);
v___x_5609_ = lean_usize_shift_right(v_x_5597_, v___x_5608_);
v_x_5596_ = v_node_5607_;
v_x_5597_ = v___x_5609_;
goto _start;
}
default: 
{
uint8_t v___x_5611_; 
v___x_5611_ = 0;
return v___x_5611_;
}
}
}
else
{
lean_object* v_ks_5612_; lean_object* v___x_5613_; uint8_t v___x_5614_; 
v_ks_5612_ = lean_ctor_get(v_x_5596_, 0);
v___x_5613_ = lean_unsigned_to_nat(0u);
v___x_5614_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_ks_5612_, v___x_5613_, v_x_5598_);
return v___x_5614_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg___boxed(lean_object* v_x_5615_, lean_object* v_x_5616_, lean_object* v_x_5617_){
_start:
{
size_t v_x_284__boxed_5618_; uint8_t v_res_5619_; lean_object* v_r_5620_; 
v_x_284__boxed_5618_ = lean_unbox_usize(v_x_5616_);
lean_dec(v_x_5616_);
v_res_5619_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5615_, v_x_284__boxed_5618_, v_x_5617_);
lean_dec_ref(v_x_5617_);
lean_dec_ref(v_x_5615_);
v_r_5620_ = lean_box(v_res_5619_);
return v_r_5620_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(lean_object* v_x_5621_, lean_object* v_x_5622_){
_start:
{
uint64_t v___x_5623_; size_t v___x_5624_; uint8_t v___x_5625_; 
v___x_5623_ = lean_string_hash(v_x_5622_);
v___x_5624_ = lean_uint64_to_usize(v___x_5623_);
v___x_5625_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5621_, v___x_5624_, v_x_5622_);
return v___x_5625_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg___boxed(lean_object* v_x_5626_, lean_object* v_x_5627_){
_start:
{
uint8_t v_res_5628_; lean_object* v_r_5629_; 
v_res_5628_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5626_, v_x_5627_);
lean_dec_ref(v_x_5627_);
lean_dec_ref(v_x_5626_);
v_r_5629_ = lean_box(v_res_5628_);
return v_r_5629_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Store_holds(lean_object* v_s_5630_, lean_object* v_name_5631_){
_start:
{
lean_object* v_memo_5633_; lean_object* v_sharedOnly_5634_; lean_object* v___x_5635_; uint8_t v___x_5636_; 
v_memo_5633_ = lean_ctor_get(v_s_5630_, 2);
v_sharedOnly_5634_ = lean_ctor_get(v_memo_5633_, 26);
v___x_5635_ = lean_st_ref_get(v_sharedOnly_5634_);
v___x_5636_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v___x_5635_, v_name_5631_);
lean_dec(v___x_5635_);
if (v___x_5636_ == 0)
{
uint8_t v___x_5637_; 
v___x_5637_ = 0;
return v___x_5637_;
}
else
{
uint8_t v___x_5638_; 
v___x_5638_ = 1;
return v___x_5638_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_holds___boxed(lean_object* v_s_5639_, lean_object* v_name_5640_, lean_object* v_a_5641_){
_start:
{
uint8_t v_res_5642_; lean_object* v_r_5643_; 
v_res_5642_ = l_Lake_Usage_Store_holds(v_s_5639_, v_name_5640_);
lean_dec_ref(v_name_5640_);
lean_dec_ref(v_s_5639_);
v_r_5643_ = lean_box(v_res_5642_);
return v_r_5643_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(lean_object* v_00_u03b2_5644_, lean_object* v_x_5645_, lean_object* v_x_5646_){
_start:
{
uint8_t v___x_5647_; 
v___x_5647_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5645_, v_x_5646_);
return v___x_5647_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___boxed(lean_object* v_00_u03b2_5648_, lean_object* v_x_5649_, lean_object* v_x_5650_){
_start:
{
uint8_t v_res_5651_; lean_object* v_r_5652_; 
v_res_5651_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(v_00_u03b2_5648_, v_x_5649_, v_x_5650_);
lean_dec_ref(v_x_5650_);
lean_dec_ref(v_x_5649_);
v_r_5652_ = lean_box(v_res_5651_);
return v_r_5652_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(lean_object* v_00_u03b2_5653_, lean_object* v_x_5654_, size_t v_x_5655_, lean_object* v_x_5656_){
_start:
{
uint8_t v___x_5657_; 
v___x_5657_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5654_, v_x_5655_, v_x_5656_);
return v___x_5657_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___boxed(lean_object* v_00_u03b2_5658_, lean_object* v_x_5659_, lean_object* v_x_5660_, lean_object* v_x_5661_){
_start:
{
size_t v_x_356__boxed_5662_; uint8_t v_res_5663_; lean_object* v_r_5664_; 
v_x_356__boxed_5662_ = lean_unbox_usize(v_x_5660_);
lean_dec(v_x_5660_);
v_res_5663_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(v_00_u03b2_5658_, v_x_5659_, v_x_356__boxed_5662_, v_x_5661_);
lean_dec_ref(v_x_5661_);
lean_dec_ref(v_x_5659_);
v_r_5664_ = lean_box(v_res_5663_);
return v_r_5664_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5665_, lean_object* v_keys_5666_, lean_object* v_vals_5667_, lean_object* v_heq_5668_, lean_object* v_i_5669_, lean_object* v_k_5670_){
_start:
{
uint8_t v___x_5671_; 
v___x_5671_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5666_, v_i_5669_, v_k_5670_);
return v___x_5671_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_5672_, lean_object* v_keys_5673_, lean_object* v_vals_5674_, lean_object* v_heq_5675_, lean_object* v_i_5676_, lean_object* v_k_5677_){
_start:
{
uint8_t v_res_5678_; lean_object* v_r_5679_; 
v_res_5678_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(v_00_u03b2_5672_, v_keys_5673_, v_vals_5674_, v_heq_5675_, v_i_5676_, v_k_5677_);
lean_dec_ref(v_k_5677_);
lean_dec_ref(v_vals_5674_);
lean_dec_ref(v_keys_5673_);
v_r_5679_ = lean_box(v_res_5678_);
return v_r_5679_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept(lean_object* v_s_5680_, lean_object* v_name_5681_){
_start:
{
uint8_t v___x_5683_; uint8_t v___x_5684_; uint8_t v___x_5685_; 
v___x_5683_ = l_Lake_Usage_Store_holds(v_s_5680_, v_name_5681_);
v___x_5684_ = 1;
v___x_5685_ = l_Lake_Usage_instBEqEntryStore_beq(v___x_5683_, v___x_5684_);
if (v___x_5685_ == 0)
{
lean_object* v___x_5686_; 
v___x_5686_ = lean_box(0);
return v___x_5686_;
}
else
{
lean_object* v_memo_5687_; lean_object* v_keptShared_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; 
v_memo_5687_ = lean_ctor_get(v_s_5680_, 2);
v_keptShared_5688_ = lean_ctor_get(v_memo_5687_, 27);
v___x_5689_ = lean_st_ref_take(v_keptShared_5688_);
v___x_5690_ = lean_unsigned_to_nat(1u);
v___x_5691_ = lean_nat_add(v___x_5689_, v___x_5690_);
lean_dec(v___x_5689_);
v___x_5692_ = lean_st_ref_put(v_keptShared_5688_, v___x_5691_);
return v___x_5692_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept___boxed(lean_object* v_s_5693_, lean_object* v_name_5694_, lean_object* v_a_5695_){
_start:
{
lean_object* v_res_5696_; 
v_res_5696_ = l_Lake_Usage_Store_noteKept(v_s_5693_, v_name_5694_);
lean_dec_ref(v_name_5694_);
lean_dec_ref(v_s_5693_);
return v_res_5696_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl(lean_object* v_x_5697_){
_start:
{
lean_object* v___x_5698_; 
v___x_5698_ = lean_obj_tag_nat(v_x_5697_);
return v___x_5698_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl___boxed(lean_object* v_x_5699_){
_start:
{
lean_object* v_res_5700_; 
v_res_5700_ = l_Lake_Usage_EntryError_ctorIdx___impl(v_x_5699_);
lean_dec_ref(v_x_5699_);
return v_res_5700_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___redArg(lean_object* v_t_5701_, lean_object* v_k_5702_){
_start:
{
if (lean_obj_tag(v_t_5701_) == 0)
{
lean_object* v_why_5703_; lean_object* v___x_5704_; 
v_why_5703_ = lean_ctor_get(v_t_5701_, 0);
lean_inc_ref(v_why_5703_);
lean_dec_ref_known(v_t_5701_, 1);
v___x_5704_ = lean_apply_1(v_k_5702_, v_why_5703_);
return v___x_5704_;
}
else
{
lean_object* v_v_5705_; lean_object* v___x_5706_; 
v_v_5705_ = lean_ctor_get(v_t_5701_, 0);
lean_inc(v_v_5705_);
lean_dec_ref_known(v_t_5701_, 1);
v___x_5706_ = lean_apply_1(v_k_5702_, v_v_5705_);
return v___x_5706_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim(lean_object* v_motive_5707_, lean_object* v_ctorIdx_5708_, lean_object* v_t_5709_, lean_object* v_h_5710_, lean_object* v_k_5711_){
_start:
{
lean_object* v___x_5712_; 
v___x_5712_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5709_, v_k_5711_);
return v___x_5712_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___boxed(lean_object* v_motive_5713_, lean_object* v_ctorIdx_5714_, lean_object* v_t_5715_, lean_object* v_h_5716_, lean_object* v_k_5717_){
_start:
{
lean_object* v_res_5718_; 
v_res_5718_ = l_Lake_Usage_EntryError_ctorElim(v_motive_5713_, v_ctorIdx_5714_, v_t_5715_, v_h_5716_, v_k_5717_);
lean_dec(v_ctorIdx_5714_);
return v_res_5718_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim___redArg(lean_object* v_t_5719_, lean_object* v_unreadable_5720_){
_start:
{
lean_object* v___x_5721_; 
v___x_5721_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5719_, v_unreadable_5720_);
return v___x_5721_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim(lean_object* v_motive_5722_, lean_object* v_t_5723_, lean_object* v_h_5724_, lean_object* v_unreadable_5725_){
_start:
{
lean_object* v___x_5726_; 
v___x_5726_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5723_, v_unreadable_5725_);
return v___x_5726_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim___redArg(lean_object* v_t_5727_, lean_object* v_version_5728_){
_start:
{
lean_object* v___x_5729_; 
v___x_5729_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5727_, v_version_5728_);
return v___x_5729_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim(lean_object* v_motive_5730_, lean_object* v_t_5731_, lean_object* v_h_5732_, lean_object* v_version_5733_){
_start:
{
lean_object* v___x_5734_; 
v___x_5734_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5731_, v_version_5733_);
return v___x_5734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(lean_object* v_j_5735_, lean_object* v_k_5736_){
_start:
{
lean_object* v___x_5737_; lean_object* v___x_5738_; 
v___x_5737_ = l_Lean_Json_getObjValD(v_j_5735_, v_k_5736_);
v___x_5738_ = l_Lean_Json_getNat_x3f(v___x_5737_);
return v___x_5738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0___boxed(lean_object* v_j_5739_, lean_object* v_k_5740_){
_start:
{
lean_object* v_res_5741_; 
v_res_5741_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_j_5739_, v_k_5740_);
lean_dec_ref(v_k_5740_);
return v_res_5741_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry(lean_object* v_s_5746_, lean_object* v_name_5747_){
_start:
{
lean_object* v___x_5749_; 
lean_inc_ref(v_name_5747_);
v___x_5749_ = l_Lake_Usage_Store_readBlob(v_s_5746_, v_name_5747_);
if (lean_obj_tag(v___x_5749_) == 0)
{
lean_object* v_a_5750_; lean_object* v___x_5752_; uint8_t v_isShared_5753_; uint8_t v_isSharedCheck_5846_; 
v_a_5750_ = lean_ctor_get(v___x_5749_, 0);
v_isSharedCheck_5846_ = !lean_is_exclusive(v___x_5749_);
if (v_isSharedCheck_5846_ == 0)
{
v___x_5752_ = v___x_5749_;
v_isShared_5753_ = v_isSharedCheck_5846_;
goto v_resetjp_5751_;
}
else
{
lean_inc(v_a_5750_);
lean_dec(v___x_5749_);
v___x_5752_ = lean_box(0);
v_isShared_5753_ = v_isSharedCheck_5846_;
goto v_resetjp_5751_;
}
v_resetjp_5751_:
{
if (lean_obj_tag(v_a_5750_) == 0)
{
lean_object* v_a_5754_; lean_object* v___x_5756_; uint8_t v_isShared_5757_; uint8_t v_isSharedCheck_5765_; 
lean_dec_ref(v_name_5747_);
v_a_5754_ = lean_ctor_get(v_a_5750_, 0);
v_isSharedCheck_5765_ = !lean_is_exclusive(v_a_5750_);
if (v_isSharedCheck_5765_ == 0)
{
v___x_5756_ = v_a_5750_;
v_isShared_5757_ = v_isSharedCheck_5765_;
goto v_resetjp_5755_;
}
else
{
lean_inc(v_a_5754_);
lean_dec(v_a_5750_);
v___x_5756_ = lean_box(0);
v_isShared_5757_ = v_isSharedCheck_5765_;
goto v_resetjp_5755_;
}
v_resetjp_5755_:
{
lean_object* v___x_5758_; lean_object* v___x_5760_; 
v___x_5758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5758_, 0, v_a_5754_);
if (v_isShared_5757_ == 0)
{
lean_ctor_set(v___x_5756_, 0, v___x_5758_);
v___x_5760_ = v___x_5756_;
goto v_reusejp_5759_;
}
else
{
lean_object* v_reuseFailAlloc_5764_; 
v_reuseFailAlloc_5764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5764_, 0, v___x_5758_);
v___x_5760_ = v_reuseFailAlloc_5764_;
goto v_reusejp_5759_;
}
v_reusejp_5759_:
{
lean_object* v___x_5762_; 
if (v_isShared_5753_ == 0)
{
lean_ctor_set(v___x_5752_, 0, v___x_5760_);
v___x_5762_ = v___x_5752_;
goto v_reusejp_5761_;
}
else
{
lean_object* v_reuseFailAlloc_5763_; 
v_reuseFailAlloc_5763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5763_, 0, v___x_5760_);
v___x_5762_ = v_reuseFailAlloc_5763_;
goto v_reusejp_5761_;
}
v_reusejp_5761_:
{
return v___x_5762_;
}
}
}
}
else
{
lean_object* v_a_5766_; lean_object* v___x_5768_; uint8_t v_isShared_5769_; uint8_t v_isSharedCheck_5845_; 
v_a_5766_ = lean_ctor_get(v_a_5750_, 0);
v_isSharedCheck_5845_ = !lean_is_exclusive(v_a_5750_);
if (v_isSharedCheck_5845_ == 0)
{
v___x_5768_ = v_a_5750_;
v_isShared_5769_ = v_isSharedCheck_5845_;
goto v_resetjp_5767_;
}
else
{
lean_inc(v_a_5766_);
lean_dec(v_a_5750_);
v___x_5768_ = lean_box(0);
v_isShared_5769_ = v_isSharedCheck_5845_;
goto v_resetjp_5767_;
}
v_resetjp_5767_:
{
uint8_t v___x_5770_; 
v___x_5770_ = lean_string_validate_utf8(v_a_5766_);
if (v___x_5770_ == 0)
{
lean_object* v___x_5771_; lean_object* v___x_5772_; lean_object* v___x_5773_; lean_object* v___x_5774_; lean_object* v___x_5775_; lean_object* v___x_5777_; 
lean_dec(v_a_5766_);
v___x_5771_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5772_ = lean_string_append(v___x_5771_, v_name_5747_);
lean_dec_ref(v_name_5747_);
v___x_5773_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__1));
v___x_5774_ = lean_string_append(v___x_5772_, v___x_5773_);
v___x_5775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5775_, 0, v___x_5774_);
if (v_isShared_5769_ == 0)
{
lean_ctor_set_tag(v___x_5768_, 0);
lean_ctor_set(v___x_5768_, 0, v___x_5775_);
v___x_5777_ = v___x_5768_;
goto v_reusejp_5776_;
}
else
{
lean_object* v_reuseFailAlloc_5781_; 
v_reuseFailAlloc_5781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5781_, 0, v___x_5775_);
v___x_5777_ = v_reuseFailAlloc_5781_;
goto v_reusejp_5776_;
}
v_reusejp_5776_:
{
lean_object* v___x_5779_; 
if (v_isShared_5753_ == 0)
{
lean_ctor_set(v___x_5752_, 0, v___x_5777_);
v___x_5779_ = v___x_5752_;
goto v_reusejp_5778_;
}
else
{
lean_object* v_reuseFailAlloc_5780_; 
v_reuseFailAlloc_5780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5780_, 0, v___x_5777_);
v___x_5779_ = v_reuseFailAlloc_5780_;
goto v_reusejp_5778_;
}
v_reusejp_5778_:
{
return v___x_5779_;
}
}
}
else
{
lean_object* v___x_5782_; lean_object* v___x_5783_; 
lean_del_object(v___x_5768_);
v___x_5782_ = lean_string_from_utf8_unchecked(v_a_5766_);
v___x_5783_ = l_Lean_Json_parse(v___x_5782_);
if (lean_obj_tag(v___x_5783_) == 0)
{
lean_object* v___x_5785_; uint8_t v_isShared_5786_; uint8_t v_isSharedCheck_5798_; 
v_isSharedCheck_5798_ = !lean_is_exclusive(v___x_5783_);
if (v_isSharedCheck_5798_ == 0)
{
lean_object* v_unused_5799_; 
v_unused_5799_ = lean_ctor_get(v___x_5783_, 0);
lean_dec(v_unused_5799_);
v___x_5785_ = v___x_5783_;
v_isShared_5786_ = v_isSharedCheck_5798_;
goto v_resetjp_5784_;
}
else
{
lean_dec(v___x_5783_);
v___x_5785_ = lean_box(0);
v_isShared_5786_ = v_isSharedCheck_5798_;
goto v_resetjp_5784_;
}
v_resetjp_5784_:
{
lean_object* v___x_5787_; lean_object* v___x_5788_; lean_object* v___x_5789_; lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5793_; 
v___x_5787_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5788_ = lean_string_append(v___x_5787_, v_name_5747_);
lean_dec_ref(v_name_5747_);
v___x_5789_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__2));
v___x_5790_ = lean_string_append(v___x_5788_, v___x_5789_);
v___x_5791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5791_, 0, v___x_5790_);
if (v_isShared_5786_ == 0)
{
lean_ctor_set(v___x_5785_, 0, v___x_5791_);
v___x_5793_ = v___x_5785_;
goto v_reusejp_5792_;
}
else
{
lean_object* v_reuseFailAlloc_5797_; 
v_reuseFailAlloc_5797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5797_, 0, v___x_5791_);
v___x_5793_ = v_reuseFailAlloc_5797_;
goto v_reusejp_5792_;
}
v_reusejp_5792_:
{
lean_object* v___x_5795_; 
if (v_isShared_5753_ == 0)
{
lean_ctor_set(v___x_5752_, 0, v___x_5793_);
v___x_5795_ = v___x_5752_;
goto v_reusejp_5794_;
}
else
{
lean_object* v_reuseFailAlloc_5796_; 
v_reuseFailAlloc_5796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5796_, 0, v___x_5793_);
v___x_5795_ = v_reuseFailAlloc_5796_;
goto v_reusejp_5794_;
}
v_reusejp_5794_:
{
return v___x_5795_;
}
}
}
}
else
{
lean_object* v_a_5800_; lean_object* v___x_5831_; lean_object* v___x_5832_; 
v_a_5800_ = lean_ctor_get(v___x_5783_, 0);
lean_inc_n(v_a_5800_, 2);
lean_dec_ref_known(v___x_5783_, 1);
v___x_5831_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__3));
v___x_5832_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_a_5800_, v___x_5831_);
if (lean_obj_tag(v___x_5832_) == 1)
{
lean_object* v_a_5833_; lean_object* v___x_5835_; uint8_t v_isShared_5836_; uint8_t v_isSharedCheck_5844_; 
v_a_5833_ = lean_ctor_get(v___x_5832_, 0);
v_isSharedCheck_5844_ = !lean_is_exclusive(v___x_5832_);
if (v_isSharedCheck_5844_ == 0)
{
v___x_5835_ = v___x_5832_;
v_isShared_5836_ = v_isSharedCheck_5844_;
goto v_resetjp_5834_;
}
else
{
lean_inc(v_a_5833_);
lean_dec(v___x_5832_);
v___x_5835_ = lean_box(0);
v_isShared_5836_ = v_isSharedCheck_5844_;
goto v_resetjp_5834_;
}
v_resetjp_5834_:
{
lean_object* v___x_5837_; uint8_t v___x_5838_; 
v___x_5837_ = l_Lake_Usage_entryVersion;
v___x_5838_ = lean_nat_dec_eq(v_a_5833_, v___x_5837_);
if (v___x_5838_ == 0)
{
lean_object* v___x_5839_; lean_object* v___x_5841_; 
lean_dec(v_a_5800_);
lean_del_object(v___x_5752_);
lean_dec_ref(v_name_5747_);
v___x_5839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5839_, 0, v_a_5833_);
if (v_isShared_5836_ == 0)
{
lean_ctor_set_tag(v___x_5835_, 0);
lean_ctor_set(v___x_5835_, 0, v___x_5839_);
v___x_5841_ = v___x_5835_;
goto v_reusejp_5840_;
}
else
{
lean_object* v_reuseFailAlloc_5843_; 
v_reuseFailAlloc_5843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5843_, 0, v___x_5839_);
v___x_5841_ = v_reuseFailAlloc_5843_;
goto v_reusejp_5840_;
}
v_reusejp_5840_:
{
lean_object* v___x_5842_; 
v___x_5842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5842_, 0, v___x_5841_);
return v___x_5842_;
}
}
else
{
lean_del_object(v___x_5835_);
lean_dec(v_a_5833_);
goto v___jp_5801_;
}
}
}
else
{
lean_dec_ref(v___x_5832_);
goto v___jp_5801_;
}
v___jp_5801_:
{
lean_object* v___x_5802_; 
v___x_5802_ = l_Lake_Usage_Entry_fromJson_x3f(v_a_5800_);
if (lean_obj_tag(v___x_5802_) == 0)
{
lean_object* v_a_5803_; lean_object* v___x_5805_; uint8_t v_isShared_5806_; uint8_t v_isSharedCheck_5819_; 
v_a_5803_ = lean_ctor_get(v___x_5802_, 0);
v_isSharedCheck_5819_ = !lean_is_exclusive(v___x_5802_);
if (v_isSharedCheck_5819_ == 0)
{
v___x_5805_ = v___x_5802_;
v_isShared_5806_ = v_isSharedCheck_5819_;
goto v_resetjp_5804_;
}
else
{
lean_inc(v_a_5803_);
lean_dec(v___x_5802_);
v___x_5805_ = lean_box(0);
v_isShared_5806_ = v_isSharedCheck_5819_;
goto v_resetjp_5804_;
}
v_resetjp_5804_:
{
lean_object* v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; lean_object* v___x_5810_; lean_object* v___x_5811_; lean_object* v___x_5812_; lean_object* v___x_5814_; 
v___x_5807_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5808_ = lean_string_append(v___x_5807_, v_name_5747_);
lean_dec_ref(v_name_5747_);
v___x_5809_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5810_ = lean_string_append(v___x_5808_, v___x_5809_);
v___x_5811_ = lean_string_append(v___x_5810_, v_a_5803_);
lean_dec(v_a_5803_);
v___x_5812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5812_, 0, v___x_5811_);
if (v_isShared_5806_ == 0)
{
lean_ctor_set(v___x_5805_, 0, v___x_5812_);
v___x_5814_ = v___x_5805_;
goto v_reusejp_5813_;
}
else
{
lean_object* v_reuseFailAlloc_5818_; 
v_reuseFailAlloc_5818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5818_, 0, v___x_5812_);
v___x_5814_ = v_reuseFailAlloc_5818_;
goto v_reusejp_5813_;
}
v_reusejp_5813_:
{
lean_object* v___x_5816_; 
if (v_isShared_5753_ == 0)
{
lean_ctor_set(v___x_5752_, 0, v___x_5814_);
v___x_5816_ = v___x_5752_;
goto v_reusejp_5815_;
}
else
{
lean_object* v_reuseFailAlloc_5817_; 
v_reuseFailAlloc_5817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5817_, 0, v___x_5814_);
v___x_5816_ = v_reuseFailAlloc_5817_;
goto v_reusejp_5815_;
}
v_reusejp_5815_:
{
return v___x_5816_;
}
}
}
}
else
{
lean_object* v_a_5820_; lean_object* v___x_5822_; uint8_t v_isShared_5823_; uint8_t v_isSharedCheck_5830_; 
lean_dec_ref(v_name_5747_);
v_a_5820_ = lean_ctor_get(v___x_5802_, 0);
v_isSharedCheck_5830_ = !lean_is_exclusive(v___x_5802_);
if (v_isSharedCheck_5830_ == 0)
{
v___x_5822_ = v___x_5802_;
v_isShared_5823_ = v_isSharedCheck_5830_;
goto v_resetjp_5821_;
}
else
{
lean_inc(v_a_5820_);
lean_dec(v___x_5802_);
v___x_5822_ = lean_box(0);
v_isShared_5823_ = v_isSharedCheck_5830_;
goto v_resetjp_5821_;
}
v_resetjp_5821_:
{
lean_object* v___x_5825_; 
if (v_isShared_5823_ == 0)
{
v___x_5825_ = v___x_5822_;
goto v_reusejp_5824_;
}
else
{
lean_object* v_reuseFailAlloc_5829_; 
v_reuseFailAlloc_5829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5829_, 0, v_a_5820_);
v___x_5825_ = v_reuseFailAlloc_5829_;
goto v_reusejp_5824_;
}
v_reusejp_5824_:
{
lean_object* v___x_5827_; 
if (v_isShared_5753_ == 0)
{
lean_ctor_set(v___x_5752_, 0, v___x_5825_);
v___x_5827_ = v___x_5752_;
goto v_reusejp_5826_;
}
else
{
lean_object* v_reuseFailAlloc_5828_; 
v_reuseFailAlloc_5828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5828_, 0, v___x_5825_);
v___x_5827_ = v_reuseFailAlloc_5828_;
goto v_reusejp_5826_;
}
v_reusejp_5826_:
{
return v___x_5827_;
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
}
else
{
lean_object* v_a_5847_; lean_object* v___x_5849_; uint8_t v_isShared_5850_; uint8_t v_isSharedCheck_5854_; 
lean_dec_ref(v_name_5747_);
v_a_5847_ = lean_ctor_get(v___x_5749_, 0);
v_isSharedCheck_5854_ = !lean_is_exclusive(v___x_5749_);
if (v_isSharedCheck_5854_ == 0)
{
v___x_5849_ = v___x_5749_;
v_isShared_5850_ = v_isSharedCheck_5854_;
goto v_resetjp_5848_;
}
else
{
lean_inc(v_a_5847_);
lean_dec(v___x_5749_);
v___x_5849_ = lean_box(0);
v_isShared_5850_ = v_isSharedCheck_5854_;
goto v_resetjp_5848_;
}
v_resetjp_5848_:
{
lean_object* v___x_5852_; 
if (v_isShared_5850_ == 0)
{
v___x_5852_ = v___x_5849_;
goto v_reusejp_5851_;
}
else
{
lean_object* v_reuseFailAlloc_5853_; 
v_reuseFailAlloc_5853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5853_, 0, v_a_5847_);
v___x_5852_ = v_reuseFailAlloc_5853_;
goto v_reusejp_5851_;
}
v_reusejp_5851_:
{
return v___x_5852_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry___boxed(lean_object* v_s_5855_, lean_object* v_name_5856_, lean_object* v_a_5857_){
_start:
{
lean_object* v_res_5858_; 
v_res_5858_ = l_Lake_Usage_Store_readEntry(v_s_5855_, v_name_5856_);
return v_res_5858_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write(lean_object* v_s_5859_, lean_object* v_entry_5860_){
_start:
{
lean_object* v___x_5862_; lean_object* v___x_5863_; 
lean_inc_ref(v_entry_5860_);
v___x_5862_ = l_Lake_Usage_Entry_bytes(v_entry_5860_);
lean_inc_ref(v_s_5859_);
v___x_5863_ = l_Lake_Usage_Store_putBytes(v_s_5859_, v___x_5862_);
lean_dec_ref(v___x_5862_);
if (lean_obj_tag(v___x_5863_) == 0)
{
lean_object* v_a_5864_; lean_object* v_identity_5865_; lean_object* v___y_5867_; lean_object* v___y_5868_; lean_object* v___y_5869_; lean_object* v_old_5895_; lean_object* v___x_5906_; lean_object* v_a_5907_; 
v_a_5864_ = lean_ctor_get(v___x_5863_, 0);
lean_inc(v_a_5864_);
lean_dec_ref_known(v___x_5863_, 1);
v_identity_5865_ = lean_ctor_get(v_entry_5860_, 1);
lean_inc_ref_n(v_identity_5865_, 2);
lean_dec_ref(v_entry_5860_);
lean_inc_ref(v_s_5859_);
v___x_5906_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5859_, v_identity_5865_);
v_a_5907_ = lean_ctor_get(v___x_5906_, 0);
lean_inc(v_a_5907_);
lean_dec_ref(v___x_5906_);
if (lean_obj_tag(v_a_5907_) == 0)
{
lean_object* v___x_5908_; 
lean_dec_ref_known(v_a_5907_, 1);
v___x_5908_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v_old_5895_ = v___x_5908_;
goto v___jp_5894_;
}
else
{
lean_object* v_a_5909_; 
v_a_5909_ = lean_ctor_get(v_a_5907_, 0);
lean_inc(v_a_5909_);
lean_dec_ref_known(v_a_5907_, 1);
v_old_5895_ = v_a_5909_;
goto v___jp_5894_;
}
v___jp_5866_:
{
lean_object* v___x_5870_; lean_object* v___x_5871_; lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; lean_object* v___x_5876_; lean_object* v___x_5877_; 
v___x_5870_ = l_Array_append___redArg(v___y_5868_, v___y_5869_);
lean_dec_ref(v___y_5869_);
v___x_5871_ = lean_unsigned_to_nat(16u);
v___x_5872_ = l_Array_extract___redArg(v___x_5870_, v___y_5867_, v___x_5871_);
lean_dec_ref(v___x_5870_);
v___x_5873_ = l_Lake_Usage_Store_idxPath(v_s_5859_, v_identity_5865_);
v___x_5874_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_5872_);
v___x_5875_ = l_Lake_Usage_canonicalJson(v___x_5874_);
v___x_5876_ = lean_string_to_utf8(v___x_5875_);
v___x_5877_ = l_Lake_Usage_writeBinAtomic(v___x_5873_, v___x_5876_);
lean_dec_ref(v___x_5876_);
if (lean_obj_tag(v___x_5877_) == 0)
{
lean_object* v___x_5879_; uint8_t v_isShared_5880_; uint8_t v_isSharedCheck_5884_; 
v_isSharedCheck_5884_ = !lean_is_exclusive(v___x_5877_);
if (v_isSharedCheck_5884_ == 0)
{
lean_object* v_unused_5885_; 
v_unused_5885_ = lean_ctor_get(v___x_5877_, 0);
lean_dec(v_unused_5885_);
v___x_5879_ = v___x_5877_;
v_isShared_5880_ = v_isSharedCheck_5884_;
goto v_resetjp_5878_;
}
else
{
lean_dec(v___x_5877_);
v___x_5879_ = lean_box(0);
v_isShared_5880_ = v_isSharedCheck_5884_;
goto v_resetjp_5878_;
}
v_resetjp_5878_:
{
lean_object* v___x_5882_; 
if (v_isShared_5880_ == 0)
{
lean_ctor_set(v___x_5879_, 0, v_a_5864_);
v___x_5882_ = v___x_5879_;
goto v_reusejp_5881_;
}
else
{
lean_object* v_reuseFailAlloc_5883_; 
v_reuseFailAlloc_5883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5883_, 0, v_a_5864_);
v___x_5882_ = v_reuseFailAlloc_5883_;
goto v_reusejp_5881_;
}
v_reusejp_5881_:
{
return v___x_5882_;
}
}
}
else
{
lean_object* v_a_5886_; lean_object* v___x_5888_; uint8_t v_isShared_5889_; uint8_t v_isSharedCheck_5893_; 
lean_dec(v_a_5864_);
v_a_5886_ = lean_ctor_get(v___x_5877_, 0);
v_isSharedCheck_5893_ = !lean_is_exclusive(v___x_5877_);
if (v_isSharedCheck_5893_ == 0)
{
v___x_5888_ = v___x_5877_;
v_isShared_5889_ = v_isSharedCheck_5893_;
goto v_resetjp_5887_;
}
else
{
lean_inc(v_a_5886_);
lean_dec(v___x_5877_);
v___x_5888_ = lean_box(0);
v_isShared_5889_ = v_isSharedCheck_5893_;
goto v_resetjp_5887_;
}
v_resetjp_5887_:
{
lean_object* v___x_5891_; 
if (v_isShared_5889_ == 0)
{
v___x_5891_ = v___x_5888_;
goto v_reusejp_5890_;
}
else
{
lean_object* v_reuseFailAlloc_5892_; 
v_reuseFailAlloc_5892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5892_, 0, v_a_5886_);
v___x_5891_ = v_reuseFailAlloc_5892_;
goto v_reusejp_5890_;
}
v_reusejp_5890_:
{
return v___x_5891_;
}
}
}
}
v___jp_5894_:
{
lean_object* v___x_5896_; lean_object* v___x_5897_; lean_object* v___x_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; uint8_t v___x_5902_; 
v___x_5896_ = lean_unsigned_to_nat(1u);
v___x_5897_ = lean_mk_empty_array_with_capacity(v___x_5896_);
lean_inc(v_a_5864_);
v___x_5898_ = lean_array_push(v___x_5897_, v_a_5864_);
v___x_5899_ = lean_unsigned_to_nat(0u);
v___x_5900_ = lean_array_get_size(v_old_5895_);
v___x_5901_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5902_ = lean_nat_dec_lt(v___x_5899_, v___x_5900_);
if (v___x_5902_ == 0)
{
lean_dec_ref(v_old_5895_);
v___y_5867_ = v___x_5899_;
v___y_5868_ = v___x_5898_;
v___y_5869_ = v___x_5901_;
goto v___jp_5866_;
}
else
{
size_t v___x_5903_; size_t v___x_5904_; lean_object* v___x_5905_; 
v___x_5903_ = ((size_t)0ULL);
v___x_5904_ = lean_usize_of_nat(v___x_5900_);
v___x_5905_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_a_5864_, v_old_5895_, v___x_5903_, v___x_5904_, v___x_5901_);
lean_dec_ref(v_old_5895_);
v___y_5867_ = v___x_5899_;
v___y_5868_ = v___x_5898_;
v___y_5869_ = v___x_5905_;
goto v___jp_5866_;
}
}
}
else
{
lean_dec_ref(v_entry_5860_);
lean_dec_ref(v_s_5859_);
return v___x_5863_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write___boxed(lean_object* v_s_5910_, lean_object* v_entry_5911_, lean_object* v_a_5912_){
_start:
{
lean_object* v_res_5913_; 
v_res_5913_ = l_Lake_Usage_Store_write(v_s_5910_, v_entry_5911_);
return v_res_5913_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0(lean_object* v_filename_5914_, uint32_t v_osCode_5915_, lean_object* v_details_5916_){
_start:
{
lean_object* v___x_5918_; lean_object* v___x_5919_; 
v___x_5918_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v___x_5919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5919_, 0, v___x_5918_);
return v___x_5919_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0___boxed(lean_object* v_filename_5920_, lean_object* v_osCode_5921_, lean_object* v_details_5922_, lean_object* v___y_5923_){
_start:
{
uint32_t v_osCode_2367__boxed_5924_; lean_object* v_res_5925_; 
v_osCode_2367__boxed_5924_ = lean_unbox_uint32(v_osCode_5921_);
lean_dec(v_osCode_5921_);
v_res_5925_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5920_, v_osCode_2367__boxed_5924_, v_details_5922_);
lean_dec_ref(v_details_5922_);
lean_dec(v_filename_5920_);
return v_res_5925_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1(lean_object* v___x_5926_, lean_object* v___x_5927_, lean_object* v_x_5928_){
_start:
{
lean_object* v___x_5930_; 
v___x_5930_ = l_Lake_removeFileIfExists(v___x_5926_);
if (lean_obj_tag(v___x_5930_) == 0)
{
lean_object* v___x_5932_; uint8_t v_isShared_5933_; uint8_t v_isSharedCheck_5937_; 
v_isSharedCheck_5937_ = !lean_is_exclusive(v___x_5930_);
if (v_isSharedCheck_5937_ == 0)
{
lean_object* v_unused_5938_; 
v_unused_5938_ = lean_ctor_get(v___x_5930_, 0);
lean_dec(v_unused_5938_);
v___x_5932_ = v___x_5930_;
v_isShared_5933_ = v_isSharedCheck_5937_;
goto v_resetjp_5931_;
}
else
{
lean_dec(v___x_5930_);
v___x_5932_ = lean_box(0);
v_isShared_5933_ = v_isSharedCheck_5937_;
goto v_resetjp_5931_;
}
v_resetjp_5931_:
{
lean_object* v___x_5935_; 
if (v_isShared_5933_ == 0)
{
lean_ctor_set(v___x_5932_, 0, v___x_5927_);
v___x_5935_ = v___x_5932_;
goto v_reusejp_5934_;
}
else
{
lean_object* v_reuseFailAlloc_5936_; 
v_reuseFailAlloc_5936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5936_, 0, v___x_5927_);
v___x_5935_ = v_reuseFailAlloc_5936_;
goto v_reusejp_5934_;
}
v_reusejp_5934_:
{
return v___x_5935_;
}
}
}
else
{
lean_object* v___x_5940_; uint8_t v_isShared_5941_; uint8_t v_isSharedCheck_5945_; 
v_isSharedCheck_5945_ = !lean_is_exclusive(v___x_5930_);
if (v_isSharedCheck_5945_ == 0)
{
lean_object* v_unused_5946_; 
v_unused_5946_ = lean_ctor_get(v___x_5930_, 0);
lean_dec(v_unused_5946_);
v___x_5940_ = v___x_5930_;
v_isShared_5941_ = v_isSharedCheck_5945_;
goto v_resetjp_5939_;
}
else
{
lean_dec(v___x_5930_);
v___x_5940_ = lean_box(0);
v_isShared_5941_ = v_isSharedCheck_5945_;
goto v_resetjp_5939_;
}
v_resetjp_5939_:
{
lean_object* v___x_5943_; 
if (v_isShared_5941_ == 0)
{
lean_ctor_set_tag(v___x_5940_, 0);
lean_ctor_set(v___x_5940_, 0, v___x_5927_);
v___x_5943_ = v___x_5940_;
goto v_reusejp_5942_;
}
else
{
lean_object* v_reuseFailAlloc_5944_; 
v_reuseFailAlloc_5944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5944_, 0, v___x_5927_);
v___x_5943_ = v_reuseFailAlloc_5944_;
goto v_reusejp_5942_;
}
v_reusejp_5942_:
{
return v___x_5943_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1___boxed(lean_object* v___x_5947_, lean_object* v___x_5948_, lean_object* v_x_5949_, lean_object* v___y_5950_){
_start:
{
lean_object* v_res_5951_; 
v_res_5951_ = l_Lake_Usage_Store_createLocalControl___lam__1(v___x_5947_, v___x_5948_, v_x_5949_);
lean_dec(v_x_5949_);
lean_dec_ref(v___x_5947_);
return v_res_5951_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(lean_object* v_as_5953_, size_t v_i_5954_, size_t v_stop_5955_, lean_object* v_b_5956_){
_start:
{
uint8_t v___x_5957_; 
v___x_5957_ = lean_usize_dec_eq(v_i_5954_, v_stop_5955_);
if (v___x_5957_ == 0)
{
uint8_t v___x_5958_; lean_object* v___x_5959_; lean_object* v___x_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; size_t v___x_5964_; size_t v___x_5965_; 
v___x_5958_ = lean_byte_array_uget(v_as_5953_, v_i_5954_);
v___x_5959_ = lean_uint8_to_nat(v___x_5958_);
v___x_5960_ = l_Nat_reprFast(v___x_5959_);
v___x_5961_ = lean_string_append(v_b_5956_, v___x_5960_);
lean_dec_ref(v___x_5960_);
v___x_5962_ = ((lean_object*)(l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0));
v___x_5963_ = lean_string_append(v___x_5961_, v___x_5962_);
v___x_5964_ = ((size_t)1ULL);
v___x_5965_ = lean_usize_add(v_i_5954_, v___x_5964_);
v_i_5954_ = v___x_5965_;
v_b_5956_ = v___x_5963_;
goto _start;
}
else
{
return v_b_5956_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___boxed(lean_object* v_as_5967_, lean_object* v_i_5968_, lean_object* v_stop_5969_, lean_object* v_b_5970_){
_start:
{
size_t v_i_boxed_5971_; size_t v_stop_boxed_5972_; lean_object* v_res_5973_; 
v_i_boxed_5971_ = lean_unbox_usize(v_i_5968_);
lean_dec(v_i_5968_);
v_stop_boxed_5972_ = lean_unbox_usize(v_stop_5969_);
lean_dec(v_stop_5969_);
v_res_5973_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_as_5967_, v_i_boxed_5971_, v_stop_boxed_5972_, v_b_5970_);
lean_dec_ref(v_as_5967_);
return v_res_5973_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl(lean_object* v_s_5978_, lean_object* v_c_5979_){
_start:
{
lean_object* v___y_5982_; lean_object* v_a_5983_; lean_object* v___y_6003_; lean_object* v_a_6004_; lean_object* v___y_6025_; lean_object* v___y_6026_; lean_object* v___x_6028_; lean_object* v___x_6029_; 
v___x_6028_ = l_Lake_Usage_Store_ctlPath(v_s_5978_);
lean_inc_ref(v___x_6028_);
v___x_6029_ = l_Lake_createParentDirs(v___x_6028_);
if (lean_obj_tag(v___x_6029_) == 0)
{
lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; size_t v___x_6033_; lean_object* v___x_6034_; 
lean_dec_ref_known(v___x_6029_, 1);
v___x_6030_ = l_Lake_Usage_Control_toJson(v_c_5979_);
v___x_6031_ = l_Lake_Usage_canonicalJson(v___x_6030_);
v___x_6032_ = lean_string_to_utf8(v___x_6031_);
v___x_6033_ = ((size_t)8ULL);
v___x_6034_ = lean_io_get_random_bytes(v___x_6033_);
if (lean_obj_tag(v___x_6034_) == 0)
{
lean_object* v_a_6035_; lean_object* v___y_6037_; lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; uint8_t v___x_6074_; 
v_a_6035_ = lean_ctor_get(v___x_6034_, 0);
lean_inc(v_a_6035_);
lean_dec_ref_known(v___x_6034_, 1);
v___x_6071_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_6072_ = lean_unsigned_to_nat(0u);
v___x_6073_ = lean_byte_array_size(v_a_6035_);
v___x_6074_ = lean_nat_dec_lt(v___x_6072_, v___x_6073_);
if (v___x_6074_ == 0)
{
lean_dec(v_a_6035_);
v___y_6037_ = v___x_6071_;
goto v___jp_6036_;
}
else
{
size_t v___x_6075_; size_t v___x_6076_; lean_object* v___x_6077_; 
v___x_6075_ = ((size_t)0ULL);
v___x_6076_ = lean_usize_of_nat(v___x_6073_);
v___x_6077_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_a_6035_, v___x_6075_, v___x_6076_, v___x_6071_);
lean_dec(v_a_6035_);
v___y_6037_ = v___x_6077_;
goto v___jp_6036_;
}
v___jp_6036_:
{
uint32_t v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___f_6048_; lean_object* v___x_6049_; 
v___x_6038_ = lean_io_process_get_pid();
v___x_6039_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__0));
lean_inc_ref(v___x_6028_);
v___x_6040_ = lean_string_append(v___x_6028_, v___x_6039_);
v___x_6041_ = lean_uint32_to_nat(v___x_6038_);
v___x_6042_ = l_Nat_reprFast(v___x_6041_);
v___x_6043_ = lean_string_append(v___x_6040_, v___x_6042_);
lean_dec_ref(v___x_6042_);
v___x_6044_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__1));
v___x_6045_ = lean_string_append(v___x_6043_, v___x_6044_);
v___x_6046_ = lean_string_append(v___x_6045_, v___y_6037_);
lean_dec_ref(v___y_6037_);
v___x_6047_ = lean_box(0);
lean_inc_ref(v___x_6046_);
v___f_6048_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_createLocalControl___lam__1___boxed), 4, 2);
lean_closure_set(v___f_6048_, 0, v___x_6046_);
lean_closure_set(v___f_6048_, 1, v___x_6047_);
v___x_6049_ = l_IO_FS_writeBinFile(v___x_6046_, v___x_6032_);
if (lean_obj_tag(v___x_6049_) == 0)
{
lean_object* v___x_6050_; 
lean_dec_ref_known(v___x_6049_, 1);
v___x_6050_ = lean_io_hard_link(v___x_6046_, v___x_6028_);
lean_dec_ref(v___x_6046_);
if (lean_obj_tag(v___x_6050_) == 0)
{
lean_object* v___x_6051_; 
lean_dec_ref_known(v___x_6050_, 1);
lean_dec_ref(v___x_6032_);
lean_dec_ref(v___x_6028_);
v___x_6051_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_6003_ = v___f_6048_;
v_a_6004_ = v___x_6051_;
goto v___jp_6002_;
}
else
{
lean_object* v_a_6052_; 
v_a_6052_ = lean_ctor_get(v___x_6050_, 0);
lean_inc(v_a_6052_);
lean_dec_ref_known(v___x_6050_, 1);
if (lean_obj_tag(v_a_6052_) == 0)
{
lean_object* v_filename_6053_; uint32_t v_osCode_6054_; lean_object* v_details_6055_; lean_object* v___x_6056_; 
lean_dec_ref(v___x_6032_);
lean_dec_ref(v___x_6028_);
v_filename_6053_ = lean_ctor_get(v_a_6052_, 0);
lean_inc(v_filename_6053_);
v_osCode_6054_ = lean_ctor_get_uint32(v_a_6052_, sizeof(void*)*2);
v_details_6055_ = lean_ctor_get(v_a_6052_, 1);
lean_inc_ref(v_details_6055_);
lean_dec_ref_known(v_a_6052_, 2);
v___x_6056_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_6053_, v_osCode_6054_, v_details_6055_);
lean_dec_ref(v_details_6055_);
lean_dec(v_filename_6053_);
v___y_6025_ = v___f_6048_;
v___y_6026_ = v___x_6056_;
goto v___jp_6024_;
}
else
{
uint8_t v___x_6057_; lean_object* v___x_6058_; 
lean_dec(v_a_6052_);
v___x_6057_ = 2;
v___x_6058_ = lean_io_prim_handle_mk(v___x_6028_, v___x_6057_);
lean_dec_ref(v___x_6028_);
if (lean_obj_tag(v___x_6058_) == 0)
{
lean_object* v_a_6059_; lean_object* v___x_6060_; 
v_a_6059_ = lean_ctor_get(v___x_6058_, 0);
lean_inc(v_a_6059_);
lean_dec_ref_known(v___x_6058_, 1);
v___x_6060_ = lean_io_prim_handle_write(v_a_6059_, v___x_6032_);
lean_dec_ref(v___x_6032_);
if (lean_obj_tag(v___x_6060_) == 0)
{
lean_object* v___x_6061_; 
lean_dec_ref_known(v___x_6060_, 1);
v___x_6061_ = lean_io_prim_handle_flush(v_a_6059_);
lean_dec(v_a_6059_);
if (lean_obj_tag(v___x_6061_) == 0)
{
lean_object* v___x_6062_; 
lean_dec_ref_known(v___x_6061_, 1);
v___x_6062_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_6003_ = v___f_6048_;
v_a_6004_ = v___x_6062_;
goto v___jp_6002_;
}
else
{
lean_object* v_a_6063_; 
v_a_6063_ = lean_ctor_get(v___x_6061_, 0);
lean_inc(v_a_6063_);
lean_dec_ref_known(v___x_6061_, 1);
v___y_5982_ = v___f_6048_;
v_a_5983_ = v_a_6063_;
goto v___jp_5981_;
}
}
else
{
lean_object* v_a_6064_; 
lean_dec(v_a_6059_);
v_a_6064_ = lean_ctor_get(v___x_6060_, 0);
lean_inc(v_a_6064_);
lean_dec_ref_known(v___x_6060_, 1);
v___y_5982_ = v___f_6048_;
v_a_5983_ = v_a_6064_;
goto v___jp_5981_;
}
}
else
{
lean_object* v_a_6065_; 
lean_dec_ref(v___x_6032_);
v_a_6065_ = lean_ctor_get(v___x_6058_, 0);
lean_inc(v_a_6065_);
lean_dec_ref_known(v___x_6058_, 1);
if (lean_obj_tag(v_a_6065_) == 0)
{
lean_object* v_filename_6066_; uint32_t v_osCode_6067_; lean_object* v_details_6068_; lean_object* v___x_6069_; 
v_filename_6066_ = lean_ctor_get(v_a_6065_, 0);
lean_inc(v_filename_6066_);
v_osCode_6067_ = lean_ctor_get_uint32(v_a_6065_, sizeof(void*)*2);
v_details_6068_ = lean_ctor_get(v_a_6065_, 1);
lean_inc_ref(v_details_6068_);
lean_dec_ref_known(v_a_6065_, 2);
v___x_6069_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_6066_, v_osCode_6067_, v_details_6068_);
lean_dec_ref(v_details_6068_);
lean_dec(v_filename_6066_);
v___y_6025_ = v___f_6048_;
v___y_6026_ = v___x_6069_;
goto v___jp_6024_;
}
else
{
v___y_5982_ = v___f_6048_;
v_a_5983_ = v_a_6065_;
goto v___jp_5981_;
}
}
}
}
}
else
{
lean_object* v_a_6070_; 
lean_dec_ref(v___x_6046_);
lean_dec_ref(v___x_6032_);
lean_dec_ref(v___x_6028_);
v_a_6070_ = lean_ctor_get(v___x_6049_, 0);
lean_inc(v_a_6070_);
lean_dec_ref_known(v___x_6049_, 1);
v___y_5982_ = v___f_6048_;
v_a_5983_ = v_a_6070_;
goto v___jp_5981_;
}
}
}
else
{
lean_object* v_a_6078_; lean_object* v___x_6080_; uint8_t v_isShared_6081_; uint8_t v_isSharedCheck_6085_; 
lean_dec_ref(v___x_6032_);
lean_dec_ref(v___x_6028_);
v_a_6078_ = lean_ctor_get(v___x_6034_, 0);
v_isSharedCheck_6085_ = !lean_is_exclusive(v___x_6034_);
if (v_isSharedCheck_6085_ == 0)
{
v___x_6080_ = v___x_6034_;
v_isShared_6081_ = v_isSharedCheck_6085_;
goto v_resetjp_6079_;
}
else
{
lean_inc(v_a_6078_);
lean_dec(v___x_6034_);
v___x_6080_ = lean_box(0);
v_isShared_6081_ = v_isSharedCheck_6085_;
goto v_resetjp_6079_;
}
v_resetjp_6079_:
{
lean_object* v___x_6083_; 
if (v_isShared_6081_ == 0)
{
v___x_6083_ = v___x_6080_;
goto v_reusejp_6082_;
}
else
{
lean_object* v_reuseFailAlloc_6084_; 
v_reuseFailAlloc_6084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6084_, 0, v_a_6078_);
v___x_6083_ = v_reuseFailAlloc_6084_;
goto v_reusejp_6082_;
}
v_reusejp_6082_:
{
return v___x_6083_;
}
}
}
}
else
{
lean_object* v_a_6086_; lean_object* v___x_6088_; uint8_t v_isShared_6089_; uint8_t v_isSharedCheck_6093_; 
lean_dec_ref(v___x_6028_);
lean_dec_ref(v_c_5979_);
v_a_6086_ = lean_ctor_get(v___x_6029_, 0);
v_isSharedCheck_6093_ = !lean_is_exclusive(v___x_6029_);
if (v_isSharedCheck_6093_ == 0)
{
v___x_6088_ = v___x_6029_;
v_isShared_6089_ = v_isSharedCheck_6093_;
goto v_resetjp_6087_;
}
else
{
lean_inc(v_a_6086_);
lean_dec(v___x_6029_);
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
v___jp_5981_:
{
lean_object* v___x_5984_; lean_object* v___x_5985_; 
v___x_5984_ = lean_box(0);
v___x_5985_ = lean_apply_2(v___y_5982_, v___x_5984_, lean_box(0));
if (lean_obj_tag(v___x_5985_) == 0)
{
lean_object* v___x_5987_; uint8_t v_isShared_5988_; uint8_t v_isSharedCheck_5992_; 
v_isSharedCheck_5992_ = !lean_is_exclusive(v___x_5985_);
if (v_isSharedCheck_5992_ == 0)
{
lean_object* v_unused_5993_; 
v_unused_5993_ = lean_ctor_get(v___x_5985_, 0);
lean_dec(v_unused_5993_);
v___x_5987_ = v___x_5985_;
v_isShared_5988_ = v_isSharedCheck_5992_;
goto v_resetjp_5986_;
}
else
{
lean_dec(v___x_5985_);
v___x_5987_ = lean_box(0);
v_isShared_5988_ = v_isSharedCheck_5992_;
goto v_resetjp_5986_;
}
v_resetjp_5986_:
{
lean_object* v___x_5990_; 
if (v_isShared_5988_ == 0)
{
lean_ctor_set_tag(v___x_5987_, 1);
lean_ctor_set(v___x_5987_, 0, v_a_5983_);
v___x_5990_ = v___x_5987_;
goto v_reusejp_5989_;
}
else
{
lean_object* v_reuseFailAlloc_5991_; 
v_reuseFailAlloc_5991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5991_, 0, v_a_5983_);
v___x_5990_ = v_reuseFailAlloc_5991_;
goto v_reusejp_5989_;
}
v_reusejp_5989_:
{
return v___x_5990_;
}
}
}
else
{
lean_object* v_a_5994_; lean_object* v___x_5996_; uint8_t v_isShared_5997_; uint8_t v_isSharedCheck_6001_; 
lean_dec(v_a_5983_);
v_a_5994_ = lean_ctor_get(v___x_5985_, 0);
v_isSharedCheck_6001_ = !lean_is_exclusive(v___x_5985_);
if (v_isSharedCheck_6001_ == 0)
{
v___x_5996_ = v___x_5985_;
v_isShared_5997_ = v_isSharedCheck_6001_;
goto v_resetjp_5995_;
}
else
{
lean_inc(v_a_5994_);
lean_dec(v___x_5985_);
v___x_5996_ = lean_box(0);
v_isShared_5997_ = v_isSharedCheck_6001_;
goto v_resetjp_5995_;
}
v_resetjp_5995_:
{
lean_object* v___x_5999_; 
if (v_isShared_5997_ == 0)
{
v___x_5999_ = v___x_5996_;
goto v_reusejp_5998_;
}
else
{
lean_object* v_reuseFailAlloc_6000_; 
v_reuseFailAlloc_6000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6000_, 0, v_a_5994_);
v___x_5999_ = v_reuseFailAlloc_6000_;
goto v_reusejp_5998_;
}
v_reusejp_5998_:
{
return v___x_5999_;
}
}
}
}
v___jp_6002_:
{
lean_object* v___x_6005_; lean_object* v___x_6006_; 
lean_inc_ref(v_a_6004_);
v___x_6005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6005_, 0, v_a_6004_);
v___x_6006_ = lean_apply_2(v___y_6003_, v___x_6005_, lean_box(0));
if (lean_obj_tag(v___x_6006_) == 0)
{
lean_object* v___x_6008_; uint8_t v_isShared_6009_; uint8_t v_isSharedCheck_6014_; 
v_isSharedCheck_6014_ = !lean_is_exclusive(v___x_6006_);
if (v_isSharedCheck_6014_ == 0)
{
lean_object* v_unused_6015_; 
v_unused_6015_ = lean_ctor_get(v___x_6006_, 0);
lean_dec(v_unused_6015_);
v___x_6008_ = v___x_6006_;
v_isShared_6009_ = v_isSharedCheck_6014_;
goto v_resetjp_6007_;
}
else
{
lean_dec(v___x_6006_);
v___x_6008_ = lean_box(0);
v_isShared_6009_ = v_isSharedCheck_6014_;
goto v_resetjp_6007_;
}
v_resetjp_6007_:
{
lean_object* v_a_6010_; lean_object* v___x_6012_; 
v_a_6010_ = lean_ctor_get(v_a_6004_, 0);
lean_inc(v_a_6010_);
lean_dec_ref(v_a_6004_);
if (v_isShared_6009_ == 0)
{
lean_ctor_set(v___x_6008_, 0, v_a_6010_);
v___x_6012_ = v___x_6008_;
goto v_reusejp_6011_;
}
else
{
lean_object* v_reuseFailAlloc_6013_; 
v_reuseFailAlloc_6013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6013_, 0, v_a_6010_);
v___x_6012_ = v_reuseFailAlloc_6013_;
goto v_reusejp_6011_;
}
v_reusejp_6011_:
{
return v___x_6012_;
}
}
}
else
{
lean_object* v_a_6016_; lean_object* v___x_6018_; uint8_t v_isShared_6019_; uint8_t v_isSharedCheck_6023_; 
lean_dec_ref(v_a_6004_);
v_a_6016_ = lean_ctor_get(v___x_6006_, 0);
v_isSharedCheck_6023_ = !lean_is_exclusive(v___x_6006_);
if (v_isSharedCheck_6023_ == 0)
{
v___x_6018_ = v___x_6006_;
v_isShared_6019_ = v_isSharedCheck_6023_;
goto v_resetjp_6017_;
}
else
{
lean_inc(v_a_6016_);
lean_dec(v___x_6006_);
v___x_6018_ = lean_box(0);
v_isShared_6019_ = v_isSharedCheck_6023_;
goto v_resetjp_6017_;
}
v_resetjp_6017_:
{
lean_object* v___x_6021_; 
if (v_isShared_6019_ == 0)
{
v___x_6021_ = v___x_6018_;
goto v_reusejp_6020_;
}
else
{
lean_object* v_reuseFailAlloc_6022_; 
v_reuseFailAlloc_6022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6022_, 0, v_a_6016_);
v___x_6021_ = v_reuseFailAlloc_6022_;
goto v_reusejp_6020_;
}
v_reusejp_6020_:
{
return v___x_6021_;
}
}
}
}
v___jp_6024_:
{
lean_object* v_a_6027_; 
v_a_6027_ = lean_ctor_get(v___y_6026_, 0);
lean_inc(v_a_6027_);
lean_dec_ref(v___y_6026_);
v___y_6003_ = v___y_6025_;
v_a_6004_ = v_a_6027_;
goto v___jp_6002_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___boxed(lean_object* v_s_6094_, lean_object* v_c_6095_, lean_object* v_a_6096_){
_start:
{
lean_object* v_res_6097_; 
v_res_6097_ = l_Lake_Usage_Store_createLocalControl(v_s_6094_, v_c_6095_);
return v_res_6097_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2(void){
_start:
{
lean_object* v___x_6100_; lean_object* v___x_6101_; 
v___x_6100_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__0));
v___x_6101_ = l_Lake_Usage_Control_toJson(v___x_6100_);
return v___x_6101_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3(void){
_start:
{
lean_object* v___x_6102_; lean_object* v___x_6103_; 
v___x_6102_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2);
v___x_6103_ = l_Lake_Usage_canonicalJson(v___x_6102_);
return v___x_6103_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(lean_object* v_s_6107_){
_start:
{
lean_object* v_a_6110_; lean_object* v_val_6117_; lean_object* v_sharedError_x3f_6131_; 
v_sharedError_x3f_6131_ = lean_ctor_get(v_s_6107_, 5);
lean_inc(v_sharedError_x3f_6131_);
if (lean_obj_tag(v_sharedError_x3f_6131_) == 1)
{
lean_object* v_val_6132_; lean_object* v___x_6134_; uint8_t v_isShared_6135_; uint8_t v_isSharedCheck_6140_; 
lean_dec_ref(v_s_6107_);
v_val_6132_ = lean_ctor_get(v_sharedError_x3f_6131_, 0);
v_isSharedCheck_6140_ = !lean_is_exclusive(v_sharedError_x3f_6131_);
if (v_isSharedCheck_6140_ == 0)
{
v___x_6134_ = v_sharedError_x3f_6131_;
v_isShared_6135_ = v_isSharedCheck_6140_;
goto v_resetjp_6133_;
}
else
{
lean_inc(v_val_6132_);
lean_dec(v_sharedError_x3f_6131_);
v___x_6134_ = lean_box(0);
v_isShared_6135_ = v_isSharedCheck_6140_;
goto v_resetjp_6133_;
}
v_resetjp_6133_:
{
lean_object* v___x_6137_; 
if (v_isShared_6135_ == 0)
{
lean_ctor_set_tag(v___x_6134_, 0);
v___x_6137_ = v___x_6134_;
goto v_reusejp_6136_;
}
else
{
lean_object* v_reuseFailAlloc_6139_; 
v_reuseFailAlloc_6139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6139_, 0, v_val_6132_);
v___x_6137_ = v_reuseFailAlloc_6139_;
goto v_reusejp_6136_;
}
v_reusejp_6136_:
{
lean_object* v___x_6138_; 
v___x_6138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6138_, 0, v___x_6137_);
return v___x_6138_;
}
}
}
else
{
lean_object* v_shared_x3f_6141_; 
lean_dec(v_sharedError_x3f_6131_);
v_shared_x3f_6141_ = lean_ctor_get(v_s_6107_, 4);
lean_inc(v_shared_x3f_6141_);
if (lean_obj_tag(v_shared_x3f_6141_) == 1)
{
lean_object* v_val_6142_; lean_object* v___x_6144_; uint8_t v_isShared_6145_; uint8_t v_isSharedCheck_6172_; 
lean_dec_ref(v_s_6107_);
v_val_6142_ = lean_ctor_get(v_shared_x3f_6141_, 0);
v_isSharedCheck_6172_ = !lean_is_exclusive(v_shared_x3f_6141_);
if (v_isSharedCheck_6172_ == 0)
{
v___x_6144_ = v_shared_x3f_6141_;
v_isShared_6145_ = v_isSharedCheck_6172_;
goto v_resetjp_6143_;
}
else
{
lean_inc(v_val_6142_);
lean_dec(v_shared_x3f_6141_);
v___x_6144_ = lean_box(0);
v_isShared_6145_ = v_isSharedCheck_6172_;
goto v_resetjp_6143_;
}
v_resetjp_6143_:
{
lean_object* v___x_6146_; 
v___x_6146_ = l_Lake_Usage_SharedStore_readControl(v_val_6142_);
if (lean_obj_tag(v___x_6146_) == 0)
{
lean_object* v_a_6147_; lean_object* v___x_6149_; uint8_t v_isShared_6150_; uint8_t v_isSharedCheck_6159_; 
v_a_6147_ = lean_ctor_get(v___x_6146_, 0);
v_isSharedCheck_6159_ = !lean_is_exclusive(v___x_6146_);
if (v_isSharedCheck_6159_ == 0)
{
v___x_6149_ = v___x_6146_;
v_isShared_6150_ = v_isSharedCheck_6159_;
goto v_resetjp_6148_;
}
else
{
lean_inc(v_a_6147_);
lean_dec(v___x_6146_);
v___x_6149_ = lean_box(0);
v_isShared_6150_ = v_isSharedCheck_6159_;
goto v_resetjp_6148_;
}
v_resetjp_6148_:
{
lean_object* v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6154_; 
v___x_6151_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1));
v___x_6152_ = lean_string_append(v___x_6151_, v_a_6147_);
lean_dec(v_a_6147_);
if (v_isShared_6150_ == 0)
{
lean_ctor_set(v___x_6149_, 0, v___x_6152_);
v___x_6154_ = v___x_6149_;
goto v_reusejp_6153_;
}
else
{
lean_object* v_reuseFailAlloc_6158_; 
v_reuseFailAlloc_6158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6158_, 0, v___x_6152_);
v___x_6154_ = v_reuseFailAlloc_6158_;
goto v_reusejp_6153_;
}
v_reusejp_6153_:
{
lean_object* v___x_6156_; 
if (v_isShared_6145_ == 0)
{
lean_ctor_set_tag(v___x_6144_, 0);
lean_ctor_set(v___x_6144_, 0, v___x_6154_);
v___x_6156_ = v___x_6144_;
goto v_reusejp_6155_;
}
else
{
lean_object* v_reuseFailAlloc_6157_; 
v_reuseFailAlloc_6157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6157_, 0, v___x_6154_);
v___x_6156_ = v_reuseFailAlloc_6157_;
goto v_reusejp_6155_;
}
v_reusejp_6155_:
{
return v___x_6156_;
}
}
}
}
else
{
lean_object* v_a_6160_; lean_object* v___x_6162_; uint8_t v_isShared_6163_; uint8_t v_isSharedCheck_6171_; 
v_a_6160_ = lean_ctor_get(v___x_6146_, 0);
v_isSharedCheck_6171_ = !lean_is_exclusive(v___x_6146_);
if (v_isSharedCheck_6171_ == 0)
{
v___x_6162_ = v___x_6146_;
v_isShared_6163_ = v_isSharedCheck_6171_;
goto v_resetjp_6161_;
}
else
{
lean_inc(v_a_6160_);
lean_dec(v___x_6146_);
v___x_6162_ = lean_box(0);
v_isShared_6163_ = v_isSharedCheck_6171_;
goto v_resetjp_6161_;
}
v_resetjp_6161_:
{
lean_object* v_fst_6164_; lean_object* v___x_6166_; 
v_fst_6164_ = lean_ctor_get(v_a_6160_, 0);
lean_inc(v_fst_6164_);
lean_dec(v_a_6160_);
if (v_isShared_6163_ == 0)
{
lean_ctor_set(v___x_6162_, 0, v_fst_6164_);
v___x_6166_ = v___x_6162_;
goto v_reusejp_6165_;
}
else
{
lean_object* v_reuseFailAlloc_6170_; 
v_reuseFailAlloc_6170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6170_, 0, v_fst_6164_);
v___x_6166_ = v_reuseFailAlloc_6170_;
goto v_reusejp_6165_;
}
v_reusejp_6165_:
{
lean_object* v___x_6168_; 
if (v_isShared_6145_ == 0)
{
lean_ctor_set_tag(v___x_6144_, 0);
lean_ctor_set(v___x_6144_, 0, v___x_6166_);
v___x_6168_ = v___x_6144_;
goto v_reusejp_6167_;
}
else
{
lean_object* v_reuseFailAlloc_6169_; 
v_reuseFailAlloc_6169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6169_, 0, v___x_6166_);
v___x_6168_ = v_reuseFailAlloc_6169_;
goto v_reusejp_6167_;
}
v_reusejp_6167_:
{
return v___x_6168_;
}
}
}
}
}
}
else
{
uint8_t v_createsControl_6173_; lean_object* v___x_6174_; lean_object* v___x_6175_; 
lean_dec(v_shared_x3f_6141_);
v_createsControl_6173_ = lean_ctor_get_uint8(v_s_6107_, sizeof(void*)*7);
lean_inc_ref(v_s_6107_);
v___x_6174_ = l_Lake_Usage_Store_ctlPath(v_s_6107_);
v___x_6175_ = l_IO_FS_readFile(v___x_6174_);
if (lean_obj_tag(v___x_6175_) == 0)
{
lean_object* v_a_6176_; 
lean_dec_ref(v___x_6174_);
lean_dec_ref(v_s_6107_);
v_a_6176_ = lean_ctor_get(v___x_6175_, 0);
lean_inc(v_a_6176_);
lean_dec_ref_known(v___x_6175_, 1);
v_val_6117_ = v_a_6176_;
goto v___jp_6116_;
}
else
{
lean_object* v_a_6177_; 
v_a_6177_ = lean_ctor_get(v___x_6175_, 0);
lean_inc(v_a_6177_);
lean_dec_ref_known(v___x_6175_, 1);
if (lean_obj_tag(v_a_6177_) == 11)
{
uint8_t v___x_6178_; 
lean_dec_ref_known(v_a_6177_, 2);
v___x_6178_ = 1;
if (v_createsControl_6173_ == 0)
{
lean_object* v___x_6179_; 
lean_dec_ref(v___x_6174_);
lean_dec_ref(v_s_6107_);
v___x_6179_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3);
v_val_6117_ = v___x_6179_;
goto v___jp_6116_;
}
else
{
lean_object* v___x_6180_; 
v___x_6180_ = l_Lake_Usage_freshStoreId();
if (lean_obj_tag(v___x_6180_) == 0)
{
lean_object* v_a_6181_; lean_object* v___x_6183_; uint8_t v_isShared_6184_; uint8_t v_isSharedCheck_6208_; 
v_a_6181_ = lean_ctor_get(v___x_6180_, 0);
v_isSharedCheck_6208_ = !lean_is_exclusive(v___x_6180_);
if (v_isSharedCheck_6208_ == 0)
{
v___x_6183_ = v___x_6180_;
v_isShared_6184_ = v_isSharedCheck_6208_;
goto v_resetjp_6182_;
}
else
{
lean_inc(v_a_6181_);
lean_dec(v___x_6180_);
v___x_6183_ = lean_box(0);
v_isShared_6184_ = v_isSharedCheck_6208_;
goto v_resetjp_6182_;
}
v_resetjp_6182_:
{
lean_object* v___x_6185_; lean_object* v___x_6187_; 
v___x_6185_ = lean_unsigned_to_nat(0u);
if (v_isShared_6184_ == 0)
{
lean_ctor_set_tag(v___x_6183_, 1);
v___x_6187_ = v___x_6183_;
goto v_reusejp_6186_;
}
else
{
lean_object* v_reuseFailAlloc_6207_; 
v_reuseFailAlloc_6207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6207_, 0, v_a_6181_);
v___x_6187_ = v_reuseFailAlloc_6207_;
goto v_reusejp_6186_;
}
v_reusejp_6186_:
{
lean_object* v___x_6188_; lean_object* v___x_6189_; lean_object* v___x_6190_; 
v___x_6188_ = lean_box(0);
v___x_6189_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_6189_, 0, v___x_6185_);
lean_ctor_set(v___x_6189_, 1, v___x_6187_);
lean_ctor_set(v___x_6189_, 2, v___x_6188_);
lean_ctor_set(v___x_6189_, 3, v___x_6188_);
lean_ctor_set(v___x_6189_, 4, v___x_6188_);
lean_ctor_set(v___x_6189_, 5, v___x_6188_);
lean_ctor_set_uint8(v___x_6189_, sizeof(void*)*6, v___x_6178_);
lean_inc_ref(v___x_6189_);
v___x_6190_ = l_Lake_Usage_Store_createLocalControl(v_s_6107_, v___x_6189_);
if (lean_obj_tag(v___x_6190_) == 0)
{
lean_object* v_a_6191_; uint8_t v___x_6192_; 
v_a_6191_ = lean_ctor_get(v___x_6190_, 0);
lean_inc(v_a_6191_);
lean_dec_ref_known(v___x_6190_, 1);
v___x_6192_ = lean_unbox(v_a_6191_);
lean_dec(v_a_6191_);
if (v___x_6192_ == 0)
{
lean_object* v___x_6193_; 
lean_dec_ref_known(v___x_6189_, 6);
v___x_6193_ = l_IO_FS_readFile(v___x_6174_);
lean_dec_ref(v___x_6174_);
if (lean_obj_tag(v___x_6193_) == 0)
{
lean_object* v_a_6194_; 
v_a_6194_ = lean_ctor_get(v___x_6193_, 0);
lean_inc(v_a_6194_);
lean_dec_ref_known(v___x_6193_, 1);
v_val_6117_ = v_a_6194_;
goto v___jp_6116_;
}
else
{
lean_object* v_a_6195_; lean_object* v___x_6197_; uint8_t v_isShared_6198_; uint8_t v_isSharedCheck_6203_; 
v_a_6195_ = lean_ctor_get(v___x_6193_, 0);
v_isSharedCheck_6203_ = !lean_is_exclusive(v___x_6193_);
if (v_isSharedCheck_6203_ == 0)
{
v___x_6197_ = v___x_6193_;
v_isShared_6198_ = v_isSharedCheck_6203_;
goto v_resetjp_6196_;
}
else
{
lean_inc(v_a_6195_);
lean_dec(v___x_6193_);
v___x_6197_ = lean_box(0);
v_isShared_6198_ = v_isSharedCheck_6203_;
goto v_resetjp_6196_;
}
v_resetjp_6196_:
{
if (lean_obj_tag(v_a_6195_) == 11)
{
lean_object* v___x_6199_; lean_object* v___x_6201_; 
lean_dec_ref_known(v_a_6195_, 2);
v___x_6199_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5));
if (v_isShared_6198_ == 0)
{
lean_ctor_set_tag(v___x_6197_, 0);
lean_ctor_set(v___x_6197_, 0, v___x_6199_);
v___x_6201_ = v___x_6197_;
goto v_reusejp_6200_;
}
else
{
lean_object* v_reuseFailAlloc_6202_; 
v_reuseFailAlloc_6202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6202_, 0, v___x_6199_);
v___x_6201_ = v_reuseFailAlloc_6202_;
goto v_reusejp_6200_;
}
v_reusejp_6200_:
{
return v___x_6201_;
}
}
else
{
lean_del_object(v___x_6197_);
v_a_6110_ = v_a_6195_;
goto v___jp_6109_;
}
}
}
}
else
{
lean_object* v___x_6204_; lean_object* v___x_6205_; 
lean_dec_ref(v___x_6174_);
v___x_6204_ = l_Lake_Usage_Control_toJson(v___x_6189_);
v___x_6205_ = l_Lake_Usage_canonicalJson(v___x_6204_);
v_val_6117_ = v___x_6205_;
goto v___jp_6116_;
}
}
else
{
lean_object* v_a_6206_; 
lean_dec_ref_known(v___x_6189_, 6);
lean_dec_ref(v___x_6174_);
v_a_6206_ = lean_ctor_get(v___x_6190_, 0);
lean_inc(v_a_6206_);
lean_dec_ref_known(v___x_6190_, 1);
v_a_6110_ = v_a_6206_;
goto v___jp_6109_;
}
}
}
}
else
{
lean_object* v_a_6209_; 
lean_dec_ref(v___x_6174_);
lean_dec_ref(v_s_6107_);
v_a_6209_ = lean_ctor_get(v___x_6180_, 0);
lean_inc(v_a_6209_);
lean_dec_ref_known(v___x_6180_, 1);
v_a_6110_ = v_a_6209_;
goto v___jp_6109_;
}
}
}
else
{
lean_dec_ref(v___x_6174_);
lean_dec_ref(v_s_6107_);
v_a_6110_ = v_a_6177_;
goto v___jp_6109_;
}
}
}
}
v___jp_6109_:
{
lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; lean_object* v___x_6115_; 
v___x_6111_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0));
v___x_6112_ = lean_io_error_to_string(v_a_6110_);
v___x_6113_ = lean_string_append(v___x_6111_, v___x_6112_);
lean_dec_ref(v___x_6112_);
v___x_6114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6114_, 0, v___x_6113_);
v___x_6115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6115_, 0, v___x_6114_);
return v___x_6115_;
}
v___jp_6116_:
{
lean_object* v___x_6118_; 
v___x_6118_ = l_Lean_Json_parse(v_val_6117_);
if (lean_obj_tag(v___x_6118_) == 0)
{
lean_object* v_a_6119_; lean_object* v___x_6121_; uint8_t v_isShared_6122_; uint8_t v_isSharedCheck_6127_; 
v_a_6119_ = lean_ctor_get(v___x_6118_, 0);
v_isSharedCheck_6127_ = !lean_is_exclusive(v___x_6118_);
if (v_isSharedCheck_6127_ == 0)
{
v___x_6121_ = v___x_6118_;
v_isShared_6122_ = v_isSharedCheck_6127_;
goto v_resetjp_6120_;
}
else
{
lean_inc(v_a_6119_);
lean_dec(v___x_6118_);
v___x_6121_ = lean_box(0);
v_isShared_6122_ = v_isSharedCheck_6127_;
goto v_resetjp_6120_;
}
v_resetjp_6120_:
{
lean_object* v___x_6124_; 
if (v_isShared_6122_ == 0)
{
v___x_6124_ = v___x_6121_;
goto v_reusejp_6123_;
}
else
{
lean_object* v_reuseFailAlloc_6126_; 
v_reuseFailAlloc_6126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6126_, 0, v_a_6119_);
v___x_6124_ = v_reuseFailAlloc_6126_;
goto v_reusejp_6123_;
}
v_reusejp_6123_:
{
lean_object* v___x_6125_; 
v___x_6125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6125_, 0, v___x_6124_);
return v___x_6125_;
}
}
}
else
{
lean_object* v_a_6128_; lean_object* v___x_6129_; lean_object* v___x_6130_; 
v_a_6128_ = lean_ctor_get(v___x_6118_, 0);
lean_inc(v_a_6128_);
lean_dec_ref_known(v___x_6118_, 1);
v___x_6129_ = l_Lake_Usage_Control_fromJson_x3f(v_a_6128_);
v___x_6130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6130_, 0, v___x_6129_);
return v___x_6130_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___boxed(lean_object* v_s_6210_, lean_object* v_a_6211_){
_start:
{
lean_object* v_res_6212_; 
v_res_6212_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_6210_);
return v_res_6212_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(lean_object* v_mutex_6213_, lean_object* v_k_6214_){
_start:
{
lean_object* v_ref_6216_; lean_object* v_mutex_6217_; lean_object* v___x_6218_; lean_object* v_r_6219_; 
v_ref_6216_ = lean_ctor_get(v_mutex_6213_, 0);
lean_inc(v_ref_6216_);
v_mutex_6217_ = lean_ctor_get(v_mutex_6213_, 1);
lean_inc(v_mutex_6217_);
lean_dec_ref(v_mutex_6213_);
v___x_6218_ = lean_io_basemutex_lock(v_mutex_6217_);
v_r_6219_ = lean_apply_2(v_k_6214_, v_ref_6216_, lean_box(0));
if (lean_obj_tag(v_r_6219_) == 0)
{
lean_object* v_a_6220_; lean_object* v___x_6222_; uint8_t v_isShared_6223_; uint8_t v_isSharedCheck_6228_; 
v_a_6220_ = lean_ctor_get(v_r_6219_, 0);
v_isSharedCheck_6228_ = !lean_is_exclusive(v_r_6219_);
if (v_isSharedCheck_6228_ == 0)
{
v___x_6222_ = v_r_6219_;
v_isShared_6223_ = v_isSharedCheck_6228_;
goto v_resetjp_6221_;
}
else
{
lean_inc(v_a_6220_);
lean_dec(v_r_6219_);
v___x_6222_ = lean_box(0);
v_isShared_6223_ = v_isSharedCheck_6228_;
goto v_resetjp_6221_;
}
v_resetjp_6221_:
{
lean_object* v___x_6224_; lean_object* v___x_6226_; 
v___x_6224_ = lean_io_basemutex_unlock(v_mutex_6217_);
lean_dec(v_mutex_6217_);
if (v_isShared_6223_ == 0)
{
v___x_6226_ = v___x_6222_;
goto v_reusejp_6225_;
}
else
{
lean_object* v_reuseFailAlloc_6227_; 
v_reuseFailAlloc_6227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6227_, 0, v_a_6220_);
v___x_6226_ = v_reuseFailAlloc_6227_;
goto v_reusejp_6225_;
}
v_reusejp_6225_:
{
return v___x_6226_;
}
}
}
else
{
lean_object* v_a_6229_; lean_object* v___x_6231_; uint8_t v_isShared_6232_; uint8_t v_isSharedCheck_6237_; 
v_a_6229_ = lean_ctor_get(v_r_6219_, 0);
v_isSharedCheck_6237_ = !lean_is_exclusive(v_r_6219_);
if (v_isSharedCheck_6237_ == 0)
{
v___x_6231_ = v_r_6219_;
v_isShared_6232_ = v_isSharedCheck_6237_;
goto v_resetjp_6230_;
}
else
{
lean_inc(v_a_6229_);
lean_dec(v_r_6219_);
v___x_6231_ = lean_box(0);
v_isShared_6232_ = v_isSharedCheck_6237_;
goto v_resetjp_6230_;
}
v_resetjp_6230_:
{
lean_object* v___x_6233_; lean_object* v___x_6235_; 
v___x_6233_ = lean_io_basemutex_unlock(v_mutex_6217_);
lean_dec(v_mutex_6217_);
if (v_isShared_6232_ == 0)
{
v___x_6235_ = v___x_6231_;
goto v_reusejp_6234_;
}
else
{
lean_object* v_reuseFailAlloc_6236_; 
v_reuseFailAlloc_6236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6236_, 0, v_a_6229_);
v___x_6235_ = v_reuseFailAlloc_6236_;
goto v_reusejp_6234_;
}
v_reusejp_6234_:
{
return v___x_6235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg___boxed(lean_object* v_mutex_6238_, lean_object* v_k_6239_, lean_object* v___y_6240_){
_start:
{
lean_object* v_res_6241_; 
v_res_6241_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_6238_, v_k_6239_);
return v_res_6241_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(lean_object* v_00_u03b1_6242_, lean_object* v_00_u03b2_6243_, lean_object* v_mutex_6244_, lean_object* v_k_6245_){
_start:
{
lean_object* v___x_6247_; 
v___x_6247_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_6244_, v_k_6245_);
return v___x_6247_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___boxed(lean_object* v_00_u03b1_6248_, lean_object* v_00_u03b2_6249_, lean_object* v_mutex_6250_, lean_object* v_k_6251_, lean_object* v___y_6252_){
_start:
{
lean_object* v_res_6253_; 
v_res_6253_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(v_00_u03b1_6248_, v_00_u03b2_6249_, v_mutex_6250_, v_k_6251_);
return v_res_6253_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0(lean_object* v_s_6254_, lean_object* v___y_6255_){
_start:
{
lean_object* v___x_6257_; 
v___x_6257_ = lean_st_ref_get(v___y_6255_);
if (lean_obj_tag(v___x_6257_) == 1)
{
lean_object* v_val_6258_; lean_object* v___x_6260_; uint8_t v_isShared_6261_; uint8_t v_isSharedCheck_6265_; 
lean_dec_ref(v_s_6254_);
v_val_6258_ = lean_ctor_get(v___x_6257_, 0);
v_isSharedCheck_6265_ = !lean_is_exclusive(v___x_6257_);
if (v_isSharedCheck_6265_ == 0)
{
v___x_6260_ = v___x_6257_;
v_isShared_6261_ = v_isSharedCheck_6265_;
goto v_resetjp_6259_;
}
else
{
lean_inc(v_val_6258_);
lean_dec(v___x_6257_);
v___x_6260_ = lean_box(0);
v_isShared_6261_ = v_isSharedCheck_6265_;
goto v_resetjp_6259_;
}
v_resetjp_6259_:
{
lean_object* v___x_6263_; 
if (v_isShared_6261_ == 0)
{
lean_ctor_set_tag(v___x_6260_, 0);
v___x_6263_ = v___x_6260_;
goto v_reusejp_6262_;
}
else
{
lean_object* v_reuseFailAlloc_6264_; 
v_reuseFailAlloc_6264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6264_, 0, v_val_6258_);
v___x_6263_ = v_reuseFailAlloc_6264_;
goto v_reusejp_6262_;
}
v_reusejp_6262_:
{
return v___x_6263_;
}
}
}
else
{
lean_object* v___x_6266_; lean_object* v_a_6267_; lean_object* v___x_6269_; uint8_t v_isShared_6270_; uint8_t v_isSharedCheck_6276_; 
lean_dec(v___x_6257_);
v___x_6266_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_6254_);
v_a_6267_ = lean_ctor_get(v___x_6266_, 0);
v_isSharedCheck_6276_ = !lean_is_exclusive(v___x_6266_);
if (v_isSharedCheck_6276_ == 0)
{
v___x_6269_ = v___x_6266_;
v_isShared_6270_ = v_isSharedCheck_6276_;
goto v_resetjp_6268_;
}
else
{
lean_inc(v_a_6267_);
lean_dec(v___x_6266_);
v___x_6269_ = lean_box(0);
v_isShared_6270_ = v_isSharedCheck_6276_;
goto v_resetjp_6268_;
}
v_resetjp_6268_:
{
lean_object* v___x_6271_; lean_object* v___x_6272_; lean_object* v___x_6274_; 
lean_inc(v_a_6267_);
v___x_6271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6271_, 0, v_a_6267_);
v___x_6272_ = lean_st_ref_swap(v___y_6255_, v___x_6271_);
lean_dec(v___x_6272_);
if (v_isShared_6270_ == 0)
{
v___x_6274_ = v___x_6269_;
goto v_reusejp_6273_;
}
else
{
lean_object* v_reuseFailAlloc_6275_; 
v_reuseFailAlloc_6275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6275_, 0, v_a_6267_);
v___x_6274_ = v_reuseFailAlloc_6275_;
goto v_reusejp_6273_;
}
v_reusejp_6273_:
{
return v___x_6274_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0___boxed(lean_object* v_s_6277_, lean_object* v___y_6278_, lean_object* v___y_6279_){
_start:
{
lean_object* v_res_6280_; 
v_res_6280_ = l_Lake_Usage_Store_control___lam__0(v_s_6277_, v___y_6278_);
lean_dec(v___y_6278_);
return v_res_6280_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control(lean_object* v_s_6281_){
_start:
{
lean_object* v_memo_6283_; lean_object* v_control_6284_; lean_object* v___f_6285_; lean_object* v___x_6286_; 
v_memo_6283_ = lean_ctor_get(v_s_6281_, 2);
v_control_6284_ = lean_ctor_get(v_memo_6283_, 25);
lean_inc_ref(v_control_6284_);
v___f_6285_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_control___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6285_, 0, v_s_6281_);
v___x_6286_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_control_6284_, v___f_6285_);
return v___x_6286_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___boxed(lean_object* v_s_6287_, lean_object* v_a_6288_){
_start:
{
lean_object* v_res_6289_; 
v_res_6289_ = l_Lake_Usage_Store_control(v_s_6287_);
return v_res_6289_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f(lean_object* v_s_6290_, lean_object* v_path_6291_){
_start:
{
lean_object* v_shared_x3f_6293_; 
v_shared_x3f_6293_ = lean_ctor_get(v_s_6290_, 4);
if (lean_obj_tag(v_shared_x3f_6293_) == 1)
{
lean_object* v_val_6294_; lean_object* v___x_6295_; 
lean_inc_ref(v_shared_x3f_6293_);
lean_dec_ref(v_s_6290_);
v_val_6294_ = lean_ctor_get(v_shared_x3f_6293_, 0);
lean_inc(v_val_6294_);
lean_dec_ref_known(v_shared_x3f_6293_, 1);
v___x_6295_ = l_Lake_Usage_SharedStore_getObject_x3f(v_val_6294_, v_path_6291_);
return v___x_6295_;
}
else
{
lean_object* v_root_6296_; lean_object* v___x_6297_; lean_object* v___x_6298_; 
v_root_6296_ = lean_ctor_get(v_s_6290_, 0);
lean_inc_ref(v_root_6296_);
lean_dec_ref(v_s_6290_);
v___x_6297_ = l_System_FilePath_join(v_root_6296_, v_path_6291_);
v___x_6298_ = l_IO_FS_readBinFile(v___x_6297_);
if (lean_obj_tag(v___x_6298_) == 0)
{
lean_object* v_a_6299_; lean_object* v___x_6301_; uint8_t v_isShared_6302_; uint8_t v_isSharedCheck_6308_; 
lean_dec_ref(v___x_6297_);
v_a_6299_ = lean_ctor_get(v___x_6298_, 0);
v_isSharedCheck_6308_ = !lean_is_exclusive(v___x_6298_);
if (v_isSharedCheck_6308_ == 0)
{
v___x_6301_ = v___x_6298_;
v_isShared_6302_ = v_isSharedCheck_6308_;
goto v_resetjp_6300_;
}
else
{
lean_inc(v_a_6299_);
lean_dec(v___x_6298_);
v___x_6301_ = lean_box(0);
v_isShared_6302_ = v_isSharedCheck_6308_;
goto v_resetjp_6300_;
}
v_resetjp_6300_:
{
lean_object* v___x_6303_; lean_object* v___x_6304_; lean_object* v___x_6306_; 
v___x_6303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6303_, 0, v_a_6299_);
v___x_6304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6304_, 0, v___x_6303_);
if (v_isShared_6302_ == 0)
{
lean_ctor_set(v___x_6301_, 0, v___x_6304_);
v___x_6306_ = v___x_6301_;
goto v_reusejp_6305_;
}
else
{
lean_object* v_reuseFailAlloc_6307_; 
v_reuseFailAlloc_6307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6307_, 0, v___x_6304_);
v___x_6306_ = v_reuseFailAlloc_6307_;
goto v_reusejp_6305_;
}
v_reusejp_6305_:
{
return v___x_6306_;
}
}
}
else
{
lean_object* v_a_6309_; lean_object* v___x_6311_; uint8_t v_isShared_6312_; uint8_t v_isSharedCheck_6325_; 
v_a_6309_ = lean_ctor_get(v___x_6298_, 0);
v_isSharedCheck_6325_ = !lean_is_exclusive(v___x_6298_);
if (v_isSharedCheck_6325_ == 0)
{
v___x_6311_ = v___x_6298_;
v_isShared_6312_ = v_isSharedCheck_6325_;
goto v_resetjp_6310_;
}
else
{
lean_inc(v_a_6309_);
lean_dec(v___x_6298_);
v___x_6311_ = lean_box(0);
v_isShared_6312_ = v_isSharedCheck_6325_;
goto v_resetjp_6310_;
}
v_resetjp_6310_:
{
if (lean_obj_tag(v_a_6309_) == 11)
{
lean_object* v___x_6313_; lean_object* v___x_6315_; 
lean_dec_ref_known(v_a_6309_, 2);
lean_dec_ref(v___x_6297_);
v___x_6313_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
if (v_isShared_6312_ == 0)
{
lean_ctor_set_tag(v___x_6311_, 0);
lean_ctor_set(v___x_6311_, 0, v___x_6313_);
v___x_6315_ = v___x_6311_;
goto v_reusejp_6314_;
}
else
{
lean_object* v_reuseFailAlloc_6316_; 
v_reuseFailAlloc_6316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6316_, 0, v___x_6313_);
v___x_6315_ = v_reuseFailAlloc_6316_;
goto v_reusejp_6314_;
}
v_reusejp_6314_:
{
return v___x_6315_;
}
}
else
{
lean_object* v___x_6317_; lean_object* v___x_6318_; lean_object* v___x_6319_; lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6323_; 
v___x_6317_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_6318_ = lean_string_append(v___x_6297_, v___x_6317_);
v___x_6319_ = lean_io_error_to_string(v_a_6309_);
v___x_6320_ = lean_string_append(v___x_6318_, v___x_6319_);
lean_dec_ref(v___x_6319_);
v___x_6321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6321_, 0, v___x_6320_);
if (v_isShared_6312_ == 0)
{
lean_ctor_set_tag(v___x_6311_, 0);
lean_ctor_set(v___x_6311_, 0, v___x_6321_);
v___x_6323_ = v___x_6311_;
goto v_reusejp_6322_;
}
else
{
lean_object* v_reuseFailAlloc_6324_; 
v_reuseFailAlloc_6324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6324_, 0, v___x_6321_);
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
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f___boxed(lean_object* v_s_6326_, lean_object* v_path_6327_, lean_object* v_a_6328_){
_start:
{
lean_object* v_res_6329_; 
v_res_6329_ = l_Lake_Usage_Store_readObject_x3f(v_s_6326_, v_path_6327_);
return v_res_6329_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(lean_object* v_mutex_6330_, lean_object* v_k_6331_){
_start:
{
lean_object* v_ref_6333_; lean_object* v_mutex_6334_; lean_object* v___x_6335_; lean_object* v___x_6336_; lean_object* v___x_6337_; 
v_ref_6333_ = lean_ctor_get(v_mutex_6330_, 0);
lean_inc(v_ref_6333_);
v_mutex_6334_ = lean_ctor_get(v_mutex_6330_, 1);
lean_inc(v_mutex_6334_);
lean_dec_ref(v_mutex_6330_);
v___x_6335_ = lean_io_basemutex_lock(v_mutex_6334_);
v___x_6336_ = lean_apply_2(v_k_6331_, v_ref_6333_, lean_box(0));
v___x_6337_ = lean_io_basemutex_unlock(v_mutex_6334_);
lean_dec(v_mutex_6334_);
return v___x_6336_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg___boxed(lean_object* v_mutex_6338_, lean_object* v_k_6339_, lean_object* v___y_6340_){
_start:
{
lean_object* v_res_6341_; 
v_res_6341_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_6338_, v_k_6339_);
return v_res_6341_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(lean_object* v_00_u03b1_6342_, lean_object* v_00_u03b2_6343_, lean_object* v_mutex_6344_, lean_object* v_k_6345_){
_start:
{
lean_object* v___x_6347_; 
v___x_6347_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_6344_, v_k_6345_);
return v___x_6347_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___boxed(lean_object* v_00_u03b1_6348_, lean_object* v_00_u03b2_6349_, lean_object* v_mutex_6350_, lean_object* v_k_6351_, lean_object* v___y_6352_){
_start:
{
lean_object* v_res_6353_; 
v_res_6353_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(v_00_u03b1_6348_, v_00_u03b2_6349_, v_mutex_6350_, v_k_6351_);
return v_res_6353_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0(lean_object* v___y_6354_){
_start:
{
lean_object* v___x_6356_; 
v___x_6356_ = lean_st_ref_get(v___y_6354_);
return v___x_6356_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0___boxed(lean_object* v___y_6357_, lean_object* v___y_6358_){
_start:
{
lean_object* v_res_6359_; 
v_res_6359_ = l_Lake_Usage_Store_sharedSummary_x3f___lam__0(v___y_6357_);
lean_dec(v___y_6357_);
return v_res_6359_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object* v_s_6372_, uint8_t v_noStore_6373_){
_start:
{
lean_object* v___y_6376_; lean_object* v___y_6377_; lean_object* v___y_6378_; lean_object* v___y_6379_; lean_object* v___y_6380_; lean_object* v___y_6409_; lean_object* v___y_6410_; uint8_t v___y_6411_; lean_object* v_memo_6423_; lean_object* v_shared_x3f_6424_; lean_object* v_sharedError_x3f_6425_; lean_object* v___f_6426_; uint8_t v___y_6428_; 
v_memo_6423_ = lean_ctor_get(v_s_6372_, 2);
lean_inc_ref(v_memo_6423_);
v_shared_x3f_6424_ = lean_ctor_get(v_s_6372_, 4);
lean_inc(v_shared_x3f_6424_);
v_sharedError_x3f_6425_ = lean_ctor_get(v_s_6372_, 5);
lean_inc(v_sharedError_x3f_6425_);
lean_dec_ref(v_s_6372_);
v___f_6426_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__5));
if (lean_obj_tag(v_shared_x3f_6424_) == 0)
{
if (lean_obj_tag(v_sharedError_x3f_6425_) == 0)
{
lean_object* v_decisions_6453_; lean_object* v___x_6454_; 
v_decisions_6453_ = lean_ctor_get(v_memo_6423_, 29);
lean_inc(v_decisions_6453_);
lean_dec_ref(v_memo_6423_);
v___x_6454_ = lean_st_ref_get(v_decisions_6453_);
lean_dec(v_decisions_6453_);
if (v_noStore_6373_ == 0)
{
lean_dec(v___x_6454_);
return v_sharedError_x3f_6425_;
}
else
{
lean_object* v___x_6455_; uint8_t v___x_6456_; 
v___x_6455_ = lean_unsigned_to_nat(0u);
v___x_6456_ = lean_nat_dec_lt(v___x_6455_, v___x_6454_);
lean_dec(v___x_6454_);
if (v___x_6456_ == 0)
{
return v_sharedError_x3f_6425_;
}
else
{
lean_object* v___x_6457_; 
v___x_6457_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__10));
return v___x_6457_;
}
}
}
else
{
uint8_t v___x_6458_; 
lean_dec_ref_known(v_sharedError_x3f_6425_, 1);
v___x_6458_ = 1;
v___y_6428_ = v___x_6458_;
goto v___jp_6427_;
}
}
else
{
uint8_t v___x_6459_; 
lean_dec_ref_known(v_shared_x3f_6424_, 1);
lean_dec(v_sharedError_x3f_6425_);
v___x_6459_ = 0;
v___y_6428_ = v___x_6459_;
goto v___jp_6427_;
}
v___jp_6375_:
{
uint8_t v___x_6381_; 
v___x_6381_ = lean_nat_dec_eq(v___y_6379_, v___y_6378_);
if (v___x_6381_ == 0)
{
uint8_t v___x_6382_; 
v___x_6382_ = lean_nat_dec_lt(v___y_6376_, v___y_6379_);
if (v___x_6382_ == 0)
{
lean_object* v___x_6383_; 
lean_dec_ref(v___y_6380_);
lean_dec(v___y_6379_);
lean_dec(v___y_6378_);
v___x_6383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6383_, 0, v___y_6377_);
return v___x_6383_;
}
else
{
lean_object* v___x_6384_; lean_object* v___x_6385_; lean_object* v___x_6386_; lean_object* v___x_6387_; lean_object* v___x_6388_; lean_object* v___x_6389_; lean_object* v___x_6390_; lean_object* v___x_6391_; lean_object* v___x_6392_; lean_object* v___x_6393_; lean_object* v___x_6394_; lean_object* v___x_6395_; lean_object* v___x_6396_; lean_object* v___x_6397_; 
v___x_6384_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__0));
v___x_6385_ = lean_string_append(v___y_6377_, v___x_6384_);
v___x_6386_ = l_Nat_reprFast(v___y_6379_);
v___x_6387_ = lean_string_append(v___x_6385_, v___x_6386_);
lean_dec_ref(v___x_6386_);
v___x_6388_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__1));
v___x_6389_ = lean_string_append(v___x_6387_, v___x_6388_);
v___x_6390_ = l_Nat_reprFast(v___y_6378_);
v___x_6391_ = lean_string_append(v___x_6389_, v___x_6390_);
lean_dec_ref(v___x_6390_);
v___x_6392_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6393_ = lean_string_append(v___x_6391_, v___x_6392_);
v___x_6394_ = lean_string_append(v___x_6393_, v___y_6380_);
lean_dec_ref(v___y_6380_);
v___x_6395_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6396_ = lean_string_append(v___x_6394_, v___x_6395_);
v___x_6397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6397_, 0, v___x_6396_);
return v___x_6397_;
}
}
else
{
lean_object* v___x_6398_; lean_object* v___x_6399_; lean_object* v___x_6400_; lean_object* v___x_6401_; lean_object* v___x_6402_; lean_object* v___x_6403_; lean_object* v___x_6404_; lean_object* v___x_6405_; lean_object* v___x_6406_; lean_object* v___x_6407_; 
lean_dec(v___y_6379_);
v___x_6398_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__4));
v___x_6399_ = lean_string_append(v___y_6377_, v___x_6398_);
v___x_6400_ = l_Nat_reprFast(v___y_6378_);
v___x_6401_ = lean_string_append(v___x_6399_, v___x_6400_);
lean_dec_ref(v___x_6400_);
v___x_6402_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6403_ = lean_string_append(v___x_6401_, v___x_6402_);
v___x_6404_ = lean_string_append(v___x_6403_, v___y_6380_);
lean_dec_ref(v___y_6380_);
v___x_6405_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6406_ = lean_string_append(v___x_6404_, v___x_6405_);
v___x_6407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6407_, 0, v___x_6406_);
return v___x_6407_;
}
}
v___jp_6408_:
{
if (v___y_6411_ == 0)
{
lean_object* v___x_6412_; lean_object* v_snd_6413_; lean_object* v_fst_6414_; lean_object* v_fst_6415_; lean_object* v_snd_6416_; lean_object* v___x_6417_; uint8_t v___x_6418_; 
v___x_6412_ = lean_st_ref_get(v___y_6410_);
lean_dec(v___y_6410_);
v_snd_6413_ = lean_ctor_get(v___x_6412_, 1);
lean_inc(v_snd_6413_);
v_fst_6414_ = lean_ctor_get(v___x_6412_, 0);
lean_inc(v_fst_6414_);
lean_dec(v___x_6412_);
v_fst_6415_ = lean_ctor_get(v_snd_6413_, 0);
lean_inc(v_fst_6415_);
v_snd_6416_ = lean_ctor_get(v_snd_6413_, 1);
lean_inc(v_snd_6416_);
lean_dec(v_snd_6413_);
v___x_6417_ = lean_unsigned_to_nat(0u);
v___x_6418_ = lean_nat_dec_eq(v_fst_6414_, v___x_6417_);
if (v___x_6418_ == 0)
{
if (lean_obj_tag(v_snd_6416_) == 0)
{
lean_object* v___x_6419_; 
v___x_6419_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___y_6376_ = v___x_6417_;
v___y_6377_ = v___y_6409_;
v___y_6378_ = v_fst_6414_;
v___y_6379_ = v_fst_6415_;
v___y_6380_ = v___x_6419_;
goto v___jp_6375_;
}
else
{
lean_object* v_val_6420_; 
v_val_6420_ = lean_ctor_get(v_snd_6416_, 0);
lean_inc(v_val_6420_);
lean_dec_ref_known(v_snd_6416_, 1);
v___y_6376_ = v___x_6417_;
v___y_6377_ = v___y_6409_;
v___y_6378_ = v_fst_6414_;
v___y_6379_ = v_fst_6415_;
v___y_6380_ = v_val_6420_;
goto v___jp_6375_;
}
}
else
{
lean_object* v___x_6421_; 
lean_dec(v_snd_6416_);
lean_dec(v_fst_6415_);
lean_dec(v_fst_6414_);
lean_dec_ref(v___y_6409_);
v___x_6421_ = lean_box(0);
return v___x_6421_;
}
}
else
{
lean_object* v___x_6422_; 
lean_dec(v___y_6410_);
lean_dec_ref(v___y_6409_);
v___x_6422_ = lean_box(0);
return v___x_6422_;
}
}
v___jp_6427_:
{
lean_object* v_control_6429_; lean_object* v_keptShared_6430_; lean_object* v_sharedReads_6431_; lean_object* v___x_6432_; lean_object* v___x_6433_; lean_object* v___x_6434_; lean_object* v___x_6435_; lean_object* v___x_6436_; lean_object* v___x_6437_; lean_object* v___x_6438_; 
v_control_6429_ = lean_ctor_get(v_memo_6423_, 25);
lean_inc_ref(v_control_6429_);
v_keptShared_6430_ = lean_ctor_get(v_memo_6423_, 27);
lean_inc(v_keptShared_6430_);
v_sharedReads_6431_ = lean_ctor_get(v_memo_6423_, 28);
lean_inc(v_sharedReads_6431_);
lean_dec_ref(v_memo_6423_);
v___x_6432_ = lean_st_ref_get(v_keptShared_6430_);
lean_dec(v_keptShared_6430_);
v___x_6433_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__6));
v___x_6434_ = l_Nat_reprFast(v___x_6432_);
v___x_6435_ = lean_string_append(v___x_6433_, v___x_6434_);
lean_dec_ref(v___x_6434_);
v___x_6436_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__7));
v___x_6437_ = lean_string_append(v___x_6435_, v___x_6436_);
v___x_6438_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_control_6429_, v___f_6426_);
if (lean_obj_tag(v___x_6438_) == 1)
{
lean_object* v_val_6439_; lean_object* v___x_6441_; uint8_t v_isShared_6442_; uint8_t v_isSharedCheck_6452_; 
v_val_6439_ = lean_ctor_get(v___x_6438_, 0);
v_isSharedCheck_6452_ = !lean_is_exclusive(v___x_6438_);
if (v_isSharedCheck_6452_ == 0)
{
v___x_6441_ = v___x_6438_;
v_isShared_6442_ = v_isSharedCheck_6452_;
goto v_resetjp_6440_;
}
else
{
lean_inc(v_val_6439_);
lean_dec(v___x_6438_);
v___x_6441_ = lean_box(0);
v_isShared_6442_ = v_isSharedCheck_6452_;
goto v_resetjp_6440_;
}
v_resetjp_6440_:
{
if (lean_obj_tag(v_val_6439_) == 0)
{
lean_object* v_a_6443_; lean_object* v___x_6444_; lean_object* v___x_6445_; lean_object* v___x_6446_; lean_object* v___x_6447_; lean_object* v___x_6448_; lean_object* v___x_6450_; 
lean_dec(v_sharedReads_6431_);
v_a_6443_ = lean_ctor_get(v_val_6439_, 0);
lean_inc(v_a_6443_);
lean_dec_ref_known(v_val_6439_, 1);
v___x_6444_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__8));
v___x_6445_ = lean_string_append(v___x_6437_, v___x_6444_);
v___x_6446_ = lean_string_append(v___x_6445_, v_a_6443_);
lean_dec(v_a_6443_);
v___x_6447_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6448_ = lean_string_append(v___x_6446_, v___x_6447_);
if (v_isShared_6442_ == 0)
{
lean_ctor_set(v___x_6441_, 0, v___x_6448_);
v___x_6450_ = v___x_6441_;
goto v_reusejp_6449_;
}
else
{
lean_object* v_reuseFailAlloc_6451_; 
v_reuseFailAlloc_6451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6451_, 0, v___x_6448_);
v___x_6450_ = v_reuseFailAlloc_6451_;
goto v_reusejp_6449_;
}
v_reusejp_6449_:
{
return v___x_6450_;
}
}
else
{
lean_del_object(v___x_6441_);
lean_dec(v_val_6439_);
v___y_6409_ = v___x_6437_;
v___y_6410_ = v_sharedReads_6431_;
v___y_6411_ = v___y_6428_;
goto v___jp_6408_;
}
}
}
else
{
lean_dec(v___x_6438_);
v___y_6409_ = v___x_6437_;
v___y_6410_ = v_sharedReads_6431_;
v___y_6411_ = v___y_6428_;
goto v___jp_6408_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___boxed(lean_object* v_s_6460_, lean_object* v_noStore_6461_, lean_object* v_a_6462_){
_start:
{
uint8_t v_noStore_boxed_6463_; lean_object* v_res_6464_; 
v_noStore_boxed_6463_ = lean_unbox(v_noStore_6461_);
v_res_6464_ = l_Lake_Usage_Store_sharedSummary_x3f(v_s_6460_, v_noStore_boxed_6463_);
return v_res_6464_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Control(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Files(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_NameTable(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Files(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_NameTable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Usage_indexSize = _init_l_Lake_Usage_indexSize();
lean_mark_persistent(l_Lake_Usage_indexSize);
l_Lake_Usage_instInhabitedRecordDiff_default = _init_l_Lake_Usage_instInhabitedRecordDiff_default();
lean_mark_persistent(l_Lake_Usage_instInhabitedRecordDiff_default);
l_Lake_Usage_instInhabitedRecordDiff = _init_l_Lake_Usage_instInhabitedRecordDiff();
lean_mark_persistent(l_Lake_Usage_instInhabitedRecordDiff);
l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries = _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries();
lean_mark_persistent(l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Store(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_Env(uint8_t builtin);
lean_object* initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Control(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Files(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_NameTable(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Files(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_NameTable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Store(builtin);
}
#ifdef __cplusplus
}
#endif
