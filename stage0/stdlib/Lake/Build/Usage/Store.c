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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Toolchain_admitPinned(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t l_Lake_Usage_instBEqEntryStore_beq(uint8_t, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_sub(size_t, size_t);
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
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lake_Usage_storeLayout;
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_urlOrigin_x3f(lean_object*);
lean_object* l_Lake_Env_cacheTokenService_x3f(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lake_uniqueTmpPath(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_remoteCacheMaxFileSize;
lean_object* l_Lake_TransferLimits_args(lean_object*, lean_object*);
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
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
extern uint64_t l_Lake_Hash_nil;
lean_object* l_Lake_CacheService_putRemoteObjects___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object*);
lean_object* l_Lake_CacheService_remoteUsageRootUrl(lean_object*);
lean_object* l_Lake_Usage_FileMemo_sha256File(lean_object*, lean_object*);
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
uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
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
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "temp"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".export"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".hash"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".trace"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".rsp"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ".filelist"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".usage"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__6_value;
static const lean_array_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__6_value)}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10;
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "libLake"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LakeMain."};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Lake."};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___boxed(lean_object*);
static const lean_string_object l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".exe"};
static const lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lake-launch"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__1_value;
static const lean_array_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__1_value;
static const lean_closure_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bin"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lib/lean"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_unlistedWhy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "the toolchain's manifest does not list it"};
static const lean_object* l_Lake_Usage_unlistedWhy___closed__0 = (const lean_object*)&l_Lake_Usage_unlistedWhy___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_unlistedWhy = (const lean_object*)&l_Lake_Usage_unlistedWhy___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_admitToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_admitToolchain___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_admitToolchain___closed__0 = (const lean_object*)&l_Lake_Usage_admitToolchain___closed__0_value;
static const lean_string_object l_Lake_Usage_admitToolchain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "its Lake files could not be listed: "};
static const lean_object* l_Lake_Usage_admitToolchain___closed__1 = (const lean_object*)&l_Lake_Usage_admitToolchain___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___boxed(lean_object*, lean_object*, lean_object*);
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
static lean_once_cell_t l_Lake_Usage_instInhabitedRecordDiff_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instInhabitedRecordDiff_default___closed__0;
static lean_once_cell_t l_Lake_Usage_instInhabitedRecordDiff_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instInhabitedRecordDiff_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_instInhabitedRecordDiff_default;
LEAN_EXPORT lean_object* l_Lake_Usage_instInhabitedRecordDiff;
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
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__4;
static lean_once_cell_t l_Lake_Usage_Memo_new___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Memo_new___closed__5;
static const lean_array_object l_Lake_Usage_Memo_new___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Memo_new___closed__6 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__6_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_Memo_new___closed__6_value)}};
static const lean_object* l_Lake_Usage_Memo_new___closed__7 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__7_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_Memo_new___closed__8 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__8_value;
static const lean_ctor_object l_Lake_Usage_Memo_new___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_Memo_new___closed__8_value)}};
static const lean_object* l_Lake_Usage_Memo_new___closed__9 = (const lean_object*)&l_Lake_Usage_Memo_new___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new();
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_libRelPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Usage_libRelPath___closed__0 = (const lean_object*)&l_Lake_Usage_libRelPath___closed__0_value;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0(lean_object* v_name_691_, lean_object* v_as_692_, size_t v_i_693_, size_t v_stop_694_){
_start:
{
uint8_t v___x_699_; 
v___x_699_ = lean_usize_dec_eq(v_i_693_, v_stop_694_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_700_ = lean_array_uget_borrowed(v_as_692_, v_i_693_);
v___x_701_ = lean_string_utf8_byte_size(v_name_691_);
v___x_702_ = lean_string_utf8_byte_size(v___x_700_);
v___x_703_ = lean_nat_dec_le(v___x_702_, v___x_701_);
if (v___x_703_ == 0)
{
goto v___jp_695_;
}
else
{
lean_object* v___x_704_; lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_704_ = lean_unsigned_to_nat(0u);
v___x_705_ = lean_nat_sub(v___x_701_, v___x_702_);
v___x_706_ = lean_string_memcmp(v_name_691_, v___x_700_, v___x_705_, v___x_704_, v___x_702_);
lean_dec(v___x_705_);
if (v___x_706_ == 0)
{
goto v___jp_695_;
}
else
{
return v___x_706_;
}
}
}
else
{
uint8_t v___x_707_; 
v___x_707_ = 0;
return v___x_707_;
}
v___jp_695_:
{
size_t v___x_696_; size_t v___x_697_; 
v___x_696_ = ((size_t)1ULL);
v___x_697_ = lean_usize_add(v_i_693_, v___x_696_);
v_i_693_ = v___x_697_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0___boxed(lean_object* v_name_708_, lean_object* v_as_709_, lean_object* v_i_710_, lean_object* v_stop_711_){
_start:
{
size_t v_i_boxed_712_; size_t v_stop_boxed_713_; uint8_t v_res_714_; lean_object* v_r_715_; 
v_i_boxed_712_ = lean_unbox_usize(v_i_710_);
lean_dec(v_i_710_);
v_stop_boxed_713_ = lean_unbox_usize(v_stop_711_);
lean_dec(v_stop_711_);
v_res_714_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0(v_name_708_, v_as_709_, v_i_boxed_712_, v_stop_boxed_713_);
lean_dec_ref(v_as_709_);
lean_dec_ref(v_name_708_);
v_r_715_ = lean_box(v_res_714_);
return v_r_715_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8(void){
_start:
{
lean_object* v___x_737_; lean_object* v___x_738_; 
v___x_737_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7));
v___x_738_ = lean_array_get_size(v___x_737_);
return v___x_738_;
}
}
static uint8_t _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9(void){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_739_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8);
v___x_740_ = lean_unsigned_to_nat(0u);
v___x_741_ = lean_nat_dec_lt(v___x_740_, v___x_739_);
return v___x_741_;
}
}
static size_t _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10(void){
_start:
{
lean_object* v___x_742_; size_t v___x_743_; 
v___x_742_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8);
v___x_743_ = lean_usize_of_nat(v___x_742_);
return v___x_743_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(lean_object* v_name_744_){
_start:
{
lean_object* v___x_745_; uint8_t v___x_746_; 
v___x_745_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__0));
v___x_746_ = lean_string_dec_eq(v_name_744_, v___x_745_);
if (v___x_746_ == 0)
{
lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_747_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7));
v___x_748_ = lean_uint8_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9);
if (v___x_748_ == 0)
{
return v___x_748_;
}
else
{
if (v___x_748_ == 0)
{
return v___x_748_;
}
else
{
size_t v___x_749_; size_t v___x_750_; uint8_t v___x_751_; 
v___x_749_ = ((size_t)0ULL);
v___x_750_ = lean_usize_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10);
v___x_751_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0(v_name_744_, v___x_747_, v___x_749_, v___x_750_);
return v___x_751_;
}
}
}
else
{
return v___x_746_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___boxed(lean_object* v_name_752_){
_start:
{
uint8_t v_res_753_; lean_object* v_r_754_; 
v_res_753_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(v_name_752_);
lean_dec_ref(v_name_752_);
v_r_754_ = lean_box(v_res_753_);
return v_r_754_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0(uint8_t v___x_755_, lean_object* v_x_756_){
_start:
{
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0___boxed(lean_object* v___x_757_, lean_object* v_x_758_){
_start:
{
uint8_t v___x_1656__boxed_759_; uint8_t v_res_760_; lean_object* v_r_761_; 
v___x_1656__boxed_759_ = lean_unbox(v___x_757_);
v_res_760_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0(v___x_1656__boxed_759_, v_x_758_);
lean_dec_ref(v_x_758_);
v_r_761_ = lean_box(v_res_760_);
return v_r_761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(lean_object* v_take_766_, lean_object* v_dir_767_, lean_object* v_m_768_, lean_object* v_root_769_, lean_object* v_as_770_, size_t v_sz_771_, size_t v_i_772_, lean_object* v_b_773_){
_start:
{
lean_object* v_a_776_; uint8_t v___x_780_; 
v___x_780_ = lean_usize_dec_lt(v_i_772_, v_sz_771_);
if (v___x_780_ == 0)
{
lean_object* v___x_781_; 
lean_dec_ref(v_root_769_);
lean_dec_ref(v_dir_767_);
lean_dec_ref(v_take_766_);
v___x_781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_781_, 0, v_b_773_);
return v___x_781_;
}
else
{
lean_object* v_a_782_; lean_object* v_fileName_783_; lean_object* v___x_784_; lean_object* v___x_785_; uint8_t v___x_786_; 
lean_dec_ref(v_b_773_);
v_a_782_ = lean_array_uget_borrowed(v_as_770_, v_i_772_);
v_fileName_783_ = lean_ctor_get(v_a_782_, 1);
v___x_784_ = lean_box(0);
v___x_785_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0));
v___x_786_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(v_fileName_783_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; uint8_t v___x_788_; 
lean_inc_ref(v_take_766_);
lean_inc_ref(v_fileName_783_);
v___x_787_ = lean_apply_1(v_take_766_, v_fileName_783_);
v___x_788_ = lean_unbox(v___x_787_);
if (v___x_788_ == 0)
{
v_a_776_ = v___x_785_;
goto v___jp_775_;
}
else
{
lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_789_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
lean_inc_ref(v_dir_767_);
v___x_790_ = lean_string_append(v_dir_767_, v___x_789_);
v___x_791_ = lean_string_append(v___x_790_, v_fileName_783_);
v___x_792_ = l_Lean_Toolchain_Manifest_exact_x3f(v_m_768_, v___x_791_);
if (lean_obj_tag(v___x_792_) == 0)
{
lean_object* v___f_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
v___f_793_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_793_, 0, v___x_787_);
lean_inc(v_a_782_);
v___x_794_ = l_IO_FS_DirEntry_path(v_a_782_);
v___x_795_ = lean_io_metadata(v___x_794_);
lean_dec_ref(v___x_794_);
if (lean_obj_tag(v___x_795_) == 0)
{
lean_object* v_a_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_828_; 
v_a_796_ = lean_ctor_get(v___x_795_, 0);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_795_);
if (v_isSharedCheck_828_ == 0)
{
v___x_798_ = v___x_795_;
v_isShared_799_ = v_isSharedCheck_828_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_a_796_);
lean_dec(v___x_795_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_828_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
uint8_t v_type_800_; uint8_t v___x_801_; uint8_t v___x_802_; 
v_type_800_ = lean_ctor_get_uint8(v_a_796_, sizeof(void*)*3 + 32);
lean_dec(v_a_796_);
v___x_801_ = 0;
v___x_802_ = l_IO_FS_instBEqFileType_beq(v_type_800_, v___x_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_807_; 
lean_dec_ref(v___f_793_);
lean_dec_ref(v_root_769_);
lean_dec_ref(v_dir_767_);
lean_dec_ref(v_take_766_);
v___x_803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_803_, 0, v___x_791_);
v___x_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
v___x_805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_805_, 0, v___x_804_);
lean_ctor_set(v___x_805_, 1, v___x_784_);
if (v_isShared_799_ == 0)
{
lean_ctor_set(v___x_798_, 0, v___x_805_);
v___x_807_ = v___x_798_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v___x_805_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
else
{
lean_object* v___x_809_; 
lean_del_object(v___x_798_);
lean_inc_ref(v_root_769_);
v___x_809_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_769_, v_m_768_, v___x_791_, v___f_793_);
if (lean_obj_tag(v___x_809_) == 0)
{
lean_object* v_a_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_819_; 
v_a_810_ = lean_ctor_get(v___x_809_, 0);
v_isSharedCheck_819_ = !lean_is_exclusive(v___x_809_);
if (v_isSharedCheck_819_ == 0)
{
v___x_812_ = v___x_809_;
v_isShared_813_ = v_isSharedCheck_819_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_a_810_);
lean_dec(v___x_809_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_819_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
if (lean_obj_tag(v_a_810_) == 1)
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_817_; 
lean_dec_ref(v_root_769_);
lean_dec_ref(v_dir_767_);
lean_dec_ref(v_take_766_);
v___x_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_814_, 0, v_a_810_);
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v___x_814_);
lean_ctor_set(v___x_815_, 1, v___x_784_);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 0, v___x_815_);
v___x_817_ = v___x_812_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v___x_815_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
else
{
lean_del_object(v___x_812_);
lean_dec(v_a_810_);
v_a_776_ = v___x_785_;
goto v___jp_775_;
}
}
}
else
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_827_; 
lean_dec_ref(v_root_769_);
lean_dec_ref(v_dir_767_);
lean_dec_ref(v_take_766_);
v_a_820_ = lean_ctor_get(v___x_809_, 0);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_809_);
if (v_isSharedCheck_827_ == 0)
{
v___x_822_ = v___x_809_;
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v___x_809_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_825_; 
if (v_isShared_823_ == 0)
{
v___x_825_ = v___x_822_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_a_820_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
return v___x_825_;
}
}
}
}
}
}
else
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_836_; 
lean_dec_ref(v___f_793_);
lean_dec_ref(v___x_791_);
lean_dec_ref(v_root_769_);
lean_dec_ref(v_dir_767_);
lean_dec_ref(v_take_766_);
v_a_829_ = lean_ctor_get(v___x_795_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_795_);
if (v_isSharedCheck_836_ == 0)
{
v___x_831_ = v___x_795_;
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_795_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_834_; 
if (v_isShared_832_ == 0)
{
v___x_834_ = v___x_831_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_a_829_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_792_, 1);
lean_dec_ref(v___x_791_);
v_a_776_ = v___x_785_;
goto v___jp_775_;
}
}
}
else
{
v_a_776_ = v___x_785_;
goto v___jp_775_;
}
}
v___jp_775_:
{
size_t v___x_777_; size_t v___x_778_; 
v___x_777_ = ((size_t)1ULL);
v___x_778_ = lean_usize_add(v_i_772_, v___x_777_);
lean_inc_ref(v_a_776_);
v_i_772_ = v___x_778_;
v_b_773_ = v_a_776_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(lean_object* v_root_837_, lean_object* v_m_838_, lean_object* v_dir_839_, lean_object* v_take_840_){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; 
lean_inc_ref(v_dir_839_);
lean_inc_ref(v_root_837_);
v___x_842_ = l_System_FilePath_join(v_root_837_, v_dir_839_);
v___x_843_ = lean_io_read_dir(v___x_842_);
lean_dec_ref(v___x_842_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v_a_844_; lean_object* v___x_845_; lean_object* v___x_846_; size_t v_sz_847_; size_t v___x_848_; lean_object* v___x_849_; 
v_a_844_ = lean_ctor_get(v___x_843_, 0);
lean_inc(v_a_844_);
lean_dec_ref_known(v___x_843_, 1);
v___x_845_ = lean_box(0);
v___x_846_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0));
v_sz_847_ = lean_array_size(v_a_844_);
v___x_848_ = ((size_t)0ULL);
v___x_849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(v_take_840_, v_dir_839_, v_m_838_, v_root_837_, v_a_844_, v_sz_847_, v___x_848_, v___x_846_);
lean_dec(v_a_844_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_862_; 
v_a_850_ = lean_ctor_get(v___x_849_, 0);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_862_ == 0)
{
v___x_852_ = v___x_849_;
v_isShared_853_ = v_isSharedCheck_862_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_849_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_862_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v_fst_854_; 
v_fst_854_ = lean_ctor_get(v_a_850_, 0);
lean_inc(v_fst_854_);
lean_dec(v_a_850_);
if (lean_obj_tag(v_fst_854_) == 0)
{
lean_object* v___x_856_; 
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 0, v___x_845_);
v___x_856_ = v___x_852_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v___x_845_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
else
{
lean_object* v_val_858_; lean_object* v___x_860_; 
v_val_858_ = lean_ctor_get(v_fst_854_, 0);
lean_inc(v_val_858_);
lean_dec_ref_known(v_fst_854_, 1);
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 0, v_val_858_);
v___x_860_ = v___x_852_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_val_858_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
}
else
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_870_; 
v_a_863_ = lean_ctor_get(v___x_849_, 0);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_870_ == 0)
{
v___x_865_ = v___x_849_;
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v___x_849_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_868_; 
if (v_isShared_866_ == 0)
{
v___x_868_ = v___x_865_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_a_863_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
else
{
lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_882_; 
lean_dec_ref(v_take_840_);
lean_dec_ref(v_dir_839_);
lean_dec_ref(v_root_837_);
v_a_871_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_882_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_882_ == 0)
{
v___x_873_ = v___x_843_;
v_isShared_874_ = v_isSharedCheck_882_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_dec(v___x_843_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_882_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
if (lean_obj_tag(v_a_871_) == 11)
{
lean_object* v___x_875_; lean_object* v___x_877_; 
lean_dec_ref_known(v_a_871_, 2);
v___x_875_ = lean_box(0);
if (v_isShared_874_ == 0)
{
lean_ctor_set_tag(v___x_873_, 0);
lean_ctor_set(v___x_873_, 0, v___x_875_);
v___x_877_ = v___x_873_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v___x_875_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
else
{
lean_object* v___x_880_; 
if (v_isShared_874_ == 0)
{
v___x_880_ = v___x_873_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_a_871_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___boxed(lean_object* v_root_883_, lean_object* v_m_884_, lean_object* v_dir_885_, lean_object* v_take_886_, lean_object* v_a_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_883_, v_m_884_, v_dir_885_, v_take_886_);
lean_dec_ref(v_m_884_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___boxed(lean_object* v_take_889_, lean_object* v_dir_890_, lean_object* v_m_891_, lean_object* v_root_892_, lean_object* v_as_893_, lean_object* v_sz_894_, lean_object* v_i_895_, lean_object* v_b_896_, lean_object* v___y_897_){
_start:
{
size_t v_sz_boxed_898_; size_t v_i_boxed_899_; lean_object* v_res_900_; 
v_sz_boxed_898_ = lean_unbox_usize(v_sz_894_);
lean_dec(v_sz_894_);
v_i_boxed_899_ = lean_unbox_usize(v_i_895_);
lean_dec(v_i_895_);
v_res_900_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(v_take_889_, v_dir_890_, v_m_891_, v_root_892_, v_as_893_, v_sz_boxed_898_, v_i_boxed_899_, v_b_896_);
lean_dec_ref(v_as_893_);
lean_dec_ref(v_m_891_);
return v_res_900_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0(lean_object* v_x_902_){
_start:
{
lean_object* v___x_903_; lean_object* v___x_904_; uint8_t v___x_905_; 
v___x_903_ = lean_string_utf8_byte_size(v_x_902_);
v___x_904_ = lean_unsigned_to_nat(7u);
v___x_905_ = lean_nat_dec_le(v___x_904_, v___x_903_);
if (v___x_905_ == 0)
{
return v___x_905_;
}
else
{
lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_906_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0));
v___x_907_ = lean_unsigned_to_nat(0u);
v___x_908_ = lean_string_memcmp(v_x_902_, v___x_906_, v___x_907_, v___x_907_, v___x_904_);
return v___x_908_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___boxed(lean_object* v_x_909_){
_start:
{
uint8_t v_res_910_; lean_object* v_r_911_; 
v_res_910_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0(v_x_909_);
lean_dec_ref(v_x_909_);
v_r_911_ = lean_box(v_res_910_);
return v_r_911_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1(lean_object* v_name_915_){
_start:
{
lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_930_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__1));
v___x_931_ = lean_string_dec_eq(v_name_915_, v___x_930_);
if (v___x_931_ == 0)
{
lean_object* v___x_932_; lean_object* v___x_933_; uint8_t v___x_934_; 
v___x_932_ = lean_string_utf8_byte_size(v_name_915_);
v___x_933_ = lean_unsigned_to_nat(5u);
v___x_934_ = lean_nat_dec_le(v___x_933_, v___x_932_);
if (v___x_934_ == 0)
{
goto v___jp_923_;
}
else
{
lean_object* v___x_935_; lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_935_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__2));
v___x_936_ = lean_unsigned_to_nat(0u);
v___x_937_ = lean_string_memcmp(v_name_915_, v___x_935_, v___x_936_, v___x_936_, v___x_933_);
if (v___x_937_ == 0)
{
goto v___jp_923_;
}
else
{
return v___x_937_;
}
}
}
else
{
return v___x_931_;
}
v___jp_916_:
{
lean_object* v___x_917_; lean_object* v___x_918_; uint8_t v___x_919_; 
v___x_917_ = lean_string_utf8_byte_size(v_name_915_);
v___x_918_ = lean_unsigned_to_nat(7u);
v___x_919_ = lean_nat_dec_le(v___x_918_, v___x_917_);
if (v___x_919_ == 0)
{
return v___x_919_;
}
else
{
lean_object* v___x_920_; lean_object* v___x_921_; uint8_t v___x_922_; 
v___x_920_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0));
v___x_921_ = lean_unsigned_to_nat(0u);
v___x_922_ = lean_string_memcmp(v_name_915_, v___x_920_, v___x_921_, v___x_921_, v___x_918_);
return v___x_922_;
}
}
v___jp_923_:
{
lean_object* v___x_924_; lean_object* v___x_925_; uint8_t v___x_926_; 
v___x_924_ = lean_string_utf8_byte_size(v_name_915_);
v___x_925_ = lean_unsigned_to_nat(9u);
v___x_926_ = lean_nat_dec_le(v___x_925_, v___x_924_);
if (v___x_926_ == 0)
{
goto v___jp_916_;
}
else
{
lean_object* v___x_927_; lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_927_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__0));
v___x_928_ = lean_unsigned_to_nat(0u);
v___x_929_ = lean_string_memcmp(v_name_915_, v___x_927_, v___x_928_, v___x_928_, v___x_925_);
if (v___x_929_ == 0)
{
goto v___jp_916_;
}
else
{
return v___x_929_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___boxed(lean_object* v_name_938_){
_start:
{
uint8_t v_res_939_; lean_object* v_r_940_; 
v_res_939_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1(v_name_938_);
lean_dec_ref(v_name_938_);
v_r_940_ = lean_box(v_res_939_);
return v_r_940_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(lean_object* v_s_942_){
_start:
{
lean_object* v_str_943_; lean_object* v_startInclusive_944_; lean_object* v_endExclusive_945_; lean_object* v___x_946_; lean_object* v___x_947_; uint8_t v___x_948_; 
v_str_943_ = lean_ctor_get(v_s_942_, 0);
v_startInclusive_944_ = lean_ctor_get(v_s_942_, 1);
v_endExclusive_945_ = lean_ctor_get(v_s_942_, 2);
v___x_946_ = lean_unsigned_to_nat(4u);
v___x_947_ = lean_nat_sub(v_endExclusive_945_, v_startInclusive_944_);
v___x_948_ = lean_nat_dec_le(v___x_946_, v___x_947_);
if (v___x_948_ == 0)
{
lean_dec(v___x_947_);
return v_s_942_;
}
else
{
lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; uint8_t v___x_953_; 
v___x_949_ = ((lean_object*)(l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0));
v___x_950_ = lean_unsigned_to_nat(0u);
v___x_951_ = lean_nat_sub(v___x_947_, v___x_946_);
lean_dec(v___x_947_);
v___x_952_ = lean_nat_add(v_startInclusive_944_, v___x_951_);
v___x_953_ = lean_string_memcmp(v_str_943_, v___x_949_, v___x_952_, v___x_950_, v___x_946_);
lean_dec(v___x_952_);
if (v___x_953_ == 0)
{
lean_dec(v___x_951_);
return v_s_942_;
}
else
{
lean_object* v___x_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_962_; 
lean_inc(v_startInclusive_944_);
lean_inc_ref(v_str_943_);
v___x_954_ = l_String_Slice_pos_x21(v_s_942_, v___x_951_);
lean_dec(v___x_951_);
v_isSharedCheck_962_ = !lean_is_exclusive(v_s_942_);
if (v_isSharedCheck_962_ == 0)
{
lean_object* v_unused_963_; lean_object* v_unused_964_; lean_object* v_unused_965_; 
v_unused_963_ = lean_ctor_get(v_s_942_, 2);
lean_dec(v_unused_963_);
v_unused_964_ = lean_ctor_get(v_s_942_, 1);
lean_dec(v_unused_964_);
v_unused_965_ = lean_ctor_get(v_s_942_, 0);
lean_dec(v_unused_965_);
v___x_956_ = v_s_942_;
v_isShared_957_ = v_isSharedCheck_962_;
goto v_resetjp_955_;
}
else
{
lean_dec(v_s_942_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_962_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_960_; 
v___x_958_ = lean_nat_add(v_startInclusive_944_, v___x_954_);
lean_dec(v___x_954_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 2, v___x_958_);
v___x_960_ = v___x_956_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v_str_943_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v_startInclusive_944_);
lean_ctor_set(v_reuseFailAlloc_961_, 2, v___x_958_);
v___x_960_ = v_reuseFailAlloc_961_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
return v___x_960_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(lean_object* v_s_966_, lean_object* v_pat_967_){
_start:
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_968_ = lean_unsigned_to_nat(0u);
v___x_969_ = lean_string_utf8_byte_size(v_s_966_);
v___x_970_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_970_, 0, v_s_966_);
lean_ctor_set(v___x_970_, 1, v___x_968_);
lean_ctor_set(v___x_970_, 2, v___x_969_);
v___x_971_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(v___x_970_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0___boxed(lean_object* v_s_972_, lean_object* v_pat_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(v_s_972_, v_pat_973_);
lean_dec_ref(v_pat_973_);
return v_res_974_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(lean_object* v_a_975_, lean_object* v_as_976_, size_t v_i_977_, size_t v_stop_978_){
_start:
{
uint8_t v___x_979_; 
v___x_979_ = lean_usize_dec_eq(v_i_977_, v_stop_978_);
if (v___x_979_ == 0)
{
lean_object* v___x_980_; uint8_t v___x_981_; 
v___x_980_ = lean_array_uget_borrowed(v_as_976_, v_i_977_);
v___x_981_ = lean_string_dec_eq(v_a_975_, v___x_980_);
if (v___x_981_ == 0)
{
size_t v___x_982_; size_t v___x_983_; 
v___x_982_ = ((size_t)1ULL);
v___x_983_ = lean_usize_add(v_i_977_, v___x_982_);
v_i_977_ = v___x_983_;
goto _start;
}
else
{
return v___x_981_;
}
}
else
{
uint8_t v___x_985_; 
v___x_985_ = 0;
return v___x_985_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2___boxed(lean_object* v_a_986_, lean_object* v_as_987_, lean_object* v_i_988_, lean_object* v_stop_989_){
_start:
{
size_t v_i_boxed_990_; size_t v_stop_boxed_991_; uint8_t v_res_992_; lean_object* v_r_993_; 
v_i_boxed_990_ = lean_unbox_usize(v_i_988_);
lean_dec(v_i_988_);
v_stop_boxed_991_ = lean_unbox_usize(v_stop_989_);
lean_dec(v_stop_989_);
v_res_992_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(v_a_986_, v_as_987_, v_i_boxed_990_, v_stop_boxed_991_);
lean_dec_ref(v_as_987_);
lean_dec_ref(v_a_986_);
v_r_993_ = lean_box(v_res_992_);
return v_r_993_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(lean_object* v_as_994_, lean_object* v_a_995_){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_996_ = lean_unsigned_to_nat(0u);
v___x_997_ = lean_array_get_size(v_as_994_);
v___x_998_ = lean_nat_dec_lt(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
return v___x_998_;
}
else
{
size_t v___x_999_; size_t v___x_1000_; uint8_t v___x_1001_; 
v___x_999_ = ((size_t)0ULL);
v___x_1000_ = lean_usize_of_nat(v___x_997_);
v___x_1001_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(v_a_995_, v_as_994_, v___x_999_, v___x_1000_);
return v___x_1001_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1___boxed(lean_object* v_as_1002_, lean_object* v_a_1003_){
_start:
{
uint8_t v_res_1004_; lean_object* v_r_1005_; 
v_res_1004_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v_as_1002_, v_a_1003_);
lean_dec_ref(v_a_1003_);
lean_dec_ref(v_as_1002_);
v_r_1005_ = lean_box(v_res_1004_);
return v_r_1005_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2(lean_object* v_name_1014_){
_start:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v_str_1017_; lean_object* v_startInclusive_1018_; lean_object* v_endExclusive_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1015_ = ((lean_object*)(l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0));
v___x_1016_ = l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(v_name_1014_, v___x_1015_);
v_str_1017_ = lean_ctor_get(v___x_1016_, 0);
lean_inc_ref(v_str_1017_);
v_startInclusive_1018_ = lean_ctor_get(v___x_1016_, 1);
lean_inc(v_startInclusive_1018_);
v_endExclusive_1019_ = lean_ctor_get(v___x_1016_, 2);
lean_inc(v_endExclusive_1019_);
lean_dec_ref(v___x_1016_);
v___x_1020_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__2));
v___x_1021_ = lean_string_utf8_extract_fast(v_str_1017_, v_startInclusive_1018_, v_endExclusive_1019_);
lean_dec(v_endExclusive_1019_);
lean_dec(v_startInclusive_1018_);
lean_dec_ref(v_str_1017_);
v___x_1022_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v___x_1020_, v___x_1021_);
lean_dec_ref(v___x_1021_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___boxed(lean_object* v_name_1023_){
_start:
{
uint8_t v_res_1024_; lean_object* v_r_1025_; 
v_res_1024_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2(v_name_1023_);
v_r_1025_ = lean_box(v_res_1024_);
return v_r_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(lean_object* v_root_1032_, lean_object* v_m_1033_){
_start:
{
lean_object* v_found_1036_; lean_object* v___f_1039_; lean_object* v_library_1040_; lean_object* v_program_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___f_1039_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__0));
v_library_1040_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__1));
v_program_1041_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__2));
v___x_1042_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__3));
lean_inc_ref(v_root_1032_);
v___x_1043_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1032_, v_m_1033_, v___x_1042_, v_program_1041_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v_a_1044_; 
v_a_1044_ = lean_ctor_get(v___x_1043_, 0);
lean_inc(v_a_1044_);
lean_dec_ref_known(v___x_1043_, 1);
if (lean_obj_tag(v_a_1044_) == 1)
{
lean_object* v_val_1045_; 
lean_dec_ref(v_root_1032_);
v_val_1045_ = lean_ctor_get(v_a_1044_, 0);
lean_inc(v_val_1045_);
lean_dec_ref_known(v_a_1044_, 1);
v_found_1036_ = v_val_1045_;
goto v___jp_1035_;
}
else
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
lean_dec(v_a_1044_);
v___x_1046_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__4));
lean_inc_ref(v_root_1032_);
v___x_1047_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1032_, v_m_1033_, v___x_1046_, v___f_1039_);
if (lean_obj_tag(v___x_1047_) == 0)
{
lean_object* v_a_1048_; 
v_a_1048_ = lean_ctor_get(v___x_1047_, 0);
lean_inc(v_a_1048_);
lean_dec_ref_known(v___x_1047_, 1);
if (lean_obj_tag(v_a_1048_) == 1)
{
lean_object* v_val_1049_; 
lean_dec_ref(v_root_1032_);
v_val_1049_ = lean_ctor_get(v_a_1048_, 0);
lean_inc(v_val_1049_);
lean_dec_ref_known(v_a_1048_, 1);
v_found_1036_ = v_val_1049_;
goto v___jp_1035_;
}
else
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
lean_dec(v_a_1048_);
v___x_1050_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__5));
v___x_1051_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1032_, v_m_1033_, v___x_1050_, v_library_1040_);
return v___x_1051_;
}
}
else
{
lean_dec_ref(v_root_1032_);
return v___x_1047_;
}
}
}
else
{
lean_dec_ref(v_root_1032_);
return v___x_1043_;
}
v___jp_1035_:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1037_, 0, v_found_1036_);
v___x_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1038_, 0, v___x_1037_);
return v___x_1038_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___boxed(lean_object* v_root_1052_, lean_object* v_m_1053_, lean_object* v_a_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(v_root_1052_, v_m_1053_);
lean_dec_ref(v_m_1053_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0(lean_object* v_pat_1056_, lean_object* v_s_1057_){
_start:
{
lean_object* v___x_1058_; 
v___x_1058_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(v_s_1057_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___boxed(lean_object* v_pat_1059_, lean_object* v_s_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0(v_pat_1059_, v_s_1060_);
lean_dec_ref(v_pat_1059_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0(lean_object* v_args_1064_){
_start:
{
lean_object* v___x_1066_; uint8_t v___x_1067_; lean_object* v___x_1068_; 
v___x_1066_ = lean_box(0);
v___x_1067_ = 1;
v___x_1068_ = l_Lake_outputProc(v_args_1064_, v___x_1066_, v___x_1067_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0___boxed(lean_object* v_args_1069_, lean_object* v___y_1070_){
_start:
{
lean_object* v_res_1071_; 
v_res_1071_ = l_Lake_Usage_admitToolchain___lam__0(v_args_1069_);
lean_dec_ref(v_args_1069_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain(lean_object* v_root_1074_, lean_object* v_fallback_1075_){
_start:
{
lean_object* v___f_1077_; lean_object* v___x_1078_; 
v___f_1077_ = ((lean_object*)(l_Lake_Usage_admitToolchain___closed__0));
lean_inc_ref(v_root_1074_);
v___x_1078_ = l_Lean_Toolchain_admitPinned(v_root_1074_, v_fallback_1075_, v___f_1077_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v_a_1079_; 
v_a_1079_ = lean_ctor_get(v___x_1078_, 0);
lean_inc(v_a_1079_);
lean_dec_ref_known(v___x_1078_, 1);
if (lean_obj_tag(v_a_1079_) == 0)
{
lean_dec_ref(v_root_1074_);
return v_a_1079_;
}
else
{
lean_object* v_a_1080_; lean_object* v_manifest_1081_; lean_object* v___x_1082_; 
v_a_1080_ = lean_ctor_get(v_a_1079_, 0);
v_manifest_1081_ = lean_ctor_get(v_a_1080_, 4);
lean_inc_ref(v_root_1074_);
v___x_1082_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(v_root_1074_, v_manifest_1081_);
if (lean_obj_tag(v___x_1082_) == 0)
{
lean_object* v_a_1083_; 
v_a_1083_ = lean_ctor_get(v___x_1082_, 0);
lean_inc(v_a_1083_);
lean_dec_ref_known(v___x_1082_, 1);
if (lean_obj_tag(v_a_1083_) == 0)
{
lean_dec_ref(v_root_1074_);
return v_a_1079_;
}
else
{
lean_object* v___x_1085_; uint8_t v_isShared_1086_; uint8_t v_isSharedCheck_1094_; 
v_isSharedCheck_1094_ = !lean_is_exclusive(v_a_1079_);
if (v_isSharedCheck_1094_ == 0)
{
lean_object* v_unused_1095_; 
v_unused_1095_ = lean_ctor_get(v_a_1079_, 0);
lean_dec(v_unused_1095_);
v___x_1085_ = v_a_1079_;
v_isShared_1086_ = v_isSharedCheck_1094_;
goto v_resetjp_1084_;
}
else
{
lean_dec(v_a_1079_);
v___x_1085_ = lean_box(0);
v_isShared_1086_ = v_isSharedCheck_1094_;
goto v_resetjp_1084_;
}
v_resetjp_1084_:
{
lean_object* v_val_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1092_; 
v_val_1087_ = lean_ctor_get(v_a_1083_, 0);
lean_inc(v_val_1087_);
lean_dec_ref_known(v_a_1083_, 1);
v___x_1088_ = l_System_FilePath_join(v_root_1074_, v_val_1087_);
v___x_1089_ = ((lean_object*)(l_Lake_Usage_unlistedWhy___closed__0));
v___x_1090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1090_, 0, v___x_1088_);
lean_ctor_set(v___x_1090_, 1, v___x_1089_);
if (v_isShared_1086_ == 0)
{
lean_ctor_set_tag(v___x_1085_, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1090_);
v___x_1092_ = v___x_1085_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1090_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
}
else
{
lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1107_; 
v_isSharedCheck_1107_ = !lean_is_exclusive(v_a_1079_);
if (v_isSharedCheck_1107_ == 0)
{
lean_object* v_unused_1108_; 
v_unused_1108_ = lean_ctor_get(v_a_1079_, 0);
lean_dec(v_unused_1108_);
v___x_1097_ = v_a_1079_;
v_isShared_1098_ = v_isSharedCheck_1107_;
goto v_resetjp_1096_;
}
else
{
lean_dec(v_a_1079_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1107_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v_a_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1105_; 
v_a_1099_ = lean_ctor_get(v___x_1082_, 0);
lean_inc(v_a_1099_);
lean_dec_ref_known(v___x_1082_, 1);
v___x_1100_ = ((lean_object*)(l_Lake_Usage_admitToolchain___closed__1));
v___x_1101_ = lean_io_error_to_string(v_a_1099_);
v___x_1102_ = lean_string_append(v___x_1100_, v___x_1101_);
lean_dec_ref(v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1103_, 0, v_root_1074_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set_tag(v___x_1097_, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1103_);
v___x_1105_ = v___x_1097_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v___x_1103_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
}
}
else
{
lean_object* v_a_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1118_; 
v_a_1109_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1111_ = v___x_1078_;
v_isShared_1112_ = v_isSharedCheck_1118_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_a_1109_);
lean_dec(v___x_1078_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1118_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
v___x_1113_ = lean_io_error_to_string(v_a_1109_);
v___x_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1114_, 0, v_root_1074_);
lean_ctor_set(v___x_1114_, 1, v___x_1113_);
if (v_isShared_1112_ == 0)
{
lean_ctor_set_tag(v___x_1111_, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1114_);
v___x_1116_ = v___x_1111_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
return v___x_1116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___boxed(lean_object* v_root_1119_, lean_object* v_fallback_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Lake_Usage_admitToolchain(v_root_1119_, v_fallback_1120_);
return v_res_1122_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(lean_object* v_x_1123_, lean_object* v_x_1124_){
_start:
{
if (lean_obj_tag(v_x_1123_) == 0)
{
if (lean_obj_tag(v_x_1124_) == 0)
{
uint8_t v___x_1125_; 
v___x_1125_ = 1;
return v___x_1125_;
}
else
{
uint8_t v___x_1126_; 
v___x_1126_ = 0;
return v___x_1126_;
}
}
else
{
if (lean_obj_tag(v_x_1124_) == 0)
{
uint8_t v___x_1127_; 
v___x_1127_ = 0;
return v___x_1127_;
}
else
{
lean_object* v_val_1128_; lean_object* v_val_1129_; uint8_t v___x_1130_; 
v_val_1128_ = lean_ctor_get(v_x_1123_, 0);
v_val_1129_ = lean_ctor_get(v_x_1124_, 0);
v___x_1130_ = lean_string_dec_eq(v_val_1128_, v_val_1129_);
return v___x_1130_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0___boxed(lean_object* v_x_1131_, lean_object* v_x_1132_){
_start:
{
uint8_t v_res_1133_; lean_object* v_r_1134_; 
v_res_1133_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_x_1131_, v_x_1132_);
lean_dec(v_x_1132_);
lean_dec(v_x_1131_);
v_r_1134_ = lean_box(v_res_1133_);
return v_r_1134_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(lean_object* v_xs_1135_, lean_object* v_ys_1136_, lean_object* v_x_1137_){
_start:
{
lean_object* v_zero_1138_; uint8_t v_isZero_1139_; 
v_zero_1138_ = lean_unsigned_to_nat(0u);
v_isZero_1139_ = lean_nat_dec_eq(v_x_1137_, v_zero_1138_);
if (v_isZero_1139_ == 1)
{
lean_dec(v_x_1137_);
return v_isZero_1139_;
}
else
{
lean_object* v_one_1140_; lean_object* v_n_1141_; lean_object* v___x_1142_; lean_object* v_fst_1143_; lean_object* v_snd_1144_; lean_object* v___x_1145_; lean_object* v_fst_1146_; lean_object* v_snd_1147_; uint8_t v___x_1148_; 
v_one_1140_ = lean_unsigned_to_nat(1u);
v_n_1141_ = lean_nat_sub(v_x_1137_, v_one_1140_);
lean_dec(v_x_1137_);
v___x_1142_ = lean_array_fget_borrowed(v_xs_1135_, v_n_1141_);
v_fst_1143_ = lean_ctor_get(v___x_1142_, 0);
v_snd_1144_ = lean_ctor_get(v___x_1142_, 1);
v___x_1145_ = lean_array_fget_borrowed(v_ys_1136_, v_n_1141_);
v_fst_1146_ = lean_ctor_get(v___x_1145_, 0);
v_snd_1147_ = lean_ctor_get(v___x_1145_, 1);
v___x_1148_ = lean_string_dec_eq(v_fst_1143_, v_fst_1146_);
if (v___x_1148_ == 0)
{
lean_dec(v_n_1141_);
return v___x_1148_;
}
else
{
uint8_t v___x_1149_; 
v___x_1149_ = lean_string_dec_eq(v_snd_1144_, v_snd_1147_);
if (v___x_1149_ == 0)
{
lean_dec(v_n_1141_);
return v___x_1149_;
}
else
{
v_x_1137_ = v_n_1141_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg___boxed(lean_object* v_xs_1151_, lean_object* v_ys_1152_, lean_object* v_x_1153_){
_start:
{
uint8_t v_res_1154_; lean_object* v_r_1155_; 
v_res_1154_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_1151_, v_ys_1152_, v_x_1153_);
lean_dec_ref(v_ys_1152_);
lean_dec_ref(v_xs_1151_);
v_r_1155_ = lean_box(v_res_1154_);
return v_r_1155_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBoundRecord_beq(lean_object* v_x_1156_, lean_object* v_x_1157_){
_start:
{
lean_object* v_module_1158_; lean_object* v_root_1159_; lean_object* v_record_1160_; lean_object* v_contrib_x3f_1161_; lean_object* v_parts_1162_; lean_object* v_module_1163_; lean_object* v_root_1164_; lean_object* v_record_1165_; lean_object* v_contrib_x3f_1166_; lean_object* v_parts_1167_; uint8_t v___x_1168_; 
v_module_1158_ = lean_ctor_get(v_x_1156_, 0);
v_root_1159_ = lean_ctor_get(v_x_1156_, 1);
v_record_1160_ = lean_ctor_get(v_x_1156_, 2);
v_contrib_x3f_1161_ = lean_ctor_get(v_x_1156_, 3);
v_parts_1162_ = lean_ctor_get(v_x_1156_, 4);
v_module_1163_ = lean_ctor_get(v_x_1157_, 0);
v_root_1164_ = lean_ctor_get(v_x_1157_, 1);
v_record_1165_ = lean_ctor_get(v_x_1157_, 2);
v_contrib_x3f_1166_ = lean_ctor_get(v_x_1157_, 3);
v_parts_1167_ = lean_ctor_get(v_x_1157_, 4);
v___x_1168_ = lean_name_eq(v_module_1158_, v_module_1163_);
if (v___x_1168_ == 0)
{
return v___x_1168_;
}
else
{
uint8_t v___x_1169_; 
v___x_1169_ = lean_string_dec_eq(v_root_1159_, v_root_1164_);
if (v___x_1169_ == 0)
{
return v___x_1169_;
}
else
{
uint8_t v___x_1170_; 
v___x_1170_ = lean_string_dec_eq(v_record_1160_, v_record_1165_);
if (v___x_1170_ == 0)
{
return v___x_1170_;
}
else
{
uint8_t v___x_1171_; 
v___x_1171_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_contrib_x3f_1161_, v_contrib_x3f_1166_);
if (v___x_1171_ == 0)
{
return v___x_1171_;
}
else
{
lean_object* v___x_1172_; lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1172_ = lean_array_get_size(v_parts_1162_);
v___x_1173_ = lean_array_get_size(v_parts_1167_);
v___x_1174_ = lean_nat_dec_eq(v___x_1172_, v___x_1173_);
if (v___x_1174_ == 0)
{
return v___x_1174_;
}
else
{
uint8_t v___x_1175_; 
v___x_1175_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_parts_1162_, v_parts_1167_, v___x_1172_);
return v___x_1175_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBoundRecord_beq___boxed(lean_object* v_x_1176_, lean_object* v_x_1177_){
_start:
{
uint8_t v_res_1178_; lean_object* v_r_1179_; 
v_res_1178_ = l_Lake_Usage_instBEqBoundRecord_beq(v_x_1176_, v_x_1177_);
lean_dec_ref(v_x_1177_);
lean_dec_ref(v_x_1176_);
v_r_1179_ = lean_box(v_res_1178_);
return v_r_1179_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(lean_object* v_xs_1180_, lean_object* v_ys_1181_, lean_object* v_hsz_1182_, lean_object* v_x_1183_, lean_object* v_x_1184_){
_start:
{
uint8_t v___x_1185_; 
v___x_1185_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_1180_, v_ys_1181_, v_x_1183_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___boxed(lean_object* v_xs_1186_, lean_object* v_ys_1187_, lean_object* v_hsz_1188_, lean_object* v_x_1189_, lean_object* v_x_1190_){
_start:
{
uint8_t v_res_1191_; lean_object* v_r_1192_; 
v_res_1191_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(v_xs_1186_, v_ys_1187_, v_hsz_1188_, v_x_1189_, v_x_1190_);
lean_dec_ref(v_ys_1187_);
lean_dec_ref(v_xs_1186_);
v_r_1192_ = lean_box(v_res_1191_);
return v_r_1192_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0(void){
_start:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1195_ = lean_box(0);
v___x_1196_ = lean_unsigned_to_nat(16u);
v___x_1197_ = lean_mk_array(v___x_1196_, v___x_1195_);
return v___x_1197_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1(void){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1198_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__0, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__0_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0);
v___x_1199_ = lean_unsigned_to_nat(0u);
v___x_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
lean_ctor_set(v___x_1200_, 1, v___x_1198_);
return v___x_1200_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default(void){
_start:
{
lean_object* v___x_1201_; 
v___x_1201_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__1, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__1_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1);
return v___x_1201_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff(void){
_start:
{
lean_object* v___x_1202_; 
v___x_1202_ = l_Lake_Usage_instInhabitedRecordDiff_default;
return v___x_1202_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1203_; 
v___x_1203_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1203_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1204_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg(){
_start:
{
lean_object* v___x_1207_; 
v___x_1207_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___boxed(lean_object* v___dummy_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v_res_1209_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1210_; 
v___x_1210_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0(lean_object* v_00_u03b2_1211_){
_start:
{
lean_object* v___x_1212_; 
v___x_1212_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
return v___x_1212_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1213_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1214_, 0, v___x_1213_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg(){
_start:
{
lean_object* v___x_1216_; 
v___x_1216_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___boxed(lean_object* v___dummy_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v_res_1218_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1(lean_object* v_00_u03b2_1220_){
_start:
{
lean_object* v___x_1221_; 
v___x_1221_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
return v___x_1221_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1222_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1223_, 0, v___x_1222_);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg(){
_start:
{
lean_object* v___x_1225_; 
v___x_1225_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___boxed(lean_object* v___dummy_1226_){
_start:
{
lean_object* v_res_1227_; 
v_res_1227_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v_res_1227_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1228_; 
v___x_1228_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2(lean_object* v_00_u03b2_1229_){
_start:
{
lean_object* v___x_1230_; 
v___x_1230_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
return v___x_1230_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__0(void){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1231_);
return v___x_1232_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__1(void){
_start:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1233_ = lean_unsigned_to_nat(32u);
v___x_1234_ = lean_mk_empty_array_with_capacity(v___x_1233_);
v___x_1235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
return v___x_1235_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__2(void){
_start:
{
size_t v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1236_ = ((size_t)5ULL);
v___x_1237_ = lean_unsigned_to_nat(0u);
v___x_1238_ = lean_unsigned_to_nat(32u);
v___x_1239_ = lean_mk_empty_array_with_capacity(v___x_1238_);
v___x_1240_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__1, &l_Lake_Usage_Memo_new___closed__1_once, _init_l_Lake_Usage_Memo_new___closed__1);
v___x_1241_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1241_, 0, v___x_1240_);
lean_ctor_set(v___x_1241_, 1, v___x_1239_);
lean_ctor_set(v___x_1241_, 2, v___x_1237_);
lean_ctor_set(v___x_1241_, 3, v___x_1237_);
lean_ctor_set_usize(v___x_1241_, 4, v___x_1236_);
return v___x_1241_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__3(void){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1242_ = lean_box(0);
v___x_1243_ = lean_unsigned_to_nat(16u);
v___x_1244_ = lean_mk_array(v___x_1243_, v___x_1242_);
return v___x_1244_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__4(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__3, &l_Lake_Usage_Memo_new___closed__3_once, _init_l_Lake_Usage_Memo_new___closed__3);
v___x_1246_ = lean_unsigned_to_nat(0u);
v___x_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1246_);
lean_ctor_set(v___x_1247_, 1, v___x_1245_);
return v___x_1247_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__5(void){
_start:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1248_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
v___x_1249_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__4, &l_Lake_Usage_Memo_new___closed__4_once, _init_l_Lake_Usage_Memo_new___closed__4);
v___x_1250_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__2, &l_Lake_Usage_Memo_new___closed__2_once, _init_l_Lake_Usage_Memo_new___closed__2);
v___x_1251_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1252_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1252_, 0, v___x_1251_);
lean_ctor_set(v___x_1252_, 1, v___x_1250_);
lean_ctor_set(v___x_1252_, 2, v___x_1249_);
lean_ctor_set(v___x_1252_, 3, v___x_1251_);
lean_ctor_set(v___x_1252_, 4, v___x_1251_);
lean_ctor_set(v___x_1252_, 5, v___x_1248_);
lean_ctor_set(v___x_1252_, 6, v___x_1251_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new(){
_start:
{
lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1265_ = l_Lake_Usage_FileMemo_new();
v___x_1266_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1267_ = lean_st_mk_ref(v___x_1266_);
v___x_1268_ = lean_st_mk_ref(v___x_1266_);
v___x_1269_ = lean_st_mk_ref(v___x_1266_);
v___x_1270_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
v___x_1271_ = lean_st_mk_ref(v___x_1270_);
v___x_1272_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
v___x_1273_ = lean_st_mk_ref(v___x_1272_);
v___x_1274_ = lean_unsigned_to_nat(0u);
v___x_1275_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__5, &l_Lake_Usage_Memo_new___closed__5_once, _init_l_Lake_Usage_Memo_new___closed__5);
v___x_1276_ = lean_st_mk_ref(v___x_1275_);
v___x_1277_ = lean_box(0);
v___x_1278_ = l_Std_Mutex_new___redArg(v___x_1277_);
v___x_1279_ = lean_box(0);
v___x_1280_ = lean_st_mk_ref(v___x_1279_);
v___x_1281_ = lean_st_mk_ref(v___x_1266_);
v___x_1282_ = lean_st_mk_ref(v___x_1266_);
v___x_1283_ = lean_st_mk_ref(v___x_1279_);
v___x_1284_ = lean_unsigned_to_nat(12u);
v___x_1285_ = lean_st_mk_ref(v___x_1284_);
v___x_1286_ = l_Std_Mutex_new___redArg(v___x_1277_);
v___x_1287_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__6));
v___x_1288_ = lean_st_mk_ref(v___x_1287_);
v___x_1289_ = lean_unsigned_to_nat(4u);
v___x_1290_ = lean_st_mk_ref(v___x_1289_);
v___x_1291_ = l_Std_Mutex_new___redArg(v___x_1277_);
v___x_1292_ = l_Std_Mutex_new___redArg(v___x_1277_);
v___x_1293_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__7));
v___x_1294_ = l_Std_Mutex_new___redArg(v___x_1293_);
v___x_1295_ = lean_st_mk_ref(v___x_1266_);
v___x_1296_ = lean_st_mk_ref(v___x_1270_);
v___x_1297_ = lean_st_mk_ref(v___x_1266_);
v___x_1298_ = lean_st_mk_ref(v___x_1266_);
v___x_1299_ = lean_st_mk_ref(v___x_1266_);
v___x_1300_ = lean_st_mk_ref(v___x_1266_);
v___x_1301_ = l_Std_Mutex_new___redArg(v___x_1279_);
v___x_1302_ = lean_st_mk_ref(v___x_1270_);
v___x_1303_ = lean_st_mk_ref(v___x_1274_);
v___x_1304_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__9));
v___x_1305_ = lean_st_mk_ref(v___x_1304_);
v___x_1306_ = lean_st_mk_ref(v___x_1274_);
v___x_1307_ = lean_alloc_ctor(0, 30, 0);
lean_ctor_set(v___x_1307_, 0, v___x_1265_);
lean_ctor_set(v___x_1307_, 1, v___x_1267_);
lean_ctor_set(v___x_1307_, 2, v___x_1268_);
lean_ctor_set(v___x_1307_, 3, v___x_1269_);
lean_ctor_set(v___x_1307_, 4, v___x_1271_);
lean_ctor_set(v___x_1307_, 5, v___x_1273_);
lean_ctor_set(v___x_1307_, 6, v___x_1276_);
lean_ctor_set(v___x_1307_, 7, v___x_1278_);
lean_ctor_set(v___x_1307_, 8, v___x_1280_);
lean_ctor_set(v___x_1307_, 9, v___x_1281_);
lean_ctor_set(v___x_1307_, 10, v___x_1282_);
lean_ctor_set(v___x_1307_, 11, v___x_1283_);
lean_ctor_set(v___x_1307_, 12, v___x_1285_);
lean_ctor_set(v___x_1307_, 13, v___x_1290_);
lean_ctor_set(v___x_1307_, 14, v___x_1286_);
lean_ctor_set(v___x_1307_, 15, v___x_1288_);
lean_ctor_set(v___x_1307_, 16, v___x_1291_);
lean_ctor_set(v___x_1307_, 17, v___x_1292_);
lean_ctor_set(v___x_1307_, 18, v___x_1294_);
lean_ctor_set(v___x_1307_, 19, v___x_1295_);
lean_ctor_set(v___x_1307_, 20, v___x_1296_);
lean_ctor_set(v___x_1307_, 21, v___x_1297_);
lean_ctor_set(v___x_1307_, 22, v___x_1298_);
lean_ctor_set(v___x_1307_, 23, v___x_1299_);
lean_ctor_set(v___x_1307_, 24, v___x_1300_);
lean_ctor_set(v___x_1307_, 25, v___x_1301_);
lean_ctor_set(v___x_1307_, 26, v___x_1302_);
lean_ctor_set(v___x_1307_, 27, v___x_1303_);
lean_ctor_set(v___x_1307_, 28, v___x_1305_);
lean_ctor_set(v___x_1307_, 29, v___x_1306_);
return v___x_1307_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new___boxed(lean_object* v_a_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l_Lake_Usage_Memo_new();
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(lean_object* v_a_1310_, lean_object* v_a_1311_){
_start:
{
if (lean_obj_tag(v_a_1310_) == 0)
{
lean_object* v___x_1312_; 
v___x_1312_ = l_List_reverse___redArg(v_a_1311_);
return v___x_1312_;
}
else
{
lean_object* v_head_1313_; lean_object* v_tail_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1324_; 
v_head_1313_ = lean_ctor_get(v_a_1310_, 0);
v_tail_1314_ = lean_ctor_get(v_a_1310_, 1);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_a_1310_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1316_ = v_a_1310_;
v_isShared_1317_ = v_isSharedCheck_1324_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_tail_1314_);
lean_inc(v_head_1313_);
lean_dec(v_a_1310_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1324_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
uint8_t v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1321_; 
v___x_1318_ = 0;
v___x_1319_ = l_Lean_Name_toString(v_head_1313_, v___x_1318_);
if (v_isShared_1317_ == 0)
{
lean_ctor_set(v___x_1316_, 1, v_a_1311_);
lean_ctor_set(v___x_1316_, 0, v___x_1319_);
v___x_1321_ = v___x_1316_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v___x_1319_);
lean_ctor_set(v_reuseFailAlloc_1323_, 1, v_a_1311_);
v___x_1321_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
v_a_1310_ = v_tail_1314_;
v_a_1311_ = v___x_1321_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath(lean_object* v_mod_1326_, lean_object* v_ext_1327_){
_start:
{
lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1328_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v___x_1329_ = l_Lean_Name_components(v_mod_1326_);
v___x_1330_ = lean_box(0);
v___x_1331_ = l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(v___x_1329_, v___x_1330_);
v___x_1332_ = l_String_intercalate(v___x_1328_, v___x_1331_);
v___x_1333_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_1334_ = lean_string_append(v___x_1332_, v___x_1333_);
v___x_1335_ = lean_string_append(v___x_1334_, v_ext_1327_);
return v___x_1335_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath___boxed(lean_object* v_mod_1336_, lean_object* v_ext_1337_){
_start:
{
lean_object* v_res_1338_; 
v_res_1338_ = l_Lake_Usage_libRelPath(v_mod_1336_, v_ext_1337_);
lean_dec_ref(v_ext_1337_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead(lean_object* v_path_1339_, size_t v_n_1340_){
_start:
{
uint8_t v___x_1342_; lean_object* v___x_1343_; 
v___x_1342_ = 0;
v___x_1343_ = lean_io_prim_handle_mk(v_path_1339_, v___x_1342_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v_a_1344_; lean_object* v___x_1345_; 
v_a_1344_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_a_1344_);
lean_dec_ref_known(v___x_1343_, 1);
v___x_1345_ = lean_io_prim_handle_read(v_a_1344_, v_n_1340_);
lean_dec(v_a_1344_);
return v___x_1345_;
}
else
{
lean_object* v_a_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1353_; 
v_a_1346_ = lean_ctor_get(v___x_1343_, 0);
v_isSharedCheck_1353_ = !lean_is_exclusive(v___x_1343_);
if (v_isSharedCheck_1353_ == 0)
{
v___x_1348_ = v___x_1343_;
v_isShared_1349_ = v_isSharedCheck_1353_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_a_1346_);
lean_dec(v___x_1343_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1353_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v___x_1351_; 
if (v_isShared_1349_ == 0)
{
v___x_1351_ = v___x_1348_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_a_1346_);
v___x_1351_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
return v___x_1351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead___boxed(lean_object* v_path_1354_, lean_object* v_n_1355_, lean_object* v_a_1356_){
_start:
{
size_t v_n_boxed_1357_; lean_object* v_res_1358_; 
v_n_boxed_1357_ = lean_unbox_usize(v_n_1355_);
lean_dec(v_n_1355_);
v_res_1358_ = l_Lake_Usage_readFileHead(v_path_1354_, v_n_boxed_1357_);
lean_dec_ref(v_path_1354_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg(lean_object* v_path_1359_, lean_object* v_decode_1360_){
_start:
{
lean_object* v___x_1362_; size_t v___x_1363_; lean_object* v___x_1364_; 
v___x_1362_ = lean_unsigned_to_nat(65536u);
v___x_1363_ = ((size_t)65536ULL);
v___x_1364_ = l_Lake_Usage_readFileHead(v_path_1359_, v___x_1363_);
if (lean_obj_tag(v___x_1364_) == 0)
{
lean_object* v_a_1365_; lean_object* v___x_1367_; uint8_t v_isShared_1368_; uint8_t v_isSharedCheck_1396_; 
v_a_1365_ = lean_ctor_get(v___x_1364_, 0);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1364_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1367_ = v___x_1364_;
v_isShared_1368_ = v_isSharedCheck_1396_;
goto v_resetjp_1366_;
}
else
{
lean_inc(v_a_1365_);
lean_dec(v___x_1364_);
v___x_1367_ = lean_box(0);
v_isShared_1368_ = v_isSharedCheck_1396_;
goto v_resetjp_1366_;
}
v_resetjp_1366_:
{
lean_object* v___x_1369_; 
lean_inc_ref(v_decode_1360_);
lean_inc(v_a_1365_);
v___x_1369_ = lean_apply_1(v_decode_1360_, v_a_1365_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_object* v___x_1370_; uint8_t v___x_1371_; 
v___x_1370_ = lean_byte_array_size(v_a_1365_);
lean_dec(v_a_1365_);
v___x_1371_ = lean_nat_dec_lt(v___x_1370_, v___x_1362_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; 
lean_dec_ref_known(v___x_1369_, 1);
lean_del_object(v___x_1367_);
v___x_1372_ = l_IO_FS_readBinFile(v_path_1359_);
if (lean_obj_tag(v___x_1372_) == 0)
{
lean_object* v_a_1373_; lean_object* v___x_1375_; uint8_t v_isShared_1376_; uint8_t v_isSharedCheck_1381_; 
v_a_1373_ = lean_ctor_get(v___x_1372_, 0);
v_isSharedCheck_1381_ = !lean_is_exclusive(v___x_1372_);
if (v_isSharedCheck_1381_ == 0)
{
v___x_1375_ = v___x_1372_;
v_isShared_1376_ = v_isSharedCheck_1381_;
goto v_resetjp_1374_;
}
else
{
lean_inc(v_a_1373_);
lean_dec(v___x_1372_);
v___x_1375_ = lean_box(0);
v_isShared_1376_ = v_isSharedCheck_1381_;
goto v_resetjp_1374_;
}
v_resetjp_1374_:
{
lean_object* v___x_1377_; lean_object* v___x_1379_; 
v___x_1377_ = lean_apply_1(v_decode_1360_, v_a_1373_);
if (v_isShared_1376_ == 0)
{
lean_ctor_set(v___x_1375_, 0, v___x_1377_);
v___x_1379_ = v___x_1375_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v___x_1377_);
v___x_1379_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
return v___x_1379_;
}
}
}
else
{
lean_object* v_a_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1389_; 
lean_dec_ref(v_decode_1360_);
v_a_1382_ = lean_ctor_get(v___x_1372_, 0);
v_isSharedCheck_1389_ = !lean_is_exclusive(v___x_1372_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1384_ = v___x_1372_;
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_a_1382_);
lean_dec(v___x_1372_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v___x_1387_; 
if (v_isShared_1385_ == 0)
{
v___x_1387_ = v___x_1384_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_a_1382_);
v___x_1387_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
return v___x_1387_;
}
}
}
}
else
{
lean_object* v___x_1391_; 
lean_dec_ref(v_decode_1360_);
if (v_isShared_1368_ == 0)
{
lean_ctor_set(v___x_1367_, 0, v___x_1369_);
v___x_1391_ = v___x_1367_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v___x_1369_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
}
else
{
lean_object* v___x_1394_; 
lean_dec(v_a_1365_);
lean_dec_ref(v_decode_1360_);
if (v_isShared_1368_ == 0)
{
lean_ctor_set(v___x_1367_, 0, v___x_1369_);
v___x_1394_ = v___x_1367_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v___x_1369_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
}
else
{
lean_object* v_a_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1404_; 
lean_dec_ref(v_decode_1360_);
v_a_1397_ = lean_ctor_get(v___x_1364_, 0);
v_isSharedCheck_1404_ = !lean_is_exclusive(v___x_1364_);
if (v_isSharedCheck_1404_ == 0)
{
v___x_1399_ = v___x_1364_;
v_isShared_1400_ = v_isSharedCheck_1404_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_a_1397_);
lean_dec(v___x_1364_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1404_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v___x_1402_; 
if (v_isShared_1400_ == 0)
{
v___x_1402_ = v___x_1399_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v_a_1397_);
v___x_1402_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
return v___x_1402_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg___boxed(lean_object* v_path_1405_, lean_object* v_decode_1406_, lean_object* v_a_1407_){
_start:
{
lean_object* v_res_1408_; 
v_res_1408_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1405_, v_decode_1406_);
lean_dec_ref(v_path_1405_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead(lean_object* v_00_u03b1_1409_, lean_object* v_path_1410_, lean_object* v_decode_1411_){
_start:
{
lean_object* v___x_1413_; 
v___x_1413_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1410_, v_decode_1411_);
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___boxed(lean_object* v_00_u03b1_1414_, lean_object* v_path_1415_, lean_object* v_decode_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v_res_1418_; 
v_res_1418_ = l_Lake_Usage_decodeFileHead(v_00_u03b1_1414_, v_path_1415_, v_decode_1416_);
lean_dec_ref(v_path_1415_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_1419_, lean_object* v_x_1420_, lean_object* v_x_1421_, lean_object* v_x_1422_){
_start:
{
lean_object* v_ks_1423_; lean_object* v_vs_1424_; lean_object* v___x_1426_; uint8_t v_isShared_1427_; uint8_t v_isSharedCheck_1448_; 
v_ks_1423_ = lean_ctor_get(v_x_1419_, 0);
v_vs_1424_ = lean_ctor_get(v_x_1419_, 1);
v_isSharedCheck_1448_ = !lean_is_exclusive(v_x_1419_);
if (v_isSharedCheck_1448_ == 0)
{
v___x_1426_ = v_x_1419_;
v_isShared_1427_ = v_isSharedCheck_1448_;
goto v_resetjp_1425_;
}
else
{
lean_inc(v_vs_1424_);
lean_inc(v_ks_1423_);
lean_dec(v_x_1419_);
v___x_1426_ = lean_box(0);
v_isShared_1427_ = v_isSharedCheck_1448_;
goto v_resetjp_1425_;
}
v_resetjp_1425_:
{
lean_object* v___x_1428_; uint8_t v___x_1429_; 
v___x_1428_ = lean_array_get_size(v_ks_1423_);
v___x_1429_ = lean_nat_dec_lt(v_x_1420_, v___x_1428_);
if (v___x_1429_ == 0)
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1433_; 
lean_dec(v_x_1420_);
v___x_1430_ = lean_array_push(v_ks_1423_, v_x_1421_);
v___x_1431_ = lean_array_push(v_vs_1424_, v_x_1422_);
if (v_isShared_1427_ == 0)
{
lean_ctor_set(v___x_1426_, 1, v___x_1431_);
lean_ctor_set(v___x_1426_, 0, v___x_1430_);
v___x_1433_ = v___x_1426_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v___x_1430_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v___x_1431_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
else
{
lean_object* v_k_x27_1435_; uint8_t v___x_1436_; 
v_k_x27_1435_ = lean_array_fget_borrowed(v_ks_1423_, v_x_1420_);
v___x_1436_ = lean_string_dec_eq(v_x_1421_, v_k_x27_1435_);
if (v___x_1436_ == 0)
{
lean_object* v___x_1438_; 
if (v_isShared_1427_ == 0)
{
v___x_1438_ = v___x_1426_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_ks_1423_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_vs_1424_);
v___x_1438_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; 
v___x_1439_ = lean_unsigned_to_nat(1u);
v___x_1440_ = lean_nat_add(v_x_1420_, v___x_1439_);
lean_dec(v_x_1420_);
v_x_1419_ = v___x_1438_;
v_x_1420_ = v___x_1440_;
goto _start;
}
}
else
{
lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1446_; 
v___x_1443_ = lean_array_fset(v_ks_1423_, v_x_1420_, v_x_1421_);
v___x_1444_ = lean_array_fset(v_vs_1424_, v_x_1420_, v_x_1422_);
lean_dec(v_x_1420_);
if (v_isShared_1427_ == 0)
{
lean_ctor_set(v___x_1426_, 1, v___x_1444_);
lean_ctor_set(v___x_1426_, 0, v___x_1443_);
v___x_1446_ = v___x_1426_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1447_; 
v_reuseFailAlloc_1447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1447_, 0, v___x_1443_);
lean_ctor_set(v_reuseFailAlloc_1447_, 1, v___x_1444_);
v___x_1446_ = v_reuseFailAlloc_1447_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
return v___x_1446_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1449_, lean_object* v_k_1450_, lean_object* v_v_1451_){
_start:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; 
v___x_1452_ = lean_unsigned_to_nat(0u);
v___x_1453_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_n_1449_, v___x_1452_, v_k_1450_, v_v_1451_);
return v___x_1453_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1454_; 
v___x_1454_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1454_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(lean_object* v_x_1455_, size_t v_x_1456_, size_t v_x_1457_, lean_object* v_x_1458_, lean_object* v_x_1459_){
_start:
{
if (lean_obj_tag(v_x_1455_) == 0)
{
lean_object* v_es_1460_; size_t v___x_1461_; size_t v___x_1462_; lean_object* v_j_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; 
v_es_1460_ = lean_ctor_get(v_x_1455_, 0);
v___x_1461_ = ((size_t)31ULL);
v___x_1462_ = lean_usize_land(v_x_1456_, v___x_1461_);
v_j_1463_ = lean_usize_to_nat(v___x_1462_);
v___x_1464_ = lean_array_get_size(v_es_1460_);
v___x_1465_ = lean_nat_dec_lt(v_j_1463_, v___x_1464_);
if (v___x_1465_ == 0)
{
lean_dec(v_j_1463_);
lean_dec(v_x_1459_);
lean_dec_ref(v_x_1458_);
return v_x_1455_;
}
else
{
lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1504_; 
lean_inc_ref(v_es_1460_);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_x_1455_);
if (v_isSharedCheck_1504_ == 0)
{
lean_object* v_unused_1505_; 
v_unused_1505_ = lean_ctor_get(v_x_1455_, 0);
lean_dec(v_unused_1505_);
v___x_1467_ = v_x_1455_;
v_isShared_1468_ = v_isSharedCheck_1504_;
goto v_resetjp_1466_;
}
else
{
lean_dec(v_x_1455_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1504_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v_v_1469_; lean_object* v___x_1470_; lean_object* v_xs_x27_1471_; lean_object* v___y_1473_; 
v_v_1469_ = lean_array_fget(v_es_1460_, v_j_1463_);
v___x_1470_ = lean_box(0);
v_xs_x27_1471_ = lean_array_fset(v_es_1460_, v_j_1463_, v___x_1470_);
switch(lean_obj_tag(v_v_1469_))
{
case 0:
{
lean_object* v_key_1478_; lean_object* v_val_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1489_; 
v_key_1478_ = lean_ctor_get(v_v_1469_, 0);
v_val_1479_ = lean_ctor_get(v_v_1469_, 1);
v_isSharedCheck_1489_ = !lean_is_exclusive(v_v_1469_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1481_ = v_v_1469_;
v_isShared_1482_ = v_isSharedCheck_1489_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_val_1479_);
lean_inc(v_key_1478_);
lean_dec(v_v_1469_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1489_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
uint8_t v___x_1483_; 
v___x_1483_ = lean_string_dec_eq(v_x_1458_, v_key_1478_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_del_object(v___x_1481_);
v___x_1484_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1478_, v_val_1479_, v_x_1458_, v_x_1459_);
v___x_1485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1485_, 0, v___x_1484_);
v___y_1473_ = v___x_1485_;
goto v___jp_1472_;
}
else
{
lean_object* v___x_1487_; 
lean_dec(v_val_1479_);
lean_dec(v_key_1478_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 1, v_x_1459_);
lean_ctor_set(v___x_1481_, 0, v_x_1458_);
v___x_1487_ = v___x_1481_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_x_1458_);
lean_ctor_set(v_reuseFailAlloc_1488_, 1, v_x_1459_);
v___x_1487_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
v___y_1473_ = v___x_1487_;
goto v___jp_1472_;
}
}
}
}
case 1:
{
lean_object* v_node_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1502_; 
v_node_1490_ = lean_ctor_get(v_v_1469_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_v_1469_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1492_ = v_v_1469_;
v_isShared_1493_ = v_isSharedCheck_1502_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_node_1490_);
lean_dec(v_v_1469_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1502_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
size_t v___x_1494_; size_t v___x_1495_; size_t v___x_1496_; size_t v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1500_; 
v___x_1494_ = ((size_t)5ULL);
v___x_1495_ = lean_usize_shift_right(v_x_1456_, v___x_1494_);
v___x_1496_ = ((size_t)1ULL);
v___x_1497_ = lean_usize_add(v_x_1457_, v___x_1496_);
v___x_1498_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_node_1490_, v___x_1495_, v___x_1497_, v_x_1458_, v_x_1459_);
if (v_isShared_1493_ == 0)
{
lean_ctor_set(v___x_1492_, 0, v___x_1498_);
v___x_1500_ = v___x_1492_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v___x_1498_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
v___y_1473_ = v___x_1500_;
goto v___jp_1472_;
}
}
}
default: 
{
lean_object* v___x_1503_; 
v___x_1503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1503_, 0, v_x_1458_);
lean_ctor_set(v___x_1503_, 1, v_x_1459_);
v___y_1473_ = v___x_1503_;
goto v___jp_1472_;
}
}
v___jp_1472_:
{
lean_object* v___x_1474_; lean_object* v___x_1476_; 
v___x_1474_ = lean_array_fset(v_xs_x27_1471_, v_j_1463_, v___y_1473_);
lean_dec(v_j_1463_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 0, v___x_1474_);
v___x_1476_ = v___x_1467_;
goto v_reusejp_1475_;
}
else
{
lean_object* v_reuseFailAlloc_1477_; 
v_reuseFailAlloc_1477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1477_, 0, v___x_1474_);
v___x_1476_ = v_reuseFailAlloc_1477_;
goto v_reusejp_1475_;
}
v_reusejp_1475_:
{
return v___x_1476_;
}
}
}
}
}
else
{
lean_object* v_ks_1506_; lean_object* v_vs_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1525_; 
v_ks_1506_ = lean_ctor_get(v_x_1455_, 0);
v_vs_1507_ = lean_ctor_get(v_x_1455_, 1);
v_isSharedCheck_1525_ = !lean_is_exclusive(v_x_1455_);
if (v_isSharedCheck_1525_ == 0)
{
v___x_1509_ = v_x_1455_;
v_isShared_1510_ = v_isSharedCheck_1525_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_vs_1507_);
lean_inc(v_ks_1506_);
lean_dec(v_x_1455_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1525_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1512_; 
if (v_isShared_1510_ == 0)
{
v___x_1512_ = v___x_1509_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v_ks_1506_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v_vs_1507_);
v___x_1512_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
lean_object* v_newNode_1513_; size_t v___x_1514_; uint8_t v___x_1515_; 
v_newNode_1513_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v___x_1512_, v_x_1458_, v_x_1459_);
v___x_1514_ = ((size_t)7ULL);
v___x_1515_ = lean_usize_dec_le(v___x_1514_, v_x_1457_);
if (v___x_1515_ == 0)
{
lean_object* v___x_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; 
v___x_1516_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1513_);
v___x_1517_ = lean_unsigned_to_nat(4u);
v___x_1518_ = lean_nat_dec_lt(v___x_1516_, v___x_1517_);
lean_dec(v___x_1516_);
if (v___x_1518_ == 0)
{
lean_object* v_ks_1519_; lean_object* v_vs_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
v_ks_1519_ = lean_ctor_get(v_newNode_1513_, 0);
lean_inc_ref(v_ks_1519_);
v_vs_1520_ = lean_ctor_get(v_newNode_1513_, 1);
lean_inc_ref(v_vs_1520_);
lean_dec_ref(v_newNode_1513_);
v___x_1521_ = lean_unsigned_to_nat(0u);
v___x_1522_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_1523_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_x_1457_, v_ks_1519_, v_vs_1520_, v___x_1521_, v___x_1522_);
lean_dec_ref(v_vs_1520_);
lean_dec_ref(v_ks_1519_);
return v___x_1523_;
}
else
{
return v_newNode_1513_;
}
}
else
{
return v_newNode_1513_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(size_t v_depth_1526_, lean_object* v_keys_1527_, lean_object* v_vals_1528_, lean_object* v_i_1529_, lean_object* v_entries_1530_){
_start:
{
lean_object* v___x_1531_; uint8_t v___x_1532_; 
v___x_1531_ = lean_array_get_size(v_keys_1527_);
v___x_1532_ = lean_nat_dec_lt(v_i_1529_, v___x_1531_);
if (v___x_1532_ == 0)
{
lean_dec(v_i_1529_);
return v_entries_1530_;
}
else
{
lean_object* v_k_1533_; lean_object* v_v_1534_; uint64_t v___x_1535_; size_t v_h_1536_; size_t v___x_1537_; lean_object* v___x_1538_; size_t v___x_1539_; size_t v___x_1540_; size_t v___x_1541_; size_t v_h_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; 
v_k_1533_ = lean_array_fget_borrowed(v_keys_1527_, v_i_1529_);
v_v_1534_ = lean_array_fget_borrowed(v_vals_1528_, v_i_1529_);
v___x_1535_ = lean_string_hash(v_k_1533_);
v_h_1536_ = lean_uint64_to_usize(v___x_1535_);
v___x_1537_ = ((size_t)5ULL);
v___x_1538_ = lean_unsigned_to_nat(1u);
v___x_1539_ = ((size_t)1ULL);
v___x_1540_ = lean_usize_sub(v_depth_1526_, v___x_1539_);
v___x_1541_ = lean_usize_mul(v___x_1537_, v___x_1540_);
v_h_1542_ = lean_usize_shift_right(v_h_1536_, v___x_1541_);
v___x_1543_ = lean_nat_add(v_i_1529_, v___x_1538_);
lean_dec(v_i_1529_);
lean_inc(v_v_1534_);
lean_inc(v_k_1533_);
v___x_1544_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_entries_1530_, v_h_1542_, v_depth_1526_, v_k_1533_, v_v_1534_);
v_i_1529_ = v___x_1543_;
v_entries_1530_ = v___x_1544_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_1546_, lean_object* v_keys_1547_, lean_object* v_vals_1548_, lean_object* v_i_1549_, lean_object* v_entries_1550_){
_start:
{
size_t v_depth_boxed_1551_; lean_object* v_res_1552_; 
v_depth_boxed_1551_ = lean_unbox_usize(v_depth_1546_);
lean_dec(v_depth_1546_);
v_res_1552_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_boxed_1551_, v_keys_1547_, v_vals_1548_, v_i_1549_, v_entries_1550_);
lean_dec_ref(v_vals_1548_);
lean_dec_ref(v_keys_1547_);
return v_res_1552_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___boxed(lean_object* v_x_1553_, lean_object* v_x_1554_, lean_object* v_x_1555_, lean_object* v_x_1556_, lean_object* v_x_1557_){
_start:
{
size_t v_x_1941__boxed_1558_; size_t v_x_1942__boxed_1559_; lean_object* v_res_1560_; 
v_x_1941__boxed_1558_ = lean_unbox_usize(v_x_1554_);
lean_dec(v_x_1554_);
v_x_1942__boxed_1559_ = lean_unbox_usize(v_x_1555_);
lean_dec(v_x_1555_);
v_res_1560_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1553_, v_x_1941__boxed_1558_, v_x_1942__boxed_1559_, v_x_1556_, v_x_1557_);
return v_res_1560_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(lean_object* v_x_1561_, lean_object* v_x_1562_, lean_object* v_x_1563_){
_start:
{
uint64_t v___x_1564_; size_t v___x_1565_; size_t v___x_1566_; lean_object* v___x_1567_; 
v___x_1564_ = lean_string_hash(v_x_1562_);
v___x_1565_ = lean_uint64_to_usize(v___x_1564_);
v___x_1566_ = ((size_t)1ULL);
v___x_1567_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1561_, v___x_1565_, v___x_1566_, v_x_1562_, v_x_1563_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(lean_object* v_m_1572_, lean_object* v_libDir_1573_, lean_object* v_exact_x3f_1574_, lean_object* v_mod_1575_){
_start:
{
lean_object* v___x_1580_; lean_object* v_contrib_1581_; lean_object* v___x_1582_; uint8_t v___x_1583_; 
v___x_1580_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0));
lean_inc(v_mod_1575_);
v_contrib_1581_ = l_Lake_Usage_libRelPath(v_mod_1575_, v___x_1580_);
lean_inc_ref(v_contrib_1581_);
lean_inc_ref(v_libDir_1573_);
v___x_1582_ = l_System_FilePath_join(v_libDir_1573_, v_contrib_1581_);
v___x_1583_ = l_System_FilePath_pathExists(v___x_1582_);
if (v___x_1583_ == 0)
{
lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
lean_dec_ref(v___x_1582_);
lean_dec_ref(v_contrib_1581_);
v___x_1584_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
v___x_1585_ = l_Lake_Usage_libRelPath(v_mod_1575_, v___x_1584_);
v___x_1586_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2));
v___x_1587_ = lean_string_append(v___x_1586_, v___x_1585_);
v___x_1588_ = lean_apply_1(v_exact_x3f_1574_, v___x_1587_);
if (lean_obj_tag(v___x_1588_) == 1)
{
lean_object* v_val_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1646_; 
v_val_1589_ = lean_ctor_get(v___x_1588_, 0);
v_isSharedCheck_1646_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1646_ == 0)
{
v___x_1591_ = v___x_1588_;
v_isShared_1592_ = v_isSharedCheck_1646_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_val_1589_);
lean_dec(v___x_1588_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1646_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
lean_object* v___x_1593_; lean_object* v___x_1594_; 
v___x_1593_ = l_System_FilePath_join(v_libDir_1573_, v___x_1585_);
v___x_1594_ = l_Lake_sha256File(v___x_1593_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1636_; 
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1636_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1636_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1636_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_string_dec_eq(v_a_1595_, v_val_1589_);
lean_dec(v_val_1589_);
lean_dec(v_a_1595_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1602_; 
lean_dec_ref(v___x_1593_);
lean_del_object(v___x_1591_);
v___x_1600_ = lean_box(0);
if (v_isShared_1598_ == 0)
{
lean_ctor_set(v___x_1597_, 0, v___x_1600_);
v___x_1602_ = v___x_1597_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1600_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
else
{
lean_object* v___x_1604_; 
lean_del_object(v___x_1597_);
v___x_1604_ = l_Lean_readModuleData(v___x_1593_);
lean_dec_ref(v___x_1593_);
if (lean_obj_tag(v___x_1604_) == 0)
{
lean_object* v_a_1605_; lean_object* v___x_1607_; uint8_t v_isShared_1608_; uint8_t v_isSharedCheck_1626_; 
v_a_1605_ = lean_ctor_get(v___x_1604_, 0);
v_isSharedCheck_1626_ = !lean_is_exclusive(v___x_1604_);
if (v_isSharedCheck_1626_ == 0)
{
v___x_1607_ = v___x_1604_;
v_isShared_1608_ = v_isSharedCheck_1626_;
goto v_resetjp_1606_;
}
else
{
lean_inc(v_a_1605_);
lean_dec(v___x_1604_);
v___x_1607_ = lean_box(0);
v_isShared_1608_ = v_isSharedCheck_1626_;
goto v_resetjp_1606_;
}
v_resetjp_1606_:
{
lean_object* v_fst_1609_; lean_object* v___x_1611_; uint8_t v_isShared_1612_; uint8_t v_isSharedCheck_1624_; 
v_fst_1609_ = lean_ctor_get(v_a_1605_, 0);
v_isSharedCheck_1624_ = !lean_is_exclusive(v_a_1605_);
if (v_isSharedCheck_1624_ == 0)
{
lean_object* v_unused_1625_; 
v_unused_1625_ = lean_ctor_get(v_a_1605_, 1);
lean_dec(v_unused_1625_);
v___x_1611_ = v_a_1605_;
v_isShared_1612_ = v_isSharedCheck_1624_;
goto v_resetjp_1610_;
}
else
{
lean_inc(v_fst_1609_);
lean_dec(v_a_1605_);
v___x_1611_ = lean_box(0);
v_isShared_1612_ = v_isSharedCheck_1624_;
goto v_resetjp_1610_;
}
v_resetjp_1610_:
{
lean_object* v_imports_1613_; lean_object* v___x_1614_; lean_object* v___x_1616_; 
v_imports_1613_ = lean_ctor_get(v_fst_1609_, 0);
lean_inc_ref(v_imports_1613_);
lean_dec(v_fst_1609_);
v___x_1614_ = lean_box(0);
if (v_isShared_1612_ == 0)
{
lean_ctor_set(v___x_1611_, 1, v___x_1614_);
lean_ctor_set(v___x_1611_, 0, v_imports_1613_);
v___x_1616_ = v___x_1611_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v_imports_1613_);
lean_ctor_set(v_reuseFailAlloc_1623_, 1, v___x_1614_);
v___x_1616_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
lean_object* v___x_1618_; 
if (v_isShared_1592_ == 0)
{
lean_ctor_set(v___x_1591_, 0, v___x_1616_);
v___x_1618_ = v___x_1591_;
goto v_reusejp_1617_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v___x_1616_);
v___x_1618_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1617_;
}
v_reusejp_1617_:
{
lean_object* v___x_1620_; 
if (v_isShared_1608_ == 0)
{
lean_ctor_set(v___x_1607_, 0, v___x_1618_);
v___x_1620_ = v___x_1607_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v___x_1618_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
}
}
else
{
lean_object* v___x_1628_; uint8_t v_isShared_1629_; uint8_t v_isSharedCheck_1634_; 
lean_del_object(v___x_1591_);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1604_);
if (v_isSharedCheck_1634_ == 0)
{
lean_object* v_unused_1635_; 
v_unused_1635_ = lean_ctor_get(v___x_1604_, 0);
lean_dec(v_unused_1635_);
v___x_1628_ = v___x_1604_;
v_isShared_1629_ = v_isSharedCheck_1634_;
goto v_resetjp_1627_;
}
else
{
lean_dec(v___x_1604_);
v___x_1628_ = lean_box(0);
v_isShared_1629_ = v_isSharedCheck_1634_;
goto v_resetjp_1627_;
}
v_resetjp_1627_:
{
lean_object* v___x_1630_; lean_object* v___x_1632_; 
v___x_1630_ = lean_box(0);
if (v_isShared_1629_ == 0)
{
lean_ctor_set_tag(v___x_1628_, 0);
lean_ctor_set(v___x_1628_, 0, v___x_1630_);
v___x_1632_ = v___x_1628_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v___x_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
}
}
}
else
{
lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1644_; 
lean_dec_ref(v___x_1593_);
lean_del_object(v___x_1591_);
lean_dec(v_val_1589_);
v_isSharedCheck_1644_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1644_ == 0)
{
lean_object* v_unused_1645_; 
v_unused_1645_ = lean_ctor_get(v___x_1594_, 0);
lean_dec(v_unused_1645_);
v___x_1638_ = v___x_1594_;
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
else
{
lean_dec(v___x_1594_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; lean_object* v___x_1642_; 
v___x_1640_ = lean_box(0);
if (v_isShared_1639_ == 0)
{
lean_ctor_set_tag(v___x_1638_, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1640_);
v___x_1642_ = v___x_1638_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v___x_1640_);
v___x_1642_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
return v___x_1642_;
}
}
}
}
}
else
{
lean_object* v___x_1647_; lean_object* v___x_1648_; 
lean_dec(v___x_1588_);
lean_dec_ref(v___x_1585_);
lean_dec_ref(v_libDir_1573_);
v___x_1647_ = lean_box(0);
v___x_1648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1648_, 0, v___x_1647_);
return v___x_1648_;
}
}
else
{
lean_object* v___x_1649_; lean_object* v___x_1650_; 
lean_dec(v_mod_1575_);
lean_dec_ref(v_exact_x3f_1574_);
lean_dec_ref(v_libDir_1573_);
v___x_1649_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3));
v___x_1650_ = l_Lake_Usage_decodeFileHead___redArg(v___x_1582_, v___x_1649_);
if (lean_obj_tag(v___x_1650_) == 0)
{
lean_object* v_a_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1674_; 
v_a_1651_ = lean_ctor_get(v___x_1650_, 0);
v_isSharedCheck_1674_ = !lean_is_exclusive(v___x_1650_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1653_ = v___x_1650_;
v_isShared_1654_ = v_isSharedCheck_1674_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_a_1651_);
lean_dec(v___x_1650_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1674_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
if (lean_obj_tag(v_a_1651_) == 1)
{
lean_object* v_a_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1673_; 
v_a_1655_ = lean_ctor_get(v_a_1651_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_a_1651_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1657_ = v_a_1651_;
v_isShared_1658_ = v_isSharedCheck_1673_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_a_1655_);
lean_dec(v_a_1651_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1673_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v_heads_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v_toContribHeader_1663_; lean_object* v_imports_1664_; lean_object* v___x_1666_; 
v_heads_1659_ = lean_ctor_get(v_m_1572_, 1);
v___x_1660_ = lean_st_ref_take(v_heads_1659_);
lean_inc(v_a_1655_);
v___x_1661_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v___x_1660_, v___x_1582_, v_a_1655_);
v___x_1662_ = lean_st_ref_put(v_heads_1659_, v___x_1661_);
v_toContribHeader_1663_ = lean_ctor_get(v_a_1655_, 0);
lean_inc_ref(v_toContribHeader_1663_);
lean_dec(v_a_1655_);
v_imports_1664_ = lean_ctor_get(v_toContribHeader_1663_, 1);
lean_inc_ref(v_imports_1664_);
lean_dec_ref(v_toContribHeader_1663_);
if (v_isShared_1658_ == 0)
{
lean_ctor_set(v___x_1657_, 0, v_contrib_1581_);
v___x_1666_ = v___x_1657_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_contrib_1581_);
v___x_1666_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1670_; 
v___x_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1667_, 0, v_imports_1664_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1667_);
if (v_isShared_1654_ == 0)
{
lean_ctor_set(v___x_1653_, 0, v___x_1668_);
v___x_1670_ = v___x_1653_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
else
{
lean_del_object(v___x_1653_);
lean_dec(v_a_1651_);
lean_dec_ref(v___x_1582_);
lean_dec_ref(v_contrib_1581_);
goto v___jp_1577_;
}
}
}
else
{
lean_dec_ref_known(v___x_1650_, 1);
lean_dec_ref(v___x_1582_);
lean_dec_ref(v_contrib_1581_);
goto v___jp_1577_;
}
}
v___jp_1577_:
{
lean_object* v___x_1578_; lean_object* v___x_1579_; 
v___x_1578_ = lean_box(0);
v___x_1579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1579_, 0, v___x_1578_);
return v___x_1579_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___boxed(lean_object* v_m_1675_, lean_object* v_libDir_1676_, lean_object* v_exact_x3f_1677_, lean_object* v_mod_1678_, lean_object* v_a_1679_){
_start:
{
lean_object* v_res_1680_; 
v_res_1680_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_1675_, v_libDir_1676_, v_exact_x3f_1677_, v_mod_1678_);
lean_dec_ref(v_m_1675_);
return v_res_1680_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0(lean_object* v_00_u03b2_1681_, lean_object* v_x_1682_, lean_object* v_x_1683_, lean_object* v_x_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_x_1682_, v_x_1683_, v_x_1684_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(lean_object* v_00_u03b2_1686_, lean_object* v_x_1687_, size_t v_x_1688_, size_t v_x_1689_, lean_object* v_x_1690_, lean_object* v_x_1691_){
_start:
{
lean_object* v___x_1692_; 
v___x_1692_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1687_, v_x_1688_, v_x_1689_, v_x_1690_, v_x_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1693_, lean_object* v_x_1694_, lean_object* v_x_1695_, lean_object* v_x_1696_, lean_object* v_x_1697_, lean_object* v_x_1698_){
_start:
{
size_t v_x_2319__boxed_1699_; size_t v_x_2320__boxed_1700_; lean_object* v_res_1701_; 
v_x_2319__boxed_1699_ = lean_unbox_usize(v_x_1695_);
lean_dec(v_x_1695_);
v_x_2320__boxed_1700_ = lean_unbox_usize(v_x_1696_);
lean_dec(v_x_1696_);
v_res_1701_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(v_00_u03b2_1693_, v_x_1694_, v_x_2319__boxed_1699_, v_x_2320__boxed_1700_, v_x_1697_, v_x_1698_);
return v_res_1701_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1702_, lean_object* v_n_1703_, lean_object* v_k_1704_, lean_object* v_v_1705_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v_n_1703_, v_k_1704_, v_v_1705_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1707_, size_t v_depth_1708_, lean_object* v_keys_1709_, lean_object* v_vals_1710_, lean_object* v_heq_1711_, lean_object* v_i_1712_, lean_object* v_entries_1713_){
_start:
{
lean_object* v___x_1714_; 
v___x_1714_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_1708_, v_keys_1709_, v_vals_1710_, v_i_1712_, v_entries_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1715_, lean_object* v_depth_1716_, lean_object* v_keys_1717_, lean_object* v_vals_1718_, lean_object* v_heq_1719_, lean_object* v_i_1720_, lean_object* v_entries_1721_){
_start:
{
size_t v_depth_boxed_1722_; lean_object* v_res_1723_; 
v_depth_boxed_1722_ = lean_unbox_usize(v_depth_1716_);
lean_dec(v_depth_1716_);
v_res_1723_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(v_00_u03b2_1715_, v_depth_boxed_1722_, v_keys_1717_, v_vals_1718_, v_heq_1719_, v_i_1720_, v_entries_1721_);
lean_dec_ref(v_vals_1718_);
lean_dec_ref(v_keys_1717_);
return v_res_1723_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1724_, lean_object* v_x_1725_, lean_object* v_x_1726_, lean_object* v_x_1727_, lean_object* v_x_1728_){
_start:
{
lean_object* v___x_1729_; 
v___x_1729_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_x_1725_, v_x_1726_, v_x_1727_, v_x_1728_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(lean_object* v_mod_1730_, lean_object* v_libDir_1731_, lean_object* v_ext_1732_){
_start:
{
lean_object* v___x_1734_; lean_object* v___x_1735_; uint8_t v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1734_ = l_Lake_Usage_libRelPath(v_mod_1730_, v_ext_1732_);
v___x_1735_ = l_System_FilePath_join(v_libDir_1731_, v___x_1734_);
v___x_1736_ = l_System_FilePath_pathExists(v___x_1735_);
lean_dec_ref(v___x_1735_);
v___x_1737_ = lean_box(v___x_1736_);
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed(lean_object* v_mod_1739_, lean_object* v_libDir_1740_, lean_object* v_ext_1741_, lean_object* v___y_1742_){
_start:
{
lean_object* v_res_1743_; 
v_res_1743_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_1739_, v_libDir_1740_, v_ext_1741_);
lean_dec_ref(v_ext_1741_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(lean_object* v_snd_1748_, lean_object* v_fst_1749_, lean_object* v___f_1750_, lean_object* v_mod_1751_, lean_object* v_____r_1752_, lean_object* v_data_1753_){
_start:
{
lean_object* v___y_1756_; lean_object* v_ir_1761_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1772_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_1773_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1));
lean_inc_ref(v___f_1750_);
v___x_1774_ = lean_apply_2(v___f_1750_, v___x_1773_, lean_box(0));
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_object* v_a_1775_; uint8_t v___x_1776_; 
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
lean_inc(v_a_1775_);
lean_dec_ref_known(v___x_1774_, 1);
v___x_1776_ = lean_unbox(v_a_1775_);
lean_dec(v_a_1775_);
if (v___x_1776_ == 0)
{
lean_dec(v_mod_1751_);
lean_dec_ref(v___f_1750_);
v_ir_1761_ = v___x_1772_;
goto v___jp_1760_;
}
else
{
lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1777_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2));
v___x_1778_ = lean_apply_2(v___f_1750_, v___x_1777_, lean_box(0));
if (lean_obj_tag(v___x_1778_) == 0)
{
lean_object* v_a_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___y_1785_; uint8_t v___x_1787_; 
v_a_1779_ = lean_ctor_get(v___x_1778_, 0);
lean_inc(v_a_1779_);
lean_dec_ref_known(v___x_1778_, 1);
lean_inc(v_mod_1751_);
v___x_1780_ = l_Lake_Usage_libRelPath(v_mod_1751_, v___x_1773_);
v___x_1781_ = lean_unsigned_to_nat(1u);
v___x_1782_ = lean_mk_empty_array_with_capacity(v___x_1781_);
lean_inc_ref(v___x_1782_);
v___x_1783_ = lean_array_push(v___x_1782_, v___x_1780_);
v___x_1787_ = lean_unbox(v_a_1779_);
lean_dec(v_a_1779_);
if (v___x_1787_ == 0)
{
lean_dec_ref(v___x_1782_);
lean_dec(v_mod_1751_);
v___y_1785_ = v___x_1772_;
goto v___jp_1784_;
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1788_ = l_Lake_Usage_libRelPath(v_mod_1751_, v___x_1777_);
v___x_1789_ = lean_array_push(v___x_1782_, v___x_1788_);
v___y_1785_ = v___x_1789_;
goto v___jp_1784_;
}
v___jp_1784_:
{
lean_object* v___x_1786_; 
v___x_1786_ = l_Array_append___redArg(v___x_1783_, v___y_1785_);
lean_dec_ref(v___y_1785_);
v_ir_1761_ = v___x_1786_;
goto v___jp_1760_;
}
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
lean_dec_ref(v_data_1753_);
lean_dec(v_mod_1751_);
lean_dec_ref(v_fst_1749_);
lean_dec(v_snd_1748_);
v_a_1790_ = lean_ctor_get(v___x_1778_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1778_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1778_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
}
else
{
lean_object* v_a_1798_; lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1805_; 
lean_dec_ref(v_data_1753_);
lean_dec(v_mod_1751_);
lean_dec_ref(v___f_1750_);
lean_dec_ref(v_fst_1749_);
lean_dec(v_snd_1748_);
v_a_1798_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1805_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1805_ == 0)
{
v___x_1800_ = v___x_1774_;
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
else
{
lean_inc(v_a_1798_);
lean_dec(v___x_1774_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1803_; 
if (v_isShared_1801_ == 0)
{
v___x_1803_ = v___x_1800_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v_a_1798_);
v___x_1803_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
return v___x_1803_;
}
}
}
v___jp_1755_:
{
lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1757_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1757_, 0, v___y_1756_);
lean_ctor_set(v___x_1757_, 1, v_snd_1748_);
lean_ctor_set(v___x_1757_, 2, v_fst_1749_);
v___x_1758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1757_);
v___x_1759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1759_, 0, v___x_1758_);
return v___x_1759_;
}
v___jp_1760_:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; uint8_t v___x_1764_; 
v___x_1762_ = lean_array_get_size(v_ir_1761_);
v___x_1763_ = lean_unsigned_to_nat(0u);
v___x_1764_ = lean_nat_dec_eq(v___x_1762_, v___x_1763_);
if (v___x_1764_ == 0)
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; 
v___x_1765_ = lean_unsigned_to_nat(2u);
v___x_1766_ = lean_mk_empty_array_with_capacity(v___x_1765_);
v___x_1767_ = lean_array_push(v___x_1766_, v_data_1753_);
v___x_1768_ = lean_array_push(v___x_1767_, v_ir_1761_);
v___y_1756_ = v___x_1768_;
goto v___jp_1755_;
}
else
{
lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
lean_dec_ref(v_ir_1761_);
v___x_1769_ = lean_unsigned_to_nat(1u);
v___x_1770_ = lean_mk_empty_array_with_capacity(v___x_1769_);
v___x_1771_ = lean_array_push(v___x_1770_, v_data_1753_);
v___y_1756_ = v___x_1771_;
goto v___jp_1755_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___boxed(lean_object* v_snd_1806_, lean_object* v_fst_1807_, lean_object* v___f_1808_, lean_object* v_mod_1809_, lean_object* v_____r_1810_, lean_object* v_data_1811_, lean_object* v___y_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_1806_, v_fst_1807_, v___f_1808_, v_mod_1809_, v_____r_1810_, v_data_1811_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(lean_object* v_keys_1814_, lean_object* v_vals_1815_, lean_object* v_i_1816_, lean_object* v_k_1817_){
_start:
{
lean_object* v___x_1822_; uint8_t v___x_1823_; 
v___x_1822_ = lean_array_get_size(v_keys_1814_);
v___x_1823_ = lean_nat_dec_lt(v_i_1816_, v___x_1822_);
if (v___x_1823_ == 0)
{
lean_object* v___x_1824_; 
lean_dec(v_i_1816_);
v___x_1824_ = lean_box(0);
return v___x_1824_;
}
else
{
lean_object* v_fst_1825_; lean_object* v_snd_1826_; lean_object* v_k_x27_1827_; lean_object* v_fst_1828_; lean_object* v_snd_1829_; uint8_t v___x_1830_; 
v_fst_1825_ = lean_ctor_get(v_k_1817_, 0);
v_snd_1826_ = lean_ctor_get(v_k_1817_, 1);
v_k_x27_1827_ = lean_array_fget_borrowed(v_keys_1814_, v_i_1816_);
v_fst_1828_ = lean_ctor_get(v_k_x27_1827_, 0);
v_snd_1829_ = lean_ctor_get(v_k_x27_1827_, 1);
v___x_1830_ = lean_string_dec_eq(v_fst_1825_, v_fst_1828_);
if (v___x_1830_ == 0)
{
goto v___jp_1818_;
}
else
{
uint8_t v___x_1831_; 
v___x_1831_ = lean_name_eq(v_snd_1826_, v_snd_1829_);
if (v___x_1831_ == 0)
{
goto v___jp_1818_;
}
else
{
lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1832_ = lean_array_fget_borrowed(v_vals_1815_, v_i_1816_);
lean_dec(v_i_1816_);
lean_inc(v___x_1832_);
v___x_1833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1833_, 0, v___x_1832_);
return v___x_1833_;
}
}
}
v___jp_1818_:
{
lean_object* v___x_1819_; lean_object* v___x_1820_; 
v___x_1819_ = lean_unsigned_to_nat(1u);
v___x_1820_ = lean_nat_add(v_i_1816_, v___x_1819_);
lean_dec(v_i_1816_);
v_i_1816_ = v___x_1820_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_keys_1834_, lean_object* v_vals_1835_, lean_object* v_i_1836_, lean_object* v_k_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_1834_, v_vals_1835_, v_i_1836_, v_k_1837_);
lean_dec_ref(v_k_1837_);
lean_dec_ref(v_vals_1835_);
lean_dec_ref(v_keys_1834_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(lean_object* v_x_1839_, size_t v_x_1840_, lean_object* v_x_1841_){
_start:
{
if (lean_obj_tag(v_x_1839_) == 0)
{
lean_object* v_es_1842_; lean_object* v___x_1843_; size_t v___x_1844_; size_t v___x_1845_; lean_object* v_j_1846_; lean_object* v___x_1847_; 
v_es_1842_ = lean_ctor_get(v_x_1839_, 0);
v___x_1843_ = lean_box(2);
v___x_1844_ = ((size_t)31ULL);
v___x_1845_ = lean_usize_land(v_x_1840_, v___x_1844_);
v_j_1846_ = lean_usize_to_nat(v___x_1845_);
v___x_1847_ = lean_array_get_borrowed(v___x_1843_, v_es_1842_, v_j_1846_);
lean_dec(v_j_1846_);
switch(lean_obj_tag(v___x_1847_))
{
case 0:
{
lean_object* v_key_1848_; lean_object* v_val_1849_; lean_object* v_fst_1850_; lean_object* v_snd_1851_; lean_object* v_fst_1852_; lean_object* v_snd_1853_; uint8_t v___x_1854_; 
v_key_1848_ = lean_ctor_get(v___x_1847_, 0);
v_val_1849_ = lean_ctor_get(v___x_1847_, 1);
v_fst_1850_ = lean_ctor_get(v_x_1841_, 0);
v_snd_1851_ = lean_ctor_get(v_x_1841_, 1);
v_fst_1852_ = lean_ctor_get(v_key_1848_, 0);
v_snd_1853_ = lean_ctor_get(v_key_1848_, 1);
v___x_1854_ = lean_string_dec_eq(v_fst_1850_, v_fst_1852_);
if (v___x_1854_ == 0)
{
lean_object* v___x_1855_; 
v___x_1855_ = lean_box(0);
return v___x_1855_;
}
else
{
uint8_t v___x_1856_; 
v___x_1856_ = lean_name_eq(v_snd_1851_, v_snd_1853_);
if (v___x_1856_ == 0)
{
lean_object* v___x_1857_; 
v___x_1857_ = lean_box(0);
return v___x_1857_;
}
else
{
lean_object* v___x_1858_; 
lean_inc(v_val_1849_);
v___x_1858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1858_, 0, v_val_1849_);
return v___x_1858_;
}
}
}
case 1:
{
lean_object* v_node_1859_; size_t v___x_1860_; size_t v___x_1861_; 
v_node_1859_ = lean_ctor_get(v___x_1847_, 0);
v___x_1860_ = ((size_t)5ULL);
v___x_1861_ = lean_usize_shift_right(v_x_1840_, v___x_1860_);
v_x_1839_ = v_node_1859_;
v_x_1840_ = v___x_1861_;
goto _start;
}
default: 
{
lean_object* v___x_1863_; 
v___x_1863_ = lean_box(0);
return v___x_1863_;
}
}
}
else
{
lean_object* v_ks_1864_; lean_object* v_vs_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; 
v_ks_1864_ = lean_ctor_get(v_x_1839_, 0);
v_vs_1865_ = lean_ctor_get(v_x_1839_, 1);
v___x_1866_ = lean_unsigned_to_nat(0u);
v___x_1867_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_ks_1864_, v_vs_1865_, v___x_1866_, v_x_1841_);
return v___x_1867_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_x_1868_, lean_object* v_x_1869_, lean_object* v_x_1870_){
_start:
{
size_t v_x_2633__boxed_1871_; lean_object* v_res_1872_; 
v_x_2633__boxed_1871_ = lean_unbox_usize(v_x_1869_);
lean_dec(v_x_1869_);
v_res_1872_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_1868_, v_x_2633__boxed_1871_, v_x_1870_);
lean_dec_ref(v_x_1870_);
lean_dec_ref(v_x_1868_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(lean_object* v_x_1873_, lean_object* v_x_1874_){
_start:
{
lean_object* v_fst_1875_; lean_object* v_snd_1876_; uint64_t v___x_1877_; uint64_t v___y_1879_; 
v_fst_1875_ = lean_ctor_get(v_x_1874_, 0);
v_snd_1876_ = lean_ctor_get(v_x_1874_, 1);
v___x_1877_ = lean_string_hash(v_fst_1875_);
if (lean_obj_tag(v_snd_1876_) == 0)
{
uint64_t v___x_1883_; 
v___x_1883_ = 1723ULL;
v___y_1879_ = v___x_1883_;
goto v___jp_1878_;
}
else
{
uint64_t v_hash_1884_; 
v_hash_1884_ = lean_ctor_get_uint64(v_snd_1876_, sizeof(void*)*2);
v___y_1879_ = v_hash_1884_;
goto v___jp_1878_;
}
v___jp_1878_:
{
uint64_t v___x_1880_; size_t v___x_1881_; lean_object* v___x_1882_; 
v___x_1880_ = lean_uint64_mix_hash(v___x_1877_, v___y_1879_);
v___x_1881_ = lean_uint64_to_usize(v___x_1880_);
v___x_1882_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_1873_, v___x_1881_, v_x_1874_);
return v___x_1882_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg___boxed(lean_object* v_x_1885_, lean_object* v_x_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_1885_, v_x_1886_);
lean_dec_ref(v_x_1886_);
lean_dec_ref(v_x_1885_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_1888_, lean_object* v_x_1889_, lean_object* v_x_1890_, lean_object* v_x_1891_){
_start:
{
lean_object* v_ks_1892_; lean_object* v_vs_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1925_; 
v_ks_1892_ = lean_ctor_get(v_x_1888_, 0);
v_vs_1893_ = lean_ctor_get(v_x_1888_, 1);
v_isSharedCheck_1925_ = !lean_is_exclusive(v_x_1888_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1895_ = v_x_1888_;
v_isShared_1896_ = v_isSharedCheck_1925_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_vs_1893_);
lean_inc(v_ks_1892_);
lean_dec(v_x_1888_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1925_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1904_; uint8_t v___x_1905_; 
v___x_1904_ = lean_array_get_size(v_ks_1892_);
v___x_1905_ = lean_nat_dec_lt(v_x_1889_, v___x_1904_);
if (v___x_1905_ == 0)
{
lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
lean_del_object(v___x_1895_);
lean_dec(v_x_1889_);
v___x_1906_ = lean_array_push(v_ks_1892_, v_x_1890_);
v___x_1907_ = lean_array_push(v_vs_1893_, v_x_1891_);
v___x_1908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1906_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
return v___x_1908_;
}
else
{
lean_object* v_fst_1909_; lean_object* v_snd_1910_; lean_object* v_k_x27_1911_; lean_object* v_fst_1912_; lean_object* v_snd_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1924_; 
v_fst_1909_ = lean_ctor_get(v_x_1890_, 0);
v_snd_1910_ = lean_ctor_get(v_x_1890_, 1);
v_k_x27_1911_ = lean_array_fget(v_ks_1892_, v_x_1889_);
v_fst_1912_ = lean_ctor_get(v_k_x27_1911_, 0);
v_snd_1913_ = lean_ctor_get(v_k_x27_1911_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_k_x27_1911_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1915_ = v_k_x27_1911_;
v_isShared_1916_ = v_isSharedCheck_1924_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_snd_1913_);
lean_inc(v_fst_1912_);
lean_dec(v_k_x27_1911_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1924_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
uint8_t v___x_1917_; 
v___x_1917_ = lean_string_dec_eq(v_fst_1909_, v_fst_1912_);
lean_dec(v_fst_1912_);
if (v___x_1917_ == 0)
{
lean_del_object(v___x_1915_);
lean_dec(v_snd_1913_);
goto v___jp_1897_;
}
else
{
uint8_t v___x_1918_; 
v___x_1918_ = lean_name_eq(v_snd_1910_, v_snd_1913_);
lean_dec(v_snd_1913_);
if (v___x_1918_ == 0)
{
lean_del_object(v___x_1915_);
goto v___jp_1897_;
}
else
{
lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
lean_del_object(v___x_1895_);
v___x_1919_ = lean_array_fset(v_ks_1892_, v_x_1889_, v_x_1890_);
v___x_1920_ = lean_array_fset(v_vs_1893_, v_x_1889_, v_x_1891_);
lean_dec(v_x_1889_);
if (v_isShared_1916_ == 0)
{
lean_ctor_set_tag(v___x_1915_, 1);
lean_ctor_set(v___x_1915_, 1, v___x_1920_);
lean_ctor_set(v___x_1915_, 0, v___x_1919_);
v___x_1922_ = v___x_1915_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v___x_1919_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
}
}
}
v___jp_1897_:
{
lean_object* v___x_1899_; 
if (v_isShared_1896_ == 0)
{
v___x_1899_ = v___x_1895_;
goto v_reusejp_1898_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v_ks_1892_);
lean_ctor_set(v_reuseFailAlloc_1903_, 1, v_vs_1893_);
v___x_1899_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1898_;
}
v_reusejp_1898_:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1900_ = lean_unsigned_to_nat(1u);
v___x_1901_ = lean_nat_add(v_x_1889_, v___x_1900_);
lean_dec(v_x_1889_);
v_x_1888_ = v___x_1899_;
v_x_1889_ = v___x_1901_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1926_, lean_object* v_k_1927_, lean_object* v_v_1928_){
_start:
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1929_ = lean_unsigned_to_nat(0u);
v___x_1930_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_n_1926_, v___x_1929_, v_k_1927_, v_v_1928_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(lean_object* v_x_1931_, size_t v_x_1932_, size_t v_x_1933_, lean_object* v_x_1934_, lean_object* v_x_1935_){
_start:
{
if (lean_obj_tag(v_x_1931_) == 0)
{
lean_object* v_es_1936_; size_t v___x_1937_; size_t v___x_1938_; lean_object* v_j_1939_; lean_object* v___x_1940_; uint8_t v___x_1941_; 
v_es_1936_ = lean_ctor_get(v_x_1931_, 0);
v___x_1937_ = ((size_t)31ULL);
v___x_1938_ = lean_usize_land(v_x_1932_, v___x_1937_);
v_j_1939_ = lean_usize_to_nat(v___x_1938_);
v___x_1940_ = lean_array_get_size(v_es_1936_);
v___x_1941_ = lean_nat_dec_lt(v_j_1939_, v___x_1940_);
if (v___x_1941_ == 0)
{
lean_dec(v_j_1939_);
lean_dec(v_x_1935_);
lean_dec_ref(v_x_1934_);
return v_x_1931_;
}
else
{
lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1986_; 
lean_inc_ref(v_es_1936_);
v_isSharedCheck_1986_ = !lean_is_exclusive(v_x_1931_);
if (v_isSharedCheck_1986_ == 0)
{
lean_object* v_unused_1987_; 
v_unused_1987_ = lean_ctor_get(v_x_1931_, 0);
lean_dec(v_unused_1987_);
v___x_1943_ = v_x_1931_;
v_isShared_1944_ = v_isSharedCheck_1986_;
goto v_resetjp_1942_;
}
else
{
lean_dec(v_x_1931_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1986_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v_v_1945_; lean_object* v___x_1946_; lean_object* v_xs_x27_1947_; lean_object* v___y_1949_; 
v_v_1945_ = lean_array_fget(v_es_1936_, v_j_1939_);
v___x_1946_ = lean_box(0);
v_xs_x27_1947_ = lean_array_fset(v_es_1936_, v_j_1939_, v___x_1946_);
switch(lean_obj_tag(v_v_1945_))
{
case 0:
{
lean_object* v_key_1954_; lean_object* v_val_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1971_; 
v_key_1954_ = lean_ctor_get(v_v_1945_, 0);
v_val_1955_ = lean_ctor_get(v_v_1945_, 1);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_v_1945_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1957_ = v_v_1945_;
v_isShared_1958_ = v_isSharedCheck_1971_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_val_1955_);
lean_inc(v_key_1954_);
lean_dec(v_v_1945_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1971_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v_fst_1962_; lean_object* v_snd_1963_; lean_object* v_fst_1964_; lean_object* v_snd_1965_; uint8_t v___x_1966_; 
v_fst_1962_ = lean_ctor_get(v_x_1934_, 0);
v_snd_1963_ = lean_ctor_get(v_x_1934_, 1);
v_fst_1964_ = lean_ctor_get(v_key_1954_, 0);
v_snd_1965_ = lean_ctor_get(v_key_1954_, 1);
v___x_1966_ = lean_string_dec_eq(v_fst_1962_, v_fst_1964_);
if (v___x_1966_ == 0)
{
lean_del_object(v___x_1957_);
goto v___jp_1959_;
}
else
{
uint8_t v___x_1967_; 
v___x_1967_ = lean_name_eq(v_snd_1963_, v_snd_1965_);
if (v___x_1967_ == 0)
{
lean_del_object(v___x_1957_);
goto v___jp_1959_;
}
else
{
lean_object* v___x_1969_; 
lean_dec(v_val_1955_);
lean_dec(v_key_1954_);
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 1, v_x_1935_);
lean_ctor_set(v___x_1957_, 0, v_x_1934_);
v___x_1969_ = v___x_1957_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v_x_1934_);
lean_ctor_set(v_reuseFailAlloc_1970_, 1, v_x_1935_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
v___y_1949_ = v___x_1969_;
goto v___jp_1948_;
}
}
}
v___jp_1959_:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1960_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1954_, v_val_1955_, v_x_1934_, v_x_1935_);
v___x_1961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1961_, 0, v___x_1960_);
v___y_1949_ = v___x_1961_;
goto v___jp_1948_;
}
}
}
case 1:
{
lean_object* v_node_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1984_; 
v_node_1972_ = lean_ctor_get(v_v_1945_, 0);
v_isSharedCheck_1984_ = !lean_is_exclusive(v_v_1945_);
if (v_isSharedCheck_1984_ == 0)
{
v___x_1974_ = v_v_1945_;
v_isShared_1975_ = v_isSharedCheck_1984_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_node_1972_);
lean_dec(v_v_1945_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1984_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
size_t v___x_1976_; size_t v___x_1977_; size_t v___x_1978_; size_t v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1982_; 
v___x_1976_ = ((size_t)5ULL);
v___x_1977_ = lean_usize_shift_right(v_x_1932_, v___x_1976_);
v___x_1978_ = ((size_t)1ULL);
v___x_1979_ = lean_usize_add(v_x_1933_, v___x_1978_);
v___x_1980_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_node_1972_, v___x_1977_, v___x_1979_, v_x_1934_, v_x_1935_);
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 0, v___x_1980_);
v___x_1982_ = v___x_1974_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v___x_1980_);
v___x_1982_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
v___y_1949_ = v___x_1982_;
goto v___jp_1948_;
}
}
}
default: 
{
lean_object* v___x_1985_; 
v___x_1985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1985_, 0, v_x_1934_);
lean_ctor_set(v___x_1985_, 1, v_x_1935_);
v___y_1949_ = v___x_1985_;
goto v___jp_1948_;
}
}
v___jp_1948_:
{
lean_object* v___x_1950_; lean_object* v___x_1952_; 
v___x_1950_ = lean_array_fset(v_xs_x27_1947_, v_j_1939_, v___y_1949_);
lean_dec(v_j_1939_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 0, v___x_1950_);
v___x_1952_ = v___x_1943_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v___x_1950_);
v___x_1952_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
return v___x_1952_;
}
}
}
}
}
else
{
lean_object* v_ks_1988_; lean_object* v_vs_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2007_; 
v_ks_1988_ = lean_ctor_get(v_x_1931_, 0);
v_vs_1989_ = lean_ctor_get(v_x_1931_, 1);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_x_1931_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_1991_ = v_x_1931_;
v_isShared_1992_ = v_isSharedCheck_2007_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_vs_1989_);
lean_inc(v_ks_1988_);
lean_dec(v_x_1931_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2007_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v_ks_1988_);
lean_ctor_set(v_reuseFailAlloc_2006_, 1, v_vs_1989_);
v___x_1994_ = v_reuseFailAlloc_2006_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v_newNode_1995_; size_t v___x_1996_; uint8_t v___x_1997_; 
v_newNode_1995_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v___x_1994_, v_x_1934_, v_x_1935_);
v___x_1996_ = ((size_t)7ULL);
v___x_1997_ = lean_usize_dec_le(v___x_1996_, v_x_1933_);
if (v___x_1997_ == 0)
{
lean_object* v___x_1998_; lean_object* v___x_1999_; uint8_t v___x_2000_; 
v___x_1998_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1995_);
v___x_1999_ = lean_unsigned_to_nat(4u);
v___x_2000_ = lean_nat_dec_lt(v___x_1998_, v___x_1999_);
lean_dec(v___x_1998_);
if (v___x_2000_ == 0)
{
lean_object* v_ks_2001_; lean_object* v_vs_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v_ks_2001_ = lean_ctor_get(v_newNode_1995_, 0);
lean_inc_ref(v_ks_2001_);
v_vs_2002_ = lean_ctor_get(v_newNode_1995_, 1);
lean_inc_ref(v_vs_2002_);
lean_dec_ref(v_newNode_1995_);
v___x_2003_ = lean_unsigned_to_nat(0u);
v___x_2004_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_2005_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_x_1933_, v_ks_2001_, v_vs_2002_, v___x_2003_, v___x_2004_);
lean_dec_ref(v_vs_2002_);
lean_dec_ref(v_ks_2001_);
return v___x_2005_;
}
else
{
return v_newNode_1995_;
}
}
else
{
return v_newNode_1995_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(size_t v_depth_2008_, lean_object* v_keys_2009_, lean_object* v_vals_2010_, lean_object* v_i_2011_, lean_object* v_entries_2012_){
_start:
{
lean_object* v___x_2013_; uint8_t v___x_2014_; 
v___x_2013_ = lean_array_get_size(v_keys_2009_);
v___x_2014_ = lean_nat_dec_lt(v_i_2011_, v___x_2013_);
if (v___x_2014_ == 0)
{
lean_dec(v_i_2011_);
return v_entries_2012_;
}
else
{
lean_object* v_k_2015_; lean_object* v_fst_2016_; lean_object* v_snd_2017_; lean_object* v_v_2018_; uint64_t v___x_2019_; uint64_t v___y_2021_; 
v_k_2015_ = lean_array_fget_borrowed(v_keys_2009_, v_i_2011_);
v_fst_2016_ = lean_ctor_get(v_k_2015_, 0);
v_snd_2017_ = lean_ctor_get(v_k_2015_, 1);
v_v_2018_ = lean_array_fget_borrowed(v_vals_2010_, v_i_2011_);
v___x_2019_ = lean_string_hash(v_fst_2016_);
if (lean_obj_tag(v_snd_2017_) == 0)
{
uint64_t v___x_2033_; 
v___x_2033_ = 1723ULL;
v___y_2021_ = v___x_2033_;
goto v___jp_2020_;
}
else
{
uint64_t v_hash_2034_; 
v_hash_2034_ = lean_ctor_get_uint64(v_snd_2017_, sizeof(void*)*2);
v___y_2021_ = v_hash_2034_;
goto v___jp_2020_;
}
v___jp_2020_:
{
uint64_t v___x_2022_; size_t v_h_2023_; size_t v___x_2024_; lean_object* v___x_2025_; size_t v___x_2026_; size_t v___x_2027_; size_t v___x_2028_; size_t v_h_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2022_ = lean_uint64_mix_hash(v___x_2019_, v___y_2021_);
v_h_2023_ = lean_uint64_to_usize(v___x_2022_);
v___x_2024_ = ((size_t)5ULL);
v___x_2025_ = lean_unsigned_to_nat(1u);
v___x_2026_ = ((size_t)1ULL);
v___x_2027_ = lean_usize_sub(v_depth_2008_, v___x_2026_);
v___x_2028_ = lean_usize_mul(v___x_2024_, v___x_2027_);
v_h_2029_ = lean_usize_shift_right(v_h_2023_, v___x_2028_);
v___x_2030_ = lean_nat_add(v_i_2011_, v___x_2025_);
lean_dec(v_i_2011_);
lean_inc(v_v_2018_);
lean_inc(v_k_2015_);
v___x_2031_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_entries_2012_, v_h_2029_, v_depth_2008_, v_k_2015_, v_v_2018_);
v_i_2011_ = v___x_2030_;
v_entries_2012_ = v___x_2031_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_2035_, lean_object* v_keys_2036_, lean_object* v_vals_2037_, lean_object* v_i_2038_, lean_object* v_entries_2039_){
_start:
{
size_t v_depth_boxed_2040_; lean_object* v_res_2041_; 
v_depth_boxed_2040_ = lean_unbox_usize(v_depth_2035_);
lean_dec(v_depth_2035_);
v_res_2041_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_boxed_2040_, v_keys_2036_, v_vals_2037_, v_i_2038_, v_entries_2039_);
lean_dec_ref(v_vals_2037_);
lean_dec_ref(v_keys_2036_);
return v_res_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_2042_, lean_object* v_x_2043_, lean_object* v_x_2044_, lean_object* v_x_2045_, lean_object* v_x_2046_){
_start:
{
size_t v_x_2813__boxed_2047_; size_t v_x_2814__boxed_2048_; lean_object* v_res_2049_; 
v_x_2813__boxed_2047_ = lean_unbox_usize(v_x_2043_);
lean_dec(v_x_2043_);
v_x_2814__boxed_2048_ = lean_unbox_usize(v_x_2044_);
lean_dec(v_x_2044_);
v_res_2049_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2042_, v_x_2813__boxed_2047_, v_x_2814__boxed_2048_, v_x_2045_, v_x_2046_);
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(lean_object* v_x_2050_, lean_object* v_x_2051_, lean_object* v_x_2052_){
_start:
{
lean_object* v_fst_2053_; lean_object* v_snd_2054_; uint64_t v___x_2055_; uint64_t v___y_2057_; 
v_fst_2053_ = lean_ctor_get(v_x_2051_, 0);
v_snd_2054_ = lean_ctor_get(v_x_2051_, 1);
v___x_2055_ = lean_string_hash(v_fst_2053_);
if (lean_obj_tag(v_snd_2054_) == 0)
{
uint64_t v___x_2062_; 
v___x_2062_ = 1723ULL;
v___y_2057_ = v___x_2062_;
goto v___jp_2056_;
}
else
{
uint64_t v_hash_2063_; 
v_hash_2063_ = lean_ctor_get_uint64(v_snd_2054_, sizeof(void*)*2);
v___y_2057_ = v_hash_2063_;
goto v___jp_2056_;
}
v___jp_2056_:
{
uint64_t v___x_2058_; size_t v___x_2059_; size_t v___x_2060_; lean_object* v___x_2061_; 
v___x_2058_ = lean_uint64_mix_hash(v___x_2055_, v___y_2057_);
v___x_2059_ = lean_uint64_to_usize(v___x_2058_);
v___x_2060_ = ((size_t)1ULL);
v___x_2061_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2050_, v___x_2059_, v___x_2060_, v_x_2051_, v_x_2052_);
return v___x_2061_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f(lean_object* v_m_2066_, lean_object* v_libDir_2067_, lean_object* v_exact_x3f_2068_, lean_object* v_mod_2069_){
_start:
{
lean_object* v_toolchainModules_2071_; lean_object* v___f_2072_; lean_object* v_key_2073_; lean_object* v_a_2075_; lean_object* v___y_2081_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v_toolchainModules_2071_ = lean_ctor_get(v_m_2066_, 9);
lean_inc_ref_n(v_libDir_2067_, 2);
lean_inc_n(v_mod_2069_, 2);
v___f_2072_ = lean_alloc_closure((void*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2072_, 0, v_mod_2069_);
lean_closure_set(v___f_2072_, 1, v_libDir_2067_);
v_key_2073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_2073_, 0, v_libDir_2067_);
lean_ctor_set(v_key_2073_, 1, v_mod_2069_);
v___x_2083_ = lean_st_ref_get(v_toolchainModules_2071_);
v___x_2084_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v___x_2083_, v_key_2073_);
lean_dec(v___x_2083_);
if (lean_obj_tag(v___x_2084_) == 1)
{
lean_object* v_val_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2092_; 
lean_dec_ref_known(v_key_2073_, 2);
lean_dec_ref(v___f_2072_);
lean_dec(v_mod_2069_);
lean_dec_ref(v_exact_x3f_2068_);
lean_dec_ref(v_libDir_2067_);
v_val_2085_ = lean_ctor_get(v___x_2084_, 0);
v_isSharedCheck_2092_ = !lean_is_exclusive(v___x_2084_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2087_ = v___x_2084_;
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_val_2085_);
lean_dec(v___x_2084_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
if (v_isShared_2088_ == 0)
{
lean_ctor_set_tag(v___x_2087_, 0);
v___x_2090_ = v___x_2087_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_val_2085_);
v___x_2090_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
return v___x_2090_;
}
}
}
else
{
lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v_a_2095_; uint8_t v___x_2096_; 
lean_dec(v___x_2084_);
v___x_2093_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
lean_inc_ref(v_libDir_2067_);
lean_inc(v_mod_2069_);
v___x_2094_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2069_, v_libDir_2067_, v___x_2093_);
v_a_2095_ = lean_ctor_get(v___x_2094_, 0);
lean_inc(v_a_2095_);
lean_dec_ref(v___x_2094_);
v___x_2096_ = lean_unbox(v_a_2095_);
lean_dec(v_a_2095_);
if (v___x_2096_ == 0)
{
lean_object* v___x_2097_; 
lean_dec_ref(v___f_2072_);
lean_dec(v_mod_2069_);
lean_dec_ref(v_exact_x3f_2068_);
lean_dec_ref(v_libDir_2067_);
v___x_2097_ = lean_box(0);
v_a_2075_ = v___x_2097_;
goto v___jp_2074_;
}
else
{
lean_object* v___x_2098_; lean_object* v_a_2099_; 
lean_inc(v_mod_2069_);
lean_inc_ref(v_libDir_2067_);
v___x_2098_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_2066_, v_libDir_2067_, v_exact_x3f_2068_, v_mod_2069_);
v_a_2099_ = lean_ctor_get(v___x_2098_, 0);
lean_inc(v_a_2099_);
lean_dec_ref(v___x_2098_);
if (lean_obj_tag(v_a_2099_) == 1)
{
lean_object* v_val_2100_; lean_object* v_fst_2101_; lean_object* v_snd_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v_a_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v_a_2112_; uint8_t v___x_2116_; 
v_val_2100_ = lean_ctor_get(v_a_2099_, 0);
lean_inc(v_val_2100_);
lean_dec_ref_known(v_a_2099_, 1);
v_fst_2101_ = lean_ctor_get(v_val_2100_, 0);
lean_inc(v_fst_2101_);
v_snd_2102_ = lean_ctor_get(v_val_2100_, 1);
lean_inc(v_snd_2102_);
lean_dec(v_val_2100_);
lean_inc_n(v_mod_2069_, 3);
v___x_2103_ = l_Lake_Usage_libRelPath(v_mod_2069_, v___x_2093_);
v___x_2104_ = lean_unsigned_to_nat(1u);
v___x_2105_ = lean_mk_empty_array_with_capacity(v___x_2104_);
v___x_2106_ = lean_array_push(v___x_2105_, v___x_2103_);
v___x_2107_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__0));
lean_inc_ref(v_libDir_2067_);
v___x_2108_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2069_, v_libDir_2067_, v___x_2107_);
v_a_2109_ = lean_ctor_get(v___x_2108_, 0);
lean_inc(v_a_2109_);
lean_dec_ref(v___x_2108_);
v___x_2110_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__1));
v___x_2111_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2069_, v_libDir_2067_, v___x_2110_);
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2112_);
lean_dec_ref(v___x_2111_);
v___x_2116_ = lean_unbox(v_a_2109_);
lean_dec(v_a_2109_);
if (v___x_2116_ == 0)
{
lean_dec(v_a_2112_);
goto v___jp_2113_;
}
else
{
uint8_t v___x_2117_; 
v___x_2117_ = lean_unbox(v_a_2112_);
lean_dec(v_a_2112_);
if (v___x_2117_ == 0)
{
goto v___jp_2113_;
}
else
{
lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; 
lean_inc_n(v_mod_2069_, 2);
v___x_2118_ = l_Lake_Usage_libRelPath(v_mod_2069_, v___x_2107_);
v___x_2119_ = l_Lake_Usage_libRelPath(v_mod_2069_, v___x_2110_);
v___x_2120_ = lean_unsigned_to_nat(2u);
v___x_2121_ = lean_mk_empty_array_with_capacity(v___x_2120_);
v___x_2122_ = lean_array_push(v___x_2121_, v___x_2118_);
v___x_2123_ = lean_array_push(v___x_2122_, v___x_2119_);
v___x_2124_ = l_Array_append___redArg(v___x_2106_, v___x_2123_);
lean_dec_ref(v___x_2123_);
v___x_2125_ = lean_box(0);
v___x_2126_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2102_, v_fst_2101_, v___f_2072_, v_mod_2069_, v___x_2125_, v___x_2124_);
v___y_2081_ = v___x_2126_;
goto v___jp_2080_;
}
}
v___jp_2113_:
{
lean_object* v___x_2114_; lean_object* v___x_2115_; 
v___x_2114_ = lean_box(0);
v___x_2115_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2102_, v_fst_2101_, v___f_2072_, v_mod_2069_, v___x_2114_, v___x_2106_);
v___y_2081_ = v___x_2115_;
goto v___jp_2080_;
}
}
else
{
lean_object* v___x_2127_; 
lean_dec(v_a_2099_);
lean_dec_ref(v___f_2072_);
lean_dec(v_mod_2069_);
lean_dec_ref(v_libDir_2067_);
v___x_2127_ = lean_box(0);
v_a_2075_ = v___x_2127_;
goto v___jp_2074_;
}
}
}
v___jp_2074_:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2076_ = lean_st_ref_take(v_toolchainModules_2071_);
lean_inc(v_a_2075_);
v___x_2077_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v___x_2076_, v_key_2073_, v_a_2075_);
v___x_2078_ = lean_st_ref_put(v_toolchainModules_2071_, v___x_2077_);
v___x_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2079_, 0, v_a_2075_);
return v___x_2079_;
}
v___jp_2080_:
{
if (lean_obj_tag(v___y_2081_) == 0)
{
lean_object* v_a_2082_; 
v_a_2082_ = lean_ctor_get(v___y_2081_, 0);
lean_inc(v_a_2082_);
lean_dec_ref_known(v___y_2081_, 1);
v_a_2075_ = v_a_2082_;
goto v___jp_2074_;
}
else
{
lean_dec_ref_known(v_key_2073_, 2);
return v___y_2081_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___boxed(lean_object* v_m_2128_, lean_object* v_libDir_2129_, lean_object* v_exact_x3f_2130_, lean_object* v_mod_2131_, lean_object* v_a_2132_){
_start:
{
lean_object* v_res_2133_; 
v_res_2133_ = l_Lake_Usage_Memo_toolchainModule_x3f(v_m_2128_, v_libDir_2129_, v_exact_x3f_2130_, v_mod_2131_);
lean_dec_ref(v_m_2128_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0(lean_object* v_00_u03b2_2134_, lean_object* v_x_2135_, lean_object* v_x_2136_, lean_object* v_x_2137_){
_start:
{
lean_object* v___x_2138_; 
v___x_2138_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v_x_2135_, v_x_2136_, v_x_2137_);
return v___x_2138_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(lean_object* v_00_u03b2_2139_, lean_object* v_x_2140_, lean_object* v_x_2141_){
_start:
{
lean_object* v___x_2142_; 
v___x_2142_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_2140_, v_x_2141_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___boxed(lean_object* v_00_u03b2_2143_, lean_object* v_x_2144_, lean_object* v_x_2145_){
_start:
{
lean_object* v_res_2146_; 
v_res_2146_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(v_00_u03b2_2143_, v_x_2144_, v_x_2145_);
lean_dec_ref(v_x_2145_);
lean_dec_ref(v_x_2144_);
return v_res_2146_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(lean_object* v_00_u03b2_2147_, lean_object* v_x_2148_, size_t v_x_2149_, size_t v_x_2150_, lean_object* v_x_2151_, lean_object* v_x_2152_){
_start:
{
lean_object* v___x_2153_; 
v___x_2153_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2148_, v_x_2149_, v_x_2150_, v_x_2151_, v_x_2152_);
return v___x_2153_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2154_, lean_object* v_x_2155_, lean_object* v_x_2156_, lean_object* v_x_2157_, lean_object* v_x_2158_, lean_object* v_x_2159_){
_start:
{
size_t v_x_3149__boxed_2160_; size_t v_x_3150__boxed_2161_; lean_object* v_res_2162_; 
v_x_3149__boxed_2160_ = lean_unbox_usize(v_x_2156_);
lean_dec(v_x_2156_);
v_x_3150__boxed_2161_ = lean_unbox_usize(v_x_2157_);
lean_dec(v_x_2157_);
v_res_2162_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(v_00_u03b2_2154_, v_x_2155_, v_x_3149__boxed_2160_, v_x_3150__boxed_2161_, v_x_2158_, v_x_2159_);
return v_res_2162_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(lean_object* v_00_u03b2_2163_, lean_object* v_x_2164_, size_t v_x_2165_, lean_object* v_x_2166_){
_start:
{
lean_object* v___x_2167_; 
v___x_2167_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_2164_, v_x_2165_, v_x_2166_);
return v___x_2167_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2168_, lean_object* v_x_2169_, lean_object* v_x_2170_, lean_object* v_x_2171_){
_start:
{
size_t v_x_3166__boxed_2172_; lean_object* v_res_2173_; 
v_x_3166__boxed_2172_ = lean_unbox_usize(v_x_2170_);
lean_dec(v_x_2170_);
v_res_2173_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(v_00_u03b2_2168_, v_x_2169_, v_x_3166__boxed_2172_, v_x_2171_);
lean_dec_ref(v_x_2171_);
lean_dec_ref(v_x_2169_);
return v_res_2173_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2174_, lean_object* v_n_2175_, lean_object* v_k_2176_, lean_object* v_v_2177_){
_start:
{
lean_object* v___x_2178_; 
v___x_2178_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v_n_2175_, v_k_2176_, v_v_2177_);
return v___x_2178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2179_, size_t v_depth_2180_, lean_object* v_keys_2181_, lean_object* v_vals_2182_, lean_object* v_heq_2183_, lean_object* v_i_2184_, lean_object* v_entries_2185_){
_start:
{
lean_object* v___x_2186_; 
v___x_2186_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_2180_, v_keys_2181_, v_vals_2182_, v_i_2184_, v_entries_2185_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2187_, lean_object* v_depth_2188_, lean_object* v_keys_2189_, lean_object* v_vals_2190_, lean_object* v_heq_2191_, lean_object* v_i_2192_, lean_object* v_entries_2193_){
_start:
{
size_t v_depth_boxed_2194_; lean_object* v_res_2195_; 
v_depth_boxed_2194_ = lean_unbox_usize(v_depth_2188_);
lean_dec(v_depth_2188_);
v_res_2195_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(v_00_u03b2_2187_, v_depth_boxed_2194_, v_keys_2189_, v_vals_2190_, v_heq_2191_, v_i_2192_, v_entries_2193_);
lean_dec_ref(v_vals_2190_);
lean_dec_ref(v_keys_2189_);
return v_res_2195_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_2196_, lean_object* v_keys_2197_, lean_object* v_vals_2198_, lean_object* v_heq_2199_, lean_object* v_i_2200_, lean_object* v_k_2201_){
_start:
{
lean_object* v___x_2202_; 
v___x_2202_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_2197_, v_vals_2198_, v_i_2200_, v_k_2201_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_2203_, lean_object* v_keys_2204_, lean_object* v_vals_2205_, lean_object* v_heq_2206_, lean_object* v_i_2207_, lean_object* v_k_2208_){
_start:
{
lean_object* v_res_2209_; 
v_res_2209_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(v_00_u03b2_2203_, v_keys_2204_, v_vals_2205_, v_heq_2206_, v_i_2207_, v_k_2208_);
lean_dec_ref(v_k_2208_);
lean_dec_ref(v_vals_2205_);
lean_dec_ref(v_keys_2204_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2210_, lean_object* v_x_2211_, lean_object* v_x_2212_, lean_object* v_x_2213_, lean_object* v_x_2214_){
_start:
{
lean_object* v___x_2215_; 
v___x_2215_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_x_2211_, v_x_2212_, v_x_2213_, v_x_2214_);
return v___x_2215_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File(lean_object* v_m_2216_, lean_object* v_path_2217_){
_start:
{
lean_object* v_files_2219_; lean_object* v___x_2220_; 
v_files_2219_ = lean_ctor_get(v_m_2216_, 0);
lean_inc_ref(v_files_2219_);
lean_dec_ref(v_m_2216_);
v___x_2220_ = l_Lake_Usage_FileMemo_sha256File(v_files_2219_, v_path_2217_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File___boxed(lean_object* v_m_2221_, lean_object* v_path_2222_, lean_object* v_a_2223_){
_start:
{
lean_object* v_res_2224_; 
v_res_2224_ = l_Lake_Usage_Memo_sha256File(v_m_2221_, v_path_2222_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_root(lean_object* v_s_2225_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_2225_);
return v___x_2226_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreUrl(lean_object* v_arg_2229_){
_start:
{
lean_object* v___x_2237_; lean_object* v___x_2238_; uint8_t v___x_2239_; 
v___x_2237_ = lean_string_utf8_byte_size(v_arg_2229_);
v___x_2238_ = lean_unsigned_to_nat(8u);
v___x_2239_ = lean_nat_dec_le(v___x_2238_, v___x_2237_);
if (v___x_2239_ == 0)
{
goto v___jp_2230_;
}
else
{
lean_object* v___x_2240_; lean_object* v___x_2241_; uint8_t v___x_2242_; 
v___x_2240_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__1));
v___x_2241_ = lean_unsigned_to_nat(0u);
v___x_2242_ = lean_string_memcmp(v_arg_2229_, v___x_2240_, v___x_2241_, v___x_2241_, v___x_2238_);
if (v___x_2242_ == 0)
{
goto v___jp_2230_;
}
else
{
return v___x_2242_;
}
}
v___jp_2230_:
{
lean_object* v___x_2231_; lean_object* v___x_2232_; uint8_t v___x_2233_; 
v___x_2231_ = lean_string_utf8_byte_size(v_arg_2229_);
v___x_2232_ = lean_unsigned_to_nat(7u);
v___x_2233_ = lean_nat_dec_le(v___x_2232_, v___x_2231_);
if (v___x_2233_ == 0)
{
return v___x_2233_;
}
else
{
lean_object* v___x_2234_; lean_object* v___x_2235_; uint8_t v___x_2236_; 
v___x_2234_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__0));
v___x_2235_ = lean_unsigned_to_nat(0u);
v___x_2236_ = lean_string_memcmp(v_arg_2229_, v___x_2234_, v___x_2235_, v___x_2235_, v___x_2232_);
return v___x_2236_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreUrl___boxed(lean_object* v_arg_2243_){
_start:
{
uint8_t v_res_2244_; lean_object* v_r_2245_; 
v_res_2244_ = l_Lake_Usage_isStoreUrl(v_arg_2243_);
lean_dec_ref(v_arg_2243_);
v_r_2245_ = lean_box(v_res_2244_);
return v_r_2245_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__2(void){
_start:
{
lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v_suffix_2250_; 
v___x_2248_ = l_Lake_Usage_storeLayout;
v___x_2249_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v_suffix_2250_ = lean_string_append(v___x_2249_, v___x_2248_);
return v_suffix_2250_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__3(void){
_start:
{
lean_object* v_suffix_2251_; lean_object* v___x_2252_; 
v_suffix_2251_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2252_ = lean_string_utf8_byte_size(v_suffix_2251_);
return v___x_2252_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__4(void){
_start:
{
lean_object* v_suffix_2253_; lean_object* v___x_2254_; 
v_suffix_2253_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2254_ = lean_string_length(v_suffix_2253_);
return v___x_2254_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl(lean_object* v_url_2257_, uint8_t v_cacheToken_2258_){
_start:
{
lean_object* v___y_2260_; lean_object* v___y_2261_; lean_object* v___x_2268_; lean_object* v___y_2270_; lean_object* v___x_2302_; lean_object* v___x_2303_; uint8_t v___x_2304_; 
v___x_2268_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v___x_2302_ = lean_string_utf8_byte_size(v_url_2257_);
v___x_2303_ = lean_unsigned_to_nat(1u);
v___x_2304_ = lean_nat_dec_le(v___x_2303_, v___x_2302_);
if (v___x_2304_ == 0)
{
v___y_2270_ = v_url_2257_;
goto v___jp_2269_;
}
else
{
lean_object* v___x_2305_; lean_object* v___x_2306_; uint8_t v___x_2307_; 
v___x_2305_ = lean_unsigned_to_nat(0u);
v___x_2306_ = lean_nat_sub(v___x_2302_, v___x_2303_);
v___x_2307_ = lean_string_memcmp(v_url_2257_, v___x_2268_, v___x_2306_, v___x_2305_, v___x_2303_);
lean_dec(v___x_2306_);
if (v___x_2307_ == 0)
{
v___y_2270_ = v_url_2257_;
goto v___jp_2269_;
}
else
{
lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; 
lean_inc_ref(v_url_2257_);
v___x_2308_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2308_, 0, v_url_2257_);
lean_ctor_set(v___x_2308_, 1, v___x_2305_);
lean_ctor_set(v___x_2308_, 2, v___x_2302_);
v___x_2309_ = l_String_Slice_Pos_prevn(v___x_2308_, v___x_2302_, v___x_2303_);
lean_dec_ref_known(v___x_2308_, 3);
v___x_2310_ = lean_string_utf8_extract_fast(v_url_2257_, v___x_2305_, v___x_2309_);
lean_dec(v___x_2309_);
lean_dec_ref(v_url_2257_);
v___y_2270_ = v___x_2310_;
goto v___jp_2269_;
}
}
v___jp_2259_:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2262_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__0));
v___x_2263_ = lean_string_append(v___y_2261_, v___x_2262_);
v___x_2264_ = lean_string_append(v___x_2263_, v___y_2260_);
v___x_2265_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__1));
v___x_2266_ = lean_string_append(v___x_2264_, v___x_2265_);
v___x_2267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2267_, 0, v___x_2266_);
return v___x_2267_;
}
v___jp_2269_:
{
lean_object* v_suffix_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; uint8_t v___x_2274_; 
v_suffix_2271_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2272_ = lean_string_utf8_byte_size(v___y_2270_);
v___x_2273_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__3, &l_Lake_Usage_SharedStore_ofUrl___closed__3_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__3);
v___x_2274_ = lean_nat_dec_le(v___x_2273_, v___x_2272_);
if (v___x_2274_ == 0)
{
v___y_2260_ = v_suffix_2271_;
v___y_2261_ = v___y_2270_;
goto v___jp_2259_;
}
else
{
lean_object* v___x_2275_; lean_object* v___x_2276_; uint8_t v___x_2277_; 
v___x_2275_ = lean_unsigned_to_nat(0u);
v___x_2276_ = lean_nat_sub(v___x_2272_, v___x_2273_);
v___x_2277_ = lean_string_memcmp(v___y_2270_, v_suffix_2271_, v___x_2276_, v___x_2275_, v___x_2273_);
lean_dec(v___x_2276_);
if (v___x_2277_ == 0)
{
v___y_2260_ = v_suffix_2271_;
v___y_2261_ = v___y_2270_;
goto v___jp_2259_;
}
else
{
lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v_endpoint_2281_; lean_object* v___x_2282_; 
v___x_2278_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__4, &l_Lake_Usage_SharedStore_ofUrl___closed__4_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__4);
lean_inc_ref(v___y_2270_);
v___x_2279_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2279_, 0, v___y_2270_);
lean_ctor_set(v___x_2279_, 1, v___x_2275_);
lean_ctor_set(v___x_2279_, 2, v___x_2272_);
v___x_2280_ = l_String_Slice_Pos_prevn(v___x_2279_, v___x_2272_, v___x_2278_);
lean_dec_ref_known(v___x_2279_, 3);
v_endpoint_2281_ = lean_string_utf8_extract_fast(v___y_2270_, v___x_2275_, v___x_2280_);
lean_dec(v___x_2280_);
lean_inc_ref(v_endpoint_2281_);
v___x_2282_ = l_Lake_urlOrigin_x3f(v_endpoint_2281_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; 
lean_dec_ref(v_endpoint_2281_);
v___x_2283_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__5));
v___x_2284_ = lean_string_append(v___y_2270_, v___x_2283_);
v___x_2285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
return v___x_2285_;
}
else
{
lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2300_; 
lean_dec_ref(v___y_2270_);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2300_ == 0)
{
lean_object* v_unused_2301_; 
v_unused_2301_ = lean_ctor_get(v___x_2282_, 0);
lean_dec(v_unused_2301_);
v___x_2287_ = v___x_2282_;
v_isShared_2288_ = v_isSharedCheck_2300_;
goto v_resetjp_2286_;
}
else
{
lean_dec(v___x_2282_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2300_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2289_; lean_object* v___x_2290_; uint8_t v___x_2291_; lean_object* v_service_2292_; 
v___x_2289_ = lean_box(0);
v___x_2290_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_2291_ = 0;
lean_inc_ref_n(v_endpoint_2281_, 2);
v_service_2292_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v_service_2292_, 0, v___x_2289_);
lean_ctor_set(v_service_2292_, 1, v___x_2290_);
lean_ctor_set(v_service_2292_, 2, v_endpoint_2281_);
lean_ctor_set(v_service_2292_, 3, v___x_2290_);
lean_ctor_set(v_service_2292_, 4, v_endpoint_2281_);
lean_ctor_set(v_service_2292_, 5, v___x_2290_);
lean_ctor_set_uint8(v_service_2292_, sizeof(void*)*6, v___x_2291_);
lean_ctor_set_uint8(v_service_2292_, sizeof(void*)*6 + 1, v___x_2291_);
if (v_cacheToken_2258_ == 0)
{
lean_object* v___x_2294_; 
lean_dec_ref(v_endpoint_2281_);
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 0, v_service_2292_);
v___x_2294_ = v___x_2287_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_service_2292_);
v___x_2294_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
return v___x_2294_;
}
}
else
{
lean_object* v___x_2296_; lean_object* v___x_2298_; 
lean_dec_ref_known(v_service_2292_, 6);
lean_inc_ref(v_endpoint_2281_);
v___x_2296_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v___x_2296_, 0, v___x_2289_);
lean_ctor_set(v___x_2296_, 1, v___x_2290_);
lean_ctor_set(v___x_2296_, 2, v_endpoint_2281_);
lean_ctor_set(v___x_2296_, 3, v___x_2290_);
lean_ctor_set(v___x_2296_, 4, v_endpoint_2281_);
lean_ctor_set(v___x_2296_, 5, v___x_2290_);
lean_ctor_set_uint8(v___x_2296_, sizeof(void*)*6, v_cacheToken_2258_);
lean_ctor_set_uint8(v___x_2296_, sizeof(void*)*6 + 1, v___x_2291_);
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 0, v___x_2296_);
v___x_2298_ = v___x_2287_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v___x_2296_);
v___x_2298_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
return v___x_2298_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl___boxed(lean_object* v_url_2311_, lean_object* v_cacheToken_2312_){
_start:
{
uint8_t v_cacheToken_boxed_2313_; lean_object* v_res_2314_; 
v_cacheToken_boxed_2313_ = lean_unbox(v_cacheToken_2312_);
v_res_2314_ = l_Lake_Usage_SharedStore_ofUrl(v_url_2311_, v_cacheToken_boxed_2313_);
return v_res_2314_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f(lean_object* v_env_2320_, lean_object* v_cfg_2321_, lean_object* v_url_x3f_2322_, uint8_t v_offline_2323_){
_start:
{
if (lean_obj_tag(v_url_x3f_2322_) == 1)
{
lean_object* v_val_2324_; lean_object* v___x_2326_; uint8_t v_isShared_2327_; uint8_t v_isSharedCheck_2349_; 
v_val_2324_ = lean_ctor_get(v_url_x3f_2322_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v_url_x3f_2322_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2326_ = v_url_x3f_2322_;
v_isShared_2327_ = v_isSharedCheck_2349_;
goto v_resetjp_2325_;
}
else
{
lean_inc(v_val_2324_);
lean_dec(v_url_x3f_2322_);
v___x_2326_ = lean_box(0);
v_isShared_2327_ = v_isSharedCheck_2349_;
goto v_resetjp_2325_;
}
v_resetjp_2325_:
{
uint8_t v___x_2328_; lean_object* v___x_2329_; 
v___x_2328_ = 1;
v___x_2329_ = l_Lake_Usage_SharedStore_ofUrl(v_val_2324_, v___x_2328_);
if (lean_obj_tag(v___x_2329_) == 0)
{
lean_object* v_a_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2337_; 
lean_del_object(v___x_2326_);
v_a_2330_ = lean_ctor_get(v___x_2329_, 0);
v_isSharedCheck_2337_ = !lean_is_exclusive(v___x_2329_);
if (v_isSharedCheck_2337_ == 0)
{
v___x_2332_ = v___x_2329_;
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_a_2330_);
lean_dec(v___x_2329_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2335_; 
if (v_isShared_2333_ == 0)
{
v___x_2335_ = v___x_2332_;
goto v_reusejp_2334_;
}
else
{
lean_object* v_reuseFailAlloc_2336_; 
v_reuseFailAlloc_2336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2336_, 0, v_a_2330_);
v___x_2335_ = v_reuseFailAlloc_2336_;
goto v_reusejp_2334_;
}
v_reusejp_2334_:
{
return v___x_2335_;
}
}
}
else
{
lean_object* v_a_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2348_; 
v_a_2338_ = lean_ctor_get(v___x_2329_, 0);
v_isSharedCheck_2348_ = !lean_is_exclusive(v___x_2329_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2340_ = v___x_2329_;
v_isShared_2341_ = v_isSharedCheck_2348_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_a_2338_);
lean_dec(v___x_2329_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2348_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v___x_2343_; 
if (v_isShared_2327_ == 0)
{
lean_ctor_set(v___x_2326_, 0, v_a_2338_);
v___x_2343_ = v___x_2326_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v_a_2338_);
v___x_2343_ = v_reuseFailAlloc_2347_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
lean_object* v___x_2345_; 
if (v_isShared_2341_ == 0)
{
lean_ctor_set(v___x_2340_, 0, v___x_2343_);
v___x_2345_ = v___x_2340_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v___x_2343_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
}
}
}
}
else
{
lean_dec(v_url_x3f_2322_);
if (v_offline_2323_ == 0)
{
lean_object* v___x_2350_; 
v___x_2350_ = l_Lake_Env_cacheTokenService_x3f(v_env_2320_);
if (lean_obj_tag(v___x_2350_) == 1)
{
lean_object* v_val_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2390_; 
v_val_2351_ = lean_ctor_get(v___x_2350_, 0);
v_isSharedCheck_2390_ = !lean_is_exclusive(v___x_2350_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2353_ = v___x_2350_;
v_isShared_2354_ = v_isSharedCheck_2390_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_val_2351_);
lean_dec(v___x_2350_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2390_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v_cacheServices_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; 
v_cacheServices_2355_ = lean_ctor_get(v_cfg_2321_, 3);
v___x_2356_ = lean_box(0);
lean_inc(v_val_2351_);
v___x_2357_ = l_Lean_Name_str___override(v___x_2356_, v_val_2351_);
v___x_2358_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_2355_, v___x_2357_);
lean_dec(v___x_2357_);
if (lean_obj_tag(v___x_2358_) == 1)
{
lean_object* v_val_2359_; lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2382_; 
v_val_2359_ = lean_ctor_get(v___x_2358_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2358_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2361_ = v___x_2358_;
v_isShared_2362_ = v_isSharedCheck_2382_;
goto v_resetjp_2360_;
}
else
{
lean_inc(v_val_2359_);
lean_dec(v___x_2358_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2382_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
uint8_t v_isReservoir_2363_; 
v_isReservoir_2363_ = lean_ctor_get_uint8(v_val_2359_, sizeof(void*)*6 + 1);
if (v_isReservoir_2363_ == 0)
{
lean_object* v_usageEndpoint_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; uint8_t v___x_2367_; 
lean_dec(v_val_2351_);
v_usageEndpoint_2364_ = lean_ctor_get(v_val_2359_, 4);
v___x_2365_ = lean_string_utf8_byte_size(v_usageEndpoint_2364_);
v___x_2366_ = lean_unsigned_to_nat(0u);
v___x_2367_ = lean_nat_dec_eq(v___x_2365_, v___x_2366_);
if (v___x_2367_ == 0)
{
lean_object* v___x_2369_; 
if (v_isShared_2362_ == 0)
{
v___x_2369_ = v___x_2361_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_val_2359_);
v___x_2369_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
lean_object* v___x_2371_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 0, v___x_2369_);
v___x_2371_ = v___x_2353_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v___x_2369_);
v___x_2371_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
return v___x_2371_;
}
}
}
else
{
lean_object* v___x_2374_; 
lean_del_object(v___x_2361_);
lean_dec(v_val_2359_);
lean_del_object(v___x_2353_);
v___x_2374_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2374_;
}
}
else
{
lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2380_; 
lean_del_object(v___x_2361_);
lean_dec(v_val_2359_);
v___x_2375_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2376_ = lean_string_append(v___x_2375_, v_val_2351_);
lean_dec(v_val_2351_);
v___x_2377_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__2));
v___x_2378_ = lean_string_append(v___x_2376_, v___x_2377_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set_tag(v___x_2353_, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2378_);
v___x_2380_ = v___x_2353_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v___x_2378_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
}
else
{
lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2388_; 
lean_dec(v___x_2358_);
v___x_2383_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2384_ = lean_string_append(v___x_2383_, v_val_2351_);
lean_dec(v_val_2351_);
v___x_2385_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__3));
v___x_2386_ = lean_string_append(v___x_2384_, v___x_2385_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set_tag(v___x_2353_, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2386_);
v___x_2388_ = v___x_2353_;
goto v_reusejp_2387_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v___x_2386_);
v___x_2388_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2387_;
}
v_reusejp_2387_:
{
return v___x_2388_;
}
}
}
}
else
{
lean_object* v___x_2391_; 
lean_dec(v___x_2350_);
v___x_2391_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2391_;
}
}
else
{
lean_object* v___x_2392_; 
v___x_2392_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2392_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f___boxed(lean_object* v_env_2393_, lean_object* v_cfg_2394_, lean_object* v_url_x3f_2395_, lean_object* v_offline_2396_){
_start:
{
uint8_t v_offline_boxed_2397_; lean_object* v_res_2398_; 
v_offline_boxed_2397_ = lean_unbox(v_offline_2396_);
v_res_2398_ = l_Lake_Usage_sharedStore_x3f(v_env_2393_, v_cfg_2394_, v_url_x3f_2395_, v_offline_boxed_2397_);
lean_dec_ref(v_cfg_2394_);
lean_dec_ref(v_env_2393_);
return v_res_2398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(size_t v_sz_2399_, size_t v_i_2400_, lean_object* v_bs_2401_){
_start:
{
uint8_t v___x_2402_; 
v___x_2402_ = lean_usize_dec_lt(v_i_2400_, v_sz_2399_);
if (v___x_2402_ == 0)
{
return v_bs_2401_;
}
else
{
lean_object* v_v_2403_; lean_object* v_message_2404_; lean_object* v___x_2405_; lean_object* v_bs_x27_2406_; size_t v___x_2407_; size_t v___x_2408_; lean_object* v___x_2409_; 
v_v_2403_ = lean_array_uget_borrowed(v_bs_2401_, v_i_2400_);
v_message_2404_ = lean_ctor_get(v_v_2403_, 0);
lean_inc_ref(v_message_2404_);
v___x_2405_ = lean_unsigned_to_nat(0u);
v_bs_x27_2406_ = lean_array_uset(v_bs_2401_, v_i_2400_, v___x_2405_);
v___x_2407_ = ((size_t)1ULL);
v___x_2408_ = lean_usize_add(v_i_2400_, v___x_2407_);
v___x_2409_ = lean_array_uset(v_bs_x27_2406_, v_i_2400_, v_message_2404_);
v_i_2400_ = v___x_2408_;
v_bs_2401_ = v___x_2409_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0___boxed(lean_object* v_sz_2411_, lean_object* v_i_2412_, lean_object* v_bs_2413_){
_start:
{
size_t v_sz_boxed_2414_; size_t v_i_boxed_2415_; lean_object* v_res_2416_; 
v_sz_boxed_2414_ = lean_unbox_usize(v_sz_2411_);
lean_dec(v_sz_2411_);
v_i_boxed_2415_ = lean_unbox_usize(v_i_2412_);
lean_dec(v_i_2412_);
v_res_2416_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_boxed_2414_, v_i_boxed_2415_, v_bs_2413_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(lean_object* v_as_2417_, size_t v_i_2418_, size_t v_stop_2419_, lean_object* v_b_2420_){
_start:
{
lean_object* v___y_2422_; uint8_t v___x_2426_; 
v___x_2426_ = lean_usize_dec_eq(v_i_2418_, v_stop_2419_);
if (v___x_2426_ == 0)
{
lean_object* v___x_2427_; uint8_t v_level_2428_; uint8_t v___x_2429_; uint8_t v___x_2430_; 
v___x_2427_ = lean_array_uget_borrowed(v_as_2417_, v_i_2418_);
v_level_2428_ = lean_ctor_get_uint8(v___x_2427_, sizeof(void*)*1);
v___x_2429_ = 2;
v___x_2430_ = l_Lake_instOrdLogLevel_ord(v___x_2429_, v_level_2428_);
if (v___x_2430_ == 2)
{
v___y_2422_ = v_b_2420_;
goto v___jp_2421_;
}
else
{
lean_object* v___x_2431_; 
lean_inc(v___x_2427_);
v___x_2431_ = lean_array_push(v_b_2420_, v___x_2427_);
v___y_2422_ = v___x_2431_;
goto v___jp_2421_;
}
}
else
{
return v_b_2420_;
}
v___jp_2421_:
{
size_t v___x_2423_; size_t v___x_2424_; 
v___x_2423_ = ((size_t)1ULL);
v___x_2424_ = lean_usize_add(v_i_2418_, v___x_2423_);
v_i_2418_ = v___x_2424_;
v_b_2420_ = v___y_2422_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1___boxed(lean_object* v_as_2432_, lean_object* v_i_2433_, lean_object* v_stop_2434_, lean_object* v_b_2435_){
_start:
{
size_t v_i_boxed_2436_; size_t v_stop_boxed_2437_; lean_object* v_res_2438_; 
v_i_boxed_2436_ = lean_unbox_usize(v_i_2433_);
lean_dec(v_i_2433_);
v_stop_boxed_2437_ = lean_unbox_usize(v_stop_2434_);
lean_dec(v_stop_2434_);
v_res_2438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_as_2432_, v_i_boxed_2436_, v_stop_boxed_2437_, v_b_2435_);
lean_dec_ref(v_as_2432_);
return v_res_2438_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(lean_object* v_log_2442_, lean_object* v_default_2443_){
_start:
{
lean_object* v___y_2445_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; uint8_t v___x_2458_; 
v___x_2455_ = lean_unsigned_to_nat(0u);
v___x_2456_ = lean_array_get_size(v_log_2442_);
v___x_2457_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2458_ = lean_nat_dec_lt(v___x_2455_, v___x_2456_);
if (v___x_2458_ == 0)
{
v___y_2445_ = v___x_2457_;
goto v___jp_2444_;
}
else
{
size_t v___x_2459_; size_t v___x_2460_; lean_object* v___x_2461_; 
v___x_2459_ = ((size_t)0ULL);
v___x_2460_ = lean_usize_of_nat(v___x_2456_);
v___x_2461_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_log_2442_, v___x_2459_, v___x_2460_, v___x_2457_);
v___y_2445_ = v___x_2461_;
goto v___jp_2444_;
}
v___jp_2444_:
{
size_t v_sz_2446_; size_t v___x_2447_; lean_object* v_msgs_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; uint8_t v___x_2451_; 
v_sz_2446_ = lean_array_size(v___y_2445_);
v___x_2447_ = ((size_t)0ULL);
v_msgs_2448_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_2446_, v___x_2447_, v___y_2445_);
v___x_2449_ = lean_array_get_size(v_msgs_2448_);
v___x_2450_ = lean_unsigned_to_nat(0u);
v___x_2451_ = lean_nat_dec_eq(v___x_2449_, v___x_2450_);
if (v___x_2451_ == 0)
{
lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; 
v___x_2452_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0));
v___x_2453_ = lean_array_to_list(v_msgs_2448_);
v___x_2454_ = l_String_intercalate(v___x_2452_, v___x_2453_);
return v___x_2454_;
}
else
{
lean_dec_ref(v_msgs_2448_);
lean_inc_ref(v_default_2443_);
return v_default_2443_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___boxed(lean_object* v_log_2462_, lean_object* v_default_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_log_2462_, v_default_2463_);
lean_dec_ref(v_default_2463_);
lean_dec_ref(v_log_2462_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg(lean_object* v_act_2466_){
_start:
{
lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2468_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2469_ = lean_apply_2(v_act_2466_, v___x_2468_, lean_box(0));
if (lean_obj_tag(v___x_2469_) == 0)
{
lean_object* v_a_2470_; lean_object* v___x_2471_; 
v_a_2470_ = lean_ctor_get(v___x_2469_, 0);
lean_inc(v_a_2470_);
lean_dec_ref_known(v___x_2469_, 2);
v___x_2471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2471_, 0, v_a_2470_);
return v___x_2471_;
}
else
{
lean_object* v_a_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v_a_2472_ = lean_ctor_get(v___x_2469_, 1);
lean_inc(v_a_2472_);
lean_dec_ref_known(v___x_2469_, 2);
v___x_2473_ = ((lean_object*)(l_Lake_Usage_tryLog___redArg___closed__0));
v___x_2474_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_a_2472_, v___x_2473_);
lean_dec(v_a_2472_);
v___x_2475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2475_, 0, v___x_2474_);
return v___x_2475_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg___boxed(lean_object* v_act_2476_, lean_object* v_a_2477_){
_start:
{
lean_object* v_res_2478_; 
v_res_2478_ = l_Lake_Usage_tryLog___redArg(v_act_2476_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog(lean_object* v_00_u03b1_2479_, lean_object* v_act_2480_){
_start:
{
lean_object* v___x_2482_; 
v___x_2482_ = l_Lake_Usage_tryLog___redArg(v_act_2480_);
return v___x_2482_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___boxed(lean_object* v_00_u03b1_2483_, lean_object* v_act_2484_, lean_object* v_a_2485_){
_start:
{
lean_object* v_res_2486_; 
v_res_2486_ = l_Lake_Usage_tryLog(v_00_u03b1_2483_, v_act_2484_);
return v_res_2486_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5(void){
_start:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___x_2492_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__0));
v___x_2493_ = lean_unsigned_to_nat(6u);
v___x_2494_ = lean_mk_empty_array_with_capacity(v___x_2493_);
v___x_2495_ = lean_array_push(v___x_2494_, v___x_2492_);
return v___x_2495_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6(void){
_start:
{
lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2496_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__1));
v___x_2497_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__5, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__5_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5);
v___x_2498_ = lean_array_push(v___x_2497_, v___x_2496_);
return v___x_2498_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7(void){
_start:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___x_2499_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__2));
v___x_2500_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__6, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__6_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6);
v___x_2501_ = lean_array_push(v___x_2500_, v___x_2499_);
return v___x_2501_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9(void){
_start:
{
lean_object* v___x_2506_; lean_object* v___x_2507_; 
v___x_2506_ = l_Lake_remoteCacheMaxFileSize;
v___x_2507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2506_);
return v___x_2507_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10(void){
_start:
{
lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; 
v___x_2508_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__9, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__9_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9);
v___x_2509_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__8));
v___x_2510_ = l_Lake_TransferLimits_args(v___x_2509_, v___x_2508_);
return v___x_2510_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0(lean_object* v_a_2519_, lean_object* v_url_2520_, uint8_t v_x_2521_, lean_object* v_args_2522_, lean_object* v___y_2523_){
_start:
{
lean_object* v___y_2526_; lean_object* v___y_2527_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v_val_2540_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2530_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__3));
v___x_2531_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__4));
v___x_2532_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__7, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__7_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7);
v___x_2533_ = lean_array_push(v___x_2532_, v_a_2519_);
v___x_2534_ = lean_array_push(v___x_2533_, v___x_2530_);
v___x_2535_ = lean_array_push(v___x_2534_, v___x_2531_);
v___x_2536_ = l_Array_append___redArg(v_args_2522_, v___x_2535_);
lean_dec_ref(v___x_2535_);
v___x_2537_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__10, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__10_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10);
v___x_2538_ = l_Array_append___redArg(v___x_2536_, v___x_2537_);
v___x_2569_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__15));
v___x_2570_ = lean_io_getenv(v___x_2569_);
if (lean_obj_tag(v___x_2570_) == 0)
{
lean_object* v___x_2571_; 
v___x_2571_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__16));
v_val_2540_ = v___x_2571_;
goto v___jp_2539_;
}
else
{
lean_object* v_val_2572_; 
v_val_2572_ = lean_ctor_get(v___x_2570_, 0);
lean_inc(v_val_2572_);
lean_dec_ref_known(v___x_2570_, 1);
v_val_2540_ = v_val_2572_;
goto v___jp_2539_;
}
v___jp_2525_:
{
lean_object* v___x_2528_; lean_object* v___x_2529_; 
v___x_2528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2528_, 0, v___y_2527_);
lean_ctor_set(v___x_2528_, 1, v___y_2526_);
v___x_2529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2528_);
lean_ctor_set(v___x_2529_, 1, v___y_2523_);
return v___x_2529_;
}
v___jp_2539_:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; uint8_t v___x_2546_; uint8_t v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v___x_2541_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__11));
v___x_2542_ = lean_array_push(v___x_2538_, v_url_2520_);
v___x_2543_ = lean_box(0);
v___x_2544_ = lean_unsigned_to_nat(0u);
v___x_2545_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__12));
v___x_2546_ = 1;
v___x_2547_ = 0;
lean_inc_ref(v_val_2540_);
v___x_2548_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2548_, 0, v___x_2541_);
lean_ctor_set(v___x_2548_, 1, v_val_2540_);
lean_ctor_set(v___x_2548_, 2, v___x_2542_);
lean_ctor_set(v___x_2548_, 3, v___x_2543_);
lean_ctor_set(v___x_2548_, 4, v___x_2545_);
lean_ctor_set_uint8(v___x_2548_, sizeof(void*)*5, v___x_2546_);
lean_ctor_set_uint8(v___x_2548_, sizeof(void*)*5 + 1, v___x_2547_);
v___x_2549_ = lean_array_get_size(v___y_2523_);
v___x_2550_ = l_Lake_outputProc(v___x_2548_, v___x_2543_, v___x_2546_);
lean_dec_ref_known(v___x_2548_, 5);
if (lean_obj_tag(v___x_2550_) == 0)
{
lean_object* v_a_2551_; lean_object* v_stdout_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; 
lean_dec_ref(v_val_2540_);
v_a_2551_ = lean_ctor_get(v___x_2550_, 0);
lean_inc(v_a_2551_);
lean_dec_ref_known(v___x_2550_, 1);
v_stdout_2552_ = lean_ctor_get(v_a_2551_, 0);
v___x_2553_ = lean_string_utf8_byte_size(v_stdout_2552_);
lean_inc_ref(v_stdout_2552_);
v___x_2554_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2554_, 0, v_stdout_2552_);
lean_ctor_set(v___x_2554_, 1, v___x_2544_);
lean_ctor_set(v___x_2554_, 2, v___x_2553_);
v___x_2555_ = l_String_Slice_trimAscii(v___x_2554_);
v___x_2556_ = l_String_Slice_toNat_x3f(v___x_2555_);
lean_dec_ref(v___x_2555_);
if (lean_obj_tag(v___x_2556_) == 0)
{
v___y_2526_ = v_a_2551_;
v___y_2527_ = v___x_2544_;
goto v___jp_2525_;
}
else
{
lean_object* v_val_2557_; 
v_val_2557_ = lean_ctor_get(v___x_2556_, 0);
lean_inc(v_val_2557_);
lean_dec_ref_known(v___x_2556_, 1);
v___y_2526_ = v_a_2551_;
v___y_2527_ = v_val_2557_;
goto v___jp_2525_;
}
}
else
{
lean_object* v_a_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; uint8_t v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; 
v_a_2558_ = lean_ctor_get(v___x_2550_, 0);
lean_inc(v_a_2558_);
lean_dec_ref_known(v___x_2550_, 1);
v___x_2559_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__13));
v___x_2560_ = lean_string_append(v___x_2559_, v_val_2540_);
lean_dec_ref(v_val_2540_);
v___x_2561_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__14));
v___x_2562_ = lean_string_append(v___x_2560_, v___x_2561_);
v___x_2563_ = lean_io_error_to_string(v_a_2558_);
v___x_2564_ = lean_string_append(v___x_2562_, v___x_2563_);
lean_dec_ref(v___x_2563_);
v___x_2565_ = 3;
v___x_2566_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2566_, 0, v___x_2564_);
lean_ctor_set_uint8(v___x_2566_, sizeof(void*)*1, v___x_2565_);
v___x_2567_ = lean_array_push(v___y_2523_, v___x_2566_);
v___x_2568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2568_, 0, v___x_2549_);
lean_ctor_set(v___x_2568_, 1, v___x_2567_);
return v___x_2568_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___boxed(lean_object* v_a_2573_, lean_object* v_url_2574_, lean_object* v_x_2575_, lean_object* v_args_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_){
_start:
{
uint8_t v_x_12186__boxed_2579_; lean_object* v_res_2580_; 
v_x_12186__boxed_2579_ = lean_unbox(v_x_2575_);
v_res_2580_ = l_Lake_Usage_SharedStore_getFile___lam__0(v_a_2573_, v_url_2574_, v_x_12186__boxed_2579_, v_args_2576_, v___y_2577_);
return v_res_2580_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1(lean_object* v_a_2581_, lean_object* v___y_2582_){
_start:
{
lean_object* v_val_2585_; lean_object* v___x_2587_; 
v___x_2587_ = l_Lake_removeFileIfExists(v_a_2581_);
if (lean_obj_tag(v___x_2587_) == 0)
{
lean_object* v_a_2588_; lean_object* v___x_2590_; uint8_t v_isShared_2591_; uint8_t v_isSharedCheck_2595_; 
v_a_2588_ = lean_ctor_get(v___x_2587_, 0);
v_isSharedCheck_2595_ = !lean_is_exclusive(v___x_2587_);
if (v_isSharedCheck_2595_ == 0)
{
v___x_2590_ = v___x_2587_;
v_isShared_2591_ = v_isSharedCheck_2595_;
goto v_resetjp_2589_;
}
else
{
lean_inc(v_a_2588_);
lean_dec(v___x_2587_);
v___x_2590_ = lean_box(0);
v_isShared_2591_ = v_isSharedCheck_2595_;
goto v_resetjp_2589_;
}
v_resetjp_2589_:
{
lean_object* v___x_2593_; 
if (v_isShared_2591_ == 0)
{
lean_ctor_set_tag(v___x_2590_, 1);
v___x_2593_ = v___x_2590_;
goto v_reusejp_2592_;
}
else
{
lean_object* v_reuseFailAlloc_2594_; 
v_reuseFailAlloc_2594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2594_, 0, v_a_2588_);
v___x_2593_ = v_reuseFailAlloc_2594_;
goto v_reusejp_2592_;
}
v_reusejp_2592_:
{
v_val_2585_ = v___x_2593_;
goto v___jp_2584_;
}
}
}
else
{
lean_object* v_a_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2603_; 
v_a_2596_ = lean_ctor_get(v___x_2587_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2587_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2598_ = v___x_2587_;
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_a_2596_);
lean_dec(v___x_2587_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v___x_2601_; 
if (v_isShared_2599_ == 0)
{
lean_ctor_set_tag(v___x_2598_, 0);
v___x_2601_ = v___x_2598_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_a_2596_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
v_val_2585_ = v___x_2601_;
goto v___jp_2584_;
}
}
}
v___jp_2584_:
{
lean_object* v___x_2586_; 
v___x_2586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2586_, 0, v_val_2585_);
lean_ctor_set(v___x_2586_, 1, v___y_2582_);
return v___x_2586_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1___boxed(lean_object* v_a_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2604_, v___y_2605_);
lean_dec_ref(v_a_2604_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile(lean_object* v_s_2614_, lean_object* v_url_2615_, lean_object* v_dest_2616_, lean_object* v_check_2617_, lean_object* v_a_2618_){
_start:
{
uint8_t v_r_2621_; lean_object* v___y_2622_; lean_object* v_a_2626_; lean_object* v_a_2627_; lean_object* v___x_2629_; 
lean_inc_ref(v_dest_2616_);
v___x_2629_ = l_Lake_createParentDirs(v_dest_2616_);
if (lean_obj_tag(v___x_2629_) == 0)
{
lean_object* v___x_2630_; 
lean_dec_ref_known(v___x_2629_, 1);
lean_inc_ref(v_dest_2616_);
v___x_2630_ = l_Lake_uniqueTmpPath(v_dest_2616_);
if (lean_obj_tag(v___x_2630_) == 0)
{
lean_object* v_a_2631_; lean_object* v___f_2632_; lean_object* v_a_2634_; lean_object* v_a_2635_; lean_object* v_a_2639_; lean_object* v_a_2640_; uint8_t v___x_2645_; uint8_t v___x_2646_; lean_object* v___x_2647_; 
v_a_2631_ = lean_ctor_get(v___x_2630_, 0);
lean_inc_n(v_a_2631_, 2);
lean_dec_ref_known(v___x_2630_, 1);
lean_inc_ref_n(v_url_2615_, 3);
v___f_2632_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___lam__0___boxed), 6, 2);
lean_closure_set(v___f_2632_, 0, v_a_2631_);
lean_closure_set(v___f_2632_, 1, v_url_2615_);
v___x_2645_ = l_Lake_CacheService_sendsCacheToken(v_s_2614_, v_url_2615_);
v___x_2646_ = 0;
v___x_2647_ = l_Lake_withCacheTokenRequest___redArg(v_url_2615_, v___x_2645_, v___f_2632_, v___x_2646_, v_a_2618_);
if (lean_obj_tag(v___x_2647_) == 0)
{
lean_object* v_a_2648_; lean_object* v_snd_2649_; lean_object* v_fst_2650_; lean_object* v_a_2651_; lean_object* v_fst_2652_; uint32_t v_exitCode_2653_; lean_object* v_stderr_2654_; uint32_t v___x_2655_; uint8_t v___x_2656_; 
v_a_2648_ = lean_ctor_get(v___x_2647_, 0);
lean_inc(v_a_2648_);
v_snd_2649_ = lean_ctor_get(v_a_2648_, 1);
v_fst_2650_ = lean_ctor_get(v_snd_2649_, 0);
lean_inc(v_fst_2650_);
v_a_2651_ = lean_ctor_get(v___x_2647_, 1);
lean_inc(v_a_2651_);
lean_dec_ref_known(v___x_2647_, 2);
v_fst_2652_ = lean_ctor_get(v_a_2648_, 0);
lean_inc(v_fst_2652_);
lean_dec(v_a_2648_);
v_exitCode_2653_ = lean_ctor_get_uint32(v_fst_2650_, sizeof(void*)*2);
v_stderr_2654_ = lean_ctor_get(v_fst_2650_, 1);
lean_inc_ref(v_stderr_2654_);
lean_dec(v_fst_2650_);
v___x_2655_ = 0;
v___x_2656_ = lean_uint32_dec_eq(v_exitCode_2653_, v___x_2655_);
if (v___x_2656_ == 0)
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v_str_2661_; lean_object* v_startInclusive_2662_; lean_object* v_endExclusive_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; uint8_t v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
lean_dec(v_fst_2652_);
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
v___x_2657_ = lean_unsigned_to_nat(0u);
v___x_2658_ = lean_string_utf8_byte_size(v_stderr_2654_);
v___x_2659_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2659_, 0, v_stderr_2654_);
lean_ctor_set(v___x_2659_, 1, v___x_2657_);
lean_ctor_set(v___x_2659_, 2, v___x_2658_);
v___x_2660_ = l_String_Slice_trimAscii(v___x_2659_);
v_str_2661_ = lean_ctor_get(v___x_2660_, 0);
lean_inc_ref(v_str_2661_);
v_startInclusive_2662_ = lean_ctor_get(v___x_2660_, 1);
lean_inc(v_startInclusive_2662_);
v_endExclusive_2663_ = lean_ctor_get(v___x_2660_, 2);
lean_inc(v_endExclusive_2663_);
lean_dec_ref(v___x_2660_);
v___x_2664_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__0));
v___x_2665_ = lean_string_append(v_url_2615_, v___x_2664_);
v___x_2666_ = lean_uint32_to_nat(v_exitCode_2653_);
v___x_2667_ = l_Nat_reprFast(v___x_2666_);
v___x_2668_ = lean_string_append(v___x_2665_, v___x_2667_);
lean_dec_ref(v___x_2667_);
v___x_2669_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__1));
v___x_2670_ = lean_string_append(v___x_2668_, v___x_2669_);
v___x_2671_ = lean_string_utf8_extract_fast(v_str_2661_, v_startInclusive_2662_, v_endExclusive_2663_);
lean_dec(v_endExclusive_2663_);
lean_dec(v_startInclusive_2662_);
lean_dec_ref(v_str_2661_);
v___x_2672_ = lean_string_append(v___x_2670_, v___x_2671_);
lean_dec_ref(v___x_2671_);
v___x_2673_ = 3;
v___x_2674_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2674_, 0, v___x_2672_);
lean_ctor_set_uint8(v___x_2674_, sizeof(void*)*1, v___x_2673_);
v___x_2675_ = lean_array_get_size(v_a_2651_);
v___x_2676_ = lean_array_push(v_a_2651_, v___x_2674_);
v_a_2634_ = v___x_2675_;
v_a_2635_ = v___x_2676_;
goto v___jp_2633_;
}
else
{
lean_object* v___x_2677_; uint8_t v___x_2678_; 
lean_dec_ref(v_stderr_2654_);
v___x_2677_ = lean_unsigned_to_nat(404u);
v___x_2678_ = lean_nat_dec_eq(v_fst_2652_, v___x_2677_);
if (v___x_2678_ == 0)
{
lean_object* v___x_2679_; uint8_t v___x_2680_; 
v___x_2679_ = lean_unsigned_to_nat(200u);
v___x_2680_ = lean_nat_dec_eq(v_fst_2652_, v___x_2679_);
if (v___x_2680_ == 0)
{
lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; uint8_t v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
v___x_2681_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_2682_ = lean_string_append(v_url_2615_, v___x_2681_);
v___x_2683_ = l_Nat_reprFast(v_fst_2652_);
v___x_2684_ = lean_string_append(v___x_2682_, v___x_2683_);
lean_dec_ref(v___x_2683_);
v___x_2685_ = 3;
v___x_2686_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2686_, 0, v___x_2684_);
lean_ctor_set_uint8(v___x_2686_, sizeof(void*)*1, v___x_2685_);
v___x_2687_ = lean_array_get_size(v_a_2651_);
v___x_2688_ = lean_array_push(v_a_2651_, v___x_2686_);
v_a_2634_ = v___x_2687_;
v_a_2635_ = v___x_2688_;
goto v___jp_2633_;
}
else
{
lean_object* v___x_2689_; 
lean_dec(v_fst_2652_);
lean_dec_ref(v_url_2615_);
lean_inc(v_a_2631_);
v___x_2689_ = lean_apply_3(v_check_2617_, v_a_2631_, v_a_2651_, lean_box(0));
if (lean_obj_tag(v___x_2689_) == 0)
{
lean_object* v_a_2690_; lean_object* v___x_2691_; 
v_a_2690_ = lean_ctor_get(v___x_2689_, 1);
lean_inc(v_a_2690_);
lean_dec_ref_known(v___x_2689_, 2);
v___x_2691_ = lean_io_rename(v_a_2631_, v_dest_2616_);
lean_dec_ref(v_dest_2616_);
if (lean_obj_tag(v___x_2691_) == 0)
{
lean_object* v___x_2693_; uint8_t v_isShared_2694_; uint8_t v_isSharedCheck_2699_; 
v_isSharedCheck_2699_ = !lean_is_exclusive(v___x_2691_);
if (v_isSharedCheck_2699_ == 0)
{
lean_object* v_unused_2700_; 
v_unused_2700_ = lean_ctor_get(v___x_2691_, 0);
lean_dec(v_unused_2700_);
v___x_2693_ = v___x_2691_;
v_isShared_2694_ = v_isSharedCheck_2699_;
goto v_resetjp_2692_;
}
else
{
lean_dec(v___x_2691_);
v___x_2693_ = lean_box(0);
v_isShared_2694_ = v_isSharedCheck_2699_;
goto v_resetjp_2692_;
}
v_resetjp_2692_:
{
lean_object* v___x_2695_; lean_object* v___x_2697_; 
v___x_2695_ = lean_box(v___x_2656_);
if (v_isShared_2694_ == 0)
{
lean_ctor_set(v___x_2693_, 0, v___x_2695_);
v___x_2697_ = v___x_2693_;
goto v_reusejp_2696_;
}
else
{
lean_object* v_reuseFailAlloc_2698_; 
v_reuseFailAlloc_2698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2698_, 0, v___x_2695_);
v___x_2697_ = v_reuseFailAlloc_2698_;
goto v_reusejp_2696_;
}
v_reusejp_2696_:
{
v_a_2639_ = v___x_2697_;
v_a_2640_ = v_a_2690_;
goto v___jp_2638_;
}
}
}
else
{
lean_object* v_a_2701_; lean_object* v___x_2702_; uint8_t v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; 
v_a_2701_ = lean_ctor_get(v___x_2691_, 0);
lean_inc(v_a_2701_);
lean_dec_ref_known(v___x_2691_, 1);
v___x_2702_ = lean_io_error_to_string(v_a_2701_);
v___x_2703_ = 3;
v___x_2704_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2704_, 0, v___x_2702_);
lean_ctor_set_uint8(v___x_2704_, sizeof(void*)*1, v___x_2703_);
v___x_2705_ = lean_array_get_size(v_a_2690_);
v___x_2706_ = lean_array_push(v_a_2690_, v___x_2704_);
v_a_2634_ = v___x_2705_;
v_a_2635_ = v___x_2706_;
goto v___jp_2633_;
}
}
else
{
lean_object* v_a_2707_; lean_object* v_a_2708_; 
lean_dec_ref(v_dest_2616_);
v_a_2707_ = lean_ctor_get(v___x_2689_, 0);
lean_inc(v_a_2707_);
v_a_2708_ = lean_ctor_get(v___x_2689_, 1);
lean_inc(v_a_2708_);
lean_dec_ref_known(v___x_2689_, 2);
v_a_2634_ = v_a_2707_;
v_a_2635_ = v_a_2708_;
goto v___jp_2633_;
}
}
}
else
{
lean_object* v___x_2709_; 
lean_dec(v_fst_2652_);
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
lean_dec_ref(v_url_2615_);
v___x_2709_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v_a_2639_ = v___x_2709_;
v_a_2640_ = v_a_2651_;
goto v___jp_2638_;
}
}
}
else
{
lean_object* v_a_2710_; lean_object* v_a_2711_; 
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
lean_dec_ref(v_url_2615_);
v_a_2710_ = lean_ctor_get(v___x_2647_, 0);
lean_inc(v_a_2710_);
v_a_2711_ = lean_ctor_get(v___x_2647_, 1);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___x_2647_, 2);
v_a_2634_ = v_a_2710_;
v_a_2635_ = v_a_2711_;
goto v___jp_2633_;
}
v___jp_2633_:
{
lean_object* v___x_2636_; lean_object* v_a_2637_; 
v___x_2636_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2631_, v_a_2635_);
lean_dec(v_a_2631_);
v_a_2637_ = lean_ctor_get(v___x_2636_, 1);
lean_inc(v_a_2637_);
lean_dec_ref(v___x_2636_);
v_a_2626_ = v_a_2634_;
v_a_2627_ = v_a_2637_;
goto v___jp_2625_;
}
v___jp_2638_:
{
lean_object* v___x_2641_; lean_object* v_a_2642_; lean_object* v_a_2643_; uint8_t v___x_2644_; 
v___x_2641_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2631_, v_a_2640_);
lean_dec(v_a_2631_);
v_a_2642_ = lean_ctor_get(v___x_2641_, 1);
lean_inc(v_a_2642_);
lean_dec_ref(v___x_2641_);
v_a_2643_ = lean_ctor_get(v_a_2639_, 0);
lean_inc(v_a_2643_);
lean_dec_ref(v_a_2639_);
v___x_2644_ = lean_unbox(v_a_2643_);
lean_dec(v_a_2643_);
v_r_2621_ = v___x_2644_;
v___y_2622_ = v_a_2642_;
goto v___jp_2620_;
}
}
else
{
lean_object* v_a_2712_; lean_object* v___x_2713_; uint8_t v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; 
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
lean_dec_ref(v_url_2615_);
lean_dec_ref(v_s_2614_);
v_a_2712_ = lean_ctor_get(v___x_2630_, 0);
lean_inc(v_a_2712_);
lean_dec_ref_known(v___x_2630_, 1);
v___x_2713_ = lean_io_error_to_string(v_a_2712_);
v___x_2714_ = 3;
v___x_2715_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2715_, 0, v___x_2713_);
lean_ctor_set_uint8(v___x_2715_, sizeof(void*)*1, v___x_2714_);
v___x_2716_ = lean_array_get_size(v_a_2618_);
v___x_2717_ = lean_array_push(v_a_2618_, v___x_2715_);
v___x_2718_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2716_);
lean_ctor_set(v___x_2718_, 1, v___x_2717_);
return v___x_2718_;
}
}
else
{
lean_object* v_a_2719_; lean_object* v___x_2720_; uint8_t v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; 
lean_dec_ref(v_check_2617_);
lean_dec_ref(v_dest_2616_);
lean_dec_ref(v_url_2615_);
lean_dec_ref(v_s_2614_);
v_a_2719_ = lean_ctor_get(v___x_2629_, 0);
lean_inc(v_a_2719_);
lean_dec_ref_known(v___x_2629_, 1);
v___x_2720_ = lean_io_error_to_string(v_a_2719_);
v___x_2721_ = 3;
v___x_2722_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2722_, 0, v___x_2720_);
lean_ctor_set_uint8(v___x_2722_, sizeof(void*)*1, v___x_2721_);
v___x_2723_ = lean_array_get_size(v_a_2618_);
v___x_2724_ = lean_array_push(v_a_2618_, v___x_2722_);
v___x_2725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2725_, 0, v___x_2723_);
lean_ctor_set(v___x_2725_, 1, v___x_2724_);
return v___x_2725_;
}
v___jp_2620_:
{
lean_object* v___x_2623_; lean_object* v___x_2624_; 
v___x_2623_ = lean_box(v_r_2621_);
v___x_2624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2624_, 0, v___x_2623_);
lean_ctor_set(v___x_2624_, 1, v___y_2622_);
return v___x_2624_;
}
v___jp_2625_:
{
lean_object* v___x_2628_; 
v___x_2628_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2628_, 0, v_a_2626_);
lean_ctor_set(v___x_2628_, 1, v_a_2627_);
return v___x_2628_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___boxed(lean_object* v_s_2726_, lean_object* v_url_2727_, lean_object* v_dest_2728_, lean_object* v_check_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_){
_start:
{
lean_object* v_res_2732_; 
v_res_2732_ = l_Lake_Usage_SharedStore_getFile(v_s_2726_, v_url_2727_, v_dest_2728_, v_check_2729_, v_a_2730_);
return v_res_2732_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(lean_object* v_h_2735_, lean_object* v_file_2736_, lean_object* v___y_2737_){
_start:
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Lake_sha256File(v_file_2736_);
if (lean_obj_tag(v___x_2739_) == 0)
{
lean_object* v_a_2740_; uint8_t v___x_2741_; 
v_a_2740_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_a_2740_);
lean_dec_ref_known(v___x_2739_, 1);
v___x_2741_ = l_Lake_instBEqSha256_beq(v_a_2740_, v_h_2735_);
lean_dec(v_a_2740_);
if (v___x_2741_ == 0)
{
lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; uint8_t v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; 
v___x_2742_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_2743_ = lean_string_append(v___x_2742_, v_h_2735_);
v___x_2744_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_2745_ = lean_string_append(v___x_2743_, v___x_2744_);
v___x_2746_ = 3;
v___x_2747_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2747_, 0, v___x_2745_);
lean_ctor_set_uint8(v___x_2747_, sizeof(void*)*1, v___x_2746_);
v___x_2748_ = lean_array_get_size(v___y_2737_);
v___x_2749_ = lean_array_push(v___y_2737_, v___x_2747_);
v___x_2750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2750_, 0, v___x_2748_);
lean_ctor_set(v___x_2750_, 1, v___x_2749_);
return v___x_2750_;
}
else
{
lean_object* v___x_2751_; lean_object* v___x_2752_; 
v___x_2751_ = lean_box(0);
v___x_2752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2751_);
lean_ctor_set(v___x_2752_, 1, v___y_2737_);
return v___x_2752_;
}
}
else
{
lean_object* v_a_2753_; lean_object* v___x_2754_; uint8_t v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; 
v_a_2753_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_a_2753_);
lean_dec_ref_known(v___x_2739_, 1);
v___x_2754_ = lean_io_error_to_string(v_a_2753_);
v___x_2755_ = 3;
v___x_2756_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2756_, 0, v___x_2754_);
lean_ctor_set_uint8(v___x_2756_, sizeof(void*)*1, v___x_2755_);
v___x_2757_ = lean_array_get_size(v___y_2737_);
v___x_2758_ = lean_array_push(v___y_2737_, v___x_2756_);
v___x_2759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2759_, 0, v___x_2757_);
lean_ctor_set(v___x_2759_, 1, v___x_2758_);
return v___x_2759_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed(lean_object* v_h_2760_, lean_object* v_file_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_){
_start:
{
lean_object* v_res_2764_; 
v_res_2764_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(v_h_2760_, v_file_2761_, v___y_2762_);
lean_dec_ref(v_file_2761_);
lean_dec_ref(v_h_2760_);
return v_res_2764_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(lean_object* v_s_2767_, lean_object* v_h_2768_, lean_object* v_dest_2769_){
_start:
{
lean_object* v_check_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
lean_inc_ref(v_h_2768_);
v_check_2771_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed), 4, 1);
lean_closure_set(v_check_2771_, 0, v_h_2768_);
lean_inc_ref(v_s_2767_);
v___x_2772_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_2767_, v_h_2768_);
lean_dec_ref(v_h_2768_);
lean_inc_ref(v_dest_2769_);
v___x_2773_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_2773_, 0, v_s_2767_);
lean_closure_set(v___x_2773_, 1, v___x_2772_);
lean_closure_set(v___x_2773_, 2, v_dest_2769_);
lean_closure_set(v___x_2773_, 3, v_check_2771_);
v___x_2774_ = l_Lake_Usage_tryLog___redArg(v___x_2773_);
if (lean_obj_tag(v___x_2774_) == 0)
{
lean_object* v_a_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2783_; 
lean_dec_ref(v_dest_2769_);
v_a_2775_ = lean_ctor_get(v___x_2774_, 0);
v_isSharedCheck_2783_ = !lean_is_exclusive(v___x_2774_);
if (v_isSharedCheck_2783_ == 0)
{
v___x_2777_ = v___x_2774_;
v_isShared_2778_ = v_isSharedCheck_2783_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_a_2775_);
lean_dec(v___x_2774_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2783_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2782_; 
v_reuseFailAlloc_2782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2782_, 0, v_a_2775_);
v___x_2780_ = v_reuseFailAlloc_2782_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
lean_object* v___x_2781_; 
v___x_2781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2781_, 0, v___x_2780_);
return v___x_2781_;
}
}
}
else
{
lean_object* v_a_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2812_; 
v_a_2784_ = lean_ctor_get(v___x_2774_, 0);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2774_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2786_ = v___x_2774_;
v_isShared_2787_ = v_isSharedCheck_2812_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_a_2784_);
lean_dec(v___x_2774_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2812_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
uint8_t v___x_2788_; 
v___x_2788_ = lean_unbox(v_a_2784_);
lean_dec(v_a_2784_);
if (v___x_2788_ == 0)
{
lean_object* v___x_2789_; lean_object* v___x_2790_; 
lean_del_object(v___x_2786_);
lean_dec_ref(v_dest_2769_);
v___x_2789_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_2790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2790_, 0, v___x_2789_);
return v___x_2790_;
}
else
{
lean_object* v___x_2791_; 
v___x_2791_ = l_IO_FS_readBinFile(v_dest_2769_);
lean_dec_ref(v_dest_2769_);
if (lean_obj_tag(v___x_2791_) == 0)
{
lean_object* v_a_2792_; lean_object* v___x_2794_; uint8_t v_isShared_2795_; uint8_t v_isSharedCheck_2803_; 
v_a_2792_ = lean_ctor_get(v___x_2791_, 0);
v_isSharedCheck_2803_ = !lean_is_exclusive(v___x_2791_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2794_ = v___x_2791_;
v_isShared_2795_ = v_isSharedCheck_2803_;
goto v_resetjp_2793_;
}
else
{
lean_inc(v_a_2792_);
lean_dec(v___x_2791_);
v___x_2794_ = lean_box(0);
v_isShared_2795_ = v_isSharedCheck_2803_;
goto v_resetjp_2793_;
}
v_resetjp_2793_:
{
lean_object* v___x_2796_; lean_object* v___x_2798_; 
v___x_2796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2796_, 0, v_a_2792_);
if (v_isShared_2787_ == 0)
{
lean_ctor_set(v___x_2786_, 0, v___x_2796_);
v___x_2798_ = v___x_2786_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v___x_2796_);
v___x_2798_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
lean_object* v___x_2800_; 
if (v_isShared_2795_ == 0)
{
lean_ctor_set(v___x_2794_, 0, v___x_2798_);
v___x_2800_ = v___x_2794_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v___x_2798_);
v___x_2800_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
return v___x_2800_;
}
}
}
}
else
{
lean_object* v_a_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2811_; 
lean_del_object(v___x_2786_);
v_a_2804_ = lean_ctor_get(v___x_2791_, 0);
v_isSharedCheck_2811_ = !lean_is_exclusive(v___x_2791_);
if (v_isSharedCheck_2811_ == 0)
{
v___x_2806_ = v___x_2791_;
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_a_2804_);
lean_dec(v___x_2791_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___x_2809_; 
if (v_isShared_2807_ == 0)
{
v___x_2809_ = v___x_2806_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v_a_2804_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___boxed(lean_object* v_s_2813_, lean_object* v_h_2814_, lean_object* v_dest_2815_, lean_object* v_a_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_s_2813_, v_h_2814_, v_dest_2815_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(lean_object* v_f_2818_){
_start:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_2820_) == 0)
{
lean_object* v_a_2821_; lean_object* v_fst_2822_; lean_object* v_snd_2823_; lean_object* v_r_2824_; 
v_a_2821_ = lean_ctor_get(v___x_2820_, 0);
lean_inc(v_a_2821_);
lean_dec_ref_known(v___x_2820_, 1);
v_fst_2822_ = lean_ctor_get(v_a_2821_, 0);
lean_inc(v_fst_2822_);
v_snd_2823_ = lean_ctor_get(v_a_2821_, 1);
lean_inc_n(v_snd_2823_, 2);
lean_dec(v_a_2821_);
v_r_2824_ = lean_apply_3(v_f_2818_, v_fst_2822_, v_snd_2823_, lean_box(0));
if (lean_obj_tag(v_r_2824_) == 0)
{
lean_object* v_a_2825_; lean_object* v___x_2826_; 
v_a_2825_ = lean_ctor_get(v_r_2824_, 0);
lean_inc(v_a_2825_);
lean_dec_ref_known(v_r_2824_, 1);
v___x_2826_ = lean_io_remove_file(v_snd_2823_);
lean_dec(v_snd_2823_);
if (lean_obj_tag(v___x_2826_) == 0)
{
lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2833_; 
v_isSharedCheck_2833_ = !lean_is_exclusive(v___x_2826_);
if (v_isSharedCheck_2833_ == 0)
{
lean_object* v_unused_2834_; 
v_unused_2834_ = lean_ctor_get(v___x_2826_, 0);
lean_dec(v_unused_2834_);
v___x_2828_ = v___x_2826_;
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
else
{
lean_dec(v___x_2826_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2831_; 
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v_a_2825_);
v___x_2831_ = v___x_2828_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_a_2825_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
}
else
{
lean_object* v_a_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_dec(v_a_2825_);
v_a_2835_ = lean_ctor_get(v___x_2826_, 0);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2826_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2826_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_a_2835_);
lean_dec(v___x_2826_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
else
{
lean_object* v_a_2843_; lean_object* v___x_2844_; 
v_a_2843_ = lean_ctor_get(v_r_2824_, 0);
lean_inc(v_a_2843_);
lean_dec_ref_known(v_r_2824_, 1);
v___x_2844_ = lean_io_remove_file(v_snd_2823_);
lean_dec(v_snd_2823_);
if (lean_obj_tag(v___x_2844_) == 0)
{
lean_object* v___x_2846_; uint8_t v_isShared_2847_; uint8_t v_isSharedCheck_2851_; 
v_isSharedCheck_2851_ = !lean_is_exclusive(v___x_2844_);
if (v_isSharedCheck_2851_ == 0)
{
lean_object* v_unused_2852_; 
v_unused_2852_ = lean_ctor_get(v___x_2844_, 0);
lean_dec(v_unused_2852_);
v___x_2846_ = v___x_2844_;
v_isShared_2847_ = v_isSharedCheck_2851_;
goto v_resetjp_2845_;
}
else
{
lean_dec(v___x_2844_);
v___x_2846_ = lean_box(0);
v_isShared_2847_ = v_isSharedCheck_2851_;
goto v_resetjp_2845_;
}
v_resetjp_2845_:
{
lean_object* v___x_2849_; 
if (v_isShared_2847_ == 0)
{
lean_ctor_set_tag(v___x_2846_, 1);
lean_ctor_set(v___x_2846_, 0, v_a_2843_);
v___x_2849_ = v___x_2846_;
goto v_reusejp_2848_;
}
else
{
lean_object* v_reuseFailAlloc_2850_; 
v_reuseFailAlloc_2850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2850_, 0, v_a_2843_);
v___x_2849_ = v_reuseFailAlloc_2850_;
goto v_reusejp_2848_;
}
v_reusejp_2848_:
{
return v___x_2849_;
}
}
}
else
{
lean_object* v_a_2853_; lean_object* v___x_2855_; uint8_t v_isShared_2856_; uint8_t v_isSharedCheck_2860_; 
lean_dec(v_a_2843_);
v_a_2853_ = lean_ctor_get(v___x_2844_, 0);
v_isSharedCheck_2860_ = !lean_is_exclusive(v___x_2844_);
if (v_isSharedCheck_2860_ == 0)
{
v___x_2855_ = v___x_2844_;
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
else
{
lean_inc(v_a_2853_);
lean_dec(v___x_2844_);
v___x_2855_ = lean_box(0);
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
v_resetjp_2854_:
{
lean_object* v___x_2858_; 
if (v_isShared_2856_ == 0)
{
v___x_2858_ = v___x_2855_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2853_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
}
}
}
else
{
lean_object* v_a_2861_; lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2868_; 
lean_dec_ref(v_f_2818_);
v_a_2861_ = lean_ctor_get(v___x_2820_, 0);
v_isSharedCheck_2868_ = !lean_is_exclusive(v___x_2820_);
if (v_isSharedCheck_2868_ == 0)
{
v___x_2863_ = v___x_2820_;
v_isShared_2864_ = v_isSharedCheck_2868_;
goto v_resetjp_2862_;
}
else
{
lean_inc(v_a_2861_);
lean_dec(v___x_2820_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2868_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v___x_2866_; 
if (v_isShared_2864_ == 0)
{
v___x_2866_ = v___x_2863_;
goto v_reusejp_2865_;
}
else
{
lean_object* v_reuseFailAlloc_2867_; 
v_reuseFailAlloc_2867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2867_, 0, v_a_2861_);
v___x_2866_ = v_reuseFailAlloc_2867_;
goto v_reusejp_2865_;
}
v_reusejp_2865_:
{
return v___x_2866_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg___boxed(lean_object* v_f_2869_, lean_object* v___y_2870_){
_start:
{
lean_object* v_res_2871_; 
v_res_2871_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_2869_);
return v_res_2871_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(lean_object* v_00_u03b1_2872_, lean_object* v_f_2873_){
_start:
{
lean_object* v___x_2875_; 
v___x_2875_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_2873_);
return v___x_2875_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___boxed(lean_object* v_00_u03b1_2876_, lean_object* v_f_2877_, lean_object* v___y_2878_){
_start:
{
lean_object* v_res_2879_; 
v_res_2879_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(v_00_u03b1_2876_, v_f_2877_);
return v_res_2879_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0(lean_object* v_x_2880_, lean_object* v___y_2881_){
_start:
{
lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2883_ = lean_box(0);
v___x_2884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2884_, 0, v___x_2883_);
lean_ctor_set(v___x_2884_, 1, v___y_2881_);
return v___x_2884_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0___boxed(lean_object* v_x_2885_, lean_object* v___y_2886_, lean_object* v___y_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__0(v_x_2885_, v___y_2886_);
lean_dec_ref(v_x_2885_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1(lean_object* v_s_2889_, lean_object* v_path_2890_, lean_object* v___f_2891_, lean_object* v_x_2892_, lean_object* v_tmp_2893_){
_start:
{
lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; 
lean_inc_ref(v_s_2889_);
v___x_2895_ = l_Lake_CacheService_remoteUsageUrl(v_s_2889_, v_path_2890_);
lean_inc_ref(v_tmp_2893_);
v___x_2896_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_2896_, 0, v_s_2889_);
lean_closure_set(v___x_2896_, 1, v___x_2895_);
lean_closure_set(v___x_2896_, 2, v_tmp_2893_);
lean_closure_set(v___x_2896_, 3, v___f_2891_);
v___x_2897_ = l_Lake_Usage_tryLog___redArg(v___x_2896_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_object* v_a_2898_; lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2906_; 
lean_dec_ref(v_tmp_2893_);
v_a_2898_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2906_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2906_ == 0)
{
v___x_2900_ = v___x_2897_;
v_isShared_2901_ = v_isSharedCheck_2906_;
goto v_resetjp_2899_;
}
else
{
lean_inc(v_a_2898_);
lean_dec(v___x_2897_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2906_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
lean_object* v___x_2903_; 
if (v_isShared_2901_ == 0)
{
v___x_2903_ = v___x_2900_;
goto v_reusejp_2902_;
}
else
{
lean_object* v_reuseFailAlloc_2905_; 
v_reuseFailAlloc_2905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2905_, 0, v_a_2898_);
v___x_2903_ = v_reuseFailAlloc_2905_;
goto v_reusejp_2902_;
}
v_reusejp_2902_:
{
lean_object* v___x_2904_; 
v___x_2904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2904_, 0, v___x_2903_);
return v___x_2904_;
}
}
}
else
{
lean_object* v_a_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2935_; 
v_a_2907_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2935_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2909_ = v___x_2897_;
v_isShared_2910_ = v_isSharedCheck_2935_;
goto v_resetjp_2908_;
}
else
{
lean_inc(v_a_2907_);
lean_dec(v___x_2897_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2935_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
uint8_t v___x_2911_; 
v___x_2911_ = lean_unbox(v_a_2907_);
lean_dec(v_a_2907_);
if (v___x_2911_ == 0)
{
lean_object* v___x_2912_; lean_object* v___x_2913_; 
lean_del_object(v___x_2909_);
lean_dec_ref(v_tmp_2893_);
v___x_2912_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_2913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2913_, 0, v___x_2912_);
return v___x_2913_;
}
else
{
lean_object* v___x_2914_; 
v___x_2914_ = l_IO_FS_readBinFile(v_tmp_2893_);
lean_dec_ref(v_tmp_2893_);
if (lean_obj_tag(v___x_2914_) == 0)
{
lean_object* v_a_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2926_; 
v_a_2915_ = lean_ctor_get(v___x_2914_, 0);
v_isSharedCheck_2926_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2926_ == 0)
{
v___x_2917_ = v___x_2914_;
v_isShared_2918_ = v_isSharedCheck_2926_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_a_2915_);
lean_dec(v___x_2914_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2926_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v___x_2919_; lean_object* v___x_2921_; 
v___x_2919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2919_, 0, v_a_2915_);
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 0, v___x_2919_);
v___x_2921_ = v___x_2909_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2925_; 
v_reuseFailAlloc_2925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2925_, 0, v___x_2919_);
v___x_2921_ = v_reuseFailAlloc_2925_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
lean_object* v___x_2923_; 
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 0, v___x_2921_);
v___x_2923_ = v___x_2917_;
goto v_reusejp_2922_;
}
else
{
lean_object* v_reuseFailAlloc_2924_; 
v_reuseFailAlloc_2924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2924_, 0, v___x_2921_);
v___x_2923_ = v_reuseFailAlloc_2924_;
goto v_reusejp_2922_;
}
v_reusejp_2922_:
{
return v___x_2923_;
}
}
}
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_del_object(v___x_2909_);
v_a_2927_ = lean_ctor_get(v___x_2914_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2914_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2914_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed(lean_object* v_s_2936_, lean_object* v_path_2937_, lean_object* v___f_2938_, lean_object* v_x_2939_, lean_object* v_tmp_2940_, lean_object* v___y_2941_){
_start:
{
lean_object* v_res_2942_; 
v_res_2942_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__1(v_s_2936_, v_path_2937_, v___f_2938_, v_x_2939_, v_tmp_2940_);
lean_dec(v_x_2939_);
lean_dec_ref(v_path_2937_);
return v_res_2942_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f(lean_object* v_s_2944_, lean_object* v_path_2945_){
_start:
{
lean_object* v___f_2947_; lean_object* v___f_2948_; lean_object* v___x_2949_; 
v___f_2947_ = ((lean_object*)(l_Lake_Usage_SharedStore_getObject_x3f___closed__0));
v___f_2948_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2948_, 0, v_s_2944_);
lean_closure_set(v___f_2948_, 1, v_path_2945_);
lean_closure_set(v___f_2948_, 2, v___f_2947_);
v___x_2949_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_2948_);
return v___x_2949_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___boxed(lean_object* v_s_2950_, lean_object* v_path_2951_, lean_object* v_a_2952_){
_start:
{
lean_object* v_res_2953_; 
v_res_2953_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_2950_, v_path_2951_);
return v_res_2953_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(lean_object* v_s_2956_, lean_object* v_url_2957_, lean_object* v_a_2958_){
_start:
{
lean_object* v___x_2960_; 
lean_inc_ref(v_url_2957_);
v___x_2960_ = l_Lake_CacheService_getRemoteObject(v_s_2956_, v_url_2957_, v_a_2958_);
if (lean_obj_tag(v___x_2960_) == 0)
{
lean_object* v_a_2961_; lean_object* v_a_2962_; lean_object* v___x_2964_; uint8_t v_isShared_2965_; uint8_t v_isSharedCheck_3010_; 
v_a_2961_ = lean_ctor_get(v___x_2960_, 0);
v_a_2962_ = lean_ctor_get(v___x_2960_, 1);
v_isSharedCheck_3010_ = !lean_is_exclusive(v___x_2960_);
if (v_isSharedCheck_3010_ == 0)
{
v___x_2964_ = v___x_2960_;
v_isShared_2965_ = v_isSharedCheck_3010_;
goto v_resetjp_2963_;
}
else
{
lean_inc(v_a_2962_);
lean_inc(v_a_2961_);
lean_dec(v___x_2960_);
v___x_2964_ = lean_box(0);
v_isShared_2965_ = v_isSharedCheck_3010_;
goto v_resetjp_2963_;
}
v_resetjp_2963_:
{
lean_object* v_code_2966_; lean_object* v_body_2967_; lean_object* v___x_2968_; uint8_t v___x_2969_; 
v_code_2966_ = lean_ctor_get(v_a_2961_, 0);
v_body_2967_ = lean_ctor_get(v_a_2961_, 2);
lean_inc_ref(v_body_2967_);
v___x_2968_ = lean_unsigned_to_nat(404u);
v___x_2969_ = lean_nat_dec_eq(v_code_2966_, v___x_2968_);
if (v___x_2969_ == 0)
{
lean_object* v___x_2970_; uint8_t v___x_2971_; 
v___x_2970_ = lean_unsigned_to_nat(200u);
v___x_2971_ = lean_nat_dec_eq(v_code_2966_, v___x_2970_);
if (v___x_2971_ == 0)
{
lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; uint8_t v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2981_; 
lean_inc(v_code_2966_);
lean_dec_ref(v_body_2967_);
lean_dec(v_a_2961_);
v___x_2972_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_2973_ = lean_string_append(v_url_2957_, v___x_2972_);
v___x_2974_ = l_Nat_reprFast(v_code_2966_);
v___x_2975_ = lean_string_append(v___x_2973_, v___x_2974_);
lean_dec_ref(v___x_2974_);
v___x_2976_ = 3;
v___x_2977_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2977_, 0, v___x_2975_);
lean_ctor_set_uint8(v___x_2977_, sizeof(void*)*1, v___x_2976_);
v___x_2978_ = lean_array_get_size(v_a_2962_);
v___x_2979_ = lean_array_push(v_a_2962_, v___x_2977_);
if (v_isShared_2965_ == 0)
{
lean_ctor_set_tag(v___x_2964_, 1);
lean_ctor_set(v___x_2964_, 1, v___x_2979_);
lean_ctor_set(v___x_2964_, 0, v___x_2978_);
v___x_2981_ = v___x_2964_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v___x_2978_);
lean_ctor_set(v_reuseFailAlloc_2982_, 1, v___x_2979_);
v___x_2981_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
return v___x_2981_;
}
}
else
{
lean_object* v___x_2983_; lean_object* v___x_2984_; 
v___x_2983_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0));
v___x_2984_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_2961_, v___x_2983_);
lean_dec(v_a_2961_);
if (lean_obj_tag(v___x_2984_) == 1)
{
lean_object* v_val_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2996_; 
lean_dec_ref(v_url_2957_);
v_val_2985_ = lean_ctor_get(v___x_2984_, 0);
v_isSharedCheck_2996_ = !lean_is_exclusive(v___x_2984_);
if (v_isSharedCheck_2996_ == 0)
{
v___x_2987_ = v___x_2984_;
v_isShared_2988_ = v_isSharedCheck_2996_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_val_2985_);
lean_dec(v___x_2984_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_2996_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2989_; lean_object* v___x_2991_; 
v___x_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2989_, 0, v_body_2967_);
lean_ctor_set(v___x_2989_, 1, v_val_2985_);
if (v_isShared_2988_ == 0)
{
lean_ctor_set(v___x_2987_, 0, v___x_2989_);
v___x_2991_ = v___x_2987_;
goto v_reusejp_2990_;
}
else
{
lean_object* v_reuseFailAlloc_2995_; 
v_reuseFailAlloc_2995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2995_, 0, v___x_2989_);
v___x_2991_ = v_reuseFailAlloc_2995_;
goto v_reusejp_2990_;
}
v_reusejp_2990_:
{
lean_object* v___x_2993_; 
if (v_isShared_2965_ == 0)
{
lean_ctor_set(v___x_2964_, 0, v___x_2991_);
v___x_2993_ = v___x_2964_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v___x_2991_);
lean_ctor_set(v_reuseFailAlloc_2994_, 1, v_a_2962_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
return v___x_2993_;
}
}
}
}
else
{
lean_object* v___x_2997_; lean_object* v___x_2998_; uint8_t v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3004_; 
lean_dec(v___x_2984_);
lean_dec_ref(v_body_2967_);
v___x_2997_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1));
v___x_2998_ = lean_string_append(v_url_2957_, v___x_2997_);
v___x_2999_ = 3;
v___x_3000_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3000_, 0, v___x_2998_);
lean_ctor_set_uint8(v___x_3000_, sizeof(void*)*1, v___x_2999_);
v___x_3001_ = lean_array_get_size(v_a_2962_);
v___x_3002_ = lean_array_push(v_a_2962_, v___x_3000_);
if (v_isShared_2965_ == 0)
{
lean_ctor_set_tag(v___x_2964_, 1);
lean_ctor_set(v___x_2964_, 1, v___x_3002_);
lean_ctor_set(v___x_2964_, 0, v___x_3001_);
v___x_3004_ = v___x_2964_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v___x_3001_);
lean_ctor_set(v_reuseFailAlloc_3005_, 1, v___x_3002_);
v___x_3004_ = v_reuseFailAlloc_3005_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
return v___x_3004_;
}
}
}
}
else
{
lean_object* v___x_3006_; lean_object* v___x_3008_; 
lean_dec_ref(v_body_2967_);
lean_dec(v_a_2961_);
lean_dec_ref(v_url_2957_);
v___x_3006_ = lean_box(0);
if (v_isShared_2965_ == 0)
{
lean_ctor_set(v___x_2964_, 0, v___x_3006_);
v___x_3008_ = v___x_2964_;
goto v_reusejp_3007_;
}
else
{
lean_object* v_reuseFailAlloc_3009_; 
v_reuseFailAlloc_3009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3009_, 0, v___x_3006_);
lean_ctor_set(v_reuseFailAlloc_3009_, 1, v_a_2962_);
v___x_3008_ = v_reuseFailAlloc_3009_;
goto v_reusejp_3007_;
}
v_reusejp_3007_:
{
return v___x_3008_;
}
}
}
}
else
{
lean_object* v_a_3011_; lean_object* v_a_3012_; lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3019_; 
lean_dec_ref(v_url_2957_);
v_a_3011_ = lean_ctor_get(v___x_2960_, 0);
v_a_3012_ = lean_ctor_get(v___x_2960_, 1);
v_isSharedCheck_3019_ = !lean_is_exclusive(v___x_2960_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_3014_ = v___x_2960_;
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
else
{
lean_inc(v_a_3012_);
lean_inc(v_a_3011_);
lean_dec(v___x_2960_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3019_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3017_; 
if (v_isShared_3015_ == 0)
{
v___x_3017_ = v___x_3014_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v_a_3011_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v_a_3012_);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___boxed(lean_object* v_s_3020_, lean_object* v_url_3021_, lean_object* v_a_3022_, lean_object* v_a_3023_){
_start:
{
lean_object* v_res_3024_; 
v_res_3024_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3020_, v_url_3021_, v_a_3022_);
return v_res_3024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(size_t v_sz_3025_, size_t v_i_3026_, lean_object* v_bs_3027_){
_start:
{
uint8_t v___x_3028_; 
v___x_3028_ = lean_usize_dec_lt(v_i_3026_, v_sz_3025_);
if (v___x_3028_ == 0)
{
lean_object* v___x_3029_; 
v___x_3029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3029_, 0, v_bs_3027_);
return v___x_3029_;
}
else
{
lean_object* v_v_3030_; lean_object* v___x_3031_; 
v_v_3030_ = lean_array_uget_borrowed(v_bs_3027_, v_i_3026_);
lean_inc(v_v_3030_);
v___x_3031_ = l_Lake_Sha256_fromJson_x3f(v_v_3030_);
if (lean_obj_tag(v___x_3031_) == 0)
{
lean_object* v_a_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3039_; 
lean_dec_ref(v_bs_3027_);
v_a_3032_ = lean_ctor_get(v___x_3031_, 0);
v_isSharedCheck_3039_ = !lean_is_exclusive(v___x_3031_);
if (v_isSharedCheck_3039_ == 0)
{
v___x_3034_ = v___x_3031_;
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_dec(v___x_3031_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v___x_3037_; 
if (v_isShared_3035_ == 0)
{
v___x_3037_ = v___x_3034_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3038_; 
v_reuseFailAlloc_3038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3038_, 0, v_a_3032_);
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
lean_object* v_a_3040_; lean_object* v___x_3041_; lean_object* v_bs_x27_3042_; size_t v___x_3043_; size_t v___x_3044_; lean_object* v___x_3045_; 
v_a_3040_ = lean_ctor_get(v___x_3031_, 0);
lean_inc(v_a_3040_);
lean_dec_ref_known(v___x_3031_, 1);
v___x_3041_ = lean_unsigned_to_nat(0u);
v_bs_x27_3042_ = lean_array_uset(v_bs_3027_, v_i_3026_, v___x_3041_);
v___x_3043_ = ((size_t)1ULL);
v___x_3044_ = lean_usize_add(v_i_3026_, v___x_3043_);
v___x_3045_ = lean_array_uset(v_bs_x27_3042_, v_i_3026_, v_a_3040_);
v_i_3026_ = v___x_3044_;
v_bs_3027_ = v___x_3045_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0___boxed(lean_object* v_sz_3047_, lean_object* v_i_3048_, lean_object* v_bs_3049_){
_start:
{
size_t v_sz_boxed_3050_; size_t v_i_boxed_3051_; lean_object* v_res_3052_; 
v_sz_boxed_3050_ = lean_unbox_usize(v_sz_3047_);
lean_dec(v_sz_3047_);
v_i_boxed_3051_ = lean_unbox_usize(v_i_3048_);
lean_dec(v_i_3048_);
v_res_3052_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_boxed_3050_, v_i_boxed_3051_, v_bs_3049_);
return v_res_3052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(lean_object* v_x_3055_){
_start:
{
if (lean_obj_tag(v_x_3055_) == 4)
{
lean_object* v_elems_3056_; size_t v_sz_3057_; size_t v___x_3058_; lean_object* v___x_3059_; 
v_elems_3056_ = lean_ctor_get(v_x_3055_, 0);
lean_inc_ref(v_elems_3056_);
lean_dec_ref_known(v_x_3055_, 1);
v_sz_3057_ = lean_array_size(v_elems_3056_);
v___x_3058_ = ((size_t)0ULL);
v___x_3059_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_3057_, v___x_3058_, v_elems_3056_);
return v___x_3059_;
}
else
{
lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
v___x_3060_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0));
v___x_3061_ = lean_unsigned_to_nat(80u);
v___x_3062_ = l_Lean_Json_pretty(v_x_3055_, v___x_3061_);
v___x_3063_ = lean_string_append(v___x_3060_, v___x_3062_);
lean_dec_ref(v___x_3062_);
v___x_3064_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1));
v___x_3065_ = lean_string_append(v___x_3063_, v___x_3064_);
v___x_3066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3065_);
return v___x_3066_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0(lean_object* v_s_3072_, lean_object* v_url_3073_, lean_object* v___y_3074_){
_start:
{
lean_object* v___x_3076_; 
lean_inc_ref(v_url_3073_);
v___x_3076_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3072_, v_url_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3076_) == 0)
{
lean_object* v_a_3077_; lean_object* v_a_3078_; lean_object* v___x_3080_; uint8_t v_isShared_3081_; uint8_t v_isSharedCheck_3113_; 
v_a_3077_ = lean_ctor_get(v___x_3076_, 0);
v_a_3078_ = lean_ctor_get(v___x_3076_, 1);
v_isSharedCheck_3113_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3080_ = v___x_3076_;
v_isShared_3081_ = v_isSharedCheck_3113_;
goto v_resetjp_3079_;
}
else
{
lean_inc(v_a_3078_);
lean_inc(v_a_3077_);
lean_dec(v___x_3076_);
v___x_3080_ = lean_box(0);
v_isShared_3081_ = v_isSharedCheck_3113_;
goto v_resetjp_3079_;
}
v_resetjp_3079_:
{
lean_object* v_a_3083_; 
if (lean_obj_tag(v_a_3077_) == 1)
{
lean_object* v_val_3094_; lean_object* v_fst_3095_; lean_object* v_snd_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3110_; 
v_val_3094_ = lean_ctor_get(v_a_3077_, 0);
lean_inc(v_val_3094_);
lean_dec_ref_known(v_a_3077_, 1);
v_fst_3095_ = lean_ctor_get(v_val_3094_, 0);
v_snd_3096_ = lean_ctor_get(v_val_3094_, 1);
v_isSharedCheck_3110_ = !lean_is_exclusive(v_val_3094_);
if (v_isSharedCheck_3110_ == 0)
{
v___x_3098_ = v_val_3094_;
v_isShared_3099_ = v_isSharedCheck_3110_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_snd_3096_);
lean_inc(v_fst_3095_);
lean_dec(v_val_3094_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3110_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v___x_3100_; 
v___x_3100_ = l_Lean_Json_parse(v_fst_3095_);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; 
lean_del_object(v___x_3098_);
lean_dec(v_snd_3096_);
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3101_);
lean_dec_ref_known(v___x_3100_, 1);
v_a_3083_ = v_a_3101_;
goto v___jp_3082_;
}
else
{
lean_object* v_a_3102_; lean_object* v___x_3103_; 
v_a_3102_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3102_);
lean_dec_ref_known(v___x_3100_, 1);
v___x_3103_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_3102_);
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v_a_3104_; 
lean_del_object(v___x_3098_);
lean_dec(v_snd_3096_);
v_a_3104_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3104_);
lean_dec_ref_known(v___x_3103_, 1);
v_a_3083_ = v_a_3104_;
goto v___jp_3082_;
}
else
{
lean_object* v_a_3105_; lean_object* v___x_3107_; 
lean_del_object(v___x_3080_);
lean_dec_ref(v_url_3073_);
v_a_3105_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3105_);
lean_dec_ref_known(v___x_3103_, 1);
if (v_isShared_3099_ == 0)
{
lean_ctor_set(v___x_3098_, 0, v_a_3105_);
v___x_3107_ = v___x_3098_;
goto v_reusejp_3106_;
}
else
{
lean_object* v_reuseFailAlloc_3109_; 
v_reuseFailAlloc_3109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3109_, 0, v_a_3105_);
lean_ctor_set(v_reuseFailAlloc_3109_, 1, v_snd_3096_);
v___x_3107_ = v_reuseFailAlloc_3109_;
goto v_reusejp_3106_;
}
v_reusejp_3106_:
{
lean_object* v___x_3108_; 
v___x_3108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3108_, 0, v___x_3107_);
lean_ctor_set(v___x_3108_, 1, v_a_3078_);
return v___x_3108_;
}
}
}
}
}
else
{
lean_object* v___x_3111_; lean_object* v___x_3112_; 
lean_del_object(v___x_3080_);
lean_dec(v_a_3077_);
lean_dec_ref(v_url_3073_);
v___x_3111_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2));
v___x_3112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
lean_ctor_set(v___x_3112_, 1, v_a_3078_);
return v___x_3112_;
}
v___jp_3082_:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; uint8_t v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3092_; 
v___x_3084_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3085_ = lean_string_append(v_url_3073_, v___x_3084_);
v___x_3086_ = lean_string_append(v___x_3085_, v_a_3083_);
lean_dec_ref(v_a_3083_);
v___x_3087_ = 3;
v___x_3088_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3088_, 0, v___x_3086_);
lean_ctor_set_uint8(v___x_3088_, sizeof(void*)*1, v___x_3087_);
v___x_3089_ = lean_array_get_size(v_a_3078_);
v___x_3090_ = lean_array_push(v_a_3078_, v___x_3088_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set_tag(v___x_3080_, 1);
lean_ctor_set(v___x_3080_, 1, v___x_3090_);
lean_ctor_set(v___x_3080_, 0, v___x_3089_);
v___x_3092_ = v___x_3080_;
goto v_reusejp_3091_;
}
else
{
lean_object* v_reuseFailAlloc_3093_; 
v_reuseFailAlloc_3093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3093_, 0, v___x_3089_);
lean_ctor_set(v_reuseFailAlloc_3093_, 1, v___x_3090_);
v___x_3092_ = v_reuseFailAlloc_3093_;
goto v_reusejp_3091_;
}
v_reusejp_3091_:
{
return v___x_3092_;
}
}
}
}
else
{
lean_object* v_a_3114_; lean_object* v_a_3115_; lean_object* v___x_3117_; uint8_t v_isShared_3118_; uint8_t v_isSharedCheck_3122_; 
lean_dec_ref(v_url_3073_);
v_a_3114_ = lean_ctor_get(v___x_3076_, 0);
v_a_3115_ = lean_ctor_get(v___x_3076_, 1);
v_isSharedCheck_3122_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3122_ == 0)
{
v___x_3117_ = v___x_3076_;
v_isShared_3118_ = v_isSharedCheck_3122_;
goto v_resetjp_3116_;
}
else
{
lean_inc(v_a_3115_);
lean_inc(v_a_3114_);
lean_dec(v___x_3076_);
v___x_3117_ = lean_box(0);
v_isShared_3118_ = v_isSharedCheck_3122_;
goto v_resetjp_3116_;
}
v_resetjp_3116_:
{
lean_object* v___x_3120_; 
if (v_isShared_3118_ == 0)
{
v___x_3120_ = v___x_3117_;
goto v_reusejp_3119_;
}
else
{
lean_object* v_reuseFailAlloc_3121_; 
v_reuseFailAlloc_3121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3121_, 0, v_a_3114_);
lean_ctor_set(v_reuseFailAlloc_3121_, 1, v_a_3115_);
v___x_3120_ = v_reuseFailAlloc_3121_;
goto v_reusejp_3119_;
}
v_reusejp_3119_:
{
return v___x_3120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___boxed(lean_object* v_s_3123_, lean_object* v_url_3124_, lean_object* v___y_3125_, lean_object* v___y_3126_){
_start:
{
lean_object* v_res_3127_; 
v_res_3127_ = l_Lake_Usage_SharedStore_readIndex___lam__0(v_s_3123_, v_url_3124_, v___y_3125_);
return v_res_3127_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex(lean_object* v_s_3128_, lean_object* v_identity_3129_){
_start:
{
lean_object* v_url_3131_; lean_object* v___f_3132_; lean_object* v___x_3133_; 
lean_inc_ref(v_s_3128_);
v_url_3131_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_3128_, v_identity_3129_);
v___f_3132_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readIndex___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3132_, 0, v_s_3128_);
lean_closure_set(v___f_3132_, 1, v_url_3131_);
v___x_3133_ = l_Lake_Usage_tryLog___redArg(v___f_3132_);
return v___x_3133_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___boxed(lean_object* v_s_3134_, lean_object* v_identity_3135_, lean_object* v_a_3136_){
_start:
{
lean_object* v_res_3137_; 
v_res_3137_ = l_Lake_Usage_SharedStore_readIndex(v_s_3134_, v_identity_3135_);
lean_dec_ref(v_identity_3135_);
return v_res_3137_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0(lean_object* v_s_3145_, lean_object* v_url_3146_, lean_object* v___y_3147_){
_start:
{
lean_object* v___x_3149_; 
lean_inc_ref(v_url_3146_);
v___x_3149_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3145_, v_url_3146_, v___y_3147_);
if (lean_obj_tag(v___x_3149_) == 0)
{
lean_object* v_a_3150_; lean_object* v_a_3151_; lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3186_; 
v_a_3150_ = lean_ctor_get(v___x_3149_, 0);
v_a_3151_ = lean_ctor_get(v___x_3149_, 1);
v_isSharedCheck_3186_ = !lean_is_exclusive(v___x_3149_);
if (v_isSharedCheck_3186_ == 0)
{
v___x_3153_ = v___x_3149_;
v_isShared_3154_ = v_isSharedCheck_3186_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_a_3151_);
lean_inc(v_a_3150_);
lean_dec(v___x_3149_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3186_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v_a_3156_; 
if (lean_obj_tag(v_a_3150_) == 1)
{
lean_object* v_val_3167_; lean_object* v_fst_3168_; lean_object* v_snd_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3183_; 
v_val_3167_ = lean_ctor_get(v_a_3150_, 0);
lean_inc(v_val_3167_);
lean_dec_ref_known(v_a_3150_, 1);
v_fst_3168_ = lean_ctor_get(v_val_3167_, 0);
v_snd_3169_ = lean_ctor_get(v_val_3167_, 1);
v_isSharedCheck_3183_ = !lean_is_exclusive(v_val_3167_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3171_ = v_val_3167_;
v_isShared_3172_ = v_isSharedCheck_3183_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_snd_3169_);
lean_inc(v_fst_3168_);
lean_dec(v_val_3167_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3183_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3173_; 
v___x_3173_ = l_Lean_Json_parse(v_fst_3168_);
if (lean_obj_tag(v___x_3173_) == 0)
{
lean_object* v_a_3174_; 
lean_del_object(v___x_3171_);
lean_dec(v_snd_3169_);
v_a_3174_ = lean_ctor_get(v___x_3173_, 0);
lean_inc(v_a_3174_);
lean_dec_ref_known(v___x_3173_, 1);
v_a_3156_ = v_a_3174_;
goto v___jp_3155_;
}
else
{
lean_object* v_a_3175_; lean_object* v___x_3176_; 
v_a_3175_ = lean_ctor_get(v___x_3173_, 0);
lean_inc(v_a_3175_);
lean_dec_ref_known(v___x_3173_, 1);
v___x_3176_ = l_Lake_Usage_Control_fromJson_x3f(v_a_3175_);
if (lean_obj_tag(v___x_3176_) == 0)
{
lean_object* v_a_3177_; 
lean_del_object(v___x_3171_);
lean_dec(v_snd_3169_);
v_a_3177_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v___x_3176_, 1);
v_a_3156_ = v_a_3177_;
goto v___jp_3155_;
}
else
{
lean_object* v_a_3178_; lean_object* v___x_3180_; 
lean_del_object(v___x_3153_);
lean_dec_ref(v_url_3146_);
v_a_3178_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3178_);
lean_dec_ref_known(v___x_3176_, 1);
if (v_isShared_3172_ == 0)
{
lean_ctor_set(v___x_3171_, 0, v_a_3178_);
v___x_3180_ = v___x_3171_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_a_3178_);
lean_ctor_set(v_reuseFailAlloc_3182_, 1, v_snd_3169_);
v___x_3180_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
lean_object* v___x_3181_; 
v___x_3181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3180_);
lean_ctor_set(v___x_3181_, 1, v_a_3151_);
return v___x_3181_;
}
}
}
}
}
else
{
lean_object* v___x_3184_; lean_object* v___x_3185_; 
lean_del_object(v___x_3153_);
lean_dec(v_a_3150_);
lean_dec_ref(v_url_3146_);
v___x_3184_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__1));
v___x_3185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3184_);
lean_ctor_set(v___x_3185_, 1, v_a_3151_);
return v___x_3185_;
}
v___jp_3155_:
{
lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; uint8_t v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3165_; 
v___x_3157_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3158_ = lean_string_append(v_url_3146_, v___x_3157_);
v___x_3159_ = lean_string_append(v___x_3158_, v_a_3156_);
lean_dec_ref(v_a_3156_);
v___x_3160_ = 3;
v___x_3161_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3161_, 0, v___x_3159_);
lean_ctor_set_uint8(v___x_3161_, sizeof(void*)*1, v___x_3160_);
v___x_3162_ = lean_array_get_size(v_a_3151_);
v___x_3163_ = lean_array_push(v_a_3151_, v___x_3161_);
if (v_isShared_3154_ == 0)
{
lean_ctor_set_tag(v___x_3153_, 1);
lean_ctor_set(v___x_3153_, 1, v___x_3163_);
lean_ctor_set(v___x_3153_, 0, v___x_3162_);
v___x_3165_ = v___x_3153_;
goto v_reusejp_3164_;
}
else
{
lean_object* v_reuseFailAlloc_3166_; 
v_reuseFailAlloc_3166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3166_, 0, v___x_3162_);
lean_ctor_set(v_reuseFailAlloc_3166_, 1, v___x_3163_);
v___x_3165_ = v_reuseFailAlloc_3166_;
goto v_reusejp_3164_;
}
v_reusejp_3164_:
{
return v___x_3165_;
}
}
}
}
else
{
lean_object* v_a_3187_; lean_object* v_a_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3195_; 
lean_dec_ref(v_url_3146_);
v_a_3187_ = lean_ctor_get(v___x_3149_, 0);
v_a_3188_ = lean_ctor_get(v___x_3149_, 1);
v_isSharedCheck_3195_ = !lean_is_exclusive(v___x_3149_);
if (v_isSharedCheck_3195_ == 0)
{
v___x_3190_ = v___x_3149_;
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_a_3188_);
lean_inc(v_a_3187_);
lean_dec(v___x_3149_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
lean_object* v___x_3193_; 
if (v_isShared_3191_ == 0)
{
v___x_3193_ = v___x_3190_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3194_; 
v_reuseFailAlloc_3194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3194_, 0, v_a_3187_);
lean_ctor_set(v_reuseFailAlloc_3194_, 1, v_a_3188_);
v___x_3193_ = v_reuseFailAlloc_3194_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
return v___x_3193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___boxed(lean_object* v_s_3196_, lean_object* v_url_3197_, lean_object* v___y_3198_, lean_object* v___y_3199_){
_start:
{
lean_object* v_res_3200_; 
v_res_3200_ = l_Lake_Usage_SharedStore_readControl___lam__0(v_s_3196_, v_url_3197_, v___y_3198_);
return v_res_3200_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl(lean_object* v_s_3201_){
_start:
{
lean_object* v_url_3203_; lean_object* v___f_3204_; lean_object* v___x_3205_; 
lean_inc_ref(v_s_3201_);
v_url_3203_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3201_);
v___f_3204_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readControl___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3204_, 0, v_s_3201_);
lean_closure_set(v___f_3204_, 1, v_url_3203_);
v___x_3205_ = l_Lake_Usage_tryLog___redArg(v___f_3204_);
return v___x_3205_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___boxed(lean_object* v_s_3206_, lean_object* v_a_3207_){
_start:
{
lean_object* v_res_3208_; 
v_res_3208_ = l_Lake_Usage_SharedStore_readControl(v_s_3206_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0(lean_object* v_s_3210_, lean_object* v_url_3211_, lean_object* v___x_3212_, lean_object* v_generation_3213_, lean_object* v___y_3214_){
_start:
{
lean_object* v___x_3216_; 
lean_inc_ref(v_url_3211_);
v___x_3216_ = l_Lake_CacheService_putRemoteObjectIf(v_s_3210_, v_url_3211_, v___x_3212_, v_generation_3213_, v___y_3214_);
if (lean_obj_tag(v___x_3216_) == 0)
{
lean_object* v_a_3217_; lean_object* v_a_3218_; lean_object* v___x_3220_; uint8_t v_isShared_3221_; uint8_t v_isSharedCheck_3246_; 
v_a_3217_ = lean_ctor_get(v___x_3216_, 0);
v_a_3218_ = lean_ctor_get(v___x_3216_, 1);
v_isSharedCheck_3246_ = !lean_is_exclusive(v___x_3216_);
if (v_isSharedCheck_3246_ == 0)
{
v___x_3220_ = v___x_3216_;
v_isShared_3221_ = v_isSharedCheck_3246_;
goto v_resetjp_3219_;
}
else
{
lean_inc(v_a_3218_);
lean_inc(v_a_3217_);
lean_dec(v___x_3216_);
v___x_3220_ = lean_box(0);
v_isShared_3221_ = v_isSharedCheck_3246_;
goto v_resetjp_3219_;
}
v_resetjp_3219_:
{
lean_object* v_code_3228_; lean_object* v___x_3229_; uint8_t v___x_3230_; 
v_code_3228_ = lean_ctor_get(v_a_3217_, 0);
lean_inc(v_code_3228_);
lean_dec(v_a_3217_);
v___x_3229_ = lean_unsigned_to_nat(200u);
v___x_3230_ = lean_nat_dec_eq(v_code_3228_, v___x_3229_);
if (v___x_3230_ == 0)
{
lean_object* v___x_3231_; uint8_t v___x_3232_; 
v___x_3231_ = lean_unsigned_to_nat(201u);
v___x_3232_ = lean_nat_dec_eq(v_code_3228_, v___x_3231_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; uint8_t v___x_3234_; 
lean_del_object(v___x_3220_);
v___x_3233_ = lean_unsigned_to_nat(412u);
v___x_3234_ = lean_nat_dec_eq(v_code_3228_, v___x_3233_);
if (v___x_3234_ == 0)
{
lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; uint8_t v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3235_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_3236_ = lean_string_append(v_url_3211_, v___x_3235_);
v___x_3237_ = l_Nat_reprFast(v_code_3228_);
v___x_3238_ = lean_string_append(v___x_3236_, v___x_3237_);
lean_dec_ref(v___x_3237_);
v___x_3239_ = 3;
v___x_3240_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3240_, 0, v___x_3238_);
lean_ctor_set_uint8(v___x_3240_, sizeof(void*)*1, v___x_3239_);
v___x_3241_ = lean_array_get_size(v_a_3218_);
v___x_3242_ = lean_array_push(v_a_3218_, v___x_3240_);
v___x_3243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3243_, 0, v___x_3241_);
lean_ctor_set(v___x_3243_, 1, v___x_3242_);
return v___x_3243_;
}
else
{
lean_object* v___x_3244_; lean_object* v___x_3245_; 
lean_dec(v_code_3228_);
lean_dec_ref(v_url_3211_);
v___x_3244_ = lean_box(v___x_3232_);
v___x_3245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3244_);
lean_ctor_set(v___x_3245_, 1, v_a_3218_);
return v___x_3245_;
}
}
else
{
lean_dec(v_code_3228_);
lean_dec_ref(v_url_3211_);
goto v___jp_3222_;
}
}
else
{
lean_dec(v_code_3228_);
lean_dec_ref(v_url_3211_);
goto v___jp_3222_;
}
v___jp_3222_:
{
uint8_t v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3226_; 
v___x_3223_ = 1;
v___x_3224_ = lean_box(v___x_3223_);
if (v_isShared_3221_ == 0)
{
lean_ctor_set(v___x_3220_, 0, v___x_3224_);
v___x_3226_ = v___x_3220_;
goto v_reusejp_3225_;
}
else
{
lean_object* v_reuseFailAlloc_3227_; 
v_reuseFailAlloc_3227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3227_, 0, v___x_3224_);
lean_ctor_set(v_reuseFailAlloc_3227_, 1, v_a_3218_);
v___x_3226_ = v_reuseFailAlloc_3227_;
goto v_reusejp_3225_;
}
v_reusejp_3225_:
{
return v___x_3226_;
}
}
}
}
else
{
lean_object* v_a_3247_; lean_object* v_a_3248_; lean_object* v___x_3250_; uint8_t v_isShared_3251_; uint8_t v_isSharedCheck_3255_; 
lean_dec_ref(v_url_3211_);
v_a_3247_ = lean_ctor_get(v___x_3216_, 0);
v_a_3248_ = lean_ctor_get(v___x_3216_, 1);
v_isSharedCheck_3255_ = !lean_is_exclusive(v___x_3216_);
if (v_isSharedCheck_3255_ == 0)
{
v___x_3250_ = v___x_3216_;
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
else
{
lean_inc(v_a_3248_);
lean_inc(v_a_3247_);
lean_dec(v___x_3216_);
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
v_reuseFailAlloc_3254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_a_3247_);
lean_ctor_set(v_reuseFailAlloc_3254_, 1, v_a_3248_);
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
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0___boxed(lean_object* v_s_3256_, lean_object* v_url_3257_, lean_object* v___x_3258_, lean_object* v_generation_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_){
_start:
{
lean_object* v_res_3262_; 
v_res_3262_ = l_Lake_Usage_SharedStore_setControl___lam__0(v_s_3256_, v_url_3257_, v___x_3258_, v_generation_3259_, v___y_3260_);
lean_dec_ref(v_generation_3259_);
return v_res_3262_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl(lean_object* v_s_3263_, lean_object* v_c_3264_, lean_object* v_generation_3265_){
_start:
{
lean_object* v_url_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___f_3270_; lean_object* v___x_3271_; 
lean_inc_ref(v_s_3263_);
v_url_3267_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3263_);
v___x_3268_ = l_Lake_Usage_Control_toJson(v_c_3264_);
v___x_3269_ = l_Lake_Usage_canonicalJson(v___x_3268_);
v___f_3270_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_setControl___lam__0___boxed), 6, 4);
lean_closure_set(v___f_3270_, 0, v_s_3263_);
lean_closure_set(v___f_3270_, 1, v_url_3267_);
lean_closure_set(v___f_3270_, 2, v___x_3269_);
lean_closure_set(v___f_3270_, 3, v_generation_3265_);
v___x_3271_ = l_Lake_Usage_tryLog___redArg(v___f_3270_);
return v___x_3271_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___boxed(lean_object* v_s_3272_, lean_object* v_c_3273_, lean_object* v_generation_3274_, lean_object* v_a_3275_){
_start:
{
lean_object* v_res_3276_; 
v_res_3276_ = l_Lake_Usage_SharedStore_setControl(v_s_3272_, v_c_3273_, v_generation_3274_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(lean_object* v_as_3277_, size_t v_i_3278_, size_t v_stop_3279_, lean_object* v_b_3280_){
_start:
{
lean_object* v___y_3282_; uint8_t v___x_3286_; 
v___x_3286_ = lean_usize_dec_eq(v_i_3278_, v_stop_3279_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3287_; lean_object* v_snd_3288_; uint8_t v___x_3289_; 
v___x_3287_ = lean_array_uget_borrowed(v_as_3277_, v_i_3278_);
v_snd_3288_ = lean_ctor_get(v___x_3287_, 1);
v___x_3289_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v_b_3280_, v_snd_3288_);
if (v___x_3289_ == 0)
{
lean_object* v___x_3290_; 
lean_inc(v_snd_3288_);
v___x_3290_ = lean_array_push(v_b_3280_, v_snd_3288_);
v___y_3282_ = v___x_3290_;
goto v___jp_3281_;
}
else
{
v___y_3282_ = v_b_3280_;
goto v___jp_3281_;
}
}
else
{
return v_b_3280_;
}
v___jp_3281_:
{
size_t v___x_3283_; size_t v___x_3284_; 
v___x_3283_ = ((size_t)1ULL);
v___x_3284_ = lean_usize_add(v_i_3278_, v___x_3283_);
v_i_3278_ = v___x_3284_;
v_b_3280_ = v___y_3282_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___boxed(lean_object* v_as_3291_, lean_object* v_i_3292_, lean_object* v_stop_3293_, lean_object* v_b_3294_){
_start:
{
size_t v_i_boxed_3295_; size_t v_stop_boxed_3296_; lean_object* v_res_3297_; 
v_i_boxed_3295_ = lean_unbox_usize(v_i_3292_);
lean_dec(v_i_3292_);
v_stop_boxed_3296_ = lean_unbox_usize(v_stop_3293_);
lean_dec(v_stop_3293_);
v_res_3297_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_as_3291_, v_i_boxed_3295_, v_stop_boxed_3296_, v_b_3294_);
lean_dec_ref(v_as_3291_);
return v_res_3297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(lean_object* v_x_3301_, lean_object* v_as_3302_, size_t v_sz_3303_, size_t v_i_3304_, lean_object* v_b_3305_){
_start:
{
uint8_t v___x_3306_; 
v___x_3306_ = lean_usize_dec_lt(v_i_3304_, v_sz_3303_);
if (v___x_3306_ == 0)
{
lean_inc_ref(v_b_3305_);
return v_b_3305_;
}
else
{
lean_object* v_a_3307_; lean_object* v_snd_3308_; lean_object* v___x_3309_; uint8_t v___x_3310_; 
v_a_3307_ = lean_array_uget_borrowed(v_as_3302_, v_i_3304_);
v_snd_3308_ = lean_ctor_get(v_a_3307_, 1);
v___x_3309_ = lean_box(0);
v___x_3310_ = lean_string_dec_eq(v_snd_3308_, v_x_3301_);
if (v___x_3310_ == 0)
{
lean_object* v___x_3311_; size_t v___x_3312_; size_t v___x_3313_; 
v___x_3311_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v___x_3312_ = ((size_t)1ULL);
v___x_3313_ = lean_usize_add(v_i_3304_, v___x_3312_);
v_i_3304_ = v___x_3313_;
v_b_3305_ = v___x_3311_;
goto _start;
}
else
{
lean_object* v___x_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; 
lean_inc(v_a_3307_);
v___x_3315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3315_, 0, v_a_3307_);
v___x_3316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
v___x_3317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3317_, 0, v___x_3316_);
lean_ctor_set(v___x_3317_, 1, v___x_3309_);
return v___x_3317_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___boxed(lean_object* v_x_3318_, lean_object* v_as_3319_, lean_object* v_sz_3320_, lean_object* v_i_3321_, lean_object* v_b_3322_){
_start:
{
size_t v_sz_boxed_3323_; size_t v_i_boxed_3324_; lean_object* v_res_3325_; 
v_sz_boxed_3323_ = lean_unbox_usize(v_sz_3320_);
lean_dec(v_sz_3320_);
v_i_boxed_3324_ = lean_unbox_usize(v_i_3321_);
lean_dec(v_i_3321_);
v_res_3325_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v_x_3318_, v_as_3319_, v_sz_boxed_3323_, v_i_boxed_3324_, v_b_3322_);
lean_dec_ref(v_b_3322_);
lean_dec_ref(v_as_3319_);
lean_dec_ref(v_x_3318_);
return v_res_3325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(lean_object* v_uploads_3326_, lean_object* v_as_3327_, size_t v_i_3328_, size_t v_stop_3329_, lean_object* v_b_3330_){
_start:
{
lean_object* v___y_3332_; uint8_t v___x_3336_; 
v___x_3336_ = lean_usize_dec_eq(v_i_3328_, v_stop_3329_);
if (v___x_3336_ == 0)
{
lean_object* v___x_3337_; lean_object* v___x_3338_; size_t v_sz_3339_; size_t v___x_3340_; lean_object* v___x_3341_; lean_object* v_fst_3342_; 
v___x_3337_ = lean_array_uget_borrowed(v_as_3327_, v_i_3328_);
v___x_3338_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v_sz_3339_ = lean_array_size(v_uploads_3326_);
v___x_3340_ = ((size_t)0ULL);
v___x_3341_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v___x_3337_, v_uploads_3326_, v_sz_3339_, v___x_3340_, v___x_3338_);
v_fst_3342_ = lean_ctor_get(v___x_3341_, 0);
lean_inc(v_fst_3342_);
lean_dec_ref(v___x_3341_);
if (lean_obj_tag(v_fst_3342_) == 0)
{
v___y_3332_ = v_b_3330_;
goto v___jp_3331_;
}
else
{
lean_object* v_val_3343_; 
v_val_3343_ = lean_ctor_get(v_fst_3342_, 0);
lean_inc(v_val_3343_);
lean_dec_ref_known(v_fst_3342_, 1);
if (lean_obj_tag(v_val_3343_) == 0)
{
v___y_3332_ = v_b_3330_;
goto v___jp_3331_;
}
else
{
lean_object* v_val_3344_; lean_object* v_fst_3345_; uint64_t v___x_3346_; uint64_t v___x_3347_; uint64_t v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; 
v_val_3344_ = lean_ctor_get(v_val_3343_, 0);
lean_inc(v_val_3344_);
lean_dec_ref_known(v_val_3343_, 1);
v_fst_3345_ = lean_ctor_get(v_val_3344_, 0);
lean_inc(v_fst_3345_);
lean_dec(v_val_3344_);
v___x_3346_ = l_Lake_Hash_nil;
v___x_3347_ = lean_string_hash(v___x_3337_);
v___x_3348_ = lean_uint64_mix_hash(v___x_3346_, v___x_3347_);
lean_inc(v___x_3337_);
v___x_3349_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_3349_, 0, v_fst_3345_);
lean_ctor_set(v___x_3349_, 1, v___x_3337_);
lean_ctor_set_uint64(v___x_3349_, sizeof(void*)*2, v___x_3348_);
v___x_3350_ = lean_array_push(v_b_3330_, v___x_3349_);
v___y_3332_ = v___x_3350_;
goto v___jp_3331_;
}
}
}
else
{
return v_b_3330_;
}
v___jp_3331_:
{
size_t v___x_3333_; size_t v___x_3334_; 
v___x_3333_ = ((size_t)1ULL);
v___x_3334_ = lean_usize_add(v_i_3328_, v___x_3333_);
v_i_3328_ = v___x_3334_;
v_b_3330_ = v___y_3332_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1___boxed(lean_object* v_uploads_3351_, lean_object* v_as_3352_, lean_object* v_i_3353_, lean_object* v_stop_3354_, lean_object* v_b_3355_){
_start:
{
size_t v_i_boxed_3356_; size_t v_stop_boxed_3357_; lean_object* v_res_3358_; 
v_i_boxed_3356_ = lean_unbox_usize(v_i_3353_);
lean_dec(v_i_3353_);
v_stop_boxed_3357_ = lean_unbox_usize(v_stop_3354_);
lean_dec(v_stop_3354_);
v_res_3358_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3351_, v_as_3352_, v_i_boxed_3356_, v_stop_boxed_3357_, v_b_3355_);
lean_dec_ref(v_as_3352_);
lean_dec_ref(v_uploads_3351_);
return v_res_3358_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(lean_object* v_uploads_3361_, lean_object* v_as_3362_, lean_object* v_start_3363_, lean_object* v_stop_3364_){
_start:
{
lean_object* v___x_3365_; uint8_t v___x_3366_; 
v___x_3365_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___closed__0));
v___x_3366_ = lean_nat_dec_lt(v_start_3363_, v_stop_3364_);
if (v___x_3366_ == 0)
{
return v___x_3365_;
}
else
{
lean_object* v___x_3367_; uint8_t v___x_3368_; 
v___x_3367_ = lean_array_get_size(v_as_3362_);
v___x_3368_ = lean_nat_dec_le(v_stop_3364_, v___x_3367_);
if (v___x_3368_ == 0)
{
uint8_t v___x_3369_; 
v___x_3369_ = lean_nat_dec_lt(v_start_3363_, v___x_3367_);
if (v___x_3369_ == 0)
{
return v___x_3365_;
}
else
{
size_t v___x_3370_; size_t v___x_3371_; lean_object* v___x_3372_; 
v___x_3370_ = lean_usize_of_nat(v_start_3363_);
v___x_3371_ = lean_usize_of_nat(v___x_3367_);
v___x_3372_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3361_, v_as_3362_, v___x_3370_, v___x_3371_, v___x_3365_);
return v___x_3372_;
}
}
else
{
size_t v___x_3373_; size_t v___x_3374_; lean_object* v___x_3375_; 
v___x_3373_ = lean_usize_of_nat(v_start_3363_);
v___x_3374_ = lean_usize_of_nat(v_stop_3364_);
v___x_3375_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3361_, v_as_3362_, v___x_3373_, v___x_3374_, v___x_3365_);
return v___x_3375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___boxed(lean_object* v_uploads_3376_, lean_object* v_as_3377_, lean_object* v_start_3378_, lean_object* v_stop_3379_){
_start:
{
lean_object* v_res_3380_; 
v_res_3380_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_uploads_3376_, v_as_3377_, v_start_3378_, v_stop_3379_);
lean_dec(v_stop_3379_);
lean_dec(v_start_3378_);
lean_dec_ref(v_as_3377_);
lean_dec_ref(v_uploads_3376_);
return v_res_3380_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(lean_object* v_s_3390_, lean_object* v_uploads_3391_, lean_object* v_noun_3392_){
_start:
{
lean_object* v___x_3394_; lean_object* v___y_3396_; lean_object* v___x_3445_; lean_object* v___x_3446_; uint8_t v___x_3447_; 
v___x_3394_ = lean_unsigned_to_nat(0u);
v___x_3445_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_3446_ = lean_array_get_size(v_uploads_3391_);
v___x_3447_ = lean_nat_dec_lt(v___x_3394_, v___x_3446_);
if (v___x_3447_ == 0)
{
v___y_3396_ = v___x_3445_;
goto v___jp_3395_;
}
else
{
size_t v___x_3448_; size_t v___x_3449_; lean_object* v___x_3450_; 
v___x_3448_ = ((size_t)0ULL);
v___x_3449_ = lean_usize_of_nat(v___x_3446_);
v___x_3450_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_uploads_3391_, v___x_3448_, v___x_3449_, v___x_3445_);
v___y_3396_ = v___x_3450_;
goto v___jp_3395_;
}
v___jp_3395_:
{
lean_object* v___x_3397_; lean_object* v_ups_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v_fst_3402_; 
v___x_3397_ = lean_array_get_size(v___y_3396_);
v_ups_3398_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_uploads_3391_, v___y_3396_, v___x_3394_, v___x_3397_);
lean_dec_ref(v___y_3396_);
v___x_3399_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0));
lean_inc_ref(v_ups_3398_);
lean_inc_ref(v_s_3390_);
v___x_3400_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjects___boxed), 6, 4);
lean_closure_set(v___x_3400_, 0, v_s_3390_);
lean_closure_set(v___x_3400_, 1, v_ups_3398_);
lean_closure_set(v___x_3400_, 2, v___x_3399_);
lean_closure_set(v___x_3400_, 3, v_noun_3392_);
v___x_3401_ = l_Lake_LoggerIO_captureLog___redArg(v___x_3400_);
v_fst_3402_ = lean_ctor_get(v___x_3401_, 0);
lean_inc(v_fst_3402_);
if (lean_obj_tag(v_fst_3402_) == 0)
{
lean_object* v_snd_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; 
lean_dec_ref(v_ups_3398_);
v_snd_3403_ = lean_ctor_get(v___x_3401_, 1);
lean_inc(v_snd_3403_);
lean_dec_ref(v___x_3401_);
v___x_3404_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1));
v___x_3405_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3390_);
v___x_3406_ = lean_string_append(v___x_3404_, v___x_3405_);
lean_dec_ref(v___x_3405_);
v___x_3407_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2));
v___x_3408_ = lean_string_append(v___x_3406_, v___x_3407_);
v___x_3409_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3403_, v___x_3408_);
lean_dec_ref(v___x_3408_);
lean_dec(v_snd_3403_);
v___x_3410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3410_, 0, v___x_3409_);
v___x_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3411_, 0, v___x_3410_);
return v___x_3411_;
}
else
{
lean_object* v_val_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3444_; 
v_val_3412_ = lean_ctor_get(v_fst_3402_, 0);
v_isSharedCheck_3444_ = !lean_is_exclusive(v_fst_3402_);
if (v_isSharedCheck_3444_ == 0)
{
v___x_3414_ = v_fst_3402_;
v_isShared_3415_ = v_isSharedCheck_3444_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_val_3412_);
lean_dec(v_fst_3402_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3444_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v_snd_3416_; lean_object* v_uploaded_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; uint8_t v___x_3420_; 
v_snd_3416_ = lean_ctor_get(v___x_3401_, 1);
lean_inc(v_snd_3416_);
lean_dec_ref(v___x_3401_);
v_uploaded_3417_ = lean_ctor_get(v_val_3412_, 0);
lean_inc_ref(v_uploaded_3417_);
lean_dec(v_val_3412_);
v___x_3418_ = lean_array_get_size(v_uploaded_3417_);
lean_dec_ref(v_uploaded_3417_);
v___x_3419_ = lean_array_get_size(v_ups_3398_);
lean_dec_ref(v_ups_3398_);
v___x_3420_ = lean_nat_dec_eq(v___x_3418_, v___x_3419_);
if (v___x_3420_ == 0)
{
lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3437_; 
v___x_3421_ = lean_nat_sub(v___x_3419_, v___x_3418_);
v___x_3422_ = l_Nat_reprFast(v___x_3421_);
v___x_3423_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3));
v___x_3424_ = lean_string_append(v___x_3422_, v___x_3423_);
v___x_3425_ = l_Nat_reprFast(v___x_3419_);
v___x_3426_ = lean_string_append(v___x_3424_, v___x_3425_);
lean_dec_ref(v___x_3425_);
v___x_3427_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4));
v___x_3428_ = lean_string_append(v___x_3426_, v___x_3427_);
v___x_3429_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3390_);
v___x_3430_ = lean_string_append(v___x_3428_, v___x_3429_);
lean_dec_ref(v___x_3429_);
v___x_3431_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5));
v___x_3432_ = lean_string_append(v___x_3430_, v___x_3431_);
v___x_3433_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6));
v___x_3434_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3416_, v___x_3433_);
lean_dec(v_snd_3416_);
v___x_3435_ = lean_string_append(v___x_3432_, v___x_3434_);
lean_dec_ref(v___x_3434_);
if (v_isShared_3415_ == 0)
{
lean_ctor_set_tag(v___x_3414_, 0);
lean_ctor_set(v___x_3414_, 0, v___x_3435_);
v___x_3437_ = v___x_3414_;
goto v_reusejp_3436_;
}
else
{
lean_object* v_reuseFailAlloc_3439_; 
v_reuseFailAlloc_3439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3439_, 0, v___x_3435_);
v___x_3437_ = v_reuseFailAlloc_3439_;
goto v_reusejp_3436_;
}
v_reusejp_3436_:
{
lean_object* v___x_3438_; 
v___x_3438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3438_, 0, v___x_3437_);
return v___x_3438_;
}
}
else
{
lean_object* v___x_3440_; lean_object* v___x_3442_; 
lean_dec(v_snd_3416_);
lean_dec_ref(v_s_3390_);
v___x_3440_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_3415_ == 0)
{
lean_ctor_set_tag(v___x_3414_, 0);
lean_ctor_set(v___x_3414_, 0, v___x_3440_);
v___x_3442_ = v___x_3414_;
goto v_reusejp_3441_;
}
else
{
lean_object* v_reuseFailAlloc_3443_; 
v_reuseFailAlloc_3443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3443_, 0, v___x_3440_);
v___x_3442_ = v_reuseFailAlloc_3443_;
goto v_reusejp_3441_;
}
v_reusejp_3441_:
{
return v___x_3442_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___boxed(lean_object* v_s_3451_, lean_object* v_uploads_3452_, lean_object* v_noun_3453_, lean_object* v_a_3454_){
_start:
{
lean_object* v_res_3455_; 
v_res_3455_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3451_, v_uploads_3452_, v_noun_3453_);
lean_dec_ref(v_uploads_3452_);
return v_res_3455_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0(lean_object* v_bytes_3457_, lean_object* v_url_3458_, lean_object* v_s_3459_, lean_object* v_path_3460_, lean_object* v_h_3461_, lean_object* v_tmp_3462_){
_start:
{
lean_object* v_e_3465_; lean_object* v___x_3468_; 
v___x_3468_ = lean_io_prim_handle_write(v_h_3461_, v_bytes_3457_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_object* v___x_3469_; 
lean_dec_ref_known(v___x_3468_, 1);
v___x_3469_ = lean_io_prim_handle_flush(v_h_3461_);
if (lean_obj_tag(v___x_3469_) == 0)
{
lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v_a_3475_; 
lean_dec_ref_known(v___x_3469_, 1);
lean_inc_ref(v_url_3458_);
v___x_3470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3470_, 0, v_tmp_3462_);
lean_ctor_set(v___x_3470_, 1, v_url_3458_);
v___x_3471_ = lean_unsigned_to_nat(1u);
v___x_3472_ = lean_mk_empty_array_with_capacity(v___x_3471_);
v___x_3473_ = lean_array_push(v___x_3472_, v___x_3470_);
lean_inc_ref(v_path_3460_);
lean_inc_ref(v_s_3459_);
v___x_3474_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3459_, v___x_3473_, v_path_3460_);
lean_dec_ref(v___x_3473_);
v_a_3475_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_a_3475_);
lean_dec_ref(v___x_3474_);
if (lean_obj_tag(v_a_3475_) == 0)
{
lean_object* v_a_3476_; 
lean_dec_ref(v_path_3460_);
lean_dec_ref(v_s_3459_);
lean_dec_ref(v_url_3458_);
v_a_3476_ = lean_ctor_get(v_a_3475_, 0);
lean_inc(v_a_3476_);
lean_dec_ref_known(v_a_3475_, 1);
v_e_3465_ = v_a_3476_;
goto v___jp_3464_;
}
else
{
lean_object* v___x_3477_; 
lean_dec(v_a_3475_);
v___x_3477_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_3459_, v_path_3460_);
if (lean_obj_tag(v___x_3477_) == 0)
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3507_; 
v_a_3478_ = lean_ctor_get(v___x_3477_, 0);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3477_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3480_ = v___x_3477_;
v_isShared_3481_ = v_isSharedCheck_3507_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3477_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3507_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
if (lean_obj_tag(v_a_3478_) == 0)
{
lean_object* v_a_3482_; 
lean_del_object(v___x_3480_);
lean_dec_ref(v_url_3458_);
v_a_3482_ = lean_ctor_get(v_a_3478_, 0);
lean_inc(v_a_3482_);
lean_dec_ref_known(v_a_3478_, 1);
v_e_3465_ = v_a_3482_;
goto v___jp_3464_;
}
else
{
lean_object* v_a_3483_; lean_object* v___x_3485_; uint8_t v_isShared_3486_; uint8_t v_isSharedCheck_3506_; 
v_a_3483_ = lean_ctor_get(v_a_3478_, 0);
v_isSharedCheck_3506_ = !lean_is_exclusive(v_a_3478_);
if (v_isSharedCheck_3506_ == 0)
{
v___x_3485_ = v_a_3478_;
v_isShared_3486_ = v_isSharedCheck_3506_;
goto v_resetjp_3484_;
}
else
{
lean_inc(v_a_3483_);
lean_dec(v_a_3478_);
v___x_3485_ = lean_box(0);
v_isShared_3486_ = v_isSharedCheck_3506_;
goto v_resetjp_3484_;
}
v_resetjp_3484_:
{
if (lean_obj_tag(v_a_3483_) == 0)
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3490_; 
v___x_3487_ = ((lean_object*)(l_Lake_Usage_SharedStore_putObject___lam__0___closed__0));
v___x_3488_ = lean_string_append(v_url_3458_, v___x_3487_);
if (v_isShared_3486_ == 0)
{
lean_ctor_set_tag(v___x_3485_, 0);
lean_ctor_set(v___x_3485_, 0, v___x_3488_);
v___x_3490_ = v___x_3485_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3494_; 
v_reuseFailAlloc_3494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3494_, 0, v___x_3488_);
v___x_3490_ = v_reuseFailAlloc_3494_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
lean_object* v___x_3492_; 
if (v_isShared_3481_ == 0)
{
lean_ctor_set(v___x_3480_, 0, v___x_3490_);
v___x_3492_ = v___x_3480_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3493_; 
v_reuseFailAlloc_3493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3493_, 0, v___x_3490_);
v___x_3492_ = v_reuseFailAlloc_3493_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
return v___x_3492_;
}
}
}
else
{
lean_object* v_val_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; uint8_t v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3501_; 
lean_dec_ref(v_url_3458_);
v_val_3495_ = lean_ctor_get(v_a_3483_, 0);
lean_inc(v_val_3495_);
lean_dec_ref_known(v_a_3483_, 1);
v___x_3496_ = l_Lake_sha256Bytes(v_val_3495_);
lean_dec(v_val_3495_);
v___x_3497_ = l_Lake_sha256Bytes(v_bytes_3457_);
v___x_3498_ = l_Lake_instBEqSha256_beq(v___x_3496_, v___x_3497_);
lean_dec_ref(v___x_3497_);
lean_dec_ref(v___x_3496_);
v___x_3499_ = lean_box(v___x_3498_);
if (v_isShared_3486_ == 0)
{
lean_ctor_set(v___x_3485_, 0, v___x_3499_);
v___x_3501_ = v___x_3485_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v___x_3499_);
v___x_3501_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
lean_object* v___x_3503_; 
if (v_isShared_3481_ == 0)
{
lean_ctor_set(v___x_3480_, 0, v___x_3501_);
v___x_3503_ = v___x_3480_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3501_);
v___x_3503_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
return v___x_3503_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3515_; 
lean_dec_ref(v_url_3458_);
v_a_3508_ = lean_ctor_get(v___x_3477_, 0);
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3477_);
if (v_isSharedCheck_3515_ == 0)
{
v___x_3510_ = v___x_3477_;
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_a_3508_);
lean_dec(v___x_3477_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v___x_3513_; 
if (v_isShared_3511_ == 0)
{
v___x_3513_ = v___x_3510_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v_a_3508_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
return v___x_3513_;
}
}
}
}
}
else
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3523_; 
lean_dec_ref(v_tmp_3462_);
lean_dec_ref(v_path_3460_);
lean_dec_ref(v_s_3459_);
lean_dec_ref(v_url_3458_);
v_a_3516_ = lean_ctor_get(v___x_3469_, 0);
v_isSharedCheck_3523_ = !lean_is_exclusive(v___x_3469_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3518_ = v___x_3469_;
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3469_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v___x_3521_; 
if (v_isShared_3519_ == 0)
{
v___x_3521_ = v___x_3518_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3522_; 
v_reuseFailAlloc_3522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3522_, 0, v_a_3516_);
v___x_3521_ = v_reuseFailAlloc_3522_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
return v___x_3521_;
}
}
}
}
else
{
lean_object* v_a_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3531_; 
lean_dec_ref(v_tmp_3462_);
lean_dec_ref(v_path_3460_);
lean_dec_ref(v_s_3459_);
lean_dec_ref(v_url_3458_);
v_a_3524_ = lean_ctor_get(v___x_3468_, 0);
v_isSharedCheck_3531_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3531_ == 0)
{
v___x_3526_ = v___x_3468_;
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_a_3524_);
lean_dec(v___x_3468_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3531_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3529_; 
if (v_isShared_3527_ == 0)
{
v___x_3529_ = v___x_3526_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3530_; 
v_reuseFailAlloc_3530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3530_, 0, v_a_3524_);
v___x_3529_ = v_reuseFailAlloc_3530_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
return v___x_3529_;
}
}
}
v___jp_3464_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; 
v___x_3466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3466_, 0, v_e_3465_);
v___x_3467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3467_, 0, v___x_3466_);
return v___x_3467_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0___boxed(lean_object* v_bytes_3532_, lean_object* v_url_3533_, lean_object* v_s_3534_, lean_object* v_path_3535_, lean_object* v_h_3536_, lean_object* v_tmp_3537_, lean_object* v___y_3538_){
_start:
{
lean_object* v_res_3539_; 
v_res_3539_ = l_Lake_Usage_SharedStore_putObject___lam__0(v_bytes_3532_, v_url_3533_, v_s_3534_, v_path_3535_, v_h_3536_, v_tmp_3537_);
lean_dec(v_h_3536_);
lean_dec_ref(v_bytes_3532_);
return v_res_3539_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject(lean_object* v_s_3540_, lean_object* v_path_3541_, lean_object* v_bytes_3542_){
_start:
{
lean_object* v_url_3544_; lean_object* v___f_3545_; lean_object* v___x_3546_; 
lean_inc_ref(v_s_3540_);
v_url_3544_ = l_Lake_CacheService_remoteUsageUrl(v_s_3540_, v_path_3541_);
v___f_3545_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_putObject___lam__0___boxed), 7, 4);
lean_closure_set(v___f_3545_, 0, v_bytes_3542_);
lean_closure_set(v___f_3545_, 1, v_url_3544_);
lean_closure_set(v___f_3545_, 2, v_s_3540_);
lean_closure_set(v___f_3545_, 3, v_path_3541_);
v___x_3546_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_3545_);
return v___x_3546_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___boxed(lean_object* v_s_3547_, lean_object* v_path_3548_, lean_object* v_bytes_3549_, lean_object* v_a_3550_){
_start:
{
lean_object* v_res_3551_; 
v_res_3551_ = l_Lake_Usage_SharedStore_putObject(v_s_3547_, v_path_3548_, v_bytes_3549_);
return v_res_3551_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries(void){
_start:
{
lean_object* v___x_3552_; 
v___x_3552_ = lean_unsigned_to_nat(8u);
return v___x_3552_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(lean_object* v_x_3553_, lean_object* v_x_3554_){
_start:
{
if (lean_obj_tag(v_x_3553_) == 0)
{
if (lean_obj_tag(v_x_3554_) == 0)
{
uint8_t v___x_3555_; 
v___x_3555_ = 1;
return v___x_3555_;
}
else
{
uint8_t v___x_3556_; 
v___x_3556_ = 0;
return v___x_3556_;
}
}
else
{
if (lean_obj_tag(v_x_3554_) == 0)
{
uint8_t v___x_3557_; 
v___x_3557_ = 0;
return v___x_3557_;
}
else
{
lean_object* v_val_3558_; lean_object* v_val_3559_; uint8_t v___x_3560_; 
v_val_3558_ = lean_ctor_get(v_x_3553_, 0);
v_val_3559_ = lean_ctor_get(v_x_3554_, 0);
v___x_3560_ = l_Lake_instBEqSha256_beq(v_val_3558_, v_val_3559_);
return v___x_3560_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0___boxed(lean_object* v_x_3561_, lean_object* v_x_3562_){
_start:
{
uint8_t v_res_3563_; lean_object* v_r_3564_; 
v_res_3563_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v_x_3561_, v_x_3562_);
lean_dec(v_x_3562_);
lean_dec(v_x_3561_);
v_r_3564_ = lean_box(v_res_3563_);
return v_r_3564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(lean_object* v_name_3565_, lean_object* v_as_3566_, size_t v_i_3567_, size_t v_stop_3568_, lean_object* v_b_3569_){
_start:
{
lean_object* v___y_3571_; uint8_t v___x_3575_; 
v___x_3575_ = lean_usize_dec_eq(v_i_3567_, v_stop_3568_);
if (v___x_3575_ == 0)
{
lean_object* v___x_3576_; uint8_t v___x_3577_; 
v___x_3576_ = lean_array_uget_borrowed(v_as_3566_, v_i_3567_);
v___x_3577_ = l_Lake_instBEqSha256_beq(v___x_3576_, v_name_3565_);
if (v___x_3577_ == 0)
{
lean_object* v___x_3578_; 
lean_inc(v___x_3576_);
v___x_3578_ = lean_array_push(v_b_3569_, v___x_3576_);
v___y_3571_ = v___x_3578_;
goto v___jp_3570_;
}
else
{
v___y_3571_ = v_b_3569_;
goto v___jp_3570_;
}
}
else
{
return v_b_3569_;
}
v___jp_3570_:
{
size_t v___x_3572_; size_t v___x_3573_; 
v___x_3572_ = ((size_t)1ULL);
v___x_3573_ = lean_usize_add(v_i_3567_, v___x_3572_);
v_i_3567_ = v___x_3573_;
v_b_3569_ = v___y_3571_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3___boxed(lean_object* v_name_3579_, lean_object* v_as_3580_, lean_object* v_i_3581_, lean_object* v_stop_3582_, lean_object* v_b_3583_){
_start:
{
size_t v_i_boxed_3584_; size_t v_stop_boxed_3585_; lean_object* v_res_3586_; 
v_i_boxed_3584_ = lean_unbox_usize(v_i_3581_);
lean_dec(v_i_3581_);
v_stop_boxed_3585_ = lean_unbox_usize(v_stop_3582_);
lean_dec(v_stop_3582_);
v_res_3586_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3579_, v_as_3580_, v_i_boxed_3584_, v_stop_boxed_3585_, v_b_3583_);
lean_dec_ref(v_as_3580_);
lean_dec_ref(v_name_3579_);
return v_res_3586_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(size_t v_sz_3587_, size_t v_i_3588_, lean_object* v_bs_3589_){
_start:
{
uint8_t v___x_3590_; 
v___x_3590_ = lean_usize_dec_lt(v_i_3588_, v_sz_3587_);
if (v___x_3590_ == 0)
{
return v_bs_3589_;
}
else
{
lean_object* v_v_3591_; lean_object* v___x_3592_; lean_object* v_bs_x27_3593_; lean_object* v___x_3594_; size_t v___x_3595_; size_t v___x_3596_; lean_object* v___x_3597_; 
v_v_3591_ = lean_array_uget(v_bs_3589_, v_i_3588_);
v___x_3592_ = lean_unsigned_to_nat(0u);
v_bs_x27_3593_ = lean_array_uset(v_bs_3589_, v_i_3588_, v___x_3592_);
v___x_3594_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3594_, 0, v_v_3591_);
v___x_3595_ = ((size_t)1ULL);
v___x_3596_ = lean_usize_add(v_i_3588_, v___x_3595_);
v___x_3597_ = lean_array_uset(v_bs_x27_3593_, v_i_3588_, v___x_3594_);
v_i_3588_ = v___x_3596_;
v_bs_3589_ = v___x_3597_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1___boxed(lean_object* v_sz_3599_, lean_object* v_i_3600_, lean_object* v_bs_3601_){
_start:
{
size_t v_sz_boxed_3602_; size_t v_i_boxed_3603_; lean_object* v_res_3604_; 
v_sz_boxed_3602_ = lean_unbox_usize(v_sz_3599_);
lean_dec(v_sz_3599_);
v_i_boxed_3603_ = lean_unbox_usize(v_i_3600_);
lean_dec(v_i_3600_);
v_res_3604_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_boxed_3602_, v_i_boxed_3603_, v_bs_3601_);
return v_res_3604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(lean_object* v_a_3605_){
_start:
{
size_t v_sz_3606_; size_t v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; 
v_sz_3606_ = lean_array_size(v_a_3605_);
v___x_3607_ = ((size_t)0ULL);
v___x_3608_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_3606_, v___x_3607_, v_a_3605_);
v___x_3609_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3609_, 0, v___x_3608_);
return v___x_3609_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(lean_object* v_as_3610_, size_t v_i_3611_, size_t v_stop_3612_, lean_object* v_b_3613_){
_start:
{
uint8_t v___x_3614_; 
v___x_3614_ = lean_usize_dec_eq(v_i_3611_, v_stop_3612_);
if (v___x_3614_ == 0)
{
uint8_t v___x_3615_; lean_object* v___x_3616_; size_t v___x_3617_; size_t v___x_3618_; 
lean_dec(v_b_3613_);
v___x_3615_ = lean_byte_array_uget(v_as_3610_, v_i_3611_);
v___x_3616_ = lean_uint8_to_nat(v___x_3615_);
v___x_3617_ = ((size_t)1ULL);
v___x_3618_ = lean_usize_add(v_i_3611_, v___x_3617_);
v_i_3611_ = v___x_3618_;
v_b_3613_ = v___x_3616_;
goto _start;
}
else
{
return v_b_3613_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2___boxed(lean_object* v_as_3620_, lean_object* v_i_3621_, lean_object* v_stop_3622_, lean_object* v_b_3623_){
_start:
{
size_t v_i_boxed_3624_; size_t v_stop_boxed_3625_; lean_object* v_res_3626_; 
v_i_boxed_3624_ = lean_unbox_usize(v_i_3621_);
lean_dec(v_i_3621_);
v_stop_boxed_3625_ = lean_unbox_usize(v_stop_3622_);
lean_dec(v_stop_3622_);
v_res_3626_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_as_3620_, v_i_boxed_3624_, v_stop_boxed_3625_, v_b_3623_);
lean_dec_ref(v_as_3620_);
return v_res_3626_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(lean_object* v_s_3635_, lean_object* v_identity_3636_, lean_object* v_name_3637_, lean_object* v___x_3638_, lean_object* v_url_3639_, lean_object* v_range_3640_, lean_object* v_b_3641_, lean_object* v_i_3642_){
_start:
{
lean_object* v_stop_3644_; lean_object* v_step_3645_; uint8_t v___x_3646_; 
v_stop_3644_ = lean_ctor_get(v_range_3640_, 1);
v_step_3645_ = lean_ctor_get(v_range_3640_, 2);
v___x_3646_ = lean_nat_dec_lt(v_i_3642_, v_stop_3644_);
if (v___x_3646_ == 0)
{
lean_object* v___x_3647_; 
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v___x_3647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3647_, 0, v_b_3641_);
return v___x_3647_;
}
else
{
lean_object* v___x_3648_; lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___y_3657_; lean_object* v___x_3666_; 
lean_dec_ref(v_b_3641_);
v___x_3648_ = lean_box(0);
v___x_3652_ = lean_unsigned_to_nat(0u);
v___x_3653_ = lean_unsigned_to_nat(1u);
v___x_3654_ = lean_box(0);
v___x_3655_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_s_3635_);
v___x_3666_ = l_Lake_Usage_SharedStore_readIndex(v_s_3635_, v_identity_3636_);
if (lean_obj_tag(v___x_3666_) == 0)
{
lean_object* v_a_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3677_; 
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v_a_3667_ = lean_ctor_get(v___x_3666_, 0);
v_isSharedCheck_3677_ = !lean_is_exclusive(v___x_3666_);
if (v_isSharedCheck_3677_ == 0)
{
v___x_3669_ = v___x_3666_;
v_isShared_3670_ = v_isSharedCheck_3677_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_a_3667_);
lean_dec(v___x_3666_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3677_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v_a_3667_);
v___x_3672_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; 
v___x_3673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3673_, 0, v___x_3672_);
v___x_3674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3674_, 0, v___x_3673_);
lean_ctor_set(v___x_3674_, 1, v___x_3648_);
v___x_3675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3675_, 0, v___x_3674_);
return v___x_3675_;
}
}
}
else
{
lean_object* v_a_3678_; lean_object* v_fst_3679_; lean_object* v_snd_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3765_; 
v_a_3678_ = lean_ctor_get(v___x_3666_, 0);
lean_inc(v_a_3678_);
lean_dec_ref_known(v___x_3666_, 1);
v_fst_3679_ = lean_ctor_get(v_a_3678_, 0);
v_snd_3680_ = lean_ctor_get(v_a_3678_, 1);
v_isSharedCheck_3765_ = !lean_is_exclusive(v_a_3678_);
if (v_isSharedCheck_3765_ == 0)
{
v___x_3682_ = v_a_3678_;
v_isShared_3683_ = v_isSharedCheck_3765_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_snd_3680_);
lean_inc(v_fst_3679_);
lean_dec(v_a_3678_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3765_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v___y_3685_; lean_object* v___y_3686_; lean_object* v___y_3748_; lean_object* v___x_3761_; uint8_t v___x_3762_; 
v___x_3761_ = lean_array_get_size(v_fst_3679_);
v___x_3762_ = lean_nat_dec_lt(v___x_3652_, v___x_3761_);
if (v___x_3762_ == 0)
{
v___y_3748_ = v___x_3654_;
goto v___jp_3747_;
}
else
{
lean_object* v___x_3763_; lean_object* v___x_3764_; 
v___x_3763_ = lean_array_fget_borrowed(v_fst_3679_, v___x_3652_);
lean_inc(v___x_3763_);
v___x_3764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3764_, 0, v___x_3763_);
v___y_3748_ = v___x_3764_;
goto v___jp_3747_;
}
v___jp_3684_:
{
lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; 
v___x_3687_ = l_Array_append___redArg(v___y_3685_, v___y_3686_);
lean_dec_ref(v___y_3686_);
v___x_3688_ = lean_unsigned_to_nat(16u);
v___x_3689_ = l_Array_extract___redArg(v___x_3687_, v___x_3652_, v___x_3688_);
lean_dec_ref(v___x_3687_);
v___x_3690_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_3689_);
v___x_3691_ = l_Lake_Usage_canonicalJson(v___x_3690_);
lean_inc_ref(v_url_3639_);
lean_inc_ref(v___x_3638_);
v___x_3692_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjectIf___boxed), 6, 4);
lean_closure_set(v___x_3692_, 0, v___x_3638_);
lean_closure_set(v___x_3692_, 1, v_url_3639_);
lean_closure_set(v___x_3692_, 2, v___x_3691_);
lean_closure_set(v___x_3692_, 3, v_snd_3680_);
v___x_3693_ = l_Lake_Usage_tryLog___redArg(v___x_3692_);
if (lean_obj_tag(v___x_3693_) == 0)
{
lean_object* v_a_3694_; lean_object* v___x_3696_; uint8_t v_isShared_3697_; uint8_t v_isSharedCheck_3706_; 
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v_a_3694_ = lean_ctor_get(v___x_3693_, 0);
v_isSharedCheck_3706_ = !lean_is_exclusive(v___x_3693_);
if (v_isSharedCheck_3706_ == 0)
{
v___x_3696_ = v___x_3693_;
v_isShared_3697_ = v_isSharedCheck_3706_;
goto v_resetjp_3695_;
}
else
{
lean_inc(v_a_3694_);
lean_dec(v___x_3693_);
v___x_3696_ = lean_box(0);
v_isShared_3697_ = v_isSharedCheck_3706_;
goto v_resetjp_3695_;
}
v_resetjp_3695_:
{
lean_object* v___x_3699_; 
if (v_isShared_3697_ == 0)
{
v___x_3699_ = v___x_3696_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v_a_3694_);
v___x_3699_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
lean_object* v___x_3700_; lean_object* v___x_3702_; 
v___x_3700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3699_);
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 1, v___x_3648_);
lean_ctor_set(v___x_3682_, 0, v___x_3700_);
v___x_3702_ = v___x_3682_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3704_; 
v_reuseFailAlloc_3704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3704_, 0, v___x_3700_);
lean_ctor_set(v_reuseFailAlloc_3704_, 1, v___x_3648_);
v___x_3702_ = v_reuseFailAlloc_3704_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
lean_object* v___x_3703_; 
v___x_3703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
return v___x_3703_;
}
}
}
}
else
{
lean_object* v_a_3707_; lean_object* v___x_3709_; uint8_t v_isShared_3710_; uint8_t v_isSharedCheck_3746_; 
v_a_3707_ = lean_ctor_get(v___x_3693_, 0);
v_isSharedCheck_3746_ = !lean_is_exclusive(v___x_3693_);
if (v_isSharedCheck_3746_ == 0)
{
v___x_3709_ = v___x_3693_;
v_isShared_3710_ = v_isSharedCheck_3746_;
goto v_resetjp_3708_;
}
else
{
lean_inc(v_a_3707_);
lean_dec(v___x_3693_);
v___x_3709_ = lean_box(0);
v_isShared_3710_ = v_isSharedCheck_3746_;
goto v_resetjp_3708_;
}
v_resetjp_3708_:
{
lean_object* v_code_3711_; lean_object* v___x_3712_; uint8_t v___x_3713_; 
v_code_3711_ = lean_ctor_get(v_a_3707_, 0);
lean_inc(v_code_3711_);
lean_dec(v_a_3707_);
v___x_3712_ = lean_unsigned_to_nat(200u);
v___x_3713_ = lean_nat_dec_eq(v_code_3711_, v___x_3712_);
if (v___x_3713_ == 0)
{
lean_object* v___x_3714_; uint8_t v___x_3715_; 
v___x_3714_ = lean_unsigned_to_nat(201u);
v___x_3715_ = lean_nat_dec_eq(v_code_3711_, v___x_3714_);
if (v___x_3715_ == 0)
{
lean_object* v___x_3716_; uint8_t v___x_3717_; 
v___x_3716_ = lean_unsigned_to_nat(412u);
v___x_3717_ = lean_nat_dec_eq(v_code_3711_, v___x_3716_);
if (v___x_3717_ == 0)
{
lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3723_; 
lean_dec(v_i_3642_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v___x_3718_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_3719_ = lean_string_append(v_url_3639_, v___x_3718_);
v___x_3720_ = l_Nat_reprFast(v_code_3711_);
v___x_3721_ = lean_string_append(v___x_3719_, v___x_3720_);
lean_dec_ref(v___x_3720_);
if (v_isShared_3710_ == 0)
{
lean_ctor_set_tag(v___x_3709_, 0);
lean_ctor_set(v___x_3709_, 0, v___x_3721_);
v___x_3723_ = v___x_3709_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3729_; 
v_reuseFailAlloc_3729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3729_, 0, v___x_3721_);
v___x_3723_ = v_reuseFailAlloc_3729_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
lean_object* v___x_3724_; lean_object* v___x_3726_; 
v___x_3724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3724_, 0, v___x_3723_);
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 1, v___x_3648_);
lean_ctor_set(v___x_3682_, 0, v___x_3724_);
v___x_3726_ = v___x_3682_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3728_; 
v_reuseFailAlloc_3728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3728_, 0, v___x_3724_);
lean_ctor_set(v_reuseFailAlloc_3728_, 1, v___x_3648_);
v___x_3726_ = v_reuseFailAlloc_3728_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
lean_object* v___x_3727_; 
v___x_3727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3726_);
return v___x_3727_;
}
}
}
else
{
size_t v___x_3730_; lean_object* v___x_3731_; 
lean_dec(v_code_3711_);
lean_del_object(v___x_3709_);
lean_del_object(v___x_3682_);
v___x_3730_ = ((size_t)1ULL);
v___x_3731_ = lean_io_get_random_bytes(v___x_3730_);
if (lean_obj_tag(v___x_3731_) == 0)
{
lean_object* v_a_3732_; lean_object* v___x_3733_; uint8_t v___x_3734_; 
v_a_3732_ = lean_ctor_get(v___x_3731_, 0);
lean_inc(v_a_3732_);
lean_dec_ref_known(v___x_3731_, 1);
v___x_3733_ = lean_byte_array_size(v_a_3732_);
v___x_3734_ = lean_nat_dec_lt(v___x_3652_, v___x_3733_);
if (v___x_3734_ == 0)
{
lean_dec(v_a_3732_);
v___y_3657_ = v___x_3652_;
goto v___jp_3656_;
}
else
{
size_t v___x_3735_; size_t v___x_3736_; lean_object* v___x_3737_; 
v___x_3735_ = ((size_t)0ULL);
v___x_3736_ = lean_usize_of_nat(v___x_3733_);
v___x_3737_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_a_3732_, v___x_3735_, v___x_3736_, v___x_3652_);
lean_dec(v_a_3732_);
v___y_3657_ = v___x_3737_;
goto v___jp_3656_;
}
}
else
{
lean_object* v_a_3738_; lean_object* v___x_3740_; uint8_t v_isShared_3741_; uint8_t v_isSharedCheck_3745_; 
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v_a_3738_ = lean_ctor_get(v___x_3731_, 0);
v_isSharedCheck_3745_ = !lean_is_exclusive(v___x_3731_);
if (v_isSharedCheck_3745_ == 0)
{
v___x_3740_ = v___x_3731_;
v_isShared_3741_ = v_isSharedCheck_3745_;
goto v_resetjp_3739_;
}
else
{
lean_inc(v_a_3738_);
lean_dec(v___x_3731_);
v___x_3740_ = lean_box(0);
v_isShared_3741_ = v_isSharedCheck_3745_;
goto v_resetjp_3739_;
}
v_resetjp_3739_:
{
lean_object* v___x_3743_; 
if (v_isShared_3741_ == 0)
{
v___x_3743_ = v___x_3740_;
goto v_reusejp_3742_;
}
else
{
lean_object* v_reuseFailAlloc_3744_; 
v_reuseFailAlloc_3744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3744_, 0, v_a_3738_);
v___x_3743_ = v_reuseFailAlloc_3744_;
goto v_reusejp_3742_;
}
v_reusejp_3742_:
{
return v___x_3743_;
}
}
}
}
}
else
{
lean_dec(v_code_3711_);
lean_del_object(v___x_3709_);
lean_del_object(v___x_3682_);
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
goto v___jp_3649_;
}
}
else
{
lean_dec(v_code_3711_);
lean_del_object(v___x_3709_);
lean_del_object(v___x_3682_);
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
goto v___jp_3649_;
}
}
}
}
v___jp_3747_:
{
lean_object* v___x_3749_; uint8_t v___x_3750_; 
lean_inc_ref(v_name_3637_);
v___x_3749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3749_, 0, v_name_3637_);
v___x_3750_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v___y_3748_, v___x_3749_);
lean_dec_ref_known(v___x_3749_, 1);
lean_dec(v___y_3748_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; uint8_t v___x_3755_; 
v___x_3751_ = lean_mk_empty_array_with_capacity(v___x_3653_);
lean_inc_ref(v_name_3637_);
v___x_3752_ = lean_array_push(v___x_3751_, v_name_3637_);
v___x_3753_ = lean_array_get_size(v_fst_3679_);
v___x_3754_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_3755_ = lean_nat_dec_lt(v___x_3652_, v___x_3753_);
if (v___x_3755_ == 0)
{
lean_dec(v_fst_3679_);
v___y_3685_ = v___x_3752_;
v___y_3686_ = v___x_3754_;
goto v___jp_3684_;
}
else
{
size_t v___x_3756_; size_t v___x_3757_; lean_object* v___x_3758_; 
v___x_3756_ = ((size_t)0ULL);
v___x_3757_ = lean_usize_of_nat(v___x_3753_);
v___x_3758_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3637_, v_fst_3679_, v___x_3756_, v___x_3757_, v___x_3754_);
lean_dec(v_fst_3679_);
v___y_3685_ = v___x_3752_;
v___y_3686_ = v___x_3758_;
goto v___jp_3684_;
}
}
else
{
lean_object* v___x_3759_; lean_object* v___x_3760_; 
lean_del_object(v___x_3682_);
lean_dec(v_snd_3680_);
lean_dec(v_fst_3679_);
lean_dec(v_i_3642_);
lean_dec_ref(v_url_3639_);
lean_dec_ref(v___x_3638_);
lean_dec_ref(v_name_3637_);
lean_dec_ref(v_s_3635_);
v___x_3759_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_3760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3760_, 0, v___x_3759_);
return v___x_3760_;
}
}
}
}
v___jp_3649_:
{
lean_object* v___x_3650_; lean_object* v___x_3651_; 
v___x_3650_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_3651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3651_, 0, v___x_3650_);
return v___x_3651_;
}
v___jp_3656_:
{
lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; uint32_t v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; 
v___x_3658_ = lean_unsigned_to_nat(100u);
v___x_3659_ = lean_nat_add(v_i_3642_, v___x_3653_);
v___x_3660_ = lean_nat_mul(v___x_3658_, v___x_3659_);
lean_dec(v___x_3659_);
v___x_3661_ = lean_nat_add(v___x_3660_, v___y_3657_);
lean_dec(v___y_3657_);
lean_dec(v___x_3660_);
v___x_3662_ = lean_uint32_of_nat(v___x_3661_);
lean_dec(v___x_3661_);
v___x_3663_ = l_IO_sleep(v___x_3662_);
v___x_3664_ = lean_nat_add(v_i_3642_, v_step_3645_);
lean_dec(v_i_3642_);
v_b_3641_ = v___x_3655_;
v_i_3642_ = v___x_3664_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___boxed(lean_object* v_s_3766_, lean_object* v_identity_3767_, lean_object* v_name_3768_, lean_object* v___x_3769_, lean_object* v_url_3770_, lean_object* v_range_3771_, lean_object* v_b_3772_, lean_object* v_i_3773_, lean_object* v___y_3774_){
_start:
{
lean_object* v_res_3775_; 
v_res_3775_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3766_, v_identity_3767_, v_name_3768_, v___x_3769_, v_url_3770_, v_range_3771_, v_b_3772_, v_i_3773_);
lean_dec_ref(v_range_3771_);
lean_dec_ref(v_identity_3767_);
return v_res_3775_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(lean_object* v_s_3784_, lean_object* v_identity_3785_, lean_object* v_name_3786_){
_start:
{
lean_object* v_url_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
lean_inc_ref_n(v_s_3784_, 2);
v_url_3788_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_3784_, v_identity_3785_);
v___x_3789_ = lean_unsigned_to_nat(0u);
v___x_3790_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0));
v___x_3791_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_url_3788_);
lean_inc_ref(v_name_3786_);
v___x_3792_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3784_, v_identity_3785_, v_name_3786_, v_s_3784_, v_url_3788_, v___x_3790_, v___x_3791_, v___x_3789_);
if (lean_obj_tag(v___x_3792_) == 0)
{
lean_object* v_a_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3815_; 
v_a_3793_ = lean_ctor_get(v___x_3792_, 0);
v_isSharedCheck_3815_ = !lean_is_exclusive(v___x_3792_);
if (v_isSharedCheck_3815_ == 0)
{
v___x_3795_ = v___x_3792_;
v_isShared_3796_ = v_isSharedCheck_3815_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_a_3793_);
lean_dec(v___x_3792_);
v___x_3795_ = lean_box(0);
v_isShared_3796_ = v_isSharedCheck_3815_;
goto v_resetjp_3794_;
}
v_resetjp_3794_:
{
lean_object* v_fst_3797_; 
v_fst_3797_ = lean_ctor_get(v_a_3793_, 0);
lean_inc(v_fst_3797_);
lean_dec(v_a_3793_);
if (lean_obj_tag(v_fst_3797_) == 0)
{
lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3809_; 
v___x_3798_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1));
v___x_3799_ = lean_string_append(v_url_3788_, v___x_3798_);
v___x_3800_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2));
v___x_3801_ = lean_string_append(v___x_3799_, v___x_3800_);
v___x_3802_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3));
v___x_3803_ = lean_string_append(v___x_3801_, v___x_3802_);
v___x_3804_ = lean_string_append(v___x_3803_, v_name_3786_);
lean_dec_ref(v_name_3786_);
v___x_3805_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4));
v___x_3806_ = lean_string_append(v___x_3804_, v___x_3805_);
v___x_3807_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3807_, 0, v___x_3806_);
if (v_isShared_3796_ == 0)
{
lean_ctor_set(v___x_3795_, 0, v___x_3807_);
v___x_3809_ = v___x_3795_;
goto v_reusejp_3808_;
}
else
{
lean_object* v_reuseFailAlloc_3810_; 
v_reuseFailAlloc_3810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3810_, 0, v___x_3807_);
v___x_3809_ = v_reuseFailAlloc_3810_;
goto v_reusejp_3808_;
}
v_reusejp_3808_:
{
return v___x_3809_;
}
}
else
{
lean_object* v_val_3811_; lean_object* v___x_3813_; 
lean_dec_ref(v_url_3788_);
lean_dec_ref(v_name_3786_);
v_val_3811_ = lean_ctor_get(v_fst_3797_, 0);
lean_inc(v_val_3811_);
lean_dec_ref_known(v_fst_3797_, 1);
if (v_isShared_3796_ == 0)
{
lean_ctor_set(v___x_3795_, 0, v_val_3811_);
v___x_3813_ = v___x_3795_;
goto v_reusejp_3812_;
}
else
{
lean_object* v_reuseFailAlloc_3814_; 
v_reuseFailAlloc_3814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3814_, 0, v_val_3811_);
v___x_3813_ = v_reuseFailAlloc_3814_;
goto v_reusejp_3812_;
}
v_reusejp_3812_:
{
return v___x_3813_;
}
}
}
}
else
{
lean_object* v_a_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3823_; 
lean_dec_ref(v_url_3788_);
lean_dec_ref(v_name_3786_);
v_a_3816_ = lean_ctor_get(v___x_3792_, 0);
v_isSharedCheck_3823_ = !lean_is_exclusive(v___x_3792_);
if (v_isSharedCheck_3823_ == 0)
{
v___x_3818_ = v___x_3792_;
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_a_3816_);
lean_dec(v___x_3792_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
lean_object* v___x_3821_; 
if (v_isShared_3819_ == 0)
{
v___x_3821_ = v___x_3818_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3822_; 
v_reuseFailAlloc_3822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3822_, 0, v_a_3816_);
v___x_3821_ = v_reuseFailAlloc_3822_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
return v___x_3821_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___boxed(lean_object* v_s_3824_, lean_object* v_identity_3825_, lean_object* v_name_3826_, lean_object* v_a_3827_){
_start:
{
lean_object* v_res_3828_; 
v_res_3828_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_3824_, v_identity_3825_, v_name_3826_);
lean_dec_ref(v_identity_3825_);
return v_res_3828_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(lean_object* v_s_3829_, lean_object* v_identity_3830_, lean_object* v_name_3831_, lean_object* v___x_3832_, lean_object* v_url_3833_, lean_object* v_range_3834_, lean_object* v_b_3835_, lean_object* v_i_3836_, lean_object* v_hs_3837_, lean_object* v_hl_3838_){
_start:
{
lean_object* v___x_3840_; 
v___x_3840_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3829_, v_identity_3830_, v_name_3831_, v___x_3832_, v_url_3833_, v_range_3834_, v_b_3835_, v_i_3836_);
return v___x_3840_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___boxed(lean_object* v_s_3841_, lean_object* v_identity_3842_, lean_object* v_name_3843_, lean_object* v___x_3844_, lean_object* v_url_3845_, lean_object* v_range_3846_, lean_object* v_b_3847_, lean_object* v_i_3848_, lean_object* v_hs_3849_, lean_object* v_hl_3850_, lean_object* v___y_3851_){
_start:
{
lean_object* v_res_3852_; 
v_res_3852_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(v_s_3841_, v_identity_3842_, v_name_3843_, v___x_3844_, v_url_3845_, v_range_3846_, v_b_3847_, v_i_3848_, v_hs_3849_, v_hl_3850_);
lean_dec_ref(v_range_3846_);
lean_dec_ref(v_identity_3842_);
return v_res_3852_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(size_t v_sz_3853_, size_t v_i_3854_, lean_object* v_bs_3855_){
_start:
{
uint8_t v___x_3856_; 
v___x_3856_ = lean_usize_dec_lt(v_i_3854_, v_sz_3853_);
if (v___x_3856_ == 0)
{
return v_bs_3855_;
}
else
{
lean_object* v_v_3857_; lean_object* v_snd_3858_; lean_object* v___x_3859_; lean_object* v_bs_x27_3860_; size_t v___x_3861_; size_t v___x_3862_; lean_object* v___x_3863_; 
v_v_3857_ = lean_array_uget_borrowed(v_bs_3855_, v_i_3854_);
v_snd_3858_ = lean_ctor_get(v_v_3857_, 1);
lean_inc(v_snd_3858_);
v___x_3859_ = lean_unsigned_to_nat(0u);
v_bs_x27_3860_ = lean_array_uset(v_bs_3855_, v_i_3854_, v___x_3859_);
v___x_3861_ = ((size_t)1ULL);
v___x_3862_ = lean_usize_add(v_i_3854_, v___x_3861_);
v___x_3863_ = lean_array_uset(v_bs_x27_3860_, v_i_3854_, v_snd_3858_);
v_i_3854_ = v___x_3862_;
v_bs_3855_ = v___x_3863_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0___boxed(lean_object* v_sz_3865_, lean_object* v_i_3866_, lean_object* v_bs_3867_){
_start:
{
size_t v_sz_boxed_3868_; size_t v_i_boxed_3869_; lean_object* v_res_3870_; 
v_sz_boxed_3868_ = lean_unbox_usize(v_sz_3865_);
lean_dec(v_sz_3865_);
v_i_boxed_3869_ = lean_unbox_usize(v_i_3866_);
lean_dec(v_i_3866_);
v_res_3870_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_boxed_3868_, v_i_boxed_3869_, v_bs_3867_);
return v_res_3870_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames(lean_object* v_e_3871_){
_start:
{
lean_object* v___x_3872_; lean_object* v_named_3873_; size_t v_sz_3874_; size_t v___x_3875_; lean_object* v___x_3876_; 
v___x_3872_ = l_Lake_Usage_Entry_retained(v_e_3871_);
v_named_3873_ = lean_ctor_get(v___x_3872_, 2);
lean_inc_ref(v_named_3873_);
lean_dec_ref(v___x_3872_);
v_sz_3874_ = lean_array_size(v_named_3873_);
v___x_3875_ = ((size_t)0ULL);
v___x_3876_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_3874_, v___x_3875_, v_named_3873_);
return v___x_3876_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames___boxed(lean_object* v_e_3877_){
_start:
{
lean_object* v_res_3878_; 
v_res_3878_ = l_Lake_Usage_Entry_blobNames(v_e_3877_);
lean_dec_ref(v_e_3877_);
return v_res_3878_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(lean_object* v_url_3879_){
_start:
{
lean_object* v___x_3880_; 
lean_inc_ref(v_url_3879_);
v___x_3880_ = l_Lake_urlOrigin_x3f(v_url_3879_);
if (lean_obj_tag(v___x_3880_) == 0)
{
return v_url_3879_;
}
else
{
lean_object* v_val_3881_; lean_object* v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; 
v_val_3881_ = lean_ctor_get(v___x_3880_, 0);
lean_inc(v_val_3881_);
lean_dec_ref_known(v___x_3880_, 1);
v___x_3882_ = lean_string_length(v_val_3881_);
lean_dec(v_val_3881_);
v___x_3883_ = lean_unsigned_to_nat(1u);
v___x_3884_ = lean_nat_add(v___x_3882_, v___x_3883_);
v___x_3885_ = lean_unsigned_to_nat(0u);
v___x_3886_ = lean_string_utf8_byte_size(v_url_3879_);
lean_inc_ref(v_url_3879_);
v___x_3887_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3887_, 0, v_url_3879_);
lean_ctor_set(v___x_3887_, 1, v___x_3885_);
lean_ctor_set(v___x_3887_, 2, v___x_3886_);
v___x_3888_ = l_String_Slice_Pos_nextn(v___x_3887_, v___x_3885_, v___x_3884_);
lean_dec_ref_known(v___x_3887_, 3);
v___x_3889_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3889_, 0, v_url_3879_);
lean_ctor_set(v___x_3889_, 1, v___x_3888_);
lean_ctor_set(v___x_3889_, 2, v___x_3886_);
v___x_3890_ = l_String_Slice_toString(v___x_3889_);
lean_dec_ref_known(v___x_3889_, 3);
return v___x_3890_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(lean_object* v_m_3891_, lean_object* v_a_3892_){
_start:
{
lean_object* v_buckets_3893_; lean_object* v___x_3894_; uint64_t v___x_3895_; uint64_t v___x_3896_; uint64_t v___x_3897_; uint64_t v_fold_3898_; uint64_t v___x_3899_; uint64_t v___x_3900_; uint64_t v___x_3901_; size_t v___x_3902_; size_t v___x_3903_; size_t v___x_3904_; size_t v___x_3905_; size_t v___x_3906_; lean_object* v___x_3907_; uint8_t v___x_3908_; 
v_buckets_3893_ = lean_ctor_get(v_m_3891_, 1);
v___x_3894_ = lean_array_get_size(v_buckets_3893_);
v___x_3895_ = lean_string_hash(v_a_3892_);
v___x_3896_ = 32ULL;
v___x_3897_ = lean_uint64_shift_right(v___x_3895_, v___x_3896_);
v_fold_3898_ = lean_uint64_xor(v___x_3895_, v___x_3897_);
v___x_3899_ = 16ULL;
v___x_3900_ = lean_uint64_shift_right(v_fold_3898_, v___x_3899_);
v___x_3901_ = lean_uint64_xor(v_fold_3898_, v___x_3900_);
v___x_3902_ = lean_uint64_to_usize(v___x_3901_);
v___x_3903_ = lean_usize_of_nat(v___x_3894_);
v___x_3904_ = ((size_t)1ULL);
v___x_3905_ = lean_usize_sub(v___x_3903_, v___x_3904_);
v___x_3906_ = lean_usize_land(v___x_3902_, v___x_3905_);
v___x_3907_ = lean_array_uget_borrowed(v_buckets_3893_, v___x_3906_);
v___x_3908_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_3892_, v___x_3907_);
return v___x_3908_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg___boxed(lean_object* v_m_3909_, lean_object* v_a_3910_){
_start:
{
uint8_t v_res_3911_; lean_object* v_r_3912_; 
v_res_3911_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_3909_, v_a_3910_);
lean_dec_ref(v_a_3910_);
lean_dec_ref(v_m_3909_);
v_r_3912_ = lean_box(v_res_3911_);
return v_r_3912_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(lean_object* v_marked_3914_, lean_object* v_s_3915_, lean_object* v_as_3916_, size_t v_sz_3917_, size_t v_i_3918_, lean_object* v_b_3919_){
_start:
{
lean_object* v_a_3922_; uint8_t v___x_3926_; 
v___x_3926_ = lean_usize_dec_lt(v_i_3918_, v_sz_3917_);
if (v___x_3926_ == 0)
{
lean_object* v___x_3927_; 
lean_dec_ref(v_s_3915_);
v___x_3927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3927_, 0, v_b_3919_);
return v___x_3927_;
}
else
{
lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v_a_3930_; uint8_t v___x_3931_; 
lean_dec_ref(v_b_3919_);
v___x_3928_ = lean_box(0);
v___x_3929_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_a_3930_ = lean_array_uget_borrowed(v_as_3916_, v_i_3918_);
v___x_3931_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_marked_3914_, v_a_3930_);
if (v___x_3931_ == 0)
{
v_a_3922_ = v___x_3929_;
goto v___jp_3921_;
}
else
{
lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; 
lean_inc_ref_n(v_s_3915_, 2);
v___x_3932_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_3915_, v_a_3930_);
lean_inc_ref_n(v___x_3932_, 2);
v___x_3933_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(v___x_3932_);
v___x_3934_ = lean_alloc_closure((void*)(l_Lake_CacheService_rewriteRemoteObject___boxed), 5, 3);
lean_closure_set(v___x_3934_, 0, v_s_3915_);
lean_closure_set(v___x_3934_, 1, v___x_3932_);
lean_closure_set(v___x_3934_, 2, v___x_3933_);
v___x_3935_ = l_Lake_Usage_tryLog___redArg(v___x_3934_);
if (lean_obj_tag(v___x_3935_) == 0)
{
lean_object* v_a_3936_; lean_object* v___x_3938_; uint8_t v_isShared_3939_; uint8_t v_isSharedCheck_3946_; 
lean_dec_ref(v___x_3932_);
lean_dec_ref(v_s_3915_);
v_a_3936_ = lean_ctor_get(v___x_3935_, 0);
v_isSharedCheck_3946_ = !lean_is_exclusive(v___x_3935_);
if (v_isSharedCheck_3946_ == 0)
{
v___x_3938_ = v___x_3935_;
v_isShared_3939_ = v_isSharedCheck_3946_;
goto v_resetjp_3937_;
}
else
{
lean_inc(v_a_3936_);
lean_dec(v___x_3935_);
v___x_3938_ = lean_box(0);
v_isShared_3939_ = v_isSharedCheck_3946_;
goto v_resetjp_3937_;
}
v_resetjp_3937_:
{
lean_object* v___x_3941_; 
if (v_isShared_3939_ == 0)
{
v___x_3941_ = v___x_3938_;
goto v_reusejp_3940_;
}
else
{
lean_object* v_reuseFailAlloc_3945_; 
v_reuseFailAlloc_3945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3945_, 0, v_a_3936_);
v___x_3941_ = v_reuseFailAlloc_3945_;
goto v_reusejp_3940_;
}
v_reusejp_3940_:
{
lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; 
v___x_3942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3942_, 0, v___x_3941_);
v___x_3943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3943_, 0, v___x_3942_);
lean_ctor_set(v___x_3943_, 1, v___x_3928_);
v___x_3944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3944_, 0, v___x_3943_);
return v___x_3944_;
}
}
}
else
{
lean_object* v_a_3947_; lean_object* v___x_3949_; uint8_t v_isShared_3950_; uint8_t v_isSharedCheck_3964_; 
v_a_3947_ = lean_ctor_get(v___x_3935_, 0);
v_isSharedCheck_3964_ = !lean_is_exclusive(v___x_3935_);
if (v_isSharedCheck_3964_ == 0)
{
v___x_3949_ = v___x_3935_;
v_isShared_3950_ = v_isSharedCheck_3964_;
goto v_resetjp_3948_;
}
else
{
lean_inc(v_a_3947_);
lean_dec(v___x_3935_);
v___x_3949_ = lean_box(0);
v_isShared_3950_ = v_isSharedCheck_3964_;
goto v_resetjp_3948_;
}
v_resetjp_3948_:
{
lean_object* v_code_3951_; lean_object* v___x_3952_; uint8_t v___x_3953_; 
v_code_3951_ = lean_ctor_get(v_a_3947_, 0);
lean_inc(v_code_3951_);
lean_dec(v_a_3947_);
v___x_3952_ = lean_unsigned_to_nat(200u);
v___x_3953_ = lean_nat_dec_eq(v_code_3951_, v___x_3952_);
if (v___x_3953_ == 0)
{
lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3959_; 
lean_dec_ref(v_s_3915_);
v___x_3954_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0));
v___x_3955_ = lean_string_append(v___x_3932_, v___x_3954_);
v___x_3956_ = l_Nat_reprFast(v_code_3951_);
v___x_3957_ = lean_string_append(v___x_3955_, v___x_3956_);
lean_dec_ref(v___x_3956_);
if (v_isShared_3950_ == 0)
{
lean_ctor_set_tag(v___x_3949_, 0);
lean_ctor_set(v___x_3949_, 0, v___x_3957_);
v___x_3959_ = v___x_3949_;
goto v_reusejp_3958_;
}
else
{
lean_object* v_reuseFailAlloc_3963_; 
v_reuseFailAlloc_3963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3963_, 0, v___x_3957_);
v___x_3959_ = v_reuseFailAlloc_3963_;
goto v_reusejp_3958_;
}
v_reusejp_3958_:
{
lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v___x_3960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3960_, 0, v___x_3959_);
v___x_3961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3961_, 0, v___x_3960_);
lean_ctor_set(v___x_3961_, 1, v___x_3928_);
v___x_3962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3961_);
return v___x_3962_;
}
}
else
{
lean_dec(v_code_3951_);
lean_del_object(v___x_3949_);
lean_dec_ref(v___x_3932_);
v_a_3922_ = v___x_3929_;
goto v___jp_3921_;
}
}
}
}
}
v___jp_3921_:
{
size_t v___x_3923_; size_t v___x_3924_; 
v___x_3923_ = ((size_t)1ULL);
v___x_3924_ = lean_usize_add(v_i_3918_, v___x_3923_);
lean_inc_ref(v_a_3922_);
v_i_3918_ = v___x_3924_;
v_b_3919_ = v_a_3922_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___boxed(lean_object* v_marked_3965_, lean_object* v_s_3966_, lean_object* v_as_3967_, lean_object* v_sz_3968_, lean_object* v_i_3969_, lean_object* v_b_3970_, lean_object* v___y_3971_){
_start:
{
size_t v_sz_boxed_3972_; size_t v_i_boxed_3973_; lean_object* v_res_3974_; 
v_sz_boxed_3972_ = lean_unbox_usize(v_sz_3968_);
lean_dec(v_sz_3968_);
v_i_boxed_3973_ = lean_unbox_usize(v_i_3969_);
lean_dec(v_i_3969_);
v_res_3974_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_3965_, v_s_3966_, v_as_3967_, v_sz_boxed_3972_, v_i_boxed_3973_, v_b_3970_);
lean_dec_ref(v_as_3967_);
lean_dec_ref(v_marked_3965_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh(lean_object* v_s_3975_, lean_object* v_names_3976_, lean_object* v_marked_3977_){
_start:
{
lean_object* v___x_3979_; size_t v_sz_3980_; size_t v___x_3981_; lean_object* v___x_3982_; 
v___x_3979_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_sz_3980_ = lean_array_size(v_names_3976_);
v___x_3981_ = ((size_t)0ULL);
v___x_3982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_3977_, v_s_3975_, v_names_3976_, v_sz_3980_, v___x_3981_, v___x_3979_);
if (lean_obj_tag(v___x_3982_) == 0)
{
lean_object* v_a_3983_; lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_3996_; 
v_a_3983_ = lean_ctor_get(v___x_3982_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v___x_3982_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3985_ = v___x_3982_;
v_isShared_3986_ = v_isSharedCheck_3996_;
goto v_resetjp_3984_;
}
else
{
lean_inc(v_a_3983_);
lean_dec(v___x_3982_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_3996_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v_fst_3987_; 
v_fst_3987_ = lean_ctor_get(v_a_3983_, 0);
lean_inc(v_fst_3987_);
lean_dec(v_a_3983_);
if (lean_obj_tag(v_fst_3987_) == 0)
{
lean_object* v___x_3988_; lean_object* v___x_3990_; 
v___x_3988_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 0, v___x_3988_);
v___x_3990_ = v___x_3985_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v___x_3988_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
}
}
else
{
lean_object* v_val_3992_; lean_object* v___x_3994_; 
v_val_3992_ = lean_ctor_get(v_fst_3987_, 0);
lean_inc(v_val_3992_);
lean_dec_ref_known(v_fst_3987_, 1);
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 0, v_val_3992_);
v___x_3994_ = v___x_3985_;
goto v_reusejp_3993_;
}
else
{
lean_object* v_reuseFailAlloc_3995_; 
v_reuseFailAlloc_3995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3995_, 0, v_val_3992_);
v___x_3994_ = v_reuseFailAlloc_3995_;
goto v_reusejp_3993_;
}
v_reusejp_3993_:
{
return v___x_3994_;
}
}
}
}
else
{
lean_object* v_a_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4004_; 
v_a_3997_ = lean_ctor_get(v___x_3982_, 0);
v_isSharedCheck_4004_ = !lean_is_exclusive(v___x_3982_);
if (v_isSharedCheck_4004_ == 0)
{
v___x_3999_ = v___x_3982_;
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_a_3997_);
lean_dec(v___x_3982_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4004_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v___x_4002_; 
if (v_isShared_4000_ == 0)
{
v___x_4002_ = v___x_3999_;
goto v_reusejp_4001_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v_a_3997_);
v___x_4002_ = v_reuseFailAlloc_4003_;
goto v_reusejp_4001_;
}
v_reusejp_4001_:
{
return v___x_4002_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh___boxed(lean_object* v_s_4005_, lean_object* v_names_4006_, lean_object* v_marked_4007_, lean_object* v_a_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_Lake_Usage_SharedStore_refresh(v_s_4005_, v_names_4006_, v_marked_4007_);
lean_dec_ref(v_marked_4007_);
lean_dec_ref(v_names_4006_);
return v_res_4009_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(lean_object* v_00_u03b2_4010_, lean_object* v_m_4011_, lean_object* v_a_4012_){
_start:
{
uint8_t v___x_4013_; 
v___x_4013_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_4011_, v_a_4012_);
return v___x_4013_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___boxed(lean_object* v_00_u03b2_4014_, lean_object* v_m_4015_, lean_object* v_a_4016_){
_start:
{
uint8_t v_res_4017_; lean_object* v_r_4018_; 
v_res_4017_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(v_00_u03b2_4014_, v_m_4015_, v_a_4016_);
lean_dec_ref(v_a_4016_);
lean_dec_ref(v_m_4015_);
v_r_4018_ = lean_box(v_res_4017_);
return v_r_4018_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0(lean_object* v_e_4019_){
_start:
{
lean_object* v___x_4021_; lean_object* v___x_4022_; 
v___x_4021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4021_, 0, v_e_4019_);
v___x_4022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4022_, 0, v___x_4021_);
return v___x_4022_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0___boxed(lean_object* v_e_4023_, lean_object* v___y_4024_){
_start:
{
lean_object* v_res_4025_; 
v_res_4025_ = l_Lake_Usage_SharedStore_record___lam__0(v_e_4023_);
return v_res_4025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(size_t v_sz_4026_, size_t v_i_4027_, lean_object* v_bs_4028_){
_start:
{
uint8_t v___x_4029_; 
v___x_4029_ = lean_usize_dec_lt(v_i_4027_, v_sz_4026_);
if (v___x_4029_ == 0)
{
return v_bs_4028_;
}
else
{
lean_object* v_v_4030_; lean_object* v_fst_4031_; lean_object* v___x_4032_; lean_object* v_bs_x27_4033_; size_t v___x_4034_; size_t v___x_4035_; lean_object* v___x_4036_; 
v_v_4030_ = lean_array_uget_borrowed(v_bs_4028_, v_i_4027_);
v_fst_4031_ = lean_ctor_get(v_v_4030_, 0);
lean_inc(v_fst_4031_);
v___x_4032_ = lean_unsigned_to_nat(0u);
v_bs_x27_4033_ = lean_array_uset(v_bs_4028_, v_i_4027_, v___x_4032_);
v___x_4034_ = ((size_t)1ULL);
v___x_4035_ = lean_usize_add(v_i_4027_, v___x_4034_);
v___x_4036_ = lean_array_uset(v_bs_x27_4033_, v_i_4027_, v_fst_4031_);
v_i_4027_ = v___x_4035_;
v_bs_4028_ = v___x_4036_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3___boxed(lean_object* v_sz_4038_, lean_object* v_i_4039_, lean_object* v_bs_4040_){
_start:
{
size_t v_sz_boxed_4041_; size_t v_i_boxed_4042_; lean_object* v_res_4043_; 
v_sz_boxed_4041_ = lean_unbox_usize(v_sz_4038_);
lean_dec(v_sz_4038_);
v_i_boxed_4042_ = lean_unbox_usize(v_i_4039_);
lean_dec(v_i_4039_);
v_res_4043_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_boxed_4041_, v_i_boxed_4042_, v_bs_4040_);
return v_res_4043_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1(lean_object* v_entry_4045_, lean_object* v_s_4046_, lean_object* v___x_4047_, lean_object* v___f_4048_, size_t v_sz_4049_, size_t v___x_4050_, lean_object* v_blobs_4051_, lean_object* v_marked_4052_, lean_object* v_h_4053_, lean_object* v_tmp_4054_){
_start:
{
lean_object* v___x_4056_; lean_object* v___x_4057_; 
lean_inc_ref(v_entry_4045_);
v___x_4056_ = l_Lake_Usage_Entry_bytes(v_entry_4045_);
v___x_4057_ = lean_io_prim_handle_write(v_h_4053_, v___x_4056_);
lean_dec_ref(v___x_4056_);
if (lean_obj_tag(v___x_4057_) == 0)
{
lean_object* v___x_4058_; 
lean_dec_ref_known(v___x_4057_, 1);
v___x_4058_ = lean_io_prim_handle_flush(v_h_4053_);
if (lean_obj_tag(v___x_4058_) == 0)
{
lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v_a_4066_; lean_object* v___x_4068_; uint8_t v_isShared_4069_; uint8_t v_isSharedCheck_4109_; 
lean_dec_ref_known(v___x_4058_, 1);
lean_inc_ref_n(v_s_4046_, 2);
v___x_4059_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4046_, v___x_4047_);
v___x_4060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4060_, 0, v_tmp_4054_);
lean_ctor_set(v___x_4060_, 1, v___x_4059_);
v___x_4061_ = lean_unsigned_to_nat(1u);
v___x_4062_ = lean_mk_empty_array_with_capacity(v___x_4061_);
v___x_4063_ = lean_array_push(v___x_4062_, v___x_4060_);
v___x_4064_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___lam__1___closed__0));
v___x_4065_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4046_, v___x_4063_, v___x_4064_);
lean_dec_ref(v___x_4063_);
v_a_4066_ = lean_ctor_get(v___x_4065_, 0);
v_isSharedCheck_4109_ = !lean_is_exclusive(v___x_4065_);
if (v_isSharedCheck_4109_ == 0)
{
v___x_4068_ = v___x_4065_;
v_isShared_4069_ = v_isSharedCheck_4109_;
goto v_resetjp_4067_;
}
else
{
lean_inc(v_a_4066_);
lean_dec(v___x_4065_);
v___x_4068_ = lean_box(0);
v_isShared_4069_ = v_isSharedCheck_4109_;
goto v_resetjp_4067_;
}
v_resetjp_4067_:
{
if (lean_obj_tag(v_a_4066_) == 0)
{
lean_object* v_a_4070_; lean_object* v___x_4071_; 
lean_del_object(v___x_4068_);
lean_dec_ref(v_blobs_4051_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_s_4046_);
lean_dec_ref(v_entry_4045_);
v_a_4070_ = lean_ctor_get(v_a_4066_, 0);
lean_inc(v_a_4070_);
lean_dec_ref_known(v_a_4066_, 1);
v___x_4071_ = lean_apply_2(v___f_4048_, v_a_4070_, lean_box(0));
return v___x_4071_;
}
else
{
lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; 
lean_dec(v_a_4066_);
v___x_4072_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_4049_, v___x_4050_, v_blobs_4051_);
lean_inc_ref(v___x_4047_);
v___x_4073_ = lean_array_push(v___x_4072_, v___x_4047_);
lean_inc_ref(v_s_4046_);
v___x_4074_ = l_Lake_Usage_SharedStore_refresh(v_s_4046_, v___x_4073_, v_marked_4052_);
lean_dec_ref(v___x_4073_);
if (lean_obj_tag(v___x_4074_) == 0)
{
lean_object* v_a_4075_; 
v_a_4075_ = lean_ctor_get(v___x_4074_, 0);
lean_inc(v_a_4075_);
lean_dec_ref_known(v___x_4074_, 1);
if (lean_obj_tag(v_a_4075_) == 0)
{
lean_object* v_a_4076_; lean_object* v___x_4077_; 
lean_del_object(v___x_4068_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_s_4046_);
lean_dec_ref(v_entry_4045_);
v_a_4076_ = lean_ctor_get(v_a_4075_, 0);
lean_inc(v_a_4076_);
lean_dec_ref_known(v_a_4075_, 1);
v___x_4077_ = lean_apply_2(v___f_4048_, v_a_4076_, lean_box(0));
return v___x_4077_;
}
else
{
lean_object* v_identity_4078_; lean_object* v___x_4079_; 
lean_dec(v_a_4075_);
v_identity_4078_ = lean_ctor_get(v_entry_4045_, 1);
lean_inc_ref(v_identity_4078_);
lean_dec_ref(v_entry_4045_);
lean_inc_ref(v___x_4047_);
v___x_4079_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_4046_, v_identity_4078_, v___x_4047_);
lean_dec_ref(v_identity_4078_);
if (lean_obj_tag(v___x_4079_) == 0)
{
lean_object* v_a_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4092_; 
v_a_4080_ = lean_ctor_get(v___x_4079_, 0);
v_isSharedCheck_4092_ = !lean_is_exclusive(v___x_4079_);
if (v_isSharedCheck_4092_ == 0)
{
v___x_4082_ = v___x_4079_;
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_a_4080_);
lean_dec(v___x_4079_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
if (lean_obj_tag(v_a_4080_) == 0)
{
lean_object* v_a_4084_; lean_object* v___x_4085_; 
lean_del_object(v___x_4082_);
lean_del_object(v___x_4068_);
lean_dec_ref(v___x_4047_);
v_a_4084_ = lean_ctor_get(v_a_4080_, 0);
lean_inc(v_a_4084_);
lean_dec_ref_known(v_a_4080_, 1);
v___x_4085_ = lean_apply_2(v___f_4048_, v_a_4084_, lean_box(0));
return v___x_4085_;
}
else
{
lean_object* v___x_4087_; 
lean_dec(v_a_4080_);
lean_dec_ref(v___f_4048_);
if (v_isShared_4069_ == 0)
{
lean_ctor_set_tag(v___x_4068_, 1);
lean_ctor_set(v___x_4068_, 0, v___x_4047_);
v___x_4087_ = v___x_4068_;
goto v_reusejp_4086_;
}
else
{
lean_object* v_reuseFailAlloc_4091_; 
v_reuseFailAlloc_4091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4091_, 0, v___x_4047_);
v___x_4087_ = v_reuseFailAlloc_4091_;
goto v_reusejp_4086_;
}
v_reusejp_4086_:
{
lean_object* v___x_4089_; 
if (v_isShared_4083_ == 0)
{
lean_ctor_set(v___x_4082_, 0, v___x_4087_);
v___x_4089_ = v___x_4082_;
goto v_reusejp_4088_;
}
else
{
lean_object* v_reuseFailAlloc_4090_; 
v_reuseFailAlloc_4090_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4090_, 0, v___x_4087_);
v___x_4089_ = v_reuseFailAlloc_4090_;
goto v_reusejp_4088_;
}
v_reusejp_4088_:
{
return v___x_4089_;
}
}
}
}
}
else
{
lean_object* v_a_4093_; lean_object* v___x_4095_; uint8_t v_isShared_4096_; uint8_t v_isSharedCheck_4100_; 
lean_del_object(v___x_4068_);
lean_dec_ref(v___f_4048_);
lean_dec_ref(v___x_4047_);
v_a_4093_ = lean_ctor_get(v___x_4079_, 0);
v_isSharedCheck_4100_ = !lean_is_exclusive(v___x_4079_);
if (v_isSharedCheck_4100_ == 0)
{
v___x_4095_ = v___x_4079_;
v_isShared_4096_ = v_isSharedCheck_4100_;
goto v_resetjp_4094_;
}
else
{
lean_inc(v_a_4093_);
lean_dec(v___x_4079_);
v___x_4095_ = lean_box(0);
v_isShared_4096_ = v_isSharedCheck_4100_;
goto v_resetjp_4094_;
}
v_resetjp_4094_:
{
lean_object* v___x_4098_; 
if (v_isShared_4096_ == 0)
{
v___x_4098_ = v___x_4095_;
goto v_reusejp_4097_;
}
else
{
lean_object* v_reuseFailAlloc_4099_; 
v_reuseFailAlloc_4099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4099_, 0, v_a_4093_);
v___x_4098_ = v_reuseFailAlloc_4099_;
goto v_reusejp_4097_;
}
v_reusejp_4097_:
{
return v___x_4098_;
}
}
}
}
}
else
{
lean_object* v_a_4101_; lean_object* v___x_4103_; uint8_t v_isShared_4104_; uint8_t v_isSharedCheck_4108_; 
lean_del_object(v___x_4068_);
lean_dec_ref(v___f_4048_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_s_4046_);
lean_dec_ref(v_entry_4045_);
v_a_4101_ = lean_ctor_get(v___x_4074_, 0);
v_isSharedCheck_4108_ = !lean_is_exclusive(v___x_4074_);
if (v_isSharedCheck_4108_ == 0)
{
v___x_4103_ = v___x_4074_;
v_isShared_4104_ = v_isSharedCheck_4108_;
goto v_resetjp_4102_;
}
else
{
lean_inc(v_a_4101_);
lean_dec(v___x_4074_);
v___x_4103_ = lean_box(0);
v_isShared_4104_ = v_isSharedCheck_4108_;
goto v_resetjp_4102_;
}
v_resetjp_4102_:
{
lean_object* v___x_4106_; 
if (v_isShared_4104_ == 0)
{
v___x_4106_ = v___x_4103_;
goto v_reusejp_4105_;
}
else
{
lean_object* v_reuseFailAlloc_4107_; 
v_reuseFailAlloc_4107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4107_, 0, v_a_4101_);
v___x_4106_ = v_reuseFailAlloc_4107_;
goto v_reusejp_4105_;
}
v_reusejp_4105_:
{
return v___x_4106_;
}
}
}
}
}
}
else
{
lean_object* v_a_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4117_; 
lean_dec_ref(v_tmp_4054_);
lean_dec_ref(v_blobs_4051_);
lean_dec_ref(v___f_4048_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_s_4046_);
lean_dec_ref(v_entry_4045_);
v_a_4110_ = lean_ctor_get(v___x_4058_, 0);
v_isSharedCheck_4117_ = !lean_is_exclusive(v___x_4058_);
if (v_isSharedCheck_4117_ == 0)
{
v___x_4112_ = v___x_4058_;
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_a_4110_);
lean_dec(v___x_4058_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4115_; 
if (v_isShared_4113_ == 0)
{
v___x_4115_ = v___x_4112_;
goto v_reusejp_4114_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v_a_4110_);
v___x_4115_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4114_;
}
v_reusejp_4114_:
{
return v___x_4115_;
}
}
}
}
else
{
lean_object* v_a_4118_; lean_object* v___x_4120_; uint8_t v_isShared_4121_; uint8_t v_isSharedCheck_4125_; 
lean_dec_ref(v_tmp_4054_);
lean_dec_ref(v_blobs_4051_);
lean_dec_ref(v___f_4048_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_s_4046_);
lean_dec_ref(v_entry_4045_);
v_a_4118_ = lean_ctor_get(v___x_4057_, 0);
v_isSharedCheck_4125_ = !lean_is_exclusive(v___x_4057_);
if (v_isSharedCheck_4125_ == 0)
{
v___x_4120_ = v___x_4057_;
v_isShared_4121_ = v_isSharedCheck_4125_;
goto v_resetjp_4119_;
}
else
{
lean_inc(v_a_4118_);
lean_dec(v___x_4057_);
v___x_4120_ = lean_box(0);
v_isShared_4121_ = v_isSharedCheck_4125_;
goto v_resetjp_4119_;
}
v_resetjp_4119_:
{
lean_object* v___x_4123_; 
if (v_isShared_4121_ == 0)
{
v___x_4123_ = v___x_4120_;
goto v_reusejp_4122_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v_a_4118_);
v___x_4123_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4122_;
}
v_reusejp_4122_:
{
return v___x_4123_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1___boxed(lean_object* v_entry_4126_, lean_object* v_s_4127_, lean_object* v___x_4128_, lean_object* v___f_4129_, lean_object* v_sz_4130_, lean_object* v___x_4131_, lean_object* v_blobs_4132_, lean_object* v_marked_4133_, lean_object* v_h_4134_, lean_object* v_tmp_4135_, lean_object* v___y_4136_){
_start:
{
size_t v_sz_boxed_4137_; size_t v___x_1739__boxed_4138_; lean_object* v_res_4139_; 
v_sz_boxed_4137_ = lean_unbox_usize(v_sz_4130_);
lean_dec(v_sz_4130_);
v___x_1739__boxed_4138_ = lean_unbox_usize(v___x_4131_);
lean_dec(v___x_4131_);
v_res_4139_ = l_Lake_Usage_SharedStore_record___lam__1(v_entry_4126_, v_s_4127_, v___x_4128_, v___f_4129_, v_sz_boxed_4137_, v___x_1739__boxed_4138_, v_blobs_4132_, v_marked_4133_, v_h_4134_, v_tmp_4135_);
lean_dec(v_h_4134_);
lean_dec_ref(v_marked_4133_);
return v_res_4139_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(lean_object* v_a_4140_, lean_object* v_as_4141_, size_t v_i_4142_, size_t v_stop_4143_){
_start:
{
uint8_t v___x_4144_; 
v___x_4144_ = lean_usize_dec_eq(v_i_4142_, v_stop_4143_);
if (v___x_4144_ == 0)
{
lean_object* v___x_4145_; lean_object* v_fst_4146_; uint8_t v___x_4147_; 
v___x_4145_ = lean_array_uget_borrowed(v_as_4141_, v_i_4142_);
v_fst_4146_ = lean_ctor_get(v___x_4145_, 0);
v___x_4147_ = l_Lake_instBEqSha256_beq(v_fst_4146_, v_a_4140_);
if (v___x_4147_ == 0)
{
size_t v___x_4148_; size_t v___x_4149_; 
v___x_4148_ = ((size_t)1ULL);
v___x_4149_ = lean_usize_add(v_i_4142_, v___x_4148_);
v_i_4142_ = v___x_4149_;
goto _start;
}
else
{
return v___x_4147_;
}
}
else
{
uint8_t v___x_4151_; 
v___x_4151_ = 0;
return v___x_4151_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0___boxed(lean_object* v_a_4152_, lean_object* v_as_4153_, lean_object* v_i_4154_, lean_object* v_stop_4155_){
_start:
{
size_t v_i_boxed_4156_; size_t v_stop_boxed_4157_; uint8_t v_res_4158_; lean_object* v_r_4159_; 
v_i_boxed_4156_ = lean_unbox_usize(v_i_4154_);
lean_dec(v_i_4154_);
v_stop_boxed_4157_ = lean_unbox_usize(v_stop_4155_);
lean_dec(v_stop_4155_);
v_res_4158_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4152_, v_as_4153_, v_i_boxed_4156_, v_stop_boxed_4157_);
lean_dec_ref(v_as_4153_);
lean_dec_ref(v_a_4152_);
v_r_4159_ = lean_box(v_res_4158_);
return v_r_4159_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(lean_object* v_blobs_4165_, lean_object* v_as_4166_, size_t v_sz_4167_, size_t v_i_4168_, lean_object* v_b_4169_){
_start:
{
uint8_t v___x_4171_; 
v___x_4171_ = lean_usize_dec_lt(v_i_4168_, v_sz_4167_);
if (v___x_4171_ == 0)
{
lean_object* v___x_4172_; 
v___x_4172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4172_, 0, v_b_4169_);
return v___x_4172_;
}
else
{
lean_object* v___x_4173_; lean_object* v_a_4174_; lean_object* v___x_4184_; lean_object* v___x_4185_; uint8_t v___x_4186_; 
lean_dec_ref(v_b_4169_);
v___x_4173_ = lean_box(0);
v_a_4174_ = lean_array_uget_borrowed(v_as_4166_, v_i_4168_);
v___x_4184_ = lean_unsigned_to_nat(0u);
v___x_4185_ = lean_array_get_size(v_blobs_4165_);
v___x_4186_ = lean_nat_dec_lt(v___x_4184_, v___x_4185_);
if (v___x_4186_ == 0)
{
goto v___jp_4175_;
}
else
{
if (v___x_4186_ == 0)
{
goto v___jp_4175_;
}
else
{
size_t v___x_4187_; size_t v___x_4188_; uint8_t v___x_4189_; 
v___x_4187_ = ((size_t)0ULL);
v___x_4188_ = lean_usize_of_nat(v___x_4185_);
v___x_4189_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4174_, v_blobs_4165_, v___x_4187_, v___x_4188_);
if (v___x_4189_ == 0)
{
goto v___jp_4175_;
}
else
{
lean_object* v___x_4190_; size_t v___x_4191_; size_t v___x_4192_; 
v___x_4190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v___x_4191_ = ((size_t)1ULL);
v___x_4192_ = lean_usize_add(v_i_4168_, v___x_4191_);
v_i_4168_ = v___x_4192_;
v_b_4169_ = v___x_4190_;
goto _start;
}
}
}
v___jp_4175_:
{
lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; 
v___x_4176_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0));
v___x_4177_ = lean_string_append(v___x_4176_, v_a_4174_);
v___x_4178_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1));
v___x_4179_ = lean_string_append(v___x_4177_, v___x_4178_);
v___x_4180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4180_, 0, v___x_4179_);
v___x_4181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4181_, 0, v___x_4180_);
v___x_4182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4181_);
lean_ctor_set(v___x_4182_, 1, v___x_4173_);
v___x_4183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4183_, 0, v___x_4182_);
return v___x_4183_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___boxed(lean_object* v_blobs_4194_, lean_object* v_as_4195_, lean_object* v_sz_4196_, lean_object* v_i_4197_, lean_object* v_b_4198_, lean_object* v___y_4199_){
_start:
{
size_t v_sz_boxed_4200_; size_t v_i_boxed_4201_; lean_object* v_res_4202_; 
v_sz_boxed_4200_ = lean_unbox_usize(v_sz_4196_);
lean_dec(v_sz_4196_);
v_i_boxed_4201_ = lean_unbox_usize(v_i_4197_);
lean_dec(v_i_4197_);
v_res_4202_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4194_, v_as_4195_, v_sz_boxed_4200_, v_i_boxed_4201_, v_b_4198_);
lean_dec_ref(v_as_4195_);
lean_dec_ref(v_blobs_4194_);
return v_res_4202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(lean_object* v_s_4203_, size_t v_sz_4204_, size_t v_i_4205_, lean_object* v_bs_4206_){
_start:
{
uint8_t v___x_4207_; 
v___x_4207_ = lean_usize_dec_lt(v_i_4205_, v_sz_4204_);
if (v___x_4207_ == 0)
{
lean_dec_ref(v_s_4203_);
return v_bs_4206_;
}
else
{
lean_object* v_v_4208_; lean_object* v_fst_4209_; lean_object* v_snd_4210_; lean_object* v___x_4212_; uint8_t v_isShared_4213_; uint8_t v_isSharedCheck_4224_; 
v_v_4208_ = lean_array_uget(v_bs_4206_, v_i_4205_);
v_fst_4209_ = lean_ctor_get(v_v_4208_, 0);
v_snd_4210_ = lean_ctor_get(v_v_4208_, 1);
v_isSharedCheck_4224_ = !lean_is_exclusive(v_v_4208_);
if (v_isSharedCheck_4224_ == 0)
{
v___x_4212_ = v_v_4208_;
v_isShared_4213_ = v_isSharedCheck_4224_;
goto v_resetjp_4211_;
}
else
{
lean_inc(v_snd_4210_);
lean_inc(v_fst_4209_);
lean_dec(v_v_4208_);
v___x_4212_ = lean_box(0);
v_isShared_4213_ = v_isSharedCheck_4224_;
goto v_resetjp_4211_;
}
v_resetjp_4211_:
{
lean_object* v___x_4214_; lean_object* v_bs_x27_4215_; lean_object* v___x_4216_; lean_object* v___x_4218_; 
v___x_4214_ = lean_unsigned_to_nat(0u);
v_bs_x27_4215_ = lean_array_uset(v_bs_4206_, v_i_4205_, v___x_4214_);
lean_inc_ref(v_s_4203_);
v___x_4216_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4203_, v_fst_4209_);
lean_dec(v_fst_4209_);
if (v_isShared_4213_ == 0)
{
lean_ctor_set(v___x_4212_, 1, v___x_4216_);
lean_ctor_set(v___x_4212_, 0, v_snd_4210_);
v___x_4218_ = v___x_4212_;
goto v_reusejp_4217_;
}
else
{
lean_object* v_reuseFailAlloc_4223_; 
v_reuseFailAlloc_4223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4223_, 0, v_snd_4210_);
lean_ctor_set(v_reuseFailAlloc_4223_, 1, v___x_4216_);
v___x_4218_ = v_reuseFailAlloc_4223_;
goto v_reusejp_4217_;
}
v_reusejp_4217_:
{
size_t v___x_4219_; size_t v___x_4220_; lean_object* v___x_4221_; 
v___x_4219_ = ((size_t)1ULL);
v___x_4220_ = lean_usize_add(v_i_4205_, v___x_4219_);
v___x_4221_ = lean_array_uset(v_bs_x27_4215_, v_i_4205_, v___x_4218_);
v_i_4205_ = v___x_4220_;
v_bs_4206_ = v___x_4221_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2___boxed(lean_object* v_s_4225_, lean_object* v_sz_4226_, lean_object* v_i_4227_, lean_object* v_bs_4228_){
_start:
{
size_t v_sz_boxed_4229_; size_t v_i_boxed_4230_; lean_object* v_res_4231_; 
v_sz_boxed_4229_ = lean_unbox_usize(v_sz_4226_);
lean_dec(v_sz_4226_);
v_i_boxed_4230_ = lean_unbox_usize(v_i_4227_);
lean_dec(v_i_4227_);
v_res_4231_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4225_, v_sz_boxed_4229_, v_i_boxed_4230_, v_bs_4228_);
return v_res_4231_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record(lean_object* v_s_4236_, lean_object* v_entry_4237_, lean_object* v_blobs_4238_, lean_object* v_marked_4239_){
_start:
{
lean_object* v___f_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; size_t v_sz_4244_; size_t v___x_4245_; lean_object* v___x_4246_; 
v___f_4241_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__0));
v___x_4242_ = l_Lake_Usage_Entry_blobNames(v_entry_4237_);
v___x_4243_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v_sz_4244_ = lean_array_size(v___x_4242_);
v___x_4245_ = ((size_t)0ULL);
v___x_4246_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4238_, v___x_4242_, v_sz_4244_, v___x_4245_, v___x_4243_);
lean_dec_ref(v___x_4242_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v_a_4247_; lean_object* v___x_4249_; uint8_t v_isShared_4250_; uint8_t v_isSharedCheck_4268_; 
v_a_4247_ = lean_ctor_get(v___x_4246_, 0);
v_isSharedCheck_4268_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4268_ == 0)
{
v___x_4249_ = v___x_4246_;
v_isShared_4250_ = v_isSharedCheck_4268_;
goto v_resetjp_4248_;
}
else
{
lean_inc(v_a_4247_);
lean_dec(v___x_4246_);
v___x_4249_ = lean_box(0);
v_isShared_4250_ = v_isSharedCheck_4268_;
goto v_resetjp_4248_;
}
v_resetjp_4248_:
{
lean_object* v_fst_4251_; 
v_fst_4251_ = lean_ctor_get(v_a_4247_, 0);
lean_inc(v_fst_4251_);
lean_dec(v_a_4247_);
if (lean_obj_tag(v_fst_4251_) == 0)
{
size_t v_sz_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v_a_4256_; 
lean_del_object(v___x_4249_);
v_sz_4252_ = lean_array_size(v_blobs_4238_);
lean_inc_ref(v_blobs_4238_);
lean_inc_ref_n(v_s_4236_, 2);
v___x_4253_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4236_, v_sz_4252_, v___x_4245_, v_blobs_4238_);
v___x_4254_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__1));
v___x_4255_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4236_, v___x_4253_, v___x_4254_);
lean_dec_ref(v___x_4253_);
v_a_4256_ = lean_ctor_get(v___x_4255_, 0);
lean_inc(v_a_4256_);
lean_dec_ref(v___x_4255_);
if (lean_obj_tag(v_a_4256_) == 0)
{
lean_object* v_a_4257_; lean_object* v___x_4258_; 
lean_dec_ref(v_marked_4239_);
lean_dec_ref(v_blobs_4238_);
lean_dec_ref(v_entry_4237_);
lean_dec_ref(v_s_4236_);
v_a_4257_ = lean_ctor_get(v_a_4256_, 0);
lean_inc(v_a_4257_);
lean_dec_ref_known(v_a_4256_, 1);
v___x_4258_ = l_Lake_Usage_SharedStore_record___lam__0(v_a_4257_);
return v___x_4258_;
}
else
{
lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___f_4262_; lean_object* v___x_4263_; 
lean_dec(v_a_4256_);
lean_inc_ref(v_entry_4237_);
v___x_4259_ = l_Lake_Usage_Entry_name(v_entry_4237_);
v___x_4260_ = lean_box_usize(v_sz_4252_);
v___x_4261_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___boxed__const__1));
v___f_4262_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_record___lam__1___boxed), 11, 8);
lean_closure_set(v___f_4262_, 0, v_entry_4237_);
lean_closure_set(v___f_4262_, 1, v_s_4236_);
lean_closure_set(v___f_4262_, 2, v___x_4259_);
lean_closure_set(v___f_4262_, 3, v___f_4241_);
lean_closure_set(v___f_4262_, 4, v___x_4260_);
lean_closure_set(v___f_4262_, 5, v___x_4261_);
lean_closure_set(v___f_4262_, 6, v_blobs_4238_);
lean_closure_set(v___f_4262_, 7, v_marked_4239_);
v___x_4263_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_4262_);
return v___x_4263_;
}
}
else
{
lean_object* v_val_4264_; lean_object* v___x_4266_; 
lean_dec_ref(v_marked_4239_);
lean_dec_ref(v_blobs_4238_);
lean_dec_ref(v_entry_4237_);
lean_dec_ref(v_s_4236_);
v_val_4264_ = lean_ctor_get(v_fst_4251_, 0);
lean_inc(v_val_4264_);
lean_dec_ref_known(v_fst_4251_, 1);
if (v_isShared_4250_ == 0)
{
lean_ctor_set(v___x_4249_, 0, v_val_4264_);
v___x_4266_ = v___x_4249_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v_val_4264_);
v___x_4266_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
return v___x_4266_;
}
}
}
}
else
{
lean_object* v_a_4269_; lean_object* v___x_4271_; uint8_t v_isShared_4272_; uint8_t v_isSharedCheck_4276_; 
lean_dec_ref(v_marked_4239_);
lean_dec_ref(v_blobs_4238_);
lean_dec_ref(v_entry_4237_);
lean_dec_ref(v_s_4236_);
v_a_4269_ = lean_ctor_get(v___x_4246_, 0);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4276_ == 0)
{
v___x_4271_ = v___x_4246_;
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
else
{
lean_inc(v_a_4269_);
lean_dec(v___x_4246_);
v___x_4271_ = lean_box(0);
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
v_resetjp_4270_:
{
lean_object* v___x_4274_; 
if (v_isShared_4272_ == 0)
{
v___x_4274_ = v___x_4271_;
goto v_reusejp_4273_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_a_4269_);
v___x_4274_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4273_;
}
v_reusejp_4273_:
{
return v___x_4274_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___boxed(lean_object* v_s_4277_, lean_object* v_entry_4278_, lean_object* v_blobs_4279_, lean_object* v_marked_4280_, lean_object* v_a_4281_){
_start:
{
lean_object* v_res_4282_; 
v_res_4282_ = l_Lake_Usage_SharedStore_record(v_s_4277_, v_entry_4278_, v_blobs_4279_, v_marked_4280_);
return v_res_4282_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir(lean_object* v_root_4283_, lean_object* v_workspace_4284_, lean_object* v_shared_x3f_4285_, lean_object* v_sharedError_x3f_4286_, uint8_t v_createsControl_4287_){
_start:
{
lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; 
v___x_4289_ = l_Lake_Usage_Memo_new();
v___x_4290_ = lean_box(0);
v___x_4291_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4291_, 0, v_root_4283_);
lean_ctor_set(v___x_4291_, 1, v_workspace_4284_);
lean_ctor_set(v___x_4291_, 2, v___x_4289_);
lean_ctor_set(v___x_4291_, 3, v___x_4290_);
lean_ctor_set(v___x_4291_, 4, v_shared_x3f_4285_);
lean_ctor_set(v___x_4291_, 5, v_sharedError_x3f_4286_);
lean_ctor_set(v___x_4291_, 6, v___x_4290_);
lean_ctor_set_uint8(v___x_4291_, sizeof(void*)*7, v_createsControl_4287_);
return v___x_4291_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir___boxed(lean_object* v_root_4292_, lean_object* v_workspace_4293_, lean_object* v_shared_x3f_4294_, lean_object* v_sharedError_x3f_4295_, lean_object* v_createsControl_4296_, lean_object* v_a_4297_){
_start:
{
uint8_t v_createsControl_boxed_4298_; lean_object* v_res_4299_; 
v_createsControl_boxed_4298_ = lean_unbox(v_createsControl_4296_);
v_res_4299_ = l_Lake_Usage_Store_ofDir(v_root_4292_, v_workspace_4293_, v_shared_x3f_4294_, v_sharedError_x3f_4295_, v_createsControl_boxed_4298_);
return v_res_4299_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_localRoot(lean_object* v_cache_4302_){
_start:
{
lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; 
v___x_4303_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4304_ = l_System_FilePath_join(v_cache_4302_, v___x_4303_);
v___x_4305_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4306_ = l_System_FilePath_join(v___x_4304_, v___x_4305_);
return v___x_4306_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local(lean_object* v_cache_4307_, lean_object* v_workspace_4308_, lean_object* v_shared_x3f_4309_, lean_object* v_sharedError_x3f_4310_){
_start:
{
lean_object* v___x_4312_; uint8_t v___x_4313_; lean_object* v___x_4314_; 
v___x_4312_ = l_Lake_Usage_Store_localRoot(v_cache_4307_);
v___x_4313_ = 1;
v___x_4314_ = l_Lake_Usage_Store_ofDir(v___x_4312_, v_workspace_4308_, v_shared_x3f_4309_, v_sharedError_x3f_4310_, v___x_4313_);
return v___x_4314_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local___boxed(lean_object* v_cache_4315_, lean_object* v_workspace_4316_, lean_object* v_shared_x3f_4317_, lean_object* v_sharedError_x3f_4318_, lean_object* v_a_4319_){
_start:
{
lean_object* v_res_4320_; 
v_res_4320_ = l_Lake_Usage_Store_local(v_cache_4315_, v_workspace_4316_, v_shared_x3f_4317_, v_sharedError_x3f_4318_);
return v_res_4320_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0(void){
_start:
{
lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; 
v___x_4321_ = l_Lake_defaultRemoteCache;
v___x_4322_ = lean_box(0);
v___x_4323_ = l_Lean_Name_str___override(v___x_4322_, v___x_4321_);
return v___x_4323_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_StoreSelection_urlSendsToken(lean_object* v_sel_4324_, lean_object* v_url_4325_){
_start:
{
lean_object* v_env_4326_; uint8_t v_cacheTokenDefault_4327_; 
v_env_4326_ = lean_ctor_get(v_sel_4324_, 0);
v_cacheTokenDefault_4327_ = lean_ctor_get_uint8(v_env_4326_, sizeof(void*)*30 + 8);
if (v_cacheTokenDefault_4327_ == 0)
{
uint8_t v___x_4328_; 
lean_dec_ref(v_url_4325_);
v___x_4328_ = 1;
return v___x_4328_;
}
else
{
lean_object* v_cfg_x3f_4329_; uint8_t v___x_4330_; 
v_cfg_x3f_4329_ = lean_ctor_get(v_sel_4324_, 1);
v___x_4330_ = 0;
if (lean_obj_tag(v_cfg_x3f_4329_) == 0)
{
lean_dec_ref(v_url_4325_);
return v___x_4330_;
}
else
{
lean_object* v_val_4331_; lean_object* v_cacheServices_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; 
v_val_4331_ = lean_ctor_get(v_cfg_x3f_4329_, 0);
v_cacheServices_4332_ = lean_ctor_get(v_val_4331_, 3);
v___x_4333_ = lean_obj_once(&l_Lake_Usage_StoreSelection_urlSendsToken___closed__0, &l_Lake_Usage_StoreSelection_urlSendsToken___closed__0_once, _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0);
v___x_4334_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_4332_, v___x_4333_);
if (lean_obj_tag(v___x_4334_) == 0)
{
lean_dec_ref(v_url_4325_);
return v___x_4330_;
}
else
{
lean_object* v_val_4335_; lean_object* v_usageEndpoint_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; uint8_t v___x_4339_; 
v_val_4335_ = lean_ctor_get(v___x_4334_, 0);
lean_inc(v_val_4335_);
lean_dec_ref_known(v___x_4334_, 1);
v_usageEndpoint_4336_ = lean_ctor_get(v_val_4335_, 4);
lean_inc_ref(v_usageEndpoint_4336_);
lean_dec(v_val_4335_);
v___x_4337_ = lean_string_utf8_byte_size(v_usageEndpoint_4336_);
v___x_4338_ = lean_unsigned_to_nat(0u);
v___x_4339_ = lean_nat_dec_eq(v___x_4337_, v___x_4338_);
if (v___x_4339_ == 0)
{
lean_object* v___x_4340_; 
v___x_4340_ = l_Lake_urlOrigin_x3f(v_usageEndpoint_4336_);
if (lean_obj_tag(v___x_4340_) == 1)
{
lean_object* v_val_4341_; lean_object* v___x_4342_; 
v_val_4341_ = lean_ctor_get(v___x_4340_, 0);
lean_inc(v_val_4341_);
lean_dec_ref_known(v___x_4340_, 1);
v___x_4342_ = l_Lake_urlOrigin_x3f(v_url_4325_);
if (lean_obj_tag(v___x_4342_) == 1)
{
lean_object* v_val_4343_; uint8_t v___x_4344_; 
v_val_4343_ = lean_ctor_get(v___x_4342_, 0);
lean_inc(v_val_4343_);
lean_dec_ref_known(v___x_4342_, 1);
v___x_4344_ = lean_string_dec_eq(v_val_4341_, v_val_4343_);
lean_dec(v_val_4343_);
lean_dec(v_val_4341_);
return v___x_4344_;
}
else
{
lean_dec(v___x_4342_);
lean_dec(v_val_4341_);
return v___x_4330_;
}
}
else
{
lean_dec(v___x_4340_);
lean_dec_ref(v_url_4325_);
return v___x_4330_;
}
}
else
{
lean_dec_ref(v_usageEndpoint_4336_);
lean_dec_ref(v_url_4325_);
return v___x_4330_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_urlSendsToken___boxed(lean_object* v_sel_4345_, lean_object* v_url_4346_){
_start:
{
uint8_t v_res_4347_; lean_object* v_r_4348_; 
v_res_4347_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4345_, v_url_4346_);
lean_dec_ref(v_sel_4345_);
v_r_4348_ = lean_box(v_res_4347_);
return v_r_4348_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(lean_object* v_f_4349_){
_start:
{
lean_object* v___x_4351_; 
v___x_4351_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_4351_) == 0)
{
lean_object* v_a_4352_; lean_object* v_r_4353_; 
v_a_4352_ = lean_ctor_get(v___x_4351_, 0);
lean_inc_n(v_a_4352_, 2);
lean_dec_ref_known(v___x_4351_, 1);
v_r_4353_ = lean_apply_2(v_f_4349_, v_a_4352_, lean_box(0));
if (lean_obj_tag(v_r_4353_) == 0)
{
lean_object* v_a_4354_; lean_object* v___x_4355_; 
v_a_4354_ = lean_ctor_get(v_r_4353_, 0);
lean_inc(v_a_4354_);
lean_dec_ref_known(v_r_4353_, 1);
v___x_4355_ = l_IO_FS_removeDirAll(v_a_4352_);
lean_dec(v_a_4352_);
if (lean_obj_tag(v___x_4355_) == 0)
{
lean_object* v___x_4357_; uint8_t v_isShared_4358_; uint8_t v_isSharedCheck_4362_; 
v_isSharedCheck_4362_ = !lean_is_exclusive(v___x_4355_);
if (v_isSharedCheck_4362_ == 0)
{
lean_object* v_unused_4363_; 
v_unused_4363_ = lean_ctor_get(v___x_4355_, 0);
lean_dec(v_unused_4363_);
v___x_4357_ = v___x_4355_;
v_isShared_4358_ = v_isSharedCheck_4362_;
goto v_resetjp_4356_;
}
else
{
lean_dec(v___x_4355_);
v___x_4357_ = lean_box(0);
v_isShared_4358_ = v_isSharedCheck_4362_;
goto v_resetjp_4356_;
}
v_resetjp_4356_:
{
lean_object* v___x_4360_; 
if (v_isShared_4358_ == 0)
{
lean_ctor_set(v___x_4357_, 0, v_a_4354_);
v___x_4360_ = v___x_4357_;
goto v_reusejp_4359_;
}
else
{
lean_object* v_reuseFailAlloc_4361_; 
v_reuseFailAlloc_4361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4361_, 0, v_a_4354_);
v___x_4360_ = v_reuseFailAlloc_4361_;
goto v_reusejp_4359_;
}
v_reusejp_4359_:
{
return v___x_4360_;
}
}
}
else
{
lean_object* v_a_4364_; lean_object* v___x_4366_; uint8_t v_isShared_4367_; uint8_t v_isSharedCheck_4371_; 
lean_dec(v_a_4354_);
v_a_4364_ = lean_ctor_get(v___x_4355_, 0);
v_isSharedCheck_4371_ = !lean_is_exclusive(v___x_4355_);
if (v_isSharedCheck_4371_ == 0)
{
v___x_4366_ = v___x_4355_;
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
else
{
lean_inc(v_a_4364_);
lean_dec(v___x_4355_);
v___x_4366_ = lean_box(0);
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
v_resetjp_4365_:
{
lean_object* v___x_4369_; 
if (v_isShared_4367_ == 0)
{
v___x_4369_ = v___x_4366_;
goto v_reusejp_4368_;
}
else
{
lean_object* v_reuseFailAlloc_4370_; 
v_reuseFailAlloc_4370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4370_, 0, v_a_4364_);
v___x_4369_ = v_reuseFailAlloc_4370_;
goto v_reusejp_4368_;
}
v_reusejp_4368_:
{
return v___x_4369_;
}
}
}
}
else
{
lean_object* v_a_4372_; lean_object* v___x_4373_; 
v_a_4372_ = lean_ctor_get(v_r_4353_, 0);
lean_inc(v_a_4372_);
lean_dec_ref_known(v_r_4353_, 1);
v___x_4373_ = l_IO_FS_removeDirAll(v_a_4352_);
lean_dec(v_a_4352_);
if (lean_obj_tag(v___x_4373_) == 0)
{
lean_object* v___x_4375_; uint8_t v_isShared_4376_; uint8_t v_isSharedCheck_4380_; 
v_isSharedCheck_4380_ = !lean_is_exclusive(v___x_4373_);
if (v_isSharedCheck_4380_ == 0)
{
lean_object* v_unused_4381_; 
v_unused_4381_ = lean_ctor_get(v___x_4373_, 0);
lean_dec(v_unused_4381_);
v___x_4375_ = v___x_4373_;
v_isShared_4376_ = v_isSharedCheck_4380_;
goto v_resetjp_4374_;
}
else
{
lean_dec(v___x_4373_);
v___x_4375_ = lean_box(0);
v_isShared_4376_ = v_isSharedCheck_4380_;
goto v_resetjp_4374_;
}
v_resetjp_4374_:
{
lean_object* v___x_4378_; 
if (v_isShared_4376_ == 0)
{
lean_ctor_set_tag(v___x_4375_, 1);
lean_ctor_set(v___x_4375_, 0, v_a_4372_);
v___x_4378_ = v___x_4375_;
goto v_reusejp_4377_;
}
else
{
lean_object* v_reuseFailAlloc_4379_; 
v_reuseFailAlloc_4379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4379_, 0, v_a_4372_);
v___x_4378_ = v_reuseFailAlloc_4379_;
goto v_reusejp_4377_;
}
v_reusejp_4377_:
{
return v___x_4378_;
}
}
}
else
{
lean_object* v_a_4382_; lean_object* v___x_4384_; uint8_t v_isShared_4385_; uint8_t v_isSharedCheck_4389_; 
lean_dec(v_a_4372_);
v_a_4382_ = lean_ctor_get(v___x_4373_, 0);
v_isSharedCheck_4389_ = !lean_is_exclusive(v___x_4373_);
if (v_isSharedCheck_4389_ == 0)
{
v___x_4384_ = v___x_4373_;
v_isShared_4385_ = v_isSharedCheck_4389_;
goto v_resetjp_4383_;
}
else
{
lean_inc(v_a_4382_);
lean_dec(v___x_4373_);
v___x_4384_ = lean_box(0);
v_isShared_4385_ = v_isSharedCheck_4389_;
goto v_resetjp_4383_;
}
v_resetjp_4383_:
{
lean_object* v___x_4387_; 
if (v_isShared_4385_ == 0)
{
v___x_4387_ = v___x_4384_;
goto v_reusejp_4386_;
}
else
{
lean_object* v_reuseFailAlloc_4388_; 
v_reuseFailAlloc_4388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4388_, 0, v_a_4382_);
v___x_4387_ = v_reuseFailAlloc_4388_;
goto v_reusejp_4386_;
}
v_reusejp_4386_:
{
return v___x_4387_;
}
}
}
}
}
else
{
lean_object* v_a_4390_; lean_object* v___x_4392_; uint8_t v_isShared_4393_; uint8_t v_isSharedCheck_4397_; 
lean_dec_ref(v_f_4349_);
v_a_4390_ = lean_ctor_get(v___x_4351_, 0);
v_isSharedCheck_4397_ = !lean_is_exclusive(v___x_4351_);
if (v_isSharedCheck_4397_ == 0)
{
v___x_4392_ = v___x_4351_;
v_isShared_4393_ = v_isSharedCheck_4397_;
goto v_resetjp_4391_;
}
else
{
lean_inc(v_a_4390_);
lean_dec(v___x_4351_);
v___x_4392_ = lean_box(0);
v_isShared_4393_ = v_isSharedCheck_4397_;
goto v_resetjp_4391_;
}
v_resetjp_4391_:
{
lean_object* v___x_4395_; 
if (v_isShared_4393_ == 0)
{
v___x_4395_ = v___x_4392_;
goto v_reusejp_4394_;
}
else
{
lean_object* v_reuseFailAlloc_4396_; 
v_reuseFailAlloc_4396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4396_, 0, v_a_4390_);
v___x_4395_ = v_reuseFailAlloc_4396_;
goto v_reusejp_4394_;
}
v_reusejp_4394_:
{
return v___x_4395_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg___boxed(lean_object* v_f_4398_, lean_object* v___y_4399_){
_start:
{
lean_object* v_res_4400_; 
v_res_4400_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4398_);
return v_res_4400_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(lean_object* v_00_u03b1_4401_, lean_object* v_f_4402_){
_start:
{
lean_object* v___x_4404_; 
v___x_4404_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4402_);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___boxed(lean_object* v_00_u03b1_4405_, lean_object* v_f_4406_, lean_object* v___y_4407_){
_start:
{
lean_object* v_res_4408_; 
v_res_4408_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(v_00_u03b1_4405_, v_f_4406_);
return v_res_4408_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(lean_object* v_e_4409_){
_start:
{
if (lean_obj_tag(v_e_4409_) == 0)
{
lean_object* v_a_4411_; lean_object* v___x_4413_; uint8_t v_isShared_4414_; uint8_t v_isSharedCheck_4419_; 
v_a_4411_ = lean_ctor_get(v_e_4409_, 0);
v_isSharedCheck_4419_ = !lean_is_exclusive(v_e_4409_);
if (v_isSharedCheck_4419_ == 0)
{
v___x_4413_ = v_e_4409_;
v_isShared_4414_ = v_isSharedCheck_4419_;
goto v_resetjp_4412_;
}
else
{
lean_inc(v_a_4411_);
lean_dec(v_e_4409_);
v___x_4413_ = lean_box(0);
v_isShared_4414_ = v_isSharedCheck_4419_;
goto v_resetjp_4412_;
}
v_resetjp_4412_:
{
lean_object* v___x_4415_; lean_object* v___x_4417_; 
v___x_4415_ = lean_mk_io_user_error(v_a_4411_);
if (v_isShared_4414_ == 0)
{
lean_ctor_set_tag(v___x_4413_, 1);
lean_ctor_set(v___x_4413_, 0, v___x_4415_);
v___x_4417_ = v___x_4413_;
goto v_reusejp_4416_;
}
else
{
lean_object* v_reuseFailAlloc_4418_; 
v_reuseFailAlloc_4418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4418_, 0, v___x_4415_);
v___x_4417_ = v_reuseFailAlloc_4418_;
goto v_reusejp_4416_;
}
v_reusejp_4416_:
{
return v___x_4417_;
}
}
}
else
{
lean_object* v_a_4420_; lean_object* v___x_4422_; uint8_t v_isShared_4423_; uint8_t v_isSharedCheck_4427_; 
v_a_4420_ = lean_ctor_get(v_e_4409_, 0);
v_isSharedCheck_4427_ = !lean_is_exclusive(v_e_4409_);
if (v_isSharedCheck_4427_ == 0)
{
v___x_4422_ = v_e_4409_;
v_isShared_4423_ = v_isSharedCheck_4427_;
goto v_resetjp_4421_;
}
else
{
lean_inc(v_a_4420_);
lean_dec(v_e_4409_);
v___x_4422_ = lean_box(0);
v_isShared_4423_ = v_isSharedCheck_4427_;
goto v_resetjp_4421_;
}
v_resetjp_4421_:
{
lean_object* v___x_4425_; 
if (v_isShared_4423_ == 0)
{
lean_ctor_set_tag(v___x_4422_, 0);
v___x_4425_ = v___x_4422_;
goto v_reusejp_4424_;
}
else
{
lean_object* v_reuseFailAlloc_4426_; 
v_reuseFailAlloc_4426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4426_, 0, v_a_4420_);
v___x_4425_ = v_reuseFailAlloc_4426_;
goto v_reusejp_4424_;
}
v_reusejp_4424_:
{
return v___x_4425_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg___boxed(lean_object* v_e_4428_, lean_object* v_a_4429_){
_start:
{
lean_object* v_res_4430_; 
v_res_4430_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4428_);
return v_res_4430_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(lean_object* v_00_u03b1_4431_, lean_object* v_e_4432_){
_start:
{
lean_object* v___x_4434_; 
v___x_4434_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4432_);
return v___x_4434_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___boxed(lean_object* v_00_u03b1_4435_, lean_object* v_e_4436_, lean_object* v_a_4437_){
_start:
{
lean_object* v_res_4438_; 
v_res_4438_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(v_00_u03b1_4435_, v_e_4436_);
return v_res_4438_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(lean_object* v_env_4439_, lean_object* v_f_4440_, lean_object* v_store_4441_){
_start:
{
lean_object* v_root_4443_; lean_object* v_workspace_4444_; lean_object* v_memo_4445_; lean_object* v_shared_x3f_4446_; lean_object* v_sharedError_x3f_4447_; uint8_t v_createsControl_4448_; lean_object* v_toolchainReal_x3f_4449_; lean_object* v___x_4451_; uint8_t v_isShared_4452_; uint8_t v_isSharedCheck_4458_; 
v_root_4443_ = lean_ctor_get(v_store_4441_, 0);
v_workspace_4444_ = lean_ctor_get(v_store_4441_, 1);
v_memo_4445_ = lean_ctor_get(v_store_4441_, 2);
v_shared_x3f_4446_ = lean_ctor_get(v_store_4441_, 4);
v_sharedError_x3f_4447_ = lean_ctor_get(v_store_4441_, 5);
v_createsControl_4448_ = lean_ctor_get_uint8(v_store_4441_, sizeof(void*)*7);
v_toolchainReal_x3f_4449_ = lean_ctor_get(v_store_4441_, 6);
v_isSharedCheck_4458_ = !lean_is_exclusive(v_store_4441_);
if (v_isSharedCheck_4458_ == 0)
{
lean_object* v_unused_4459_; 
v_unused_4459_ = lean_ctor_get(v_store_4441_, 3);
lean_dec(v_unused_4459_);
v___x_4451_ = v_store_4441_;
v_isShared_4452_ = v_isSharedCheck_4458_;
goto v_resetjp_4450_;
}
else
{
lean_inc(v_toolchainReal_x3f_4449_);
lean_inc(v_sharedError_x3f_4447_);
lean_inc(v_shared_x3f_4446_);
lean_inc(v_memo_4445_);
lean_inc(v_workspace_4444_);
lean_inc(v_root_4443_);
lean_dec(v_store_4441_);
v___x_4451_ = lean_box(0);
v_isShared_4452_ = v_isSharedCheck_4458_;
goto v_resetjp_4450_;
}
v_resetjp_4450_:
{
lean_object* v___x_4453_; lean_object* v___x_4455_; 
v___x_4453_ = l_Lake_Env_serviceImage_x3f(v_env_4439_);
if (v_isShared_4452_ == 0)
{
lean_ctor_set(v___x_4451_, 3, v___x_4453_);
v___x_4455_ = v___x_4451_;
goto v_reusejp_4454_;
}
else
{
lean_object* v_reuseFailAlloc_4457_; 
v_reuseFailAlloc_4457_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4457_, 0, v_root_4443_);
lean_ctor_set(v_reuseFailAlloc_4457_, 1, v_workspace_4444_);
lean_ctor_set(v_reuseFailAlloc_4457_, 2, v_memo_4445_);
lean_ctor_set(v_reuseFailAlloc_4457_, 3, v___x_4453_);
lean_ctor_set(v_reuseFailAlloc_4457_, 4, v_shared_x3f_4446_);
lean_ctor_set(v_reuseFailAlloc_4457_, 5, v_sharedError_x3f_4447_);
lean_ctor_set(v_reuseFailAlloc_4457_, 6, v_toolchainReal_x3f_4449_);
lean_ctor_set_uint8(v_reuseFailAlloc_4457_, sizeof(void*)*7, v_createsControl_4448_);
v___x_4455_ = v_reuseFailAlloc_4457_;
goto v_reusejp_4454_;
}
v_reusejp_4454_:
{
lean_object* v___x_4456_; 
v___x_4456_ = lean_apply_2(v_f_4440_, v___x_4455_, lean_box(0));
return v___x_4456_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed(lean_object* v_env_4460_, lean_object* v_f_4461_, lean_object* v_store_4462_, lean_object* v___y_4463_){
_start:
{
lean_object* v_res_4464_; 
v_res_4464_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4460_, v_f_4461_, v_store_4462_);
return v_res_4464_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(lean_object* v_workspace_4465_, lean_object* v_shared_x3f_4466_, lean_object* v_f_4467_, lean_object* v_dir_4468_){
_start:
{
lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; uint8_t v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; 
v___x_4470_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4471_ = l_System_FilePath_join(v_dir_4468_, v___x_4470_);
v___x_4472_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4473_ = l_System_FilePath_join(v___x_4471_, v___x_4472_);
v___x_4474_ = lean_box(0);
v___x_4475_ = 0;
v___x_4476_ = l_Lake_Usage_Store_ofDir(v___x_4473_, v_workspace_4465_, v_shared_x3f_4466_, v___x_4474_, v___x_4475_);
v___x_4477_ = lean_apply_2(v_f_4467_, v___x_4476_, lean_box(0));
return v___x_4477_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed(lean_object* v_workspace_4478_, lean_object* v_shared_x3f_4479_, lean_object* v_f_4480_, lean_object* v_dir_4481_, lean_object* v___y_4482_){
_start:
{
lean_object* v_res_4483_; 
v_res_4483_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(v_workspace_4478_, v_shared_x3f_4479_, v_f_4480_, v_dir_4481_);
return v_res_4483_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1(void){
_start:
{
lean_object* v___x_4485_; lean_object* v___x_4486_; 
v___x_4485_ = ((lean_object*)(l_Lake_Usage_StoreSelection_withStore___redArg___closed__0));
v___x_4486_ = lean_mk_io_user_error(v___x_4485_);
return v___x_4486_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg(lean_object* v_sel_4487_, lean_object* v_arg_x3f_4488_, lean_object* v_f_4489_){
_start:
{
lean_object* v_env_4491_; lean_object* v_cfg_x3f_4492_; lean_object* v_localRoot_x3f_4493_; uint8_t v_offline_4494_; lean_object* v_workspace_4495_; lean_object* v_f_4496_; lean_object* v___y_4498_; lean_object* v_val_4499_; lean_object* v_shared_x3f_4505_; 
v_env_4491_ = lean_ctor_get(v_sel_4487_, 0);
lean_inc_ref_n(v_env_4491_, 2);
v_cfg_x3f_4492_ = lean_ctor_get(v_sel_4487_, 1);
v_localRoot_x3f_4493_ = lean_ctor_get(v_sel_4487_, 2);
lean_inc(v_localRoot_x3f_4493_);
v_offline_4494_ = lean_ctor_get_uint8(v_sel_4487_, sizeof(void*)*4);
v_workspace_4495_ = lean_ctor_get(v_sel_4487_, 3);
lean_inc_ref(v_workspace_4495_);
lean_inc_ref(v_f_4489_);
v_f_4496_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v_f_4496_, 0, v_env_4491_);
lean_closure_set(v_f_4496_, 1, v_f_4489_);
if (lean_obj_tag(v_arg_x3f_4488_) == 0)
{
goto v___jp_4517_;
}
else
{
lean_object* v_val_4551_; uint8_t v___x_4552_; 
v_val_4551_ = lean_ctor_get(v_arg_x3f_4488_, 0);
v___x_4552_ = l_Lake_Usage_isStoreUrl(v_val_4551_);
if (v___x_4552_ == 0)
{
lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; 
lean_inc(v_val_4551_);
lean_dec_ref_known(v_arg_x3f_4488_, 1);
lean_dec_ref(v_f_4496_);
lean_dec(v_localRoot_x3f_4493_);
lean_dec_ref(v_sel_4487_);
v___x_4553_ = lean_box(0);
v___x_4554_ = l_Lake_Usage_Store_ofDir(v_val_4551_, v_workspace_4495_, v___x_4553_, v___x_4553_, v___x_4552_);
v___x_4555_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4491_, v_f_4489_, v___x_4554_);
return v___x_4555_;
}
else
{
goto v___jp_4517_;
}
}
v___jp_4497_:
{
lean_object* v___x_4500_; uint8_t v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; 
v___x_4500_ = lean_box(0);
v___x_4501_ = 1;
v___x_4502_ = l_Lake_Usage_Store_ofDir(v_val_4499_, v_workspace_4495_, v___y_4498_, v___x_4500_, v___x_4501_);
v___x_4503_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4491_, v_f_4489_, v___x_4502_);
return v___x_4503_;
}
v___jp_4504_:
{
if (lean_obj_tag(v_localRoot_x3f_4493_) == 0)
{
lean_object* v_lakeCache_x3f_4506_; 
v_lakeCache_x3f_4506_ = lean_ctor_get(v_env_4491_, 10);
if (lean_obj_tag(v_lakeCache_x3f_4506_) == 0)
{
lean_dec_ref(v_env_4491_);
lean_dec_ref(v_f_4489_);
if (lean_obj_tag(v_shared_x3f_4505_) == 0)
{
lean_object* v___x_4507_; lean_object* v___x_4508_; 
lean_dec_ref(v_f_4496_);
lean_dec_ref(v_workspace_4495_);
v___x_4507_ = lean_obj_once(&l_Lake_Usage_StoreSelection_withStore___redArg___closed__1, &l_Lake_Usage_StoreSelection_withStore___redArg___closed__1_once, _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1);
v___x_4508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4508_, 0, v___x_4507_);
return v___x_4508_;
}
else
{
lean_object* v___f_4509_; lean_object* v___x_4510_; 
v___f_4509_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4509_, 0, v_workspace_4495_);
lean_closure_set(v___f_4509_, 1, v_shared_x3f_4505_);
lean_closure_set(v___f_4509_, 2, v_f_4496_);
v___x_4510_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v___f_4509_);
return v___x_4510_;
}
}
else
{
lean_object* v_val_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; 
lean_dec_ref(v_f_4496_);
v_val_4511_ = lean_ctor_get(v_lakeCache_x3f_4506_, 0);
v___x_4512_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
lean_inc(v_val_4511_);
v___x_4513_ = l_System_FilePath_join(v_val_4511_, v___x_4512_);
v___x_4514_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4515_ = l_System_FilePath_join(v___x_4513_, v___x_4514_);
v___y_4498_ = v_shared_x3f_4505_;
v_val_4499_ = v___x_4515_;
goto v___jp_4497_;
}
}
else
{
lean_object* v_val_4516_; 
lean_dec_ref(v_f_4496_);
v_val_4516_ = lean_ctor_get(v_localRoot_x3f_4493_, 0);
lean_inc(v_val_4516_);
lean_dec_ref_known(v_localRoot_x3f_4493_, 1);
v___y_4498_ = v_shared_x3f_4505_;
v_val_4499_ = v_val_4516_;
goto v___jp_4497_;
}
}
v___jp_4517_:
{
if (lean_obj_tag(v_arg_x3f_4488_) == 0)
{
lean_inc(v_cfg_x3f_4492_);
lean_dec_ref(v_sel_4487_);
if (lean_obj_tag(v_cfg_x3f_4492_) == 0)
{
lean_object* v___x_4518_; 
v___x_4518_ = lean_box(0);
v_shared_x3f_4505_ = v___x_4518_;
goto v___jp_4504_;
}
else
{
lean_object* v_val_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; 
v_val_4519_ = lean_ctor_get(v_cfg_x3f_4492_, 0);
lean_inc(v_val_4519_);
lean_dec_ref_known(v_cfg_x3f_4492_, 1);
v___x_4520_ = l_Lake_Usage_sharedStore_x3f(v_env_4491_, v_val_4519_, v_arg_x3f_4488_, v_offline_4494_);
lean_dec(v_val_4519_);
v___x_4521_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4520_);
if (lean_obj_tag(v___x_4521_) == 0)
{
lean_object* v_a_4522_; 
v_a_4522_ = lean_ctor_get(v___x_4521_, 0);
lean_inc(v_a_4522_);
lean_dec_ref_known(v___x_4521_, 1);
v_shared_x3f_4505_ = v_a_4522_;
goto v___jp_4504_;
}
else
{
lean_object* v_a_4523_; lean_object* v___x_4525_; uint8_t v_isShared_4526_; uint8_t v_isSharedCheck_4530_; 
lean_dec_ref(v_f_4496_);
lean_dec_ref(v_workspace_4495_);
lean_dec(v_localRoot_x3f_4493_);
lean_dec_ref(v_env_4491_);
lean_dec_ref(v_f_4489_);
v_a_4523_ = lean_ctor_get(v___x_4521_, 0);
v_isSharedCheck_4530_ = !lean_is_exclusive(v___x_4521_);
if (v_isSharedCheck_4530_ == 0)
{
v___x_4525_ = v___x_4521_;
v_isShared_4526_ = v_isSharedCheck_4530_;
goto v_resetjp_4524_;
}
else
{
lean_inc(v_a_4523_);
lean_dec(v___x_4521_);
v___x_4525_ = lean_box(0);
v_isShared_4526_ = v_isSharedCheck_4530_;
goto v_resetjp_4524_;
}
v_resetjp_4524_:
{
lean_object* v___x_4528_; 
if (v_isShared_4526_ == 0)
{
v___x_4528_ = v___x_4525_;
goto v_reusejp_4527_;
}
else
{
lean_object* v_reuseFailAlloc_4529_; 
v_reuseFailAlloc_4529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4529_, 0, v_a_4523_);
v___x_4528_ = v_reuseFailAlloc_4529_;
goto v_reusejp_4527_;
}
v_reusejp_4527_:
{
return v___x_4528_;
}
}
}
}
}
else
{
lean_object* v_val_4531_; lean_object* v___x_4533_; uint8_t v_isShared_4534_; uint8_t v_isSharedCheck_4550_; 
v_val_4531_ = lean_ctor_get(v_arg_x3f_4488_, 0);
v_isSharedCheck_4550_ = !lean_is_exclusive(v_arg_x3f_4488_);
if (v_isSharedCheck_4550_ == 0)
{
v___x_4533_ = v_arg_x3f_4488_;
v_isShared_4534_ = v_isSharedCheck_4550_;
goto v_resetjp_4532_;
}
else
{
lean_inc(v_val_4531_);
lean_dec(v_arg_x3f_4488_);
v___x_4533_ = lean_box(0);
v_isShared_4534_ = v_isSharedCheck_4550_;
goto v_resetjp_4532_;
}
v_resetjp_4532_:
{
uint8_t v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; 
lean_inc(v_val_4531_);
v___x_4535_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4487_, v_val_4531_);
lean_dec_ref(v_sel_4487_);
v___x_4536_ = l_Lake_Usage_SharedStore_ofUrl(v_val_4531_, v___x_4535_);
v___x_4537_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4536_);
if (lean_obj_tag(v___x_4537_) == 0)
{
lean_object* v_a_4538_; lean_object* v___x_4540_; 
v_a_4538_ = lean_ctor_get(v___x_4537_, 0);
lean_inc(v_a_4538_);
lean_dec_ref_known(v___x_4537_, 1);
if (v_isShared_4534_ == 0)
{
lean_ctor_set(v___x_4533_, 0, v_a_4538_);
v___x_4540_ = v___x_4533_;
goto v_reusejp_4539_;
}
else
{
lean_object* v_reuseFailAlloc_4541_; 
v_reuseFailAlloc_4541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4541_, 0, v_a_4538_);
v___x_4540_ = v_reuseFailAlloc_4541_;
goto v_reusejp_4539_;
}
v_reusejp_4539_:
{
v_shared_x3f_4505_ = v___x_4540_;
goto v___jp_4504_;
}
}
else
{
lean_object* v_a_4542_; lean_object* v___x_4544_; uint8_t v_isShared_4545_; uint8_t v_isSharedCheck_4549_; 
lean_del_object(v___x_4533_);
lean_dec_ref(v_f_4496_);
lean_dec_ref(v_workspace_4495_);
lean_dec(v_localRoot_x3f_4493_);
lean_dec_ref(v_env_4491_);
lean_dec_ref(v_f_4489_);
v_a_4542_ = lean_ctor_get(v___x_4537_, 0);
v_isSharedCheck_4549_ = !lean_is_exclusive(v___x_4537_);
if (v_isSharedCheck_4549_ == 0)
{
v___x_4544_ = v___x_4537_;
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
else
{
lean_inc(v_a_4542_);
lean_dec(v___x_4537_);
v___x_4544_ = lean_box(0);
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
v_resetjp_4543_:
{
lean_object* v___x_4547_; 
if (v_isShared_4545_ == 0)
{
v___x_4547_ = v___x_4544_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v_a_4542_);
v___x_4547_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
return v___x_4547_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___boxed(lean_object* v_sel_4556_, lean_object* v_arg_x3f_4557_, lean_object* v_f_4558_, lean_object* v_a_4559_){
_start:
{
lean_object* v_res_4560_; 
v_res_4560_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4556_, v_arg_x3f_4557_, v_f_4558_);
return v_res_4560_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore(lean_object* v_00_u03b1_4561_, lean_object* v_sel_4562_, lean_object* v_arg_x3f_4563_, lean_object* v_f_4564_){
_start:
{
lean_object* v___x_4566_; 
v___x_4566_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4562_, v_arg_x3f_4563_, v_f_4564_);
return v___x_4566_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___boxed(lean_object* v_00_u03b1_4567_, lean_object* v_sel_4568_, lean_object* v_arg_x3f_4569_, lean_object* v_f_4570_, lean_object* v_a_4571_){
_start:
{
lean_object* v_res_4572_; 
v_res_4572_ = l_Lake_Usage_StoreSelection_withStore(v_00_u03b1_4567_, v_sel_4568_, v_arg_x3f_4569_, v_f_4570_);
return v_res_4572_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_casPath(lean_object* v_s_4574_, lean_object* v_h_4575_){
_start:
{
lean_object* v_root_4576_; lean_object* v___x_4577_; lean_object* v___x_4578_; lean_object* v___x_4579_; 
v_root_4576_ = lean_ctor_get(v_s_4574_, 0);
lean_inc_ref(v_root_4576_);
lean_dec_ref(v_s_4574_);
v___x_4577_ = ((lean_object*)(l_Lake_Usage_Store_casPath___closed__0));
v___x_4578_ = l_System_FilePath_join(v_root_4576_, v___x_4577_);
v___x_4579_ = l_System_FilePath_join(v___x_4578_, v_h_4575_);
return v___x_4579_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_markPath(lean_object* v_s_4582_, lean_object* v_h_4583_){
_start:
{
lean_object* v_root_4584_; lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; 
v_root_4584_ = lean_ctor_get(v_s_4582_, 0);
lean_inc_ref(v_root_4584_);
lean_dec_ref(v_s_4582_);
v___x_4585_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__0));
v___x_4586_ = l_System_FilePath_join(v_root_4584_, v___x_4585_);
v___x_4587_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__1));
v___x_4588_ = l_System_FilePath_join(v___x_4586_, v___x_4587_);
v___x_4589_ = l_System_FilePath_join(v___x_4588_, v_h_4583_);
return v___x_4589_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_idxPath(lean_object* v_s_4591_, lean_object* v_identity_4592_){
_start:
{
lean_object* v_root_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; lean_object* v___x_4596_; 
v_root_4593_ = lean_ctor_get(v_s_4591_, 0);
lean_inc_ref(v_root_4593_);
lean_dec_ref(v_s_4591_);
v___x_4594_ = ((lean_object*)(l_Lake_Usage_Store_idxPath___closed__0));
v___x_4595_ = l_System_FilePath_join(v_root_4593_, v___x_4594_);
v___x_4596_ = l_System_FilePath_join(v___x_4595_, v_identity_4592_);
return v___x_4596_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ctlPath(lean_object* v_s_4599_){
_start:
{
lean_object* v_root_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; 
v_root_4600_ = lean_ctor_get(v_s_4599_, 0);
lean_inc_ref(v_root_4600_);
lean_dec_ref(v_s_4599_);
v___x_4601_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__0));
v___x_4602_ = l_System_FilePath_join(v_root_4600_, v___x_4601_);
v___x_4603_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__1));
v___x_4604_ = l_System_FilePath_join(v___x_4602_, v___x_4603_);
return v___x_4604_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(lean_object* v_s_4605_, lean_object* v_r_4606_){
_start:
{
lean_object* v_memo_4608_; lean_object* v_sharedReads_4609_; lean_object* v___x_4610_; lean_object* v_snd_4611_; 
v_memo_4608_ = lean_ctor_get(v_s_4605_, 2);
v_sharedReads_4609_ = lean_ctor_get(v_memo_4608_, 28);
v___x_4610_ = lean_st_ref_take(v_sharedReads_4609_);
v_snd_4611_ = lean_ctor_get(v___x_4610_, 1);
lean_inc(v_snd_4611_);
if (lean_obj_tag(v_r_4606_) == 0)
{
lean_object* v_fst_4612_; lean_object* v___x_4614_; uint8_t v_isShared_4615_; uint8_t v_isSharedCheck_4642_; 
v_fst_4612_ = lean_ctor_get(v___x_4610_, 0);
v_isSharedCheck_4642_ = !lean_is_exclusive(v___x_4610_);
if (v_isSharedCheck_4642_ == 0)
{
lean_object* v_unused_4643_; 
v_unused_4643_ = lean_ctor_get(v___x_4610_, 1);
lean_dec(v_unused_4643_);
v___x_4614_ = v___x_4610_;
v_isShared_4615_ = v_isSharedCheck_4642_;
goto v_resetjp_4613_;
}
else
{
lean_inc(v_fst_4612_);
lean_dec(v___x_4610_);
v___x_4614_ = lean_box(0);
v_isShared_4615_ = v_isSharedCheck_4642_;
goto v_resetjp_4613_;
}
v_resetjp_4613_:
{
lean_object* v_fst_4616_; lean_object* v_snd_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4641_; 
v_fst_4616_ = lean_ctor_get(v_snd_4611_, 0);
v_snd_4617_ = lean_ctor_get(v_snd_4611_, 1);
v_isSharedCheck_4641_ = !lean_is_exclusive(v_snd_4611_);
if (v_isSharedCheck_4641_ == 0)
{
v___x_4619_ = v_snd_4611_;
v_isShared_4620_ = v_isSharedCheck_4641_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_snd_4617_);
lean_inc(v_fst_4616_);
lean_dec(v_snd_4611_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4641_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v_a_4621_; lean_object* v___x_4623_; uint8_t v_isShared_4624_; uint8_t v_isSharedCheck_4640_; 
v_a_4621_ = lean_ctor_get(v_r_4606_, 0);
v_isSharedCheck_4640_ = !lean_is_exclusive(v_r_4606_);
if (v_isSharedCheck_4640_ == 0)
{
v___x_4623_ = v_r_4606_;
v_isShared_4624_ = v_isSharedCheck_4640_;
goto v_resetjp_4622_;
}
else
{
lean_inc(v_a_4621_);
lean_dec(v_r_4606_);
v___x_4623_ = lean_box(0);
v_isShared_4624_ = v_isSharedCheck_4640_;
goto v_resetjp_4622_;
}
v_resetjp_4622_:
{
lean_object* v___x_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; lean_object* v___y_4629_; 
v___x_4625_ = lean_unsigned_to_nat(1u);
v___x_4626_ = lean_nat_add(v_fst_4612_, v___x_4625_);
lean_dec(v_fst_4612_);
v___x_4627_ = lean_nat_add(v_fst_4616_, v___x_4625_);
lean_dec(v_fst_4616_);
if (lean_obj_tag(v_snd_4617_) == 0)
{
lean_object* v___x_4638_; 
if (v_isShared_4624_ == 0)
{
lean_ctor_set_tag(v___x_4623_, 1);
v___x_4638_ = v___x_4623_;
goto v_reusejp_4637_;
}
else
{
lean_object* v_reuseFailAlloc_4639_; 
v_reuseFailAlloc_4639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4639_, 0, v_a_4621_);
v___x_4638_ = v_reuseFailAlloc_4639_;
goto v_reusejp_4637_;
}
v_reusejp_4637_:
{
v___y_4629_ = v___x_4638_;
goto v___jp_4628_;
}
}
else
{
lean_del_object(v___x_4623_);
lean_dec(v_a_4621_);
v___y_4629_ = v_snd_4617_;
goto v___jp_4628_;
}
v___jp_4628_:
{
lean_object* v___x_4631_; 
if (v_isShared_4620_ == 0)
{
lean_ctor_set(v___x_4619_, 1, v___y_4629_);
lean_ctor_set(v___x_4619_, 0, v___x_4627_);
v___x_4631_ = v___x_4619_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v___x_4627_);
lean_ctor_set(v_reuseFailAlloc_4636_, 1, v___y_4629_);
v___x_4631_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
lean_object* v___x_4633_; 
if (v_isShared_4615_ == 0)
{
lean_ctor_set(v___x_4614_, 1, v___x_4631_);
lean_ctor_set(v___x_4614_, 0, v___x_4626_);
v___x_4633_ = v___x_4614_;
goto v_reusejp_4632_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v___x_4626_);
lean_ctor_set(v_reuseFailAlloc_4635_, 1, v___x_4631_);
v___x_4633_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4632_;
}
v_reusejp_4632_:
{
lean_object* v___x_4634_; 
v___x_4634_ = lean_st_ref_put(v_sharedReads_4609_, v___x_4633_);
return v___x_4634_;
}
}
}
}
}
}
}
else
{
lean_object* v_fst_4644_; lean_object* v___x_4646_; uint8_t v_isShared_4647_; uint8_t v_isSharedCheck_4654_; 
lean_dec_ref_known(v_r_4606_, 1);
v_fst_4644_ = lean_ctor_get(v___x_4610_, 0);
v_isSharedCheck_4654_ = !lean_is_exclusive(v___x_4610_);
if (v_isSharedCheck_4654_ == 0)
{
lean_object* v_unused_4655_; 
v_unused_4655_ = lean_ctor_get(v___x_4610_, 1);
lean_dec(v_unused_4655_);
v___x_4646_ = v___x_4610_;
v_isShared_4647_ = v_isSharedCheck_4654_;
goto v_resetjp_4645_;
}
else
{
lean_inc(v_fst_4644_);
lean_dec(v___x_4610_);
v___x_4646_ = lean_box(0);
v_isShared_4647_ = v_isSharedCheck_4654_;
goto v_resetjp_4645_;
}
v_resetjp_4645_:
{
lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4651_; 
v___x_4648_ = lean_unsigned_to_nat(1u);
v___x_4649_ = lean_nat_add(v_fst_4644_, v___x_4648_);
lean_dec(v_fst_4644_);
if (v_isShared_4647_ == 0)
{
lean_ctor_set(v___x_4646_, 0, v___x_4649_);
v___x_4651_ = v___x_4646_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4653_; 
v_reuseFailAlloc_4653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4653_, 0, v___x_4649_);
lean_ctor_set(v_reuseFailAlloc_4653_, 1, v_snd_4611_);
v___x_4651_ = v_reuseFailAlloc_4653_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
lean_object* v___x_4652_; 
v___x_4652_ = lean_st_ref_put(v_sharedReads_4609_, v___x_4651_);
return v___x_4652_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg___boxed(lean_object* v_s_4656_, lean_object* v_r_4657_, lean_object* v_a_4658_){
_start:
{
lean_object* v_res_4659_; 
v_res_4659_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4656_, v_r_4657_);
lean_dec_ref(v_s_4656_);
return v_res_4659_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(lean_object* v_00_u03b1_4660_, lean_object* v_s_4661_, lean_object* v_r_4662_){
_start:
{
lean_object* v___x_4664_; 
v___x_4664_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4661_, v_r_4662_);
return v___x_4664_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___boxed(lean_object* v_00_u03b1_4665_, lean_object* v_s_4666_, lean_object* v_r_4667_, lean_object* v_a_4668_){
_start:
{
lean_object* v_res_4669_; 
v_res_4669_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(v_00_u03b1_4665_, v_s_4666_, v_r_4667_);
lean_dec_ref(v_s_4666_);
return v_res_4669_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0(lean_object* v___x_4670_, lean_object* v___x_4671_, lean_object* v_x_4672_){
_start:
{
lean_object* v___x_4674_; 
v___x_4674_ = l_Lake_removeFileIfExists(v___x_4670_);
if (lean_obj_tag(v___x_4674_) == 0)
{
lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4681_; 
v_isSharedCheck_4681_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4681_ == 0)
{
lean_object* v_unused_4682_; 
v_unused_4682_ = lean_ctor_get(v___x_4674_, 0);
lean_dec(v_unused_4682_);
v___x_4676_ = v___x_4674_;
v_isShared_4677_ = v_isSharedCheck_4681_;
goto v_resetjp_4675_;
}
else
{
lean_dec(v___x_4674_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4681_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
lean_object* v___x_4679_; 
if (v_isShared_4677_ == 0)
{
lean_ctor_set(v___x_4676_, 0, v___x_4671_);
v___x_4679_ = v___x_4676_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4680_; 
v_reuseFailAlloc_4680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4680_, 0, v___x_4671_);
v___x_4679_ = v_reuseFailAlloc_4680_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
return v___x_4679_;
}
}
}
else
{
lean_object* v___x_4684_; uint8_t v_isShared_4685_; uint8_t v_isSharedCheck_4689_; 
v_isSharedCheck_4689_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4689_ == 0)
{
lean_object* v_unused_4690_; 
v_unused_4690_ = lean_ctor_get(v___x_4674_, 0);
lean_dec(v_unused_4690_);
v___x_4684_ = v___x_4674_;
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
else
{
lean_dec(v___x_4674_);
v___x_4684_ = lean_box(0);
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
v_resetjp_4683_:
{
lean_object* v___x_4687_; 
if (v_isShared_4685_ == 0)
{
lean_ctor_set_tag(v___x_4684_, 0);
lean_ctor_set(v___x_4684_, 0, v___x_4671_);
v___x_4687_ = v___x_4684_;
goto v_reusejp_4686_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v___x_4671_);
v___x_4687_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4686_;
}
v_reusejp_4686_:
{
return v___x_4687_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0___boxed(lean_object* v___x_4691_, lean_object* v___x_4692_, lean_object* v_x_4693_, lean_object* v___y_4694_){
_start:
{
lean_object* v_res_4695_; 
v_res_4695_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_4691_, v___x_4692_, v_x_4693_);
lean_dec(v_x_4693_);
lean_dec_ref(v___x_4691_);
return v_res_4695_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(lean_object* v_as_4696_, size_t v_i_4697_, size_t v_stop_4698_, lean_object* v_b_4699_){
_start:
{
uint8_t v___x_4700_; 
v___x_4700_ = lean_usize_dec_eq(v_i_4697_, v_stop_4698_);
if (v___x_4700_ == 0)
{
uint8_t v___x_4701_; lean_object* v___x_4702_; lean_object* v___x_4703_; lean_object* v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; size_t v___x_4710_; size_t v___x_4711_; 
v___x_4701_ = lean_byte_array_uget(v_as_4696_, v_i_4697_);
v___x_4702_ = lean_unsigned_to_nat(1u);
v___x_4703_ = lean_unsigned_to_nat(16u);
v___x_4704_ = lean_uint8_to_nat(v___x_4701_);
v___x_4705_ = lean_unsigned_to_nat(256u);
v___x_4706_ = lean_nat_add(v___x_4704_, v___x_4705_);
v___x_4707_ = l_Nat_toDigits(v___x_4703_, v___x_4706_);
v___x_4708_ = l_List_drop___redArg(v___x_4702_, v___x_4707_);
lean_dec(v___x_4707_);
v___x_4709_ = l_List_appendTR___redArg(v_b_4699_, v___x_4708_);
v___x_4710_ = ((size_t)1ULL);
v___x_4711_ = lean_usize_add(v_i_4697_, v___x_4710_);
v_i_4697_ = v___x_4711_;
v_b_4699_ = v___x_4709_;
goto _start;
}
else
{
return v_b_4699_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0___boxed(lean_object* v_as_4713_, lean_object* v_i_4714_, lean_object* v_stop_4715_, lean_object* v_b_4716_){
_start:
{
size_t v_i_boxed_4717_; size_t v_stop_boxed_4718_; lean_object* v_res_4719_; 
v_i_boxed_4717_ = lean_unbox_usize(v_i_4714_);
lean_dec(v_i_4714_);
v_stop_boxed_4718_ = lean_unbox_usize(v_stop_4715_);
lean_dec(v_stop_4715_);
v_res_4719_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_as_4713_, v_i_boxed_4717_, v_stop_boxed_4718_, v_b_4716_);
lean_dec_ref(v_as_4713_);
return v_res_4719_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic(lean_object* v_path_4721_, lean_object* v_bytes_4722_){
_start:
{
lean_object* v___y_4725_; lean_object* v_a_4726_; lean_object* v___x_4737_; 
lean_inc_ref(v_path_4721_);
v___x_4737_ = l_Lake_createParentDirs(v_path_4721_);
if (lean_obj_tag(v___x_4737_) == 0)
{
size_t v___x_4738_; lean_object* v___x_4739_; 
lean_dec_ref_known(v___x_4737_, 1);
v___x_4738_ = ((size_t)8ULL);
v___x_4739_ = lean_io_get_random_bytes(v___x_4738_);
if (lean_obj_tag(v___x_4739_) == 0)
{
lean_object* v_a_4740_; lean_object* v___y_4742_; lean_object* v___x_4776_; lean_object* v___x_4777_; lean_object* v___x_4778_; uint8_t v___x_4779_; 
v_a_4740_ = lean_ctor_get(v___x_4739_, 0);
lean_inc(v_a_4740_);
lean_dec_ref_known(v___x_4739_, 1);
v___x_4776_ = lean_box(0);
v___x_4777_ = lean_unsigned_to_nat(0u);
v___x_4778_ = lean_byte_array_size(v_a_4740_);
v___x_4779_ = lean_nat_dec_lt(v___x_4777_, v___x_4778_);
if (v___x_4779_ == 0)
{
lean_dec(v_a_4740_);
v___y_4742_ = v___x_4776_;
goto v___jp_4741_;
}
else
{
size_t v___x_4780_; size_t v___x_4781_; lean_object* v___x_4782_; 
v___x_4780_ = ((size_t)0ULL);
v___x_4781_ = lean_usize_of_nat(v___x_4778_);
v___x_4782_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_a_4740_, v___x_4780_, v___x_4781_, v___x_4776_);
lean_dec(v_a_4740_);
v___y_4742_ = v___x_4782_;
goto v___jp_4741_;
}
v___jp_4741_:
{
uint32_t v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___f_4754_; lean_object* v___x_4755_; 
v___x_4743_ = lean_io_process_get_pid();
v___x_4744_ = ((lean_object*)(l_Lake_Usage_writeBinAtomic___closed__0));
lean_inc_ref(v_path_4721_);
v___x_4745_ = lean_string_append(v_path_4721_, v___x_4744_);
v___x_4746_ = lean_uint32_to_nat(v___x_4743_);
v___x_4747_ = l_Nat_reprFast(v___x_4746_);
v___x_4748_ = lean_string_append(v___x_4745_, v___x_4747_);
lean_dec_ref(v___x_4747_);
v___x_4749_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_4750_ = lean_string_append(v___x_4748_, v___x_4749_);
v___x_4751_ = lean_string_mk(v___y_4742_);
v___x_4752_ = lean_string_append(v___x_4750_, v___x_4751_);
lean_dec_ref(v___x_4751_);
v___x_4753_ = lean_box(0);
lean_inc_ref(v___x_4752_);
v___f_4754_ = lean_alloc_closure((void*)(l_Lake_Usage_writeBinAtomic___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4754_, 0, v___x_4752_);
lean_closure_set(v___f_4754_, 1, v___x_4753_);
v___x_4755_ = l_Lake_writeBinFileFlushed(v___x_4752_, v_bytes_4722_);
if (lean_obj_tag(v___x_4755_) == 0)
{
lean_object* v___x_4756_; 
lean_dec_ref_known(v___x_4755_, 1);
v___x_4756_ = lean_io_rename(v___x_4752_, v_path_4721_);
lean_dec_ref(v_path_4721_);
if (lean_obj_tag(v___x_4756_) == 0)
{
lean_object* v_a_4757_; lean_object* v___x_4759_; uint8_t v_isShared_4760_; uint8_t v_isSharedCheck_4773_; 
lean_dec_ref(v___f_4754_);
v_a_4757_ = lean_ctor_get(v___x_4756_, 0);
v_isSharedCheck_4773_ = !lean_is_exclusive(v___x_4756_);
if (v_isSharedCheck_4773_ == 0)
{
v___x_4759_ = v___x_4756_;
v_isShared_4760_ = v_isSharedCheck_4773_;
goto v_resetjp_4758_;
}
else
{
lean_inc(v_a_4757_);
lean_dec(v___x_4756_);
v___x_4759_ = lean_box(0);
v_isShared_4760_ = v_isSharedCheck_4773_;
goto v_resetjp_4758_;
}
v_resetjp_4758_:
{
lean_object* v___x_4762_; 
lean_inc(v_a_4757_);
if (v_isShared_4760_ == 0)
{
lean_ctor_set_tag(v___x_4759_, 1);
v___x_4762_ = v___x_4759_;
goto v_reusejp_4761_;
}
else
{
lean_object* v_reuseFailAlloc_4772_; 
v_reuseFailAlloc_4772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4772_, 0, v_a_4757_);
v___x_4762_ = v_reuseFailAlloc_4772_;
goto v_reusejp_4761_;
}
v_reusejp_4761_:
{
lean_object* v___x_4763_; lean_object* v___x_4765_; uint8_t v_isShared_4766_; uint8_t v_isSharedCheck_4770_; 
v___x_4763_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_4752_, v___x_4753_, v___x_4762_);
lean_dec_ref(v___x_4762_);
lean_dec_ref(v___x_4752_);
v_isSharedCheck_4770_ = !lean_is_exclusive(v___x_4763_);
if (v_isSharedCheck_4770_ == 0)
{
lean_object* v_unused_4771_; 
v_unused_4771_ = lean_ctor_get(v___x_4763_, 0);
lean_dec(v_unused_4771_);
v___x_4765_ = v___x_4763_;
v_isShared_4766_ = v_isSharedCheck_4770_;
goto v_resetjp_4764_;
}
else
{
lean_dec(v___x_4763_);
v___x_4765_ = lean_box(0);
v_isShared_4766_ = v_isSharedCheck_4770_;
goto v_resetjp_4764_;
}
v_resetjp_4764_:
{
lean_object* v___x_4768_; 
if (v_isShared_4766_ == 0)
{
lean_ctor_set(v___x_4765_, 0, v_a_4757_);
v___x_4768_ = v___x_4765_;
goto v_reusejp_4767_;
}
else
{
lean_object* v_reuseFailAlloc_4769_; 
v_reuseFailAlloc_4769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4769_, 0, v_a_4757_);
v___x_4768_ = v_reuseFailAlloc_4769_;
goto v_reusejp_4767_;
}
v_reusejp_4767_:
{
return v___x_4768_;
}
}
}
}
}
else
{
lean_object* v_a_4774_; 
lean_dec_ref(v___x_4752_);
v_a_4774_ = lean_ctor_get(v___x_4756_, 0);
lean_inc(v_a_4774_);
lean_dec_ref_known(v___x_4756_, 1);
v___y_4725_ = v___f_4754_;
v_a_4726_ = v_a_4774_;
goto v___jp_4724_;
}
}
else
{
lean_object* v_a_4775_; 
lean_dec_ref(v___x_4752_);
lean_dec_ref(v_path_4721_);
v_a_4775_ = lean_ctor_get(v___x_4755_, 0);
lean_inc(v_a_4775_);
lean_dec_ref_known(v___x_4755_, 1);
v___y_4725_ = v___f_4754_;
v_a_4726_ = v_a_4775_;
goto v___jp_4724_;
}
}
}
else
{
lean_object* v_a_4783_; lean_object* v___x_4785_; uint8_t v_isShared_4786_; uint8_t v_isSharedCheck_4790_; 
lean_dec_ref(v_path_4721_);
v_a_4783_ = lean_ctor_get(v___x_4739_, 0);
v_isSharedCheck_4790_ = !lean_is_exclusive(v___x_4739_);
if (v_isSharedCheck_4790_ == 0)
{
v___x_4785_ = v___x_4739_;
v_isShared_4786_ = v_isSharedCheck_4790_;
goto v_resetjp_4784_;
}
else
{
lean_inc(v_a_4783_);
lean_dec(v___x_4739_);
v___x_4785_ = lean_box(0);
v_isShared_4786_ = v_isSharedCheck_4790_;
goto v_resetjp_4784_;
}
v_resetjp_4784_:
{
lean_object* v___x_4788_; 
if (v_isShared_4786_ == 0)
{
v___x_4788_ = v___x_4785_;
goto v_reusejp_4787_;
}
else
{
lean_object* v_reuseFailAlloc_4789_; 
v_reuseFailAlloc_4789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4789_, 0, v_a_4783_);
v___x_4788_ = v_reuseFailAlloc_4789_;
goto v_reusejp_4787_;
}
v_reusejp_4787_:
{
return v___x_4788_;
}
}
}
}
else
{
lean_dec_ref(v_path_4721_);
return v___x_4737_;
}
v___jp_4724_:
{
lean_object* v___x_4727_; lean_object* v___x_4728_; 
v___x_4727_ = lean_box(0);
v___x_4728_ = lean_apply_2(v___y_4725_, v___x_4727_, lean_box(0));
if (lean_obj_tag(v___x_4728_) == 0)
{
lean_object* v___x_4730_; uint8_t v_isShared_4731_; uint8_t v_isSharedCheck_4735_; 
v_isSharedCheck_4735_ = !lean_is_exclusive(v___x_4728_);
if (v_isSharedCheck_4735_ == 0)
{
lean_object* v_unused_4736_; 
v_unused_4736_ = lean_ctor_get(v___x_4728_, 0);
lean_dec(v_unused_4736_);
v___x_4730_ = v___x_4728_;
v_isShared_4731_ = v_isSharedCheck_4735_;
goto v_resetjp_4729_;
}
else
{
lean_dec(v___x_4728_);
v___x_4730_ = lean_box(0);
v_isShared_4731_ = v_isSharedCheck_4735_;
goto v_resetjp_4729_;
}
v_resetjp_4729_:
{
lean_object* v___x_4733_; 
if (v_isShared_4731_ == 0)
{
lean_ctor_set_tag(v___x_4730_, 1);
lean_ctor_set(v___x_4730_, 0, v_a_4726_);
v___x_4733_ = v___x_4730_;
goto v_reusejp_4732_;
}
else
{
lean_object* v_reuseFailAlloc_4734_; 
v_reuseFailAlloc_4734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4734_, 0, v_a_4726_);
v___x_4733_ = v_reuseFailAlloc_4734_;
goto v_reusejp_4732_;
}
v_reusejp_4732_:
{
return v___x_4733_;
}
}
}
else
{
lean_dec(v_a_4726_);
return v___x_4728_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___boxed(lean_object* v_path_4791_, lean_object* v_bytes_4792_, lean_object* v_a_4793_){
_start:
{
lean_object* v_res_4794_; 
v_res_4794_ = l_Lake_Usage_writeBinAtomic(v_path_4791_, v_bytes_4792_);
lean_dec_ref(v_bytes_4792_);
return v_res_4794_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob(lean_object* v_s_4798_, lean_object* v_h_4799_){
_start:
{
lean_object* v_path_4801_; lean_object* v___x_4802_; 
lean_inc_ref(v_h_4799_);
lean_inc_ref(v_s_4798_);
v_path_4801_ = l_Lake_Usage_Store_casPath(v_s_4798_, v_h_4799_);
v___x_4802_ = l_IO_FS_readBinFile(v_path_4801_);
if (lean_obj_tag(v___x_4802_) == 0)
{
lean_object* v_a_4803_; lean_object* v___x_4805_; uint8_t v_isShared_4806_; uint8_t v_isSharedCheck_4821_; 
lean_dec_ref(v_path_4801_);
lean_dec_ref(v_s_4798_);
v_a_4803_ = lean_ctor_get(v___x_4802_, 0);
v_isSharedCheck_4821_ = !lean_is_exclusive(v___x_4802_);
if (v_isSharedCheck_4821_ == 0)
{
v___x_4805_ = v___x_4802_;
v_isShared_4806_ = v_isSharedCheck_4821_;
goto v_resetjp_4804_;
}
else
{
lean_inc(v_a_4803_);
lean_dec(v___x_4802_);
v___x_4805_ = lean_box(0);
v_isShared_4806_ = v_isSharedCheck_4821_;
goto v_resetjp_4804_;
}
v_resetjp_4804_:
{
lean_object* v___x_4807_; uint8_t v___x_4808_; 
v___x_4807_ = l_Lake_sha256Bytes(v_a_4803_);
v___x_4808_ = l_Lake_instBEqSha256_beq(v___x_4807_, v_h_4799_);
lean_dec_ref(v___x_4807_);
if (v___x_4808_ == 0)
{
lean_object* v___x_4809_; lean_object* v___x_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4815_; 
lean_dec(v_a_4803_);
v___x_4809_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4810_ = lean_string_append(v___x_4809_, v_h_4799_);
lean_dec_ref(v_h_4799_);
v___x_4811_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_4812_ = lean_string_append(v___x_4810_, v___x_4811_);
v___x_4813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4813_, 0, v___x_4812_);
if (v_isShared_4806_ == 0)
{
lean_ctor_set(v___x_4805_, 0, v___x_4813_);
v___x_4815_ = v___x_4805_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4816_; 
v_reuseFailAlloc_4816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4816_, 0, v___x_4813_);
v___x_4815_ = v_reuseFailAlloc_4816_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
return v___x_4815_;
}
}
else
{
lean_object* v___x_4817_; lean_object* v___x_4819_; 
lean_dec_ref(v_h_4799_);
v___x_4817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4817_, 0, v_a_4803_);
if (v_isShared_4806_ == 0)
{
lean_ctor_set(v___x_4805_, 0, v___x_4817_);
v___x_4819_ = v___x_4805_;
goto v_reusejp_4818_;
}
else
{
lean_object* v_reuseFailAlloc_4820_; 
v_reuseFailAlloc_4820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4820_, 0, v___x_4817_);
v___x_4819_ = v_reuseFailAlloc_4820_;
goto v_reusejp_4818_;
}
v_reusejp_4818_:
{
return v___x_4819_;
}
}
}
}
else
{
lean_object* v_a_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4899_; 
v_a_4822_ = lean_ctor_get(v___x_4802_, 0);
v_isSharedCheck_4899_ = !lean_is_exclusive(v___x_4802_);
if (v_isSharedCheck_4899_ == 0)
{
v___x_4824_ = v___x_4802_;
v_isShared_4825_ = v_isSharedCheck_4899_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_a_4822_);
lean_dec(v___x_4802_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4899_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
if (lean_obj_tag(v_a_4822_) == 11)
{
lean_object* v_shared_x3f_4826_; 
lean_dec_ref_known(v_a_4822_, 2);
v_shared_x3f_4826_ = lean_ctor_get(v_s_4798_, 4);
if (lean_obj_tag(v_shared_x3f_4826_) == 1)
{
lean_object* v_val_4827_; lean_object* v___x_4828_; 
lean_del_object(v___x_4824_);
v_val_4827_ = lean_ctor_get(v_shared_x3f_4826_, 0);
lean_inc_ref(v_h_4799_);
lean_inc(v_val_4827_);
v___x_4828_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_val_4827_, v_h_4799_, v_path_4801_);
if (lean_obj_tag(v___x_4828_) == 0)
{
lean_object* v_a_4829_; lean_object* v___x_4831_; uint8_t v_isShared_4832_; uint8_t v_isSharedCheck_4872_; 
v_a_4829_ = lean_ctor_get(v___x_4828_, 0);
v_isSharedCheck_4872_ = !lean_is_exclusive(v___x_4828_);
if (v_isSharedCheck_4872_ == 0)
{
v___x_4831_ = v___x_4828_;
v_isShared_4832_ = v_isSharedCheck_4872_;
goto v_resetjp_4830_;
}
else
{
lean_inc(v_a_4829_);
lean_dec(v___x_4828_);
v___x_4831_ = lean_box(0);
v_isShared_4832_ = v_isSharedCheck_4872_;
goto v_resetjp_4830_;
}
v_resetjp_4830_:
{
lean_object* v___x_4833_; 
lean_inc(v_a_4829_);
v___x_4833_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4798_, v_a_4829_);
lean_dec_ref(v_s_4798_);
if (lean_obj_tag(v_a_4829_) == 0)
{
lean_object* v_a_4834_; lean_object* v___x_4836_; uint8_t v_isShared_4837_; uint8_t v_isSharedCheck_4849_; 
v_a_4834_ = lean_ctor_get(v_a_4829_, 0);
v_isSharedCheck_4849_ = !lean_is_exclusive(v_a_4829_);
if (v_isSharedCheck_4849_ == 0)
{
v___x_4836_ = v_a_4829_;
v_isShared_4837_ = v_isSharedCheck_4849_;
goto v_resetjp_4835_;
}
else
{
lean_inc(v_a_4834_);
lean_dec(v_a_4829_);
v___x_4836_ = lean_box(0);
v_isShared_4837_ = v_isSharedCheck_4849_;
goto v_resetjp_4835_;
}
v_resetjp_4835_:
{
lean_object* v___x_4838_; lean_object* v___x_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4844_; 
v___x_4838_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4839_ = lean_string_append(v___x_4838_, v_h_4799_);
lean_dec_ref(v_h_4799_);
v___x_4840_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_4841_ = lean_string_append(v___x_4839_, v___x_4840_);
v___x_4842_ = lean_string_append(v___x_4841_, v_a_4834_);
lean_dec(v_a_4834_);
if (v_isShared_4837_ == 0)
{
lean_ctor_set(v___x_4836_, 0, v___x_4842_);
v___x_4844_ = v___x_4836_;
goto v_reusejp_4843_;
}
else
{
lean_object* v_reuseFailAlloc_4848_; 
v_reuseFailAlloc_4848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4848_, 0, v___x_4842_);
v___x_4844_ = v_reuseFailAlloc_4848_;
goto v_reusejp_4843_;
}
v_reusejp_4843_:
{
lean_object* v___x_4846_; 
if (v_isShared_4832_ == 0)
{
lean_ctor_set(v___x_4831_, 0, v___x_4844_);
v___x_4846_ = v___x_4831_;
goto v_reusejp_4845_;
}
else
{
lean_object* v_reuseFailAlloc_4847_; 
v_reuseFailAlloc_4847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4847_, 0, v___x_4844_);
v___x_4846_ = v_reuseFailAlloc_4847_;
goto v_reusejp_4845_;
}
v_reusejp_4845_:
{
return v___x_4846_;
}
}
}
}
else
{
lean_object* v_a_4850_; lean_object* v___x_4852_; uint8_t v_isShared_4853_; uint8_t v_isSharedCheck_4871_; 
v_a_4850_ = lean_ctor_get(v_a_4829_, 0);
v_isSharedCheck_4871_ = !lean_is_exclusive(v_a_4829_);
if (v_isSharedCheck_4871_ == 0)
{
v___x_4852_ = v_a_4829_;
v_isShared_4853_ = v_isSharedCheck_4871_;
goto v_resetjp_4851_;
}
else
{
lean_inc(v_a_4850_);
lean_dec(v_a_4829_);
v___x_4852_ = lean_box(0);
v_isShared_4853_ = v_isSharedCheck_4871_;
goto v_resetjp_4851_;
}
v_resetjp_4851_:
{
if (lean_obj_tag(v_a_4850_) == 0)
{
lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4859_; 
v___x_4854_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4855_ = lean_string_append(v___x_4854_, v_h_4799_);
lean_dec_ref(v_h_4799_);
v___x_4856_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__1));
v___x_4857_ = lean_string_append(v___x_4855_, v___x_4856_);
if (v_isShared_4853_ == 0)
{
lean_ctor_set_tag(v___x_4852_, 0);
lean_ctor_set(v___x_4852_, 0, v___x_4857_);
v___x_4859_ = v___x_4852_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4863_; 
v_reuseFailAlloc_4863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4863_, 0, v___x_4857_);
v___x_4859_ = v_reuseFailAlloc_4863_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
lean_object* v___x_4861_; 
if (v_isShared_4832_ == 0)
{
lean_ctor_set(v___x_4831_, 0, v___x_4859_);
v___x_4861_ = v___x_4831_;
goto v_reusejp_4860_;
}
else
{
lean_object* v_reuseFailAlloc_4862_; 
v_reuseFailAlloc_4862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4862_, 0, v___x_4859_);
v___x_4861_ = v_reuseFailAlloc_4862_;
goto v_reusejp_4860_;
}
v_reusejp_4860_:
{
return v___x_4861_;
}
}
}
else
{
lean_object* v_val_4864_; lean_object* v___x_4866_; 
lean_dec_ref(v_h_4799_);
v_val_4864_ = lean_ctor_get(v_a_4850_, 0);
lean_inc(v_val_4864_);
lean_dec_ref_known(v_a_4850_, 1);
if (v_isShared_4853_ == 0)
{
lean_ctor_set(v___x_4852_, 0, v_val_4864_);
v___x_4866_ = v___x_4852_;
goto v_reusejp_4865_;
}
else
{
lean_object* v_reuseFailAlloc_4870_; 
v_reuseFailAlloc_4870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4870_, 0, v_val_4864_);
v___x_4866_ = v_reuseFailAlloc_4870_;
goto v_reusejp_4865_;
}
v_reusejp_4865_:
{
lean_object* v___x_4868_; 
if (v_isShared_4832_ == 0)
{
lean_ctor_set(v___x_4831_, 0, v___x_4866_);
v___x_4868_ = v___x_4831_;
goto v_reusejp_4867_;
}
else
{
lean_object* v_reuseFailAlloc_4869_; 
v_reuseFailAlloc_4869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4869_, 0, v___x_4866_);
v___x_4868_ = v_reuseFailAlloc_4869_;
goto v_reusejp_4867_;
}
v_reusejp_4867_:
{
return v___x_4868_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4873_; lean_object* v___x_4875_; uint8_t v_isShared_4876_; uint8_t v_isSharedCheck_4880_; 
lean_dec_ref(v_h_4799_);
lean_dec_ref(v_s_4798_);
v_a_4873_ = lean_ctor_get(v___x_4828_, 0);
v_isSharedCheck_4880_ = !lean_is_exclusive(v___x_4828_);
if (v_isSharedCheck_4880_ == 0)
{
v___x_4875_ = v___x_4828_;
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
else
{
lean_inc(v_a_4873_);
lean_dec(v___x_4828_);
v___x_4875_ = lean_box(0);
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
v_resetjp_4874_:
{
lean_object* v___x_4878_; 
if (v_isShared_4876_ == 0)
{
v___x_4878_ = v___x_4875_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v_a_4873_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
return v___x_4878_;
}
}
}
}
else
{
lean_object* v___x_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4887_; 
lean_dec_ref(v_path_4801_);
lean_dec_ref(v_s_4798_);
v___x_4881_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4882_ = lean_string_append(v___x_4881_, v_h_4799_);
lean_dec_ref(v_h_4799_);
v___x_4883_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__2));
v___x_4884_ = lean_string_append(v___x_4882_, v___x_4883_);
v___x_4885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4885_, 0, v___x_4884_);
if (v_isShared_4825_ == 0)
{
lean_ctor_set_tag(v___x_4824_, 0);
lean_ctor_set(v___x_4824_, 0, v___x_4885_);
v___x_4887_ = v___x_4824_;
goto v_reusejp_4886_;
}
else
{
lean_object* v_reuseFailAlloc_4888_; 
v_reuseFailAlloc_4888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4888_, 0, v___x_4885_);
v___x_4887_ = v_reuseFailAlloc_4888_;
goto v_reusejp_4886_;
}
v_reusejp_4886_:
{
return v___x_4887_;
}
}
}
else
{
lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4897_; 
lean_dec_ref(v_path_4801_);
lean_dec_ref(v_s_4798_);
v___x_4889_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4890_ = lean_string_append(v___x_4889_, v_h_4799_);
lean_dec_ref(v_h_4799_);
v___x_4891_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_4892_ = lean_string_append(v___x_4890_, v___x_4891_);
v___x_4893_ = lean_io_error_to_string(v_a_4822_);
v___x_4894_ = lean_string_append(v___x_4892_, v___x_4893_);
lean_dec_ref(v___x_4893_);
v___x_4895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4895_, 0, v___x_4894_);
if (v_isShared_4825_ == 0)
{
lean_ctor_set_tag(v___x_4824_, 0);
lean_ctor_set(v___x_4824_, 0, v___x_4895_);
v___x_4897_ = v___x_4824_;
goto v_reusejp_4896_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v___x_4895_);
v___x_4897_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4896_;
}
v_reusejp_4896_:
{
return v___x_4897_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob___boxed(lean_object* v_s_4900_, lean_object* v_h_4901_, lean_object* v_a_4902_){
_start:
{
lean_object* v_res_4903_; 
v_res_4903_ = l_Lake_Usage_Store_readBlob(v_s_4900_, v_h_4901_);
return v_res_4903_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes(lean_object* v_s_4904_, lean_object* v_bytes_4905_){
_start:
{
lean_object* v_h_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; 
v_h_4907_ = l_Lake_sha256Bytes(v_bytes_4905_);
lean_inc_ref(v_h_4907_);
v___x_4908_ = l_Lake_Usage_Store_casPath(v_s_4904_, v_h_4907_);
v___x_4909_ = l_Lake_Usage_writeBinAtomic(v___x_4908_, v_bytes_4905_);
if (lean_obj_tag(v___x_4909_) == 0)
{
lean_object* v___x_4911_; uint8_t v_isShared_4912_; uint8_t v_isSharedCheck_4916_; 
v_isSharedCheck_4916_ = !lean_is_exclusive(v___x_4909_);
if (v_isSharedCheck_4916_ == 0)
{
lean_object* v_unused_4917_; 
v_unused_4917_ = lean_ctor_get(v___x_4909_, 0);
lean_dec(v_unused_4917_);
v___x_4911_ = v___x_4909_;
v_isShared_4912_ = v_isSharedCheck_4916_;
goto v_resetjp_4910_;
}
else
{
lean_dec(v___x_4909_);
v___x_4911_ = lean_box(0);
v_isShared_4912_ = v_isSharedCheck_4916_;
goto v_resetjp_4910_;
}
v_resetjp_4910_:
{
lean_object* v___x_4914_; 
if (v_isShared_4912_ == 0)
{
lean_ctor_set(v___x_4911_, 0, v_h_4907_);
v___x_4914_ = v___x_4911_;
goto v_reusejp_4913_;
}
else
{
lean_object* v_reuseFailAlloc_4915_; 
v_reuseFailAlloc_4915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4915_, 0, v_h_4907_);
v___x_4914_ = v_reuseFailAlloc_4915_;
goto v_reusejp_4913_;
}
v_reusejp_4913_:
{
return v___x_4914_;
}
}
}
else
{
lean_object* v_a_4918_; lean_object* v___x_4920_; uint8_t v_isShared_4921_; uint8_t v_isSharedCheck_4925_; 
lean_dec_ref(v_h_4907_);
v_a_4918_ = lean_ctor_get(v___x_4909_, 0);
v_isSharedCheck_4925_ = !lean_is_exclusive(v___x_4909_);
if (v_isSharedCheck_4925_ == 0)
{
v___x_4920_ = v___x_4909_;
v_isShared_4921_ = v_isSharedCheck_4925_;
goto v_resetjp_4919_;
}
else
{
lean_inc(v_a_4918_);
lean_dec(v___x_4909_);
v___x_4920_ = lean_box(0);
v_isShared_4921_ = v_isSharedCheck_4925_;
goto v_resetjp_4919_;
}
v_resetjp_4919_:
{
lean_object* v___x_4923_; 
if (v_isShared_4921_ == 0)
{
v___x_4923_ = v___x_4920_;
goto v_reusejp_4922_;
}
else
{
lean_object* v_reuseFailAlloc_4924_; 
v_reuseFailAlloc_4924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4924_, 0, v_a_4918_);
v___x_4923_ = v_reuseFailAlloc_4924_;
goto v_reusejp_4922_;
}
v_reusejp_4922_:
{
return v___x_4923_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes___boxed(lean_object* v_s_4926_, lean_object* v_bytes_4927_, lean_object* v_a_4928_){
_start:
{
lean_object* v_res_4929_; 
v_res_4929_ = l_Lake_Usage_Store_putBytes(v_s_4926_, v_bytes_4927_);
lean_dec_ref(v_bytes_4927_);
return v_res_4929_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile(lean_object* v_s_4930_, lean_object* v_path_4931_){
_start:
{
lean_object* v___x_4933_; 
v___x_4933_ = l_IO_FS_readBinFile(v_path_4931_);
if (lean_obj_tag(v___x_4933_) == 0)
{
lean_object* v_a_4934_; lean_object* v___x_4935_; 
v_a_4934_ = lean_ctor_get(v___x_4933_, 0);
lean_inc(v_a_4934_);
lean_dec_ref_known(v___x_4933_, 1);
v___x_4935_ = l_Lake_Usage_Store_putBytes(v_s_4930_, v_a_4934_);
lean_dec(v_a_4934_);
return v___x_4935_;
}
else
{
lean_object* v_a_4936_; lean_object* v___x_4938_; uint8_t v_isShared_4939_; uint8_t v_isSharedCheck_4943_; 
lean_dec_ref(v_s_4930_);
v_a_4936_ = lean_ctor_get(v___x_4933_, 0);
v_isSharedCheck_4943_ = !lean_is_exclusive(v___x_4933_);
if (v_isSharedCheck_4943_ == 0)
{
v___x_4938_ = v___x_4933_;
v_isShared_4939_ = v_isSharedCheck_4943_;
goto v_resetjp_4937_;
}
else
{
lean_inc(v_a_4936_);
lean_dec(v___x_4933_);
v___x_4938_ = lean_box(0);
v_isShared_4939_ = v_isSharedCheck_4943_;
goto v_resetjp_4937_;
}
v_resetjp_4937_:
{
lean_object* v___x_4941_; 
if (v_isShared_4939_ == 0)
{
v___x_4941_ = v___x_4938_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4942_; 
v_reuseFailAlloc_4942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4942_, 0, v_a_4936_);
v___x_4941_ = v_reuseFailAlloc_4942_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
return v___x_4941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile___boxed(lean_object* v_s_4944_, lean_object* v_path_4945_, lean_object* v_a_4946_){
_start:
{
lean_object* v_res_4947_; 
v_res_4947_ = l_Lake_Usage_Store_putFile(v_s_4944_, v_path_4945_);
lean_dec_ref(v_path_4945_);
return v_res_4947_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore(lean_object* v_s_4948_, lean_object* v_h_4949_, lean_object* v_dest_4950_){
_start:
{
lean_object* v___x_4952_; 
v___x_4952_ = l_Lake_Usage_Store_readBlob(v_s_4948_, v_h_4949_);
if (lean_obj_tag(v___x_4952_) == 0)
{
lean_object* v_a_4953_; lean_object* v___x_4955_; uint8_t v_isShared_4956_; uint8_t v_isSharedCheck_4964_; 
v_a_4953_ = lean_ctor_get(v___x_4952_, 0);
v_isSharedCheck_4964_ = !lean_is_exclusive(v___x_4952_);
if (v_isSharedCheck_4964_ == 0)
{
v___x_4955_ = v___x_4952_;
v_isShared_4956_ = v_isSharedCheck_4964_;
goto v_resetjp_4954_;
}
else
{
lean_inc(v_a_4953_);
lean_dec(v___x_4952_);
v___x_4955_ = lean_box(0);
v_isShared_4956_ = v_isSharedCheck_4964_;
goto v_resetjp_4954_;
}
v_resetjp_4954_:
{
if (lean_obj_tag(v_a_4953_) == 0)
{
lean_object* v_a_4957_; lean_object* v___x_4958_; lean_object* v___x_4960_; 
lean_dec_ref(v_dest_4950_);
v_a_4957_ = lean_ctor_get(v_a_4953_, 0);
lean_inc(v_a_4957_);
lean_dec_ref_known(v_a_4953_, 1);
v___x_4958_ = lean_mk_io_user_error(v_a_4957_);
if (v_isShared_4956_ == 0)
{
lean_ctor_set_tag(v___x_4955_, 1);
lean_ctor_set(v___x_4955_, 0, v___x_4958_);
v___x_4960_ = v___x_4955_;
goto v_reusejp_4959_;
}
else
{
lean_object* v_reuseFailAlloc_4961_; 
v_reuseFailAlloc_4961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4961_, 0, v___x_4958_);
v___x_4960_ = v_reuseFailAlloc_4961_;
goto v_reusejp_4959_;
}
v_reusejp_4959_:
{
return v___x_4960_;
}
}
else
{
lean_object* v_a_4962_; lean_object* v___x_4963_; 
lean_del_object(v___x_4955_);
v_a_4962_ = lean_ctor_get(v_a_4953_, 0);
lean_inc(v_a_4962_);
lean_dec_ref_known(v_a_4953_, 1);
v___x_4963_ = l_Lake_Usage_writeBinAtomic(v_dest_4950_, v_a_4962_);
lean_dec(v_a_4962_);
return v___x_4963_;
}
}
}
else
{
lean_object* v_a_4965_; lean_object* v___x_4967_; uint8_t v_isShared_4968_; uint8_t v_isSharedCheck_4972_; 
lean_dec_ref(v_dest_4950_);
v_a_4965_ = lean_ctor_get(v___x_4952_, 0);
v_isSharedCheck_4972_ = !lean_is_exclusive(v___x_4952_);
if (v_isSharedCheck_4972_ == 0)
{
v___x_4967_ = v___x_4952_;
v_isShared_4968_ = v_isSharedCheck_4972_;
goto v_resetjp_4966_;
}
else
{
lean_inc(v_a_4965_);
lean_dec(v___x_4952_);
v___x_4967_ = lean_box(0);
v_isShared_4968_ = v_isSharedCheck_4972_;
goto v_resetjp_4966_;
}
v_resetjp_4966_:
{
lean_object* v___x_4970_; 
if (v_isShared_4968_ == 0)
{
v___x_4970_ = v___x_4967_;
goto v_reusejp_4969_;
}
else
{
lean_object* v_reuseFailAlloc_4971_; 
v_reuseFailAlloc_4971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4971_, 0, v_a_4965_);
v___x_4970_ = v_reuseFailAlloc_4971_;
goto v_reusejp_4969_;
}
v_reusejp_4969_:
{
return v___x_4970_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore___boxed(lean_object* v_s_4973_, lean_object* v_h_4974_, lean_object* v_dest_4975_, lean_object* v_a_4976_){
_start:
{
lean_object* v_res_4977_; 
v_res_4977_ = l_Lake_Usage_Store_restore(v_s_4973_, v_h_4974_, v_dest_4975_);
return v_res_4977_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(lean_object* v_s_4981_, lean_object* v_identity_4982_){
_start:
{
lean_object* v___x_4984_; lean_object* v___x_4985_; 
lean_inc_ref(v_identity_4982_);
v___x_4984_ = l_Lake_Usage_Store_idxPath(v_s_4981_, v_identity_4982_);
v___x_4985_ = l_IO_FS_readFile(v___x_4984_);
lean_dec_ref(v___x_4984_);
if (lean_obj_tag(v___x_4985_) == 0)
{
lean_object* v_a_4986_; lean_object* v___x_4988_; uint8_t v_isShared_4989_; uint8_t v_isSharedCheck_5024_; 
v_a_4986_ = lean_ctor_get(v___x_4985_, 0);
v_isSharedCheck_5024_ = !lean_is_exclusive(v___x_4985_);
if (v_isSharedCheck_5024_ == 0)
{
v___x_4988_ = v___x_4985_;
v_isShared_4989_ = v_isSharedCheck_5024_;
goto v_resetjp_4987_;
}
else
{
lean_inc(v_a_4986_);
lean_dec(v___x_4985_);
v___x_4988_ = lean_box(0);
v_isShared_4989_ = v_isSharedCheck_5024_;
goto v_resetjp_4987_;
}
v_resetjp_4987_:
{
lean_object* v_a_4991_; lean_object* v___x_5001_; 
v___x_5001_ = l_Lean_Json_parse(v_a_4986_);
if (lean_obj_tag(v___x_5001_) == 0)
{
lean_object* v_a_5002_; 
v_a_5002_ = lean_ctor_get(v___x_5001_, 0);
lean_inc(v_a_5002_);
lean_dec_ref_known(v___x_5001_, 1);
v_a_4991_ = v_a_5002_;
goto v___jp_4990_;
}
else
{
lean_object* v_a_5003_; lean_object* v___x_5005_; uint8_t v_isShared_5006_; uint8_t v_isSharedCheck_5023_; 
v_a_5003_ = lean_ctor_get(v___x_5001_, 0);
v_isSharedCheck_5023_ = !lean_is_exclusive(v___x_5001_);
if (v_isSharedCheck_5023_ == 0)
{
v___x_5005_ = v___x_5001_;
v_isShared_5006_ = v_isSharedCheck_5023_;
goto v_resetjp_5004_;
}
else
{
lean_inc(v_a_5003_);
lean_dec(v___x_5001_);
v___x_5005_ = lean_box(0);
v_isShared_5006_ = v_isSharedCheck_5023_;
goto v_resetjp_5004_;
}
v_resetjp_5004_:
{
lean_object* v___x_5007_; 
v___x_5007_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_5003_);
if (lean_obj_tag(v___x_5007_) == 0)
{
lean_object* v_a_5008_; 
lean_del_object(v___x_5005_);
v_a_5008_ = lean_ctor_get(v___x_5007_, 0);
lean_inc(v_a_5008_);
lean_dec_ref_known(v___x_5007_, 1);
v_a_4991_ = v_a_5008_;
goto v___jp_4990_;
}
else
{
lean_object* v_a_5009_; lean_object* v___x_5011_; uint8_t v_isShared_5012_; uint8_t v_isSharedCheck_5022_; 
lean_del_object(v___x_4988_);
lean_dec_ref(v_identity_4982_);
v_a_5009_ = lean_ctor_get(v___x_5007_, 0);
v_isSharedCheck_5022_ = !lean_is_exclusive(v___x_5007_);
if (v_isSharedCheck_5022_ == 0)
{
v___x_5011_ = v___x_5007_;
v_isShared_5012_ = v_isSharedCheck_5022_;
goto v_resetjp_5010_;
}
else
{
lean_inc(v_a_5009_);
lean_dec(v___x_5007_);
v___x_5011_ = lean_box(0);
v_isShared_5012_ = v_isSharedCheck_5022_;
goto v_resetjp_5010_;
}
v_resetjp_5010_:
{
lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5017_; 
v___x_5013_ = lean_unsigned_to_nat(0u);
v___x_5014_ = lean_unsigned_to_nat(16u);
v___x_5015_ = l_Array_extract___redArg(v_a_5009_, v___x_5013_, v___x_5014_);
lean_dec(v_a_5009_);
if (v_isShared_5012_ == 0)
{
lean_ctor_set(v___x_5011_, 0, v___x_5015_);
v___x_5017_ = v___x_5011_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5021_; 
v_reuseFailAlloc_5021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5021_, 0, v___x_5015_);
v___x_5017_ = v_reuseFailAlloc_5021_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
lean_object* v___x_5019_; 
if (v_isShared_5006_ == 0)
{
lean_ctor_set_tag(v___x_5005_, 0);
lean_ctor_set(v___x_5005_, 0, v___x_5017_);
v___x_5019_ = v___x_5005_;
goto v_reusejp_5018_;
}
else
{
lean_object* v_reuseFailAlloc_5020_; 
v_reuseFailAlloc_5020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5020_, 0, v___x_5017_);
v___x_5019_ = v_reuseFailAlloc_5020_;
goto v_reusejp_5018_;
}
v_reusejp_5018_:
{
return v___x_5019_;
}
}
}
}
}
}
v___jp_4990_:
{
lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4999_; 
v___x_4992_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_4993_ = lean_string_append(v___x_4992_, v_identity_4982_);
lean_dec_ref(v_identity_4982_);
v___x_4994_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_4995_ = lean_string_append(v___x_4993_, v___x_4994_);
v___x_4996_ = lean_string_append(v___x_4995_, v_a_4991_);
lean_dec_ref(v_a_4991_);
v___x_4997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4997_, 0, v___x_4996_);
if (v_isShared_4989_ == 0)
{
lean_ctor_set(v___x_4988_, 0, v___x_4997_);
v___x_4999_ = v___x_4988_;
goto v_reusejp_4998_;
}
else
{
lean_object* v_reuseFailAlloc_5000_; 
v_reuseFailAlloc_5000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5000_, 0, v___x_4997_);
v___x_4999_ = v_reuseFailAlloc_5000_;
goto v_reusejp_4998_;
}
v_reusejp_4998_:
{
return v___x_4999_;
}
}
}
}
else
{
lean_object* v_a_5025_; lean_object* v___x_5027_; uint8_t v_isShared_5028_; uint8_t v_isSharedCheck_5043_; 
v_a_5025_ = lean_ctor_get(v___x_4985_, 0);
v_isSharedCheck_5043_ = !lean_is_exclusive(v___x_4985_);
if (v_isSharedCheck_5043_ == 0)
{
v___x_5027_ = v___x_4985_;
v_isShared_5028_ = v_isSharedCheck_5043_;
goto v_resetjp_5026_;
}
else
{
lean_inc(v_a_5025_);
lean_dec(v___x_4985_);
v___x_5027_ = lean_box(0);
v_isShared_5028_ = v_isSharedCheck_5043_;
goto v_resetjp_5026_;
}
v_resetjp_5026_:
{
if (lean_obj_tag(v_a_5025_) == 11)
{
lean_object* v___x_5029_; lean_object* v___x_5031_; 
lean_dec_ref_known(v_a_5025_, 2);
lean_dec_ref(v_identity_4982_);
v___x_5029_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1));
if (v_isShared_5028_ == 0)
{
lean_ctor_set_tag(v___x_5027_, 0);
lean_ctor_set(v___x_5027_, 0, v___x_5029_);
v___x_5031_ = v___x_5027_;
goto v_reusejp_5030_;
}
else
{
lean_object* v_reuseFailAlloc_5032_; 
v_reuseFailAlloc_5032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5032_, 0, v___x_5029_);
v___x_5031_ = v_reuseFailAlloc_5032_;
goto v_reusejp_5030_;
}
v_reusejp_5030_:
{
return v___x_5031_;
}
}
else
{
lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; lean_object* v___x_5039_; lean_object* v___x_5041_; 
v___x_5033_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5034_ = lean_string_append(v___x_5033_, v_identity_4982_);
lean_dec_ref(v_identity_4982_);
v___x_5035_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5036_ = lean_string_append(v___x_5034_, v___x_5035_);
v___x_5037_ = lean_io_error_to_string(v_a_5025_);
v___x_5038_ = lean_string_append(v___x_5036_, v___x_5037_);
lean_dec_ref(v___x_5037_);
v___x_5039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5039_, 0, v___x_5038_);
if (v_isShared_5028_ == 0)
{
lean_ctor_set_tag(v___x_5027_, 0);
lean_ctor_set(v___x_5027_, 0, v___x_5039_);
v___x_5041_ = v___x_5027_;
goto v_reusejp_5040_;
}
else
{
lean_object* v_reuseFailAlloc_5042_; 
v_reuseFailAlloc_5042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5042_, 0, v___x_5039_);
v___x_5041_ = v_reuseFailAlloc_5042_;
goto v_reusejp_5040_;
}
v_reusejp_5040_:
{
return v___x_5041_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___boxed(lean_object* v_s_5044_, lean_object* v_identity_5045_, lean_object* v_a_5046_){
_start:
{
lean_object* v_res_5047_; 
v_res_5047_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5044_, v_identity_5045_);
return v_res_5047_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(lean_object* v_as_5048_, size_t v_i_5049_, size_t v_stop_5050_, lean_object* v_b_5051_){
_start:
{
uint8_t v___x_5052_; 
v___x_5052_ = lean_usize_dec_eq(v_i_5049_, v_stop_5050_);
if (v___x_5052_ == 0)
{
lean_object* v___x_5053_; lean_object* v___x_5054_; lean_object* v___x_5055_; size_t v___x_5056_; size_t v___x_5057_; 
v___x_5053_ = lean_array_uget_borrowed(v_as_5048_, v_i_5049_);
v___x_5054_ = lean_box(0);
lean_inc(v___x_5053_);
v___x_5055_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_b_5051_, v___x_5053_, v___x_5054_);
v___x_5056_ = ((size_t)1ULL);
v___x_5057_ = lean_usize_add(v_i_5049_, v___x_5056_);
v_i_5049_ = v___x_5057_;
v_b_5051_ = v___x_5055_;
goto _start;
}
else
{
return v_b_5051_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1___boxed(lean_object* v_as_5059_, lean_object* v_i_5060_, lean_object* v_stop_5061_, lean_object* v_b_5062_){
_start:
{
size_t v_i_boxed_5063_; size_t v_stop_boxed_5064_; lean_object* v_res_5065_; 
v_i_boxed_5063_ = lean_unbox_usize(v_i_5060_);
lean_dec(v_i_5060_);
v_stop_boxed_5064_ = lean_unbox_usize(v_stop_5061_);
lean_dec(v_stop_5061_);
v_res_5065_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v_as_5059_, v_i_boxed_5063_, v_stop_boxed_5064_, v_b_5062_);
lean_dec_ref(v_as_5059_);
return v_res_5065_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(lean_object* v_a_5066_, lean_object* v_as_5067_, size_t v_i_5068_, size_t v_stop_5069_){
_start:
{
uint8_t v___x_5070_; 
v___x_5070_ = lean_usize_dec_eq(v_i_5068_, v_stop_5069_);
if (v___x_5070_ == 0)
{
lean_object* v___x_5071_; uint8_t v___x_5072_; 
v___x_5071_ = lean_array_uget_borrowed(v_as_5067_, v_i_5068_);
v___x_5072_ = l_Lake_instBEqSha256_beq(v_a_5066_, v___x_5071_);
if (v___x_5072_ == 0)
{
size_t v___x_5073_; size_t v___x_5074_; 
v___x_5073_ = ((size_t)1ULL);
v___x_5074_ = lean_usize_add(v_i_5068_, v___x_5073_);
v_i_5068_ = v___x_5074_;
goto _start;
}
else
{
return v___x_5072_;
}
}
else
{
uint8_t v___x_5076_; 
v___x_5076_ = 0;
return v___x_5076_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0___boxed(lean_object* v_a_5077_, lean_object* v_as_5078_, lean_object* v_i_5079_, lean_object* v_stop_5080_){
_start:
{
size_t v_i_boxed_5081_; size_t v_stop_boxed_5082_; uint8_t v_res_5083_; lean_object* v_r_5084_; 
v_i_boxed_5081_ = lean_unbox_usize(v_i_5079_);
lean_dec(v_i_5079_);
v_stop_boxed_5082_ = lean_unbox_usize(v_stop_5080_);
lean_dec(v_stop_5080_);
v_res_5083_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5077_, v_as_5078_, v_i_boxed_5081_, v_stop_boxed_5082_);
lean_dec_ref(v_as_5078_);
lean_dec_ref(v_a_5077_);
v_r_5084_ = lean_box(v_res_5083_);
return v_r_5084_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(lean_object* v_as_5085_, lean_object* v_a_5086_){
_start:
{
lean_object* v___x_5087_; lean_object* v___x_5088_; uint8_t v___x_5089_; 
v___x_5087_ = lean_unsigned_to_nat(0u);
v___x_5088_ = lean_array_get_size(v_as_5085_);
v___x_5089_ = lean_nat_dec_lt(v___x_5087_, v___x_5088_);
if (v___x_5089_ == 0)
{
return v___x_5089_;
}
else
{
size_t v___x_5090_; size_t v___x_5091_; uint8_t v___x_5092_; 
v___x_5090_ = ((size_t)0ULL);
v___x_5091_ = lean_usize_of_nat(v___x_5088_);
v___x_5092_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5086_, v_as_5085_, v___x_5090_, v___x_5091_);
return v___x_5092_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0___boxed(lean_object* v_as_5093_, lean_object* v_a_5094_){
_start:
{
uint8_t v_res_5095_; lean_object* v_r_5096_; 
v_res_5095_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v_as_5093_, v_a_5094_);
lean_dec_ref(v_a_5094_);
lean_dec_ref(v_as_5093_);
v_r_5096_ = lean_box(v_res_5095_);
return v_r_5096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(lean_object* v___y_5097_, lean_object* v_as_5098_, size_t v_i_5099_, size_t v_stop_5100_, lean_object* v_b_5101_){
_start:
{
lean_object* v___y_5103_; uint8_t v___x_5107_; 
v___x_5107_ = lean_usize_dec_eq(v_i_5099_, v_stop_5100_);
if (v___x_5107_ == 0)
{
lean_object* v___x_5108_; uint8_t v___x_5109_; 
v___x_5108_ = lean_array_uget_borrowed(v_as_5098_, v_i_5099_);
v___x_5109_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v___y_5097_, v___x_5108_);
if (v___x_5109_ == 0)
{
lean_object* v___x_5110_; 
lean_inc(v___x_5108_);
v___x_5110_ = lean_array_push(v_b_5101_, v___x_5108_);
v___y_5103_ = v___x_5110_;
goto v___jp_5102_;
}
else
{
v___y_5103_ = v_b_5101_;
goto v___jp_5102_;
}
}
else
{
return v_b_5101_;
}
v___jp_5102_:
{
size_t v___x_5104_; size_t v___x_5105_; 
v___x_5104_ = ((size_t)1ULL);
v___x_5105_ = lean_usize_add(v_i_5099_, v___x_5104_);
v_i_5099_ = v___x_5105_;
v_b_5101_ = v___y_5103_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2___boxed(lean_object* v___y_5111_, lean_object* v_as_5112_, lean_object* v_i_5113_, lean_object* v_stop_5114_, lean_object* v_b_5115_){
_start:
{
size_t v_i_boxed_5116_; size_t v_stop_boxed_5117_; lean_object* v_res_5118_; 
v_i_boxed_5116_ = lean_unbox_usize(v_i_5113_);
lean_dec(v_i_5113_);
v_stop_boxed_5117_ = lean_unbox_usize(v_stop_5114_);
lean_dec(v_stop_5114_);
v_res_5118_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5111_, v_as_5112_, v_i_boxed_5116_, v_stop_boxed_5117_, v_b_5115_);
lean_dec_ref(v_as_5112_);
lean_dec_ref(v___y_5111_);
return v_res_5118_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup(lean_object* v_s_5120_, lean_object* v_identity_5121_){
_start:
{
lean_object* v___x_5123_; lean_object* v_a_5124_; lean_object* v___y_5126_; lean_object* v___y_5127_; lean_object* v___y_5128_; lean_object* v___y_5129_; lean_object* v___y_5130_; lean_object* v_shared_x3f_5158_; 
lean_inc_ref(v_identity_5121_);
lean_inc_ref(v_s_5120_);
v___x_5123_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5120_, v_identity_5121_);
v_a_5124_ = lean_ctor_get(v___x_5123_, 0);
lean_inc(v_a_5124_);
v_shared_x3f_5158_ = lean_ctor_get(v_s_5120_, 4);
lean_inc(v_shared_x3f_5158_);
if (lean_obj_tag(v_shared_x3f_5158_) == 1)
{
lean_object* v___x_5160_; uint8_t v_isShared_5161_; uint8_t v_isSharedCheck_5223_; 
v_isSharedCheck_5223_ = !lean_is_exclusive(v___x_5123_);
if (v_isSharedCheck_5223_ == 0)
{
lean_object* v_unused_5224_; 
v_unused_5224_ = lean_ctor_get(v___x_5123_, 0);
lean_dec(v_unused_5224_);
v___x_5160_ = v___x_5123_;
v_isShared_5161_ = v_isSharedCheck_5223_;
goto v_resetjp_5159_;
}
else
{
lean_dec(v___x_5123_);
v___x_5160_ = lean_box(0);
v_isShared_5161_ = v_isSharedCheck_5223_;
goto v_resetjp_5159_;
}
v_resetjp_5159_:
{
lean_object* v_memo_5162_; lean_object* v_val_5163_; lean_object* v___x_5165_; uint8_t v_isShared_5166_; uint8_t v_isSharedCheck_5222_; 
v_memo_5162_ = lean_ctor_get(v_s_5120_, 2);
lean_inc_ref(v_memo_5162_);
v_val_5163_ = lean_ctor_get(v_shared_x3f_5158_, 0);
v_isSharedCheck_5222_ = !lean_is_exclusive(v_shared_x3f_5158_);
if (v_isSharedCheck_5222_ == 0)
{
v___x_5165_ = v_shared_x3f_5158_;
v_isShared_5166_ = v_isSharedCheck_5222_;
goto v_resetjp_5164_;
}
else
{
lean_inc(v_val_5163_);
lean_dec(v_shared_x3f_5158_);
v___x_5165_ = lean_box(0);
v_isShared_5166_ = v_isSharedCheck_5222_;
goto v_resetjp_5164_;
}
v_resetjp_5164_:
{
lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___y_5170_; lean_object* v___y_5178_; lean_object* v___y_5179_; lean_object* v___y_5180_; lean_object* v___y_5189_; 
v___x_5167_ = l_Lake_Usage_SharedStore_readIndex(v_val_5163_, v_identity_5121_);
lean_inc_ref(v___x_5167_);
v___x_5168_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5120_, v___x_5167_);
lean_dec_ref(v_s_5120_);
if (lean_obj_tag(v_a_5124_) == 0)
{
lean_object* v___x_5220_; 
v___x_5220_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___y_5189_ = v___x_5220_;
goto v___jp_5188_;
}
else
{
lean_object* v_a_5221_; 
v_a_5221_ = lean_ctor_get(v_a_5124_, 0);
lean_inc(v_a_5221_);
v___y_5189_ = v_a_5221_;
goto v___jp_5188_;
}
v___jp_5169_:
{
lean_object* v___x_5172_; 
if (v_isShared_5166_ == 0)
{
lean_ctor_set_tag(v___x_5165_, 0);
lean_ctor_set(v___x_5165_, 0, v___y_5170_);
v___x_5172_ = v___x_5165_;
goto v_reusejp_5171_;
}
else
{
lean_object* v_reuseFailAlloc_5176_; 
v_reuseFailAlloc_5176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5176_, 0, v___y_5170_);
v___x_5172_ = v_reuseFailAlloc_5176_;
goto v_reusejp_5171_;
}
v_reusejp_5171_:
{
lean_object* v___x_5174_; 
if (v_isShared_5161_ == 0)
{
lean_ctor_set(v___x_5160_, 0, v___x_5172_);
v___x_5174_ = v___x_5160_;
goto v_reusejp_5173_;
}
else
{
lean_object* v_reuseFailAlloc_5175_; 
v_reuseFailAlloc_5175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5175_, 0, v___x_5172_);
v___x_5174_ = v_reuseFailAlloc_5175_;
goto v_reusejp_5173_;
}
v_reusejp_5173_:
{
return v___x_5174_;
}
}
}
v___jp_5177_:
{
lean_object* v_sharedOnly_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; uint8_t v___x_5184_; 
v_sharedOnly_5181_ = lean_ctor_get(v_memo_5162_, 26);
lean_inc(v_sharedOnly_5181_);
lean_dec_ref(v_memo_5162_);
v___x_5182_ = lean_st_ref_take(v_sharedOnly_5181_);
v___x_5183_ = lean_array_get_size(v___y_5180_);
v___x_5184_ = lean_nat_dec_lt(v___y_5179_, v___x_5183_);
if (v___x_5184_ == 0)
{
v___y_5126_ = v_sharedOnly_5181_;
v___y_5127_ = v___y_5178_;
v___y_5128_ = v___y_5179_;
v___y_5129_ = v___y_5180_;
v___y_5130_ = v___x_5182_;
goto v___jp_5125_;
}
else
{
size_t v___x_5185_; size_t v___x_5186_; lean_object* v___x_5187_; 
v___x_5185_ = ((size_t)0ULL);
v___x_5186_ = lean_usize_of_nat(v___x_5183_);
v___x_5187_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v___y_5180_, v___x_5185_, v___x_5186_, v___x_5182_);
v___y_5126_ = v_sharedOnly_5181_;
v___y_5127_ = v___y_5178_;
v___y_5128_ = v___y_5179_;
v___y_5129_ = v___y_5180_;
v___y_5130_ = v___x_5187_;
goto v___jp_5125_;
}
}
v___jp_5188_:
{
if (lean_obj_tag(v___x_5167_) == 0)
{
lean_object* v_a_5190_; lean_object* v___x_5192_; uint8_t v_isShared_5193_; uint8_t v_isSharedCheck_5210_; 
lean_dec_ref(v_memo_5162_);
v_a_5190_ = lean_ctor_get(v___x_5167_, 0);
v_isSharedCheck_5210_ = !lean_is_exclusive(v___x_5167_);
if (v_isSharedCheck_5210_ == 0)
{
v___x_5192_ = v___x_5167_;
v_isShared_5193_ = v_isSharedCheck_5210_;
goto v_resetjp_5191_;
}
else
{
lean_inc(v_a_5190_);
lean_dec(v___x_5167_);
v___x_5192_ = lean_box(0);
v_isShared_5193_ = v_isSharedCheck_5210_;
goto v_resetjp_5191_;
}
v_resetjp_5191_:
{
lean_object* v___x_5194_; lean_object* v___x_5195_; uint8_t v___x_5196_; 
v___x_5194_ = lean_array_get_size(v___y_5189_);
v___x_5195_ = lean_unsigned_to_nat(0u);
v___x_5196_ = lean_nat_dec_eq(v___x_5194_, v___x_5195_);
if (v___x_5196_ == 0)
{
lean_object* v___x_5198_; 
lean_dec(v_a_5190_);
lean_del_object(v___x_5165_);
lean_del_object(v___x_5160_);
lean_dec(v_a_5124_);
lean_dec_ref(v_identity_5121_);
if (v_isShared_5193_ == 0)
{
lean_ctor_set_tag(v___x_5192_, 1);
lean_ctor_set(v___x_5192_, 0, v___y_5189_);
v___x_5198_ = v___x_5192_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5200_; 
v_reuseFailAlloc_5200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5200_, 0, v___y_5189_);
v___x_5198_ = v_reuseFailAlloc_5200_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
lean_object* v___x_5199_; 
v___x_5199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5199_, 0, v___x_5198_);
return v___x_5199_;
}
}
else
{
lean_del_object(v___x_5192_);
lean_dec_ref(v___y_5189_);
if (lean_obj_tag(v_a_5124_) == 0)
{
lean_object* v_a_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; lean_object* v___x_5204_; 
lean_dec_ref(v_identity_5121_);
v_a_5201_ = lean_ctor_get(v_a_5124_, 0);
lean_inc(v_a_5201_);
lean_dec_ref_known(v_a_5124_, 1);
v___x_5202_ = ((lean_object*)(l_Lake_Usage_Store_lookup___closed__0));
v___x_5203_ = lean_string_append(v_a_5201_, v___x_5202_);
v___x_5204_ = lean_string_append(v___x_5203_, v_a_5190_);
lean_dec(v_a_5190_);
v___y_5170_ = v___x_5204_;
goto v___jp_5169_;
}
else
{
lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; lean_object* v___x_5208_; lean_object* v___x_5209_; 
lean_dec_ref_known(v_a_5124_, 1);
v___x_5205_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5206_ = lean_string_append(v___x_5205_, v_identity_5121_);
lean_dec_ref(v_identity_5121_);
v___x_5207_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_5208_ = lean_string_append(v___x_5206_, v___x_5207_);
v___x_5209_ = lean_string_append(v___x_5208_, v_a_5190_);
lean_dec(v_a_5190_);
v___y_5170_ = v___x_5209_;
goto v___jp_5169_;
}
}
}
}
else
{
lean_object* v_a_5211_; lean_object* v_fst_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; lean_object* v___x_5215_; uint8_t v___x_5216_; 
lean_del_object(v___x_5165_);
lean_del_object(v___x_5160_);
lean_dec_ref(v_identity_5121_);
v_a_5211_ = lean_ctor_get(v___x_5167_, 0);
lean_inc(v_a_5211_);
lean_dec_ref_known(v___x_5167_, 1);
v_fst_5212_ = lean_ctor_get(v_a_5211_, 0);
lean_inc(v_fst_5212_);
lean_dec(v_a_5211_);
v___x_5213_ = lean_unsigned_to_nat(0u);
v___x_5214_ = lean_array_get_size(v_fst_5212_);
v___x_5215_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5216_ = lean_nat_dec_lt(v___x_5213_, v___x_5214_);
if (v___x_5216_ == 0)
{
lean_dec(v_fst_5212_);
v___y_5178_ = v___y_5189_;
v___y_5179_ = v___x_5213_;
v___y_5180_ = v___x_5215_;
goto v___jp_5177_;
}
else
{
size_t v___x_5217_; size_t v___x_5218_; lean_object* v___x_5219_; 
v___x_5217_ = ((size_t)0ULL);
v___x_5218_ = lean_usize_of_nat(v___x_5214_);
v___x_5219_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5189_, v_fst_5212_, v___x_5217_, v___x_5218_, v___x_5215_);
lean_dec(v_fst_5212_);
v___y_5178_ = v___y_5189_;
v___y_5179_ = v___x_5213_;
v___y_5180_ = v___x_5219_;
goto v___jp_5177_;
}
}
}
}
}
}
else
{
lean_dec(v_shared_x3f_5158_);
lean_dec(v_a_5124_);
lean_dec_ref(v_identity_5121_);
lean_dec_ref(v_s_5120_);
return v___x_5123_;
}
v___jp_5125_:
{
lean_object* v___x_5131_; 
v___x_5131_ = lean_st_ref_put(v___y_5126_, v___y_5130_);
lean_dec(v___y_5126_);
if (lean_obj_tag(v_a_5124_) == 0)
{
lean_object* v___x_5132_; uint8_t v___x_5133_; 
lean_dec_ref(v___y_5127_);
v___x_5132_ = lean_array_get_size(v___y_5129_);
v___x_5133_ = lean_nat_dec_eq(v___x_5132_, v___y_5128_);
if (v___x_5133_ == 0)
{
lean_object* v___x_5135_; uint8_t v_isShared_5136_; uint8_t v_isSharedCheck_5143_; 
v_isSharedCheck_5143_ = !lean_is_exclusive(v_a_5124_);
if (v_isSharedCheck_5143_ == 0)
{
lean_object* v_unused_5144_; 
v_unused_5144_ = lean_ctor_get(v_a_5124_, 0);
lean_dec(v_unused_5144_);
v___x_5135_ = v_a_5124_;
v_isShared_5136_ = v_isSharedCheck_5143_;
goto v_resetjp_5134_;
}
else
{
lean_dec(v_a_5124_);
v___x_5135_ = lean_box(0);
v_isShared_5136_ = v_isSharedCheck_5143_;
goto v_resetjp_5134_;
}
v_resetjp_5134_:
{
lean_object* v___x_5137_; lean_object* v___x_5138_; lean_object* v___x_5140_; 
v___x_5137_ = lean_unsigned_to_nat(16u);
v___x_5138_ = l_Array_extract___redArg(v___y_5129_, v___y_5128_, v___x_5137_);
lean_dec_ref(v___y_5129_);
if (v_isShared_5136_ == 0)
{
lean_ctor_set_tag(v___x_5135_, 1);
lean_ctor_set(v___x_5135_, 0, v___x_5138_);
v___x_5140_ = v___x_5135_;
goto v_reusejp_5139_;
}
else
{
lean_object* v_reuseFailAlloc_5142_; 
v_reuseFailAlloc_5142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5142_, 0, v___x_5138_);
v___x_5140_ = v_reuseFailAlloc_5142_;
goto v_reusejp_5139_;
}
v_reusejp_5139_:
{
lean_object* v___x_5141_; 
v___x_5141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5141_, 0, v___x_5140_);
return v___x_5141_;
}
}
}
else
{
lean_object* v___x_5145_; 
lean_dec_ref(v___y_5129_);
lean_dec(v___y_5128_);
v___x_5145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5145_, 0, v_a_5124_);
return v___x_5145_;
}
}
else
{
lean_object* v___x_5147_; uint8_t v_isShared_5148_; uint8_t v_isSharedCheck_5156_; 
v_isSharedCheck_5156_ = !lean_is_exclusive(v_a_5124_);
if (v_isSharedCheck_5156_ == 0)
{
lean_object* v_unused_5157_; 
v_unused_5157_ = lean_ctor_get(v_a_5124_, 0);
lean_dec(v_unused_5157_);
v___x_5147_ = v_a_5124_;
v_isShared_5148_ = v_isSharedCheck_5156_;
goto v_resetjp_5146_;
}
else
{
lean_dec(v_a_5124_);
v___x_5147_ = lean_box(0);
v_isShared_5148_ = v_isSharedCheck_5156_;
goto v_resetjp_5146_;
}
v_resetjp_5146_:
{
lean_object* v___x_5149_; lean_object* v___x_5150_; lean_object* v___x_5151_; lean_object* v___x_5153_; 
v___x_5149_ = l_Array_append___redArg(v___y_5127_, v___y_5129_);
lean_dec_ref(v___y_5129_);
v___x_5150_ = lean_unsigned_to_nat(16u);
v___x_5151_ = l_Array_extract___redArg(v___x_5149_, v___y_5128_, v___x_5150_);
lean_dec_ref(v___x_5149_);
if (v_isShared_5148_ == 0)
{
lean_ctor_set(v___x_5147_, 0, v___x_5151_);
v___x_5153_ = v___x_5147_;
goto v_reusejp_5152_;
}
else
{
lean_object* v_reuseFailAlloc_5155_; 
v_reuseFailAlloc_5155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5155_, 0, v___x_5151_);
v___x_5153_ = v_reuseFailAlloc_5155_;
goto v_reusejp_5152_;
}
v_reusejp_5152_:
{
lean_object* v___x_5154_; 
v___x_5154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5154_, 0, v___x_5153_);
return v___x_5154_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup___boxed(lean_object* v_s_5225_, lean_object* v_identity_5226_, lean_object* v_a_5227_){
_start:
{
lean_object* v_res_5228_; 
v_res_5228_ = l_Lake_Usage_Store_lookup(v_s_5225_, v_identity_5226_);
return v_res_5228_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_5229_, lean_object* v_i_5230_, lean_object* v_k_5231_){
_start:
{
lean_object* v___x_5232_; uint8_t v___x_5233_; 
v___x_5232_ = lean_array_get_size(v_keys_5229_);
v___x_5233_ = lean_nat_dec_lt(v_i_5230_, v___x_5232_);
if (v___x_5233_ == 0)
{
lean_dec(v_i_5230_);
return v___x_5233_;
}
else
{
lean_object* v_k_x27_5234_; uint8_t v___x_5235_; 
v_k_x27_5234_ = lean_array_fget_borrowed(v_keys_5229_, v_i_5230_);
v___x_5235_ = lean_string_dec_eq(v_k_5231_, v_k_x27_5234_);
if (v___x_5235_ == 0)
{
lean_object* v___x_5236_; lean_object* v___x_5237_; 
v___x_5236_ = lean_unsigned_to_nat(1u);
v___x_5237_ = lean_nat_add(v_i_5230_, v___x_5236_);
lean_dec(v_i_5230_);
v_i_5230_ = v___x_5237_;
goto _start;
}
else
{
lean_dec(v_i_5230_);
return v___x_5233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_5239_, lean_object* v_i_5240_, lean_object* v_k_5241_){
_start:
{
uint8_t v_res_5242_; lean_object* v_r_5243_; 
v_res_5242_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5239_, v_i_5240_, v_k_5241_);
lean_dec_ref(v_k_5241_);
lean_dec_ref(v_keys_5239_);
v_r_5243_ = lean_box(v_res_5242_);
return v_r_5243_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(lean_object* v_x_5244_, size_t v_x_5245_, lean_object* v_x_5246_){
_start:
{
if (lean_obj_tag(v_x_5244_) == 0)
{
lean_object* v_es_5247_; lean_object* v___x_5248_; size_t v___x_5249_; size_t v___x_5250_; lean_object* v_j_5251_; lean_object* v___x_5252_; 
v_es_5247_ = lean_ctor_get(v_x_5244_, 0);
v___x_5248_ = lean_box(2);
v___x_5249_ = ((size_t)31ULL);
v___x_5250_ = lean_usize_land(v_x_5245_, v___x_5249_);
v_j_5251_ = lean_usize_to_nat(v___x_5250_);
v___x_5252_ = lean_array_get_borrowed(v___x_5248_, v_es_5247_, v_j_5251_);
lean_dec(v_j_5251_);
switch(lean_obj_tag(v___x_5252_))
{
case 0:
{
lean_object* v_key_5253_; uint8_t v___x_5254_; 
v_key_5253_ = lean_ctor_get(v___x_5252_, 0);
v___x_5254_ = lean_string_dec_eq(v_x_5246_, v_key_5253_);
return v___x_5254_;
}
case 1:
{
lean_object* v_node_5255_; size_t v___x_5256_; size_t v___x_5257_; 
v_node_5255_ = lean_ctor_get(v___x_5252_, 0);
v___x_5256_ = ((size_t)5ULL);
v___x_5257_ = lean_usize_shift_right(v_x_5245_, v___x_5256_);
v_x_5244_ = v_node_5255_;
v_x_5245_ = v___x_5257_;
goto _start;
}
default: 
{
uint8_t v___x_5259_; 
v___x_5259_ = 0;
return v___x_5259_;
}
}
}
else
{
lean_object* v_ks_5260_; lean_object* v___x_5261_; uint8_t v___x_5262_; 
v_ks_5260_ = lean_ctor_get(v_x_5244_, 0);
v___x_5261_ = lean_unsigned_to_nat(0u);
v___x_5262_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_ks_5260_, v___x_5261_, v_x_5246_);
return v___x_5262_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg___boxed(lean_object* v_x_5263_, lean_object* v_x_5264_, lean_object* v_x_5265_){
_start:
{
size_t v_x_284__boxed_5266_; uint8_t v_res_5267_; lean_object* v_r_5268_; 
v_x_284__boxed_5266_ = lean_unbox_usize(v_x_5264_);
lean_dec(v_x_5264_);
v_res_5267_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5263_, v_x_284__boxed_5266_, v_x_5265_);
lean_dec_ref(v_x_5265_);
lean_dec_ref(v_x_5263_);
v_r_5268_ = lean_box(v_res_5267_);
return v_r_5268_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(lean_object* v_x_5269_, lean_object* v_x_5270_){
_start:
{
uint64_t v___x_5271_; size_t v___x_5272_; uint8_t v___x_5273_; 
v___x_5271_ = lean_string_hash(v_x_5270_);
v___x_5272_ = lean_uint64_to_usize(v___x_5271_);
v___x_5273_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5269_, v___x_5272_, v_x_5270_);
return v___x_5273_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg___boxed(lean_object* v_x_5274_, lean_object* v_x_5275_){
_start:
{
uint8_t v_res_5276_; lean_object* v_r_5277_; 
v_res_5276_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5274_, v_x_5275_);
lean_dec_ref(v_x_5275_);
lean_dec_ref(v_x_5274_);
v_r_5277_ = lean_box(v_res_5276_);
return v_r_5277_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Store_holds(lean_object* v_s_5278_, lean_object* v_name_5279_){
_start:
{
lean_object* v_memo_5281_; lean_object* v_sharedOnly_5282_; lean_object* v___x_5283_; uint8_t v___x_5284_; 
v_memo_5281_ = lean_ctor_get(v_s_5278_, 2);
v_sharedOnly_5282_ = lean_ctor_get(v_memo_5281_, 26);
v___x_5283_ = lean_st_ref_get(v_sharedOnly_5282_);
v___x_5284_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v___x_5283_, v_name_5279_);
lean_dec(v___x_5283_);
if (v___x_5284_ == 0)
{
uint8_t v___x_5285_; 
v___x_5285_ = 0;
return v___x_5285_;
}
else
{
uint8_t v___x_5286_; 
v___x_5286_ = 1;
return v___x_5286_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_holds___boxed(lean_object* v_s_5287_, lean_object* v_name_5288_, lean_object* v_a_5289_){
_start:
{
uint8_t v_res_5290_; lean_object* v_r_5291_; 
v_res_5290_ = l_Lake_Usage_Store_holds(v_s_5287_, v_name_5288_);
lean_dec_ref(v_name_5288_);
lean_dec_ref(v_s_5287_);
v_r_5291_ = lean_box(v_res_5290_);
return v_r_5291_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(lean_object* v_00_u03b2_5292_, lean_object* v_x_5293_, lean_object* v_x_5294_){
_start:
{
uint8_t v___x_5295_; 
v___x_5295_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5293_, v_x_5294_);
return v___x_5295_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___boxed(lean_object* v_00_u03b2_5296_, lean_object* v_x_5297_, lean_object* v_x_5298_){
_start:
{
uint8_t v_res_5299_; lean_object* v_r_5300_; 
v_res_5299_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(v_00_u03b2_5296_, v_x_5297_, v_x_5298_);
lean_dec_ref(v_x_5298_);
lean_dec_ref(v_x_5297_);
v_r_5300_ = lean_box(v_res_5299_);
return v_r_5300_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(lean_object* v_00_u03b2_5301_, lean_object* v_x_5302_, size_t v_x_5303_, lean_object* v_x_5304_){
_start:
{
uint8_t v___x_5305_; 
v___x_5305_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5302_, v_x_5303_, v_x_5304_);
return v___x_5305_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___boxed(lean_object* v_00_u03b2_5306_, lean_object* v_x_5307_, lean_object* v_x_5308_, lean_object* v_x_5309_){
_start:
{
size_t v_x_356__boxed_5310_; uint8_t v_res_5311_; lean_object* v_r_5312_; 
v_x_356__boxed_5310_ = lean_unbox_usize(v_x_5308_);
lean_dec(v_x_5308_);
v_res_5311_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(v_00_u03b2_5306_, v_x_5307_, v_x_356__boxed_5310_, v_x_5309_);
lean_dec_ref(v_x_5309_);
lean_dec_ref(v_x_5307_);
v_r_5312_ = lean_box(v_res_5311_);
return v_r_5312_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5313_, lean_object* v_keys_5314_, lean_object* v_vals_5315_, lean_object* v_heq_5316_, lean_object* v_i_5317_, lean_object* v_k_5318_){
_start:
{
uint8_t v___x_5319_; 
v___x_5319_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5314_, v_i_5317_, v_k_5318_);
return v___x_5319_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_5320_, lean_object* v_keys_5321_, lean_object* v_vals_5322_, lean_object* v_heq_5323_, lean_object* v_i_5324_, lean_object* v_k_5325_){
_start:
{
uint8_t v_res_5326_; lean_object* v_r_5327_; 
v_res_5326_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(v_00_u03b2_5320_, v_keys_5321_, v_vals_5322_, v_heq_5323_, v_i_5324_, v_k_5325_);
lean_dec_ref(v_k_5325_);
lean_dec_ref(v_vals_5322_);
lean_dec_ref(v_keys_5321_);
v_r_5327_ = lean_box(v_res_5326_);
return v_r_5327_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept(lean_object* v_s_5328_, lean_object* v_name_5329_){
_start:
{
uint8_t v___x_5331_; uint8_t v___x_5332_; uint8_t v___x_5333_; 
v___x_5331_ = l_Lake_Usage_Store_holds(v_s_5328_, v_name_5329_);
v___x_5332_ = 1;
v___x_5333_ = l_Lake_Usage_instBEqEntryStore_beq(v___x_5331_, v___x_5332_);
if (v___x_5333_ == 0)
{
lean_object* v___x_5334_; 
v___x_5334_ = lean_box(0);
return v___x_5334_;
}
else
{
lean_object* v_memo_5335_; lean_object* v_keptShared_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; lean_object* v___x_5340_; 
v_memo_5335_ = lean_ctor_get(v_s_5328_, 2);
v_keptShared_5336_ = lean_ctor_get(v_memo_5335_, 27);
v___x_5337_ = lean_st_ref_take(v_keptShared_5336_);
v___x_5338_ = lean_unsigned_to_nat(1u);
v___x_5339_ = lean_nat_add(v___x_5337_, v___x_5338_);
lean_dec(v___x_5337_);
v___x_5340_ = lean_st_ref_put(v_keptShared_5336_, v___x_5339_);
return v___x_5340_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept___boxed(lean_object* v_s_5341_, lean_object* v_name_5342_, lean_object* v_a_5343_){
_start:
{
lean_object* v_res_5344_; 
v_res_5344_ = l_Lake_Usage_Store_noteKept(v_s_5341_, v_name_5342_);
lean_dec_ref(v_name_5342_);
lean_dec_ref(v_s_5341_);
return v_res_5344_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl(lean_object* v_x_5345_){
_start:
{
lean_object* v___x_5346_; 
v___x_5346_ = lean_obj_tag_nat(v_x_5345_);
return v___x_5346_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl___boxed(lean_object* v_x_5347_){
_start:
{
lean_object* v_res_5348_; 
v_res_5348_ = l_Lake_Usage_EntryError_ctorIdx___impl(v_x_5347_);
lean_dec_ref(v_x_5347_);
return v_res_5348_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___redArg(lean_object* v_t_5349_, lean_object* v_k_5350_){
_start:
{
if (lean_obj_tag(v_t_5349_) == 0)
{
lean_object* v_why_5351_; lean_object* v___x_5352_; 
v_why_5351_ = lean_ctor_get(v_t_5349_, 0);
lean_inc_ref(v_why_5351_);
lean_dec_ref_known(v_t_5349_, 1);
v___x_5352_ = lean_apply_1(v_k_5350_, v_why_5351_);
return v___x_5352_;
}
else
{
lean_object* v_v_5353_; lean_object* v___x_5354_; 
v_v_5353_ = lean_ctor_get(v_t_5349_, 0);
lean_inc(v_v_5353_);
lean_dec_ref_known(v_t_5349_, 1);
v___x_5354_ = lean_apply_1(v_k_5350_, v_v_5353_);
return v___x_5354_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim(lean_object* v_motive_5355_, lean_object* v_ctorIdx_5356_, lean_object* v_t_5357_, lean_object* v_h_5358_, lean_object* v_k_5359_){
_start:
{
lean_object* v___x_5360_; 
v___x_5360_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5357_, v_k_5359_);
return v___x_5360_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___boxed(lean_object* v_motive_5361_, lean_object* v_ctorIdx_5362_, lean_object* v_t_5363_, lean_object* v_h_5364_, lean_object* v_k_5365_){
_start:
{
lean_object* v_res_5366_; 
v_res_5366_ = l_Lake_Usage_EntryError_ctorElim(v_motive_5361_, v_ctorIdx_5362_, v_t_5363_, v_h_5364_, v_k_5365_);
lean_dec(v_ctorIdx_5362_);
return v_res_5366_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim___redArg(lean_object* v_t_5367_, lean_object* v_unreadable_5368_){
_start:
{
lean_object* v___x_5369_; 
v___x_5369_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5367_, v_unreadable_5368_);
return v___x_5369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim(lean_object* v_motive_5370_, lean_object* v_t_5371_, lean_object* v_h_5372_, lean_object* v_unreadable_5373_){
_start:
{
lean_object* v___x_5374_; 
v___x_5374_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5371_, v_unreadable_5373_);
return v___x_5374_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim___redArg(lean_object* v_t_5375_, lean_object* v_version_5376_){
_start:
{
lean_object* v___x_5377_; 
v___x_5377_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5375_, v_version_5376_);
return v___x_5377_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim(lean_object* v_motive_5378_, lean_object* v_t_5379_, lean_object* v_h_5380_, lean_object* v_version_5381_){
_start:
{
lean_object* v___x_5382_; 
v___x_5382_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5379_, v_version_5381_);
return v___x_5382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(lean_object* v_j_5383_, lean_object* v_k_5384_){
_start:
{
lean_object* v___x_5385_; lean_object* v___x_5386_; 
v___x_5385_ = l_Lean_Json_getObjValD(v_j_5383_, v_k_5384_);
v___x_5386_ = l_Lean_Json_getNat_x3f(v___x_5385_);
return v___x_5386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0___boxed(lean_object* v_j_5387_, lean_object* v_k_5388_){
_start:
{
lean_object* v_res_5389_; 
v_res_5389_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_j_5387_, v_k_5388_);
lean_dec_ref(v_k_5388_);
return v_res_5389_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry(lean_object* v_s_5394_, lean_object* v_name_5395_){
_start:
{
lean_object* v___x_5397_; 
lean_inc_ref(v_name_5395_);
v___x_5397_ = l_Lake_Usage_Store_readBlob(v_s_5394_, v_name_5395_);
if (lean_obj_tag(v___x_5397_) == 0)
{
lean_object* v_a_5398_; lean_object* v___x_5400_; uint8_t v_isShared_5401_; uint8_t v_isSharedCheck_5494_; 
v_a_5398_ = lean_ctor_get(v___x_5397_, 0);
v_isSharedCheck_5494_ = !lean_is_exclusive(v___x_5397_);
if (v_isSharedCheck_5494_ == 0)
{
v___x_5400_ = v___x_5397_;
v_isShared_5401_ = v_isSharedCheck_5494_;
goto v_resetjp_5399_;
}
else
{
lean_inc(v_a_5398_);
lean_dec(v___x_5397_);
v___x_5400_ = lean_box(0);
v_isShared_5401_ = v_isSharedCheck_5494_;
goto v_resetjp_5399_;
}
v_resetjp_5399_:
{
if (lean_obj_tag(v_a_5398_) == 0)
{
lean_object* v_a_5402_; lean_object* v___x_5404_; uint8_t v_isShared_5405_; uint8_t v_isSharedCheck_5413_; 
lean_dec_ref(v_name_5395_);
v_a_5402_ = lean_ctor_get(v_a_5398_, 0);
v_isSharedCheck_5413_ = !lean_is_exclusive(v_a_5398_);
if (v_isSharedCheck_5413_ == 0)
{
v___x_5404_ = v_a_5398_;
v_isShared_5405_ = v_isSharedCheck_5413_;
goto v_resetjp_5403_;
}
else
{
lean_inc(v_a_5402_);
lean_dec(v_a_5398_);
v___x_5404_ = lean_box(0);
v_isShared_5405_ = v_isSharedCheck_5413_;
goto v_resetjp_5403_;
}
v_resetjp_5403_:
{
lean_object* v___x_5406_; lean_object* v___x_5408_; 
v___x_5406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5406_, 0, v_a_5402_);
if (v_isShared_5405_ == 0)
{
lean_ctor_set(v___x_5404_, 0, v___x_5406_);
v___x_5408_ = v___x_5404_;
goto v_reusejp_5407_;
}
else
{
lean_object* v_reuseFailAlloc_5412_; 
v_reuseFailAlloc_5412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5412_, 0, v___x_5406_);
v___x_5408_ = v_reuseFailAlloc_5412_;
goto v_reusejp_5407_;
}
v_reusejp_5407_:
{
lean_object* v___x_5410_; 
if (v_isShared_5401_ == 0)
{
lean_ctor_set(v___x_5400_, 0, v___x_5408_);
v___x_5410_ = v___x_5400_;
goto v_reusejp_5409_;
}
else
{
lean_object* v_reuseFailAlloc_5411_; 
v_reuseFailAlloc_5411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5411_, 0, v___x_5408_);
v___x_5410_ = v_reuseFailAlloc_5411_;
goto v_reusejp_5409_;
}
v_reusejp_5409_:
{
return v___x_5410_;
}
}
}
}
else
{
lean_object* v_a_5414_; lean_object* v___x_5416_; uint8_t v_isShared_5417_; uint8_t v_isSharedCheck_5493_; 
v_a_5414_ = lean_ctor_get(v_a_5398_, 0);
v_isSharedCheck_5493_ = !lean_is_exclusive(v_a_5398_);
if (v_isSharedCheck_5493_ == 0)
{
v___x_5416_ = v_a_5398_;
v_isShared_5417_ = v_isSharedCheck_5493_;
goto v_resetjp_5415_;
}
else
{
lean_inc(v_a_5414_);
lean_dec(v_a_5398_);
v___x_5416_ = lean_box(0);
v_isShared_5417_ = v_isSharedCheck_5493_;
goto v_resetjp_5415_;
}
v_resetjp_5415_:
{
uint8_t v___x_5418_; 
v___x_5418_ = lean_string_validate_utf8(v_a_5414_);
if (v___x_5418_ == 0)
{
lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5425_; 
lean_dec(v_a_5414_);
v___x_5419_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5420_ = lean_string_append(v___x_5419_, v_name_5395_);
lean_dec_ref(v_name_5395_);
v___x_5421_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__1));
v___x_5422_ = lean_string_append(v___x_5420_, v___x_5421_);
v___x_5423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5423_, 0, v___x_5422_);
if (v_isShared_5417_ == 0)
{
lean_ctor_set_tag(v___x_5416_, 0);
lean_ctor_set(v___x_5416_, 0, v___x_5423_);
v___x_5425_ = v___x_5416_;
goto v_reusejp_5424_;
}
else
{
lean_object* v_reuseFailAlloc_5429_; 
v_reuseFailAlloc_5429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5429_, 0, v___x_5423_);
v___x_5425_ = v_reuseFailAlloc_5429_;
goto v_reusejp_5424_;
}
v_reusejp_5424_:
{
lean_object* v___x_5427_; 
if (v_isShared_5401_ == 0)
{
lean_ctor_set(v___x_5400_, 0, v___x_5425_);
v___x_5427_ = v___x_5400_;
goto v_reusejp_5426_;
}
else
{
lean_object* v_reuseFailAlloc_5428_; 
v_reuseFailAlloc_5428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5428_, 0, v___x_5425_);
v___x_5427_ = v_reuseFailAlloc_5428_;
goto v_reusejp_5426_;
}
v_reusejp_5426_:
{
return v___x_5427_;
}
}
}
else
{
lean_object* v___x_5430_; lean_object* v___x_5431_; 
lean_del_object(v___x_5416_);
v___x_5430_ = lean_string_from_utf8_unchecked(v_a_5414_);
v___x_5431_ = l_Lean_Json_parse(v___x_5430_);
if (lean_obj_tag(v___x_5431_) == 0)
{
lean_object* v___x_5433_; uint8_t v_isShared_5434_; uint8_t v_isSharedCheck_5446_; 
v_isSharedCheck_5446_ = !lean_is_exclusive(v___x_5431_);
if (v_isSharedCheck_5446_ == 0)
{
lean_object* v_unused_5447_; 
v_unused_5447_ = lean_ctor_get(v___x_5431_, 0);
lean_dec(v_unused_5447_);
v___x_5433_ = v___x_5431_;
v_isShared_5434_ = v_isSharedCheck_5446_;
goto v_resetjp_5432_;
}
else
{
lean_dec(v___x_5431_);
v___x_5433_ = lean_box(0);
v_isShared_5434_ = v_isSharedCheck_5446_;
goto v_resetjp_5432_;
}
v_resetjp_5432_:
{
lean_object* v___x_5435_; lean_object* v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; lean_object* v___x_5441_; 
v___x_5435_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5436_ = lean_string_append(v___x_5435_, v_name_5395_);
lean_dec_ref(v_name_5395_);
v___x_5437_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__2));
v___x_5438_ = lean_string_append(v___x_5436_, v___x_5437_);
v___x_5439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5439_, 0, v___x_5438_);
if (v_isShared_5434_ == 0)
{
lean_ctor_set(v___x_5433_, 0, v___x_5439_);
v___x_5441_ = v___x_5433_;
goto v_reusejp_5440_;
}
else
{
lean_object* v_reuseFailAlloc_5445_; 
v_reuseFailAlloc_5445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5445_, 0, v___x_5439_);
v___x_5441_ = v_reuseFailAlloc_5445_;
goto v_reusejp_5440_;
}
v_reusejp_5440_:
{
lean_object* v___x_5443_; 
if (v_isShared_5401_ == 0)
{
lean_ctor_set(v___x_5400_, 0, v___x_5441_);
v___x_5443_ = v___x_5400_;
goto v_reusejp_5442_;
}
else
{
lean_object* v_reuseFailAlloc_5444_; 
v_reuseFailAlloc_5444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5444_, 0, v___x_5441_);
v___x_5443_ = v_reuseFailAlloc_5444_;
goto v_reusejp_5442_;
}
v_reusejp_5442_:
{
return v___x_5443_;
}
}
}
}
else
{
lean_object* v_a_5448_; lean_object* v___x_5479_; lean_object* v___x_5480_; 
v_a_5448_ = lean_ctor_get(v___x_5431_, 0);
lean_inc_n(v_a_5448_, 2);
lean_dec_ref_known(v___x_5431_, 1);
v___x_5479_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__3));
v___x_5480_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_a_5448_, v___x_5479_);
if (lean_obj_tag(v___x_5480_) == 1)
{
lean_object* v_a_5481_; lean_object* v___x_5483_; uint8_t v_isShared_5484_; uint8_t v_isSharedCheck_5492_; 
v_a_5481_ = lean_ctor_get(v___x_5480_, 0);
v_isSharedCheck_5492_ = !lean_is_exclusive(v___x_5480_);
if (v_isSharedCheck_5492_ == 0)
{
v___x_5483_ = v___x_5480_;
v_isShared_5484_ = v_isSharedCheck_5492_;
goto v_resetjp_5482_;
}
else
{
lean_inc(v_a_5481_);
lean_dec(v___x_5480_);
v___x_5483_ = lean_box(0);
v_isShared_5484_ = v_isSharedCheck_5492_;
goto v_resetjp_5482_;
}
v_resetjp_5482_:
{
lean_object* v___x_5485_; uint8_t v___x_5486_; 
v___x_5485_ = l_Lake_Usage_entryVersion;
v___x_5486_ = lean_nat_dec_eq(v_a_5481_, v___x_5485_);
if (v___x_5486_ == 0)
{
lean_object* v___x_5487_; lean_object* v___x_5489_; 
lean_dec(v_a_5448_);
lean_del_object(v___x_5400_);
lean_dec_ref(v_name_5395_);
v___x_5487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5487_, 0, v_a_5481_);
if (v_isShared_5484_ == 0)
{
lean_ctor_set_tag(v___x_5483_, 0);
lean_ctor_set(v___x_5483_, 0, v___x_5487_);
v___x_5489_ = v___x_5483_;
goto v_reusejp_5488_;
}
else
{
lean_object* v_reuseFailAlloc_5491_; 
v_reuseFailAlloc_5491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5491_, 0, v___x_5487_);
v___x_5489_ = v_reuseFailAlloc_5491_;
goto v_reusejp_5488_;
}
v_reusejp_5488_:
{
lean_object* v___x_5490_; 
v___x_5490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5490_, 0, v___x_5489_);
return v___x_5490_;
}
}
else
{
lean_del_object(v___x_5483_);
lean_dec(v_a_5481_);
goto v___jp_5449_;
}
}
}
else
{
lean_dec_ref(v___x_5480_);
goto v___jp_5449_;
}
v___jp_5449_:
{
lean_object* v___x_5450_; 
v___x_5450_ = l_Lake_Usage_Entry_fromJson_x3f(v_a_5448_);
if (lean_obj_tag(v___x_5450_) == 0)
{
lean_object* v_a_5451_; lean_object* v___x_5453_; uint8_t v_isShared_5454_; uint8_t v_isSharedCheck_5467_; 
v_a_5451_ = lean_ctor_get(v___x_5450_, 0);
v_isSharedCheck_5467_ = !lean_is_exclusive(v___x_5450_);
if (v_isSharedCheck_5467_ == 0)
{
v___x_5453_ = v___x_5450_;
v_isShared_5454_ = v_isSharedCheck_5467_;
goto v_resetjp_5452_;
}
else
{
lean_inc(v_a_5451_);
lean_dec(v___x_5450_);
v___x_5453_ = lean_box(0);
v_isShared_5454_ = v_isSharedCheck_5467_;
goto v_resetjp_5452_;
}
v_resetjp_5452_:
{
lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___x_5462_; 
v___x_5455_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5456_ = lean_string_append(v___x_5455_, v_name_5395_);
lean_dec_ref(v_name_5395_);
v___x_5457_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5458_ = lean_string_append(v___x_5456_, v___x_5457_);
v___x_5459_ = lean_string_append(v___x_5458_, v_a_5451_);
lean_dec(v_a_5451_);
v___x_5460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5460_, 0, v___x_5459_);
if (v_isShared_5454_ == 0)
{
lean_ctor_set(v___x_5453_, 0, v___x_5460_);
v___x_5462_ = v___x_5453_;
goto v_reusejp_5461_;
}
else
{
lean_object* v_reuseFailAlloc_5466_; 
v_reuseFailAlloc_5466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5466_, 0, v___x_5460_);
v___x_5462_ = v_reuseFailAlloc_5466_;
goto v_reusejp_5461_;
}
v_reusejp_5461_:
{
lean_object* v___x_5464_; 
if (v_isShared_5401_ == 0)
{
lean_ctor_set(v___x_5400_, 0, v___x_5462_);
v___x_5464_ = v___x_5400_;
goto v_reusejp_5463_;
}
else
{
lean_object* v_reuseFailAlloc_5465_; 
v_reuseFailAlloc_5465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5465_, 0, v___x_5462_);
v___x_5464_ = v_reuseFailAlloc_5465_;
goto v_reusejp_5463_;
}
v_reusejp_5463_:
{
return v___x_5464_;
}
}
}
}
else
{
lean_object* v_a_5468_; lean_object* v___x_5470_; uint8_t v_isShared_5471_; uint8_t v_isSharedCheck_5478_; 
lean_dec_ref(v_name_5395_);
v_a_5468_ = lean_ctor_get(v___x_5450_, 0);
v_isSharedCheck_5478_ = !lean_is_exclusive(v___x_5450_);
if (v_isSharedCheck_5478_ == 0)
{
v___x_5470_ = v___x_5450_;
v_isShared_5471_ = v_isSharedCheck_5478_;
goto v_resetjp_5469_;
}
else
{
lean_inc(v_a_5468_);
lean_dec(v___x_5450_);
v___x_5470_ = lean_box(0);
v_isShared_5471_ = v_isSharedCheck_5478_;
goto v_resetjp_5469_;
}
v_resetjp_5469_:
{
lean_object* v___x_5473_; 
if (v_isShared_5471_ == 0)
{
v___x_5473_ = v___x_5470_;
goto v_reusejp_5472_;
}
else
{
lean_object* v_reuseFailAlloc_5477_; 
v_reuseFailAlloc_5477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5477_, 0, v_a_5468_);
v___x_5473_ = v_reuseFailAlloc_5477_;
goto v_reusejp_5472_;
}
v_reusejp_5472_:
{
lean_object* v___x_5475_; 
if (v_isShared_5401_ == 0)
{
lean_ctor_set(v___x_5400_, 0, v___x_5473_);
v___x_5475_ = v___x_5400_;
goto v_reusejp_5474_;
}
else
{
lean_object* v_reuseFailAlloc_5476_; 
v_reuseFailAlloc_5476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5476_, 0, v___x_5473_);
v___x_5475_ = v_reuseFailAlloc_5476_;
goto v_reusejp_5474_;
}
v_reusejp_5474_:
{
return v___x_5475_;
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
lean_object* v_a_5495_; lean_object* v___x_5497_; uint8_t v_isShared_5498_; uint8_t v_isSharedCheck_5502_; 
lean_dec_ref(v_name_5395_);
v_a_5495_ = lean_ctor_get(v___x_5397_, 0);
v_isSharedCheck_5502_ = !lean_is_exclusive(v___x_5397_);
if (v_isSharedCheck_5502_ == 0)
{
v___x_5497_ = v___x_5397_;
v_isShared_5498_ = v_isSharedCheck_5502_;
goto v_resetjp_5496_;
}
else
{
lean_inc(v_a_5495_);
lean_dec(v___x_5397_);
v___x_5497_ = lean_box(0);
v_isShared_5498_ = v_isSharedCheck_5502_;
goto v_resetjp_5496_;
}
v_resetjp_5496_:
{
lean_object* v___x_5500_; 
if (v_isShared_5498_ == 0)
{
v___x_5500_ = v___x_5497_;
goto v_reusejp_5499_;
}
else
{
lean_object* v_reuseFailAlloc_5501_; 
v_reuseFailAlloc_5501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5501_, 0, v_a_5495_);
v___x_5500_ = v_reuseFailAlloc_5501_;
goto v_reusejp_5499_;
}
v_reusejp_5499_:
{
return v___x_5500_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry___boxed(lean_object* v_s_5503_, lean_object* v_name_5504_, lean_object* v_a_5505_){
_start:
{
lean_object* v_res_5506_; 
v_res_5506_ = l_Lake_Usage_Store_readEntry(v_s_5503_, v_name_5504_);
return v_res_5506_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write(lean_object* v_s_5507_, lean_object* v_entry_5508_){
_start:
{
lean_object* v___x_5510_; lean_object* v___x_5511_; 
lean_inc_ref(v_entry_5508_);
v___x_5510_ = l_Lake_Usage_Entry_bytes(v_entry_5508_);
lean_inc_ref(v_s_5507_);
v___x_5511_ = l_Lake_Usage_Store_putBytes(v_s_5507_, v___x_5510_);
lean_dec_ref(v___x_5510_);
if (lean_obj_tag(v___x_5511_) == 0)
{
lean_object* v_a_5512_; lean_object* v_identity_5513_; lean_object* v___y_5515_; lean_object* v___y_5516_; lean_object* v___y_5517_; lean_object* v_old_5543_; lean_object* v___x_5554_; lean_object* v_a_5555_; 
v_a_5512_ = lean_ctor_get(v___x_5511_, 0);
lean_inc(v_a_5512_);
lean_dec_ref_known(v___x_5511_, 1);
v_identity_5513_ = lean_ctor_get(v_entry_5508_, 1);
lean_inc_ref_n(v_identity_5513_, 2);
lean_dec_ref(v_entry_5508_);
lean_inc_ref(v_s_5507_);
v___x_5554_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5507_, v_identity_5513_);
v_a_5555_ = lean_ctor_get(v___x_5554_, 0);
lean_inc(v_a_5555_);
lean_dec_ref(v___x_5554_);
if (lean_obj_tag(v_a_5555_) == 0)
{
lean_object* v___x_5556_; 
lean_dec_ref_known(v_a_5555_, 1);
v___x_5556_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v_old_5543_ = v___x_5556_;
goto v___jp_5542_;
}
else
{
lean_object* v_a_5557_; 
v_a_5557_ = lean_ctor_get(v_a_5555_, 0);
lean_inc(v_a_5557_);
lean_dec_ref_known(v_a_5555_, 1);
v_old_5543_ = v_a_5557_;
goto v___jp_5542_;
}
v___jp_5514_:
{
lean_object* v___x_5518_; lean_object* v___x_5519_; lean_object* v___x_5520_; lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v___x_5525_; 
v___x_5518_ = l_Array_append___redArg(v___y_5516_, v___y_5517_);
lean_dec_ref(v___y_5517_);
v___x_5519_ = lean_unsigned_to_nat(16u);
v___x_5520_ = l_Array_extract___redArg(v___x_5518_, v___y_5515_, v___x_5519_);
lean_dec_ref(v___x_5518_);
v___x_5521_ = l_Lake_Usage_Store_idxPath(v_s_5507_, v_identity_5513_);
v___x_5522_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_5520_);
v___x_5523_ = l_Lake_Usage_canonicalJson(v___x_5522_);
v___x_5524_ = lean_string_to_utf8(v___x_5523_);
v___x_5525_ = l_Lake_Usage_writeBinAtomic(v___x_5521_, v___x_5524_);
lean_dec_ref(v___x_5524_);
if (lean_obj_tag(v___x_5525_) == 0)
{
lean_object* v___x_5527_; uint8_t v_isShared_5528_; uint8_t v_isSharedCheck_5532_; 
v_isSharedCheck_5532_ = !lean_is_exclusive(v___x_5525_);
if (v_isSharedCheck_5532_ == 0)
{
lean_object* v_unused_5533_; 
v_unused_5533_ = lean_ctor_get(v___x_5525_, 0);
lean_dec(v_unused_5533_);
v___x_5527_ = v___x_5525_;
v_isShared_5528_ = v_isSharedCheck_5532_;
goto v_resetjp_5526_;
}
else
{
lean_dec(v___x_5525_);
v___x_5527_ = lean_box(0);
v_isShared_5528_ = v_isSharedCheck_5532_;
goto v_resetjp_5526_;
}
v_resetjp_5526_:
{
lean_object* v___x_5530_; 
if (v_isShared_5528_ == 0)
{
lean_ctor_set(v___x_5527_, 0, v_a_5512_);
v___x_5530_ = v___x_5527_;
goto v_reusejp_5529_;
}
else
{
lean_object* v_reuseFailAlloc_5531_; 
v_reuseFailAlloc_5531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5531_, 0, v_a_5512_);
v___x_5530_ = v_reuseFailAlloc_5531_;
goto v_reusejp_5529_;
}
v_reusejp_5529_:
{
return v___x_5530_;
}
}
}
else
{
lean_object* v_a_5534_; lean_object* v___x_5536_; uint8_t v_isShared_5537_; uint8_t v_isSharedCheck_5541_; 
lean_dec(v_a_5512_);
v_a_5534_ = lean_ctor_get(v___x_5525_, 0);
v_isSharedCheck_5541_ = !lean_is_exclusive(v___x_5525_);
if (v_isSharedCheck_5541_ == 0)
{
v___x_5536_ = v___x_5525_;
v_isShared_5537_ = v_isSharedCheck_5541_;
goto v_resetjp_5535_;
}
else
{
lean_inc(v_a_5534_);
lean_dec(v___x_5525_);
v___x_5536_ = lean_box(0);
v_isShared_5537_ = v_isSharedCheck_5541_;
goto v_resetjp_5535_;
}
v_resetjp_5535_:
{
lean_object* v___x_5539_; 
if (v_isShared_5537_ == 0)
{
v___x_5539_ = v___x_5536_;
goto v_reusejp_5538_;
}
else
{
lean_object* v_reuseFailAlloc_5540_; 
v_reuseFailAlloc_5540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5540_, 0, v_a_5534_);
v___x_5539_ = v_reuseFailAlloc_5540_;
goto v_reusejp_5538_;
}
v_reusejp_5538_:
{
return v___x_5539_;
}
}
}
}
v___jp_5542_:
{
lean_object* v___x_5544_; lean_object* v___x_5545_; lean_object* v___x_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; uint8_t v___x_5550_; 
v___x_5544_ = lean_unsigned_to_nat(1u);
v___x_5545_ = lean_mk_empty_array_with_capacity(v___x_5544_);
lean_inc(v_a_5512_);
v___x_5546_ = lean_array_push(v___x_5545_, v_a_5512_);
v___x_5547_ = lean_unsigned_to_nat(0u);
v___x_5548_ = lean_array_get_size(v_old_5543_);
v___x_5549_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5550_ = lean_nat_dec_lt(v___x_5547_, v___x_5548_);
if (v___x_5550_ == 0)
{
lean_dec_ref(v_old_5543_);
v___y_5515_ = v___x_5547_;
v___y_5516_ = v___x_5546_;
v___y_5517_ = v___x_5549_;
goto v___jp_5514_;
}
else
{
size_t v___x_5551_; size_t v___x_5552_; lean_object* v___x_5553_; 
v___x_5551_ = ((size_t)0ULL);
v___x_5552_ = lean_usize_of_nat(v___x_5548_);
v___x_5553_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_a_5512_, v_old_5543_, v___x_5551_, v___x_5552_, v___x_5549_);
lean_dec_ref(v_old_5543_);
v___y_5515_ = v___x_5547_;
v___y_5516_ = v___x_5546_;
v___y_5517_ = v___x_5553_;
goto v___jp_5514_;
}
}
}
else
{
lean_dec_ref(v_entry_5508_);
lean_dec_ref(v_s_5507_);
return v___x_5511_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write___boxed(lean_object* v_s_5558_, lean_object* v_entry_5559_, lean_object* v_a_5560_){
_start:
{
lean_object* v_res_5561_; 
v_res_5561_ = l_Lake_Usage_Store_write(v_s_5558_, v_entry_5559_);
return v_res_5561_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0(lean_object* v_filename_5562_, uint32_t v_osCode_5563_, lean_object* v_details_5564_){
_start:
{
lean_object* v___x_5566_; lean_object* v___x_5567_; 
v___x_5566_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v___x_5567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5567_, 0, v___x_5566_);
return v___x_5567_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0___boxed(lean_object* v_filename_5568_, lean_object* v_osCode_5569_, lean_object* v_details_5570_, lean_object* v___y_5571_){
_start:
{
uint32_t v_osCode_2367__boxed_5572_; lean_object* v_res_5573_; 
v_osCode_2367__boxed_5572_ = lean_unbox_uint32(v_osCode_5569_);
lean_dec(v_osCode_5569_);
v_res_5573_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5568_, v_osCode_2367__boxed_5572_, v_details_5570_);
lean_dec_ref(v_details_5570_);
lean_dec(v_filename_5568_);
return v_res_5573_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1(lean_object* v___x_5574_, lean_object* v___x_5575_, lean_object* v_x_5576_){
_start:
{
lean_object* v___x_5578_; 
v___x_5578_ = l_Lake_removeFileIfExists(v___x_5574_);
if (lean_obj_tag(v___x_5578_) == 0)
{
lean_object* v___x_5580_; uint8_t v_isShared_5581_; uint8_t v_isSharedCheck_5585_; 
v_isSharedCheck_5585_ = !lean_is_exclusive(v___x_5578_);
if (v_isSharedCheck_5585_ == 0)
{
lean_object* v_unused_5586_; 
v_unused_5586_ = lean_ctor_get(v___x_5578_, 0);
lean_dec(v_unused_5586_);
v___x_5580_ = v___x_5578_;
v_isShared_5581_ = v_isSharedCheck_5585_;
goto v_resetjp_5579_;
}
else
{
lean_dec(v___x_5578_);
v___x_5580_ = lean_box(0);
v_isShared_5581_ = v_isSharedCheck_5585_;
goto v_resetjp_5579_;
}
v_resetjp_5579_:
{
lean_object* v___x_5583_; 
if (v_isShared_5581_ == 0)
{
lean_ctor_set(v___x_5580_, 0, v___x_5575_);
v___x_5583_ = v___x_5580_;
goto v_reusejp_5582_;
}
else
{
lean_object* v_reuseFailAlloc_5584_; 
v_reuseFailAlloc_5584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5584_, 0, v___x_5575_);
v___x_5583_ = v_reuseFailAlloc_5584_;
goto v_reusejp_5582_;
}
v_reusejp_5582_:
{
return v___x_5583_;
}
}
}
else
{
lean_object* v___x_5588_; uint8_t v_isShared_5589_; uint8_t v_isSharedCheck_5593_; 
v_isSharedCheck_5593_ = !lean_is_exclusive(v___x_5578_);
if (v_isSharedCheck_5593_ == 0)
{
lean_object* v_unused_5594_; 
v_unused_5594_ = lean_ctor_get(v___x_5578_, 0);
lean_dec(v_unused_5594_);
v___x_5588_ = v___x_5578_;
v_isShared_5589_ = v_isSharedCheck_5593_;
goto v_resetjp_5587_;
}
else
{
lean_dec(v___x_5578_);
v___x_5588_ = lean_box(0);
v_isShared_5589_ = v_isSharedCheck_5593_;
goto v_resetjp_5587_;
}
v_resetjp_5587_:
{
lean_object* v___x_5591_; 
if (v_isShared_5589_ == 0)
{
lean_ctor_set_tag(v___x_5588_, 0);
lean_ctor_set(v___x_5588_, 0, v___x_5575_);
v___x_5591_ = v___x_5588_;
goto v_reusejp_5590_;
}
else
{
lean_object* v_reuseFailAlloc_5592_; 
v_reuseFailAlloc_5592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5592_, 0, v___x_5575_);
v___x_5591_ = v_reuseFailAlloc_5592_;
goto v_reusejp_5590_;
}
v_reusejp_5590_:
{
return v___x_5591_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1___boxed(lean_object* v___x_5595_, lean_object* v___x_5596_, lean_object* v_x_5597_, lean_object* v___y_5598_){
_start:
{
lean_object* v_res_5599_; 
v_res_5599_ = l_Lake_Usage_Store_createLocalControl___lam__1(v___x_5595_, v___x_5596_, v_x_5597_);
lean_dec(v_x_5597_);
lean_dec_ref(v___x_5595_);
return v_res_5599_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(lean_object* v_as_5601_, size_t v_i_5602_, size_t v_stop_5603_, lean_object* v_b_5604_){
_start:
{
uint8_t v___x_5605_; 
v___x_5605_ = lean_usize_dec_eq(v_i_5602_, v_stop_5603_);
if (v___x_5605_ == 0)
{
uint8_t v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; size_t v___x_5612_; size_t v___x_5613_; 
v___x_5606_ = lean_byte_array_uget(v_as_5601_, v_i_5602_);
v___x_5607_ = lean_uint8_to_nat(v___x_5606_);
v___x_5608_ = l_Nat_reprFast(v___x_5607_);
v___x_5609_ = lean_string_append(v_b_5604_, v___x_5608_);
lean_dec_ref(v___x_5608_);
v___x_5610_ = ((lean_object*)(l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0));
v___x_5611_ = lean_string_append(v___x_5609_, v___x_5610_);
v___x_5612_ = ((size_t)1ULL);
v___x_5613_ = lean_usize_add(v_i_5602_, v___x_5612_);
v_i_5602_ = v___x_5613_;
v_b_5604_ = v___x_5611_;
goto _start;
}
else
{
return v_b_5604_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___boxed(lean_object* v_as_5615_, lean_object* v_i_5616_, lean_object* v_stop_5617_, lean_object* v_b_5618_){
_start:
{
size_t v_i_boxed_5619_; size_t v_stop_boxed_5620_; lean_object* v_res_5621_; 
v_i_boxed_5619_ = lean_unbox_usize(v_i_5616_);
lean_dec(v_i_5616_);
v_stop_boxed_5620_ = lean_unbox_usize(v_stop_5617_);
lean_dec(v_stop_5617_);
v_res_5621_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_as_5615_, v_i_boxed_5619_, v_stop_boxed_5620_, v_b_5618_);
lean_dec_ref(v_as_5615_);
return v_res_5621_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl(lean_object* v_s_5626_, lean_object* v_c_5627_){
_start:
{
lean_object* v___y_5630_; lean_object* v_a_5631_; lean_object* v___y_5651_; lean_object* v_a_5652_; lean_object* v___y_5673_; lean_object* v___y_5674_; lean_object* v___x_5676_; lean_object* v___x_5677_; 
v___x_5676_ = l_Lake_Usage_Store_ctlPath(v_s_5626_);
lean_inc_ref(v___x_5676_);
v___x_5677_ = l_Lake_createParentDirs(v___x_5676_);
if (lean_obj_tag(v___x_5677_) == 0)
{
lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; size_t v___x_5681_; lean_object* v___x_5682_; 
lean_dec_ref_known(v___x_5677_, 1);
v___x_5678_ = l_Lake_Usage_Control_toJson(v_c_5627_);
v___x_5679_ = l_Lake_Usage_canonicalJson(v___x_5678_);
v___x_5680_ = lean_string_to_utf8(v___x_5679_);
v___x_5681_ = ((size_t)8ULL);
v___x_5682_ = lean_io_get_random_bytes(v___x_5681_);
if (lean_obj_tag(v___x_5682_) == 0)
{
lean_object* v_a_5683_; lean_object* v___y_5685_; lean_object* v___x_5719_; lean_object* v___x_5720_; lean_object* v___x_5721_; uint8_t v___x_5722_; 
v_a_5683_ = lean_ctor_get(v___x_5682_, 0);
lean_inc(v_a_5683_);
lean_dec_ref_known(v___x_5682_, 1);
v___x_5719_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_5720_ = lean_unsigned_to_nat(0u);
v___x_5721_ = lean_byte_array_size(v_a_5683_);
v___x_5722_ = lean_nat_dec_lt(v___x_5720_, v___x_5721_);
if (v___x_5722_ == 0)
{
lean_dec(v_a_5683_);
v___y_5685_ = v___x_5719_;
goto v___jp_5684_;
}
else
{
size_t v___x_5723_; size_t v___x_5724_; lean_object* v___x_5725_; 
v___x_5723_ = ((size_t)0ULL);
v___x_5724_ = lean_usize_of_nat(v___x_5721_);
v___x_5725_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_a_5683_, v___x_5723_, v___x_5724_, v___x_5719_);
lean_dec(v_a_5683_);
v___y_5685_ = v___x_5725_;
goto v___jp_5684_;
}
v___jp_5684_:
{
uint32_t v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___f_5696_; lean_object* v___x_5697_; 
v___x_5686_ = lean_io_process_get_pid();
v___x_5687_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__0));
lean_inc_ref(v___x_5676_);
v___x_5688_ = lean_string_append(v___x_5676_, v___x_5687_);
v___x_5689_ = lean_uint32_to_nat(v___x_5686_);
v___x_5690_ = l_Nat_reprFast(v___x_5689_);
v___x_5691_ = lean_string_append(v___x_5688_, v___x_5690_);
lean_dec_ref(v___x_5690_);
v___x_5692_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_5693_ = lean_string_append(v___x_5691_, v___x_5692_);
v___x_5694_ = lean_string_append(v___x_5693_, v___y_5685_);
lean_dec_ref(v___y_5685_);
v___x_5695_ = lean_box(0);
lean_inc_ref(v___x_5694_);
v___f_5696_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_createLocalControl___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5696_, 0, v___x_5694_);
lean_closure_set(v___f_5696_, 1, v___x_5695_);
v___x_5697_ = l_IO_FS_writeBinFile(v___x_5694_, v___x_5680_);
if (lean_obj_tag(v___x_5697_) == 0)
{
lean_object* v___x_5698_; 
lean_dec_ref_known(v___x_5697_, 1);
v___x_5698_ = lean_io_hard_link(v___x_5694_, v___x_5676_);
lean_dec_ref(v___x_5694_);
if (lean_obj_tag(v___x_5698_) == 0)
{
lean_object* v___x_5699_; 
lean_dec_ref_known(v___x_5698_, 1);
lean_dec_ref(v___x_5680_);
lean_dec_ref(v___x_5676_);
v___x_5699_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_5651_ = v___f_5696_;
v_a_5652_ = v___x_5699_;
goto v___jp_5650_;
}
else
{
lean_object* v_a_5700_; 
v_a_5700_ = lean_ctor_get(v___x_5698_, 0);
lean_inc(v_a_5700_);
lean_dec_ref_known(v___x_5698_, 1);
if (lean_obj_tag(v_a_5700_) == 0)
{
lean_object* v_filename_5701_; uint32_t v_osCode_5702_; lean_object* v_details_5703_; lean_object* v___x_5704_; 
lean_dec_ref(v___x_5680_);
lean_dec_ref(v___x_5676_);
v_filename_5701_ = lean_ctor_get(v_a_5700_, 0);
lean_inc(v_filename_5701_);
v_osCode_5702_ = lean_ctor_get_uint32(v_a_5700_, sizeof(void*)*2);
v_details_5703_ = lean_ctor_get(v_a_5700_, 1);
lean_inc_ref(v_details_5703_);
lean_dec_ref_known(v_a_5700_, 2);
v___x_5704_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5701_, v_osCode_5702_, v_details_5703_);
lean_dec_ref(v_details_5703_);
lean_dec(v_filename_5701_);
v___y_5673_ = v___f_5696_;
v___y_5674_ = v___x_5704_;
goto v___jp_5672_;
}
else
{
uint8_t v___x_5705_; lean_object* v___x_5706_; 
lean_dec(v_a_5700_);
v___x_5705_ = 2;
v___x_5706_ = lean_io_prim_handle_mk(v___x_5676_, v___x_5705_);
lean_dec_ref(v___x_5676_);
if (lean_obj_tag(v___x_5706_) == 0)
{
lean_object* v_a_5707_; lean_object* v___x_5708_; 
v_a_5707_ = lean_ctor_get(v___x_5706_, 0);
lean_inc(v_a_5707_);
lean_dec_ref_known(v___x_5706_, 1);
v___x_5708_ = lean_io_prim_handle_write(v_a_5707_, v___x_5680_);
lean_dec_ref(v___x_5680_);
if (lean_obj_tag(v___x_5708_) == 0)
{
lean_object* v___x_5709_; 
lean_dec_ref_known(v___x_5708_, 1);
v___x_5709_ = lean_io_prim_handle_flush(v_a_5707_);
lean_dec(v_a_5707_);
if (lean_obj_tag(v___x_5709_) == 0)
{
lean_object* v___x_5710_; 
lean_dec_ref_known(v___x_5709_, 1);
v___x_5710_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_5651_ = v___f_5696_;
v_a_5652_ = v___x_5710_;
goto v___jp_5650_;
}
else
{
lean_object* v_a_5711_; 
v_a_5711_ = lean_ctor_get(v___x_5709_, 0);
lean_inc(v_a_5711_);
lean_dec_ref_known(v___x_5709_, 1);
v___y_5630_ = v___f_5696_;
v_a_5631_ = v_a_5711_;
goto v___jp_5629_;
}
}
else
{
lean_object* v_a_5712_; 
lean_dec(v_a_5707_);
v_a_5712_ = lean_ctor_get(v___x_5708_, 0);
lean_inc(v_a_5712_);
lean_dec_ref_known(v___x_5708_, 1);
v___y_5630_ = v___f_5696_;
v_a_5631_ = v_a_5712_;
goto v___jp_5629_;
}
}
else
{
lean_object* v_a_5713_; 
lean_dec_ref(v___x_5680_);
v_a_5713_ = lean_ctor_get(v___x_5706_, 0);
lean_inc(v_a_5713_);
lean_dec_ref_known(v___x_5706_, 1);
if (lean_obj_tag(v_a_5713_) == 0)
{
lean_object* v_filename_5714_; uint32_t v_osCode_5715_; lean_object* v_details_5716_; lean_object* v___x_5717_; 
v_filename_5714_ = lean_ctor_get(v_a_5713_, 0);
lean_inc(v_filename_5714_);
v_osCode_5715_ = lean_ctor_get_uint32(v_a_5713_, sizeof(void*)*2);
v_details_5716_ = lean_ctor_get(v_a_5713_, 1);
lean_inc_ref(v_details_5716_);
lean_dec_ref_known(v_a_5713_, 2);
v___x_5717_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5714_, v_osCode_5715_, v_details_5716_);
lean_dec_ref(v_details_5716_);
lean_dec(v_filename_5714_);
v___y_5673_ = v___f_5696_;
v___y_5674_ = v___x_5717_;
goto v___jp_5672_;
}
else
{
v___y_5630_ = v___f_5696_;
v_a_5631_ = v_a_5713_;
goto v___jp_5629_;
}
}
}
}
}
else
{
lean_object* v_a_5718_; 
lean_dec_ref(v___x_5694_);
lean_dec_ref(v___x_5680_);
lean_dec_ref(v___x_5676_);
v_a_5718_ = lean_ctor_get(v___x_5697_, 0);
lean_inc(v_a_5718_);
lean_dec_ref_known(v___x_5697_, 1);
v___y_5630_ = v___f_5696_;
v_a_5631_ = v_a_5718_;
goto v___jp_5629_;
}
}
}
else
{
lean_object* v_a_5726_; lean_object* v___x_5728_; uint8_t v_isShared_5729_; uint8_t v_isSharedCheck_5733_; 
lean_dec_ref(v___x_5680_);
lean_dec_ref(v___x_5676_);
v_a_5726_ = lean_ctor_get(v___x_5682_, 0);
v_isSharedCheck_5733_ = !lean_is_exclusive(v___x_5682_);
if (v_isSharedCheck_5733_ == 0)
{
v___x_5728_ = v___x_5682_;
v_isShared_5729_ = v_isSharedCheck_5733_;
goto v_resetjp_5727_;
}
else
{
lean_inc(v_a_5726_);
lean_dec(v___x_5682_);
v___x_5728_ = lean_box(0);
v_isShared_5729_ = v_isSharedCheck_5733_;
goto v_resetjp_5727_;
}
v_resetjp_5727_:
{
lean_object* v___x_5731_; 
if (v_isShared_5729_ == 0)
{
v___x_5731_ = v___x_5728_;
goto v_reusejp_5730_;
}
else
{
lean_object* v_reuseFailAlloc_5732_; 
v_reuseFailAlloc_5732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5732_, 0, v_a_5726_);
v___x_5731_ = v_reuseFailAlloc_5732_;
goto v_reusejp_5730_;
}
v_reusejp_5730_:
{
return v___x_5731_;
}
}
}
}
else
{
lean_object* v_a_5734_; lean_object* v___x_5736_; uint8_t v_isShared_5737_; uint8_t v_isSharedCheck_5741_; 
lean_dec_ref(v___x_5676_);
lean_dec_ref(v_c_5627_);
v_a_5734_ = lean_ctor_get(v___x_5677_, 0);
v_isSharedCheck_5741_ = !lean_is_exclusive(v___x_5677_);
if (v_isSharedCheck_5741_ == 0)
{
v___x_5736_ = v___x_5677_;
v_isShared_5737_ = v_isSharedCheck_5741_;
goto v_resetjp_5735_;
}
else
{
lean_inc(v_a_5734_);
lean_dec(v___x_5677_);
v___x_5736_ = lean_box(0);
v_isShared_5737_ = v_isSharedCheck_5741_;
goto v_resetjp_5735_;
}
v_resetjp_5735_:
{
lean_object* v___x_5739_; 
if (v_isShared_5737_ == 0)
{
v___x_5739_ = v___x_5736_;
goto v_reusejp_5738_;
}
else
{
lean_object* v_reuseFailAlloc_5740_; 
v_reuseFailAlloc_5740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5740_, 0, v_a_5734_);
v___x_5739_ = v_reuseFailAlloc_5740_;
goto v_reusejp_5738_;
}
v_reusejp_5738_:
{
return v___x_5739_;
}
}
}
v___jp_5629_:
{
lean_object* v___x_5632_; lean_object* v___x_5633_; 
v___x_5632_ = lean_box(0);
v___x_5633_ = lean_apply_2(v___y_5630_, v___x_5632_, lean_box(0));
if (lean_obj_tag(v___x_5633_) == 0)
{
lean_object* v___x_5635_; uint8_t v_isShared_5636_; uint8_t v_isSharedCheck_5640_; 
v_isSharedCheck_5640_ = !lean_is_exclusive(v___x_5633_);
if (v_isSharedCheck_5640_ == 0)
{
lean_object* v_unused_5641_; 
v_unused_5641_ = lean_ctor_get(v___x_5633_, 0);
lean_dec(v_unused_5641_);
v___x_5635_ = v___x_5633_;
v_isShared_5636_ = v_isSharedCheck_5640_;
goto v_resetjp_5634_;
}
else
{
lean_dec(v___x_5633_);
v___x_5635_ = lean_box(0);
v_isShared_5636_ = v_isSharedCheck_5640_;
goto v_resetjp_5634_;
}
v_resetjp_5634_:
{
lean_object* v___x_5638_; 
if (v_isShared_5636_ == 0)
{
lean_ctor_set_tag(v___x_5635_, 1);
lean_ctor_set(v___x_5635_, 0, v_a_5631_);
v___x_5638_ = v___x_5635_;
goto v_reusejp_5637_;
}
else
{
lean_object* v_reuseFailAlloc_5639_; 
v_reuseFailAlloc_5639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5639_, 0, v_a_5631_);
v___x_5638_ = v_reuseFailAlloc_5639_;
goto v_reusejp_5637_;
}
v_reusejp_5637_:
{
return v___x_5638_;
}
}
}
else
{
lean_object* v_a_5642_; lean_object* v___x_5644_; uint8_t v_isShared_5645_; uint8_t v_isSharedCheck_5649_; 
lean_dec(v_a_5631_);
v_a_5642_ = lean_ctor_get(v___x_5633_, 0);
v_isSharedCheck_5649_ = !lean_is_exclusive(v___x_5633_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5644_ = v___x_5633_;
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
else
{
lean_inc(v_a_5642_);
lean_dec(v___x_5633_);
v___x_5644_ = lean_box(0);
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
v_resetjp_5643_:
{
lean_object* v___x_5647_; 
if (v_isShared_5645_ == 0)
{
v___x_5647_ = v___x_5644_;
goto v_reusejp_5646_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_a_5642_);
v___x_5647_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5646_;
}
v_reusejp_5646_:
{
return v___x_5647_;
}
}
}
}
v___jp_5650_:
{
lean_object* v___x_5653_; lean_object* v___x_5654_; 
lean_inc_ref(v_a_5652_);
v___x_5653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5653_, 0, v_a_5652_);
v___x_5654_ = lean_apply_2(v___y_5651_, v___x_5653_, lean_box(0));
if (lean_obj_tag(v___x_5654_) == 0)
{
lean_object* v___x_5656_; uint8_t v_isShared_5657_; uint8_t v_isSharedCheck_5662_; 
v_isSharedCheck_5662_ = !lean_is_exclusive(v___x_5654_);
if (v_isSharedCheck_5662_ == 0)
{
lean_object* v_unused_5663_; 
v_unused_5663_ = lean_ctor_get(v___x_5654_, 0);
lean_dec(v_unused_5663_);
v___x_5656_ = v___x_5654_;
v_isShared_5657_ = v_isSharedCheck_5662_;
goto v_resetjp_5655_;
}
else
{
lean_dec(v___x_5654_);
v___x_5656_ = lean_box(0);
v_isShared_5657_ = v_isSharedCheck_5662_;
goto v_resetjp_5655_;
}
v_resetjp_5655_:
{
lean_object* v_a_5658_; lean_object* v___x_5660_; 
v_a_5658_ = lean_ctor_get(v_a_5652_, 0);
lean_inc(v_a_5658_);
lean_dec_ref(v_a_5652_);
if (v_isShared_5657_ == 0)
{
lean_ctor_set(v___x_5656_, 0, v_a_5658_);
v___x_5660_ = v___x_5656_;
goto v_reusejp_5659_;
}
else
{
lean_object* v_reuseFailAlloc_5661_; 
v_reuseFailAlloc_5661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5661_, 0, v_a_5658_);
v___x_5660_ = v_reuseFailAlloc_5661_;
goto v_reusejp_5659_;
}
v_reusejp_5659_:
{
return v___x_5660_;
}
}
}
else
{
lean_object* v_a_5664_; lean_object* v___x_5666_; uint8_t v_isShared_5667_; uint8_t v_isSharedCheck_5671_; 
lean_dec_ref(v_a_5652_);
v_a_5664_ = lean_ctor_get(v___x_5654_, 0);
v_isSharedCheck_5671_ = !lean_is_exclusive(v___x_5654_);
if (v_isSharedCheck_5671_ == 0)
{
v___x_5666_ = v___x_5654_;
v_isShared_5667_ = v_isSharedCheck_5671_;
goto v_resetjp_5665_;
}
else
{
lean_inc(v_a_5664_);
lean_dec(v___x_5654_);
v___x_5666_ = lean_box(0);
v_isShared_5667_ = v_isSharedCheck_5671_;
goto v_resetjp_5665_;
}
v_resetjp_5665_:
{
lean_object* v___x_5669_; 
if (v_isShared_5667_ == 0)
{
v___x_5669_ = v___x_5666_;
goto v_reusejp_5668_;
}
else
{
lean_object* v_reuseFailAlloc_5670_; 
v_reuseFailAlloc_5670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5670_, 0, v_a_5664_);
v___x_5669_ = v_reuseFailAlloc_5670_;
goto v_reusejp_5668_;
}
v_reusejp_5668_:
{
return v___x_5669_;
}
}
}
}
v___jp_5672_:
{
lean_object* v_a_5675_; 
v_a_5675_ = lean_ctor_get(v___y_5674_, 0);
lean_inc(v_a_5675_);
lean_dec_ref(v___y_5674_);
v___y_5651_ = v___y_5673_;
v_a_5652_ = v_a_5675_;
goto v___jp_5650_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___boxed(lean_object* v_s_5742_, lean_object* v_c_5743_, lean_object* v_a_5744_){
_start:
{
lean_object* v_res_5745_; 
v_res_5745_ = l_Lake_Usage_Store_createLocalControl(v_s_5742_, v_c_5743_);
return v_res_5745_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2(void){
_start:
{
lean_object* v___x_5748_; lean_object* v___x_5749_; 
v___x_5748_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__0));
v___x_5749_ = l_Lake_Usage_Control_toJson(v___x_5748_);
return v___x_5749_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3(void){
_start:
{
lean_object* v___x_5750_; lean_object* v___x_5751_; 
v___x_5750_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2);
v___x_5751_ = l_Lake_Usage_canonicalJson(v___x_5750_);
return v___x_5751_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(lean_object* v_s_5755_){
_start:
{
lean_object* v_a_5758_; lean_object* v_val_5765_; lean_object* v_sharedError_x3f_5779_; 
v_sharedError_x3f_5779_ = lean_ctor_get(v_s_5755_, 5);
lean_inc(v_sharedError_x3f_5779_);
if (lean_obj_tag(v_sharedError_x3f_5779_) == 1)
{
lean_object* v_val_5780_; lean_object* v___x_5782_; uint8_t v_isShared_5783_; uint8_t v_isSharedCheck_5788_; 
lean_dec_ref(v_s_5755_);
v_val_5780_ = lean_ctor_get(v_sharedError_x3f_5779_, 0);
v_isSharedCheck_5788_ = !lean_is_exclusive(v_sharedError_x3f_5779_);
if (v_isSharedCheck_5788_ == 0)
{
v___x_5782_ = v_sharedError_x3f_5779_;
v_isShared_5783_ = v_isSharedCheck_5788_;
goto v_resetjp_5781_;
}
else
{
lean_inc(v_val_5780_);
lean_dec(v_sharedError_x3f_5779_);
v___x_5782_ = lean_box(0);
v_isShared_5783_ = v_isSharedCheck_5788_;
goto v_resetjp_5781_;
}
v_resetjp_5781_:
{
lean_object* v___x_5785_; 
if (v_isShared_5783_ == 0)
{
lean_ctor_set_tag(v___x_5782_, 0);
v___x_5785_ = v___x_5782_;
goto v_reusejp_5784_;
}
else
{
lean_object* v_reuseFailAlloc_5787_; 
v_reuseFailAlloc_5787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5787_, 0, v_val_5780_);
v___x_5785_ = v_reuseFailAlloc_5787_;
goto v_reusejp_5784_;
}
v_reusejp_5784_:
{
lean_object* v___x_5786_; 
v___x_5786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5786_, 0, v___x_5785_);
return v___x_5786_;
}
}
}
else
{
lean_object* v_shared_x3f_5789_; 
lean_dec(v_sharedError_x3f_5779_);
v_shared_x3f_5789_ = lean_ctor_get(v_s_5755_, 4);
lean_inc(v_shared_x3f_5789_);
if (lean_obj_tag(v_shared_x3f_5789_) == 1)
{
lean_object* v_val_5790_; lean_object* v___x_5792_; uint8_t v_isShared_5793_; uint8_t v_isSharedCheck_5820_; 
lean_dec_ref(v_s_5755_);
v_val_5790_ = lean_ctor_get(v_shared_x3f_5789_, 0);
v_isSharedCheck_5820_ = !lean_is_exclusive(v_shared_x3f_5789_);
if (v_isSharedCheck_5820_ == 0)
{
v___x_5792_ = v_shared_x3f_5789_;
v_isShared_5793_ = v_isSharedCheck_5820_;
goto v_resetjp_5791_;
}
else
{
lean_inc(v_val_5790_);
lean_dec(v_shared_x3f_5789_);
v___x_5792_ = lean_box(0);
v_isShared_5793_ = v_isSharedCheck_5820_;
goto v_resetjp_5791_;
}
v_resetjp_5791_:
{
lean_object* v___x_5794_; 
v___x_5794_ = l_Lake_Usage_SharedStore_readControl(v_val_5790_);
if (lean_obj_tag(v___x_5794_) == 0)
{
lean_object* v_a_5795_; lean_object* v___x_5797_; uint8_t v_isShared_5798_; uint8_t v_isSharedCheck_5807_; 
v_a_5795_ = lean_ctor_get(v___x_5794_, 0);
v_isSharedCheck_5807_ = !lean_is_exclusive(v___x_5794_);
if (v_isSharedCheck_5807_ == 0)
{
v___x_5797_ = v___x_5794_;
v_isShared_5798_ = v_isSharedCheck_5807_;
goto v_resetjp_5796_;
}
else
{
lean_inc(v_a_5795_);
lean_dec(v___x_5794_);
v___x_5797_ = lean_box(0);
v_isShared_5798_ = v_isSharedCheck_5807_;
goto v_resetjp_5796_;
}
v_resetjp_5796_:
{
lean_object* v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5802_; 
v___x_5799_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1));
v___x_5800_ = lean_string_append(v___x_5799_, v_a_5795_);
lean_dec(v_a_5795_);
if (v_isShared_5798_ == 0)
{
lean_ctor_set(v___x_5797_, 0, v___x_5800_);
v___x_5802_ = v___x_5797_;
goto v_reusejp_5801_;
}
else
{
lean_object* v_reuseFailAlloc_5806_; 
v_reuseFailAlloc_5806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5806_, 0, v___x_5800_);
v___x_5802_ = v_reuseFailAlloc_5806_;
goto v_reusejp_5801_;
}
v_reusejp_5801_:
{
lean_object* v___x_5804_; 
if (v_isShared_5793_ == 0)
{
lean_ctor_set_tag(v___x_5792_, 0);
lean_ctor_set(v___x_5792_, 0, v___x_5802_);
v___x_5804_ = v___x_5792_;
goto v_reusejp_5803_;
}
else
{
lean_object* v_reuseFailAlloc_5805_; 
v_reuseFailAlloc_5805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5805_, 0, v___x_5802_);
v___x_5804_ = v_reuseFailAlloc_5805_;
goto v_reusejp_5803_;
}
v_reusejp_5803_:
{
return v___x_5804_;
}
}
}
}
else
{
lean_object* v_a_5808_; lean_object* v___x_5810_; uint8_t v_isShared_5811_; uint8_t v_isSharedCheck_5819_; 
v_a_5808_ = lean_ctor_get(v___x_5794_, 0);
v_isSharedCheck_5819_ = !lean_is_exclusive(v___x_5794_);
if (v_isSharedCheck_5819_ == 0)
{
v___x_5810_ = v___x_5794_;
v_isShared_5811_ = v_isSharedCheck_5819_;
goto v_resetjp_5809_;
}
else
{
lean_inc(v_a_5808_);
lean_dec(v___x_5794_);
v___x_5810_ = lean_box(0);
v_isShared_5811_ = v_isSharedCheck_5819_;
goto v_resetjp_5809_;
}
v_resetjp_5809_:
{
lean_object* v_fst_5812_; lean_object* v___x_5814_; 
v_fst_5812_ = lean_ctor_get(v_a_5808_, 0);
lean_inc(v_fst_5812_);
lean_dec(v_a_5808_);
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 0, v_fst_5812_);
v___x_5814_ = v___x_5810_;
goto v_reusejp_5813_;
}
else
{
lean_object* v_reuseFailAlloc_5818_; 
v_reuseFailAlloc_5818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5818_, 0, v_fst_5812_);
v___x_5814_ = v_reuseFailAlloc_5818_;
goto v_reusejp_5813_;
}
v_reusejp_5813_:
{
lean_object* v___x_5816_; 
if (v_isShared_5793_ == 0)
{
lean_ctor_set_tag(v___x_5792_, 0);
lean_ctor_set(v___x_5792_, 0, v___x_5814_);
v___x_5816_ = v___x_5792_;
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
}
}
else
{
uint8_t v_createsControl_5821_; lean_object* v___x_5822_; lean_object* v___x_5823_; 
lean_dec(v_shared_x3f_5789_);
v_createsControl_5821_ = lean_ctor_get_uint8(v_s_5755_, sizeof(void*)*7);
lean_inc_ref(v_s_5755_);
v___x_5822_ = l_Lake_Usage_Store_ctlPath(v_s_5755_);
v___x_5823_ = l_IO_FS_readFile(v___x_5822_);
if (lean_obj_tag(v___x_5823_) == 0)
{
lean_object* v_a_5824_; 
lean_dec_ref(v___x_5822_);
lean_dec_ref(v_s_5755_);
v_a_5824_ = lean_ctor_get(v___x_5823_, 0);
lean_inc(v_a_5824_);
lean_dec_ref_known(v___x_5823_, 1);
v_val_5765_ = v_a_5824_;
goto v___jp_5764_;
}
else
{
lean_object* v_a_5825_; 
v_a_5825_ = lean_ctor_get(v___x_5823_, 0);
lean_inc(v_a_5825_);
lean_dec_ref_known(v___x_5823_, 1);
if (lean_obj_tag(v_a_5825_) == 11)
{
uint8_t v___x_5826_; 
lean_dec_ref_known(v_a_5825_, 2);
v___x_5826_ = 1;
if (v_createsControl_5821_ == 0)
{
lean_object* v___x_5827_; 
lean_dec_ref(v___x_5822_);
lean_dec_ref(v_s_5755_);
v___x_5827_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3);
v_val_5765_ = v___x_5827_;
goto v___jp_5764_;
}
else
{
lean_object* v___x_5828_; 
v___x_5828_ = l_Lake_Usage_freshStoreId();
if (lean_obj_tag(v___x_5828_) == 0)
{
lean_object* v_a_5829_; lean_object* v___x_5831_; uint8_t v_isShared_5832_; uint8_t v_isSharedCheck_5856_; 
v_a_5829_ = lean_ctor_get(v___x_5828_, 0);
v_isSharedCheck_5856_ = !lean_is_exclusive(v___x_5828_);
if (v_isSharedCheck_5856_ == 0)
{
v___x_5831_ = v___x_5828_;
v_isShared_5832_ = v_isSharedCheck_5856_;
goto v_resetjp_5830_;
}
else
{
lean_inc(v_a_5829_);
lean_dec(v___x_5828_);
v___x_5831_ = lean_box(0);
v_isShared_5832_ = v_isSharedCheck_5856_;
goto v_resetjp_5830_;
}
v_resetjp_5830_:
{
lean_object* v___x_5833_; lean_object* v___x_5835_; 
v___x_5833_ = lean_unsigned_to_nat(0u);
if (v_isShared_5832_ == 0)
{
lean_ctor_set_tag(v___x_5831_, 1);
v___x_5835_ = v___x_5831_;
goto v_reusejp_5834_;
}
else
{
lean_object* v_reuseFailAlloc_5855_; 
v_reuseFailAlloc_5855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5855_, 0, v_a_5829_);
v___x_5835_ = v_reuseFailAlloc_5855_;
goto v_reusejp_5834_;
}
v_reusejp_5834_:
{
lean_object* v___x_5836_; lean_object* v___x_5837_; lean_object* v___x_5838_; 
v___x_5836_ = lean_box(0);
v___x_5837_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_5837_, 0, v___x_5833_);
lean_ctor_set(v___x_5837_, 1, v___x_5835_);
lean_ctor_set(v___x_5837_, 2, v___x_5836_);
lean_ctor_set(v___x_5837_, 3, v___x_5836_);
lean_ctor_set(v___x_5837_, 4, v___x_5836_);
lean_ctor_set(v___x_5837_, 5, v___x_5836_);
lean_ctor_set_uint8(v___x_5837_, sizeof(void*)*6, v___x_5826_);
lean_inc_ref(v___x_5837_);
v___x_5838_ = l_Lake_Usage_Store_createLocalControl(v_s_5755_, v___x_5837_);
if (lean_obj_tag(v___x_5838_) == 0)
{
lean_object* v_a_5839_; uint8_t v___x_5840_; 
v_a_5839_ = lean_ctor_get(v___x_5838_, 0);
lean_inc(v_a_5839_);
lean_dec_ref_known(v___x_5838_, 1);
v___x_5840_ = lean_unbox(v_a_5839_);
lean_dec(v_a_5839_);
if (v___x_5840_ == 0)
{
lean_object* v___x_5841_; 
lean_dec_ref_known(v___x_5837_, 6);
v___x_5841_ = l_IO_FS_readFile(v___x_5822_);
lean_dec_ref(v___x_5822_);
if (lean_obj_tag(v___x_5841_) == 0)
{
lean_object* v_a_5842_; 
v_a_5842_ = lean_ctor_get(v___x_5841_, 0);
lean_inc(v_a_5842_);
lean_dec_ref_known(v___x_5841_, 1);
v_val_5765_ = v_a_5842_;
goto v___jp_5764_;
}
else
{
lean_object* v_a_5843_; lean_object* v___x_5845_; uint8_t v_isShared_5846_; uint8_t v_isSharedCheck_5851_; 
v_a_5843_ = lean_ctor_get(v___x_5841_, 0);
v_isSharedCheck_5851_ = !lean_is_exclusive(v___x_5841_);
if (v_isSharedCheck_5851_ == 0)
{
v___x_5845_ = v___x_5841_;
v_isShared_5846_ = v_isSharedCheck_5851_;
goto v_resetjp_5844_;
}
else
{
lean_inc(v_a_5843_);
lean_dec(v___x_5841_);
v___x_5845_ = lean_box(0);
v_isShared_5846_ = v_isSharedCheck_5851_;
goto v_resetjp_5844_;
}
v_resetjp_5844_:
{
if (lean_obj_tag(v_a_5843_) == 11)
{
lean_object* v___x_5847_; lean_object* v___x_5849_; 
lean_dec_ref_known(v_a_5843_, 2);
v___x_5847_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5));
if (v_isShared_5846_ == 0)
{
lean_ctor_set_tag(v___x_5845_, 0);
lean_ctor_set(v___x_5845_, 0, v___x_5847_);
v___x_5849_ = v___x_5845_;
goto v_reusejp_5848_;
}
else
{
lean_object* v_reuseFailAlloc_5850_; 
v_reuseFailAlloc_5850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5850_, 0, v___x_5847_);
v___x_5849_ = v_reuseFailAlloc_5850_;
goto v_reusejp_5848_;
}
v_reusejp_5848_:
{
return v___x_5849_;
}
}
else
{
lean_del_object(v___x_5845_);
v_a_5758_ = v_a_5843_;
goto v___jp_5757_;
}
}
}
}
else
{
lean_object* v___x_5852_; lean_object* v___x_5853_; 
lean_dec_ref(v___x_5822_);
v___x_5852_ = l_Lake_Usage_Control_toJson(v___x_5837_);
v___x_5853_ = l_Lake_Usage_canonicalJson(v___x_5852_);
v_val_5765_ = v___x_5853_;
goto v___jp_5764_;
}
}
else
{
lean_object* v_a_5854_; 
lean_dec_ref_known(v___x_5837_, 6);
lean_dec_ref(v___x_5822_);
v_a_5854_ = lean_ctor_get(v___x_5838_, 0);
lean_inc(v_a_5854_);
lean_dec_ref_known(v___x_5838_, 1);
v_a_5758_ = v_a_5854_;
goto v___jp_5757_;
}
}
}
}
else
{
lean_object* v_a_5857_; 
lean_dec_ref(v___x_5822_);
lean_dec_ref(v_s_5755_);
v_a_5857_ = lean_ctor_get(v___x_5828_, 0);
lean_inc(v_a_5857_);
lean_dec_ref_known(v___x_5828_, 1);
v_a_5758_ = v_a_5857_;
goto v___jp_5757_;
}
}
}
else
{
lean_dec_ref(v___x_5822_);
lean_dec_ref(v_s_5755_);
v_a_5758_ = v_a_5825_;
goto v___jp_5757_;
}
}
}
}
v___jp_5757_:
{
lean_object* v___x_5759_; lean_object* v___x_5760_; lean_object* v___x_5761_; lean_object* v___x_5762_; lean_object* v___x_5763_; 
v___x_5759_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0));
v___x_5760_ = lean_io_error_to_string(v_a_5758_);
v___x_5761_ = lean_string_append(v___x_5759_, v___x_5760_);
lean_dec_ref(v___x_5760_);
v___x_5762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5762_, 0, v___x_5761_);
v___x_5763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5763_, 0, v___x_5762_);
return v___x_5763_;
}
v___jp_5764_:
{
lean_object* v___x_5766_; 
v___x_5766_ = l_Lean_Json_parse(v_val_5765_);
if (lean_obj_tag(v___x_5766_) == 0)
{
lean_object* v_a_5767_; lean_object* v___x_5769_; uint8_t v_isShared_5770_; uint8_t v_isSharedCheck_5775_; 
v_a_5767_ = lean_ctor_get(v___x_5766_, 0);
v_isSharedCheck_5775_ = !lean_is_exclusive(v___x_5766_);
if (v_isSharedCheck_5775_ == 0)
{
v___x_5769_ = v___x_5766_;
v_isShared_5770_ = v_isSharedCheck_5775_;
goto v_resetjp_5768_;
}
else
{
lean_inc(v_a_5767_);
lean_dec(v___x_5766_);
v___x_5769_ = lean_box(0);
v_isShared_5770_ = v_isSharedCheck_5775_;
goto v_resetjp_5768_;
}
v_resetjp_5768_:
{
lean_object* v___x_5772_; 
if (v_isShared_5770_ == 0)
{
v___x_5772_ = v___x_5769_;
goto v_reusejp_5771_;
}
else
{
lean_object* v_reuseFailAlloc_5774_; 
v_reuseFailAlloc_5774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5774_, 0, v_a_5767_);
v___x_5772_ = v_reuseFailAlloc_5774_;
goto v_reusejp_5771_;
}
v_reusejp_5771_:
{
lean_object* v___x_5773_; 
v___x_5773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5773_, 0, v___x_5772_);
return v___x_5773_;
}
}
}
else
{
lean_object* v_a_5776_; lean_object* v___x_5777_; lean_object* v___x_5778_; 
v_a_5776_ = lean_ctor_get(v___x_5766_, 0);
lean_inc(v_a_5776_);
lean_dec_ref_known(v___x_5766_, 1);
v___x_5777_ = l_Lake_Usage_Control_fromJson_x3f(v_a_5776_);
v___x_5778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5778_, 0, v___x_5777_);
return v___x_5778_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___boxed(lean_object* v_s_5858_, lean_object* v_a_5859_){
_start:
{
lean_object* v_res_5860_; 
v_res_5860_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_5858_);
return v_res_5860_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(lean_object* v_mutex_5861_, lean_object* v_k_5862_){
_start:
{
lean_object* v_ref_5864_; lean_object* v_mutex_5865_; lean_object* v___x_5866_; lean_object* v_r_5867_; 
v_ref_5864_ = lean_ctor_get(v_mutex_5861_, 0);
lean_inc(v_ref_5864_);
v_mutex_5865_ = lean_ctor_get(v_mutex_5861_, 1);
lean_inc(v_mutex_5865_);
lean_dec_ref(v_mutex_5861_);
v___x_5866_ = lean_io_basemutex_lock(v_mutex_5865_);
v_r_5867_ = lean_apply_2(v_k_5862_, v_ref_5864_, lean_box(0));
if (lean_obj_tag(v_r_5867_) == 0)
{
lean_object* v_a_5868_; lean_object* v___x_5870_; uint8_t v_isShared_5871_; uint8_t v_isSharedCheck_5876_; 
v_a_5868_ = lean_ctor_get(v_r_5867_, 0);
v_isSharedCheck_5876_ = !lean_is_exclusive(v_r_5867_);
if (v_isSharedCheck_5876_ == 0)
{
v___x_5870_ = v_r_5867_;
v_isShared_5871_ = v_isSharedCheck_5876_;
goto v_resetjp_5869_;
}
else
{
lean_inc(v_a_5868_);
lean_dec(v_r_5867_);
v___x_5870_ = lean_box(0);
v_isShared_5871_ = v_isSharedCheck_5876_;
goto v_resetjp_5869_;
}
v_resetjp_5869_:
{
lean_object* v___x_5872_; lean_object* v___x_5874_; 
v___x_5872_ = lean_io_basemutex_unlock(v_mutex_5865_);
lean_dec(v_mutex_5865_);
if (v_isShared_5871_ == 0)
{
v___x_5874_ = v___x_5870_;
goto v_reusejp_5873_;
}
else
{
lean_object* v_reuseFailAlloc_5875_; 
v_reuseFailAlloc_5875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5875_, 0, v_a_5868_);
v___x_5874_ = v_reuseFailAlloc_5875_;
goto v_reusejp_5873_;
}
v_reusejp_5873_:
{
return v___x_5874_;
}
}
}
else
{
lean_object* v_a_5877_; lean_object* v___x_5879_; uint8_t v_isShared_5880_; uint8_t v_isSharedCheck_5885_; 
v_a_5877_ = lean_ctor_get(v_r_5867_, 0);
v_isSharedCheck_5885_ = !lean_is_exclusive(v_r_5867_);
if (v_isSharedCheck_5885_ == 0)
{
v___x_5879_ = v_r_5867_;
v_isShared_5880_ = v_isSharedCheck_5885_;
goto v_resetjp_5878_;
}
else
{
lean_inc(v_a_5877_);
lean_dec(v_r_5867_);
v___x_5879_ = lean_box(0);
v_isShared_5880_ = v_isSharedCheck_5885_;
goto v_resetjp_5878_;
}
v_resetjp_5878_:
{
lean_object* v___x_5881_; lean_object* v___x_5883_; 
v___x_5881_ = lean_io_basemutex_unlock(v_mutex_5865_);
lean_dec(v_mutex_5865_);
if (v_isShared_5880_ == 0)
{
v___x_5883_ = v___x_5879_;
goto v_reusejp_5882_;
}
else
{
lean_object* v_reuseFailAlloc_5884_; 
v_reuseFailAlloc_5884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5884_, 0, v_a_5877_);
v___x_5883_ = v_reuseFailAlloc_5884_;
goto v_reusejp_5882_;
}
v_reusejp_5882_:
{
return v___x_5883_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg___boxed(lean_object* v_mutex_5886_, lean_object* v_k_5887_, lean_object* v___y_5888_){
_start:
{
lean_object* v_res_5889_; 
v_res_5889_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_5886_, v_k_5887_);
return v_res_5889_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(lean_object* v_00_u03b1_5890_, lean_object* v_00_u03b2_5891_, lean_object* v_mutex_5892_, lean_object* v_k_5893_){
_start:
{
lean_object* v___x_5895_; 
v___x_5895_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_5892_, v_k_5893_);
return v___x_5895_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___boxed(lean_object* v_00_u03b1_5896_, lean_object* v_00_u03b2_5897_, lean_object* v_mutex_5898_, lean_object* v_k_5899_, lean_object* v___y_5900_){
_start:
{
lean_object* v_res_5901_; 
v_res_5901_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(v_00_u03b1_5896_, v_00_u03b2_5897_, v_mutex_5898_, v_k_5899_);
return v_res_5901_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0(lean_object* v_s_5902_, lean_object* v___y_5903_){
_start:
{
lean_object* v___x_5905_; 
v___x_5905_ = lean_st_ref_get(v___y_5903_);
if (lean_obj_tag(v___x_5905_) == 1)
{
lean_object* v_val_5906_; lean_object* v___x_5908_; uint8_t v_isShared_5909_; uint8_t v_isSharedCheck_5913_; 
lean_dec_ref(v_s_5902_);
v_val_5906_ = lean_ctor_get(v___x_5905_, 0);
v_isSharedCheck_5913_ = !lean_is_exclusive(v___x_5905_);
if (v_isSharedCheck_5913_ == 0)
{
v___x_5908_ = v___x_5905_;
v_isShared_5909_ = v_isSharedCheck_5913_;
goto v_resetjp_5907_;
}
else
{
lean_inc(v_val_5906_);
lean_dec(v___x_5905_);
v___x_5908_ = lean_box(0);
v_isShared_5909_ = v_isSharedCheck_5913_;
goto v_resetjp_5907_;
}
v_resetjp_5907_:
{
lean_object* v___x_5911_; 
if (v_isShared_5909_ == 0)
{
lean_ctor_set_tag(v___x_5908_, 0);
v___x_5911_ = v___x_5908_;
goto v_reusejp_5910_;
}
else
{
lean_object* v_reuseFailAlloc_5912_; 
v_reuseFailAlloc_5912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5912_, 0, v_val_5906_);
v___x_5911_ = v_reuseFailAlloc_5912_;
goto v_reusejp_5910_;
}
v_reusejp_5910_:
{
return v___x_5911_;
}
}
}
else
{
lean_object* v___x_5914_; lean_object* v_a_5915_; lean_object* v___x_5917_; uint8_t v_isShared_5918_; uint8_t v_isSharedCheck_5924_; 
lean_dec(v___x_5905_);
v___x_5914_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_5902_);
v_a_5915_ = lean_ctor_get(v___x_5914_, 0);
v_isSharedCheck_5924_ = !lean_is_exclusive(v___x_5914_);
if (v_isSharedCheck_5924_ == 0)
{
v___x_5917_ = v___x_5914_;
v_isShared_5918_ = v_isSharedCheck_5924_;
goto v_resetjp_5916_;
}
else
{
lean_inc(v_a_5915_);
lean_dec(v___x_5914_);
v___x_5917_ = lean_box(0);
v_isShared_5918_ = v_isSharedCheck_5924_;
goto v_resetjp_5916_;
}
v_resetjp_5916_:
{
lean_object* v___x_5919_; lean_object* v___x_5920_; lean_object* v___x_5922_; 
lean_inc(v_a_5915_);
v___x_5919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5919_, 0, v_a_5915_);
v___x_5920_ = lean_st_ref_swap(v___y_5903_, v___x_5919_);
lean_dec(v___x_5920_);
if (v_isShared_5918_ == 0)
{
v___x_5922_ = v___x_5917_;
goto v_reusejp_5921_;
}
else
{
lean_object* v_reuseFailAlloc_5923_; 
v_reuseFailAlloc_5923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5923_, 0, v_a_5915_);
v___x_5922_ = v_reuseFailAlloc_5923_;
goto v_reusejp_5921_;
}
v_reusejp_5921_:
{
return v___x_5922_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0___boxed(lean_object* v_s_5925_, lean_object* v___y_5926_, lean_object* v___y_5927_){
_start:
{
lean_object* v_res_5928_; 
v_res_5928_ = l_Lake_Usage_Store_control___lam__0(v_s_5925_, v___y_5926_);
lean_dec(v___y_5926_);
return v_res_5928_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control(lean_object* v_s_5929_){
_start:
{
lean_object* v_memo_5931_; lean_object* v_control_5932_; lean_object* v___f_5933_; lean_object* v___x_5934_; 
v_memo_5931_ = lean_ctor_get(v_s_5929_, 2);
v_control_5932_ = lean_ctor_get(v_memo_5931_, 25);
lean_inc_ref(v_control_5932_);
v___f_5933_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_control___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5933_, 0, v_s_5929_);
v___x_5934_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_control_5932_, v___f_5933_);
return v___x_5934_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___boxed(lean_object* v_s_5935_, lean_object* v_a_5936_){
_start:
{
lean_object* v_res_5937_; 
v_res_5937_ = l_Lake_Usage_Store_control(v_s_5935_);
return v_res_5937_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f(lean_object* v_s_5938_, lean_object* v_path_5939_){
_start:
{
lean_object* v_shared_x3f_5941_; 
v_shared_x3f_5941_ = lean_ctor_get(v_s_5938_, 4);
if (lean_obj_tag(v_shared_x3f_5941_) == 1)
{
lean_object* v_val_5942_; lean_object* v___x_5943_; 
lean_inc_ref(v_shared_x3f_5941_);
lean_dec_ref(v_s_5938_);
v_val_5942_ = lean_ctor_get(v_shared_x3f_5941_, 0);
lean_inc(v_val_5942_);
lean_dec_ref_known(v_shared_x3f_5941_, 1);
v___x_5943_ = l_Lake_Usage_SharedStore_getObject_x3f(v_val_5942_, v_path_5939_);
return v___x_5943_;
}
else
{
lean_object* v_root_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; 
v_root_5944_ = lean_ctor_get(v_s_5938_, 0);
lean_inc_ref(v_root_5944_);
lean_dec_ref(v_s_5938_);
v___x_5945_ = l_System_FilePath_join(v_root_5944_, v_path_5939_);
v___x_5946_ = l_IO_FS_readBinFile(v___x_5945_);
if (lean_obj_tag(v___x_5946_) == 0)
{
lean_object* v_a_5947_; lean_object* v___x_5949_; uint8_t v_isShared_5950_; uint8_t v_isSharedCheck_5956_; 
lean_dec_ref(v___x_5945_);
v_a_5947_ = lean_ctor_get(v___x_5946_, 0);
v_isSharedCheck_5956_ = !lean_is_exclusive(v___x_5946_);
if (v_isSharedCheck_5956_ == 0)
{
v___x_5949_ = v___x_5946_;
v_isShared_5950_ = v_isSharedCheck_5956_;
goto v_resetjp_5948_;
}
else
{
lean_inc(v_a_5947_);
lean_dec(v___x_5946_);
v___x_5949_ = lean_box(0);
v_isShared_5950_ = v_isSharedCheck_5956_;
goto v_resetjp_5948_;
}
v_resetjp_5948_:
{
lean_object* v___x_5951_; lean_object* v___x_5952_; lean_object* v___x_5954_; 
v___x_5951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5951_, 0, v_a_5947_);
v___x_5952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5952_, 0, v___x_5951_);
if (v_isShared_5950_ == 0)
{
lean_ctor_set(v___x_5949_, 0, v___x_5952_);
v___x_5954_ = v___x_5949_;
goto v_reusejp_5953_;
}
else
{
lean_object* v_reuseFailAlloc_5955_; 
v_reuseFailAlloc_5955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5955_, 0, v___x_5952_);
v___x_5954_ = v_reuseFailAlloc_5955_;
goto v_reusejp_5953_;
}
v_reusejp_5953_:
{
return v___x_5954_;
}
}
}
else
{
lean_object* v_a_5957_; lean_object* v___x_5959_; uint8_t v_isShared_5960_; uint8_t v_isSharedCheck_5973_; 
v_a_5957_ = lean_ctor_get(v___x_5946_, 0);
v_isSharedCheck_5973_ = !lean_is_exclusive(v___x_5946_);
if (v_isSharedCheck_5973_ == 0)
{
v___x_5959_ = v___x_5946_;
v_isShared_5960_ = v_isSharedCheck_5973_;
goto v_resetjp_5958_;
}
else
{
lean_inc(v_a_5957_);
lean_dec(v___x_5946_);
v___x_5959_ = lean_box(0);
v_isShared_5960_ = v_isSharedCheck_5973_;
goto v_resetjp_5958_;
}
v_resetjp_5958_:
{
if (lean_obj_tag(v_a_5957_) == 11)
{
lean_object* v___x_5961_; lean_object* v___x_5963_; 
lean_dec_ref_known(v_a_5957_, 2);
lean_dec_ref(v___x_5945_);
v___x_5961_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
if (v_isShared_5960_ == 0)
{
lean_ctor_set_tag(v___x_5959_, 0);
lean_ctor_set(v___x_5959_, 0, v___x_5961_);
v___x_5963_ = v___x_5959_;
goto v_reusejp_5962_;
}
else
{
lean_object* v_reuseFailAlloc_5964_; 
v_reuseFailAlloc_5964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5964_, 0, v___x_5961_);
v___x_5963_ = v_reuseFailAlloc_5964_;
goto v_reusejp_5962_;
}
v_reusejp_5962_:
{
return v___x_5963_;
}
}
else
{
lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5971_; 
v___x_5965_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5966_ = lean_string_append(v___x_5945_, v___x_5965_);
v___x_5967_ = lean_io_error_to_string(v_a_5957_);
v___x_5968_ = lean_string_append(v___x_5966_, v___x_5967_);
lean_dec_ref(v___x_5967_);
v___x_5969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5969_, 0, v___x_5968_);
if (v_isShared_5960_ == 0)
{
lean_ctor_set_tag(v___x_5959_, 0);
lean_ctor_set(v___x_5959_, 0, v___x_5969_);
v___x_5971_ = v___x_5959_;
goto v_reusejp_5970_;
}
else
{
lean_object* v_reuseFailAlloc_5972_; 
v_reuseFailAlloc_5972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5972_, 0, v___x_5969_);
v___x_5971_ = v_reuseFailAlloc_5972_;
goto v_reusejp_5970_;
}
v_reusejp_5970_:
{
return v___x_5971_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f___boxed(lean_object* v_s_5974_, lean_object* v_path_5975_, lean_object* v_a_5976_){
_start:
{
lean_object* v_res_5977_; 
v_res_5977_ = l_Lake_Usage_Store_readObject_x3f(v_s_5974_, v_path_5975_);
return v_res_5977_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(lean_object* v_mutex_5978_, lean_object* v_k_5979_){
_start:
{
lean_object* v_ref_5981_; lean_object* v_mutex_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; 
v_ref_5981_ = lean_ctor_get(v_mutex_5978_, 0);
lean_inc(v_ref_5981_);
v_mutex_5982_ = lean_ctor_get(v_mutex_5978_, 1);
lean_inc(v_mutex_5982_);
lean_dec_ref(v_mutex_5978_);
v___x_5983_ = lean_io_basemutex_lock(v_mutex_5982_);
v___x_5984_ = lean_apply_2(v_k_5979_, v_ref_5981_, lean_box(0));
v___x_5985_ = lean_io_basemutex_unlock(v_mutex_5982_);
lean_dec(v_mutex_5982_);
return v___x_5984_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg___boxed(lean_object* v_mutex_5986_, lean_object* v_k_5987_, lean_object* v___y_5988_){
_start:
{
lean_object* v_res_5989_; 
v_res_5989_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_5986_, v_k_5987_);
return v_res_5989_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(lean_object* v_00_u03b1_5990_, lean_object* v_00_u03b2_5991_, lean_object* v_mutex_5992_, lean_object* v_k_5993_){
_start:
{
lean_object* v___x_5995_; 
v___x_5995_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_5992_, v_k_5993_);
return v___x_5995_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___boxed(lean_object* v_00_u03b1_5996_, lean_object* v_00_u03b2_5997_, lean_object* v_mutex_5998_, lean_object* v_k_5999_, lean_object* v___y_6000_){
_start:
{
lean_object* v_res_6001_; 
v_res_6001_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(v_00_u03b1_5996_, v_00_u03b2_5997_, v_mutex_5998_, v_k_5999_);
return v_res_6001_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0(lean_object* v___y_6002_){
_start:
{
lean_object* v___x_6004_; 
v___x_6004_ = lean_st_ref_get(v___y_6002_);
return v___x_6004_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0___boxed(lean_object* v___y_6005_, lean_object* v___y_6006_){
_start:
{
lean_object* v_res_6007_; 
v_res_6007_ = l_Lake_Usage_Store_sharedSummary_x3f___lam__0(v___y_6005_);
lean_dec(v___y_6005_);
return v_res_6007_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object* v_s_6020_, uint8_t v_noStore_6021_){
_start:
{
lean_object* v___y_6024_; lean_object* v___y_6025_; lean_object* v___y_6026_; lean_object* v___y_6027_; lean_object* v___y_6028_; lean_object* v___y_6057_; uint8_t v___y_6058_; lean_object* v___y_6059_; lean_object* v_memo_6071_; lean_object* v_shared_x3f_6072_; lean_object* v_sharedError_x3f_6073_; lean_object* v___f_6074_; uint8_t v___y_6076_; 
v_memo_6071_ = lean_ctor_get(v_s_6020_, 2);
lean_inc_ref(v_memo_6071_);
v_shared_x3f_6072_ = lean_ctor_get(v_s_6020_, 4);
lean_inc(v_shared_x3f_6072_);
v_sharedError_x3f_6073_ = lean_ctor_get(v_s_6020_, 5);
lean_inc(v_sharedError_x3f_6073_);
lean_dec_ref(v_s_6020_);
v___f_6074_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__5));
if (lean_obj_tag(v_shared_x3f_6072_) == 0)
{
if (lean_obj_tag(v_sharedError_x3f_6073_) == 0)
{
lean_object* v_decisions_6101_; lean_object* v___x_6102_; 
v_decisions_6101_ = lean_ctor_get(v_memo_6071_, 29);
lean_inc(v_decisions_6101_);
lean_dec_ref(v_memo_6071_);
v___x_6102_ = lean_st_ref_get(v_decisions_6101_);
lean_dec(v_decisions_6101_);
if (v_noStore_6021_ == 0)
{
lean_dec(v___x_6102_);
return v_sharedError_x3f_6073_;
}
else
{
lean_object* v___x_6103_; uint8_t v___x_6104_; 
v___x_6103_ = lean_unsigned_to_nat(0u);
v___x_6104_ = lean_nat_dec_lt(v___x_6103_, v___x_6102_);
lean_dec(v___x_6102_);
if (v___x_6104_ == 0)
{
return v_sharedError_x3f_6073_;
}
else
{
lean_object* v___x_6105_; 
v___x_6105_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__10));
return v___x_6105_;
}
}
}
else
{
uint8_t v___x_6106_; 
lean_dec_ref_known(v_sharedError_x3f_6073_, 1);
v___x_6106_ = 1;
v___y_6076_ = v___x_6106_;
goto v___jp_6075_;
}
}
else
{
uint8_t v___x_6107_; 
lean_dec_ref_known(v_shared_x3f_6072_, 1);
lean_dec(v_sharedError_x3f_6073_);
v___x_6107_ = 0;
v___y_6076_ = v___x_6107_;
goto v___jp_6075_;
}
v___jp_6023_:
{
uint8_t v___x_6029_; 
v___x_6029_ = lean_nat_dec_eq(v___y_6027_, v___y_6024_);
if (v___x_6029_ == 0)
{
uint8_t v___x_6030_; 
v___x_6030_ = lean_nat_dec_lt(v___y_6025_, v___y_6027_);
if (v___x_6030_ == 0)
{
lean_object* v___x_6031_; 
lean_dec_ref(v___y_6028_);
lean_dec(v___y_6027_);
lean_dec(v___y_6024_);
v___x_6031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6031_, 0, v___y_6026_);
return v___x_6031_;
}
else
{
lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; lean_object* v___x_6035_; lean_object* v___x_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; 
v___x_6032_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__0));
v___x_6033_ = lean_string_append(v___y_6026_, v___x_6032_);
v___x_6034_ = l_Nat_reprFast(v___y_6027_);
v___x_6035_ = lean_string_append(v___x_6033_, v___x_6034_);
lean_dec_ref(v___x_6034_);
v___x_6036_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__1));
v___x_6037_ = lean_string_append(v___x_6035_, v___x_6036_);
v___x_6038_ = l_Nat_reprFast(v___y_6024_);
v___x_6039_ = lean_string_append(v___x_6037_, v___x_6038_);
lean_dec_ref(v___x_6038_);
v___x_6040_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6041_ = lean_string_append(v___x_6039_, v___x_6040_);
v___x_6042_ = lean_string_append(v___x_6041_, v___y_6028_);
lean_dec_ref(v___y_6028_);
v___x_6043_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6044_ = lean_string_append(v___x_6042_, v___x_6043_);
v___x_6045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6045_, 0, v___x_6044_);
return v___x_6045_;
}
}
else
{
lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; 
lean_dec(v___y_6027_);
v___x_6046_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__4));
v___x_6047_ = lean_string_append(v___y_6026_, v___x_6046_);
v___x_6048_ = l_Nat_reprFast(v___y_6024_);
v___x_6049_ = lean_string_append(v___x_6047_, v___x_6048_);
lean_dec_ref(v___x_6048_);
v___x_6050_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6051_ = lean_string_append(v___x_6049_, v___x_6050_);
v___x_6052_ = lean_string_append(v___x_6051_, v___y_6028_);
lean_dec_ref(v___y_6028_);
v___x_6053_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6054_ = lean_string_append(v___x_6052_, v___x_6053_);
v___x_6055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6055_, 0, v___x_6054_);
return v___x_6055_;
}
}
v___jp_6056_:
{
if (v___y_6058_ == 0)
{
lean_object* v___x_6060_; lean_object* v_snd_6061_; lean_object* v_fst_6062_; lean_object* v_fst_6063_; lean_object* v_snd_6064_; lean_object* v___x_6065_; uint8_t v___x_6066_; 
v___x_6060_ = lean_st_ref_get(v___y_6059_);
lean_dec(v___y_6059_);
v_snd_6061_ = lean_ctor_get(v___x_6060_, 1);
lean_inc(v_snd_6061_);
v_fst_6062_ = lean_ctor_get(v___x_6060_, 0);
lean_inc(v_fst_6062_);
lean_dec(v___x_6060_);
v_fst_6063_ = lean_ctor_get(v_snd_6061_, 0);
lean_inc(v_fst_6063_);
v_snd_6064_ = lean_ctor_get(v_snd_6061_, 1);
lean_inc(v_snd_6064_);
lean_dec(v_snd_6061_);
v___x_6065_ = lean_unsigned_to_nat(0u);
v___x_6066_ = lean_nat_dec_eq(v_fst_6062_, v___x_6065_);
if (v___x_6066_ == 0)
{
if (lean_obj_tag(v_snd_6064_) == 0)
{
lean_object* v___x_6067_; 
v___x_6067_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___y_6024_ = v_fst_6062_;
v___y_6025_ = v___x_6065_;
v___y_6026_ = v___y_6057_;
v___y_6027_ = v_fst_6063_;
v___y_6028_ = v___x_6067_;
goto v___jp_6023_;
}
else
{
lean_object* v_val_6068_; 
v_val_6068_ = lean_ctor_get(v_snd_6064_, 0);
lean_inc(v_val_6068_);
lean_dec_ref_known(v_snd_6064_, 1);
v___y_6024_ = v_fst_6062_;
v___y_6025_ = v___x_6065_;
v___y_6026_ = v___y_6057_;
v___y_6027_ = v_fst_6063_;
v___y_6028_ = v_val_6068_;
goto v___jp_6023_;
}
}
else
{
lean_object* v___x_6069_; 
lean_dec(v_snd_6064_);
lean_dec(v_fst_6063_);
lean_dec(v_fst_6062_);
lean_dec_ref(v___y_6057_);
v___x_6069_ = lean_box(0);
return v___x_6069_;
}
}
else
{
lean_object* v___x_6070_; 
lean_dec(v___y_6059_);
lean_dec_ref(v___y_6057_);
v___x_6070_ = lean_box(0);
return v___x_6070_;
}
}
v___jp_6075_:
{
lean_object* v_control_6077_; lean_object* v_keptShared_6078_; lean_object* v_sharedReads_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; 
v_control_6077_ = lean_ctor_get(v_memo_6071_, 25);
lean_inc_ref(v_control_6077_);
v_keptShared_6078_ = lean_ctor_get(v_memo_6071_, 27);
lean_inc(v_keptShared_6078_);
v_sharedReads_6079_ = lean_ctor_get(v_memo_6071_, 28);
lean_inc(v_sharedReads_6079_);
lean_dec_ref(v_memo_6071_);
v___x_6080_ = lean_st_ref_get(v_keptShared_6078_);
lean_dec(v_keptShared_6078_);
v___x_6081_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__6));
v___x_6082_ = l_Nat_reprFast(v___x_6080_);
v___x_6083_ = lean_string_append(v___x_6081_, v___x_6082_);
lean_dec_ref(v___x_6082_);
v___x_6084_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__7));
v___x_6085_ = lean_string_append(v___x_6083_, v___x_6084_);
v___x_6086_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_control_6077_, v___f_6074_);
if (lean_obj_tag(v___x_6086_) == 1)
{
lean_object* v_val_6087_; lean_object* v___x_6089_; uint8_t v_isShared_6090_; uint8_t v_isSharedCheck_6100_; 
v_val_6087_ = lean_ctor_get(v___x_6086_, 0);
v_isSharedCheck_6100_ = !lean_is_exclusive(v___x_6086_);
if (v_isSharedCheck_6100_ == 0)
{
v___x_6089_ = v___x_6086_;
v_isShared_6090_ = v_isSharedCheck_6100_;
goto v_resetjp_6088_;
}
else
{
lean_inc(v_val_6087_);
lean_dec(v___x_6086_);
v___x_6089_ = lean_box(0);
v_isShared_6090_ = v_isSharedCheck_6100_;
goto v_resetjp_6088_;
}
v_resetjp_6088_:
{
if (lean_obj_tag(v_val_6087_) == 0)
{
lean_object* v_a_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6098_; 
lean_dec(v_sharedReads_6079_);
v_a_6091_ = lean_ctor_get(v_val_6087_, 0);
lean_inc(v_a_6091_);
lean_dec_ref_known(v_val_6087_, 1);
v___x_6092_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__8));
v___x_6093_ = lean_string_append(v___x_6085_, v___x_6092_);
v___x_6094_ = lean_string_append(v___x_6093_, v_a_6091_);
lean_dec(v_a_6091_);
v___x_6095_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6096_ = lean_string_append(v___x_6094_, v___x_6095_);
if (v_isShared_6090_ == 0)
{
lean_ctor_set(v___x_6089_, 0, v___x_6096_);
v___x_6098_ = v___x_6089_;
goto v_reusejp_6097_;
}
else
{
lean_object* v_reuseFailAlloc_6099_; 
v_reuseFailAlloc_6099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6099_, 0, v___x_6096_);
v___x_6098_ = v_reuseFailAlloc_6099_;
goto v_reusejp_6097_;
}
v_reusejp_6097_:
{
return v___x_6098_;
}
}
else
{
lean_del_object(v___x_6089_);
lean_dec(v_val_6087_);
v___y_6057_ = v___x_6085_;
v___y_6058_ = v___y_6076_;
v___y_6059_ = v_sharedReads_6079_;
goto v___jp_6056_;
}
}
}
else
{
lean_dec(v___x_6086_);
v___y_6057_ = v___x_6085_;
v___y_6058_ = v___y_6076_;
v___y_6059_ = v_sharedReads_6079_;
goto v___jp_6056_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___boxed(lean_object* v_s_6108_, lean_object* v_noStore_6109_, lean_object* v_a_6110_){
_start:
{
uint8_t v_noStore_boxed_6111_; lean_object* v_res_6112_; 
v_noStore_boxed_6111_ = lean_unbox(v_noStore_6109_);
v_res_6112_ = l_Lake_Usage_Store_sharedSummary_x3f(v_s_6108_, v_noStore_boxed_6111_);
return v_res_6112_;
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
