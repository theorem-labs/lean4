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
static const lean_string_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ".reads.json"};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7_value;
static const lean_array_object l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 246}, .m_size = 7, .m_capacity = 7, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__6_value),((lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__7_value)}};
static const lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10;
static lean_once_cell_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11;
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
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9(void){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8));
v___x_741_ = lean_array_get_size(v___x_740_);
return v___x_741_;
}
}
static uint8_t _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10(void){
_start:
{
lean_object* v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v___x_742_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9);
v___x_743_ = lean_unsigned_to_nat(0u);
v___x_744_ = lean_nat_dec_lt(v___x_743_, v___x_742_);
return v___x_744_;
}
}
static size_t _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11(void){
_start:
{
lean_object* v___x_745_; size_t v___x_746_; 
v___x_745_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__9);
v___x_746_ = lean_usize_of_nat(v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(lean_object* v_name_747_){
_start:
{
lean_object* v___x_748_; uint8_t v___x_749_; 
v___x_748_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__0));
v___x_749_ = lean_string_dec_eq(v_name_747_, v___x_748_);
if (v___x_749_ == 0)
{
lean_object* v___x_750_; uint8_t v___x_751_; 
v___x_750_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__8));
v___x_751_ = lean_uint8_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__10);
if (v___x_751_ == 0)
{
return v___x_751_;
}
else
{
if (v___x_751_ == 0)
{
return v___x_751_;
}
else
{
size_t v___x_752_; size_t v___x_753_; uint8_t v___x_754_; 
v___x_752_ = ((size_t)0ULL);
v___x_753_ = lean_usize_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___closed__11);
v___x_754_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName_spec__0(v_name_747_, v___x_750_, v___x_752_, v___x_753_);
return v___x_754_;
}
}
}
else
{
return v___x_749_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName___boxed(lean_object* v_name_755_){
_start:
{
uint8_t v_res_756_; lean_object* v_r_757_; 
v_res_756_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(v_name_755_);
lean_dec_ref(v_name_755_);
v_r_757_ = lean_box(v_res_756_);
return v_r_757_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0(uint8_t v___x_758_, lean_object* v_x_759_){
_start:
{
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0___boxed(lean_object* v___x_760_, lean_object* v_x_761_){
_start:
{
uint8_t v___x_1656__boxed_762_; uint8_t v_res_763_; lean_object* v_r_764_; 
v___x_1656__boxed_762_ = lean_unbox(v___x_760_);
v_res_763_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0(v___x_1656__boxed_762_, v_x_761_);
lean_dec_ref(v_x_761_);
v_r_764_ = lean_box(v_res_763_);
return v_r_764_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(lean_object* v_take_769_, lean_object* v_dir_770_, lean_object* v_m_771_, lean_object* v_root_772_, lean_object* v_as_773_, size_t v_sz_774_, size_t v_i_775_, lean_object* v_b_776_){
_start:
{
lean_object* v_a_779_; uint8_t v___x_783_; 
v___x_783_ = lean_usize_dec_lt(v_i_775_, v_sz_774_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; 
lean_dec_ref(v_root_772_);
lean_dec_ref(v_dir_770_);
lean_dec_ref(v_take_769_);
v___x_784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_784_, 0, v_b_776_);
return v___x_784_;
}
else
{
lean_object* v_a_785_; lean_object* v_fileName_786_; lean_object* v___x_787_; lean_object* v___x_788_; uint8_t v___x_789_; 
lean_dec_ref(v_b_776_);
v_a_785_ = lean_array_uget_borrowed(v_as_773_, v_i_775_);
v_fileName_786_ = lean_ctor_get(v_a_785_, 1);
v___x_787_ = lean_box(0);
v___x_788_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0));
v___x_789_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_buildOnlyName(v_fileName_786_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; uint8_t v___x_791_; 
lean_inc_ref(v_take_769_);
lean_inc_ref(v_fileName_786_);
v___x_790_ = lean_apply_1(v_take_769_, v_fileName_786_);
v___x_791_ = lean_unbox(v___x_790_);
if (v___x_791_ == 0)
{
v_a_779_ = v___x_788_;
goto v___jp_778_;
}
else
{
lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
lean_inc_ref(v_dir_770_);
v___x_793_ = lean_string_append(v_dir_770_, v___x_792_);
v___x_794_ = lean_string_append(v___x_793_, v_fileName_786_);
v___x_795_ = l_Lean_Toolchain_Manifest_exact_x3f(v_m_771_, v___x_794_);
if (lean_obj_tag(v___x_795_) == 0)
{
lean_object* v___f_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___f_796_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_796_, 0, v___x_790_);
lean_inc(v_a_785_);
v___x_797_ = l_IO_FS_DirEntry_path(v_a_785_);
v___x_798_ = lean_io_metadata(v___x_797_);
lean_dec_ref(v___x_797_);
if (lean_obj_tag(v___x_798_) == 0)
{
lean_object* v_a_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_831_; 
v_a_799_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_831_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_831_ == 0)
{
v___x_801_ = v___x_798_;
v_isShared_802_ = v_isSharedCheck_831_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_a_799_);
lean_dec(v___x_798_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_831_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
uint8_t v_type_803_; uint8_t v___x_804_; uint8_t v___x_805_; 
v_type_803_ = lean_ctor_get_uint8(v_a_799_, sizeof(void*)*3 + 32);
lean_dec(v_a_799_);
v___x_804_ = 0;
v___x_805_ = l_IO_FS_instBEqFileType_beq(v_type_803_, v___x_804_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_810_; 
lean_dec_ref(v___f_796_);
lean_dec_ref(v_root_772_);
lean_dec_ref(v_dir_770_);
lean_dec_ref(v_take_769_);
v___x_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_806_, 0, v___x_794_);
v___x_807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_807_, 0, v___x_806_);
v___x_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_808_, 0, v___x_807_);
lean_ctor_set(v___x_808_, 1, v___x_787_);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_808_);
v___x_810_ = v___x_801_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
else
{
lean_object* v___x_812_; 
lean_del_object(v___x_801_);
lean_inc_ref(v_root_772_);
v___x_812_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_772_, v_m_771_, v___x_794_, v___f_796_);
if (lean_obj_tag(v___x_812_) == 0)
{
lean_object* v_a_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_822_; 
v_a_813_ = lean_ctor_get(v___x_812_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_812_);
if (v_isSharedCheck_822_ == 0)
{
v___x_815_ = v___x_812_;
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_a_813_);
lean_dec(v___x_812_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
if (lean_obj_tag(v_a_813_) == 1)
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_820_; 
lean_dec_ref(v_root_772_);
lean_dec_ref(v_dir_770_);
lean_dec_ref(v_take_769_);
v___x_817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_817_, 0, v_a_813_);
v___x_818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_818_, 0, v___x_817_);
lean_ctor_set(v___x_818_, 1, v___x_787_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 0, v___x_818_);
v___x_820_ = v___x_815_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v___x_818_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
else
{
lean_del_object(v___x_815_);
lean_dec(v_a_813_);
v_a_779_ = v___x_788_;
goto v___jp_778_;
}
}
}
else
{
lean_object* v_a_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_830_; 
lean_dec_ref(v_root_772_);
lean_dec_ref(v_dir_770_);
lean_dec_ref(v_take_769_);
v_a_823_ = lean_ctor_get(v___x_812_, 0);
v_isSharedCheck_830_ = !lean_is_exclusive(v___x_812_);
if (v_isSharedCheck_830_ == 0)
{
v___x_825_ = v___x_812_;
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_a_823_);
lean_dec(v___x_812_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_828_; 
if (v_isShared_826_ == 0)
{
v___x_828_ = v___x_825_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v_a_823_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
}
}
}
else
{
lean_object* v_a_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_839_; 
lean_dec_ref(v___f_796_);
lean_dec_ref(v___x_794_);
lean_dec_ref(v_root_772_);
lean_dec_ref(v_dir_770_);
lean_dec_ref(v_take_769_);
v_a_832_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_839_ == 0)
{
v___x_834_ = v___x_798_;
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_a_832_);
lean_dec(v___x_798_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_a_832_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_795_, 1);
lean_dec_ref(v___x_794_);
v_a_779_ = v___x_788_;
goto v___jp_778_;
}
}
}
else
{
v_a_779_ = v___x_788_;
goto v___jp_778_;
}
}
v___jp_778_:
{
size_t v___x_780_; size_t v___x_781_; 
v___x_780_ = ((size_t)1ULL);
v___x_781_ = lean_usize_add(v_i_775_, v___x_780_);
lean_inc_ref(v_a_779_);
v_i_775_ = v___x_781_;
v_b_776_ = v_a_779_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(lean_object* v_root_840_, lean_object* v_m_841_, lean_object* v_dir_842_, lean_object* v_take_843_){
_start:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
lean_inc_ref(v_dir_842_);
lean_inc_ref(v_root_840_);
v___x_845_ = l_System_FilePath_join(v_root_840_, v_dir_842_);
v___x_846_ = lean_io_read_dir(v___x_845_);
lean_dec_ref(v___x_845_);
if (lean_obj_tag(v___x_846_) == 0)
{
lean_object* v_a_847_; lean_object* v___x_848_; lean_object* v___x_849_; size_t v_sz_850_; size_t v___x_851_; lean_object* v___x_852_; 
v_a_847_ = lean_ctor_get(v___x_846_, 0);
lean_inc(v_a_847_);
lean_dec_ref_known(v___x_846_, 1);
v___x_848_ = lean_box(0);
v___x_849_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___closed__0));
v_sz_850_ = lean_array_size(v_a_847_);
v___x_851_ = ((size_t)0ULL);
v___x_852_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(v_take_843_, v_dir_842_, v_m_841_, v_root_840_, v_a_847_, v_sz_850_, v___x_851_, v___x_849_);
lean_dec(v_a_847_);
if (lean_obj_tag(v___x_852_) == 0)
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_865_; 
v_a_853_ = lean_ctor_get(v___x_852_, 0);
v_isSharedCheck_865_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_865_ == 0)
{
v___x_855_ = v___x_852_;
v_isShared_856_ = v_isSharedCheck_865_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_852_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_865_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v_fst_857_; 
v_fst_857_ = lean_ctor_get(v_a_853_, 0);
lean_inc(v_fst_857_);
lean_dec(v_a_853_);
if (lean_obj_tag(v_fst_857_) == 0)
{
lean_object* v___x_859_; 
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 0, v___x_848_);
v___x_859_ = v___x_855_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v___x_848_);
v___x_859_ = v_reuseFailAlloc_860_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
return v___x_859_;
}
}
else
{
lean_object* v_val_861_; lean_object* v___x_863_; 
v_val_861_ = lean_ctor_get(v_fst_857_, 0);
lean_inc(v_val_861_);
lean_dec_ref_known(v_fst_857_, 1);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 0, v_val_861_);
v___x_863_ = v___x_855_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v_val_861_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
}
}
else
{
lean_object* v_a_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_873_; 
v_a_866_ = lean_ctor_get(v___x_852_, 0);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_873_ == 0)
{
v___x_868_ = v___x_852_;
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_a_866_);
lean_dec(v___x_852_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_871_; 
if (v_isShared_869_ == 0)
{
v___x_871_ = v___x_868_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v_a_866_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
}
}
else
{
lean_object* v_a_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_885_; 
lean_dec_ref(v_take_843_);
lean_dec_ref(v_dir_842_);
lean_dec_ref(v_root_840_);
v_a_874_ = lean_ctor_get(v___x_846_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_846_);
if (v_isSharedCheck_885_ == 0)
{
v___x_876_ = v___x_846_;
v_isShared_877_ = v_isSharedCheck_885_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_a_874_);
lean_dec(v___x_846_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_885_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
if (lean_obj_tag(v_a_874_) == 11)
{
lean_object* v___x_878_; lean_object* v___x_880_; 
lean_dec_ref_known(v_a_874_, 2);
v___x_878_ = lean_box(0);
if (v_isShared_877_ == 0)
{
lean_ctor_set_tag(v___x_876_, 0);
lean_ctor_set(v___x_876_, 0, v___x_878_);
v___x_880_ = v___x_876_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___x_878_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
else
{
lean_object* v___x_883_; 
if (v_isShared_877_ == 0)
{
v___x_883_ = v___x_876_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_a_874_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f___boxed(lean_object* v_root_886_, lean_object* v_m_887_, lean_object* v_dir_888_, lean_object* v_take_889_, lean_object* v_a_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_886_, v_m_887_, v_dir_888_, v_take_889_);
lean_dec_ref(v_m_887_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___boxed(lean_object* v_take_892_, lean_object* v_dir_893_, lean_object* v_m_894_, lean_object* v_root_895_, lean_object* v_as_896_, lean_object* v_sz_897_, lean_object* v_i_898_, lean_object* v_b_899_, lean_object* v___y_900_){
_start:
{
size_t v_sz_boxed_901_; size_t v_i_boxed_902_; lean_object* v_res_903_; 
v_sz_boxed_901_ = lean_unbox_usize(v_sz_897_);
lean_dec(v_sz_897_);
v_i_boxed_902_ = lean_unbox_usize(v_i_898_);
lean_dec(v_i_898_);
v_res_903_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0(v_take_892_, v_dir_893_, v_m_894_, v_root_895_, v_as_896_, v_sz_boxed_901_, v_i_boxed_902_, v_b_899_);
lean_dec_ref(v_as_896_);
lean_dec_ref(v_m_894_);
return v_res_903_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0(lean_object* v_x_905_){
_start:
{
lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_906_ = lean_string_utf8_byte_size(v_x_905_);
v___x_907_ = lean_unsigned_to_nat(7u);
v___x_908_ = lean_nat_dec_le(v___x_907_, v___x_906_);
if (v___x_908_ == 0)
{
return v___x_908_;
}
else
{
lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_909_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0));
v___x_910_ = lean_unsigned_to_nat(0u);
v___x_911_ = lean_string_memcmp(v_x_905_, v___x_909_, v___x_910_, v___x_910_, v___x_907_);
return v___x_911_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___boxed(lean_object* v_x_912_){
_start:
{
uint8_t v_res_913_; lean_object* v_r_914_; 
v_res_913_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0(v_x_912_);
lean_dec_ref(v_x_912_);
v_r_914_ = lean_box(v_res_913_);
return v_r_914_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1(lean_object* v_name_918_){
_start:
{
lean_object* v___x_933_; uint8_t v___x_934_; 
v___x_933_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__1));
v___x_934_ = lean_string_dec_eq(v_name_918_, v___x_933_);
if (v___x_934_ == 0)
{
lean_object* v___x_935_; lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_935_ = lean_string_utf8_byte_size(v_name_918_);
v___x_936_ = lean_unsigned_to_nat(5u);
v___x_937_ = lean_nat_dec_le(v___x_936_, v___x_935_);
if (v___x_937_ == 0)
{
goto v___jp_926_;
}
else
{
lean_object* v___x_938_; lean_object* v___x_939_; uint8_t v___x_940_; 
v___x_938_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__2));
v___x_939_ = lean_unsigned_to_nat(0u);
v___x_940_ = lean_string_memcmp(v_name_918_, v___x_938_, v___x_939_, v___x_939_, v___x_936_);
if (v___x_940_ == 0)
{
goto v___jp_926_;
}
else
{
return v___x_940_;
}
}
}
else
{
return v___x_934_;
}
v___jp_919_:
{
lean_object* v___x_920_; lean_object* v___x_921_; uint8_t v___x_922_; 
v___x_920_ = lean_string_utf8_byte_size(v_name_918_);
v___x_921_ = lean_unsigned_to_nat(7u);
v___x_922_ = lean_nat_dec_le(v___x_921_, v___x_920_);
if (v___x_922_ == 0)
{
return v___x_922_;
}
else
{
lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v___x_923_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__0___closed__0));
v___x_924_ = lean_unsigned_to_nat(0u);
v___x_925_ = lean_string_memcmp(v_name_918_, v___x_923_, v___x_924_, v___x_924_, v___x_921_);
return v___x_925_;
}
}
v___jp_926_:
{
lean_object* v___x_927_; lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_927_ = lean_string_utf8_byte_size(v_name_918_);
v___x_928_ = lean_unsigned_to_nat(9u);
v___x_929_ = lean_nat_dec_le(v___x_928_, v___x_927_);
if (v___x_929_ == 0)
{
goto v___jp_919_;
}
else
{
lean_object* v___x_930_; lean_object* v___x_931_; uint8_t v___x_932_; 
v___x_930_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___closed__0));
v___x_931_ = lean_unsigned_to_nat(0u);
v___x_932_ = lean_string_memcmp(v_name_918_, v___x_930_, v___x_931_, v___x_931_, v___x_928_);
if (v___x_932_ == 0)
{
goto v___jp_919_;
}
else
{
return v___x_932_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1___boxed(lean_object* v_name_941_){
_start:
{
uint8_t v_res_942_; lean_object* v_r_943_; 
v_res_942_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__1(v_name_941_);
lean_dec_ref(v_name_941_);
v_r_943_ = lean_box(v_res_942_);
return v_r_943_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(lean_object* v_s_945_){
_start:
{
lean_object* v_str_946_; lean_object* v_startInclusive_947_; lean_object* v_endExclusive_948_; lean_object* v___x_949_; lean_object* v___x_950_; uint8_t v___x_951_; 
v_str_946_ = lean_ctor_get(v_s_945_, 0);
v_startInclusive_947_ = lean_ctor_get(v_s_945_, 1);
v_endExclusive_948_ = lean_ctor_get(v_s_945_, 2);
v___x_949_ = lean_unsigned_to_nat(4u);
v___x_950_ = lean_nat_sub(v_endExclusive_948_, v_startInclusive_947_);
v___x_951_ = lean_nat_dec_le(v___x_949_, v___x_950_);
if (v___x_951_ == 0)
{
lean_dec(v___x_950_);
return v_s_945_;
}
else
{
lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; 
v___x_952_ = ((lean_object*)(l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0));
v___x_953_ = lean_unsigned_to_nat(0u);
v___x_954_ = lean_nat_sub(v___x_950_, v___x_949_);
lean_dec(v___x_950_);
v___x_955_ = lean_nat_add(v_startInclusive_947_, v___x_954_);
v___x_956_ = lean_string_memcmp(v_str_946_, v___x_952_, v___x_955_, v___x_953_, v___x_949_);
lean_dec(v___x_955_);
if (v___x_956_ == 0)
{
lean_dec(v___x_954_);
return v_s_945_;
}
else
{
lean_object* v___x_957_; lean_object* v___x_959_; uint8_t v_isShared_960_; uint8_t v_isSharedCheck_965_; 
lean_inc(v_startInclusive_947_);
lean_inc_ref(v_str_946_);
v___x_957_ = l_String_Slice_pos_x21(v_s_945_, v___x_954_);
lean_dec(v___x_954_);
v_isSharedCheck_965_ = !lean_is_exclusive(v_s_945_);
if (v_isSharedCheck_965_ == 0)
{
lean_object* v_unused_966_; lean_object* v_unused_967_; lean_object* v_unused_968_; 
v_unused_966_ = lean_ctor_get(v_s_945_, 2);
lean_dec(v_unused_966_);
v_unused_967_ = lean_ctor_get(v_s_945_, 1);
lean_dec(v_unused_967_);
v_unused_968_ = lean_ctor_get(v_s_945_, 0);
lean_dec(v_unused_968_);
v___x_959_ = v_s_945_;
v_isShared_960_ = v_isSharedCheck_965_;
goto v_resetjp_958_;
}
else
{
lean_dec(v_s_945_);
v___x_959_ = lean_box(0);
v_isShared_960_ = v_isSharedCheck_965_;
goto v_resetjp_958_;
}
v_resetjp_958_:
{
lean_object* v___x_961_; lean_object* v___x_963_; 
v___x_961_ = lean_nat_add(v_startInclusive_947_, v___x_957_);
lean_dec(v___x_957_);
if (v_isShared_960_ == 0)
{
lean_ctor_set(v___x_959_, 2, v___x_961_);
v___x_963_ = v___x_959_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v_str_946_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v_startInclusive_947_);
lean_ctor_set(v_reuseFailAlloc_964_, 2, v___x_961_);
v___x_963_ = v_reuseFailAlloc_964_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
return v___x_963_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(lean_object* v_s_969_, lean_object* v_pat_970_){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_971_ = lean_unsigned_to_nat(0u);
v___x_972_ = lean_string_utf8_byte_size(v_s_969_);
v___x_973_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_973_, 0, v_s_969_);
lean_ctor_set(v___x_973_, 1, v___x_971_);
lean_ctor_set(v___x_973_, 2, v___x_972_);
v___x_974_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(v___x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0___boxed(lean_object* v_s_975_, lean_object* v_pat_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(v_s_975_, v_pat_976_);
lean_dec_ref(v_pat_976_);
return v_res_977_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(lean_object* v_a_978_, lean_object* v_as_979_, size_t v_i_980_, size_t v_stop_981_){
_start:
{
uint8_t v___x_982_; 
v___x_982_ = lean_usize_dec_eq(v_i_980_, v_stop_981_);
if (v___x_982_ == 0)
{
lean_object* v___x_983_; uint8_t v___x_984_; 
v___x_983_ = lean_array_uget_borrowed(v_as_979_, v_i_980_);
v___x_984_ = lean_string_dec_eq(v_a_978_, v___x_983_);
if (v___x_984_ == 0)
{
size_t v___x_985_; size_t v___x_986_; 
v___x_985_ = ((size_t)1ULL);
v___x_986_ = lean_usize_add(v_i_980_, v___x_985_);
v_i_980_ = v___x_986_;
goto _start;
}
else
{
return v___x_984_;
}
}
else
{
uint8_t v___x_988_; 
v___x_988_ = 0;
return v___x_988_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2___boxed(lean_object* v_a_989_, lean_object* v_as_990_, lean_object* v_i_991_, lean_object* v_stop_992_){
_start:
{
size_t v_i_boxed_993_; size_t v_stop_boxed_994_; uint8_t v_res_995_; lean_object* v_r_996_; 
v_i_boxed_993_ = lean_unbox_usize(v_i_991_);
lean_dec(v_i_991_);
v_stop_boxed_994_ = lean_unbox_usize(v_stop_992_);
lean_dec(v_stop_992_);
v_res_995_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(v_a_989_, v_as_990_, v_i_boxed_993_, v_stop_boxed_994_);
lean_dec_ref(v_as_990_);
lean_dec_ref(v_a_989_);
v_r_996_ = lean_box(v_res_995_);
return v_r_996_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(lean_object* v_as_997_, lean_object* v_a_998_){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; 
v___x_999_ = lean_unsigned_to_nat(0u);
v___x_1000_ = lean_array_get_size(v_as_997_);
v___x_1001_ = lean_nat_dec_lt(v___x_999_, v___x_1000_);
if (v___x_1001_ == 0)
{
return v___x_1001_;
}
else
{
size_t v___x_1002_; size_t v___x_1003_; uint8_t v___x_1004_; 
v___x_1002_ = ((size_t)0ULL);
v___x_1003_ = lean_usize_of_nat(v___x_1000_);
v___x_1004_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1_spec__2(v_a_998_, v_as_997_, v___x_1002_, v___x_1003_);
return v___x_1004_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1___boxed(lean_object* v_as_1005_, lean_object* v_a_1006_){
_start:
{
uint8_t v_res_1007_; lean_object* v_r_1008_; 
v_res_1007_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v_as_1005_, v_a_1006_);
lean_dec_ref(v_a_1006_);
lean_dec_ref(v_as_1005_);
v_r_1008_ = lean_box(v_res_1007_);
return v_r_1008_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2(lean_object* v_name_1017_){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v_str_1020_; lean_object* v_startInclusive_1021_; lean_object* v_endExclusive_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; uint8_t v___x_1025_; 
v___x_1018_ = ((lean_object*)(l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg___closed__0));
v___x_1019_ = l_String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0(v_name_1017_, v___x_1018_);
v_str_1020_ = lean_ctor_get(v___x_1019_, 0);
lean_inc_ref(v_str_1020_);
v_startInclusive_1021_ = lean_ctor_get(v___x_1019_, 1);
lean_inc(v_startInclusive_1021_);
v_endExclusive_1022_ = lean_ctor_get(v___x_1019_, 2);
lean_inc(v_endExclusive_1022_);
lean_dec_ref(v___x_1019_);
v___x_1023_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___closed__2));
v___x_1024_ = lean_string_utf8_extract_fast(v_str_1020_, v_startInclusive_1021_, v_endExclusive_1022_);
lean_dec(v_endExclusive_1022_);
lean_dec(v_startInclusive_1021_);
lean_dec_ref(v_str_1020_);
v___x_1025_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v___x_1023_, v___x_1024_);
lean_dec_ref(v___x_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2___boxed(lean_object* v_name_1026_){
_start:
{
uint8_t v_res_1027_; lean_object* v_r_1028_; 
v_res_1027_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___lam__2(v_name_1026_);
v_r_1028_ = lean_box(v_res_1027_);
return v_r_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(lean_object* v_root_1035_, lean_object* v_m_1036_){
_start:
{
lean_object* v_found_1039_; lean_object* v___f_1042_; lean_object* v_library_1043_; lean_object* v_program_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___f_1042_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__0));
v_library_1043_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__1));
v_program_1044_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__2));
v___x_1045_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__3));
lean_inc_ref(v_root_1035_);
v___x_1046_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1035_, v_m_1036_, v___x_1045_, v_program_1044_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v_a_1047_; 
v_a_1047_ = lean_ctor_get(v___x_1046_, 0);
lean_inc(v_a_1047_);
lean_dec_ref_known(v___x_1046_, 1);
if (lean_obj_tag(v_a_1047_) == 1)
{
lean_object* v_val_1048_; 
lean_dec_ref(v_root_1035_);
v_val_1048_ = lean_ctor_get(v_a_1047_, 0);
lean_inc(v_val_1048_);
lean_dec_ref_known(v_a_1047_, 1);
v_found_1039_ = v_val_1048_;
goto v___jp_1038_;
}
else
{
lean_object* v___x_1049_; lean_object* v___x_1050_; 
lean_dec(v_a_1047_);
v___x_1049_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__4));
lean_inc_ref(v_root_1035_);
v___x_1050_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1035_, v_m_1036_, v___x_1049_, v___f_1042_);
if (lean_obj_tag(v___x_1050_) == 0)
{
lean_object* v_a_1051_; 
v_a_1051_ = lean_ctor_get(v___x_1050_, 0);
lean_inc(v_a_1051_);
lean_dec_ref_known(v___x_1050_, 1);
if (lean_obj_tag(v_a_1051_) == 1)
{
lean_object* v_val_1052_; 
lean_dec_ref(v_root_1035_);
v_val_1052_ = lean_ctor_get(v_a_1051_, 0);
lean_inc(v_val_1052_);
lean_dec_ref_known(v_a_1051_, 1);
v_found_1039_ = v_val_1052_;
goto v___jp_1038_;
}
else
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
lean_dec(v_a_1051_);
v___x_1053_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___closed__5));
v___x_1054_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f(v_root_1035_, v_m_1036_, v___x_1053_, v_library_1043_);
return v___x_1054_;
}
}
else
{
lean_dec_ref(v_root_1035_);
return v___x_1050_;
}
}
}
else
{
lean_dec_ref(v_root_1035_);
return v___x_1046_;
}
v___jp_1038_:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1040_, 0, v_found_1039_);
v___x_1041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1041_, 0, v___x_1040_);
return v___x_1041_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f___boxed(lean_object* v_root_1055_, lean_object* v_m_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(v_root_1055_, v_m_1056_);
lean_dec_ref(v_m_1056_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0(lean_object* v_pat_1059_, lean_object* v_s_1060_){
_start:
{
lean_object* v___x_1061_; 
v___x_1061_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___redArg(v_s_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0___boxed(lean_object* v_pat_1062_, lean_object* v_s_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l_String_Slice_dropSuffix___at___00String_dropSuffix___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__0_spec__0(v_pat_1062_, v_s_1063_);
lean_dec_ref(v_pat_1062_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0(lean_object* v_args_1067_){
_start:
{
lean_object* v___x_1069_; uint8_t v___x_1070_; lean_object* v___x_1071_; 
v___x_1069_ = lean_box(0);
v___x_1070_ = 1;
v___x_1071_ = l_Lake_outputProc(v_args_1067_, v___x_1069_, v___x_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___lam__0___boxed(lean_object* v_args_1072_, lean_object* v___y_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l_Lake_Usage_admitToolchain___lam__0(v_args_1072_);
lean_dec_ref(v_args_1072_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain(lean_object* v_root_1077_, lean_object* v_fallback_1078_){
_start:
{
lean_object* v___f_1080_; lean_object* v___x_1081_; 
v___f_1080_ = ((lean_object*)(l_Lake_Usage_admitToolchain___closed__0));
lean_inc_ref(v_root_1077_);
v___x_1081_ = l_Lean_Toolchain_admitPinned(v_root_1077_, v_fallback_1078_, v___f_1080_);
if (lean_obj_tag(v___x_1081_) == 0)
{
lean_object* v_a_1082_; 
v_a_1082_ = lean_ctor_get(v___x_1081_, 0);
lean_inc(v_a_1082_);
lean_dec_ref_known(v___x_1081_, 1);
if (lean_obj_tag(v_a_1082_) == 0)
{
lean_dec_ref(v_root_1077_);
return v_a_1082_;
}
else
{
lean_object* v_a_1083_; lean_object* v_manifest_1084_; lean_object* v___x_1085_; 
v_a_1083_ = lean_ctor_get(v_a_1082_, 0);
v_manifest_1084_ = lean_ctor_get(v_a_1083_, 4);
lean_inc_ref(v_root_1077_);
v___x_1085_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f(v_root_1077_, v_manifest_1084_);
if (lean_obj_tag(v___x_1085_) == 0)
{
lean_object* v_a_1086_; 
v_a_1086_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_a_1086_);
lean_dec_ref_known(v___x_1085_, 1);
if (lean_obj_tag(v_a_1086_) == 0)
{
lean_dec_ref(v_root_1077_);
return v_a_1082_;
}
else
{
lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1097_; 
v_isSharedCheck_1097_ = !lean_is_exclusive(v_a_1082_);
if (v_isSharedCheck_1097_ == 0)
{
lean_object* v_unused_1098_; 
v_unused_1098_ = lean_ctor_get(v_a_1082_, 0);
lean_dec(v_unused_1098_);
v___x_1088_ = v_a_1082_;
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
else
{
lean_dec(v_a_1082_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_val_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1095_; 
v_val_1090_ = lean_ctor_get(v_a_1086_, 0);
lean_inc(v_val_1090_);
lean_dec_ref_known(v_a_1086_, 1);
v___x_1091_ = l_System_FilePath_join(v_root_1077_, v_val_1090_);
v___x_1092_ = ((lean_object*)(l_Lake_Usage_unlistedWhy___closed__0));
v___x_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1091_);
lean_ctor_set(v___x_1093_, 1, v___x_1092_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set_tag(v___x_1088_, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1093_);
v___x_1095_ = v___x_1088_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1093_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
}
}
else
{
lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1110_; 
v_isSharedCheck_1110_ = !lean_is_exclusive(v_a_1082_);
if (v_isSharedCheck_1110_ == 0)
{
lean_object* v_unused_1111_; 
v_unused_1111_ = lean_ctor_get(v_a_1082_, 0);
lean_dec(v_unused_1111_);
v___x_1100_ = v_a_1082_;
v_isShared_1101_ = v_isSharedCheck_1110_;
goto v_resetjp_1099_;
}
else
{
lean_dec(v_a_1082_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1110_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v_a_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1108_; 
v_a_1102_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_a_1102_);
lean_dec_ref_known(v___x_1085_, 1);
v___x_1103_ = ((lean_object*)(l_Lake_Usage_admitToolchain___closed__1));
v___x_1104_ = lean_io_error_to_string(v_a_1102_);
v___x_1105_ = lean_string_append(v___x_1103_, v___x_1104_);
lean_dec_ref(v___x_1104_);
v___x_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1106_, 0, v_root_1077_);
lean_ctor_set(v___x_1106_, 1, v___x_1105_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set_tag(v___x_1100_, 0);
lean_ctor_set(v___x_1100_, 0, v___x_1106_);
v___x_1108_ = v___x_1100_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1106_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
}
else
{
lean_object* v_a_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1121_; 
v_a_1112_ = lean_ctor_get(v___x_1081_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1081_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1114_ = v___x_1081_;
v_isShared_1115_ = v_isSharedCheck_1121_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_a_1112_);
lean_dec(v___x_1081_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1121_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1119_; 
v___x_1116_ = lean_io_error_to_string(v_a_1112_);
v___x_1117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1117_, 0, v_root_1077_);
lean_ctor_set(v___x_1117_, 1, v___x_1116_);
if (v_isShared_1115_ == 0)
{
lean_ctor_set_tag(v___x_1114_, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1117_);
v___x_1119_ = v___x_1114_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v___x_1117_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_admitToolchain___boxed(lean_object* v_root_1122_, lean_object* v_fallback_1123_, lean_object* v_a_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l_Lake_Usage_admitToolchain(v_root_1122_, v_fallback_1123_);
return v_res_1125_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(lean_object* v_x_1126_, lean_object* v_x_1127_){
_start:
{
if (lean_obj_tag(v_x_1126_) == 0)
{
if (lean_obj_tag(v_x_1127_) == 0)
{
uint8_t v___x_1128_; 
v___x_1128_ = 1;
return v___x_1128_;
}
else
{
uint8_t v___x_1129_; 
v___x_1129_ = 0;
return v___x_1129_;
}
}
else
{
if (lean_obj_tag(v_x_1127_) == 0)
{
uint8_t v___x_1130_; 
v___x_1130_ = 0;
return v___x_1130_;
}
else
{
lean_object* v_val_1131_; lean_object* v_val_1132_; uint8_t v___x_1133_; 
v_val_1131_ = lean_ctor_get(v_x_1126_, 0);
v_val_1132_ = lean_ctor_get(v_x_1127_, 0);
v___x_1133_ = lean_string_dec_eq(v_val_1131_, v_val_1132_);
return v___x_1133_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0___boxed(lean_object* v_x_1134_, lean_object* v_x_1135_){
_start:
{
uint8_t v_res_1136_; lean_object* v_r_1137_; 
v_res_1136_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_x_1134_, v_x_1135_);
lean_dec(v_x_1135_);
lean_dec(v_x_1134_);
v_r_1137_ = lean_box(v_res_1136_);
return v_r_1137_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(lean_object* v_xs_1138_, lean_object* v_ys_1139_, lean_object* v_x_1140_){
_start:
{
lean_object* v_zero_1141_; uint8_t v_isZero_1142_; 
v_zero_1141_ = lean_unsigned_to_nat(0u);
v_isZero_1142_ = lean_nat_dec_eq(v_x_1140_, v_zero_1141_);
if (v_isZero_1142_ == 1)
{
lean_dec(v_x_1140_);
return v_isZero_1142_;
}
else
{
lean_object* v_one_1143_; lean_object* v_n_1144_; lean_object* v___x_1145_; lean_object* v_fst_1146_; lean_object* v_snd_1147_; lean_object* v___x_1148_; lean_object* v_fst_1149_; lean_object* v_snd_1150_; uint8_t v___x_1151_; 
v_one_1143_ = lean_unsigned_to_nat(1u);
v_n_1144_ = lean_nat_sub(v_x_1140_, v_one_1143_);
lean_dec(v_x_1140_);
v___x_1145_ = lean_array_fget_borrowed(v_xs_1138_, v_n_1144_);
v_fst_1146_ = lean_ctor_get(v___x_1145_, 0);
v_snd_1147_ = lean_ctor_get(v___x_1145_, 1);
v___x_1148_ = lean_array_fget_borrowed(v_ys_1139_, v_n_1144_);
v_fst_1149_ = lean_ctor_get(v___x_1148_, 0);
v_snd_1150_ = lean_ctor_get(v___x_1148_, 1);
v___x_1151_ = lean_string_dec_eq(v_fst_1146_, v_fst_1149_);
if (v___x_1151_ == 0)
{
lean_dec(v_n_1144_);
return v___x_1151_;
}
else
{
uint8_t v___x_1152_; 
v___x_1152_ = lean_string_dec_eq(v_snd_1147_, v_snd_1150_);
if (v___x_1152_ == 0)
{
lean_dec(v_n_1144_);
return v___x_1152_;
}
else
{
v_x_1140_ = v_n_1144_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg___boxed(lean_object* v_xs_1154_, lean_object* v_ys_1155_, lean_object* v_x_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_1154_, v_ys_1155_, v_x_1156_);
lean_dec_ref(v_ys_1155_);
lean_dec_ref(v_xs_1154_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBoundRecord_beq(lean_object* v_x_1159_, lean_object* v_x_1160_){
_start:
{
lean_object* v_module_1161_; lean_object* v_root_1162_; lean_object* v_record_1163_; lean_object* v_contrib_x3f_1164_; lean_object* v_parts_1165_; lean_object* v_module_1166_; lean_object* v_root_1167_; lean_object* v_record_1168_; lean_object* v_contrib_x3f_1169_; lean_object* v_parts_1170_; uint8_t v___x_1171_; 
v_module_1161_ = lean_ctor_get(v_x_1159_, 0);
v_root_1162_ = lean_ctor_get(v_x_1159_, 1);
v_record_1163_ = lean_ctor_get(v_x_1159_, 2);
v_contrib_x3f_1164_ = lean_ctor_get(v_x_1159_, 3);
v_parts_1165_ = lean_ctor_get(v_x_1159_, 4);
v_module_1166_ = lean_ctor_get(v_x_1160_, 0);
v_root_1167_ = lean_ctor_get(v_x_1160_, 1);
v_record_1168_ = lean_ctor_get(v_x_1160_, 2);
v_contrib_x3f_1169_ = lean_ctor_get(v_x_1160_, 3);
v_parts_1170_ = lean_ctor_get(v_x_1160_, 4);
v___x_1171_ = lean_name_eq(v_module_1161_, v_module_1166_);
if (v___x_1171_ == 0)
{
return v___x_1171_;
}
else
{
uint8_t v___x_1172_; 
v___x_1172_ = lean_string_dec_eq(v_root_1162_, v_root_1167_);
if (v___x_1172_ == 0)
{
return v___x_1172_;
}
else
{
uint8_t v___x_1173_; 
v___x_1173_ = lean_string_dec_eq(v_record_1163_, v_record_1168_);
if (v___x_1173_ == 0)
{
return v___x_1173_;
}
else
{
uint8_t v___x_1174_; 
v___x_1174_ = l_instBEqOption_beq___at___00Lake_Usage_instBEqBoundRecord_beq_spec__0(v_contrib_x3f_1164_, v_contrib_x3f_1169_);
if (v___x_1174_ == 0)
{
return v___x_1174_;
}
else
{
lean_object* v___x_1175_; lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1175_ = lean_array_get_size(v_parts_1165_);
v___x_1176_ = lean_array_get_size(v_parts_1170_);
v___x_1177_ = lean_nat_dec_eq(v___x_1175_, v___x_1176_);
if (v___x_1177_ == 0)
{
return v___x_1177_;
}
else
{
uint8_t v___x_1178_; 
v___x_1178_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_parts_1165_, v_parts_1170_, v___x_1175_);
return v___x_1178_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBoundRecord_beq___boxed(lean_object* v_x_1179_, lean_object* v_x_1180_){
_start:
{
uint8_t v_res_1181_; lean_object* v_r_1182_; 
v_res_1181_ = l_Lake_Usage_instBEqBoundRecord_beq(v_x_1179_, v_x_1180_);
lean_dec_ref(v_x_1180_);
lean_dec_ref(v_x_1179_);
v_r_1182_ = lean_box(v_res_1181_);
return v_r_1182_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(lean_object* v_xs_1183_, lean_object* v_ys_1184_, lean_object* v_hsz_1185_, lean_object* v_x_1186_, lean_object* v_x_1187_){
_start:
{
uint8_t v___x_1188_; 
v___x_1188_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___redArg(v_xs_1183_, v_ys_1184_, v_x_1186_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1___boxed(lean_object* v_xs_1189_, lean_object* v_ys_1190_, lean_object* v_hsz_1191_, lean_object* v_x_1192_, lean_object* v_x_1193_){
_start:
{
uint8_t v_res_1194_; lean_object* v_r_1195_; 
v_res_1194_ = l_Array_isEqvAux___at___00Lake_Usage_instBEqBoundRecord_beq_spec__1(v_xs_1189_, v_ys_1190_, v_hsz_1191_, v_x_1192_, v_x_1193_);
lean_dec_ref(v_ys_1190_);
lean_dec_ref(v_xs_1189_);
v_r_1195_ = lean_box(v_res_1194_);
return v_r_1195_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0(void){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1198_ = lean_box(0);
v___x_1199_ = lean_unsigned_to_nat(16u);
v___x_1200_ = lean_mk_array(v___x_1199_, v___x_1198_);
return v___x_1200_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1(void){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1201_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__0, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__0_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__0);
v___x_1202_ = lean_unsigned_to_nat(0u);
v___x_1203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1202_);
lean_ctor_set(v___x_1203_, 1, v___x_1201_);
return v___x_1203_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff_default(void){
_start:
{
lean_object* v___x_1204_; 
v___x_1204_ = lean_obj_once(&l_Lake_Usage_instInhabitedRecordDiff_default___closed__1, &l_Lake_Usage_instInhabitedRecordDiff_default___closed__1_once, _init_l_Lake_Usage_instInhabitedRecordDiff_default___closed__1);
return v___x_1204_;
}
}
static lean_object* _init_l_Lake_Usage_instInhabitedRecordDiff(void){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = l_Lake_Usage_instInhabitedRecordDiff_default;
return v___x_1205_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1206_; 
v___x_1206_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1206_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg(){
_start:
{
lean_object* v___x_1210_; 
v___x_1210_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__1);
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___boxed(lean_object* v___dummy_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v_res_1212_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1213_; 
v___x_1213_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg();
return v___x_1213_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0(lean_object* v_00_u03b2_1214_){
_start:
{
lean_object* v___x_1215_; 
v___x_1215_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
return v___x_1215_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1216_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1217_, 0, v___x_1216_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg(){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___closed__0);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg___boxed(lean_object* v___dummy_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v_res_1221_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1222_; 
v___x_1222_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___redArg();
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1(lean_object* v_00_u03b2_1223_){
_start:
{
lean_object* v___x_1224_; 
v___x_1224_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
return v___x_1224_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
return v___x_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg(){
_start:
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___closed__0);
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg___boxed(lean_object* v___dummy_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v_res_1230_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___redArg();
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2(lean_object* v_00_u03b2_1232_){
_start:
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
return v___x_1233_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__0(void){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1234_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___redArg___closed__0);
v___x_1235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
return v___x_1235_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__1(void){
_start:
{
lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1236_ = lean_unsigned_to_nat(32u);
v___x_1237_ = lean_mk_empty_array_with_capacity(v___x_1236_);
v___x_1238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
return v___x_1238_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__2(void){
_start:
{
size_t v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1239_ = ((size_t)5ULL);
v___x_1240_ = lean_unsigned_to_nat(0u);
v___x_1241_ = lean_unsigned_to_nat(32u);
v___x_1242_ = lean_mk_empty_array_with_capacity(v___x_1241_);
v___x_1243_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__1, &l_Lake_Usage_Memo_new___closed__1_once, _init_l_Lake_Usage_Memo_new___closed__1);
v___x_1244_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1244_, 0, v___x_1243_);
lean_ctor_set(v___x_1244_, 1, v___x_1242_);
lean_ctor_set(v___x_1244_, 2, v___x_1240_);
lean_ctor_set(v___x_1244_, 3, v___x_1240_);
lean_ctor_set_usize(v___x_1244_, 4, v___x_1239_);
return v___x_1244_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__3(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = lean_box(0);
v___x_1246_ = lean_unsigned_to_nat(16u);
v___x_1247_ = lean_mk_array(v___x_1246_, v___x_1245_);
return v___x_1247_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__4(void){
_start:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1248_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__3, &l_Lake_Usage_Memo_new___closed__3_once, _init_l_Lake_Usage_Memo_new___closed__3);
v___x_1249_ = lean_unsigned_to_nat(0u);
v___x_1250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1250_, 0, v___x_1249_);
lean_ctor_set(v___x_1250_, 1, v___x_1248_);
return v___x_1250_;
}
}
static lean_object* _init_l_Lake_Usage_Memo_new___closed__5(void){
_start:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1251_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__2___closed__0);
v___x_1252_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__4, &l_Lake_Usage_Memo_new___closed__4_once, _init_l_Lake_Usage_Memo_new___closed__4);
v___x_1253_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__2, &l_Lake_Usage_Memo_new___closed__2_once, _init_l_Lake_Usage_Memo_new___closed__2);
v___x_1254_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1255_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1255_, 0, v___x_1254_);
lean_ctor_set(v___x_1255_, 1, v___x_1253_);
lean_ctor_set(v___x_1255_, 2, v___x_1252_);
lean_ctor_set(v___x_1255_, 3, v___x_1254_);
lean_ctor_set(v___x_1255_, 4, v___x_1254_);
lean_ctor_set(v___x_1255_, 5, v___x_1251_);
lean_ctor_set(v___x_1255_, 6, v___x_1254_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new(){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1268_ = l_Lake_Usage_FileMemo_new();
v___x_1269_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__0, &l_Lake_Usage_Memo_new___closed__0_once, _init_l_Lake_Usage_Memo_new___closed__0);
v___x_1270_ = lean_st_mk_ref(v___x_1269_);
v___x_1271_ = lean_st_mk_ref(v___x_1269_);
v___x_1272_ = lean_st_mk_ref(v___x_1269_);
v___x_1273_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__0___closed__0);
v___x_1274_ = lean_st_mk_ref(v___x_1273_);
v___x_1275_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lake_Usage_Memo_new_spec__1___closed__0);
v___x_1276_ = lean_st_mk_ref(v___x_1275_);
v___x_1277_ = lean_unsigned_to_nat(0u);
v___x_1278_ = lean_obj_once(&l_Lake_Usage_Memo_new___closed__5, &l_Lake_Usage_Memo_new___closed__5_once, _init_l_Lake_Usage_Memo_new___closed__5);
v___x_1279_ = lean_st_mk_ref(v___x_1278_);
v___x_1280_ = lean_box(0);
v___x_1281_ = l_Std_Mutex_new___redArg(v___x_1280_);
v___x_1282_ = lean_box(0);
v___x_1283_ = lean_st_mk_ref(v___x_1282_);
v___x_1284_ = lean_st_mk_ref(v___x_1269_);
v___x_1285_ = lean_st_mk_ref(v___x_1269_);
v___x_1286_ = lean_st_mk_ref(v___x_1282_);
v___x_1287_ = lean_unsigned_to_nat(12u);
v___x_1288_ = lean_st_mk_ref(v___x_1287_);
v___x_1289_ = l_Std_Mutex_new___redArg(v___x_1280_);
v___x_1290_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__6));
v___x_1291_ = lean_st_mk_ref(v___x_1290_);
v___x_1292_ = lean_unsigned_to_nat(4u);
v___x_1293_ = lean_st_mk_ref(v___x_1292_);
v___x_1294_ = l_Std_Mutex_new___redArg(v___x_1280_);
v___x_1295_ = l_Std_Mutex_new___redArg(v___x_1280_);
v___x_1296_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__7));
v___x_1297_ = l_Std_Mutex_new___redArg(v___x_1296_);
v___x_1298_ = lean_st_mk_ref(v___x_1269_);
v___x_1299_ = lean_st_mk_ref(v___x_1273_);
v___x_1300_ = lean_st_mk_ref(v___x_1269_);
v___x_1301_ = lean_st_mk_ref(v___x_1269_);
v___x_1302_ = lean_st_mk_ref(v___x_1269_);
v___x_1303_ = lean_st_mk_ref(v___x_1269_);
v___x_1304_ = l_Std_Mutex_new___redArg(v___x_1282_);
v___x_1305_ = lean_st_mk_ref(v___x_1273_);
v___x_1306_ = lean_st_mk_ref(v___x_1277_);
v___x_1307_ = ((lean_object*)(l_Lake_Usage_Memo_new___closed__9));
v___x_1308_ = lean_st_mk_ref(v___x_1307_);
v___x_1309_ = lean_st_mk_ref(v___x_1277_);
v___x_1310_ = lean_alloc_ctor(0, 30, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1268_);
lean_ctor_set(v___x_1310_, 1, v___x_1270_);
lean_ctor_set(v___x_1310_, 2, v___x_1271_);
lean_ctor_set(v___x_1310_, 3, v___x_1272_);
lean_ctor_set(v___x_1310_, 4, v___x_1274_);
lean_ctor_set(v___x_1310_, 5, v___x_1276_);
lean_ctor_set(v___x_1310_, 6, v___x_1279_);
lean_ctor_set(v___x_1310_, 7, v___x_1281_);
lean_ctor_set(v___x_1310_, 8, v___x_1283_);
lean_ctor_set(v___x_1310_, 9, v___x_1284_);
lean_ctor_set(v___x_1310_, 10, v___x_1285_);
lean_ctor_set(v___x_1310_, 11, v___x_1286_);
lean_ctor_set(v___x_1310_, 12, v___x_1288_);
lean_ctor_set(v___x_1310_, 13, v___x_1293_);
lean_ctor_set(v___x_1310_, 14, v___x_1289_);
lean_ctor_set(v___x_1310_, 15, v___x_1291_);
lean_ctor_set(v___x_1310_, 16, v___x_1294_);
lean_ctor_set(v___x_1310_, 17, v___x_1295_);
lean_ctor_set(v___x_1310_, 18, v___x_1297_);
lean_ctor_set(v___x_1310_, 19, v___x_1298_);
lean_ctor_set(v___x_1310_, 20, v___x_1299_);
lean_ctor_set(v___x_1310_, 21, v___x_1300_);
lean_ctor_set(v___x_1310_, 22, v___x_1301_);
lean_ctor_set(v___x_1310_, 23, v___x_1302_);
lean_ctor_set(v___x_1310_, 24, v___x_1303_);
lean_ctor_set(v___x_1310_, 25, v___x_1304_);
lean_ctor_set(v___x_1310_, 26, v___x_1305_);
lean_ctor_set(v___x_1310_, 27, v___x_1306_);
lean_ctor_set(v___x_1310_, 28, v___x_1308_);
lean_ctor_set(v___x_1310_, 29, v___x_1309_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_new___boxed(lean_object* v_a_1311_){
_start:
{
lean_object* v_res_1312_; 
v_res_1312_ = l_Lake_Usage_Memo_new();
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(lean_object* v_a_1313_, lean_object* v_a_1314_){
_start:
{
if (lean_obj_tag(v_a_1313_) == 0)
{
lean_object* v___x_1315_; 
v___x_1315_ = l_List_reverse___redArg(v_a_1314_);
return v___x_1315_;
}
else
{
lean_object* v_head_1316_; lean_object* v_tail_1317_; lean_object* v___x_1319_; uint8_t v_isShared_1320_; uint8_t v_isSharedCheck_1327_; 
v_head_1316_ = lean_ctor_get(v_a_1313_, 0);
v_tail_1317_ = lean_ctor_get(v_a_1313_, 1);
v_isSharedCheck_1327_ = !lean_is_exclusive(v_a_1313_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1319_ = v_a_1313_;
v_isShared_1320_ = v_isSharedCheck_1327_;
goto v_resetjp_1318_;
}
else
{
lean_inc(v_tail_1317_);
lean_inc(v_head_1316_);
lean_dec(v_a_1313_);
v___x_1319_ = lean_box(0);
v_isShared_1320_ = v_isSharedCheck_1327_;
goto v_resetjp_1318_;
}
v_resetjp_1318_:
{
uint8_t v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1324_; 
v___x_1321_ = 0;
v___x_1322_ = l_Lean_Name_toString(v_head_1316_, v___x_1321_);
if (v_isShared_1320_ == 0)
{
lean_ctor_set(v___x_1319_, 1, v_a_1314_);
lean_ctor_set(v___x_1319_, 0, v___x_1322_);
v___x_1324_ = v___x_1319_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v___x_1322_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_a_1314_);
v___x_1324_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
v_a_1313_ = v_tail_1317_;
v_a_1314_ = v___x_1324_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath(lean_object* v_mod_1329_, lean_object* v_ext_1330_){
_start:
{
lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1331_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v___x_1332_ = l_Lean_Name_components(v_mod_1329_);
v___x_1333_ = lean_box(0);
v___x_1334_ = l_List_mapTR_loop___at___00Lake_Usage_libRelPath_spec__0(v___x_1332_, v___x_1333_);
v___x_1335_ = l_String_intercalate(v___x_1331_, v___x_1334_);
v___x_1336_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_1337_ = lean_string_append(v___x_1335_, v___x_1336_);
v___x_1338_ = lean_string_append(v___x_1337_, v_ext_1330_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_libRelPath___boxed(lean_object* v_mod_1339_, lean_object* v_ext_1340_){
_start:
{
lean_object* v_res_1341_; 
v_res_1341_ = l_Lake_Usage_libRelPath(v_mod_1339_, v_ext_1340_);
lean_dec_ref(v_ext_1340_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead(lean_object* v_path_1342_, size_t v_n_1343_){
_start:
{
uint8_t v___x_1345_; lean_object* v___x_1346_; 
v___x_1345_ = 0;
v___x_1346_ = lean_io_prim_handle_mk(v_path_1342_, v___x_1345_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v_a_1347_; lean_object* v___x_1348_; 
v_a_1347_ = lean_ctor_get(v___x_1346_, 0);
lean_inc(v_a_1347_);
lean_dec_ref_known(v___x_1346_, 1);
v___x_1348_ = lean_io_prim_handle_read(v_a_1347_, v_n_1343_);
lean_dec(v_a_1347_);
return v___x_1348_;
}
else
{
lean_object* v_a_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1356_; 
v_a_1349_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1356_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1356_ == 0)
{
v___x_1351_ = v___x_1346_;
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_a_1349_);
lean_dec(v___x_1346_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1352_ == 0)
{
v___x_1354_ = v___x_1351_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_a_1349_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
return v___x_1354_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readFileHead___boxed(lean_object* v_path_1357_, lean_object* v_n_1358_, lean_object* v_a_1359_){
_start:
{
size_t v_n_boxed_1360_; lean_object* v_res_1361_; 
v_n_boxed_1360_ = lean_unbox_usize(v_n_1358_);
lean_dec(v_n_1358_);
v_res_1361_ = l_Lake_Usage_readFileHead(v_path_1357_, v_n_boxed_1360_);
lean_dec_ref(v_path_1357_);
return v_res_1361_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg(lean_object* v_path_1362_, lean_object* v_decode_1363_){
_start:
{
lean_object* v___x_1365_; size_t v___x_1366_; lean_object* v___x_1367_; 
v___x_1365_ = lean_unsigned_to_nat(65536u);
v___x_1366_ = ((size_t)65536ULL);
v___x_1367_ = l_Lake_Usage_readFileHead(v_path_1362_, v___x_1366_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_object* v_a_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1399_; 
v_a_1368_ = lean_ctor_get(v___x_1367_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1370_ = v___x_1367_;
v_isShared_1371_ = v_isSharedCheck_1399_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_a_1368_);
lean_dec(v___x_1367_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1399_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; 
lean_inc_ref(v_decode_1363_);
lean_inc(v_a_1368_);
v___x_1372_ = lean_apply_1(v_decode_1363_, v_a_1368_);
if (lean_obj_tag(v___x_1372_) == 0)
{
lean_object* v___x_1373_; uint8_t v___x_1374_; 
v___x_1373_ = lean_byte_array_size(v_a_1368_);
lean_dec(v_a_1368_);
v___x_1374_ = lean_nat_dec_lt(v___x_1373_, v___x_1365_);
if (v___x_1374_ == 0)
{
lean_object* v___x_1375_; 
lean_dec_ref_known(v___x_1372_, 1);
lean_del_object(v___x_1370_);
v___x_1375_ = l_IO_FS_readBinFile(v_path_1362_);
if (lean_obj_tag(v___x_1375_) == 0)
{
lean_object* v_a_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1384_; 
v_a_1376_ = lean_ctor_get(v___x_1375_, 0);
v_isSharedCheck_1384_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1384_ == 0)
{
v___x_1378_ = v___x_1375_;
v_isShared_1379_ = v_isSharedCheck_1384_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_a_1376_);
lean_dec(v___x_1375_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1384_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1380_; lean_object* v___x_1382_; 
v___x_1380_ = lean_apply_1(v_decode_1363_, v_a_1376_);
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v___x_1380_);
v___x_1382_ = v___x_1378_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v___x_1380_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
}
else
{
lean_object* v_a_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1392_; 
lean_dec_ref(v_decode_1363_);
v_a_1385_ = lean_ctor_get(v___x_1375_, 0);
v_isSharedCheck_1392_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1392_ == 0)
{
v___x_1387_ = v___x_1375_;
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_a_1385_);
lean_dec(v___x_1375_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1390_; 
if (v_isShared_1388_ == 0)
{
v___x_1390_ = v___x_1387_;
goto v_reusejp_1389_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v_a_1385_);
v___x_1390_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1389_;
}
v_reusejp_1389_:
{
return v___x_1390_;
}
}
}
}
else
{
lean_object* v___x_1394_; 
lean_dec_ref(v_decode_1363_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1394_ = v___x_1370_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v___x_1372_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
else
{
lean_object* v___x_1397_; 
lean_dec(v_a_1368_);
lean_dec_ref(v_decode_1363_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1397_ = v___x_1370_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v___x_1372_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
}
else
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
lean_dec_ref(v_decode_1363_);
v_a_1400_ = lean_ctor_get(v___x_1367_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1367_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1367_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___redArg___boxed(lean_object* v_path_1408_, lean_object* v_decode_1409_, lean_object* v_a_1410_){
_start:
{
lean_object* v_res_1411_; 
v_res_1411_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1408_, v_decode_1409_);
lean_dec_ref(v_path_1408_);
return v_res_1411_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead(lean_object* v_00_u03b1_1412_, lean_object* v_path_1413_, lean_object* v_decode_1414_){
_start:
{
lean_object* v___x_1416_; 
v___x_1416_ = l_Lake_Usage_decodeFileHead___redArg(v_path_1413_, v_decode_1414_);
return v___x_1416_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_decodeFileHead___boxed(lean_object* v_00_u03b1_1417_, lean_object* v_path_1418_, lean_object* v_decode_1419_, lean_object* v_a_1420_){
_start:
{
lean_object* v_res_1421_; 
v_res_1421_ = l_Lake_Usage_decodeFileHead(v_00_u03b1_1417_, v_path_1418_, v_decode_1419_);
lean_dec_ref(v_path_1418_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_1422_, lean_object* v_x_1423_, lean_object* v_x_1424_, lean_object* v_x_1425_){
_start:
{
lean_object* v_ks_1426_; lean_object* v_vs_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1451_; 
v_ks_1426_ = lean_ctor_get(v_x_1422_, 0);
v_vs_1427_ = lean_ctor_get(v_x_1422_, 1);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_x_1422_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1429_ = v_x_1422_;
v_isShared_1430_ = v_isSharedCheck_1451_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_vs_1427_);
lean_inc(v_ks_1426_);
lean_dec(v_x_1422_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1451_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; uint8_t v___x_1432_; 
v___x_1431_ = lean_array_get_size(v_ks_1426_);
v___x_1432_ = lean_nat_dec_lt(v_x_1423_, v___x_1431_);
if (v___x_1432_ == 0)
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1436_; 
lean_dec(v_x_1423_);
v___x_1433_ = lean_array_push(v_ks_1426_, v_x_1424_);
v___x_1434_ = lean_array_push(v_vs_1427_, v_x_1425_);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 1, v___x_1434_);
lean_ctor_set(v___x_1429_, 0, v___x_1433_);
v___x_1436_ = v___x_1429_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1437_, 1, v___x_1434_);
v___x_1436_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
return v___x_1436_;
}
}
else
{
lean_object* v_k_x27_1438_; uint8_t v___x_1439_; 
v_k_x27_1438_ = lean_array_fget_borrowed(v_ks_1426_, v_x_1423_);
v___x_1439_ = lean_string_dec_eq(v_x_1424_, v_k_x27_1438_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1441_; 
if (v_isShared_1430_ == 0)
{
v___x_1441_ = v___x_1429_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v_ks_1426_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_vs_1427_);
v___x_1441_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = lean_unsigned_to_nat(1u);
v___x_1443_ = lean_nat_add(v_x_1423_, v___x_1442_);
lean_dec(v_x_1423_);
v_x_1422_ = v___x_1441_;
v_x_1423_ = v___x_1443_;
goto _start;
}
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1449_; 
v___x_1446_ = lean_array_fset(v_ks_1426_, v_x_1423_, v_x_1424_);
v___x_1447_ = lean_array_fset(v_vs_1427_, v_x_1423_, v_x_1425_);
lean_dec(v_x_1423_);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 1, v___x_1447_);
lean_ctor_set(v___x_1429_, 0, v___x_1446_);
v___x_1449_ = v___x_1429_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___x_1446_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v___x_1447_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1452_, lean_object* v_k_1453_, lean_object* v_v_1454_){
_start:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1456_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_n_1452_, v___x_1455_, v_k_1453_, v_v_1454_);
return v___x_1456_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1457_; 
v___x_1457_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1457_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(lean_object* v_x_1458_, size_t v_x_1459_, size_t v_x_1460_, lean_object* v_x_1461_, lean_object* v_x_1462_){
_start:
{
if (lean_obj_tag(v_x_1458_) == 0)
{
lean_object* v_es_1463_; size_t v___x_1464_; size_t v___x_1465_; lean_object* v_j_1466_; lean_object* v___x_1467_; uint8_t v___x_1468_; 
v_es_1463_ = lean_ctor_get(v_x_1458_, 0);
v___x_1464_ = ((size_t)31ULL);
v___x_1465_ = lean_usize_land(v_x_1459_, v___x_1464_);
v_j_1466_ = lean_usize_to_nat(v___x_1465_);
v___x_1467_ = lean_array_get_size(v_es_1463_);
v___x_1468_ = lean_nat_dec_lt(v_j_1466_, v___x_1467_);
if (v___x_1468_ == 0)
{
lean_dec(v_j_1466_);
lean_dec(v_x_1462_);
lean_dec_ref(v_x_1461_);
return v_x_1458_;
}
else
{
lean_object* v___x_1470_; uint8_t v_isShared_1471_; uint8_t v_isSharedCheck_1507_; 
lean_inc_ref(v_es_1463_);
v_isSharedCheck_1507_ = !lean_is_exclusive(v_x_1458_);
if (v_isSharedCheck_1507_ == 0)
{
lean_object* v_unused_1508_; 
v_unused_1508_ = lean_ctor_get(v_x_1458_, 0);
lean_dec(v_unused_1508_);
v___x_1470_ = v_x_1458_;
v_isShared_1471_ = v_isSharedCheck_1507_;
goto v_resetjp_1469_;
}
else
{
lean_dec(v_x_1458_);
v___x_1470_ = lean_box(0);
v_isShared_1471_ = v_isSharedCheck_1507_;
goto v_resetjp_1469_;
}
v_resetjp_1469_:
{
lean_object* v_v_1472_; lean_object* v___x_1473_; lean_object* v_xs_x27_1474_; lean_object* v___y_1476_; 
v_v_1472_ = lean_array_fget(v_es_1463_, v_j_1466_);
v___x_1473_ = lean_box(0);
v_xs_x27_1474_ = lean_array_fset(v_es_1463_, v_j_1466_, v___x_1473_);
switch(lean_obj_tag(v_v_1472_))
{
case 0:
{
lean_object* v_key_1481_; lean_object* v_val_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1492_; 
v_key_1481_ = lean_ctor_get(v_v_1472_, 0);
v_val_1482_ = lean_ctor_get(v_v_1472_, 1);
v_isSharedCheck_1492_ = !lean_is_exclusive(v_v_1472_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1484_ = v_v_1472_;
v_isShared_1485_ = v_isSharedCheck_1492_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_val_1482_);
lean_inc(v_key_1481_);
lean_dec(v_v_1472_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1492_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
uint8_t v___x_1486_; 
v___x_1486_ = lean_string_dec_eq(v_x_1461_, v_key_1481_);
if (v___x_1486_ == 0)
{
lean_object* v___x_1487_; lean_object* v___x_1488_; 
lean_del_object(v___x_1484_);
v___x_1487_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1481_, v_val_1482_, v_x_1461_, v_x_1462_);
v___x_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1487_);
v___y_1476_ = v___x_1488_;
goto v___jp_1475_;
}
else
{
lean_object* v___x_1490_; 
lean_dec(v_val_1482_);
lean_dec(v_key_1481_);
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 1, v_x_1462_);
lean_ctor_set(v___x_1484_, 0, v_x_1461_);
v___x_1490_ = v___x_1484_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v_x_1461_);
lean_ctor_set(v_reuseFailAlloc_1491_, 1, v_x_1462_);
v___x_1490_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
v___y_1476_ = v___x_1490_;
goto v___jp_1475_;
}
}
}
}
case 1:
{
lean_object* v_node_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1505_; 
v_node_1493_ = lean_ctor_get(v_v_1472_, 0);
v_isSharedCheck_1505_ = !lean_is_exclusive(v_v_1472_);
if (v_isSharedCheck_1505_ == 0)
{
v___x_1495_ = v_v_1472_;
v_isShared_1496_ = v_isSharedCheck_1505_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_node_1493_);
lean_dec(v_v_1472_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1505_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
size_t v___x_1497_; size_t v___x_1498_; size_t v___x_1499_; size_t v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1503_; 
v___x_1497_ = ((size_t)5ULL);
v___x_1498_ = lean_usize_shift_right(v_x_1459_, v___x_1497_);
v___x_1499_ = ((size_t)1ULL);
v___x_1500_ = lean_usize_add(v_x_1460_, v___x_1499_);
v___x_1501_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_node_1493_, v___x_1498_, v___x_1500_, v_x_1461_, v_x_1462_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v___x_1501_);
v___x_1503_ = v___x_1495_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v___x_1501_);
v___x_1503_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
v___y_1476_ = v___x_1503_;
goto v___jp_1475_;
}
}
}
default: 
{
lean_object* v___x_1506_; 
v___x_1506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1506_, 0, v_x_1461_);
lean_ctor_set(v___x_1506_, 1, v_x_1462_);
v___y_1476_ = v___x_1506_;
goto v___jp_1475_;
}
}
v___jp_1475_:
{
lean_object* v___x_1477_; lean_object* v___x_1479_; 
v___x_1477_ = lean_array_fset(v_xs_x27_1474_, v_j_1466_, v___y_1476_);
lean_dec(v_j_1466_);
if (v_isShared_1471_ == 0)
{
lean_ctor_set(v___x_1470_, 0, v___x_1477_);
v___x_1479_ = v___x_1470_;
goto v_reusejp_1478_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v___x_1477_);
v___x_1479_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1478_;
}
v_reusejp_1478_:
{
return v___x_1479_;
}
}
}
}
}
else
{
lean_object* v_ks_1509_; lean_object* v_vs_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1528_; 
v_ks_1509_ = lean_ctor_get(v_x_1458_, 0);
v_vs_1510_ = lean_ctor_get(v_x_1458_, 1);
v_isSharedCheck_1528_ = !lean_is_exclusive(v_x_1458_);
if (v_isSharedCheck_1528_ == 0)
{
v___x_1512_ = v_x_1458_;
v_isShared_1513_ = v_isSharedCheck_1528_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_vs_1510_);
lean_inc(v_ks_1509_);
lean_dec(v_x_1458_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1528_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v_ks_1509_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v_vs_1510_);
v___x_1515_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
lean_object* v_newNode_1516_; size_t v___x_1517_; uint8_t v___x_1518_; 
v_newNode_1516_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v___x_1515_, v_x_1461_, v_x_1462_);
v___x_1517_ = ((size_t)7ULL);
v___x_1518_ = lean_usize_dec_le(v___x_1517_, v_x_1460_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; lean_object* v___x_1520_; uint8_t v___x_1521_; 
v___x_1519_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1516_);
v___x_1520_ = lean_unsigned_to_nat(4u);
v___x_1521_ = lean_nat_dec_lt(v___x_1519_, v___x_1520_);
lean_dec(v___x_1519_);
if (v___x_1521_ == 0)
{
lean_object* v_ks_1522_; lean_object* v_vs_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v_ks_1522_ = lean_ctor_get(v_newNode_1516_, 0);
lean_inc_ref(v_ks_1522_);
v_vs_1523_ = lean_ctor_get(v_newNode_1516_, 1);
lean_inc_ref(v_vs_1523_);
lean_dec_ref(v_newNode_1516_);
v___x_1524_ = lean_unsigned_to_nat(0u);
v___x_1525_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_1526_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_x_1460_, v_ks_1522_, v_vs_1523_, v___x_1524_, v___x_1525_);
lean_dec_ref(v_vs_1523_);
lean_dec_ref(v_ks_1522_);
return v___x_1526_;
}
else
{
return v_newNode_1516_;
}
}
else
{
return v_newNode_1516_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(size_t v_depth_1529_, lean_object* v_keys_1530_, lean_object* v_vals_1531_, lean_object* v_i_1532_, lean_object* v_entries_1533_){
_start:
{
lean_object* v___x_1534_; uint8_t v___x_1535_; 
v___x_1534_ = lean_array_get_size(v_keys_1530_);
v___x_1535_ = lean_nat_dec_lt(v_i_1532_, v___x_1534_);
if (v___x_1535_ == 0)
{
lean_dec(v_i_1532_);
return v_entries_1533_;
}
else
{
lean_object* v_k_1536_; lean_object* v_v_1537_; uint64_t v___x_1538_; size_t v_h_1539_; size_t v___x_1540_; lean_object* v___x_1541_; size_t v___x_1542_; size_t v___x_1543_; size_t v___x_1544_; size_t v_h_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
v_k_1536_ = lean_array_fget_borrowed(v_keys_1530_, v_i_1532_);
v_v_1537_ = lean_array_fget_borrowed(v_vals_1531_, v_i_1532_);
v___x_1538_ = lean_string_hash(v_k_1536_);
v_h_1539_ = lean_uint64_to_usize(v___x_1538_);
v___x_1540_ = ((size_t)5ULL);
v___x_1541_ = lean_unsigned_to_nat(1u);
v___x_1542_ = ((size_t)1ULL);
v___x_1543_ = lean_usize_sub(v_depth_1529_, v___x_1542_);
v___x_1544_ = lean_usize_mul(v___x_1540_, v___x_1543_);
v_h_1545_ = lean_usize_shift_right(v_h_1539_, v___x_1544_);
v___x_1546_ = lean_nat_add(v_i_1532_, v___x_1541_);
lean_dec(v_i_1532_);
lean_inc(v_v_1537_);
lean_inc(v_k_1536_);
v___x_1547_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_entries_1533_, v_h_1545_, v_depth_1529_, v_k_1536_, v_v_1537_);
v_i_1532_ = v___x_1546_;
v_entries_1533_ = v___x_1547_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_1549_, lean_object* v_keys_1550_, lean_object* v_vals_1551_, lean_object* v_i_1552_, lean_object* v_entries_1553_){
_start:
{
size_t v_depth_boxed_1554_; lean_object* v_res_1555_; 
v_depth_boxed_1554_ = lean_unbox_usize(v_depth_1549_);
lean_dec(v_depth_1549_);
v_res_1555_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_boxed_1554_, v_keys_1550_, v_vals_1551_, v_i_1552_, v_entries_1553_);
lean_dec_ref(v_vals_1551_);
lean_dec_ref(v_keys_1550_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___boxed(lean_object* v_x_1556_, lean_object* v_x_1557_, lean_object* v_x_1558_, lean_object* v_x_1559_, lean_object* v_x_1560_){
_start:
{
size_t v_x_1941__boxed_1561_; size_t v_x_1942__boxed_1562_; lean_object* v_res_1563_; 
v_x_1941__boxed_1561_ = lean_unbox_usize(v_x_1557_);
lean_dec(v_x_1557_);
v_x_1942__boxed_1562_ = lean_unbox_usize(v_x_1558_);
lean_dec(v_x_1558_);
v_res_1563_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1556_, v_x_1941__boxed_1561_, v_x_1942__boxed_1562_, v_x_1559_, v_x_1560_);
return v_res_1563_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(lean_object* v_x_1564_, lean_object* v_x_1565_, lean_object* v_x_1566_){
_start:
{
uint64_t v___x_1567_; size_t v___x_1568_; size_t v___x_1569_; lean_object* v___x_1570_; 
v___x_1567_ = lean_string_hash(v_x_1565_);
v___x_1568_ = lean_uint64_to_usize(v___x_1567_);
v___x_1569_ = ((size_t)1ULL);
v___x_1570_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1564_, v___x_1568_, v___x_1569_, v_x_1565_, v_x_1566_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(lean_object* v_m_1575_, lean_object* v_libDir_1576_, lean_object* v_exact_x3f_1577_, lean_object* v_mod_1578_){
_start:
{
lean_object* v___x_1583_; lean_object* v_contrib_1584_; lean_object* v___x_1585_; uint8_t v___x_1586_; 
v___x_1583_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__0));
lean_inc(v_mod_1578_);
v_contrib_1584_ = l_Lake_Usage_libRelPath(v_mod_1578_, v___x_1583_);
lean_inc_ref(v_contrib_1584_);
lean_inc_ref(v_libDir_1576_);
v___x_1585_ = l_System_FilePath_join(v_libDir_1576_, v_contrib_1584_);
v___x_1586_ = l_System_FilePath_pathExists(v___x_1585_);
if (v___x_1586_ == 0)
{
lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; 
lean_dec_ref(v___x_1585_);
lean_dec_ref(v_contrib_1584_);
v___x_1587_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
v___x_1588_ = l_Lake_Usage_libRelPath(v_mod_1578_, v___x_1587_);
v___x_1589_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__2));
v___x_1590_ = lean_string_append(v___x_1589_, v___x_1588_);
v___x_1591_ = lean_apply_1(v_exact_x3f_1577_, v___x_1590_);
if (lean_obj_tag(v___x_1591_) == 1)
{
lean_object* v_val_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1649_; 
v_val_1592_ = lean_ctor_get(v___x_1591_, 0);
v_isSharedCheck_1649_ = !lean_is_exclusive(v___x_1591_);
if (v_isSharedCheck_1649_ == 0)
{
v___x_1594_ = v___x_1591_;
v_isShared_1595_ = v_isSharedCheck_1649_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_val_1592_);
lean_dec(v___x_1591_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1649_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = l_System_FilePath_join(v_libDir_1576_, v___x_1588_);
v___x_1597_ = l_Lake_sha256File(v___x_1596_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v_a_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1639_; 
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1600_ = v___x_1597_;
v_isShared_1601_ = v_isSharedCheck_1639_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_a_1598_);
lean_dec(v___x_1597_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1639_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
uint8_t v___x_1602_; 
v___x_1602_ = lean_string_dec_eq(v_a_1598_, v_val_1592_);
lean_dec(v_val_1592_);
lean_dec(v_a_1598_);
if (v___x_1602_ == 0)
{
lean_object* v___x_1603_; lean_object* v___x_1605_; 
lean_dec_ref(v___x_1596_);
lean_del_object(v___x_1594_);
v___x_1603_ = lean_box(0);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 0, v___x_1603_);
v___x_1605_ = v___x_1600_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v___x_1603_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
else
{
lean_object* v___x_1607_; 
lean_del_object(v___x_1600_);
v___x_1607_ = l_Lean_readModuleData(v___x_1596_);
lean_dec_ref(v___x_1596_);
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_object* v_a_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1629_; 
v_a_1608_ = lean_ctor_get(v___x_1607_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1629_ == 0)
{
v___x_1610_ = v___x_1607_;
v_isShared_1611_ = v_isSharedCheck_1629_;
goto v_resetjp_1609_;
}
else
{
lean_inc(v_a_1608_);
lean_dec(v___x_1607_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1629_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v_fst_1612_; lean_object* v___x_1614_; uint8_t v_isShared_1615_; uint8_t v_isSharedCheck_1627_; 
v_fst_1612_ = lean_ctor_get(v_a_1608_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_a_1608_);
if (v_isSharedCheck_1627_ == 0)
{
lean_object* v_unused_1628_; 
v_unused_1628_ = lean_ctor_get(v_a_1608_, 1);
lean_dec(v_unused_1628_);
v___x_1614_ = v_a_1608_;
v_isShared_1615_ = v_isSharedCheck_1627_;
goto v_resetjp_1613_;
}
else
{
lean_inc(v_fst_1612_);
lean_dec(v_a_1608_);
v___x_1614_ = lean_box(0);
v_isShared_1615_ = v_isSharedCheck_1627_;
goto v_resetjp_1613_;
}
v_resetjp_1613_:
{
lean_object* v_imports_1616_; lean_object* v___x_1617_; lean_object* v___x_1619_; 
v_imports_1616_ = lean_ctor_get(v_fst_1612_, 0);
lean_inc_ref(v_imports_1616_);
lean_dec(v_fst_1612_);
v___x_1617_ = lean_box(0);
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 1, v___x_1617_);
lean_ctor_set(v___x_1614_, 0, v_imports_1616_);
v___x_1619_ = v___x_1614_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_imports_1616_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v___x_1617_);
v___x_1619_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
lean_object* v___x_1621_; 
if (v_isShared_1595_ == 0)
{
lean_ctor_set(v___x_1594_, 0, v___x_1619_);
v___x_1621_ = v___x_1594_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v___x_1619_);
v___x_1621_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
lean_object* v___x_1623_; 
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 0, v___x_1621_);
v___x_1623_ = v___x_1610_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v___x_1621_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
}
}
}
}
else
{
lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1637_; 
lean_del_object(v___x_1594_);
v_isSharedCheck_1637_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1637_ == 0)
{
lean_object* v_unused_1638_; 
v_unused_1638_ = lean_ctor_get(v___x_1607_, 0);
lean_dec(v_unused_1638_);
v___x_1631_ = v___x_1607_;
v_isShared_1632_ = v_isSharedCheck_1637_;
goto v_resetjp_1630_;
}
else
{
lean_dec(v___x_1607_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1637_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v___x_1633_; lean_object* v___x_1635_; 
v___x_1633_ = lean_box(0);
if (v_isShared_1632_ == 0)
{
lean_ctor_set_tag(v___x_1631_, 0);
lean_ctor_set(v___x_1631_, 0, v___x_1633_);
v___x_1635_ = v___x_1631_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1636_; 
v_reuseFailAlloc_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1636_, 0, v___x_1633_);
v___x_1635_ = v_reuseFailAlloc_1636_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
return v___x_1635_;
}
}
}
}
}
}
else
{
lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1647_; 
lean_dec_ref(v___x_1596_);
lean_del_object(v___x_1594_);
lean_dec(v_val_1592_);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1647_ == 0)
{
lean_object* v_unused_1648_; 
v_unused_1648_ = lean_ctor_get(v___x_1597_, 0);
lean_dec(v_unused_1648_);
v___x_1641_ = v___x_1597_;
v_isShared_1642_ = v_isSharedCheck_1647_;
goto v_resetjp_1640_;
}
else
{
lean_dec(v___x_1597_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1647_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1645_; 
v___x_1643_ = lean_box(0);
if (v_isShared_1642_ == 0)
{
lean_ctor_set_tag(v___x_1641_, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1643_);
v___x_1645_ = v___x_1641_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1643_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
}
else
{
lean_object* v___x_1650_; lean_object* v___x_1651_; 
lean_dec(v___x_1591_);
lean_dec_ref(v___x_1588_);
lean_dec_ref(v_libDir_1576_);
v___x_1650_ = lean_box(0);
v___x_1651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1651_, 0, v___x_1650_);
return v___x_1651_;
}
}
else
{
lean_object* v___x_1652_; lean_object* v___x_1653_; 
lean_dec(v_mod_1578_);
lean_dec_ref(v_exact_x3f_1577_);
lean_dec_ref(v_libDir_1576_);
v___x_1652_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__3));
v___x_1653_ = l_Lake_Usage_decodeFileHead___redArg(v___x_1585_, v___x_1652_);
if (lean_obj_tag(v___x_1653_) == 0)
{
lean_object* v_a_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1677_; 
v_a_1654_ = lean_ctor_get(v___x_1653_, 0);
v_isSharedCheck_1677_ = !lean_is_exclusive(v___x_1653_);
if (v_isSharedCheck_1677_ == 0)
{
v___x_1656_ = v___x_1653_;
v_isShared_1657_ = v_isSharedCheck_1677_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_a_1654_);
lean_dec(v___x_1653_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1677_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
if (lean_obj_tag(v_a_1654_) == 1)
{
lean_object* v_a_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1676_; 
v_a_1658_ = lean_ctor_get(v_a_1654_, 0);
v_isSharedCheck_1676_ = !lean_is_exclusive(v_a_1654_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1660_ = v_a_1654_;
v_isShared_1661_ = v_isSharedCheck_1676_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_a_1658_);
lean_dec(v_a_1654_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1676_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v_heads_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v_toContribHeader_1666_; lean_object* v_imports_1667_; lean_object* v___x_1669_; 
v_heads_1662_ = lean_ctor_get(v_m_1575_, 1);
v___x_1663_ = lean_st_ref_take(v_heads_1662_);
lean_inc(v_a_1658_);
v___x_1664_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v___x_1663_, v___x_1585_, v_a_1658_);
v___x_1665_ = lean_st_ref_put(v_heads_1662_, v___x_1664_);
v_toContribHeader_1666_ = lean_ctor_get(v_a_1658_, 0);
lean_inc_ref(v_toContribHeader_1666_);
lean_dec(v_a_1658_);
v_imports_1667_ = lean_ctor_get(v_toContribHeader_1666_, 1);
lean_inc_ref(v_imports_1667_);
lean_dec_ref(v_toContribHeader_1666_);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 0, v_contrib_1584_);
v___x_1669_ = v___x_1660_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_contrib_1584_);
v___x_1669_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1670_, 0, v_imports_1667_);
lean_ctor_set(v___x_1670_, 1, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1670_);
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 0, v___x_1671_);
v___x_1673_ = v___x_1656_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v___x_1671_);
v___x_1673_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
return v___x_1673_;
}
}
}
}
else
{
lean_del_object(v___x_1656_);
lean_dec(v_a_1654_);
lean_dec_ref(v___x_1585_);
lean_dec_ref(v_contrib_1584_);
goto v___jp_1580_;
}
}
}
else
{
lean_dec_ref_known(v___x_1653_, 1);
lean_dec_ref(v___x_1585_);
lean_dec_ref(v_contrib_1584_);
goto v___jp_1580_;
}
}
v___jp_1580_:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1581_ = lean_box(0);
v___x_1582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
return v___x_1582_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___boxed(lean_object* v_m_1678_, lean_object* v_libDir_1679_, lean_object* v_exact_x3f_1680_, lean_object* v_mod_1681_, lean_object* v_a_1682_){
_start:
{
lean_object* v_res_1683_; 
v_res_1683_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_1678_, v_libDir_1679_, v_exact_x3f_1680_, v_mod_1681_);
lean_dec_ref(v_m_1678_);
return v_res_1683_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0(lean_object* v_00_u03b2_1684_, lean_object* v_x_1685_, lean_object* v_x_1686_, lean_object* v_x_1687_){
_start:
{
lean_object* v___x_1688_; 
v___x_1688_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_x_1685_, v_x_1686_, v_x_1687_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(lean_object* v_00_u03b2_1689_, lean_object* v_x_1690_, size_t v_x_1691_, size_t v_x_1692_, lean_object* v_x_1693_, lean_object* v_x_1694_){
_start:
{
lean_object* v___x_1695_; 
v___x_1695_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg(v_x_1690_, v_x_1691_, v_x_1692_, v_x_1693_, v_x_1694_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1696_, lean_object* v_x_1697_, lean_object* v_x_1698_, lean_object* v_x_1699_, lean_object* v_x_1700_, lean_object* v_x_1701_){
_start:
{
size_t v_x_2319__boxed_1702_; size_t v_x_2320__boxed_1703_; lean_object* v_res_1704_; 
v_x_2319__boxed_1702_ = lean_unbox_usize(v_x_1698_);
lean_dec(v_x_1698_);
v_x_2320__boxed_1703_ = lean_unbox_usize(v_x_1699_);
lean_dec(v_x_1699_);
v_res_1704_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0(v_00_u03b2_1696_, v_x_1697_, v_x_2319__boxed_1702_, v_x_2320__boxed_1703_, v_x_1700_, v_x_1701_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1705_, lean_object* v_n_1706_, lean_object* v_k_1707_, lean_object* v_v_1708_){
_start:
{
lean_object* v___x_1709_; 
v___x_1709_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1___redArg(v_n_1706_, v_k_1707_, v_v_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1710_, size_t v_depth_1711_, lean_object* v_keys_1712_, lean_object* v_vals_1713_, lean_object* v_heq_1714_, lean_object* v_i_1715_, lean_object* v_entries_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___redArg(v_depth_1711_, v_keys_1712_, v_vals_1713_, v_i_1715_, v_entries_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1718_, lean_object* v_depth_1719_, lean_object* v_keys_1720_, lean_object* v_vals_1721_, lean_object* v_heq_1722_, lean_object* v_i_1723_, lean_object* v_entries_1724_){
_start:
{
size_t v_depth_boxed_1725_; lean_object* v_res_1726_; 
v_depth_boxed_1725_ = lean_unbox_usize(v_depth_1719_);
lean_dec(v_depth_1719_);
v_res_1726_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__2(v_00_u03b2_1718_, v_depth_boxed_1725_, v_keys_1720_, v_vals_1721_, v_heq_1722_, v_i_1723_, v_entries_1724_);
lean_dec_ref(v_vals_1721_);
lean_dec_ref(v_keys_1720_);
return v_res_1726_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1727_, lean_object* v_x_1728_, lean_object* v_x_1729_, lean_object* v_x_1730_, lean_object* v_x_1731_){
_start:
{
lean_object* v___x_1732_; 
v___x_1732_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0_spec__1_spec__2___redArg(v_x_1728_, v_x_1729_, v_x_1730_, v_x_1731_);
return v___x_1732_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(lean_object* v_mod_1733_, lean_object* v_libDir_1734_, lean_object* v_ext_1735_){
_start:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; uint8_t v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; 
v___x_1737_ = l_Lake_Usage_libRelPath(v_mod_1733_, v_ext_1735_);
v___x_1738_ = l_System_FilePath_join(v_libDir_1734_, v___x_1737_);
v___x_1739_ = l_System_FilePath_pathExists(v___x_1738_);
lean_dec_ref(v___x_1738_);
v___x_1740_ = lean_box(v___x_1739_);
v___x_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1740_);
return v___x_1741_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed(lean_object* v_mod_1742_, lean_object* v_libDir_1743_, lean_object* v_ext_1744_, lean_object* v___y_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_1742_, v_libDir_1743_, v_ext_1744_);
lean_dec_ref(v_ext_1744_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(lean_object* v_snd_1751_, lean_object* v_fst_1752_, lean_object* v___f_1753_, lean_object* v_mod_1754_, lean_object* v_____r_1755_, lean_object* v_data_1756_){
_start:
{
lean_object* v___y_1759_; lean_object* v_ir_1764_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1775_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_1776_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__1));
lean_inc_ref(v___f_1753_);
v___x_1777_ = lean_apply_2(v___f_1753_, v___x_1776_, lean_box(0));
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_object* v_a_1778_; uint8_t v___x_1779_; 
v_a_1778_ = lean_ctor_get(v___x_1777_, 0);
lean_inc(v_a_1778_);
lean_dec_ref_known(v___x_1777_, 1);
v___x_1779_ = lean_unbox(v_a_1778_);
lean_dec(v_a_1778_);
if (v___x_1779_ == 0)
{
lean_dec(v_mod_1754_);
lean_dec_ref(v___f_1753_);
v_ir_1764_ = v___x_1775_;
goto v___jp_1763_;
}
else
{
lean_object* v___x_1780_; lean_object* v___x_1781_; 
v___x_1780_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__2));
v___x_1781_ = lean_apply_2(v___f_1753_, v___x_1780_, lean_box(0));
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v_a_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___y_1788_; uint8_t v___x_1790_; 
v_a_1782_ = lean_ctor_get(v___x_1781_, 0);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1781_, 1);
lean_inc(v_mod_1754_);
v___x_1783_ = l_Lake_Usage_libRelPath(v_mod_1754_, v___x_1776_);
v___x_1784_ = lean_unsigned_to_nat(1u);
v___x_1785_ = lean_mk_empty_array_with_capacity(v___x_1784_);
lean_inc_ref(v___x_1785_);
v___x_1786_ = lean_array_push(v___x_1785_, v___x_1783_);
v___x_1790_ = lean_unbox(v_a_1782_);
lean_dec(v_a_1782_);
if (v___x_1790_ == 0)
{
lean_dec_ref(v___x_1785_);
lean_dec(v_mod_1754_);
v___y_1788_ = v___x_1775_;
goto v___jp_1787_;
}
else
{
lean_object* v___x_1791_; lean_object* v___x_1792_; 
v___x_1791_ = l_Lake_Usage_libRelPath(v_mod_1754_, v___x_1780_);
v___x_1792_ = lean_array_push(v___x_1785_, v___x_1791_);
v___y_1788_ = v___x_1792_;
goto v___jp_1787_;
}
v___jp_1787_:
{
lean_object* v___x_1789_; 
v___x_1789_ = l_Array_append___redArg(v___x_1786_, v___y_1788_);
lean_dec_ref(v___y_1788_);
v_ir_1764_ = v___x_1789_;
goto v___jp_1763_;
}
}
else
{
lean_object* v_a_1793_; lean_object* v___x_1795_; uint8_t v_isShared_1796_; uint8_t v_isSharedCheck_1800_; 
lean_dec_ref(v_data_1756_);
lean_dec(v_mod_1754_);
lean_dec_ref(v_fst_1752_);
lean_dec(v_snd_1751_);
v_a_1793_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1800_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1795_ = v___x_1781_;
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
else
{
lean_inc(v_a_1793_);
lean_dec(v___x_1781_);
v___x_1795_ = lean_box(0);
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
v_resetjp_1794_:
{
lean_object* v___x_1798_; 
if (v_isShared_1796_ == 0)
{
v___x_1798_ = v___x_1795_;
goto v_reusejp_1797_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v_a_1793_);
v___x_1798_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1797_;
}
v_reusejp_1797_:
{
return v___x_1798_;
}
}
}
}
}
else
{
lean_object* v_a_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1808_; 
lean_dec_ref(v_data_1756_);
lean_dec(v_mod_1754_);
lean_dec_ref(v___f_1753_);
lean_dec_ref(v_fst_1752_);
lean_dec(v_snd_1751_);
v_a_1801_ = lean_ctor_get(v___x_1777_, 0);
v_isSharedCheck_1808_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1808_ == 0)
{
v___x_1803_ = v___x_1777_;
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_a_1801_);
lean_dec(v___x_1777_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v___x_1806_; 
if (v_isShared_1804_ == 0)
{
v___x_1806_ = v___x_1803_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v_a_1801_);
v___x_1806_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
return v___x_1806_;
}
}
}
v___jp_1758_:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1760_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1760_, 0, v___y_1759_);
lean_ctor_set(v___x_1760_, 1, v_snd_1751_);
lean_ctor_set(v___x_1760_, 2, v_fst_1752_);
v___x_1761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
v___x_1762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1762_, 0, v___x_1761_);
return v___x_1762_;
}
v___jp_1763_:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; uint8_t v___x_1767_; 
v___x_1765_ = lean_array_get_size(v_ir_1764_);
v___x_1766_ = lean_unsigned_to_nat(0u);
v___x_1767_ = lean_nat_dec_eq(v___x_1765_, v___x_1766_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1768_ = lean_unsigned_to_nat(2u);
v___x_1769_ = lean_mk_empty_array_with_capacity(v___x_1768_);
v___x_1770_ = lean_array_push(v___x_1769_, v_data_1756_);
v___x_1771_ = lean_array_push(v___x_1770_, v_ir_1764_);
v___y_1759_ = v___x_1771_;
goto v___jp_1758_;
}
else
{
lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; 
lean_dec_ref(v_ir_1764_);
v___x_1772_ = lean_unsigned_to_nat(1u);
v___x_1773_ = lean_mk_empty_array_with_capacity(v___x_1772_);
v___x_1774_ = lean_array_push(v___x_1773_, v_data_1756_);
v___y_1759_ = v___x_1774_;
goto v___jp_1758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___boxed(lean_object* v_snd_1809_, lean_object* v_fst_1810_, lean_object* v___f_1811_, lean_object* v_mod_1812_, lean_object* v_____r_1813_, lean_object* v_data_1814_, lean_object* v___y_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_1809_, v_fst_1810_, v___f_1811_, v_mod_1812_, v_____r_1813_, v_data_1814_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(lean_object* v_keys_1817_, lean_object* v_vals_1818_, lean_object* v_i_1819_, lean_object* v_k_1820_){
_start:
{
lean_object* v___x_1825_; uint8_t v___x_1826_; 
v___x_1825_ = lean_array_get_size(v_keys_1817_);
v___x_1826_ = lean_nat_dec_lt(v_i_1819_, v___x_1825_);
if (v___x_1826_ == 0)
{
lean_object* v___x_1827_; 
lean_dec(v_i_1819_);
v___x_1827_ = lean_box(0);
return v___x_1827_;
}
else
{
lean_object* v_fst_1828_; lean_object* v_snd_1829_; lean_object* v_k_x27_1830_; lean_object* v_fst_1831_; lean_object* v_snd_1832_; uint8_t v___x_1833_; 
v_fst_1828_ = lean_ctor_get(v_k_1820_, 0);
v_snd_1829_ = lean_ctor_get(v_k_1820_, 1);
v_k_x27_1830_ = lean_array_fget_borrowed(v_keys_1817_, v_i_1819_);
v_fst_1831_ = lean_ctor_get(v_k_x27_1830_, 0);
v_snd_1832_ = lean_ctor_get(v_k_x27_1830_, 1);
v___x_1833_ = lean_string_dec_eq(v_fst_1828_, v_fst_1831_);
if (v___x_1833_ == 0)
{
goto v___jp_1821_;
}
else
{
uint8_t v___x_1834_; 
v___x_1834_ = lean_name_eq(v_snd_1829_, v_snd_1832_);
if (v___x_1834_ == 0)
{
goto v___jp_1821_;
}
else
{
lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1835_ = lean_array_fget_borrowed(v_vals_1818_, v_i_1819_);
lean_dec(v_i_1819_);
lean_inc(v___x_1835_);
v___x_1836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1835_);
return v___x_1836_;
}
}
}
v___jp_1821_:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1822_ = lean_unsigned_to_nat(1u);
v___x_1823_ = lean_nat_add(v_i_1819_, v___x_1822_);
lean_dec(v_i_1819_);
v_i_1819_ = v___x_1823_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_keys_1837_, lean_object* v_vals_1838_, lean_object* v_i_1839_, lean_object* v_k_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_1837_, v_vals_1838_, v_i_1839_, v_k_1840_);
lean_dec_ref(v_k_1840_);
lean_dec_ref(v_vals_1838_);
lean_dec_ref(v_keys_1837_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(lean_object* v_x_1842_, size_t v_x_1843_, lean_object* v_x_1844_){
_start:
{
if (lean_obj_tag(v_x_1842_) == 0)
{
lean_object* v_es_1845_; lean_object* v___x_1846_; size_t v___x_1847_; size_t v___x_1848_; lean_object* v_j_1849_; lean_object* v___x_1850_; 
v_es_1845_ = lean_ctor_get(v_x_1842_, 0);
v___x_1846_ = lean_box(2);
v___x_1847_ = ((size_t)31ULL);
v___x_1848_ = lean_usize_land(v_x_1843_, v___x_1847_);
v_j_1849_ = lean_usize_to_nat(v___x_1848_);
v___x_1850_ = lean_array_get_borrowed(v___x_1846_, v_es_1845_, v_j_1849_);
lean_dec(v_j_1849_);
switch(lean_obj_tag(v___x_1850_))
{
case 0:
{
lean_object* v_key_1851_; lean_object* v_val_1852_; lean_object* v_fst_1853_; lean_object* v_snd_1854_; lean_object* v_fst_1855_; lean_object* v_snd_1856_; uint8_t v___x_1857_; 
v_key_1851_ = lean_ctor_get(v___x_1850_, 0);
v_val_1852_ = lean_ctor_get(v___x_1850_, 1);
v_fst_1853_ = lean_ctor_get(v_x_1844_, 0);
v_snd_1854_ = lean_ctor_get(v_x_1844_, 1);
v_fst_1855_ = lean_ctor_get(v_key_1851_, 0);
v_snd_1856_ = lean_ctor_get(v_key_1851_, 1);
v___x_1857_ = lean_string_dec_eq(v_fst_1853_, v_fst_1855_);
if (v___x_1857_ == 0)
{
lean_object* v___x_1858_; 
v___x_1858_ = lean_box(0);
return v___x_1858_;
}
else
{
uint8_t v___x_1859_; 
v___x_1859_ = lean_name_eq(v_snd_1854_, v_snd_1856_);
if (v___x_1859_ == 0)
{
lean_object* v___x_1860_; 
v___x_1860_ = lean_box(0);
return v___x_1860_;
}
else
{
lean_object* v___x_1861_; 
lean_inc(v_val_1852_);
v___x_1861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1861_, 0, v_val_1852_);
return v___x_1861_;
}
}
}
case 1:
{
lean_object* v_node_1862_; size_t v___x_1863_; size_t v___x_1864_; 
v_node_1862_ = lean_ctor_get(v___x_1850_, 0);
v___x_1863_ = ((size_t)5ULL);
v___x_1864_ = lean_usize_shift_right(v_x_1843_, v___x_1863_);
v_x_1842_ = v_node_1862_;
v_x_1843_ = v___x_1864_;
goto _start;
}
default: 
{
lean_object* v___x_1866_; 
v___x_1866_ = lean_box(0);
return v___x_1866_;
}
}
}
else
{
lean_object* v_ks_1867_; lean_object* v_vs_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
v_ks_1867_ = lean_ctor_get(v_x_1842_, 0);
v_vs_1868_ = lean_ctor_get(v_x_1842_, 1);
v___x_1869_ = lean_unsigned_to_nat(0u);
v___x_1870_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_ks_1867_, v_vs_1868_, v___x_1869_, v_x_1844_);
return v___x_1870_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_x_1871_, lean_object* v_x_1872_, lean_object* v_x_1873_){
_start:
{
size_t v_x_2633__boxed_1874_; lean_object* v_res_1875_; 
v_x_2633__boxed_1874_ = lean_unbox_usize(v_x_1872_);
lean_dec(v_x_1872_);
v_res_1875_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_1871_, v_x_2633__boxed_1874_, v_x_1873_);
lean_dec_ref(v_x_1873_);
lean_dec_ref(v_x_1871_);
return v_res_1875_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(lean_object* v_x_1876_, lean_object* v_x_1877_){
_start:
{
lean_object* v_fst_1878_; lean_object* v_snd_1879_; uint64_t v___x_1880_; uint64_t v___y_1882_; 
v_fst_1878_ = lean_ctor_get(v_x_1877_, 0);
v_snd_1879_ = lean_ctor_get(v_x_1877_, 1);
v___x_1880_ = lean_string_hash(v_fst_1878_);
if (lean_obj_tag(v_snd_1879_) == 0)
{
uint64_t v___x_1886_; 
v___x_1886_ = 1723ULL;
v___y_1882_ = v___x_1886_;
goto v___jp_1881_;
}
else
{
uint64_t v_hash_1887_; 
v_hash_1887_ = lean_ctor_get_uint64(v_snd_1879_, sizeof(void*)*2);
v___y_1882_ = v_hash_1887_;
goto v___jp_1881_;
}
v___jp_1881_:
{
uint64_t v___x_1883_; size_t v___x_1884_; lean_object* v___x_1885_; 
v___x_1883_ = lean_uint64_mix_hash(v___x_1880_, v___y_1882_);
v___x_1884_ = lean_uint64_to_usize(v___x_1883_);
v___x_1885_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_1876_, v___x_1884_, v_x_1877_);
return v___x_1885_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg___boxed(lean_object* v_x_1888_, lean_object* v_x_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_1888_, v_x_1889_);
lean_dec_ref(v_x_1889_);
lean_dec_ref(v_x_1888_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_1891_, lean_object* v_x_1892_, lean_object* v_x_1893_, lean_object* v_x_1894_){
_start:
{
lean_object* v_ks_1895_; lean_object* v_vs_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1928_; 
v_ks_1895_ = lean_ctor_get(v_x_1891_, 0);
v_vs_1896_ = lean_ctor_get(v_x_1891_, 1);
v_isSharedCheck_1928_ = !lean_is_exclusive(v_x_1891_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1898_ = v_x_1891_;
v_isShared_1899_ = v_isSharedCheck_1928_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_vs_1896_);
lean_inc(v_ks_1895_);
lean_dec(v_x_1891_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1928_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1907_; uint8_t v___x_1908_; 
v___x_1907_ = lean_array_get_size(v_ks_1895_);
v___x_1908_ = lean_nat_dec_lt(v_x_1892_, v___x_1907_);
if (v___x_1908_ == 0)
{
lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
lean_del_object(v___x_1898_);
lean_dec(v_x_1892_);
v___x_1909_ = lean_array_push(v_ks_1895_, v_x_1893_);
v___x_1910_ = lean_array_push(v_vs_1896_, v_x_1894_);
v___x_1911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1909_);
lean_ctor_set(v___x_1911_, 1, v___x_1910_);
return v___x_1911_;
}
else
{
lean_object* v_fst_1912_; lean_object* v_snd_1913_; lean_object* v_k_x27_1914_; lean_object* v_fst_1915_; lean_object* v_snd_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1927_; 
v_fst_1912_ = lean_ctor_get(v_x_1893_, 0);
v_snd_1913_ = lean_ctor_get(v_x_1893_, 1);
v_k_x27_1914_ = lean_array_fget(v_ks_1895_, v_x_1892_);
v_fst_1915_ = lean_ctor_get(v_k_x27_1914_, 0);
v_snd_1916_ = lean_ctor_get(v_k_x27_1914_, 1);
v_isSharedCheck_1927_ = !lean_is_exclusive(v_k_x27_1914_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1918_ = v_k_x27_1914_;
v_isShared_1919_ = v_isSharedCheck_1927_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_snd_1916_);
lean_inc(v_fst_1915_);
lean_dec(v_k_x27_1914_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1927_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
uint8_t v___x_1920_; 
v___x_1920_ = lean_string_dec_eq(v_fst_1912_, v_fst_1915_);
lean_dec(v_fst_1915_);
if (v___x_1920_ == 0)
{
lean_del_object(v___x_1918_);
lean_dec(v_snd_1916_);
goto v___jp_1900_;
}
else
{
uint8_t v___x_1921_; 
v___x_1921_ = lean_name_eq(v_snd_1913_, v_snd_1916_);
lean_dec(v_snd_1916_);
if (v___x_1921_ == 0)
{
lean_del_object(v___x_1918_);
goto v___jp_1900_;
}
else
{
lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1925_; 
lean_del_object(v___x_1898_);
v___x_1922_ = lean_array_fset(v_ks_1895_, v_x_1892_, v_x_1893_);
v___x_1923_ = lean_array_fset(v_vs_1896_, v_x_1892_, v_x_1894_);
lean_dec(v_x_1892_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set_tag(v___x_1918_, 1);
lean_ctor_set(v___x_1918_, 1, v___x_1923_);
lean_ctor_set(v___x_1918_, 0, v___x_1922_);
v___x_1925_ = v___x_1918_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1922_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v___x_1923_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
}
}
v___jp_1900_:
{
lean_object* v___x_1902_; 
if (v_isShared_1899_ == 0)
{
v___x_1902_ = v___x_1898_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1906_; 
v_reuseFailAlloc_1906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1906_, 0, v_ks_1895_);
lean_ctor_set(v_reuseFailAlloc_1906_, 1, v_vs_1896_);
v___x_1902_ = v_reuseFailAlloc_1906_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1903_ = lean_unsigned_to_nat(1u);
v___x_1904_ = lean_nat_add(v_x_1892_, v___x_1903_);
lean_dec(v_x_1892_);
v_x_1891_ = v___x_1902_;
v_x_1892_ = v___x_1904_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1929_, lean_object* v_k_1930_, lean_object* v_v_1931_){
_start:
{
lean_object* v___x_1932_; lean_object* v___x_1933_; 
v___x_1932_ = lean_unsigned_to_nat(0u);
v___x_1933_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_n_1929_, v___x_1932_, v_k_1930_, v_v_1931_);
return v___x_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(lean_object* v_x_1934_, size_t v_x_1935_, size_t v_x_1936_, lean_object* v_x_1937_, lean_object* v_x_1938_){
_start:
{
if (lean_obj_tag(v_x_1934_) == 0)
{
lean_object* v_es_1939_; size_t v___x_1940_; size_t v___x_1941_; lean_object* v_j_1942_; lean_object* v___x_1943_; uint8_t v___x_1944_; 
v_es_1939_ = lean_ctor_get(v_x_1934_, 0);
v___x_1940_ = ((size_t)31ULL);
v___x_1941_ = lean_usize_land(v_x_1935_, v___x_1940_);
v_j_1942_ = lean_usize_to_nat(v___x_1941_);
v___x_1943_ = lean_array_get_size(v_es_1939_);
v___x_1944_ = lean_nat_dec_lt(v_j_1942_, v___x_1943_);
if (v___x_1944_ == 0)
{
lean_dec(v_j_1942_);
lean_dec(v_x_1938_);
lean_dec_ref(v_x_1937_);
return v_x_1934_;
}
else
{
lean_object* v___x_1946_; uint8_t v_isShared_1947_; uint8_t v_isSharedCheck_1989_; 
lean_inc_ref(v_es_1939_);
v_isSharedCheck_1989_ = !lean_is_exclusive(v_x_1934_);
if (v_isSharedCheck_1989_ == 0)
{
lean_object* v_unused_1990_; 
v_unused_1990_ = lean_ctor_get(v_x_1934_, 0);
lean_dec(v_unused_1990_);
v___x_1946_ = v_x_1934_;
v_isShared_1947_ = v_isSharedCheck_1989_;
goto v_resetjp_1945_;
}
else
{
lean_dec(v_x_1934_);
v___x_1946_ = lean_box(0);
v_isShared_1947_ = v_isSharedCheck_1989_;
goto v_resetjp_1945_;
}
v_resetjp_1945_:
{
lean_object* v_v_1948_; lean_object* v___x_1949_; lean_object* v_xs_x27_1950_; lean_object* v___y_1952_; 
v_v_1948_ = lean_array_fget(v_es_1939_, v_j_1942_);
v___x_1949_ = lean_box(0);
v_xs_x27_1950_ = lean_array_fset(v_es_1939_, v_j_1942_, v___x_1949_);
switch(lean_obj_tag(v_v_1948_))
{
case 0:
{
lean_object* v_key_1957_; lean_object* v_val_1958_; lean_object* v___x_1960_; uint8_t v_isShared_1961_; uint8_t v_isSharedCheck_1974_; 
v_key_1957_ = lean_ctor_get(v_v_1948_, 0);
v_val_1958_ = lean_ctor_get(v_v_1948_, 1);
v_isSharedCheck_1974_ = !lean_is_exclusive(v_v_1948_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1960_ = v_v_1948_;
v_isShared_1961_ = v_isSharedCheck_1974_;
goto v_resetjp_1959_;
}
else
{
lean_inc(v_val_1958_);
lean_inc(v_key_1957_);
lean_dec(v_v_1948_);
v___x_1960_ = lean_box(0);
v_isShared_1961_ = v_isSharedCheck_1974_;
goto v_resetjp_1959_;
}
v_resetjp_1959_:
{
lean_object* v_fst_1965_; lean_object* v_snd_1966_; lean_object* v_fst_1967_; lean_object* v_snd_1968_; uint8_t v___x_1969_; 
v_fst_1965_ = lean_ctor_get(v_x_1937_, 0);
v_snd_1966_ = lean_ctor_get(v_x_1937_, 1);
v_fst_1967_ = lean_ctor_get(v_key_1957_, 0);
v_snd_1968_ = lean_ctor_get(v_key_1957_, 1);
v___x_1969_ = lean_string_dec_eq(v_fst_1965_, v_fst_1967_);
if (v___x_1969_ == 0)
{
lean_del_object(v___x_1960_);
goto v___jp_1962_;
}
else
{
uint8_t v___x_1970_; 
v___x_1970_ = lean_name_eq(v_snd_1966_, v_snd_1968_);
if (v___x_1970_ == 0)
{
lean_del_object(v___x_1960_);
goto v___jp_1962_;
}
else
{
lean_object* v___x_1972_; 
lean_dec(v_val_1958_);
lean_dec(v_key_1957_);
if (v_isShared_1961_ == 0)
{
lean_ctor_set(v___x_1960_, 1, v_x_1938_);
lean_ctor_set(v___x_1960_, 0, v_x_1937_);
v___x_1972_ = v___x_1960_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v_x_1937_);
lean_ctor_set(v_reuseFailAlloc_1973_, 1, v_x_1938_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
v___y_1952_ = v___x_1972_;
goto v___jp_1951_;
}
}
}
v___jp_1962_:
{
lean_object* v___x_1963_; lean_object* v___x_1964_; 
v___x_1963_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1957_, v_val_1958_, v_x_1937_, v_x_1938_);
v___x_1964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1963_);
v___y_1952_ = v___x_1964_;
goto v___jp_1951_;
}
}
}
case 1:
{
lean_object* v_node_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1987_; 
v_node_1975_ = lean_ctor_get(v_v_1948_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v_v_1948_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1977_ = v_v_1948_;
v_isShared_1978_ = v_isSharedCheck_1987_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_node_1975_);
lean_dec(v_v_1948_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1987_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
size_t v___x_1979_; size_t v___x_1980_; size_t v___x_1981_; size_t v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1985_; 
v___x_1979_ = ((size_t)5ULL);
v___x_1980_ = lean_usize_shift_right(v_x_1935_, v___x_1979_);
v___x_1981_ = ((size_t)1ULL);
v___x_1982_ = lean_usize_add(v_x_1936_, v___x_1981_);
v___x_1983_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_node_1975_, v___x_1980_, v___x_1982_, v_x_1937_, v_x_1938_);
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 0, v___x_1983_);
v___x_1985_ = v___x_1977_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v___x_1983_);
v___x_1985_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
v___y_1952_ = v___x_1985_;
goto v___jp_1951_;
}
}
}
default: 
{
lean_object* v___x_1988_; 
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v_x_1937_);
lean_ctor_set(v___x_1988_, 1, v_x_1938_);
v___y_1952_ = v___x_1988_;
goto v___jp_1951_;
}
}
v___jp_1951_:
{
lean_object* v___x_1953_; lean_object* v___x_1955_; 
v___x_1953_ = lean_array_fset(v_xs_x27_1950_, v_j_1942_, v___y_1952_);
lean_dec(v_j_1942_);
if (v_isShared_1947_ == 0)
{
lean_ctor_set(v___x_1946_, 0, v___x_1953_);
v___x_1955_ = v___x_1946_;
goto v_reusejp_1954_;
}
else
{
lean_object* v_reuseFailAlloc_1956_; 
v_reuseFailAlloc_1956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1956_, 0, v___x_1953_);
v___x_1955_ = v_reuseFailAlloc_1956_;
goto v_reusejp_1954_;
}
v_reusejp_1954_:
{
return v___x_1955_;
}
}
}
}
}
else
{
lean_object* v_ks_1991_; lean_object* v_vs_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_2010_; 
v_ks_1991_ = lean_ctor_get(v_x_1934_, 0);
v_vs_1992_ = lean_ctor_get(v_x_1934_, 1);
v_isSharedCheck_2010_ = !lean_is_exclusive(v_x_1934_);
if (v_isSharedCheck_2010_ == 0)
{
v___x_1994_ = v_x_1934_;
v_isShared_1995_ = v_isSharedCheck_2010_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_vs_1992_);
lean_inc(v_ks_1991_);
lean_dec(v_x_1934_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_2010_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1997_; 
if (v_isShared_1995_ == 0)
{
v___x_1997_ = v___x_1994_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_2009_; 
v_reuseFailAlloc_2009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2009_, 0, v_ks_1991_);
lean_ctor_set(v_reuseFailAlloc_2009_, 1, v_vs_1992_);
v___x_1997_ = v_reuseFailAlloc_2009_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
lean_object* v_newNode_1998_; size_t v___x_1999_; uint8_t v___x_2000_; 
v_newNode_1998_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v___x_1997_, v_x_1937_, v_x_1938_);
v___x_1999_ = ((size_t)7ULL);
v___x_2000_ = lean_usize_dec_le(v___x_1999_, v_x_1936_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; uint8_t v___x_2003_; 
v___x_2001_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1998_);
v___x_2002_ = lean_unsigned_to_nat(4u);
v___x_2003_ = lean_nat_dec_lt(v___x_2001_, v___x_2002_);
lean_dec(v___x_2001_);
if (v___x_2003_ == 0)
{
lean_object* v_ks_2004_; lean_object* v_vs_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
v_ks_2004_ = lean_ctor_get(v_newNode_1998_, 0);
lean_inc_ref(v_ks_2004_);
v_vs_2005_ = lean_ctor_get(v_newNode_1998_, 1);
lean_inc_ref(v_vs_2005_);
lean_dec_ref(v_newNode_1998_);
v___x_2006_ = lean_unsigned_to_nat(0u);
v___x_2007_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0_spec__0___redArg___closed__0);
v___x_2008_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_x_1936_, v_ks_2004_, v_vs_2005_, v___x_2006_, v___x_2007_);
lean_dec_ref(v_vs_2005_);
lean_dec_ref(v_ks_2004_);
return v___x_2008_;
}
else
{
return v_newNode_1998_;
}
}
else
{
return v_newNode_1998_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(size_t v_depth_2011_, lean_object* v_keys_2012_, lean_object* v_vals_2013_, lean_object* v_i_2014_, lean_object* v_entries_2015_){
_start:
{
lean_object* v___x_2016_; uint8_t v___x_2017_; 
v___x_2016_ = lean_array_get_size(v_keys_2012_);
v___x_2017_ = lean_nat_dec_lt(v_i_2014_, v___x_2016_);
if (v___x_2017_ == 0)
{
lean_dec(v_i_2014_);
return v_entries_2015_;
}
else
{
lean_object* v_k_2018_; lean_object* v_fst_2019_; lean_object* v_snd_2020_; lean_object* v_v_2021_; uint64_t v___x_2022_; uint64_t v___y_2024_; 
v_k_2018_ = lean_array_fget_borrowed(v_keys_2012_, v_i_2014_);
v_fst_2019_ = lean_ctor_get(v_k_2018_, 0);
v_snd_2020_ = lean_ctor_get(v_k_2018_, 1);
v_v_2021_ = lean_array_fget_borrowed(v_vals_2013_, v_i_2014_);
v___x_2022_ = lean_string_hash(v_fst_2019_);
if (lean_obj_tag(v_snd_2020_) == 0)
{
uint64_t v___x_2036_; 
v___x_2036_ = 1723ULL;
v___y_2024_ = v___x_2036_;
goto v___jp_2023_;
}
else
{
uint64_t v_hash_2037_; 
v_hash_2037_ = lean_ctor_get_uint64(v_snd_2020_, sizeof(void*)*2);
v___y_2024_ = v_hash_2037_;
goto v___jp_2023_;
}
v___jp_2023_:
{
uint64_t v___x_2025_; size_t v_h_2026_; size_t v___x_2027_; lean_object* v___x_2028_; size_t v___x_2029_; size_t v___x_2030_; size_t v___x_2031_; size_t v_h_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; 
v___x_2025_ = lean_uint64_mix_hash(v___x_2022_, v___y_2024_);
v_h_2026_ = lean_uint64_to_usize(v___x_2025_);
v___x_2027_ = ((size_t)5ULL);
v___x_2028_ = lean_unsigned_to_nat(1u);
v___x_2029_ = ((size_t)1ULL);
v___x_2030_ = lean_usize_sub(v_depth_2011_, v___x_2029_);
v___x_2031_ = lean_usize_mul(v___x_2027_, v___x_2030_);
v_h_2032_ = lean_usize_shift_right(v_h_2026_, v___x_2031_);
v___x_2033_ = lean_nat_add(v_i_2014_, v___x_2028_);
lean_dec(v_i_2014_);
lean_inc(v_v_2021_);
lean_inc(v_k_2018_);
v___x_2034_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_entries_2015_, v_h_2032_, v_depth_2011_, v_k_2018_, v_v_2021_);
v_i_2014_ = v___x_2033_;
v_entries_2015_ = v___x_2034_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_2038_, lean_object* v_keys_2039_, lean_object* v_vals_2040_, lean_object* v_i_2041_, lean_object* v_entries_2042_){
_start:
{
size_t v_depth_boxed_2043_; lean_object* v_res_2044_; 
v_depth_boxed_2043_ = lean_unbox_usize(v_depth_2038_);
lean_dec(v_depth_2038_);
v_res_2044_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_boxed_2043_, v_keys_2039_, v_vals_2040_, v_i_2041_, v_entries_2042_);
lean_dec_ref(v_vals_2040_);
lean_dec_ref(v_keys_2039_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_2045_, lean_object* v_x_2046_, lean_object* v_x_2047_, lean_object* v_x_2048_, lean_object* v_x_2049_){
_start:
{
size_t v_x_2813__boxed_2050_; size_t v_x_2814__boxed_2051_; lean_object* v_res_2052_; 
v_x_2813__boxed_2050_ = lean_unbox_usize(v_x_2046_);
lean_dec(v_x_2046_);
v_x_2814__boxed_2051_ = lean_unbox_usize(v_x_2047_);
lean_dec(v_x_2047_);
v_res_2052_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2045_, v_x_2813__boxed_2050_, v_x_2814__boxed_2051_, v_x_2048_, v_x_2049_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(lean_object* v_x_2053_, lean_object* v_x_2054_, lean_object* v_x_2055_){
_start:
{
lean_object* v_fst_2056_; lean_object* v_snd_2057_; uint64_t v___x_2058_; uint64_t v___y_2060_; 
v_fst_2056_ = lean_ctor_get(v_x_2054_, 0);
v_snd_2057_ = lean_ctor_get(v_x_2054_, 1);
v___x_2058_ = lean_string_hash(v_fst_2056_);
if (lean_obj_tag(v_snd_2057_) == 0)
{
uint64_t v___x_2065_; 
v___x_2065_ = 1723ULL;
v___y_2060_ = v___x_2065_;
goto v___jp_2059_;
}
else
{
uint64_t v_hash_2066_; 
v_hash_2066_ = lean_ctor_get_uint64(v_snd_2057_, sizeof(void*)*2);
v___y_2060_ = v_hash_2066_;
goto v___jp_2059_;
}
v___jp_2059_:
{
uint64_t v___x_2061_; size_t v___x_2062_; size_t v___x_2063_; lean_object* v___x_2064_; 
v___x_2061_ = lean_uint64_mix_hash(v___x_2058_, v___y_2060_);
v___x_2062_ = lean_uint64_to_usize(v___x_2061_);
v___x_2063_ = ((size_t)1ULL);
v___x_2064_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2053_, v___x_2062_, v___x_2063_, v_x_2054_, v_x_2055_);
return v___x_2064_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f(lean_object* v_m_2069_, lean_object* v_libDir_2070_, lean_object* v_exact_x3f_2071_, lean_object* v_mod_2072_){
_start:
{
lean_object* v_toolchainModules_2074_; lean_object* v___f_2075_; lean_object* v_key_2076_; lean_object* v_a_2078_; lean_object* v___y_2084_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v_toolchainModules_2074_ = lean_ctor_get(v_m_2069_, 9);
lean_inc_ref_n(v_libDir_2070_, 2);
lean_inc_n(v_mod_2072_, 2);
v___f_2075_ = lean_alloc_closure((void*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2075_, 0, v_mod_2072_);
lean_closure_set(v___f_2075_, 1, v_libDir_2070_);
v_key_2076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_2076_, 0, v_libDir_2070_);
lean_ctor_set(v_key_2076_, 1, v_mod_2072_);
v___x_2086_ = lean_st_ref_get(v_toolchainModules_2074_);
v___x_2087_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v___x_2086_, v_key_2076_);
lean_dec(v___x_2086_);
if (lean_obj_tag(v___x_2087_) == 1)
{
lean_object* v_val_2088_; lean_object* v___x_2090_; uint8_t v_isShared_2091_; uint8_t v_isSharedCheck_2095_; 
lean_dec_ref_known(v_key_2076_, 2);
lean_dec_ref(v___f_2075_);
lean_dec(v_mod_2072_);
lean_dec_ref(v_exact_x3f_2071_);
lean_dec_ref(v_libDir_2070_);
v_val_2088_ = lean_ctor_get(v___x_2087_, 0);
v_isSharedCheck_2095_ = !lean_is_exclusive(v___x_2087_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2090_ = v___x_2087_;
v_isShared_2091_ = v_isSharedCheck_2095_;
goto v_resetjp_2089_;
}
else
{
lean_inc(v_val_2088_);
lean_dec(v___x_2087_);
v___x_2090_ = lean_box(0);
v_isShared_2091_ = v_isSharedCheck_2095_;
goto v_resetjp_2089_;
}
v_resetjp_2089_:
{
lean_object* v___x_2093_; 
if (v_isShared_2091_ == 0)
{
lean_ctor_set_tag(v___x_2090_, 0);
v___x_2093_ = v___x_2090_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v_val_2088_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
}
else
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v_a_2098_; uint8_t v___x_2099_; 
lean_dec(v___x_2087_);
v___x_2096_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf___closed__1));
lean_inc_ref(v_libDir_2070_);
lean_inc(v_mod_2072_);
v___x_2097_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2072_, v_libDir_2070_, v___x_2096_);
v_a_2098_ = lean_ctor_get(v___x_2097_, 0);
lean_inc(v_a_2098_);
lean_dec_ref(v___x_2097_);
v___x_2099_ = lean_unbox(v_a_2098_);
lean_dec(v_a_2098_);
if (v___x_2099_ == 0)
{
lean_object* v___x_2100_; 
lean_dec_ref(v___f_2075_);
lean_dec(v_mod_2072_);
lean_dec_ref(v_exact_x3f_2071_);
lean_dec_ref(v_libDir_2070_);
v___x_2100_ = lean_box(0);
v_a_2078_ = v___x_2100_;
goto v___jp_2077_;
}
else
{
lean_object* v___x_2101_; lean_object* v_a_2102_; 
lean_inc(v_mod_2072_);
lean_inc_ref(v_libDir_2070_);
v___x_2101_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf(v_m_2069_, v_libDir_2070_, v_exact_x3f_2071_, v_mod_2072_);
v_a_2102_ = lean_ctor_get(v___x_2101_, 0);
lean_inc(v_a_2102_);
lean_dec_ref(v___x_2101_);
if (lean_obj_tag(v_a_2102_) == 1)
{
lean_object* v_val_2103_; lean_object* v_fst_2104_; lean_object* v_snd_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v_a_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v_a_2115_; uint8_t v___x_2119_; 
v_val_2103_ = lean_ctor_get(v_a_2102_, 0);
lean_inc(v_val_2103_);
lean_dec_ref_known(v_a_2102_, 1);
v_fst_2104_ = lean_ctor_get(v_val_2103_, 0);
lean_inc(v_fst_2104_);
v_snd_2105_ = lean_ctor_get(v_val_2103_, 1);
lean_inc(v_snd_2105_);
lean_dec(v_val_2103_);
lean_inc_n(v_mod_2072_, 3);
v___x_2106_ = l_Lake_Usage_libRelPath(v_mod_2072_, v___x_2096_);
v___x_2107_ = lean_unsigned_to_nat(1u);
v___x_2108_ = lean_mk_empty_array_with_capacity(v___x_2107_);
v___x_2109_ = lean_array_push(v___x_2108_, v___x_2106_);
v___x_2110_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__0));
lean_inc_ref(v_libDir_2070_);
v___x_2111_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2072_, v_libDir_2070_, v___x_2110_);
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2112_);
lean_dec_ref(v___x_2111_);
v___x_2113_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___closed__1));
v___x_2114_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__0(v_mod_2072_, v_libDir_2070_, v___x_2113_);
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v_a_2115_);
lean_dec_ref(v___x_2114_);
v___x_2119_ = lean_unbox(v_a_2112_);
lean_dec(v_a_2112_);
if (v___x_2119_ == 0)
{
lean_dec(v_a_2115_);
goto v___jp_2116_;
}
else
{
uint8_t v___x_2120_; 
v___x_2120_ = lean_unbox(v_a_2115_);
lean_dec(v_a_2115_);
if (v___x_2120_ == 0)
{
goto v___jp_2116_;
}
else
{
lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; 
lean_inc_n(v_mod_2072_, 2);
v___x_2121_ = l_Lake_Usage_libRelPath(v_mod_2072_, v___x_2110_);
v___x_2122_ = l_Lake_Usage_libRelPath(v_mod_2072_, v___x_2113_);
v___x_2123_ = lean_unsigned_to_nat(2u);
v___x_2124_ = lean_mk_empty_array_with_capacity(v___x_2123_);
v___x_2125_ = lean_array_push(v___x_2124_, v___x_2121_);
v___x_2126_ = lean_array_push(v___x_2125_, v___x_2122_);
v___x_2127_ = l_Array_append___redArg(v___x_2109_, v___x_2126_);
lean_dec_ref(v___x_2126_);
v___x_2128_ = lean_box(0);
v___x_2129_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2105_, v_fst_2104_, v___f_2075_, v_mod_2072_, v___x_2128_, v___x_2127_);
v___y_2084_ = v___x_2129_;
goto v___jp_2083_;
}
}
v___jp_2116_:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; 
v___x_2117_ = lean_box(0);
v___x_2118_ = l_Lake_Usage_Memo_toolchainModule_x3f___lam__1(v_snd_2105_, v_fst_2104_, v___f_2075_, v_mod_2072_, v___x_2117_, v___x_2109_);
v___y_2084_ = v___x_2118_;
goto v___jp_2083_;
}
}
else
{
lean_object* v___x_2130_; 
lean_dec(v_a_2102_);
lean_dec_ref(v___f_2075_);
lean_dec(v_mod_2072_);
lean_dec_ref(v_libDir_2070_);
v___x_2130_ = lean_box(0);
v_a_2078_ = v___x_2130_;
goto v___jp_2077_;
}
}
}
v___jp_2077_:
{
lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___x_2079_ = lean_st_ref_take(v_toolchainModules_2074_);
lean_inc(v_a_2078_);
v___x_2080_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v___x_2079_, v_key_2076_, v_a_2078_);
v___x_2081_ = lean_st_ref_put(v_toolchainModules_2074_, v___x_2080_);
v___x_2082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2082_, 0, v_a_2078_);
return v___x_2082_;
}
v___jp_2083_:
{
if (lean_obj_tag(v___y_2084_) == 0)
{
lean_object* v_a_2085_; 
v_a_2085_ = lean_ctor_get(v___y_2084_, 0);
lean_inc(v_a_2085_);
lean_dec_ref_known(v___y_2084_, 1);
v_a_2078_ = v_a_2085_;
goto v___jp_2077_;
}
else
{
lean_dec_ref_known(v_key_2076_, 2);
return v___y_2084_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_toolchainModule_x3f___boxed(lean_object* v_m_2131_, lean_object* v_libDir_2132_, lean_object* v_exact_x3f_2133_, lean_object* v_mod_2134_, lean_object* v_a_2135_){
_start:
{
lean_object* v_res_2136_; 
v_res_2136_ = l_Lake_Usage_Memo_toolchainModule_x3f(v_m_2131_, v_libDir_2132_, v_exact_x3f_2133_, v_mod_2134_);
lean_dec_ref(v_m_2131_);
return v_res_2136_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0(lean_object* v_00_u03b2_2137_, lean_object* v_x_2138_, lean_object* v_x_2139_, lean_object* v_x_2140_){
_start:
{
lean_object* v___x_2141_; 
v___x_2141_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0___redArg(v_x_2138_, v_x_2139_, v_x_2140_);
return v___x_2141_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(lean_object* v_00_u03b2_2142_, lean_object* v_x_2143_, lean_object* v_x_2144_){
_start:
{
lean_object* v___x_2145_; 
v___x_2145_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___redArg(v_x_2143_, v_x_2144_);
return v___x_2145_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1___boxed(lean_object* v_00_u03b2_2146_, lean_object* v_x_2147_, lean_object* v_x_2148_){
_start:
{
lean_object* v_res_2149_; 
v_res_2149_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1(v_00_u03b2_2146_, v_x_2147_, v_x_2148_);
lean_dec_ref(v_x_2148_);
lean_dec_ref(v_x_2147_);
return v_res_2149_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(lean_object* v_00_u03b2_2150_, lean_object* v_x_2151_, size_t v_x_2152_, size_t v_x_2153_, lean_object* v_x_2154_, lean_object* v_x_2155_){
_start:
{
lean_object* v___x_2156_; 
v___x_2156_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___redArg(v_x_2151_, v_x_2152_, v_x_2153_, v_x_2154_, v_x_2155_);
return v___x_2156_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2157_, lean_object* v_x_2158_, lean_object* v_x_2159_, lean_object* v_x_2160_, lean_object* v_x_2161_, lean_object* v_x_2162_){
_start:
{
size_t v_x_3149__boxed_2163_; size_t v_x_3150__boxed_2164_; lean_object* v_res_2165_; 
v_x_3149__boxed_2163_ = lean_unbox_usize(v_x_2159_);
lean_dec(v_x_2159_);
v_x_3150__boxed_2164_ = lean_unbox_usize(v_x_2160_);
lean_dec(v_x_2160_);
v_res_2165_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0(v_00_u03b2_2157_, v_x_2158_, v_x_3149__boxed_2163_, v_x_3150__boxed_2164_, v_x_2161_, v_x_2162_);
return v_res_2165_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(lean_object* v_00_u03b2_2166_, lean_object* v_x_2167_, size_t v_x_2168_, lean_object* v_x_2169_){
_start:
{
lean_object* v___x_2170_; 
v___x_2170_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___redArg(v_x_2167_, v_x_2168_, v_x_2169_);
return v___x_2170_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2171_, lean_object* v_x_2172_, lean_object* v_x_2173_, lean_object* v_x_2174_){
_start:
{
size_t v_x_3166__boxed_2175_; lean_object* v_res_2176_; 
v_x_3166__boxed_2175_ = lean_unbox_usize(v_x_2173_);
lean_dec(v_x_2173_);
v_res_2176_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2(v_00_u03b2_2171_, v_x_2172_, v_x_3166__boxed_2175_, v_x_2174_);
lean_dec_ref(v_x_2174_);
lean_dec_ref(v_x_2172_);
return v_res_2176_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2177_, lean_object* v_n_2178_, lean_object* v_k_2179_, lean_object* v_v_2180_){
_start:
{
lean_object* v___x_2181_; 
v___x_2181_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1___redArg(v_n_2178_, v_k_2179_, v_v_2180_);
return v___x_2181_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2182_, size_t v_depth_2183_, lean_object* v_keys_2184_, lean_object* v_vals_2185_, lean_object* v_heq_2186_, lean_object* v_i_2187_, lean_object* v_entries_2188_){
_start:
{
lean_object* v___x_2189_; 
v___x_2189_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___redArg(v_depth_2183_, v_keys_2184_, v_vals_2185_, v_i_2187_, v_entries_2188_);
return v___x_2189_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2190_, lean_object* v_depth_2191_, lean_object* v_keys_2192_, lean_object* v_vals_2193_, lean_object* v_heq_2194_, lean_object* v_i_2195_, lean_object* v_entries_2196_){
_start:
{
size_t v_depth_boxed_2197_; lean_object* v_res_2198_; 
v_depth_boxed_2197_ = lean_unbox_usize(v_depth_2191_);
lean_dec(v_depth_2191_);
v_res_2198_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__2(v_00_u03b2_2190_, v_depth_boxed_2197_, v_keys_2192_, v_vals_2193_, v_heq_2194_, v_i_2195_, v_entries_2196_);
lean_dec_ref(v_vals_2193_);
lean_dec_ref(v_keys_2192_);
return v_res_2198_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_2199_, lean_object* v_keys_2200_, lean_object* v_vals_2201_, lean_object* v_heq_2202_, lean_object* v_i_2203_, lean_object* v_k_2204_){
_start:
{
lean_object* v___x_2205_; 
v___x_2205_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___redArg(v_keys_2200_, v_vals_2201_, v_i_2203_, v_k_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_2206_, lean_object* v_keys_2207_, lean_object* v_vals_2208_, lean_object* v_heq_2209_, lean_object* v_i_2210_, lean_object* v_k_2211_){
_start:
{
lean_object* v_res_2212_; 
v_res_2212_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__1_spec__2_spec__5(v_00_u03b2_2206_, v_keys_2207_, v_vals_2208_, v_heq_2209_, v_i_2210_, v_k_2211_);
lean_dec_ref(v_k_2211_);
lean_dec_ref(v_vals_2208_);
lean_dec_ref(v_keys_2207_);
return v_res_2212_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2213_, lean_object* v_x_2214_, lean_object* v_x_2215_, lean_object* v_x_2216_, lean_object* v_x_2217_){
_start:
{
lean_object* v___x_2218_; 
v___x_2218_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_Memo_toolchainModule_x3f_spec__0_spec__0_spec__1_spec__3___redArg(v_x_2214_, v_x_2215_, v_x_2216_, v_x_2217_);
return v___x_2218_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File(lean_object* v_m_2219_, lean_object* v_path_2220_){
_start:
{
lean_object* v_files_2222_; lean_object* v___x_2223_; 
v_files_2222_ = lean_ctor_get(v_m_2219_, 0);
lean_inc_ref(v_files_2222_);
lean_dec_ref(v_m_2219_);
v___x_2223_ = l_Lake_Usage_FileMemo_sha256File(v_files_2222_, v_path_2220_);
return v___x_2223_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Memo_sha256File___boxed(lean_object* v_m_2224_, lean_object* v_path_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l_Lake_Usage_Memo_sha256File(v_m_2224_, v_path_2225_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_root(lean_object* v_s_2228_){
_start:
{
lean_object* v___x_2229_; 
v___x_2229_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_2228_);
return v___x_2229_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreUrl(lean_object* v_arg_2232_){
_start:
{
lean_object* v___x_2240_; lean_object* v___x_2241_; uint8_t v___x_2242_; 
v___x_2240_ = lean_string_utf8_byte_size(v_arg_2232_);
v___x_2241_ = lean_unsigned_to_nat(8u);
v___x_2242_ = lean_nat_dec_le(v___x_2241_, v___x_2240_);
if (v___x_2242_ == 0)
{
goto v___jp_2233_;
}
else
{
lean_object* v___x_2243_; lean_object* v___x_2244_; uint8_t v___x_2245_; 
v___x_2243_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__1));
v___x_2244_ = lean_unsigned_to_nat(0u);
v___x_2245_ = lean_string_memcmp(v_arg_2232_, v___x_2243_, v___x_2244_, v___x_2244_, v___x_2241_);
if (v___x_2245_ == 0)
{
goto v___jp_2233_;
}
else
{
return v___x_2245_;
}
}
v___jp_2233_:
{
lean_object* v___x_2234_; lean_object* v___x_2235_; uint8_t v___x_2236_; 
v___x_2234_ = lean_string_utf8_byte_size(v_arg_2232_);
v___x_2235_ = lean_unsigned_to_nat(7u);
v___x_2236_ = lean_nat_dec_le(v___x_2235_, v___x_2234_);
if (v___x_2236_ == 0)
{
return v___x_2236_;
}
else
{
lean_object* v___x_2237_; lean_object* v___x_2238_; uint8_t v___x_2239_; 
v___x_2237_ = ((lean_object*)(l_Lake_Usage_isStoreUrl___closed__0));
v___x_2238_ = lean_unsigned_to_nat(0u);
v___x_2239_ = lean_string_memcmp(v_arg_2232_, v___x_2237_, v___x_2238_, v___x_2238_, v___x_2235_);
return v___x_2239_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreUrl___boxed(lean_object* v_arg_2246_){
_start:
{
uint8_t v_res_2247_; lean_object* v_r_2248_; 
v_res_2247_ = l_Lake_Usage_isStoreUrl(v_arg_2246_);
lean_dec_ref(v_arg_2246_);
v_r_2248_ = lean_box(v_res_2247_);
return v_r_2248_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__2(void){
_start:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v_suffix_2253_; 
v___x_2251_ = l_Lake_Usage_storeLayout;
v___x_2252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v_suffix_2253_ = lean_string_append(v___x_2252_, v___x_2251_);
return v_suffix_2253_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__3(void){
_start:
{
lean_object* v_suffix_2254_; lean_object* v___x_2255_; 
v_suffix_2254_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2255_ = lean_string_utf8_byte_size(v_suffix_2254_);
return v___x_2255_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_ofUrl___closed__4(void){
_start:
{
lean_object* v_suffix_2256_; lean_object* v___x_2257_; 
v_suffix_2256_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2257_ = lean_string_length(v_suffix_2256_);
return v___x_2257_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl(lean_object* v_url_2260_, uint8_t v_cacheToken_2261_){
_start:
{
lean_object* v___y_2263_; lean_object* v___y_2264_; lean_object* v___x_2271_; lean_object* v___y_2273_; lean_object* v___x_2305_; lean_object* v___x_2306_; uint8_t v___x_2307_; 
v___x_2271_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedUnder_x3f_spec__0___closed__0));
v___x_2305_ = lean_string_utf8_byte_size(v_url_2260_);
v___x_2306_ = lean_unsigned_to_nat(1u);
v___x_2307_ = lean_nat_dec_le(v___x_2306_, v___x_2305_);
if (v___x_2307_ == 0)
{
v___y_2273_ = v_url_2260_;
goto v___jp_2272_;
}
else
{
lean_object* v___x_2308_; lean_object* v___x_2309_; uint8_t v___x_2310_; 
v___x_2308_ = lean_unsigned_to_nat(0u);
v___x_2309_ = lean_nat_sub(v___x_2305_, v___x_2306_);
v___x_2310_ = lean_string_memcmp(v_url_2260_, v___x_2271_, v___x_2309_, v___x_2308_, v___x_2306_);
lean_dec(v___x_2309_);
if (v___x_2310_ == 0)
{
v___y_2273_ = v_url_2260_;
goto v___jp_2272_;
}
else
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
lean_inc_ref(v_url_2260_);
v___x_2311_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2311_, 0, v_url_2260_);
lean_ctor_set(v___x_2311_, 1, v___x_2308_);
lean_ctor_set(v___x_2311_, 2, v___x_2305_);
v___x_2312_ = l_String_Slice_Pos_prevn(v___x_2311_, v___x_2305_, v___x_2306_);
lean_dec_ref_known(v___x_2311_, 3);
v___x_2313_ = lean_string_utf8_extract_fast(v_url_2260_, v___x_2308_, v___x_2312_);
lean_dec(v___x_2312_);
lean_dec_ref(v_url_2260_);
v___y_2273_ = v___x_2313_;
goto v___jp_2272_;
}
}
v___jp_2262_:
{
lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2265_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__0));
v___x_2266_ = lean_string_append(v___y_2264_, v___x_2265_);
v___x_2267_ = lean_string_append(v___x_2266_, v___y_2263_);
v___x_2268_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__1));
v___x_2269_ = lean_string_append(v___x_2267_, v___x_2268_);
v___x_2270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2270_, 0, v___x_2269_);
return v___x_2270_;
}
v___jp_2272_:
{
lean_object* v_suffix_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; uint8_t v___x_2277_; 
v_suffix_2274_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__2, &l_Lake_Usage_SharedStore_ofUrl___closed__2_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__2);
v___x_2275_ = lean_string_utf8_byte_size(v___y_2273_);
v___x_2276_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__3, &l_Lake_Usage_SharedStore_ofUrl___closed__3_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__3);
v___x_2277_ = lean_nat_dec_le(v___x_2276_, v___x_2275_);
if (v___x_2277_ == 0)
{
v___y_2263_ = v_suffix_2274_;
v___y_2264_ = v___y_2273_;
goto v___jp_2262_;
}
else
{
lean_object* v___x_2278_; lean_object* v___x_2279_; uint8_t v___x_2280_; 
v___x_2278_ = lean_unsigned_to_nat(0u);
v___x_2279_ = lean_nat_sub(v___x_2275_, v___x_2276_);
v___x_2280_ = lean_string_memcmp(v___y_2273_, v_suffix_2274_, v___x_2279_, v___x_2278_, v___x_2276_);
lean_dec(v___x_2279_);
if (v___x_2280_ == 0)
{
v___y_2263_ = v_suffix_2274_;
v___y_2264_ = v___y_2273_;
goto v___jp_2262_;
}
else
{
lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v_endpoint_2284_; lean_object* v___x_2285_; 
v___x_2281_ = lean_obj_once(&l_Lake_Usage_SharedStore_ofUrl___closed__4, &l_Lake_Usage_SharedStore_ofUrl___closed__4_once, _init_l_Lake_Usage_SharedStore_ofUrl___closed__4);
lean_inc_ref(v___y_2273_);
v___x_2282_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2282_, 0, v___y_2273_);
lean_ctor_set(v___x_2282_, 1, v___x_2278_);
lean_ctor_set(v___x_2282_, 2, v___x_2275_);
v___x_2283_ = l_String_Slice_Pos_prevn(v___x_2282_, v___x_2275_, v___x_2281_);
lean_dec_ref_known(v___x_2282_, 3);
v_endpoint_2284_ = lean_string_utf8_extract_fast(v___y_2273_, v___x_2278_, v___x_2283_);
lean_dec(v___x_2283_);
lean_inc_ref(v_endpoint_2284_);
v___x_2285_ = l_Lake_urlOrigin_x3f(v_endpoint_2284_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
lean_dec_ref(v_endpoint_2284_);
v___x_2286_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__5));
v___x_2287_ = lean_string_append(v___y_2273_, v___x_2286_);
v___x_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2287_);
return v___x_2288_;
}
else
{
lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2303_; 
lean_dec_ref(v___y_2273_);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2303_ == 0)
{
lean_object* v_unused_2304_; 
v_unused_2304_ = lean_ctor_get(v___x_2285_, 0);
lean_dec(v_unused_2304_);
v___x_2290_ = v___x_2285_;
v_isShared_2291_ = v_isSharedCheck_2303_;
goto v_resetjp_2289_;
}
else
{
lean_dec(v___x_2285_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2303_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
lean_object* v___x_2292_; lean_object* v___x_2293_; uint8_t v___x_2294_; lean_object* v_service_2295_; 
v___x_2292_ = lean_box(0);
v___x_2293_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_2294_ = 0;
lean_inc_ref_n(v_endpoint_2284_, 2);
v_service_2295_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v_service_2295_, 0, v___x_2292_);
lean_ctor_set(v_service_2295_, 1, v___x_2293_);
lean_ctor_set(v_service_2295_, 2, v_endpoint_2284_);
lean_ctor_set(v_service_2295_, 3, v___x_2293_);
lean_ctor_set(v_service_2295_, 4, v_endpoint_2284_);
lean_ctor_set(v_service_2295_, 5, v___x_2293_);
lean_ctor_set_uint8(v_service_2295_, sizeof(void*)*6, v___x_2294_);
lean_ctor_set_uint8(v_service_2295_, sizeof(void*)*6 + 1, v___x_2294_);
if (v_cacheToken_2261_ == 0)
{
lean_object* v___x_2297_; 
lean_dec_ref(v_endpoint_2284_);
if (v_isShared_2291_ == 0)
{
lean_ctor_set(v___x_2290_, 0, v_service_2295_);
v___x_2297_ = v___x_2290_;
goto v_reusejp_2296_;
}
else
{
lean_object* v_reuseFailAlloc_2298_; 
v_reuseFailAlloc_2298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2298_, 0, v_service_2295_);
v___x_2297_ = v_reuseFailAlloc_2298_;
goto v_reusejp_2296_;
}
v_reusejp_2296_:
{
return v___x_2297_;
}
}
else
{
lean_object* v___x_2299_; lean_object* v___x_2301_; 
lean_dec_ref_known(v_service_2295_, 6);
lean_inc_ref(v_endpoint_2284_);
v___x_2299_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v___x_2299_, 0, v___x_2292_);
lean_ctor_set(v___x_2299_, 1, v___x_2293_);
lean_ctor_set(v___x_2299_, 2, v_endpoint_2284_);
lean_ctor_set(v___x_2299_, 3, v___x_2293_);
lean_ctor_set(v___x_2299_, 4, v_endpoint_2284_);
lean_ctor_set(v___x_2299_, 5, v___x_2293_);
lean_ctor_set_uint8(v___x_2299_, sizeof(void*)*6, v_cacheToken_2261_);
lean_ctor_set_uint8(v___x_2299_, sizeof(void*)*6 + 1, v___x_2294_);
if (v_isShared_2291_ == 0)
{
lean_ctor_set(v___x_2290_, 0, v___x_2299_);
v___x_2301_ = v___x_2290_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v___x_2299_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_ofUrl___boxed(lean_object* v_url_2314_, lean_object* v_cacheToken_2315_){
_start:
{
uint8_t v_cacheToken_boxed_2316_; lean_object* v_res_2317_; 
v_cacheToken_boxed_2316_ = lean_unbox(v_cacheToken_2315_);
v_res_2317_ = l_Lake_Usage_SharedStore_ofUrl(v_url_2314_, v_cacheToken_boxed_2316_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f(lean_object* v_env_2323_, lean_object* v_cfg_2324_, lean_object* v_url_x3f_2325_, uint8_t v_offline_2326_){
_start:
{
if (lean_obj_tag(v_url_x3f_2325_) == 1)
{
lean_object* v_val_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2352_; 
v_val_2327_ = lean_ctor_get(v_url_x3f_2325_, 0);
v_isSharedCheck_2352_ = !lean_is_exclusive(v_url_x3f_2325_);
if (v_isSharedCheck_2352_ == 0)
{
v___x_2329_ = v_url_x3f_2325_;
v_isShared_2330_ = v_isSharedCheck_2352_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_val_2327_);
lean_dec(v_url_x3f_2325_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2352_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
uint8_t v___x_2331_; lean_object* v___x_2332_; 
v___x_2331_ = 1;
v___x_2332_ = l_Lake_Usage_SharedStore_ofUrl(v_val_2327_, v___x_2331_);
if (lean_obj_tag(v___x_2332_) == 0)
{
lean_object* v_a_2333_; lean_object* v___x_2335_; uint8_t v_isShared_2336_; uint8_t v_isSharedCheck_2340_; 
lean_del_object(v___x_2329_);
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2340_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2340_ == 0)
{
v___x_2335_ = v___x_2332_;
v_isShared_2336_ = v_isSharedCheck_2340_;
goto v_resetjp_2334_;
}
else
{
lean_inc(v_a_2333_);
lean_dec(v___x_2332_);
v___x_2335_ = lean_box(0);
v_isShared_2336_ = v_isSharedCheck_2340_;
goto v_resetjp_2334_;
}
v_resetjp_2334_:
{
lean_object* v___x_2338_; 
if (v_isShared_2336_ == 0)
{
v___x_2338_ = v___x_2335_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_a_2333_);
v___x_2338_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
return v___x_2338_;
}
}
}
else
{
lean_object* v_a_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2351_; 
v_a_2341_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2343_ = v___x_2332_;
v_isShared_2344_ = v_isSharedCheck_2351_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_a_2341_);
lean_dec(v___x_2332_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2351_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2346_; 
if (v_isShared_2330_ == 0)
{
lean_ctor_set(v___x_2329_, 0, v_a_2341_);
v___x_2346_ = v___x_2329_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_a_2341_);
v___x_2346_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_object* v___x_2348_; 
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 0, v___x_2346_);
v___x_2348_ = v___x_2343_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v___x_2346_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
}
}
else
{
lean_dec(v_url_x3f_2325_);
if (v_offline_2326_ == 0)
{
lean_object* v___x_2353_; 
v___x_2353_ = l_Lake_Env_cacheTokenService_x3f(v_env_2323_);
if (lean_obj_tag(v___x_2353_) == 1)
{
lean_object* v_val_2354_; lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2393_; 
v_val_2354_ = lean_ctor_get(v___x_2353_, 0);
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2353_);
if (v_isSharedCheck_2393_ == 0)
{
v___x_2356_ = v___x_2353_;
v_isShared_2357_ = v_isSharedCheck_2393_;
goto v_resetjp_2355_;
}
else
{
lean_inc(v_val_2354_);
lean_dec(v___x_2353_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2393_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
lean_object* v_cacheServices_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; 
v_cacheServices_2358_ = lean_ctor_get(v_cfg_2324_, 3);
v___x_2359_ = lean_box(0);
lean_inc(v_val_2354_);
v___x_2360_ = l_Lean_Name_str___override(v___x_2359_, v_val_2354_);
v___x_2361_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_2358_, v___x_2360_);
lean_dec(v___x_2360_);
if (lean_obj_tag(v___x_2361_) == 1)
{
lean_object* v_val_2362_; lean_object* v___x_2364_; uint8_t v_isShared_2365_; uint8_t v_isSharedCheck_2385_; 
v_val_2362_ = lean_ctor_get(v___x_2361_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2361_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2364_ = v___x_2361_;
v_isShared_2365_ = v_isSharedCheck_2385_;
goto v_resetjp_2363_;
}
else
{
lean_inc(v_val_2362_);
lean_dec(v___x_2361_);
v___x_2364_ = lean_box(0);
v_isShared_2365_ = v_isSharedCheck_2385_;
goto v_resetjp_2363_;
}
v_resetjp_2363_:
{
uint8_t v_isReservoir_2366_; 
v_isReservoir_2366_ = lean_ctor_get_uint8(v_val_2362_, sizeof(void*)*6 + 1);
if (v_isReservoir_2366_ == 0)
{
lean_object* v_usageEndpoint_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; uint8_t v___x_2370_; 
lean_dec(v_val_2354_);
v_usageEndpoint_2367_ = lean_ctor_get(v_val_2362_, 4);
v___x_2368_ = lean_string_utf8_byte_size(v_usageEndpoint_2367_);
v___x_2369_ = lean_unsigned_to_nat(0u);
v___x_2370_ = lean_nat_dec_eq(v___x_2368_, v___x_2369_);
if (v___x_2370_ == 0)
{
lean_object* v___x_2372_; 
if (v_isShared_2365_ == 0)
{
v___x_2372_ = v___x_2364_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_val_2362_);
v___x_2372_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
lean_object* v___x_2374_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 0, v___x_2372_);
v___x_2374_ = v___x_2356_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v___x_2372_);
v___x_2374_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
return v___x_2374_;
}
}
}
else
{
lean_object* v___x_2377_; 
lean_del_object(v___x_2364_);
lean_dec(v_val_2362_);
lean_del_object(v___x_2356_);
v___x_2377_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2377_;
}
}
else
{
lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2383_; 
lean_del_object(v___x_2364_);
lean_dec(v_val_2362_);
v___x_2378_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2379_ = lean_string_append(v___x_2378_, v_val_2354_);
lean_dec(v_val_2354_);
v___x_2380_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__2));
v___x_2381_ = lean_string_append(v___x_2379_, v___x_2380_);
if (v_isShared_2357_ == 0)
{
lean_ctor_set_tag(v___x_2356_, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2381_);
v___x_2383_ = v___x_2356_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v___x_2381_);
v___x_2383_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
return v___x_2383_;
}
}
}
}
else
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2391_; 
lean_dec(v___x_2361_);
v___x_2386_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__1));
v___x_2387_ = lean_string_append(v___x_2386_, v_val_2354_);
lean_dec(v_val_2354_);
v___x_2388_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__3));
v___x_2389_ = lean_string_append(v___x_2387_, v___x_2388_);
if (v_isShared_2357_ == 0)
{
lean_ctor_set_tag(v___x_2356_, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2389_);
v___x_2391_ = v___x_2356_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v___x_2389_);
v___x_2391_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
return v___x_2391_;
}
}
}
}
else
{
lean_object* v___x_2394_; 
lean_dec(v___x_2353_);
v___x_2394_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2394_;
}
}
else
{
lean_object* v___x_2395_; 
v___x_2395_ = ((lean_object*)(l_Lake_Usage_sharedStore_x3f___closed__0));
return v___x_2395_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_sharedStore_x3f___boxed(lean_object* v_env_2396_, lean_object* v_cfg_2397_, lean_object* v_url_x3f_2398_, lean_object* v_offline_2399_){
_start:
{
uint8_t v_offline_boxed_2400_; lean_object* v_res_2401_; 
v_offline_boxed_2400_ = lean_unbox(v_offline_2399_);
v_res_2401_ = l_Lake_Usage_sharedStore_x3f(v_env_2396_, v_cfg_2397_, v_url_x3f_2398_, v_offline_boxed_2400_);
lean_dec_ref(v_cfg_2397_);
lean_dec_ref(v_env_2396_);
return v_res_2401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(size_t v_sz_2402_, size_t v_i_2403_, lean_object* v_bs_2404_){
_start:
{
uint8_t v___x_2405_; 
v___x_2405_ = lean_usize_dec_lt(v_i_2403_, v_sz_2402_);
if (v___x_2405_ == 0)
{
return v_bs_2404_;
}
else
{
lean_object* v_v_2406_; lean_object* v_message_2407_; lean_object* v___x_2408_; lean_object* v_bs_x27_2409_; size_t v___x_2410_; size_t v___x_2411_; lean_object* v___x_2412_; 
v_v_2406_ = lean_array_uget_borrowed(v_bs_2404_, v_i_2403_);
v_message_2407_ = lean_ctor_get(v_v_2406_, 0);
lean_inc_ref(v_message_2407_);
v___x_2408_ = lean_unsigned_to_nat(0u);
v_bs_x27_2409_ = lean_array_uset(v_bs_2404_, v_i_2403_, v___x_2408_);
v___x_2410_ = ((size_t)1ULL);
v___x_2411_ = lean_usize_add(v_i_2403_, v___x_2410_);
v___x_2412_ = lean_array_uset(v_bs_x27_2409_, v_i_2403_, v_message_2407_);
v_i_2403_ = v___x_2411_;
v_bs_2404_ = v___x_2412_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0___boxed(lean_object* v_sz_2414_, lean_object* v_i_2415_, lean_object* v_bs_2416_){
_start:
{
size_t v_sz_boxed_2417_; size_t v_i_boxed_2418_; lean_object* v_res_2419_; 
v_sz_boxed_2417_ = lean_unbox_usize(v_sz_2414_);
lean_dec(v_sz_2414_);
v_i_boxed_2418_ = lean_unbox_usize(v_i_2415_);
lean_dec(v_i_2415_);
v_res_2419_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_boxed_2417_, v_i_boxed_2418_, v_bs_2416_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(lean_object* v_as_2420_, size_t v_i_2421_, size_t v_stop_2422_, lean_object* v_b_2423_){
_start:
{
lean_object* v___y_2425_; uint8_t v___x_2429_; 
v___x_2429_ = lean_usize_dec_eq(v_i_2421_, v_stop_2422_);
if (v___x_2429_ == 0)
{
lean_object* v___x_2430_; uint8_t v_level_2431_; uint8_t v___x_2432_; uint8_t v___x_2433_; 
v___x_2430_ = lean_array_uget_borrowed(v_as_2420_, v_i_2421_);
v_level_2431_ = lean_ctor_get_uint8(v___x_2430_, sizeof(void*)*1);
v___x_2432_ = 2;
v___x_2433_ = l_Lake_instOrdLogLevel_ord(v___x_2432_, v_level_2431_);
if (v___x_2433_ == 2)
{
v___y_2425_ = v_b_2423_;
goto v___jp_2424_;
}
else
{
lean_object* v___x_2434_; 
lean_inc(v___x_2430_);
v___x_2434_ = lean_array_push(v_b_2423_, v___x_2430_);
v___y_2425_ = v___x_2434_;
goto v___jp_2424_;
}
}
else
{
return v_b_2423_;
}
v___jp_2424_:
{
size_t v___x_2426_; size_t v___x_2427_; 
v___x_2426_ = ((size_t)1ULL);
v___x_2427_ = lean_usize_add(v_i_2421_, v___x_2426_);
v_i_2421_ = v___x_2427_;
v_b_2423_ = v___y_2425_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1___boxed(lean_object* v_as_2435_, lean_object* v_i_2436_, lean_object* v_stop_2437_, lean_object* v_b_2438_){
_start:
{
size_t v_i_boxed_2439_; size_t v_stop_boxed_2440_; lean_object* v_res_2441_; 
v_i_boxed_2439_ = lean_unbox_usize(v_i_2436_);
lean_dec(v_i_2436_);
v_stop_boxed_2440_ = lean_unbox_usize(v_stop_2437_);
lean_dec(v_stop_2437_);
v_res_2441_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_as_2435_, v_i_boxed_2439_, v_stop_boxed_2440_, v_b_2438_);
lean_dec_ref(v_as_2435_);
return v_res_2441_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(lean_object* v_log_2445_, lean_object* v_default_2446_){
_start:
{
lean_object* v___y_2448_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; uint8_t v___x_2461_; 
v___x_2458_ = lean_unsigned_to_nat(0u);
v___x_2459_ = lean_array_get_size(v_log_2445_);
v___x_2460_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2461_ = lean_nat_dec_lt(v___x_2458_, v___x_2459_);
if (v___x_2461_ == 0)
{
v___y_2448_ = v___x_2460_;
goto v___jp_2447_;
}
else
{
size_t v___x_2462_; size_t v___x_2463_; lean_object* v___x_2464_; 
v___x_2462_ = ((size_t)0ULL);
v___x_2463_ = lean_usize_of_nat(v___x_2459_);
v___x_2464_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__1(v_log_2445_, v___x_2462_, v___x_2463_, v___x_2460_);
v___y_2448_ = v___x_2464_;
goto v___jp_2447_;
}
v___jp_2447_:
{
size_t v_sz_2449_; size_t v___x_2450_; lean_object* v_msgs_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; uint8_t v___x_2454_; 
v_sz_2449_ = lean_array_size(v___y_2448_);
v___x_2450_ = ((size_t)0ULL);
v_msgs_2451_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf_spec__0(v_sz_2449_, v___x_2450_, v___y_2448_);
v___x_2452_ = lean_array_get_size(v_msgs_2451_);
v___x_2453_ = lean_unsigned_to_nat(0u);
v___x_2454_ = lean_nat_dec_eq(v___x_2452_, v___x_2453_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2455_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__0));
v___x_2456_ = lean_array_to_list(v_msgs_2451_);
v___x_2457_ = l_String_intercalate(v___x_2455_, v___x_2456_);
return v___x_2457_;
}
else
{
lean_dec_ref(v_msgs_2451_);
lean_inc_ref(v_default_2446_);
return v_default_2446_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___boxed(lean_object* v_log_2465_, lean_object* v_default_2466_){
_start:
{
lean_object* v_res_2467_; 
v_res_2467_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_log_2465_, v_default_2466_);
lean_dec_ref(v_default_2466_);
lean_dec_ref(v_log_2465_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg(lean_object* v_act_2469_){
_start:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2471_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf___closed__1));
v___x_2472_ = lean_apply_2(v_act_2469_, v___x_2471_, lean_box(0));
if (lean_obj_tag(v___x_2472_) == 0)
{
lean_object* v_a_2473_; lean_object* v___x_2474_; 
v_a_2473_ = lean_ctor_get(v___x_2472_, 0);
lean_inc(v_a_2473_);
lean_dec_ref_known(v___x_2472_, 2);
v___x_2474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2474_, 0, v_a_2473_);
return v___x_2474_;
}
else
{
lean_object* v_a_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; 
v_a_2475_ = lean_ctor_get(v___x_2472_, 1);
lean_inc(v_a_2475_);
lean_dec_ref_known(v___x_2472_, 2);
v___x_2476_ = ((lean_object*)(l_Lake_Usage_tryLog___redArg___closed__0));
v___x_2477_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_a_2475_, v___x_2476_);
lean_dec(v_a_2475_);
v___x_2478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2478_, 0, v___x_2477_);
return v___x_2478_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___redArg___boxed(lean_object* v_act_2479_, lean_object* v_a_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_Lake_Usage_tryLog___redArg(v_act_2479_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog(lean_object* v_00_u03b1_2482_, lean_object* v_act_2483_){
_start:
{
lean_object* v___x_2485_; 
v___x_2485_ = l_Lake_Usage_tryLog___redArg(v_act_2483_);
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_tryLog___boxed(lean_object* v_00_u03b1_2486_, lean_object* v_act_2487_, lean_object* v_a_2488_){
_start:
{
lean_object* v_res_2489_; 
v_res_2489_ = l_Lake_Usage_tryLog(v_00_u03b1_2486_, v_act_2487_);
return v_res_2489_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5(void){
_start:
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2495_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__0));
v___x_2496_ = lean_unsigned_to_nat(6u);
v___x_2497_ = lean_mk_empty_array_with_capacity(v___x_2496_);
v___x_2498_ = lean_array_push(v___x_2497_, v___x_2495_);
return v___x_2498_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6(void){
_start:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___x_2499_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__1));
v___x_2500_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__5, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__5_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__5);
v___x_2501_ = lean_array_push(v___x_2500_, v___x_2499_);
return v___x_2501_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7(void){
_start:
{
lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; 
v___x_2502_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__2));
v___x_2503_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__6, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__6_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__6);
v___x_2504_ = lean_array_push(v___x_2503_, v___x_2502_);
return v___x_2504_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9(void){
_start:
{
lean_object* v___x_2509_; lean_object* v___x_2510_; 
v___x_2509_ = l_Lake_remoteCacheMaxFileSize;
v___x_2510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2510_, 0, v___x_2509_);
return v___x_2510_;
}
}
static lean_object* _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10(void){
_start:
{
lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v___x_2511_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__9, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__9_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__9);
v___x_2512_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__8));
v___x_2513_ = l_Lake_TransferLimits_args(v___x_2512_, v___x_2511_);
return v___x_2513_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0(lean_object* v_a_2522_, lean_object* v_url_2523_, uint8_t v_x_2524_, lean_object* v_args_2525_, lean_object* v___y_2526_){
_start:
{
lean_object* v___y_2529_; lean_object* v___y_2530_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v_val_2543_; lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2533_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__3));
v___x_2534_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__4));
v___x_2535_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__7, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__7_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__7);
v___x_2536_ = lean_array_push(v___x_2535_, v_a_2522_);
v___x_2537_ = lean_array_push(v___x_2536_, v___x_2533_);
v___x_2538_ = lean_array_push(v___x_2537_, v___x_2534_);
v___x_2539_ = l_Array_append___redArg(v_args_2525_, v___x_2538_);
lean_dec_ref(v___x_2538_);
v___x_2540_ = lean_obj_once(&l_Lake_Usage_SharedStore_getFile___lam__0___closed__10, &l_Lake_Usage_SharedStore_getFile___lam__0___closed__10_once, _init_l_Lake_Usage_SharedStore_getFile___lam__0___closed__10);
v___x_2541_ = l_Array_append___redArg(v___x_2539_, v___x_2540_);
v___x_2572_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__15));
v___x_2573_ = lean_io_getenv(v___x_2572_);
if (lean_obj_tag(v___x_2573_) == 0)
{
lean_object* v___x_2574_; 
v___x_2574_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__16));
v_val_2543_ = v___x_2574_;
goto v___jp_2542_;
}
else
{
lean_object* v_val_2575_; 
v_val_2575_ = lean_ctor_get(v___x_2573_, 0);
lean_inc(v_val_2575_);
lean_dec_ref_known(v___x_2573_, 1);
v_val_2543_ = v_val_2575_;
goto v___jp_2542_;
}
v___jp_2528_:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; 
v___x_2531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2531_, 0, v___y_2530_);
lean_ctor_set(v___x_2531_, 1, v___y_2529_);
v___x_2532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2532_, 0, v___x_2531_);
lean_ctor_set(v___x_2532_, 1, v___y_2526_);
return v___x_2532_;
}
v___jp_2542_:
{
lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; uint8_t v___x_2549_; uint8_t v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; 
v___x_2544_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__11));
v___x_2545_ = lean_array_push(v___x_2541_, v_url_2523_);
v___x_2546_ = lean_box(0);
v___x_2547_ = lean_unsigned_to_nat(0u);
v___x_2548_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__12));
v___x_2549_ = 1;
v___x_2550_ = 0;
lean_inc_ref(v_val_2543_);
v___x_2551_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2551_, 0, v___x_2544_);
lean_ctor_set(v___x_2551_, 1, v_val_2543_);
lean_ctor_set(v___x_2551_, 2, v___x_2545_);
lean_ctor_set(v___x_2551_, 3, v___x_2546_);
lean_ctor_set(v___x_2551_, 4, v___x_2548_);
lean_ctor_set_uint8(v___x_2551_, sizeof(void*)*5, v___x_2549_);
lean_ctor_set_uint8(v___x_2551_, sizeof(void*)*5 + 1, v___x_2550_);
v___x_2552_ = lean_array_get_size(v___y_2526_);
v___x_2553_ = l_Lake_outputProc(v___x_2551_, v___x_2546_, v___x_2549_);
lean_dec_ref_known(v___x_2551_, 5);
if (lean_obj_tag(v___x_2553_) == 0)
{
lean_object* v_a_2554_; lean_object* v_stdout_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
lean_dec_ref(v_val_2543_);
v_a_2554_ = lean_ctor_get(v___x_2553_, 0);
lean_inc(v_a_2554_);
lean_dec_ref_known(v___x_2553_, 1);
v_stdout_2555_ = lean_ctor_get(v_a_2554_, 0);
v___x_2556_ = lean_string_utf8_byte_size(v_stdout_2555_);
lean_inc_ref(v_stdout_2555_);
v___x_2557_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2557_, 0, v_stdout_2555_);
lean_ctor_set(v___x_2557_, 1, v___x_2547_);
lean_ctor_set(v___x_2557_, 2, v___x_2556_);
v___x_2558_ = l_String_Slice_trimAscii(v___x_2557_);
v___x_2559_ = l_String_Slice_toNat_x3f(v___x_2558_);
lean_dec_ref(v___x_2558_);
if (lean_obj_tag(v___x_2559_) == 0)
{
v___y_2529_ = v_a_2554_;
v___y_2530_ = v___x_2547_;
goto v___jp_2528_;
}
else
{
lean_object* v_val_2560_; 
v_val_2560_ = lean_ctor_get(v___x_2559_, 0);
lean_inc(v_val_2560_);
lean_dec_ref_known(v___x_2559_, 1);
v___y_2529_ = v_a_2554_;
v___y_2530_ = v_val_2560_;
goto v___jp_2528_;
}
}
else
{
lean_object* v_a_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; uint8_t v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; 
v_a_2561_ = lean_ctor_get(v___x_2553_, 0);
lean_inc(v_a_2561_);
lean_dec_ref_known(v___x_2553_, 1);
v___x_2562_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__13));
v___x_2563_ = lean_string_append(v___x_2562_, v_val_2543_);
lean_dec_ref(v_val_2543_);
v___x_2564_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___lam__0___closed__14));
v___x_2565_ = lean_string_append(v___x_2563_, v___x_2564_);
v___x_2566_ = lean_io_error_to_string(v_a_2561_);
v___x_2567_ = lean_string_append(v___x_2565_, v___x_2566_);
lean_dec_ref(v___x_2566_);
v___x_2568_ = 3;
v___x_2569_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2569_, 0, v___x_2567_);
lean_ctor_set_uint8(v___x_2569_, sizeof(void*)*1, v___x_2568_);
v___x_2570_ = lean_array_push(v___y_2526_, v___x_2569_);
v___x_2571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2571_, 0, v___x_2552_);
lean_ctor_set(v___x_2571_, 1, v___x_2570_);
return v___x_2571_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__0___boxed(lean_object* v_a_2576_, lean_object* v_url_2577_, lean_object* v_x_2578_, lean_object* v_args_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_){
_start:
{
uint8_t v_x_12186__boxed_2582_; lean_object* v_res_2583_; 
v_x_12186__boxed_2582_ = lean_unbox(v_x_2578_);
v_res_2583_ = l_Lake_Usage_SharedStore_getFile___lam__0(v_a_2576_, v_url_2577_, v_x_12186__boxed_2582_, v_args_2579_, v___y_2580_);
return v_res_2583_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1(lean_object* v_a_2584_, lean_object* v___y_2585_){
_start:
{
lean_object* v_val_2588_; lean_object* v___x_2590_; 
v___x_2590_ = l_Lake_removeFileIfExists(v_a_2584_);
if (lean_obj_tag(v___x_2590_) == 0)
{
lean_object* v_a_2591_; lean_object* v___x_2593_; uint8_t v_isShared_2594_; uint8_t v_isSharedCheck_2598_; 
v_a_2591_ = lean_ctor_get(v___x_2590_, 0);
v_isSharedCheck_2598_ = !lean_is_exclusive(v___x_2590_);
if (v_isSharedCheck_2598_ == 0)
{
v___x_2593_ = v___x_2590_;
v_isShared_2594_ = v_isSharedCheck_2598_;
goto v_resetjp_2592_;
}
else
{
lean_inc(v_a_2591_);
lean_dec(v___x_2590_);
v___x_2593_ = lean_box(0);
v_isShared_2594_ = v_isSharedCheck_2598_;
goto v_resetjp_2592_;
}
v_resetjp_2592_:
{
lean_object* v___x_2596_; 
if (v_isShared_2594_ == 0)
{
lean_ctor_set_tag(v___x_2593_, 1);
v___x_2596_ = v___x_2593_;
goto v_reusejp_2595_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v_a_2591_);
v___x_2596_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2595_;
}
v_reusejp_2595_:
{
v_val_2588_ = v___x_2596_;
goto v___jp_2587_;
}
}
}
else
{
lean_object* v_a_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2606_; 
v_a_2599_ = lean_ctor_get(v___x_2590_, 0);
v_isSharedCheck_2606_ = !lean_is_exclusive(v___x_2590_);
if (v_isSharedCheck_2606_ == 0)
{
v___x_2601_ = v___x_2590_;
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_a_2599_);
lean_dec(v___x_2590_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2604_; 
if (v_isShared_2602_ == 0)
{
lean_ctor_set_tag(v___x_2601_, 0);
v___x_2604_ = v___x_2601_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2605_; 
v_reuseFailAlloc_2605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2605_, 0, v_a_2599_);
v___x_2604_ = v_reuseFailAlloc_2605_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
v_val_2588_ = v___x_2604_;
goto v___jp_2587_;
}
}
}
v___jp_2587_:
{
lean_object* v___x_2589_; 
v___x_2589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2589_, 0, v_val_2588_);
lean_ctor_set(v___x_2589_, 1, v___y_2585_);
return v___x_2589_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___lam__1___boxed(lean_object* v_a_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_){
_start:
{
lean_object* v_res_2610_; 
v_res_2610_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2607_, v___y_2608_);
lean_dec_ref(v_a_2607_);
return v_res_2610_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile(lean_object* v_s_2617_, lean_object* v_url_2618_, lean_object* v_dest_2619_, lean_object* v_check_2620_, lean_object* v_a_2621_){
_start:
{
uint8_t v_r_2624_; lean_object* v___y_2625_; lean_object* v_a_2629_; lean_object* v_a_2630_; lean_object* v___x_2632_; 
lean_inc_ref(v_dest_2619_);
v___x_2632_ = l_Lake_createParentDirs(v_dest_2619_);
if (lean_obj_tag(v___x_2632_) == 0)
{
lean_object* v___x_2633_; 
lean_dec_ref_known(v___x_2632_, 1);
lean_inc_ref(v_dest_2619_);
v___x_2633_ = l_Lake_uniqueTmpPath(v_dest_2619_);
if (lean_obj_tag(v___x_2633_) == 0)
{
lean_object* v_a_2634_; lean_object* v___f_2635_; lean_object* v_a_2637_; lean_object* v_a_2638_; lean_object* v_a_2642_; lean_object* v_a_2643_; uint8_t v___x_2648_; uint8_t v___x_2649_; lean_object* v___x_2650_; 
v_a_2634_ = lean_ctor_get(v___x_2633_, 0);
lean_inc_n(v_a_2634_, 2);
lean_dec_ref_known(v___x_2633_, 1);
lean_inc_ref_n(v_url_2618_, 3);
v___f_2635_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___lam__0___boxed), 6, 2);
lean_closure_set(v___f_2635_, 0, v_a_2634_);
lean_closure_set(v___f_2635_, 1, v_url_2618_);
v___x_2648_ = l_Lake_CacheService_sendsCacheToken(v_s_2617_, v_url_2618_);
v___x_2649_ = 0;
v___x_2650_ = l_Lake_withCacheTokenRequest___redArg(v_url_2618_, v___x_2648_, v___f_2635_, v___x_2649_, v_a_2621_);
if (lean_obj_tag(v___x_2650_) == 0)
{
lean_object* v_a_2651_; lean_object* v_snd_2652_; lean_object* v_fst_2653_; lean_object* v_a_2654_; lean_object* v_fst_2655_; uint32_t v_exitCode_2656_; lean_object* v_stderr_2657_; uint32_t v___x_2658_; uint8_t v___x_2659_; 
v_a_2651_ = lean_ctor_get(v___x_2650_, 0);
lean_inc(v_a_2651_);
v_snd_2652_ = lean_ctor_get(v_a_2651_, 1);
v_fst_2653_ = lean_ctor_get(v_snd_2652_, 0);
lean_inc(v_fst_2653_);
v_a_2654_ = lean_ctor_get(v___x_2650_, 1);
lean_inc(v_a_2654_);
lean_dec_ref_known(v___x_2650_, 2);
v_fst_2655_ = lean_ctor_get(v_a_2651_, 0);
lean_inc(v_fst_2655_);
lean_dec(v_a_2651_);
v_exitCode_2656_ = lean_ctor_get_uint32(v_fst_2653_, sizeof(void*)*2);
v_stderr_2657_ = lean_ctor_get(v_fst_2653_, 1);
lean_inc_ref(v_stderr_2657_);
lean_dec(v_fst_2653_);
v___x_2658_ = 0;
v___x_2659_ = lean_uint32_dec_eq(v_exitCode_2656_, v___x_2658_);
if (v___x_2659_ == 0)
{
lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v_str_2664_; lean_object* v_startInclusive_2665_; lean_object* v_endExclusive_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; uint8_t v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
lean_dec(v_fst_2655_);
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
v___x_2660_ = lean_unsigned_to_nat(0u);
v___x_2661_ = lean_string_utf8_byte_size(v_stderr_2657_);
v___x_2662_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2662_, 0, v_stderr_2657_);
lean_ctor_set(v___x_2662_, 1, v___x_2660_);
lean_ctor_set(v___x_2662_, 2, v___x_2661_);
v___x_2663_ = l_String_Slice_trimAscii(v___x_2662_);
v_str_2664_ = lean_ctor_get(v___x_2663_, 0);
lean_inc_ref(v_str_2664_);
v_startInclusive_2665_ = lean_ctor_get(v___x_2663_, 1);
lean_inc(v_startInclusive_2665_);
v_endExclusive_2666_ = lean_ctor_get(v___x_2663_, 2);
lean_inc(v_endExclusive_2666_);
lean_dec_ref(v___x_2663_);
v___x_2667_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__0));
v___x_2668_ = lean_string_append(v_url_2618_, v___x_2667_);
v___x_2669_ = lean_uint32_to_nat(v_exitCode_2656_);
v___x_2670_ = l_Nat_reprFast(v___x_2669_);
v___x_2671_ = lean_string_append(v___x_2668_, v___x_2670_);
lean_dec_ref(v___x_2670_);
v___x_2672_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__1));
v___x_2673_ = lean_string_append(v___x_2671_, v___x_2672_);
v___x_2674_ = lean_string_utf8_extract_fast(v_str_2664_, v_startInclusive_2665_, v_endExclusive_2666_);
lean_dec(v_endExclusive_2666_);
lean_dec(v_startInclusive_2665_);
lean_dec_ref(v_str_2664_);
v___x_2675_ = lean_string_append(v___x_2673_, v___x_2674_);
lean_dec_ref(v___x_2674_);
v___x_2676_ = 3;
v___x_2677_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2677_, 0, v___x_2675_);
lean_ctor_set_uint8(v___x_2677_, sizeof(void*)*1, v___x_2676_);
v___x_2678_ = lean_array_get_size(v_a_2654_);
v___x_2679_ = lean_array_push(v_a_2654_, v___x_2677_);
v_a_2637_ = v___x_2678_;
v_a_2638_ = v___x_2679_;
goto v___jp_2636_;
}
else
{
lean_object* v___x_2680_; uint8_t v___x_2681_; 
lean_dec_ref(v_stderr_2657_);
v___x_2680_ = lean_unsigned_to_nat(404u);
v___x_2681_ = lean_nat_dec_eq(v_fst_2655_, v___x_2680_);
if (v___x_2681_ == 0)
{
lean_object* v___x_2682_; uint8_t v___x_2683_; 
v___x_2682_ = lean_unsigned_to_nat(200u);
v___x_2683_ = lean_nat_dec_eq(v_fst_2655_, v___x_2682_);
if (v___x_2683_ == 0)
{
lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; uint8_t v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; 
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
v___x_2684_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_2685_ = lean_string_append(v_url_2618_, v___x_2684_);
v___x_2686_ = l_Nat_reprFast(v_fst_2655_);
v___x_2687_ = lean_string_append(v___x_2685_, v___x_2686_);
lean_dec_ref(v___x_2686_);
v___x_2688_ = 3;
v___x_2689_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2689_, 0, v___x_2687_);
lean_ctor_set_uint8(v___x_2689_, sizeof(void*)*1, v___x_2688_);
v___x_2690_ = lean_array_get_size(v_a_2654_);
v___x_2691_ = lean_array_push(v_a_2654_, v___x_2689_);
v_a_2637_ = v___x_2690_;
v_a_2638_ = v___x_2691_;
goto v___jp_2636_;
}
else
{
lean_object* v___x_2692_; 
lean_dec(v_fst_2655_);
lean_dec_ref(v_url_2618_);
lean_inc(v_a_2634_);
v___x_2692_ = lean_apply_3(v_check_2620_, v_a_2634_, v_a_2654_, lean_box(0));
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_object* v_a_2693_; lean_object* v___x_2694_; 
v_a_2693_ = lean_ctor_get(v___x_2692_, 1);
lean_inc(v_a_2693_);
lean_dec_ref_known(v___x_2692_, 2);
v___x_2694_ = lean_io_rename(v_a_2634_, v_dest_2619_);
lean_dec_ref(v_dest_2619_);
if (lean_obj_tag(v___x_2694_) == 0)
{
lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2702_; 
v_isSharedCheck_2702_ = !lean_is_exclusive(v___x_2694_);
if (v_isSharedCheck_2702_ == 0)
{
lean_object* v_unused_2703_; 
v_unused_2703_ = lean_ctor_get(v___x_2694_, 0);
lean_dec(v_unused_2703_);
v___x_2696_ = v___x_2694_;
v_isShared_2697_ = v_isSharedCheck_2702_;
goto v_resetjp_2695_;
}
else
{
lean_dec(v___x_2694_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2702_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2698_; lean_object* v___x_2700_; 
v___x_2698_ = lean_box(v___x_2659_);
if (v_isShared_2697_ == 0)
{
lean_ctor_set(v___x_2696_, 0, v___x_2698_);
v___x_2700_ = v___x_2696_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v___x_2698_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
v_a_2642_ = v___x_2700_;
v_a_2643_ = v_a_2693_;
goto v___jp_2641_;
}
}
}
else
{
lean_object* v_a_2704_; lean_object* v___x_2705_; uint8_t v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; 
v_a_2704_ = lean_ctor_get(v___x_2694_, 0);
lean_inc(v_a_2704_);
lean_dec_ref_known(v___x_2694_, 1);
v___x_2705_ = lean_io_error_to_string(v_a_2704_);
v___x_2706_ = 3;
v___x_2707_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2707_, 0, v___x_2705_);
lean_ctor_set_uint8(v___x_2707_, sizeof(void*)*1, v___x_2706_);
v___x_2708_ = lean_array_get_size(v_a_2693_);
v___x_2709_ = lean_array_push(v_a_2693_, v___x_2707_);
v_a_2637_ = v___x_2708_;
v_a_2638_ = v___x_2709_;
goto v___jp_2636_;
}
}
else
{
lean_object* v_a_2710_; lean_object* v_a_2711_; 
lean_dec_ref(v_dest_2619_);
v_a_2710_ = lean_ctor_get(v___x_2692_, 0);
lean_inc(v_a_2710_);
v_a_2711_ = lean_ctor_get(v___x_2692_, 1);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___x_2692_, 2);
v_a_2637_ = v_a_2710_;
v_a_2638_ = v_a_2711_;
goto v___jp_2636_;
}
}
}
else
{
lean_object* v___x_2712_; 
lean_dec(v_fst_2655_);
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
lean_dec_ref(v_url_2618_);
v___x_2712_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v_a_2642_ = v___x_2712_;
v_a_2643_ = v_a_2654_;
goto v___jp_2641_;
}
}
}
else
{
lean_object* v_a_2713_; lean_object* v_a_2714_; 
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
lean_dec_ref(v_url_2618_);
v_a_2713_ = lean_ctor_get(v___x_2650_, 0);
lean_inc(v_a_2713_);
v_a_2714_ = lean_ctor_get(v___x_2650_, 1);
lean_inc(v_a_2714_);
lean_dec_ref_known(v___x_2650_, 2);
v_a_2637_ = v_a_2713_;
v_a_2638_ = v_a_2714_;
goto v___jp_2636_;
}
v___jp_2636_:
{
lean_object* v___x_2639_; lean_object* v_a_2640_; 
v___x_2639_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2634_, v_a_2638_);
lean_dec(v_a_2634_);
v_a_2640_ = lean_ctor_get(v___x_2639_, 1);
lean_inc(v_a_2640_);
lean_dec_ref(v___x_2639_);
v_a_2629_ = v_a_2637_;
v_a_2630_ = v_a_2640_;
goto v___jp_2628_;
}
v___jp_2641_:
{
lean_object* v___x_2644_; lean_object* v_a_2645_; lean_object* v_a_2646_; uint8_t v___x_2647_; 
v___x_2644_ = l_Lake_Usage_SharedStore_getFile___lam__1(v_a_2634_, v_a_2643_);
lean_dec(v_a_2634_);
v_a_2645_ = lean_ctor_get(v___x_2644_, 1);
lean_inc(v_a_2645_);
lean_dec_ref(v___x_2644_);
v_a_2646_ = lean_ctor_get(v_a_2642_, 0);
lean_inc(v_a_2646_);
lean_dec_ref(v_a_2642_);
v___x_2647_ = lean_unbox(v_a_2646_);
lean_dec(v_a_2646_);
v_r_2624_ = v___x_2647_;
v___y_2625_ = v_a_2645_;
goto v___jp_2623_;
}
}
else
{
lean_object* v_a_2715_; lean_object* v___x_2716_; uint8_t v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
lean_dec_ref(v_url_2618_);
lean_dec_ref(v_s_2617_);
v_a_2715_ = lean_ctor_get(v___x_2633_, 0);
lean_inc(v_a_2715_);
lean_dec_ref_known(v___x_2633_, 1);
v___x_2716_ = lean_io_error_to_string(v_a_2715_);
v___x_2717_ = 3;
v___x_2718_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2718_, 0, v___x_2716_);
lean_ctor_set_uint8(v___x_2718_, sizeof(void*)*1, v___x_2717_);
v___x_2719_ = lean_array_get_size(v_a_2621_);
v___x_2720_ = lean_array_push(v_a_2621_, v___x_2718_);
v___x_2721_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2721_, 0, v___x_2719_);
lean_ctor_set(v___x_2721_, 1, v___x_2720_);
return v___x_2721_;
}
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2723_; uint8_t v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; 
lean_dec_ref(v_check_2620_);
lean_dec_ref(v_dest_2619_);
lean_dec_ref(v_url_2618_);
lean_dec_ref(v_s_2617_);
v_a_2722_ = lean_ctor_get(v___x_2632_, 0);
lean_inc(v_a_2722_);
lean_dec_ref_known(v___x_2632_, 1);
v___x_2723_ = lean_io_error_to_string(v_a_2722_);
v___x_2724_ = 3;
v___x_2725_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2725_, 0, v___x_2723_);
lean_ctor_set_uint8(v___x_2725_, sizeof(void*)*1, v___x_2724_);
v___x_2726_ = lean_array_get_size(v_a_2621_);
v___x_2727_ = lean_array_push(v_a_2621_, v___x_2725_);
v___x_2728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2728_, 0, v___x_2726_);
lean_ctor_set(v___x_2728_, 1, v___x_2727_);
return v___x_2728_;
}
v___jp_2623_:
{
lean_object* v___x_2626_; lean_object* v___x_2627_; 
v___x_2626_ = lean_box(v_r_2624_);
v___x_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2627_, 0, v___x_2626_);
lean_ctor_set(v___x_2627_, 1, v___y_2625_);
return v___x_2627_;
}
v___jp_2628_:
{
lean_object* v___x_2631_; 
v___x_2631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2631_, 0, v_a_2629_);
lean_ctor_set(v___x_2631_, 1, v_a_2630_);
return v___x_2631_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getFile___boxed(lean_object* v_s_2729_, lean_object* v_url_2730_, lean_object* v_dest_2731_, lean_object* v_check_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l_Lake_Usage_SharedStore_getFile(v_s_2729_, v_url_2730_, v_dest_2731_, v_check_2732_, v_a_2733_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(lean_object* v_h_2738_, lean_object* v_file_2739_, lean_object* v___y_2740_){
_start:
{
lean_object* v___x_2742_; 
v___x_2742_ = l_Lake_sha256File(v_file_2739_);
if (lean_obj_tag(v___x_2742_) == 0)
{
lean_object* v_a_2743_; uint8_t v___x_2744_; 
v_a_2743_ = lean_ctor_get(v___x_2742_, 0);
lean_inc(v_a_2743_);
lean_dec_ref_known(v___x_2742_, 1);
v___x_2744_ = l_Lake_instBEqSha256_beq(v_a_2743_, v_h_2738_);
lean_dec(v_a_2743_);
if (v___x_2744_ == 0)
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; uint8_t v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; 
v___x_2745_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_2746_ = lean_string_append(v___x_2745_, v_h_2738_);
v___x_2747_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_2748_ = lean_string_append(v___x_2746_, v___x_2747_);
v___x_2749_ = 3;
v___x_2750_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2750_, 0, v___x_2748_);
lean_ctor_set_uint8(v___x_2750_, sizeof(void*)*1, v___x_2749_);
v___x_2751_ = lean_array_get_size(v___y_2740_);
v___x_2752_ = lean_array_push(v___y_2740_, v___x_2750_);
v___x_2753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2753_, 0, v___x_2751_);
lean_ctor_set(v___x_2753_, 1, v___x_2752_);
return v___x_2753_;
}
else
{
lean_object* v___x_2754_; lean_object* v___x_2755_; 
v___x_2754_ = lean_box(0);
v___x_2755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2754_);
lean_ctor_set(v___x_2755_, 1, v___y_2740_);
return v___x_2755_;
}
}
else
{
lean_object* v_a_2756_; lean_object* v___x_2757_; uint8_t v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; 
v_a_2756_ = lean_ctor_get(v___x_2742_, 0);
lean_inc(v_a_2756_);
lean_dec_ref_known(v___x_2742_, 1);
v___x_2757_ = lean_io_error_to_string(v_a_2756_);
v___x_2758_ = 3;
v___x_2759_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2759_, 0, v___x_2757_);
lean_ctor_set_uint8(v___x_2759_, sizeof(void*)*1, v___x_2758_);
v___x_2760_ = lean_array_get_size(v___y_2740_);
v___x_2761_ = lean_array_push(v___y_2740_, v___x_2759_);
v___x_2762_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2760_);
lean_ctor_set(v___x_2762_, 1, v___x_2761_);
return v___x_2762_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed(lean_object* v_h_2763_, lean_object* v_file_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_){
_start:
{
lean_object* v_res_2767_; 
v_res_2767_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0(v_h_2763_, v_file_2764_, v___y_2765_);
lean_dec_ref(v_file_2764_);
lean_dec_ref(v_h_2763_);
return v_res_2767_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(lean_object* v_s_2770_, lean_object* v_h_2771_, lean_object* v_dest_2772_){
_start:
{
lean_object* v_check_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; 
lean_inc_ref(v_h_2771_);
v_check_2774_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___boxed), 4, 1);
lean_closure_set(v_check_2774_, 0, v_h_2771_);
lean_inc_ref(v_s_2770_);
v___x_2775_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_2770_, v_h_2771_);
lean_dec_ref(v_h_2771_);
lean_inc_ref(v_dest_2772_);
v___x_2776_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_2776_, 0, v_s_2770_);
lean_closure_set(v___x_2776_, 1, v___x_2775_);
lean_closure_set(v___x_2776_, 2, v_dest_2772_);
lean_closure_set(v___x_2776_, 3, v_check_2774_);
v___x_2777_ = l_Lake_Usage_tryLog___redArg(v___x_2776_);
if (lean_obj_tag(v___x_2777_) == 0)
{
lean_object* v_a_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2786_; 
lean_dec_ref(v_dest_2772_);
v_a_2778_ = lean_ctor_get(v___x_2777_, 0);
v_isSharedCheck_2786_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2786_ == 0)
{
v___x_2780_ = v___x_2777_;
v_isShared_2781_ = v_isSharedCheck_2786_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_a_2778_);
lean_dec(v___x_2777_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2786_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2783_; 
if (v_isShared_2781_ == 0)
{
v___x_2783_ = v___x_2780_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v_a_2778_);
v___x_2783_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
lean_object* v___x_2784_; 
v___x_2784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2784_, 0, v___x_2783_);
return v___x_2784_;
}
}
}
else
{
lean_object* v_a_2787_; lean_object* v___x_2789_; uint8_t v_isShared_2790_; uint8_t v_isSharedCheck_2815_; 
v_a_2787_ = lean_ctor_get(v___x_2777_, 0);
v_isSharedCheck_2815_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2815_ == 0)
{
v___x_2789_ = v___x_2777_;
v_isShared_2790_ = v_isSharedCheck_2815_;
goto v_resetjp_2788_;
}
else
{
lean_inc(v_a_2787_);
lean_dec(v___x_2777_);
v___x_2789_ = lean_box(0);
v_isShared_2790_ = v_isSharedCheck_2815_;
goto v_resetjp_2788_;
}
v_resetjp_2788_:
{
uint8_t v___x_2791_; 
v___x_2791_ = lean_unbox(v_a_2787_);
lean_dec(v_a_2787_);
if (v___x_2791_ == 0)
{
lean_object* v___x_2792_; lean_object* v___x_2793_; 
lean_del_object(v___x_2789_);
lean_dec_ref(v_dest_2772_);
v___x_2792_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_2793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2793_, 0, v___x_2792_);
return v___x_2793_;
}
else
{
lean_object* v___x_2794_; 
v___x_2794_ = l_IO_FS_readBinFile(v_dest_2772_);
lean_dec_ref(v_dest_2772_);
if (lean_obj_tag(v___x_2794_) == 0)
{
lean_object* v_a_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2806_; 
v_a_2795_ = lean_ctor_get(v___x_2794_, 0);
v_isSharedCheck_2806_ = !lean_is_exclusive(v___x_2794_);
if (v_isSharedCheck_2806_ == 0)
{
v___x_2797_ = v___x_2794_;
v_isShared_2798_ = v_isSharedCheck_2806_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_a_2795_);
lean_dec(v___x_2794_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2806_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v___x_2799_; lean_object* v___x_2801_; 
v___x_2799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2799_, 0, v_a_2795_);
if (v_isShared_2790_ == 0)
{
lean_ctor_set(v___x_2789_, 0, v___x_2799_);
v___x_2801_ = v___x_2789_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2805_; 
v_reuseFailAlloc_2805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2805_, 0, v___x_2799_);
v___x_2801_ = v_reuseFailAlloc_2805_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
lean_object* v___x_2803_; 
if (v_isShared_2798_ == 0)
{
lean_ctor_set(v___x_2797_, 0, v___x_2801_);
v___x_2803_ = v___x_2797_;
goto v_reusejp_2802_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v___x_2801_);
v___x_2803_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2802_;
}
v_reusejp_2802_:
{
return v___x_2803_;
}
}
}
}
else
{
lean_object* v_a_2807_; lean_object* v___x_2809_; uint8_t v_isShared_2810_; uint8_t v_isSharedCheck_2814_; 
lean_del_object(v___x_2789_);
v_a_2807_ = lean_ctor_get(v___x_2794_, 0);
v_isSharedCheck_2814_ = !lean_is_exclusive(v___x_2794_);
if (v_isSharedCheck_2814_ == 0)
{
v___x_2809_ = v___x_2794_;
v_isShared_2810_ = v_isSharedCheck_2814_;
goto v_resetjp_2808_;
}
else
{
lean_inc(v_a_2807_);
lean_dec(v___x_2794_);
v___x_2809_ = lean_box(0);
v_isShared_2810_ = v_isSharedCheck_2814_;
goto v_resetjp_2808_;
}
v_resetjp_2808_:
{
lean_object* v___x_2812_; 
if (v_isShared_2810_ == 0)
{
v___x_2812_ = v___x_2809_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v_a_2807_);
v___x_2812_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
return v___x_2812_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___boxed(lean_object* v_s_2816_, lean_object* v_h_2817_, lean_object* v_dest_2818_, lean_object* v_a_2819_){
_start:
{
lean_object* v_res_2820_; 
v_res_2820_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_s_2816_, v_h_2817_, v_dest_2818_);
return v_res_2820_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(lean_object* v_f_2821_){
_start:
{
lean_object* v___x_2823_; 
v___x_2823_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_2823_) == 0)
{
lean_object* v_a_2824_; lean_object* v_fst_2825_; lean_object* v_snd_2826_; lean_object* v_r_2827_; 
v_a_2824_ = lean_ctor_get(v___x_2823_, 0);
lean_inc(v_a_2824_);
lean_dec_ref_known(v___x_2823_, 1);
v_fst_2825_ = lean_ctor_get(v_a_2824_, 0);
lean_inc(v_fst_2825_);
v_snd_2826_ = lean_ctor_get(v_a_2824_, 1);
lean_inc_n(v_snd_2826_, 2);
lean_dec(v_a_2824_);
v_r_2827_ = lean_apply_3(v_f_2821_, v_fst_2825_, v_snd_2826_, lean_box(0));
if (lean_obj_tag(v_r_2827_) == 0)
{
lean_object* v_a_2828_; lean_object* v___x_2829_; 
v_a_2828_ = lean_ctor_get(v_r_2827_, 0);
lean_inc(v_a_2828_);
lean_dec_ref_known(v_r_2827_, 1);
v___x_2829_ = lean_io_remove_file(v_snd_2826_);
lean_dec(v_snd_2826_);
if (lean_obj_tag(v___x_2829_) == 0)
{
lean_object* v___x_2831_; uint8_t v_isShared_2832_; uint8_t v_isSharedCheck_2836_; 
v_isSharedCheck_2836_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2836_ == 0)
{
lean_object* v_unused_2837_; 
v_unused_2837_ = lean_ctor_get(v___x_2829_, 0);
lean_dec(v_unused_2837_);
v___x_2831_ = v___x_2829_;
v_isShared_2832_ = v_isSharedCheck_2836_;
goto v_resetjp_2830_;
}
else
{
lean_dec(v___x_2829_);
v___x_2831_ = lean_box(0);
v_isShared_2832_ = v_isSharedCheck_2836_;
goto v_resetjp_2830_;
}
v_resetjp_2830_:
{
lean_object* v___x_2834_; 
if (v_isShared_2832_ == 0)
{
lean_ctor_set(v___x_2831_, 0, v_a_2828_);
v___x_2834_ = v___x_2831_;
goto v_reusejp_2833_;
}
else
{
lean_object* v_reuseFailAlloc_2835_; 
v_reuseFailAlloc_2835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2835_, 0, v_a_2828_);
v___x_2834_ = v_reuseFailAlloc_2835_;
goto v_reusejp_2833_;
}
v_reusejp_2833_:
{
return v___x_2834_;
}
}
}
else
{
lean_object* v_a_2838_; lean_object* v___x_2840_; uint8_t v_isShared_2841_; uint8_t v_isSharedCheck_2845_; 
lean_dec(v_a_2828_);
v_a_2838_ = lean_ctor_get(v___x_2829_, 0);
v_isSharedCheck_2845_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2845_ == 0)
{
v___x_2840_ = v___x_2829_;
v_isShared_2841_ = v_isSharedCheck_2845_;
goto v_resetjp_2839_;
}
else
{
lean_inc(v_a_2838_);
lean_dec(v___x_2829_);
v___x_2840_ = lean_box(0);
v_isShared_2841_ = v_isSharedCheck_2845_;
goto v_resetjp_2839_;
}
v_resetjp_2839_:
{
lean_object* v___x_2843_; 
if (v_isShared_2841_ == 0)
{
v___x_2843_ = v___x_2840_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v_a_2838_);
v___x_2843_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
return v___x_2843_;
}
}
}
}
else
{
lean_object* v_a_2846_; lean_object* v___x_2847_; 
v_a_2846_ = lean_ctor_get(v_r_2827_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v_r_2827_, 1);
v___x_2847_ = lean_io_remove_file(v_snd_2826_);
lean_dec(v_snd_2826_);
if (lean_obj_tag(v___x_2847_) == 0)
{
lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2854_; 
v_isSharedCheck_2854_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2854_ == 0)
{
lean_object* v_unused_2855_; 
v_unused_2855_ = lean_ctor_get(v___x_2847_, 0);
lean_dec(v_unused_2855_);
v___x_2849_ = v___x_2847_;
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
else
{
lean_dec(v___x_2847_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2852_; 
if (v_isShared_2850_ == 0)
{
lean_ctor_set_tag(v___x_2849_, 1);
lean_ctor_set(v___x_2849_, 0, v_a_2846_);
v___x_2852_ = v___x_2849_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2853_; 
v_reuseFailAlloc_2853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2853_, 0, v_a_2846_);
v___x_2852_ = v_reuseFailAlloc_2853_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
return v___x_2852_;
}
}
}
else
{
lean_object* v_a_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2863_; 
lean_dec(v_a_2846_);
v_a_2856_ = lean_ctor_get(v___x_2847_, 0);
v_isSharedCheck_2863_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2863_ == 0)
{
v___x_2858_ = v___x_2847_;
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_a_2856_);
lean_dec(v___x_2847_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2861_; 
if (v_isShared_2859_ == 0)
{
v___x_2861_ = v___x_2858_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v_a_2856_);
v___x_2861_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
return v___x_2861_;
}
}
}
}
}
else
{
lean_object* v_a_2864_; lean_object* v___x_2866_; uint8_t v_isShared_2867_; uint8_t v_isSharedCheck_2871_; 
lean_dec_ref(v_f_2821_);
v_a_2864_ = lean_ctor_get(v___x_2823_, 0);
v_isSharedCheck_2871_ = !lean_is_exclusive(v___x_2823_);
if (v_isSharedCheck_2871_ == 0)
{
v___x_2866_ = v___x_2823_;
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
else
{
lean_inc(v_a_2864_);
lean_dec(v___x_2823_);
v___x_2866_ = lean_box(0);
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
v_resetjp_2865_:
{
lean_object* v___x_2869_; 
if (v_isShared_2867_ == 0)
{
v___x_2869_ = v___x_2866_;
goto v_reusejp_2868_;
}
else
{
lean_object* v_reuseFailAlloc_2870_; 
v_reuseFailAlloc_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2870_, 0, v_a_2864_);
v___x_2869_ = v_reuseFailAlloc_2870_;
goto v_reusejp_2868_;
}
v_reusejp_2868_:
{
return v___x_2869_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg___boxed(lean_object* v_f_2872_, lean_object* v___y_2873_){
_start:
{
lean_object* v_res_2874_; 
v_res_2874_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_2872_);
return v_res_2874_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(lean_object* v_00_u03b1_2875_, lean_object* v_f_2876_){
_start:
{
lean_object* v___x_2878_; 
v___x_2878_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v_f_2876_);
return v___x_2878_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___boxed(lean_object* v_00_u03b1_2879_, lean_object* v_f_2880_, lean_object* v___y_2881_){
_start:
{
lean_object* v_res_2882_; 
v_res_2882_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0(v_00_u03b1_2879_, v_f_2880_);
return v_res_2882_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0(lean_object* v_x_2883_, lean_object* v___y_2884_){
_start:
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = lean_box(0);
v___x_2887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2887_, 0, v___x_2886_);
lean_ctor_set(v___x_2887_, 1, v___y_2884_);
return v___x_2887_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__0___boxed(lean_object* v_x_2888_, lean_object* v___y_2889_, lean_object* v___y_2890_){
_start:
{
lean_object* v_res_2891_; 
v_res_2891_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__0(v_x_2888_, v___y_2889_);
lean_dec_ref(v_x_2888_);
return v_res_2891_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1(lean_object* v_s_2892_, lean_object* v_path_2893_, lean_object* v___f_2894_, lean_object* v_x_2895_, lean_object* v_tmp_2896_){
_start:
{
lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; 
lean_inc_ref(v_s_2892_);
v___x_2898_ = l_Lake_CacheService_remoteUsageUrl(v_s_2892_, v_path_2893_);
lean_inc_ref(v_tmp_2896_);
v___x_2899_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_2899_, 0, v_s_2892_);
lean_closure_set(v___x_2899_, 1, v___x_2898_);
lean_closure_set(v___x_2899_, 2, v_tmp_2896_);
lean_closure_set(v___x_2899_, 3, v___f_2894_);
v___x_2900_ = l_Lake_Usage_tryLog___redArg(v___x_2899_);
if (lean_obj_tag(v___x_2900_) == 0)
{
lean_object* v_a_2901_; lean_object* v___x_2903_; uint8_t v_isShared_2904_; uint8_t v_isSharedCheck_2909_; 
lean_dec_ref(v_tmp_2896_);
v_a_2901_ = lean_ctor_get(v___x_2900_, 0);
v_isSharedCheck_2909_ = !lean_is_exclusive(v___x_2900_);
if (v_isSharedCheck_2909_ == 0)
{
v___x_2903_ = v___x_2900_;
v_isShared_2904_ = v_isSharedCheck_2909_;
goto v_resetjp_2902_;
}
else
{
lean_inc(v_a_2901_);
lean_dec(v___x_2900_);
v___x_2903_ = lean_box(0);
v_isShared_2904_ = v_isSharedCheck_2909_;
goto v_resetjp_2902_;
}
v_resetjp_2902_:
{
lean_object* v___x_2906_; 
if (v_isShared_2904_ == 0)
{
v___x_2906_ = v___x_2903_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v_a_2901_);
v___x_2906_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
lean_object* v___x_2907_; 
v___x_2907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2907_, 0, v___x_2906_);
return v___x_2907_;
}
}
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2938_; 
v_a_2910_ = lean_ctor_get(v___x_2900_, 0);
v_isSharedCheck_2938_ = !lean_is_exclusive(v___x_2900_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2912_ = v___x_2900_;
v_isShared_2913_ = v_isSharedCheck_2938_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2900_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2938_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
uint8_t v___x_2914_; 
v___x_2914_ = lean_unbox(v_a_2910_);
lean_dec(v_a_2910_);
if (v___x_2914_ == 0)
{
lean_object* v___x_2915_; lean_object* v___x_2916_; 
lean_del_object(v___x_2912_);
lean_dec_ref(v_tmp_2896_);
v___x_2915_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
v___x_2916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2916_, 0, v___x_2915_);
return v___x_2916_;
}
else
{
lean_object* v___x_2917_; 
v___x_2917_ = l_IO_FS_readBinFile(v_tmp_2896_);
lean_dec_ref(v_tmp_2896_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_object* v_a_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2929_; 
v_a_2918_ = lean_ctor_get(v___x_2917_, 0);
v_isSharedCheck_2929_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2929_ == 0)
{
v___x_2920_ = v___x_2917_;
v_isShared_2921_ = v_isSharedCheck_2929_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_a_2918_);
lean_dec(v___x_2917_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2929_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v___x_2922_; lean_object* v___x_2924_; 
v___x_2922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2922_, 0, v_a_2918_);
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 0, v___x_2922_);
v___x_2924_ = v___x_2912_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v___x_2922_);
v___x_2924_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
lean_object* v___x_2926_; 
if (v_isShared_2921_ == 0)
{
lean_ctor_set(v___x_2920_, 0, v___x_2924_);
v___x_2926_ = v___x_2920_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2924_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
}
}
else
{
lean_object* v_a_2930_; lean_object* v___x_2932_; uint8_t v_isShared_2933_; uint8_t v_isSharedCheck_2937_; 
lean_del_object(v___x_2912_);
v_a_2930_ = lean_ctor_get(v___x_2917_, 0);
v_isSharedCheck_2937_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2932_ = v___x_2917_;
v_isShared_2933_ = v_isSharedCheck_2937_;
goto v_resetjp_2931_;
}
else
{
lean_inc(v_a_2930_);
lean_dec(v___x_2917_);
v___x_2932_ = lean_box(0);
v_isShared_2933_ = v_isSharedCheck_2937_;
goto v_resetjp_2931_;
}
v_resetjp_2931_:
{
lean_object* v___x_2935_; 
if (v_isShared_2933_ == 0)
{
v___x_2935_ = v___x_2932_;
goto v_reusejp_2934_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v_a_2930_);
v___x_2935_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2934_;
}
v_reusejp_2934_:
{
return v___x_2935_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed(lean_object* v_s_2939_, lean_object* v_path_2940_, lean_object* v___f_2941_, lean_object* v_x_2942_, lean_object* v_tmp_2943_, lean_object* v___y_2944_){
_start:
{
lean_object* v_res_2945_; 
v_res_2945_ = l_Lake_Usage_SharedStore_getObject_x3f___lam__1(v_s_2939_, v_path_2940_, v___f_2941_, v_x_2942_, v_tmp_2943_);
lean_dec(v_x_2942_);
lean_dec_ref(v_path_2940_);
return v_res_2945_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f(lean_object* v_s_2947_, lean_object* v_path_2948_){
_start:
{
lean_object* v___f_2950_; lean_object* v___f_2951_; lean_object* v___x_2952_; 
v___f_2950_ = ((lean_object*)(l_Lake_Usage_SharedStore_getObject_x3f___closed__0));
v___f_2951_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getObject_x3f___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2951_, 0, v_s_2947_);
lean_closure_set(v___f_2951_, 1, v_path_2948_);
lean_closure_set(v___f_2951_, 2, v___f_2950_);
v___x_2952_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_2951_);
return v___x_2952_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_getObject_x3f___boxed(lean_object* v_s_2953_, lean_object* v_path_2954_, lean_object* v_a_2955_){
_start:
{
lean_object* v_res_2956_; 
v_res_2956_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_2953_, v_path_2954_);
return v_res_2956_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(lean_object* v_s_2959_, lean_object* v_url_2960_, lean_object* v_a_2961_){
_start:
{
lean_object* v___x_2963_; 
lean_inc_ref(v_url_2960_);
v___x_2963_ = l_Lake_CacheService_getRemoteObject(v_s_2959_, v_url_2960_, v_a_2961_);
if (lean_obj_tag(v___x_2963_) == 0)
{
lean_object* v_a_2964_; lean_object* v_a_2965_; lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_3013_; 
v_a_2964_ = lean_ctor_get(v___x_2963_, 0);
v_a_2965_ = lean_ctor_get(v___x_2963_, 1);
v_isSharedCheck_3013_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_3013_ == 0)
{
v___x_2967_ = v___x_2963_;
v_isShared_2968_ = v_isSharedCheck_3013_;
goto v_resetjp_2966_;
}
else
{
lean_inc(v_a_2965_);
lean_inc(v_a_2964_);
lean_dec(v___x_2963_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_3013_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v_code_2969_; lean_object* v_body_2970_; lean_object* v___x_2971_; uint8_t v___x_2972_; 
v_code_2969_ = lean_ctor_get(v_a_2964_, 0);
v_body_2970_ = lean_ctor_get(v_a_2964_, 2);
lean_inc_ref(v_body_2970_);
v___x_2971_ = lean_unsigned_to_nat(404u);
v___x_2972_ = lean_nat_dec_eq(v_code_2969_, v___x_2971_);
if (v___x_2972_ == 0)
{
lean_object* v___x_2973_; uint8_t v___x_2974_; 
v___x_2973_ = lean_unsigned_to_nat(200u);
v___x_2974_ = lean_nat_dec_eq(v_code_2969_, v___x_2973_);
if (v___x_2974_ == 0)
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; uint8_t v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2984_; 
lean_inc(v_code_2969_);
lean_dec_ref(v_body_2970_);
lean_dec(v_a_2964_);
v___x_2975_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__2));
v___x_2976_ = lean_string_append(v_url_2960_, v___x_2975_);
v___x_2977_ = l_Nat_reprFast(v_code_2969_);
v___x_2978_ = lean_string_append(v___x_2976_, v___x_2977_);
lean_dec_ref(v___x_2977_);
v___x_2979_ = 3;
v___x_2980_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2980_, 0, v___x_2978_);
lean_ctor_set_uint8(v___x_2980_, sizeof(void*)*1, v___x_2979_);
v___x_2981_ = lean_array_get_size(v_a_2965_);
v___x_2982_ = lean_array_push(v_a_2965_, v___x_2980_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set_tag(v___x_2967_, 1);
lean_ctor_set(v___x_2967_, 1, v___x_2982_);
lean_ctor_set(v___x_2967_, 0, v___x_2981_);
v___x_2984_ = v___x_2967_;
goto v_reusejp_2983_;
}
else
{
lean_object* v_reuseFailAlloc_2985_; 
v_reuseFailAlloc_2985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2985_, 0, v___x_2981_);
lean_ctor_set(v_reuseFailAlloc_2985_, 1, v___x_2982_);
v___x_2984_ = v_reuseFailAlloc_2985_;
goto v_reusejp_2983_;
}
v_reusejp_2983_:
{
return v___x_2984_;
}
}
else
{
lean_object* v___x_2986_; lean_object* v___x_2987_; 
v___x_2986_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__0));
v___x_2987_ = l_Lake_CacheService_RemoteObjectResponse_header_x3f(v_a_2964_, v___x_2986_);
lean_dec(v_a_2964_);
if (lean_obj_tag(v___x_2987_) == 1)
{
lean_object* v_val_2988_; lean_object* v___x_2990_; uint8_t v_isShared_2991_; uint8_t v_isSharedCheck_2999_; 
lean_dec_ref(v_url_2960_);
v_val_2988_ = lean_ctor_get(v___x_2987_, 0);
v_isSharedCheck_2999_ = !lean_is_exclusive(v___x_2987_);
if (v_isSharedCheck_2999_ == 0)
{
v___x_2990_ = v___x_2987_;
v_isShared_2991_ = v_isSharedCheck_2999_;
goto v_resetjp_2989_;
}
else
{
lean_inc(v_val_2988_);
lean_dec(v___x_2987_);
v___x_2990_ = lean_box(0);
v_isShared_2991_ = v_isSharedCheck_2999_;
goto v_resetjp_2989_;
}
v_resetjp_2989_:
{
lean_object* v___x_2992_; lean_object* v___x_2994_; 
v___x_2992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2992_, 0, v_body_2970_);
lean_ctor_set(v___x_2992_, 1, v_val_2988_);
if (v_isShared_2991_ == 0)
{
lean_ctor_set(v___x_2990_, 0, v___x_2992_);
v___x_2994_ = v___x_2990_;
goto v_reusejp_2993_;
}
else
{
lean_object* v_reuseFailAlloc_2998_; 
v_reuseFailAlloc_2998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2998_, 0, v___x_2992_);
v___x_2994_ = v_reuseFailAlloc_2998_;
goto v_reusejp_2993_;
}
v_reusejp_2993_:
{
lean_object* v___x_2996_; 
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 0, v___x_2994_);
v___x_2996_ = v___x_2967_;
goto v_reusejp_2995_;
}
else
{
lean_object* v_reuseFailAlloc_2997_; 
v_reuseFailAlloc_2997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2997_, 0, v___x_2994_);
lean_ctor_set(v_reuseFailAlloc_2997_, 1, v_a_2965_);
v___x_2996_ = v_reuseFailAlloc_2997_;
goto v_reusejp_2995_;
}
v_reusejp_2995_:
{
return v___x_2996_;
}
}
}
}
else
{
lean_object* v___x_3000_; lean_object* v___x_3001_; uint8_t v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3007_; 
lean_dec(v___x_2987_);
lean_dec_ref(v_body_2970_);
v___x_3000_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___closed__1));
v___x_3001_ = lean_string_append(v_url_2960_, v___x_3000_);
v___x_3002_ = 3;
v___x_3003_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3003_, 0, v___x_3001_);
lean_ctor_set_uint8(v___x_3003_, sizeof(void*)*1, v___x_3002_);
v___x_3004_ = lean_array_get_size(v_a_2965_);
v___x_3005_ = lean_array_push(v_a_2965_, v___x_3003_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set_tag(v___x_2967_, 1);
lean_ctor_set(v___x_2967_, 1, v___x_3005_);
lean_ctor_set(v___x_2967_, 0, v___x_3004_);
v___x_3007_ = v___x_2967_;
goto v_reusejp_3006_;
}
else
{
lean_object* v_reuseFailAlloc_3008_; 
v_reuseFailAlloc_3008_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3008_, 0, v___x_3004_);
lean_ctor_set(v_reuseFailAlloc_3008_, 1, v___x_3005_);
v___x_3007_ = v_reuseFailAlloc_3008_;
goto v_reusejp_3006_;
}
v_reusejp_3006_:
{
return v___x_3007_;
}
}
}
}
else
{
lean_object* v___x_3009_; lean_object* v___x_3011_; 
lean_dec_ref(v_body_2970_);
lean_dec(v_a_2964_);
lean_dec_ref(v_url_2960_);
v___x_3009_ = lean_box(0);
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 0, v___x_3009_);
v___x_3011_ = v___x_2967_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3012_; 
v_reuseFailAlloc_3012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3012_, 0, v___x_3009_);
lean_ctor_set(v_reuseFailAlloc_3012_, 1, v_a_2965_);
v___x_3011_ = v_reuseFailAlloc_3012_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
return v___x_3011_;
}
}
}
}
else
{
lean_object* v_a_3014_; lean_object* v_a_3015_; lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3022_; 
lean_dec_ref(v_url_2960_);
v_a_3014_ = lean_ctor_get(v___x_2963_, 0);
v_a_3015_ = lean_ctor_get(v___x_2963_, 1);
v_isSharedCheck_3022_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_3022_ == 0)
{
v___x_3017_ = v___x_2963_;
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
else
{
lean_inc(v_a_3015_);
lean_inc(v_a_3014_);
lean_dec(v___x_2963_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3020_; 
if (v_isShared_3018_ == 0)
{
v___x_3020_ = v___x_3017_;
goto v_reusejp_3019_;
}
else
{
lean_object* v_reuseFailAlloc_3021_; 
v_reuseFailAlloc_3021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3021_, 0, v_a_3014_);
lean_ctor_set(v_reuseFailAlloc_3021_, 1, v_a_3015_);
v___x_3020_ = v_reuseFailAlloc_3021_;
goto v_reusejp_3019_;
}
v_reusejp_3019_:
{
return v___x_3020_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f___boxed(lean_object* v_s_3023_, lean_object* v_url_3024_, lean_object* v_a_3025_, lean_object* v_a_3026_){
_start:
{
lean_object* v_res_3027_; 
v_res_3027_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3023_, v_url_3024_, v_a_3025_);
return v_res_3027_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(size_t v_sz_3028_, size_t v_i_3029_, lean_object* v_bs_3030_){
_start:
{
uint8_t v___x_3031_; 
v___x_3031_ = lean_usize_dec_lt(v_i_3029_, v_sz_3028_);
if (v___x_3031_ == 0)
{
lean_object* v___x_3032_; 
v___x_3032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3032_, 0, v_bs_3030_);
return v___x_3032_;
}
else
{
lean_object* v_v_3033_; lean_object* v___x_3034_; 
v_v_3033_ = lean_array_uget_borrowed(v_bs_3030_, v_i_3029_);
lean_inc(v_v_3033_);
v___x_3034_ = l_Lake_Sha256_fromJson_x3f(v_v_3033_);
if (lean_obj_tag(v___x_3034_) == 0)
{
lean_object* v_a_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3042_; 
lean_dec_ref(v_bs_3030_);
v_a_3035_ = lean_ctor_get(v___x_3034_, 0);
v_isSharedCheck_3042_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3042_ == 0)
{
v___x_3037_ = v___x_3034_;
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_a_3035_);
lean_dec(v___x_3034_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v___x_3040_; 
if (v_isShared_3038_ == 0)
{
v___x_3040_ = v___x_3037_;
goto v_reusejp_3039_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_a_3035_);
v___x_3040_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3039_;
}
v_reusejp_3039_:
{
return v___x_3040_;
}
}
}
else
{
lean_object* v_a_3043_; lean_object* v___x_3044_; lean_object* v_bs_x27_3045_; size_t v___x_3046_; size_t v___x_3047_; lean_object* v___x_3048_; 
v_a_3043_ = lean_ctor_get(v___x_3034_, 0);
lean_inc(v_a_3043_);
lean_dec_ref_known(v___x_3034_, 1);
v___x_3044_ = lean_unsigned_to_nat(0u);
v_bs_x27_3045_ = lean_array_uset(v_bs_3030_, v_i_3029_, v___x_3044_);
v___x_3046_ = ((size_t)1ULL);
v___x_3047_ = lean_usize_add(v_i_3029_, v___x_3046_);
v___x_3048_ = lean_array_uset(v_bs_x27_3045_, v_i_3029_, v_a_3043_);
v_i_3029_ = v___x_3047_;
v_bs_3030_ = v___x_3048_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0___boxed(lean_object* v_sz_3050_, lean_object* v_i_3051_, lean_object* v_bs_3052_){
_start:
{
size_t v_sz_boxed_3053_; size_t v_i_boxed_3054_; lean_object* v_res_3055_; 
v_sz_boxed_3053_ = lean_unbox_usize(v_sz_3050_);
lean_dec(v_sz_3050_);
v_i_boxed_3054_ = lean_unbox_usize(v_i_3051_);
lean_dec(v_i_3051_);
v_res_3055_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_boxed_3053_, v_i_boxed_3054_, v_bs_3052_);
return v_res_3055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(lean_object* v_x_3058_){
_start:
{
if (lean_obj_tag(v_x_3058_) == 4)
{
lean_object* v_elems_3059_; size_t v_sz_3060_; size_t v___x_3061_; lean_object* v___x_3062_; 
v_elems_3059_ = lean_ctor_get(v_x_3058_, 0);
lean_inc_ref(v_elems_3059_);
lean_dec_ref_known(v_x_3058_, 1);
v_sz_3060_ = lean_array_size(v_elems_3059_);
v___x_3061_ = ((size_t)0ULL);
v___x_3062_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0_spec__0(v_sz_3060_, v___x_3061_, v_elems_3059_);
return v___x_3062_;
}
else
{
lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; 
v___x_3063_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__0));
v___x_3064_ = lean_unsigned_to_nat(80u);
v___x_3065_ = l_Lean_Json_pretty(v_x_3058_, v___x_3064_);
v___x_3066_ = lean_string_append(v___x_3063_, v___x_3065_);
lean_dec_ref(v___x_3065_);
v___x_3067_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0___closed__1));
v___x_3068_ = lean_string_append(v___x_3066_, v___x_3067_);
v___x_3069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3069_, 0, v___x_3068_);
return v___x_3069_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0(lean_object* v_s_3075_, lean_object* v_url_3076_, lean_object* v___y_3077_){
_start:
{
lean_object* v___x_3079_; 
lean_inc_ref(v_url_3076_);
v___x_3079_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3075_, v_url_3076_, v___y_3077_);
if (lean_obj_tag(v___x_3079_) == 0)
{
lean_object* v_a_3080_; lean_object* v_a_3081_; lean_object* v___x_3083_; uint8_t v_isShared_3084_; uint8_t v_isSharedCheck_3116_; 
v_a_3080_ = lean_ctor_get(v___x_3079_, 0);
v_a_3081_ = lean_ctor_get(v___x_3079_, 1);
v_isSharedCheck_3116_ = !lean_is_exclusive(v___x_3079_);
if (v_isSharedCheck_3116_ == 0)
{
v___x_3083_ = v___x_3079_;
v_isShared_3084_ = v_isSharedCheck_3116_;
goto v_resetjp_3082_;
}
else
{
lean_inc(v_a_3081_);
lean_inc(v_a_3080_);
lean_dec(v___x_3079_);
v___x_3083_ = lean_box(0);
v_isShared_3084_ = v_isSharedCheck_3116_;
goto v_resetjp_3082_;
}
v_resetjp_3082_:
{
lean_object* v_a_3086_; 
if (lean_obj_tag(v_a_3080_) == 1)
{
lean_object* v_val_3097_; lean_object* v_fst_3098_; lean_object* v_snd_3099_; lean_object* v___x_3101_; uint8_t v_isShared_3102_; uint8_t v_isSharedCheck_3113_; 
v_val_3097_ = lean_ctor_get(v_a_3080_, 0);
lean_inc(v_val_3097_);
lean_dec_ref_known(v_a_3080_, 1);
v_fst_3098_ = lean_ctor_get(v_val_3097_, 0);
v_snd_3099_ = lean_ctor_get(v_val_3097_, 1);
v_isSharedCheck_3113_ = !lean_is_exclusive(v_val_3097_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3101_ = v_val_3097_;
v_isShared_3102_ = v_isSharedCheck_3113_;
goto v_resetjp_3100_;
}
else
{
lean_inc(v_snd_3099_);
lean_inc(v_fst_3098_);
lean_dec(v_val_3097_);
v___x_3101_ = lean_box(0);
v_isShared_3102_ = v_isSharedCheck_3113_;
goto v_resetjp_3100_;
}
v_resetjp_3100_:
{
lean_object* v___x_3103_; 
v___x_3103_ = l_Lean_Json_parse(v_fst_3098_);
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v_a_3104_; 
lean_del_object(v___x_3101_);
lean_dec(v_snd_3099_);
v_a_3104_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3104_);
lean_dec_ref_known(v___x_3103_, 1);
v_a_3086_ = v_a_3104_;
goto v___jp_3085_;
}
else
{
lean_object* v_a_3105_; lean_object* v___x_3106_; 
v_a_3105_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3105_);
lean_dec_ref_known(v___x_3103_, 1);
v___x_3106_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_3105_);
if (lean_obj_tag(v___x_3106_) == 0)
{
lean_object* v_a_3107_; 
lean_del_object(v___x_3101_);
lean_dec(v_snd_3099_);
v_a_3107_ = lean_ctor_get(v___x_3106_, 0);
lean_inc(v_a_3107_);
lean_dec_ref_known(v___x_3106_, 1);
v_a_3086_ = v_a_3107_;
goto v___jp_3085_;
}
else
{
lean_object* v_a_3108_; lean_object* v___x_3110_; 
lean_del_object(v___x_3083_);
lean_dec_ref(v_url_3076_);
v_a_3108_ = lean_ctor_get(v___x_3106_, 0);
lean_inc(v_a_3108_);
lean_dec_ref_known(v___x_3106_, 1);
if (v_isShared_3102_ == 0)
{
lean_ctor_set(v___x_3101_, 0, v_a_3108_);
v___x_3110_ = v___x_3101_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v_a_3108_);
lean_ctor_set(v_reuseFailAlloc_3112_, 1, v_snd_3099_);
v___x_3110_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3109_;
}
v_reusejp_3109_:
{
lean_object* v___x_3111_; 
v___x_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3110_);
lean_ctor_set(v___x_3111_, 1, v_a_3081_);
return v___x_3111_;
}
}
}
}
}
else
{
lean_object* v___x_3114_; lean_object* v___x_3115_; 
lean_del_object(v___x_3083_);
lean_dec(v_a_3080_);
lean_dec_ref(v_url_3076_);
v___x_3114_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__2));
v___x_3115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3115_, 0, v___x_3114_);
lean_ctor_set(v___x_3115_, 1, v_a_3081_);
return v___x_3115_;
}
v___jp_3085_:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; uint8_t v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3095_; 
v___x_3087_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3088_ = lean_string_append(v_url_3076_, v___x_3087_);
v___x_3089_ = lean_string_append(v___x_3088_, v_a_3086_);
lean_dec_ref(v_a_3086_);
v___x_3090_ = 3;
v___x_3091_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3091_, 0, v___x_3089_);
lean_ctor_set_uint8(v___x_3091_, sizeof(void*)*1, v___x_3090_);
v___x_3092_ = lean_array_get_size(v_a_3081_);
v___x_3093_ = lean_array_push(v_a_3081_, v___x_3091_);
if (v_isShared_3084_ == 0)
{
lean_ctor_set_tag(v___x_3083_, 1);
lean_ctor_set(v___x_3083_, 1, v___x_3093_);
lean_ctor_set(v___x_3083_, 0, v___x_3092_);
v___x_3095_ = v___x_3083_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v___x_3092_);
lean_ctor_set(v_reuseFailAlloc_3096_, 1, v___x_3093_);
v___x_3095_ = v_reuseFailAlloc_3096_;
goto v_reusejp_3094_;
}
v_reusejp_3094_:
{
return v___x_3095_;
}
}
}
}
else
{
lean_object* v_a_3117_; lean_object* v_a_3118_; lean_object* v___x_3120_; uint8_t v_isShared_3121_; uint8_t v_isSharedCheck_3125_; 
lean_dec_ref(v_url_3076_);
v_a_3117_ = lean_ctor_get(v___x_3079_, 0);
v_a_3118_ = lean_ctor_get(v___x_3079_, 1);
v_isSharedCheck_3125_ = !lean_is_exclusive(v___x_3079_);
if (v_isSharedCheck_3125_ == 0)
{
v___x_3120_ = v___x_3079_;
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
else
{
lean_inc(v_a_3118_);
lean_inc(v_a_3117_);
lean_dec(v___x_3079_);
v___x_3120_ = lean_box(0);
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
v_resetjp_3119_:
{
lean_object* v___x_3123_; 
if (v_isShared_3121_ == 0)
{
v___x_3123_ = v___x_3120_;
goto v_reusejp_3122_;
}
else
{
lean_object* v_reuseFailAlloc_3124_; 
v_reuseFailAlloc_3124_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3124_, 0, v_a_3117_);
lean_ctor_set(v_reuseFailAlloc_3124_, 1, v_a_3118_);
v___x_3123_ = v_reuseFailAlloc_3124_;
goto v_reusejp_3122_;
}
v_reusejp_3122_:
{
return v___x_3123_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___lam__0___boxed(lean_object* v_s_3126_, lean_object* v_url_3127_, lean_object* v___y_3128_, lean_object* v___y_3129_){
_start:
{
lean_object* v_res_3130_; 
v_res_3130_ = l_Lake_Usage_SharedStore_readIndex___lam__0(v_s_3126_, v_url_3127_, v___y_3128_);
return v_res_3130_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex(lean_object* v_s_3131_, lean_object* v_identity_3132_){
_start:
{
lean_object* v_url_3134_; lean_object* v___f_3135_; lean_object* v___x_3136_; 
lean_inc_ref(v_s_3131_);
v_url_3134_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_3131_, v_identity_3132_);
v___f_3135_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readIndex___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3135_, 0, v_s_3131_);
lean_closure_set(v___f_3135_, 1, v_url_3134_);
v___x_3136_ = l_Lake_Usage_tryLog___redArg(v___f_3135_);
return v___x_3136_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readIndex___boxed(lean_object* v_s_3137_, lean_object* v_identity_3138_, lean_object* v_a_3139_){
_start:
{
lean_object* v_res_3140_; 
v_res_3140_ = l_Lake_Usage_SharedStore_readIndex(v_s_3137_, v_identity_3138_);
lean_dec_ref(v_identity_3138_);
return v_res_3140_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0(lean_object* v_s_3148_, lean_object* v_url_3149_, lean_object* v___y_3150_){
_start:
{
lean_object* v___x_3152_; 
lean_inc_ref(v_url_3149_);
v___x_3152_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_getSmall_x3f(v_s_3148_, v_url_3149_, v___y_3150_);
if (lean_obj_tag(v___x_3152_) == 0)
{
lean_object* v_a_3153_; lean_object* v_a_3154_; lean_object* v___x_3156_; uint8_t v_isShared_3157_; uint8_t v_isSharedCheck_3189_; 
v_a_3153_ = lean_ctor_get(v___x_3152_, 0);
v_a_3154_ = lean_ctor_get(v___x_3152_, 1);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3152_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3156_ = v___x_3152_;
v_isShared_3157_ = v_isSharedCheck_3189_;
goto v_resetjp_3155_;
}
else
{
lean_inc(v_a_3154_);
lean_inc(v_a_3153_);
lean_dec(v___x_3152_);
v___x_3156_ = lean_box(0);
v_isShared_3157_ = v_isSharedCheck_3189_;
goto v_resetjp_3155_;
}
v_resetjp_3155_:
{
lean_object* v_a_3159_; 
if (lean_obj_tag(v_a_3153_) == 1)
{
lean_object* v_val_3170_; lean_object* v_fst_3171_; lean_object* v_snd_3172_; lean_object* v___x_3174_; uint8_t v_isShared_3175_; uint8_t v_isSharedCheck_3186_; 
v_val_3170_ = lean_ctor_get(v_a_3153_, 0);
lean_inc(v_val_3170_);
lean_dec_ref_known(v_a_3153_, 1);
v_fst_3171_ = lean_ctor_get(v_val_3170_, 0);
v_snd_3172_ = lean_ctor_get(v_val_3170_, 1);
v_isSharedCheck_3186_ = !lean_is_exclusive(v_val_3170_);
if (v_isSharedCheck_3186_ == 0)
{
v___x_3174_ = v_val_3170_;
v_isShared_3175_ = v_isSharedCheck_3186_;
goto v_resetjp_3173_;
}
else
{
lean_inc(v_snd_3172_);
lean_inc(v_fst_3171_);
lean_dec(v_val_3170_);
v___x_3174_ = lean_box(0);
v_isShared_3175_ = v_isSharedCheck_3186_;
goto v_resetjp_3173_;
}
v_resetjp_3173_:
{
lean_object* v___x_3176_; 
v___x_3176_ = l_Lean_Json_parse(v_fst_3171_);
if (lean_obj_tag(v___x_3176_) == 0)
{
lean_object* v_a_3177_; 
lean_del_object(v___x_3174_);
lean_dec(v_snd_3172_);
v_a_3177_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v___x_3176_, 1);
v_a_3159_ = v_a_3177_;
goto v___jp_3158_;
}
else
{
lean_object* v_a_3178_; lean_object* v___x_3179_; 
v_a_3178_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3178_);
lean_dec_ref_known(v___x_3176_, 1);
v___x_3179_ = l_Lake_Usage_Control_fromJson_x3f(v_a_3178_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; 
lean_del_object(v___x_3174_);
lean_dec(v_snd_3172_);
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3180_);
lean_dec_ref_known(v___x_3179_, 1);
v_a_3159_ = v_a_3180_;
goto v___jp_3158_;
}
else
{
lean_object* v_a_3181_; lean_object* v___x_3183_; 
lean_del_object(v___x_3156_);
lean_dec_ref(v_url_3149_);
v_a_3181_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3181_);
lean_dec_ref_known(v___x_3179_, 1);
if (v_isShared_3175_ == 0)
{
lean_ctor_set(v___x_3174_, 0, v_a_3181_);
v___x_3183_ = v___x_3174_;
goto v_reusejp_3182_;
}
else
{
lean_object* v_reuseFailAlloc_3185_; 
v_reuseFailAlloc_3185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3185_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3185_, 1, v_snd_3172_);
v___x_3183_ = v_reuseFailAlloc_3185_;
goto v_reusejp_3182_;
}
v_reusejp_3182_:
{
lean_object* v___x_3184_; 
v___x_3184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3184_, 0, v___x_3183_);
lean_ctor_set(v___x_3184_, 1, v_a_3154_);
return v___x_3184_;
}
}
}
}
}
else
{
lean_object* v___x_3187_; lean_object* v___x_3188_; 
lean_del_object(v___x_3156_);
lean_dec(v_a_3153_);
lean_dec_ref(v_url_3149_);
v___x_3187_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__1));
v___x_3188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3188_, 0, v___x_3187_);
lean_ctor_set(v___x_3188_, 1, v_a_3154_);
return v___x_3188_;
}
v___jp_3158_:
{
lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; uint8_t v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3160_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_3161_ = lean_string_append(v_url_3149_, v___x_3160_);
v___x_3162_ = lean_string_append(v___x_3161_, v_a_3159_);
lean_dec_ref(v_a_3159_);
v___x_3163_ = 3;
v___x_3164_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3164_, 0, v___x_3162_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*1, v___x_3163_);
v___x_3165_ = lean_array_get_size(v_a_3154_);
v___x_3166_ = lean_array_push(v_a_3154_, v___x_3164_);
if (v_isShared_3157_ == 0)
{
lean_ctor_set_tag(v___x_3156_, 1);
lean_ctor_set(v___x_3156_, 1, v___x_3166_);
lean_ctor_set(v___x_3156_, 0, v___x_3165_);
v___x_3168_ = v___x_3156_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3165_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
}
}
}
}
else
{
lean_object* v_a_3190_; lean_object* v_a_3191_; lean_object* v___x_3193_; uint8_t v_isShared_3194_; uint8_t v_isSharedCheck_3198_; 
lean_dec_ref(v_url_3149_);
v_a_3190_ = lean_ctor_get(v___x_3152_, 0);
v_a_3191_ = lean_ctor_get(v___x_3152_, 1);
v_isSharedCheck_3198_ = !lean_is_exclusive(v___x_3152_);
if (v_isSharedCheck_3198_ == 0)
{
v___x_3193_ = v___x_3152_;
v_isShared_3194_ = v_isSharedCheck_3198_;
goto v_resetjp_3192_;
}
else
{
lean_inc(v_a_3191_);
lean_inc(v_a_3190_);
lean_dec(v___x_3152_);
v___x_3193_ = lean_box(0);
v_isShared_3194_ = v_isSharedCheck_3198_;
goto v_resetjp_3192_;
}
v_resetjp_3192_:
{
lean_object* v___x_3196_; 
if (v_isShared_3194_ == 0)
{
v___x_3196_ = v___x_3193_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3197_; 
v_reuseFailAlloc_3197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3197_, 0, v_a_3190_);
lean_ctor_set(v_reuseFailAlloc_3197_, 1, v_a_3191_);
v___x_3196_ = v_reuseFailAlloc_3197_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
return v___x_3196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___lam__0___boxed(lean_object* v_s_3199_, lean_object* v_url_3200_, lean_object* v___y_3201_, lean_object* v___y_3202_){
_start:
{
lean_object* v_res_3203_; 
v_res_3203_ = l_Lake_Usage_SharedStore_readControl___lam__0(v_s_3199_, v_url_3200_, v___y_3201_);
return v_res_3203_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl(lean_object* v_s_3204_){
_start:
{
lean_object* v_url_3206_; lean_object* v___f_3207_; lean_object* v___x_3208_; 
lean_inc_ref(v_s_3204_);
v_url_3206_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3204_);
v___f_3207_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_readControl___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3207_, 0, v_s_3204_);
lean_closure_set(v___f_3207_, 1, v_url_3206_);
v___x_3208_ = l_Lake_Usage_tryLog___redArg(v___f_3207_);
return v___x_3208_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_readControl___boxed(lean_object* v_s_3209_, lean_object* v_a_3210_){
_start:
{
lean_object* v_res_3211_; 
v_res_3211_ = l_Lake_Usage_SharedStore_readControl(v_s_3209_);
return v_res_3211_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0(lean_object* v_s_3213_, lean_object* v_url_3214_, lean_object* v___x_3215_, lean_object* v_generation_3216_, lean_object* v___y_3217_){
_start:
{
lean_object* v___x_3219_; 
lean_inc_ref(v_url_3214_);
v___x_3219_ = l_Lake_CacheService_putRemoteObjectIf(v_s_3213_, v_url_3214_, v___x_3215_, v_generation_3216_, v___y_3217_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; lean_object* v_a_3221_; lean_object* v___x_3223_; uint8_t v_isShared_3224_; uint8_t v_isSharedCheck_3249_; 
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
v_a_3221_ = lean_ctor_get(v___x_3219_, 1);
v_isSharedCheck_3249_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3249_ == 0)
{
v___x_3223_ = v___x_3219_;
v_isShared_3224_ = v_isSharedCheck_3249_;
goto v_resetjp_3222_;
}
else
{
lean_inc(v_a_3221_);
lean_inc(v_a_3220_);
lean_dec(v___x_3219_);
v___x_3223_ = lean_box(0);
v_isShared_3224_ = v_isSharedCheck_3249_;
goto v_resetjp_3222_;
}
v_resetjp_3222_:
{
lean_object* v_code_3231_; lean_object* v___x_3232_; uint8_t v___x_3233_; 
v_code_3231_ = lean_ctor_get(v_a_3220_, 0);
lean_inc(v_code_3231_);
lean_dec(v_a_3220_);
v___x_3232_ = lean_unsigned_to_nat(200u);
v___x_3233_ = lean_nat_dec_eq(v_code_3231_, v___x_3232_);
if (v___x_3233_ == 0)
{
lean_object* v___x_3234_; uint8_t v___x_3235_; 
v___x_3234_ = lean_unsigned_to_nat(201u);
v___x_3235_ = lean_nat_dec_eq(v_code_3231_, v___x_3234_);
if (v___x_3235_ == 0)
{
lean_object* v___x_3236_; uint8_t v___x_3237_; 
lean_del_object(v___x_3223_);
v___x_3236_ = lean_unsigned_to_nat(412u);
v___x_3237_ = lean_nat_dec_eq(v_code_3231_, v___x_3236_);
if (v___x_3237_ == 0)
{
lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; uint8_t v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3238_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_3239_ = lean_string_append(v_url_3214_, v___x_3238_);
v___x_3240_ = l_Nat_reprFast(v_code_3231_);
v___x_3241_ = lean_string_append(v___x_3239_, v___x_3240_);
lean_dec_ref(v___x_3240_);
v___x_3242_ = 3;
v___x_3243_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3243_, 0, v___x_3241_);
lean_ctor_set_uint8(v___x_3243_, sizeof(void*)*1, v___x_3242_);
v___x_3244_ = lean_array_get_size(v_a_3221_);
v___x_3245_ = lean_array_push(v_a_3221_, v___x_3243_);
v___x_3246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3246_, 0, v___x_3244_);
lean_ctor_set(v___x_3246_, 1, v___x_3245_);
return v___x_3246_;
}
else
{
lean_object* v___x_3247_; lean_object* v___x_3248_; 
lean_dec(v_code_3231_);
lean_dec_ref(v_url_3214_);
v___x_3247_ = lean_box(v___x_3235_);
v___x_3248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3248_, 0, v___x_3247_);
lean_ctor_set(v___x_3248_, 1, v_a_3221_);
return v___x_3248_;
}
}
else
{
lean_dec(v_code_3231_);
lean_dec_ref(v_url_3214_);
goto v___jp_3225_;
}
}
else
{
lean_dec(v_code_3231_);
lean_dec_ref(v_url_3214_);
goto v___jp_3225_;
}
v___jp_3225_:
{
uint8_t v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3229_; 
v___x_3226_ = 1;
v___x_3227_ = lean_box(v___x_3226_);
if (v_isShared_3224_ == 0)
{
lean_ctor_set(v___x_3223_, 0, v___x_3227_);
v___x_3229_ = v___x_3223_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3230_; 
v_reuseFailAlloc_3230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3230_, 0, v___x_3227_);
lean_ctor_set(v_reuseFailAlloc_3230_, 1, v_a_3221_);
v___x_3229_ = v_reuseFailAlloc_3230_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
return v___x_3229_;
}
}
}
}
else
{
lean_object* v_a_3250_; lean_object* v_a_3251_; lean_object* v___x_3253_; uint8_t v_isShared_3254_; uint8_t v_isSharedCheck_3258_; 
lean_dec_ref(v_url_3214_);
v_a_3250_ = lean_ctor_get(v___x_3219_, 0);
v_a_3251_ = lean_ctor_get(v___x_3219_, 1);
v_isSharedCheck_3258_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3258_ == 0)
{
v___x_3253_ = v___x_3219_;
v_isShared_3254_ = v_isSharedCheck_3258_;
goto v_resetjp_3252_;
}
else
{
lean_inc(v_a_3251_);
lean_inc(v_a_3250_);
lean_dec(v___x_3219_);
v___x_3253_ = lean_box(0);
v_isShared_3254_ = v_isSharedCheck_3258_;
goto v_resetjp_3252_;
}
v_resetjp_3252_:
{
lean_object* v___x_3256_; 
if (v_isShared_3254_ == 0)
{
v___x_3256_ = v___x_3253_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3257_; 
v_reuseFailAlloc_3257_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3257_, 0, v_a_3250_);
lean_ctor_set(v_reuseFailAlloc_3257_, 1, v_a_3251_);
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
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___lam__0___boxed(lean_object* v_s_3259_, lean_object* v_url_3260_, lean_object* v___x_3261_, lean_object* v_generation_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_){
_start:
{
lean_object* v_res_3265_; 
v_res_3265_ = l_Lake_Usage_SharedStore_setControl___lam__0(v_s_3259_, v_url_3260_, v___x_3261_, v_generation_3262_, v___y_3263_);
lean_dec_ref(v_generation_3262_);
return v_res_3265_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl(lean_object* v_s_3266_, lean_object* v_c_3267_, lean_object* v_generation_3268_){
_start:
{
lean_object* v_url_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___f_3273_; lean_object* v___x_3274_; 
lean_inc_ref(v_s_3266_);
v_url_3270_ = l_Lake_CacheService_remoteUsageControlUrl(v_s_3266_);
v___x_3271_ = l_Lake_Usage_Control_toJson(v_c_3267_);
v___x_3272_ = l_Lake_Usage_canonicalJson(v___x_3271_);
v___f_3273_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_setControl___lam__0___boxed), 6, 4);
lean_closure_set(v___f_3273_, 0, v_s_3266_);
lean_closure_set(v___f_3273_, 1, v_url_3270_);
lean_closure_set(v___f_3273_, 2, v___x_3272_);
lean_closure_set(v___f_3273_, 3, v_generation_3268_);
v___x_3274_ = l_Lake_Usage_tryLog___redArg(v___f_3273_);
return v___x_3274_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_setControl___boxed(lean_object* v_s_3275_, lean_object* v_c_3276_, lean_object* v_generation_3277_, lean_object* v_a_3278_){
_start:
{
lean_object* v_res_3279_; 
v_res_3279_ = l_Lake_Usage_SharedStore_setControl(v_s_3275_, v_c_3276_, v_generation_3277_);
return v_res_3279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(lean_object* v_as_3280_, size_t v_i_3281_, size_t v_stop_3282_, lean_object* v_b_3283_){
_start:
{
lean_object* v___y_3285_; uint8_t v___x_3289_; 
v___x_3289_ = lean_usize_dec_eq(v_i_3281_, v_stop_3282_);
if (v___x_3289_ == 0)
{
lean_object* v___x_3290_; lean_object* v_snd_3291_; uint8_t v___x_3292_; 
v___x_3290_ = lean_array_uget_borrowed(v_as_3280_, v_i_3281_);
v_snd_3291_ = lean_ctor_get(v___x_3290_, 1);
v___x_3292_ = l_Array_contains___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_unlistedLakeFile_x3f_spec__1(v_b_3283_, v_snd_3291_);
if (v___x_3292_ == 0)
{
lean_object* v___x_3293_; 
lean_inc(v_snd_3291_);
v___x_3293_ = lean_array_push(v_b_3283_, v_snd_3291_);
v___y_3285_ = v___x_3293_;
goto v___jp_3284_;
}
else
{
v___y_3285_ = v_b_3283_;
goto v___jp_3284_;
}
}
else
{
return v_b_3283_;
}
v___jp_3284_:
{
size_t v___x_3286_; size_t v___x_3287_; 
v___x_3286_ = ((size_t)1ULL);
v___x_3287_ = lean_usize_add(v_i_3281_, v___x_3286_);
v_i_3281_ = v___x_3287_;
v_b_3283_ = v___y_3285_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2___boxed(lean_object* v_as_3294_, lean_object* v_i_3295_, lean_object* v_stop_3296_, lean_object* v_b_3297_){
_start:
{
size_t v_i_boxed_3298_; size_t v_stop_boxed_3299_; lean_object* v_res_3300_; 
v_i_boxed_3298_ = lean_unbox_usize(v_i_3295_);
lean_dec(v_i_3295_);
v_stop_boxed_3299_ = lean_unbox_usize(v_stop_3296_);
lean_dec(v_stop_3296_);
v_res_3300_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_as_3294_, v_i_boxed_3298_, v_stop_boxed_3299_, v_b_3297_);
lean_dec_ref(v_as_3294_);
return v_res_3300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(lean_object* v_x_3304_, lean_object* v_as_3305_, size_t v_sz_3306_, size_t v_i_3307_, lean_object* v_b_3308_){
_start:
{
uint8_t v___x_3309_; 
v___x_3309_ = lean_usize_dec_lt(v_i_3307_, v_sz_3306_);
if (v___x_3309_ == 0)
{
lean_inc_ref(v_b_3308_);
return v_b_3308_;
}
else
{
lean_object* v_a_3310_; lean_object* v_snd_3311_; lean_object* v___x_3312_; uint8_t v___x_3313_; 
v_a_3310_ = lean_array_uget_borrowed(v_as_3305_, v_i_3307_);
v_snd_3311_ = lean_ctor_get(v_a_3310_, 1);
v___x_3312_ = lean_box(0);
v___x_3313_ = lean_string_dec_eq(v_snd_3311_, v_x_3304_);
if (v___x_3313_ == 0)
{
lean_object* v___x_3314_; size_t v___x_3315_; size_t v___x_3316_; 
v___x_3314_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v___x_3315_ = ((size_t)1ULL);
v___x_3316_ = lean_usize_add(v_i_3307_, v___x_3315_);
v_i_3307_ = v___x_3316_;
v_b_3308_ = v___x_3314_;
goto _start;
}
else
{
lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; 
lean_inc(v_a_3310_);
v___x_3318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3318_, 0, v_a_3310_);
v___x_3319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3319_, 0, v___x_3318_);
v___x_3320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3320_, 0, v___x_3319_);
lean_ctor_set(v___x_3320_, 1, v___x_3312_);
return v___x_3320_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___boxed(lean_object* v_x_3321_, lean_object* v_as_3322_, lean_object* v_sz_3323_, lean_object* v_i_3324_, lean_object* v_b_3325_){
_start:
{
size_t v_sz_boxed_3326_; size_t v_i_boxed_3327_; lean_object* v_res_3328_; 
v_sz_boxed_3326_ = lean_unbox_usize(v_sz_3323_);
lean_dec(v_sz_3323_);
v_i_boxed_3327_ = lean_unbox_usize(v_i_3324_);
lean_dec(v_i_3324_);
v_res_3328_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v_x_3321_, v_as_3322_, v_sz_boxed_3326_, v_i_boxed_3327_, v_b_3325_);
lean_dec_ref(v_b_3325_);
lean_dec_ref(v_as_3322_);
lean_dec_ref(v_x_3321_);
return v_res_3328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(lean_object* v_uploads_3329_, lean_object* v_as_3330_, size_t v_i_3331_, size_t v_stop_3332_, lean_object* v_b_3333_){
_start:
{
lean_object* v___y_3335_; uint8_t v___x_3339_; 
v___x_3339_ = lean_usize_dec_eq(v_i_3331_, v_stop_3332_);
if (v___x_3339_ == 0)
{
lean_object* v___x_3340_; lean_object* v___x_3341_; size_t v_sz_3342_; size_t v___x_3343_; lean_object* v___x_3344_; lean_object* v_fst_3345_; 
v___x_3340_ = lean_array_uget_borrowed(v_as_3330_, v_i_3331_);
v___x_3341_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0___closed__0));
v_sz_3342_ = lean_array_size(v_uploads_3329_);
v___x_3343_ = ((size_t)0ULL);
v___x_3344_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__0(v___x_3340_, v_uploads_3329_, v_sz_3342_, v___x_3343_, v___x_3341_);
v_fst_3345_ = lean_ctor_get(v___x_3344_, 0);
lean_inc(v_fst_3345_);
lean_dec_ref(v___x_3344_);
if (lean_obj_tag(v_fst_3345_) == 0)
{
v___y_3335_ = v_b_3333_;
goto v___jp_3334_;
}
else
{
lean_object* v_val_3346_; 
v_val_3346_ = lean_ctor_get(v_fst_3345_, 0);
lean_inc(v_val_3346_);
lean_dec_ref_known(v_fst_3345_, 1);
if (lean_obj_tag(v_val_3346_) == 0)
{
v___y_3335_ = v_b_3333_;
goto v___jp_3334_;
}
else
{
lean_object* v_val_3347_; lean_object* v_fst_3348_; uint64_t v___x_3349_; uint64_t v___x_3350_; uint64_t v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; 
v_val_3347_ = lean_ctor_get(v_val_3346_, 0);
lean_inc(v_val_3347_);
lean_dec_ref_known(v_val_3346_, 1);
v_fst_3348_ = lean_ctor_get(v_val_3347_, 0);
lean_inc(v_fst_3348_);
lean_dec(v_val_3347_);
v___x_3349_ = l_Lake_Hash_nil;
v___x_3350_ = lean_string_hash(v___x_3340_);
v___x_3351_ = lean_uint64_mix_hash(v___x_3349_, v___x_3350_);
lean_inc(v___x_3340_);
v___x_3352_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_3352_, 0, v_fst_3348_);
lean_ctor_set(v___x_3352_, 1, v___x_3340_);
lean_ctor_set_uint64(v___x_3352_, sizeof(void*)*2, v___x_3351_);
v___x_3353_ = lean_array_push(v_b_3333_, v___x_3352_);
v___y_3335_ = v___x_3353_;
goto v___jp_3334_;
}
}
}
else
{
return v_b_3333_;
}
v___jp_3334_:
{
size_t v___x_3336_; size_t v___x_3337_; 
v___x_3336_ = ((size_t)1ULL);
v___x_3337_ = lean_usize_add(v_i_3331_, v___x_3336_);
v_i_3331_ = v___x_3337_;
v_b_3333_ = v___y_3335_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1___boxed(lean_object* v_uploads_3354_, lean_object* v_as_3355_, lean_object* v_i_3356_, lean_object* v_stop_3357_, lean_object* v_b_3358_){
_start:
{
size_t v_i_boxed_3359_; size_t v_stop_boxed_3360_; lean_object* v_res_3361_; 
v_i_boxed_3359_ = lean_unbox_usize(v_i_3356_);
lean_dec(v_i_3356_);
v_stop_boxed_3360_ = lean_unbox_usize(v_stop_3357_);
lean_dec(v_stop_3357_);
v_res_3361_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3354_, v_as_3355_, v_i_boxed_3359_, v_stop_boxed_3360_, v_b_3358_);
lean_dec_ref(v_as_3355_);
lean_dec_ref(v_uploads_3354_);
return v_res_3361_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(lean_object* v_uploads_3364_, lean_object* v_as_3365_, lean_object* v_start_3366_, lean_object* v_stop_3367_){
_start:
{
lean_object* v___x_3368_; uint8_t v___x_3369_; 
v___x_3368_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___closed__0));
v___x_3369_ = lean_nat_dec_lt(v_start_3366_, v_stop_3367_);
if (v___x_3369_ == 0)
{
return v___x_3368_;
}
else
{
lean_object* v___x_3370_; uint8_t v___x_3371_; 
v___x_3370_ = lean_array_get_size(v_as_3365_);
v___x_3371_ = lean_nat_dec_le(v_stop_3367_, v___x_3370_);
if (v___x_3371_ == 0)
{
uint8_t v___x_3372_; 
v___x_3372_ = lean_nat_dec_lt(v_start_3366_, v___x_3370_);
if (v___x_3372_ == 0)
{
return v___x_3368_;
}
else
{
size_t v___x_3373_; size_t v___x_3374_; lean_object* v___x_3375_; 
v___x_3373_ = lean_usize_of_nat(v_start_3366_);
v___x_3374_ = lean_usize_of_nat(v___x_3370_);
v___x_3375_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3364_, v_as_3365_, v___x_3373_, v___x_3374_, v___x_3368_);
return v___x_3375_;
}
}
else
{
size_t v___x_3376_; size_t v___x_3377_; lean_object* v___x_3378_; 
v___x_3376_ = lean_usize_of_nat(v_start_3366_);
v___x_3377_ = lean_usize_of_nat(v_stop_3367_);
v___x_3378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1_spec__1(v_uploads_3364_, v_as_3365_, v___x_3376_, v___x_3377_, v___x_3368_);
return v___x_3378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1___boxed(lean_object* v_uploads_3379_, lean_object* v_as_3380_, lean_object* v_start_3381_, lean_object* v_stop_3382_){
_start:
{
lean_object* v_res_3383_; 
v_res_3383_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_uploads_3379_, v_as_3380_, v_start_3381_, v_stop_3382_);
lean_dec(v_stop_3382_);
lean_dec(v_start_3381_);
lean_dec_ref(v_as_3380_);
lean_dec_ref(v_uploads_3379_);
return v_res_3383_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(lean_object* v_s_3393_, lean_object* v_uploads_3394_, lean_object* v_noun_3395_){
_start:
{
lean_object* v___x_3397_; lean_object* v___y_3399_; lean_object* v___x_3448_; lean_object* v___x_3449_; uint8_t v___x_3450_; 
v___x_3397_ = lean_unsigned_to_nat(0u);
v___x_3448_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_3449_ = lean_array_get_size(v_uploads_3394_);
v___x_3450_ = lean_nat_dec_lt(v___x_3397_, v___x_3449_);
if (v___x_3450_ == 0)
{
v___y_3399_ = v___x_3448_;
goto v___jp_3398_;
}
else
{
size_t v___x_3451_; size_t v___x_3452_; lean_object* v___x_3453_; 
v___x_3451_ = ((size_t)0ULL);
v___x_3452_ = lean_usize_of_nat(v___x_3449_);
v___x_3453_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__2(v_uploads_3394_, v___x_3451_, v___x_3452_, v___x_3448_);
v___y_3399_ = v___x_3453_;
goto v___jp_3398_;
}
v___jp_3398_:
{
lean_object* v___x_3400_; lean_object* v_ups_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v_fst_3405_; 
v___x_3400_ = lean_array_get_size(v___y_3399_);
v_ups_3401_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles_spec__1(v_uploads_3394_, v___y_3399_, v___x_3397_, v___x_3400_);
lean_dec_ref(v___y_3399_);
v___x_3402_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__0));
lean_inc_ref(v_ups_3401_);
lean_inc_ref(v_s_3393_);
v___x_3403_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjects___boxed), 6, 4);
lean_closure_set(v___x_3403_, 0, v_s_3393_);
lean_closure_set(v___x_3403_, 1, v_ups_3401_);
lean_closure_set(v___x_3403_, 2, v___x_3402_);
lean_closure_set(v___x_3403_, 3, v_noun_3395_);
v___x_3404_ = l_Lake_LoggerIO_captureLog___redArg(v___x_3403_);
v_fst_3405_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_fst_3405_);
if (lean_obj_tag(v_fst_3405_) == 0)
{
lean_object* v_snd_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; 
lean_dec_ref(v_ups_3401_);
v_snd_3406_ = lean_ctor_get(v___x_3404_, 1);
lean_inc(v_snd_3406_);
lean_dec_ref(v___x_3404_);
v___x_3407_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__1));
v___x_3408_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3393_);
v___x_3409_ = lean_string_append(v___x_3407_, v___x_3408_);
lean_dec_ref(v___x_3408_);
v___x_3410_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__2));
v___x_3411_ = lean_string_append(v___x_3409_, v___x_3410_);
v___x_3412_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3406_, v___x_3411_);
lean_dec_ref(v___x_3411_);
lean_dec(v_snd_3406_);
v___x_3413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3413_, 0, v___x_3412_);
v___x_3414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3414_, 0, v___x_3413_);
return v___x_3414_;
}
else
{
lean_object* v_val_3415_; lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3447_; 
v_val_3415_ = lean_ctor_get(v_fst_3405_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v_fst_3405_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3417_ = v_fst_3405_;
v_isShared_3418_ = v_isSharedCheck_3447_;
goto v_resetjp_3416_;
}
else
{
lean_inc(v_val_3415_);
lean_dec(v_fst_3405_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3447_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v_snd_3419_; lean_object* v_uploaded_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; uint8_t v___x_3423_; 
v_snd_3419_ = lean_ctor_get(v___x_3404_, 1);
lean_inc(v_snd_3419_);
lean_dec_ref(v___x_3404_);
v_uploaded_3420_ = lean_ctor_get(v_val_3415_, 0);
lean_inc_ref(v_uploaded_3420_);
lean_dec(v_val_3415_);
v___x_3421_ = lean_array_get_size(v_uploaded_3420_);
lean_dec_ref(v_uploaded_3420_);
v___x_3422_ = lean_array_get_size(v_ups_3401_);
lean_dec_ref(v_ups_3401_);
v___x_3423_ = lean_nat_dec_eq(v___x_3421_, v___x_3422_);
if (v___x_3423_ == 0)
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3440_; 
v___x_3424_ = lean_nat_sub(v___x_3422_, v___x_3421_);
v___x_3425_ = l_Nat_reprFast(v___x_3424_);
v___x_3426_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__3));
v___x_3427_ = lean_string_append(v___x_3425_, v___x_3426_);
v___x_3428_ = l_Nat_reprFast(v___x_3422_);
v___x_3429_ = lean_string_append(v___x_3427_, v___x_3428_);
lean_dec_ref(v___x_3428_);
v___x_3430_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__4));
v___x_3431_ = lean_string_append(v___x_3429_, v___x_3430_);
v___x_3432_ = l_Lake_CacheService_remoteUsageRootUrl(v_s_3393_);
v___x_3433_ = lean_string_append(v___x_3431_, v___x_3432_);
lean_dec_ref(v___x_3432_);
v___x_3434_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__5));
v___x_3435_ = lean_string_append(v___x_3433_, v___x_3434_);
v___x_3436_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__6));
v___x_3437_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_failureOf(v_snd_3419_, v___x_3436_);
lean_dec(v_snd_3419_);
v___x_3438_ = lean_string_append(v___x_3435_, v___x_3437_);
lean_dec_ref(v___x_3437_);
if (v_isShared_3418_ == 0)
{
lean_ctor_set_tag(v___x_3417_, 0);
lean_ctor_set(v___x_3417_, 0, v___x_3438_);
v___x_3440_ = v___x_3417_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v___x_3438_);
v___x_3440_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
lean_object* v___x_3441_; 
v___x_3441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3441_, 0, v___x_3440_);
return v___x_3441_;
}
}
else
{
lean_object* v___x_3443_; lean_object* v___x_3445_; 
lean_dec(v_snd_3419_);
lean_dec_ref(v_s_3393_);
v___x_3443_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_3418_ == 0)
{
lean_ctor_set_tag(v___x_3417_, 0);
lean_ctor_set(v___x_3417_, 0, v___x_3443_);
v___x_3445_ = v___x_3417_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v___x_3443_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___boxed(lean_object* v_s_3454_, lean_object* v_uploads_3455_, lean_object* v_noun_3456_, lean_object* v_a_3457_){
_start:
{
lean_object* v_res_3458_; 
v_res_3458_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3454_, v_uploads_3455_, v_noun_3456_);
lean_dec_ref(v_uploads_3455_);
return v_res_3458_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0(lean_object* v_bytes_3460_, lean_object* v_url_3461_, lean_object* v_s_3462_, lean_object* v_path_3463_, lean_object* v_h_3464_, lean_object* v_tmp_3465_){
_start:
{
lean_object* v_e_3468_; lean_object* v___x_3471_; 
v___x_3471_ = lean_io_prim_handle_write(v_h_3464_, v_bytes_3460_);
if (lean_obj_tag(v___x_3471_) == 0)
{
lean_object* v___x_3472_; 
lean_dec_ref_known(v___x_3471_, 1);
v___x_3472_ = lean_io_prim_handle_flush(v_h_3464_);
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v_a_3478_; 
lean_dec_ref_known(v___x_3472_, 1);
lean_inc_ref(v_url_3461_);
v___x_3473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3473_, 0, v_tmp_3465_);
lean_ctor_set(v___x_3473_, 1, v_url_3461_);
v___x_3474_ = lean_unsigned_to_nat(1u);
v___x_3475_ = lean_mk_empty_array_with_capacity(v___x_3474_);
v___x_3476_ = lean_array_push(v___x_3475_, v___x_3473_);
lean_inc_ref(v_path_3463_);
lean_inc_ref(v_s_3462_);
v___x_3477_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_3462_, v___x_3476_, v_path_3463_);
lean_dec_ref(v___x_3476_);
v_a_3478_ = lean_ctor_get(v___x_3477_, 0);
lean_inc(v_a_3478_);
lean_dec_ref(v___x_3477_);
if (lean_obj_tag(v_a_3478_) == 0)
{
lean_object* v_a_3479_; 
lean_dec_ref(v_path_3463_);
lean_dec_ref(v_s_3462_);
lean_dec_ref(v_url_3461_);
v_a_3479_ = lean_ctor_get(v_a_3478_, 0);
lean_inc(v_a_3479_);
lean_dec_ref_known(v_a_3478_, 1);
v_e_3468_ = v_a_3479_;
goto v___jp_3467_;
}
else
{
lean_object* v___x_3480_; 
lean_dec(v_a_3478_);
v___x_3480_ = l_Lake_Usage_SharedStore_getObject_x3f(v_s_3462_, v_path_3463_);
if (lean_obj_tag(v___x_3480_) == 0)
{
lean_object* v_a_3481_; lean_object* v___x_3483_; uint8_t v_isShared_3484_; uint8_t v_isSharedCheck_3510_; 
v_a_3481_ = lean_ctor_get(v___x_3480_, 0);
v_isSharedCheck_3510_ = !lean_is_exclusive(v___x_3480_);
if (v_isSharedCheck_3510_ == 0)
{
v___x_3483_ = v___x_3480_;
v_isShared_3484_ = v_isSharedCheck_3510_;
goto v_resetjp_3482_;
}
else
{
lean_inc(v_a_3481_);
lean_dec(v___x_3480_);
v___x_3483_ = lean_box(0);
v_isShared_3484_ = v_isSharedCheck_3510_;
goto v_resetjp_3482_;
}
v_resetjp_3482_:
{
if (lean_obj_tag(v_a_3481_) == 0)
{
lean_object* v_a_3485_; 
lean_del_object(v___x_3483_);
lean_dec_ref(v_url_3461_);
v_a_3485_ = lean_ctor_get(v_a_3481_, 0);
lean_inc(v_a_3485_);
lean_dec_ref_known(v_a_3481_, 1);
v_e_3468_ = v_a_3485_;
goto v___jp_3467_;
}
else
{
lean_object* v_a_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3509_; 
v_a_3486_ = lean_ctor_get(v_a_3481_, 0);
v_isSharedCheck_3509_ = !lean_is_exclusive(v_a_3481_);
if (v_isSharedCheck_3509_ == 0)
{
v___x_3488_ = v_a_3481_;
v_isShared_3489_ = v_isSharedCheck_3509_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_a_3486_);
lean_dec(v_a_3481_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3509_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
if (lean_obj_tag(v_a_3486_) == 0)
{
lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3493_; 
v___x_3490_ = ((lean_object*)(l_Lake_Usage_SharedStore_putObject___lam__0___closed__0));
v___x_3491_ = lean_string_append(v_url_3461_, v___x_3490_);
if (v_isShared_3489_ == 0)
{
lean_ctor_set_tag(v___x_3488_, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3491_);
v___x_3493_ = v___x_3488_;
goto v_reusejp_3492_;
}
else
{
lean_object* v_reuseFailAlloc_3497_; 
v_reuseFailAlloc_3497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3497_, 0, v___x_3491_);
v___x_3493_ = v_reuseFailAlloc_3497_;
goto v_reusejp_3492_;
}
v_reusejp_3492_:
{
lean_object* v___x_3495_; 
if (v_isShared_3484_ == 0)
{
lean_ctor_set(v___x_3483_, 0, v___x_3493_);
v___x_3495_ = v___x_3483_;
goto v_reusejp_3494_;
}
else
{
lean_object* v_reuseFailAlloc_3496_; 
v_reuseFailAlloc_3496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3496_, 0, v___x_3493_);
v___x_3495_ = v_reuseFailAlloc_3496_;
goto v_reusejp_3494_;
}
v_reusejp_3494_:
{
return v___x_3495_;
}
}
}
else
{
lean_object* v_val_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; uint8_t v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3504_; 
lean_dec_ref(v_url_3461_);
v_val_3498_ = lean_ctor_get(v_a_3486_, 0);
lean_inc(v_val_3498_);
lean_dec_ref_known(v_a_3486_, 1);
v___x_3499_ = l_Lake_sha256Bytes(v_val_3498_);
lean_dec(v_val_3498_);
v___x_3500_ = l_Lake_sha256Bytes(v_bytes_3460_);
v___x_3501_ = l_Lake_instBEqSha256_beq(v___x_3499_, v___x_3500_);
lean_dec_ref(v___x_3500_);
lean_dec_ref(v___x_3499_);
v___x_3502_ = lean_box(v___x_3501_);
if (v_isShared_3489_ == 0)
{
lean_ctor_set(v___x_3488_, 0, v___x_3502_);
v___x_3504_ = v___x_3488_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3508_; 
v_reuseFailAlloc_3508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3508_, 0, v___x_3502_);
v___x_3504_ = v_reuseFailAlloc_3508_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
lean_object* v___x_3506_; 
if (v_isShared_3484_ == 0)
{
lean_ctor_set(v___x_3483_, 0, v___x_3504_);
v___x_3506_ = v___x_3483_;
goto v_reusejp_3505_;
}
else
{
lean_object* v_reuseFailAlloc_3507_; 
v_reuseFailAlloc_3507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3507_, 0, v___x_3504_);
v___x_3506_ = v_reuseFailAlloc_3507_;
goto v_reusejp_3505_;
}
v_reusejp_3505_:
{
return v___x_3506_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3511_; lean_object* v___x_3513_; uint8_t v_isShared_3514_; uint8_t v_isSharedCheck_3518_; 
lean_dec_ref(v_url_3461_);
v_a_3511_ = lean_ctor_get(v___x_3480_, 0);
v_isSharedCheck_3518_ = !lean_is_exclusive(v___x_3480_);
if (v_isSharedCheck_3518_ == 0)
{
v___x_3513_ = v___x_3480_;
v_isShared_3514_ = v_isSharedCheck_3518_;
goto v_resetjp_3512_;
}
else
{
lean_inc(v_a_3511_);
lean_dec(v___x_3480_);
v___x_3513_ = lean_box(0);
v_isShared_3514_ = v_isSharedCheck_3518_;
goto v_resetjp_3512_;
}
v_resetjp_3512_:
{
lean_object* v___x_3516_; 
if (v_isShared_3514_ == 0)
{
v___x_3516_ = v___x_3513_;
goto v_reusejp_3515_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v_a_3511_);
v___x_3516_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3515_;
}
v_reusejp_3515_:
{
return v___x_3516_;
}
}
}
}
}
else
{
lean_object* v_a_3519_; lean_object* v___x_3521_; uint8_t v_isShared_3522_; uint8_t v_isSharedCheck_3526_; 
lean_dec_ref(v_tmp_3465_);
lean_dec_ref(v_path_3463_);
lean_dec_ref(v_s_3462_);
lean_dec_ref(v_url_3461_);
v_a_3519_ = lean_ctor_get(v___x_3472_, 0);
v_isSharedCheck_3526_ = !lean_is_exclusive(v___x_3472_);
if (v_isSharedCheck_3526_ == 0)
{
v___x_3521_ = v___x_3472_;
v_isShared_3522_ = v_isSharedCheck_3526_;
goto v_resetjp_3520_;
}
else
{
lean_inc(v_a_3519_);
lean_dec(v___x_3472_);
v___x_3521_ = lean_box(0);
v_isShared_3522_ = v_isSharedCheck_3526_;
goto v_resetjp_3520_;
}
v_resetjp_3520_:
{
lean_object* v___x_3524_; 
if (v_isShared_3522_ == 0)
{
v___x_3524_ = v___x_3521_;
goto v_reusejp_3523_;
}
else
{
lean_object* v_reuseFailAlloc_3525_; 
v_reuseFailAlloc_3525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3525_, 0, v_a_3519_);
v___x_3524_ = v_reuseFailAlloc_3525_;
goto v_reusejp_3523_;
}
v_reusejp_3523_:
{
return v___x_3524_;
}
}
}
}
else
{
lean_object* v_a_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3534_; 
lean_dec_ref(v_tmp_3465_);
lean_dec_ref(v_path_3463_);
lean_dec_ref(v_s_3462_);
lean_dec_ref(v_url_3461_);
v_a_3527_ = lean_ctor_get(v___x_3471_, 0);
v_isSharedCheck_3534_ = !lean_is_exclusive(v___x_3471_);
if (v_isSharedCheck_3534_ == 0)
{
v___x_3529_ = v___x_3471_;
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_a_3527_);
lean_dec(v___x_3471_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v___x_3532_; 
if (v_isShared_3530_ == 0)
{
v___x_3532_ = v___x_3529_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v_a_3527_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
v___jp_3467_:
{
lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3469_, 0, v_e_3468_);
v___x_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3469_);
return v___x_3470_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___lam__0___boxed(lean_object* v_bytes_3535_, lean_object* v_url_3536_, lean_object* v_s_3537_, lean_object* v_path_3538_, lean_object* v_h_3539_, lean_object* v_tmp_3540_, lean_object* v___y_3541_){
_start:
{
lean_object* v_res_3542_; 
v_res_3542_ = l_Lake_Usage_SharedStore_putObject___lam__0(v_bytes_3535_, v_url_3536_, v_s_3537_, v_path_3538_, v_h_3539_, v_tmp_3540_);
lean_dec(v_h_3539_);
lean_dec_ref(v_bytes_3535_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject(lean_object* v_s_3543_, lean_object* v_path_3544_, lean_object* v_bytes_3545_){
_start:
{
lean_object* v_url_3547_; lean_object* v___f_3548_; lean_object* v___x_3549_; 
lean_inc_ref(v_s_3543_);
v_url_3547_ = l_Lake_CacheService_remoteUsageUrl(v_s_3543_, v_path_3544_);
v___f_3548_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_putObject___lam__0___boxed), 7, 4);
lean_closure_set(v___f_3548_, 0, v_bytes_3545_);
lean_closure_set(v___f_3548_, 1, v_url_3547_);
lean_closure_set(v___f_3548_, 2, v_s_3543_);
lean_closure_set(v___f_3548_, 3, v_path_3544_);
v___x_3549_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_3548_);
return v___x_3549_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_putObject___boxed(lean_object* v_s_3550_, lean_object* v_path_3551_, lean_object* v_bytes_3552_, lean_object* v_a_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l_Lake_Usage_SharedStore_putObject(v_s_3550_, v_path_3551_, v_bytes_3552_);
return v_res_3554_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_indexWriteTries(void){
_start:
{
lean_object* v___x_3555_; 
v___x_3555_ = lean_unsigned_to_nat(8u);
return v___x_3555_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(lean_object* v_x_3556_, lean_object* v_x_3557_){
_start:
{
if (lean_obj_tag(v_x_3556_) == 0)
{
if (lean_obj_tag(v_x_3557_) == 0)
{
uint8_t v___x_3558_; 
v___x_3558_ = 1;
return v___x_3558_;
}
else
{
uint8_t v___x_3559_; 
v___x_3559_ = 0;
return v___x_3559_;
}
}
else
{
if (lean_obj_tag(v_x_3557_) == 0)
{
uint8_t v___x_3560_; 
v___x_3560_ = 0;
return v___x_3560_;
}
else
{
lean_object* v_val_3561_; lean_object* v_val_3562_; uint8_t v___x_3563_; 
v_val_3561_ = lean_ctor_get(v_x_3556_, 0);
v_val_3562_ = lean_ctor_get(v_x_3557_, 0);
v___x_3563_ = l_Lake_instBEqSha256_beq(v_val_3561_, v_val_3562_);
return v___x_3563_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0___boxed(lean_object* v_x_3564_, lean_object* v_x_3565_){
_start:
{
uint8_t v_res_3566_; lean_object* v_r_3567_; 
v_res_3566_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v_x_3564_, v_x_3565_);
lean_dec(v_x_3565_);
lean_dec(v_x_3564_);
v_r_3567_ = lean_box(v_res_3566_);
return v_r_3567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(lean_object* v_name_3568_, lean_object* v_as_3569_, size_t v_i_3570_, size_t v_stop_3571_, lean_object* v_b_3572_){
_start:
{
lean_object* v___y_3574_; uint8_t v___x_3578_; 
v___x_3578_ = lean_usize_dec_eq(v_i_3570_, v_stop_3571_);
if (v___x_3578_ == 0)
{
lean_object* v___x_3579_; uint8_t v___x_3580_; 
v___x_3579_ = lean_array_uget_borrowed(v_as_3569_, v_i_3570_);
v___x_3580_ = l_Lake_instBEqSha256_beq(v___x_3579_, v_name_3568_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; 
lean_inc(v___x_3579_);
v___x_3581_ = lean_array_push(v_b_3572_, v___x_3579_);
v___y_3574_ = v___x_3581_;
goto v___jp_3573_;
}
else
{
v___y_3574_ = v_b_3572_;
goto v___jp_3573_;
}
}
else
{
return v_b_3572_;
}
v___jp_3573_:
{
size_t v___x_3575_; size_t v___x_3576_; 
v___x_3575_ = ((size_t)1ULL);
v___x_3576_ = lean_usize_add(v_i_3570_, v___x_3575_);
v_i_3570_ = v___x_3576_;
v_b_3572_ = v___y_3574_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3___boxed(lean_object* v_name_3582_, lean_object* v_as_3583_, lean_object* v_i_3584_, lean_object* v_stop_3585_, lean_object* v_b_3586_){
_start:
{
size_t v_i_boxed_3587_; size_t v_stop_boxed_3588_; lean_object* v_res_3589_; 
v_i_boxed_3587_ = lean_unbox_usize(v_i_3584_);
lean_dec(v_i_3584_);
v_stop_boxed_3588_ = lean_unbox_usize(v_stop_3585_);
lean_dec(v_stop_3585_);
v_res_3589_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3582_, v_as_3583_, v_i_boxed_3587_, v_stop_boxed_3588_, v_b_3586_);
lean_dec_ref(v_as_3583_);
lean_dec_ref(v_name_3582_);
return v_res_3589_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(size_t v_sz_3590_, size_t v_i_3591_, lean_object* v_bs_3592_){
_start:
{
uint8_t v___x_3593_; 
v___x_3593_ = lean_usize_dec_lt(v_i_3591_, v_sz_3590_);
if (v___x_3593_ == 0)
{
return v_bs_3592_;
}
else
{
lean_object* v_v_3594_; lean_object* v___x_3595_; lean_object* v_bs_x27_3596_; lean_object* v___x_3597_; size_t v___x_3598_; size_t v___x_3599_; lean_object* v___x_3600_; 
v_v_3594_ = lean_array_uget(v_bs_3592_, v_i_3591_);
v___x_3595_ = lean_unsigned_to_nat(0u);
v_bs_x27_3596_ = lean_array_uset(v_bs_3592_, v_i_3591_, v___x_3595_);
v___x_3597_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3597_, 0, v_v_3594_);
v___x_3598_ = ((size_t)1ULL);
v___x_3599_ = lean_usize_add(v_i_3591_, v___x_3598_);
v___x_3600_ = lean_array_uset(v_bs_x27_3596_, v_i_3591_, v___x_3597_);
v_i_3591_ = v___x_3599_;
v_bs_3592_ = v___x_3600_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1___boxed(lean_object* v_sz_3602_, lean_object* v_i_3603_, lean_object* v_bs_3604_){
_start:
{
size_t v_sz_boxed_3605_; size_t v_i_boxed_3606_; lean_object* v_res_3607_; 
v_sz_boxed_3605_ = lean_unbox_usize(v_sz_3602_);
lean_dec(v_sz_3602_);
v_i_boxed_3606_ = lean_unbox_usize(v_i_3603_);
lean_dec(v_i_3603_);
v_res_3607_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_boxed_3605_, v_i_boxed_3606_, v_bs_3604_);
return v_res_3607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(lean_object* v_a_3608_){
_start:
{
size_t v_sz_3609_; size_t v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; 
v_sz_3609_ = lean_array_size(v_a_3608_);
v___x_3610_ = ((size_t)0ULL);
v___x_3611_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1_spec__1(v_sz_3609_, v___x_3610_, v_a_3608_);
v___x_3612_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3612_, 0, v___x_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(lean_object* v_as_3613_, size_t v_i_3614_, size_t v_stop_3615_, lean_object* v_b_3616_){
_start:
{
uint8_t v___x_3617_; 
v___x_3617_ = lean_usize_dec_eq(v_i_3614_, v_stop_3615_);
if (v___x_3617_ == 0)
{
uint8_t v___x_3618_; lean_object* v___x_3619_; size_t v___x_3620_; size_t v___x_3621_; 
lean_dec(v_b_3616_);
v___x_3618_ = lean_byte_array_uget(v_as_3613_, v_i_3614_);
v___x_3619_ = lean_uint8_to_nat(v___x_3618_);
v___x_3620_ = ((size_t)1ULL);
v___x_3621_ = lean_usize_add(v_i_3614_, v___x_3620_);
v_i_3614_ = v___x_3621_;
v_b_3616_ = v___x_3619_;
goto _start;
}
else
{
return v_b_3616_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2___boxed(lean_object* v_as_3623_, lean_object* v_i_3624_, lean_object* v_stop_3625_, lean_object* v_b_3626_){
_start:
{
size_t v_i_boxed_3627_; size_t v_stop_boxed_3628_; lean_object* v_res_3629_; 
v_i_boxed_3627_ = lean_unbox_usize(v_i_3624_);
lean_dec(v_i_3624_);
v_stop_boxed_3628_ = lean_unbox_usize(v_stop_3625_);
lean_dec(v_stop_3625_);
v_res_3629_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_as_3623_, v_i_boxed_3627_, v_stop_boxed_3628_, v_b_3626_);
lean_dec_ref(v_as_3623_);
return v_res_3629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(lean_object* v_s_3638_, lean_object* v_identity_3639_, lean_object* v_name_3640_, lean_object* v___x_3641_, lean_object* v_url_3642_, lean_object* v_range_3643_, lean_object* v_b_3644_, lean_object* v_i_3645_){
_start:
{
lean_object* v_stop_3647_; lean_object* v_step_3648_; uint8_t v___x_3649_; 
v_stop_3647_ = lean_ctor_get(v_range_3643_, 1);
v_step_3648_ = lean_ctor_get(v_range_3643_, 2);
v___x_3649_ = lean_nat_dec_lt(v_i_3645_, v_stop_3647_);
if (v___x_3649_ == 0)
{
lean_object* v___x_3650_; 
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v___x_3650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3650_, 0, v_b_3644_);
return v___x_3650_;
}
else
{
lean_object* v___x_3651_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___y_3660_; lean_object* v___x_3669_; 
lean_dec_ref(v_b_3644_);
v___x_3651_ = lean_box(0);
v___x_3655_ = lean_unsigned_to_nat(0u);
v___x_3656_ = lean_unsigned_to_nat(1u);
v___x_3657_ = lean_box(0);
v___x_3658_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_s_3638_);
v___x_3669_ = l_Lake_Usage_SharedStore_readIndex(v_s_3638_, v_identity_3639_);
if (lean_obj_tag(v___x_3669_) == 0)
{
lean_object* v_a_3670_; lean_object* v___x_3672_; uint8_t v_isShared_3673_; uint8_t v_isSharedCheck_3680_; 
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v_a_3670_ = lean_ctor_get(v___x_3669_, 0);
v_isSharedCheck_3680_ = !lean_is_exclusive(v___x_3669_);
if (v_isSharedCheck_3680_ == 0)
{
v___x_3672_ = v___x_3669_;
v_isShared_3673_ = v_isSharedCheck_3680_;
goto v_resetjp_3671_;
}
else
{
lean_inc(v_a_3670_);
lean_dec(v___x_3669_);
v___x_3672_ = lean_box(0);
v_isShared_3673_ = v_isSharedCheck_3680_;
goto v_resetjp_3671_;
}
v_resetjp_3671_:
{
lean_object* v___x_3675_; 
if (v_isShared_3673_ == 0)
{
v___x_3675_ = v___x_3672_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v_a_3670_);
v___x_3675_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; 
v___x_3676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3676_, 0, v___x_3675_);
v___x_3677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3677_, 0, v___x_3676_);
lean_ctor_set(v___x_3677_, 1, v___x_3651_);
v___x_3678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3678_, 0, v___x_3677_);
return v___x_3678_;
}
}
}
else
{
lean_object* v_a_3681_; lean_object* v_fst_3682_; lean_object* v_snd_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3768_; 
v_a_3681_ = lean_ctor_get(v___x_3669_, 0);
lean_inc(v_a_3681_);
lean_dec_ref_known(v___x_3669_, 1);
v_fst_3682_ = lean_ctor_get(v_a_3681_, 0);
v_snd_3683_ = lean_ctor_get(v_a_3681_, 1);
v_isSharedCheck_3768_ = !lean_is_exclusive(v_a_3681_);
if (v_isSharedCheck_3768_ == 0)
{
v___x_3685_ = v_a_3681_;
v_isShared_3686_ = v_isSharedCheck_3768_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_snd_3683_);
lean_inc(v_fst_3682_);
lean_dec(v_a_3681_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3768_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v___y_3688_; lean_object* v___y_3689_; lean_object* v___y_3751_; lean_object* v___x_3764_; uint8_t v___x_3765_; 
v___x_3764_ = lean_array_get_size(v_fst_3682_);
v___x_3765_ = lean_nat_dec_lt(v___x_3655_, v___x_3764_);
if (v___x_3765_ == 0)
{
v___y_3751_ = v___x_3657_;
goto v___jp_3750_;
}
else
{
lean_object* v___x_3766_; lean_object* v___x_3767_; 
v___x_3766_ = lean_array_fget_borrowed(v_fst_3682_, v___x_3655_);
lean_inc(v___x_3766_);
v___x_3767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3767_, 0, v___x_3766_);
v___y_3751_ = v___x_3767_;
goto v___jp_3750_;
}
v___jp_3687_:
{
lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; 
v___x_3690_ = l_Array_append___redArg(v___y_3688_, v___y_3689_);
lean_dec_ref(v___y_3689_);
v___x_3691_ = lean_unsigned_to_nat(16u);
v___x_3692_ = l_Array_extract___redArg(v___x_3690_, v___x_3655_, v___x_3691_);
lean_dec_ref(v___x_3690_);
v___x_3693_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_3692_);
v___x_3694_ = l_Lake_Usage_canonicalJson(v___x_3693_);
lean_inc_ref(v_url_3642_);
lean_inc_ref(v___x_3641_);
v___x_3695_ = lean_alloc_closure((void*)(l_Lake_CacheService_putRemoteObjectIf___boxed), 6, 4);
lean_closure_set(v___x_3695_, 0, v___x_3641_);
lean_closure_set(v___x_3695_, 1, v_url_3642_);
lean_closure_set(v___x_3695_, 2, v___x_3694_);
lean_closure_set(v___x_3695_, 3, v_snd_3683_);
v___x_3696_ = l_Lake_Usage_tryLog___redArg(v___x_3695_);
if (lean_obj_tag(v___x_3696_) == 0)
{
lean_object* v_a_3697_; lean_object* v___x_3699_; uint8_t v_isShared_3700_; uint8_t v_isSharedCheck_3709_; 
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v_a_3697_ = lean_ctor_get(v___x_3696_, 0);
v_isSharedCheck_3709_ = !lean_is_exclusive(v___x_3696_);
if (v_isSharedCheck_3709_ == 0)
{
v___x_3699_ = v___x_3696_;
v_isShared_3700_ = v_isSharedCheck_3709_;
goto v_resetjp_3698_;
}
else
{
lean_inc(v_a_3697_);
lean_dec(v___x_3696_);
v___x_3699_ = lean_box(0);
v_isShared_3700_ = v_isSharedCheck_3709_;
goto v_resetjp_3698_;
}
v_resetjp_3698_:
{
lean_object* v___x_3702_; 
if (v_isShared_3700_ == 0)
{
v___x_3702_ = v___x_3699_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v_a_3697_);
v___x_3702_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
lean_object* v___x_3703_; lean_object* v___x_3705_; 
v___x_3703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 1, v___x_3651_);
lean_ctor_set(v___x_3685_, 0, v___x_3703_);
v___x_3705_ = v___x_3685_;
goto v_reusejp_3704_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v___x_3703_);
lean_ctor_set(v_reuseFailAlloc_3707_, 1, v___x_3651_);
v___x_3705_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3704_;
}
v_reusejp_3704_:
{
lean_object* v___x_3706_; 
v___x_3706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3706_, 0, v___x_3705_);
return v___x_3706_;
}
}
}
}
else
{
lean_object* v_a_3710_; lean_object* v___x_3712_; uint8_t v_isShared_3713_; uint8_t v_isSharedCheck_3749_; 
v_a_3710_ = lean_ctor_get(v___x_3696_, 0);
v_isSharedCheck_3749_ = !lean_is_exclusive(v___x_3696_);
if (v_isSharedCheck_3749_ == 0)
{
v___x_3712_ = v___x_3696_;
v_isShared_3713_ = v_isSharedCheck_3749_;
goto v_resetjp_3711_;
}
else
{
lean_inc(v_a_3710_);
lean_dec(v___x_3696_);
v___x_3712_ = lean_box(0);
v_isShared_3713_ = v_isSharedCheck_3749_;
goto v_resetjp_3711_;
}
v_resetjp_3711_:
{
lean_object* v_code_3714_; lean_object* v___x_3715_; uint8_t v___x_3716_; 
v_code_3714_ = lean_ctor_get(v_a_3710_, 0);
lean_inc(v_code_3714_);
lean_dec(v_a_3710_);
v___x_3715_ = lean_unsigned_to_nat(200u);
v___x_3716_ = lean_nat_dec_eq(v_code_3714_, v___x_3715_);
if (v___x_3716_ == 0)
{
lean_object* v___x_3717_; uint8_t v___x_3718_; 
v___x_3717_ = lean_unsigned_to_nat(201u);
v___x_3718_ = lean_nat_dec_eq(v_code_3714_, v___x_3717_);
if (v___x_3718_ == 0)
{
lean_object* v___x_3719_; uint8_t v___x_3720_; 
v___x_3719_ = lean_unsigned_to_nat(412u);
v___x_3720_ = lean_nat_dec_eq(v_code_3714_, v___x_3719_);
if (v___x_3720_ == 0)
{
lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3726_; 
lean_dec(v_i_3645_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v___x_3721_ = ((lean_object*)(l_Lake_Usage_SharedStore_setControl___lam__0___closed__0));
v___x_3722_ = lean_string_append(v_url_3642_, v___x_3721_);
v___x_3723_ = l_Nat_reprFast(v_code_3714_);
v___x_3724_ = lean_string_append(v___x_3722_, v___x_3723_);
lean_dec_ref(v___x_3723_);
if (v_isShared_3713_ == 0)
{
lean_ctor_set_tag(v___x_3712_, 0);
lean_ctor_set(v___x_3712_, 0, v___x_3724_);
v___x_3726_ = v___x_3712_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v___x_3724_);
v___x_3726_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
lean_object* v___x_3727_; lean_object* v___x_3729_; 
v___x_3727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3726_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 1, v___x_3651_);
lean_ctor_set(v___x_3685_, 0, v___x_3727_);
v___x_3729_ = v___x_3685_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3731_; 
v_reuseFailAlloc_3731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3731_, 0, v___x_3727_);
lean_ctor_set(v_reuseFailAlloc_3731_, 1, v___x_3651_);
v___x_3729_ = v_reuseFailAlloc_3731_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
lean_object* v___x_3730_; 
v___x_3730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3730_, 0, v___x_3729_);
return v___x_3730_;
}
}
}
else
{
size_t v___x_3733_; lean_object* v___x_3734_; 
lean_dec(v_code_3714_);
lean_del_object(v___x_3712_);
lean_del_object(v___x_3685_);
v___x_3733_ = ((size_t)1ULL);
v___x_3734_ = lean_io_get_random_bytes(v___x_3733_);
if (lean_obj_tag(v___x_3734_) == 0)
{
lean_object* v_a_3735_; lean_object* v___x_3736_; uint8_t v___x_3737_; 
v_a_3735_ = lean_ctor_get(v___x_3734_, 0);
lean_inc(v_a_3735_);
lean_dec_ref_known(v___x_3734_, 1);
v___x_3736_ = lean_byte_array_size(v_a_3735_);
v___x_3737_ = lean_nat_dec_lt(v___x_3655_, v___x_3736_);
if (v___x_3737_ == 0)
{
lean_dec(v_a_3735_);
v___y_3660_ = v___x_3655_;
goto v___jp_3659_;
}
else
{
size_t v___x_3738_; size_t v___x_3739_; lean_object* v___x_3740_; 
v___x_3738_ = ((size_t)0ULL);
v___x_3739_ = lean_usize_of_nat(v___x_3736_);
v___x_3740_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__2(v_a_3735_, v___x_3738_, v___x_3739_, v___x_3655_);
lean_dec(v_a_3735_);
v___y_3660_ = v___x_3740_;
goto v___jp_3659_;
}
}
else
{
lean_object* v_a_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3748_; 
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v_a_3741_ = lean_ctor_get(v___x_3734_, 0);
v_isSharedCheck_3748_ = !lean_is_exclusive(v___x_3734_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3743_ = v___x_3734_;
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_a_3741_);
lean_dec(v___x_3734_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v___x_3746_; 
if (v_isShared_3744_ == 0)
{
v___x_3746_ = v___x_3743_;
goto v_reusejp_3745_;
}
else
{
lean_object* v_reuseFailAlloc_3747_; 
v_reuseFailAlloc_3747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3747_, 0, v_a_3741_);
v___x_3746_ = v_reuseFailAlloc_3747_;
goto v_reusejp_3745_;
}
v_reusejp_3745_:
{
return v___x_3746_;
}
}
}
}
}
else
{
lean_dec(v_code_3714_);
lean_del_object(v___x_3712_);
lean_del_object(v___x_3685_);
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
goto v___jp_3652_;
}
}
else
{
lean_dec(v_code_3714_);
lean_del_object(v___x_3712_);
lean_del_object(v___x_3685_);
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
goto v___jp_3652_;
}
}
}
}
v___jp_3750_:
{
lean_object* v___x_3752_; uint8_t v___x_3753_; 
lean_inc_ref(v_name_3640_);
v___x_3752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3752_, 0, v_name_3640_);
v___x_3753_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__0(v___y_3751_, v___x_3752_);
lean_dec_ref_known(v___x_3752_, 1);
lean_dec(v___y_3751_);
if (v___x_3753_ == 0)
{
lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; uint8_t v___x_3758_; 
v___x_3754_ = lean_mk_empty_array_with_capacity(v___x_3656_);
lean_inc_ref(v_name_3640_);
v___x_3755_ = lean_array_push(v___x_3754_, v_name_3640_);
v___x_3756_ = lean_array_get_size(v_fst_3682_);
v___x_3757_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_3758_ = lean_nat_dec_lt(v___x_3655_, v___x_3756_);
if (v___x_3758_ == 0)
{
lean_dec(v_fst_3682_);
v___y_3688_ = v___x_3755_;
v___y_3689_ = v___x_3757_;
goto v___jp_3687_;
}
else
{
size_t v___x_3759_; size_t v___x_3760_; lean_object* v___x_3761_; 
v___x_3759_ = ((size_t)0ULL);
v___x_3760_ = lean_usize_of_nat(v___x_3756_);
v___x_3761_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_name_3640_, v_fst_3682_, v___x_3759_, v___x_3760_, v___x_3757_);
lean_dec(v_fst_3682_);
v___y_3688_ = v___x_3755_;
v___y_3689_ = v___x_3761_;
goto v___jp_3687_;
}
}
else
{
lean_object* v___x_3762_; lean_object* v___x_3763_; 
lean_del_object(v___x_3685_);
lean_dec(v_snd_3683_);
lean_dec(v_fst_3682_);
lean_dec(v_i_3645_);
lean_dec_ref(v_url_3642_);
lean_dec_ref(v___x_3641_);
lean_dec_ref(v_name_3640_);
lean_dec_ref(v_s_3638_);
v___x_3762_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_3763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3763_, 0, v___x_3762_);
return v___x_3763_;
}
}
}
}
v___jp_3652_:
{
lean_object* v___x_3653_; lean_object* v___x_3654_; 
v___x_3653_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__1));
v___x_3654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3654_, 0, v___x_3653_);
return v___x_3654_;
}
v___jp_3659_:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; uint32_t v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; 
v___x_3661_ = lean_unsigned_to_nat(100u);
v___x_3662_ = lean_nat_add(v_i_3645_, v___x_3656_);
v___x_3663_ = lean_nat_mul(v___x_3661_, v___x_3662_);
lean_dec(v___x_3662_);
v___x_3664_ = lean_nat_add(v___x_3663_, v___y_3660_);
lean_dec(v___y_3660_);
lean_dec(v___x_3663_);
v___x_3665_ = lean_uint32_of_nat(v___x_3664_);
lean_dec(v___x_3664_);
v___x_3666_ = l_IO_sleep(v___x_3665_);
v___x_3667_ = lean_nat_add(v_i_3645_, v_step_3648_);
lean_dec(v_i_3645_);
v_b_3644_ = v___x_3658_;
v_i_3645_ = v___x_3667_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___boxed(lean_object* v_s_3769_, lean_object* v_identity_3770_, lean_object* v_name_3771_, lean_object* v___x_3772_, lean_object* v_url_3773_, lean_object* v_range_3774_, lean_object* v_b_3775_, lean_object* v_i_3776_, lean_object* v___y_3777_){
_start:
{
lean_object* v_res_3778_; 
v_res_3778_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3769_, v_identity_3770_, v_name_3771_, v___x_3772_, v_url_3773_, v_range_3774_, v_b_3775_, v_i_3776_);
lean_dec_ref(v_range_3774_);
lean_dec_ref(v_identity_3770_);
return v_res_3778_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(lean_object* v_s_3787_, lean_object* v_identity_3788_, lean_object* v_name_3789_){
_start:
{
lean_object* v_url_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; 
lean_inc_ref_n(v_s_3787_, 2);
v_url_3791_ = l_Lake_CacheService_remoteUsageIndexUrl(v_s_3787_, v_identity_3788_);
v___x_3792_ = lean_unsigned_to_nat(0u);
v___x_3793_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__0));
v___x_3794_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
lean_inc_ref(v_url_3791_);
lean_inc_ref(v_name_3789_);
v___x_3795_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3787_, v_identity_3788_, v_name_3789_, v_s_3787_, v_url_3791_, v___x_3793_, v___x_3794_, v___x_3792_);
if (lean_obj_tag(v___x_3795_) == 0)
{
lean_object* v_a_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3818_; 
v_a_3796_ = lean_ctor_get(v___x_3795_, 0);
v_isSharedCheck_3818_ = !lean_is_exclusive(v___x_3795_);
if (v_isSharedCheck_3818_ == 0)
{
v___x_3798_ = v___x_3795_;
v_isShared_3799_ = v_isSharedCheck_3818_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_a_3796_);
lean_dec(v___x_3795_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3818_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v_fst_3800_; 
v_fst_3800_ = lean_ctor_get(v_a_3796_, 0);
lean_inc(v_fst_3800_);
lean_dec(v_a_3796_);
if (lean_obj_tag(v_fst_3800_) == 0)
{
lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3812_; 
v___x_3801_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__1));
v___x_3802_ = lean_string_append(v_url_3791_, v___x_3801_);
v___x_3803_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__2));
v___x_3804_ = lean_string_append(v___x_3802_, v___x_3803_);
v___x_3805_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__3));
v___x_3806_ = lean_string_append(v___x_3804_, v___x_3805_);
v___x_3807_ = lean_string_append(v___x_3806_, v_name_3789_);
lean_dec_ref(v_name_3789_);
v___x_3808_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___closed__4));
v___x_3809_ = lean_string_append(v___x_3807_, v___x_3808_);
v___x_3810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3810_, 0, v___x_3809_);
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 0, v___x_3810_);
v___x_3812_ = v___x_3798_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3813_; 
v_reuseFailAlloc_3813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3813_, 0, v___x_3810_);
v___x_3812_ = v_reuseFailAlloc_3813_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
return v___x_3812_;
}
}
else
{
lean_object* v_val_3814_; lean_object* v___x_3816_; 
lean_dec_ref(v_url_3791_);
lean_dec_ref(v_name_3789_);
v_val_3814_ = lean_ctor_get(v_fst_3800_, 0);
lean_inc(v_val_3814_);
lean_dec_ref_known(v_fst_3800_, 1);
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 0, v_val_3814_);
v___x_3816_ = v___x_3798_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v_val_3814_);
v___x_3816_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
return v___x_3816_;
}
}
}
}
else
{
lean_object* v_a_3819_; lean_object* v___x_3821_; uint8_t v_isShared_3822_; uint8_t v_isSharedCheck_3826_; 
lean_dec_ref(v_url_3791_);
lean_dec_ref(v_name_3789_);
v_a_3819_ = lean_ctor_get(v___x_3795_, 0);
v_isSharedCheck_3826_ = !lean_is_exclusive(v___x_3795_);
if (v_isSharedCheck_3826_ == 0)
{
v___x_3821_ = v___x_3795_;
v_isShared_3822_ = v_isSharedCheck_3826_;
goto v_resetjp_3820_;
}
else
{
lean_inc(v_a_3819_);
lean_dec(v___x_3795_);
v___x_3821_ = lean_box(0);
v_isShared_3822_ = v_isSharedCheck_3826_;
goto v_resetjp_3820_;
}
v_resetjp_3820_:
{
lean_object* v___x_3824_; 
if (v_isShared_3822_ == 0)
{
v___x_3824_ = v___x_3821_;
goto v_reusejp_3823_;
}
else
{
lean_object* v_reuseFailAlloc_3825_; 
v_reuseFailAlloc_3825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3825_, 0, v_a_3819_);
v___x_3824_ = v_reuseFailAlloc_3825_;
goto v_reusejp_3823_;
}
v_reusejp_3823_:
{
return v___x_3824_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex___boxed(lean_object* v_s_3827_, lean_object* v_identity_3828_, lean_object* v_name_3829_, lean_object* v_a_3830_){
_start:
{
lean_object* v_res_3831_; 
v_res_3831_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_3827_, v_identity_3828_, v_name_3829_);
lean_dec_ref(v_identity_3828_);
return v_res_3831_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(lean_object* v_s_3832_, lean_object* v_identity_3833_, lean_object* v_name_3834_, lean_object* v___x_3835_, lean_object* v_url_3836_, lean_object* v_range_3837_, lean_object* v_b_3838_, lean_object* v_i_3839_, lean_object* v_hs_3840_, lean_object* v_hl_3841_){
_start:
{
lean_object* v___x_3843_; 
v___x_3843_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg(v_s_3832_, v_identity_3833_, v_name_3834_, v___x_3835_, v_url_3836_, v_range_3837_, v_b_3838_, v_i_3839_);
return v___x_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___boxed(lean_object* v_s_3844_, lean_object* v_identity_3845_, lean_object* v_name_3846_, lean_object* v___x_3847_, lean_object* v_url_3848_, lean_object* v_range_3849_, lean_object* v_b_3850_, lean_object* v_i_3851_, lean_object* v_hs_3852_, lean_object* v_hl_3853_, lean_object* v___y_3854_){
_start:
{
lean_object* v_res_3855_; 
v_res_3855_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4(v_s_3844_, v_identity_3845_, v_name_3846_, v___x_3847_, v_url_3848_, v_range_3849_, v_b_3850_, v_i_3851_, v_hs_3852_, v_hl_3853_);
lean_dec_ref(v_range_3849_);
lean_dec_ref(v_identity_3845_);
return v_res_3855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(size_t v_sz_3856_, size_t v_i_3857_, lean_object* v_bs_3858_){
_start:
{
uint8_t v___x_3859_; 
v___x_3859_ = lean_usize_dec_lt(v_i_3857_, v_sz_3856_);
if (v___x_3859_ == 0)
{
return v_bs_3858_;
}
else
{
lean_object* v_v_3860_; lean_object* v_snd_3861_; lean_object* v___x_3862_; lean_object* v_bs_x27_3863_; size_t v___x_3864_; size_t v___x_3865_; lean_object* v___x_3866_; 
v_v_3860_ = lean_array_uget_borrowed(v_bs_3858_, v_i_3857_);
v_snd_3861_ = lean_ctor_get(v_v_3860_, 1);
lean_inc(v_snd_3861_);
v___x_3862_ = lean_unsigned_to_nat(0u);
v_bs_x27_3863_ = lean_array_uset(v_bs_3858_, v_i_3857_, v___x_3862_);
v___x_3864_ = ((size_t)1ULL);
v___x_3865_ = lean_usize_add(v_i_3857_, v___x_3864_);
v___x_3866_ = lean_array_uset(v_bs_x27_3863_, v_i_3857_, v_snd_3861_);
v_i_3857_ = v___x_3865_;
v_bs_3858_ = v___x_3866_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0___boxed(lean_object* v_sz_3868_, lean_object* v_i_3869_, lean_object* v_bs_3870_){
_start:
{
size_t v_sz_boxed_3871_; size_t v_i_boxed_3872_; lean_object* v_res_3873_; 
v_sz_boxed_3871_ = lean_unbox_usize(v_sz_3868_);
lean_dec(v_sz_3868_);
v_i_boxed_3872_ = lean_unbox_usize(v_i_3869_);
lean_dec(v_i_3869_);
v_res_3873_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_boxed_3871_, v_i_boxed_3872_, v_bs_3870_);
return v_res_3873_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames(lean_object* v_e_3874_){
_start:
{
lean_object* v___x_3875_; lean_object* v_named_3876_; size_t v_sz_3877_; size_t v___x_3878_; lean_object* v___x_3879_; 
v___x_3875_ = l_Lake_Usage_Entry_retained(v_e_3874_);
v_named_3876_ = lean_ctor_get(v___x_3875_, 2);
lean_inc_ref(v_named_3876_);
lean_dec_ref(v___x_3875_);
v_sz_3877_ = lean_array_size(v_named_3876_);
v___x_3878_ = ((size_t)0ULL);
v___x_3879_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Entry_blobNames_spec__0(v_sz_3877_, v___x_3878_, v_named_3876_);
return v___x_3879_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Entry_blobNames___boxed(lean_object* v_e_3880_){
_start:
{
lean_object* v_res_3881_; 
v_res_3881_ = l_Lake_Usage_Entry_blobNames(v_e_3880_);
lean_dec_ref(v_e_3880_);
return v_res_3881_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(lean_object* v_url_3882_){
_start:
{
lean_object* v___x_3883_; 
lean_inc_ref(v_url_3882_);
v___x_3883_ = l_Lake_urlOrigin_x3f(v_url_3882_);
if (lean_obj_tag(v___x_3883_) == 0)
{
return v_url_3882_;
}
else
{
lean_object* v_val_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v_val_3884_ = lean_ctor_get(v___x_3883_, 0);
lean_inc(v_val_3884_);
lean_dec_ref_known(v___x_3883_, 1);
v___x_3885_ = lean_string_length(v_val_3884_);
lean_dec(v_val_3884_);
v___x_3886_ = lean_unsigned_to_nat(1u);
v___x_3887_ = lean_nat_add(v___x_3885_, v___x_3886_);
v___x_3888_ = lean_unsigned_to_nat(0u);
v___x_3889_ = lean_string_utf8_byte_size(v_url_3882_);
lean_inc_ref(v_url_3882_);
v___x_3890_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3890_, 0, v_url_3882_);
lean_ctor_set(v___x_3890_, 1, v___x_3888_);
lean_ctor_set(v___x_3890_, 2, v___x_3889_);
v___x_3891_ = l_String_Slice_Pos_nextn(v___x_3890_, v___x_3888_, v___x_3887_);
lean_dec_ref_known(v___x_3890_, 3);
v___x_3892_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3892_, 0, v_url_3882_);
lean_ctor_set(v___x_3892_, 1, v___x_3891_);
lean_ctor_set(v___x_3892_, 2, v___x_3889_);
v___x_3893_ = l_String_Slice_toString(v___x_3892_);
lean_dec_ref_known(v___x_3892_, 3);
return v___x_3893_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(lean_object* v_m_3894_, lean_object* v_a_3895_){
_start:
{
lean_object* v_buckets_3896_; lean_object* v___x_3897_; uint64_t v___x_3898_; uint64_t v___x_3899_; uint64_t v___x_3900_; uint64_t v_fold_3901_; uint64_t v___x_3902_; uint64_t v___x_3903_; uint64_t v___x_3904_; size_t v___x_3905_; size_t v___x_3906_; size_t v___x_3907_; size_t v___x_3908_; size_t v___x_3909_; lean_object* v___x_3910_; uint8_t v___x_3911_; 
v_buckets_3896_ = lean_ctor_get(v_m_3894_, 1);
v___x_3897_ = lean_array_get_size(v_buckets_3896_);
v___x_3898_ = lean_string_hash(v_a_3895_);
v___x_3899_ = 32ULL;
v___x_3900_ = lean_uint64_shift_right(v___x_3898_, v___x_3899_);
v_fold_3901_ = lean_uint64_xor(v___x_3898_, v___x_3900_);
v___x_3902_ = 16ULL;
v___x_3903_ = lean_uint64_shift_right(v_fold_3901_, v___x_3902_);
v___x_3904_ = lean_uint64_xor(v_fold_3901_, v___x_3903_);
v___x_3905_ = lean_uint64_to_usize(v___x_3904_);
v___x_3906_ = lean_usize_of_nat(v___x_3897_);
v___x_3907_ = ((size_t)1ULL);
v___x_3908_ = lean_usize_sub(v___x_3906_, v___x_3907_);
v___x_3909_ = lean_usize_land(v___x_3905_, v___x_3908_);
v___x_3910_ = lean_array_uget_borrowed(v_buckets_3896_, v___x_3909_);
v___x_3911_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Admission_ofStart_spec__0_spec__0___redArg(v_a_3895_, v___x_3910_);
return v___x_3911_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg___boxed(lean_object* v_m_3912_, lean_object* v_a_3913_){
_start:
{
uint8_t v_res_3914_; lean_object* v_r_3915_; 
v_res_3914_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_3912_, v_a_3913_);
lean_dec_ref(v_a_3913_);
lean_dec_ref(v_m_3912_);
v_r_3915_ = lean_box(v_res_3914_);
return v_r_3915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(lean_object* v_marked_3917_, lean_object* v_s_3918_, lean_object* v_as_3919_, size_t v_sz_3920_, size_t v_i_3921_, lean_object* v_b_3922_){
_start:
{
lean_object* v_a_3925_; uint8_t v___x_3929_; 
v___x_3929_ = lean_usize_dec_lt(v_i_3921_, v_sz_3920_);
if (v___x_3929_ == 0)
{
lean_object* v___x_3930_; 
lean_dec_ref(v_s_3918_);
v___x_3930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3930_, 0, v_b_3922_);
return v___x_3930_;
}
else
{
lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v_a_3933_; uint8_t v___x_3934_; 
lean_dec_ref(v_b_3922_);
v___x_3931_ = lean_box(0);
v___x_3932_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_a_3933_ = lean_array_uget_borrowed(v_as_3919_, v_i_3921_);
v___x_3934_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_marked_3917_, v_a_3933_);
if (v___x_3934_ == 0)
{
v_a_3925_ = v___x_3932_;
goto v___jp_3924_;
}
else
{
lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; 
lean_inc_ref_n(v_s_3918_, 2);
v___x_3935_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_3918_, v_a_3933_);
lean_inc_ref_n(v___x_3935_, 2);
v___x_3936_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_objectSource(v___x_3935_);
v___x_3937_ = lean_alloc_closure((void*)(l_Lake_CacheService_rewriteRemoteObject___boxed), 5, 3);
lean_closure_set(v___x_3937_, 0, v_s_3918_);
lean_closure_set(v___x_3937_, 1, v___x_3935_);
lean_closure_set(v___x_3937_, 2, v___x_3936_);
v___x_3938_ = l_Lake_Usage_tryLog___redArg(v___x_3937_);
if (lean_obj_tag(v___x_3938_) == 0)
{
lean_object* v_a_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3949_; 
lean_dec_ref(v___x_3935_);
lean_dec_ref(v_s_3918_);
v_a_3939_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3949_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3949_ == 0)
{
v___x_3941_ = v___x_3938_;
v_isShared_3942_ = v_isSharedCheck_3949_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_a_3939_);
lean_dec(v___x_3938_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3949_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3944_; 
if (v_isShared_3942_ == 0)
{
v___x_3944_ = v___x_3941_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3948_; 
v_reuseFailAlloc_3948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3948_, 0, v_a_3939_);
v___x_3944_ = v_reuseFailAlloc_3948_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; 
v___x_3945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3945_, 0, v___x_3944_);
v___x_3946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3946_, 0, v___x_3945_);
lean_ctor_set(v___x_3946_, 1, v___x_3931_);
v___x_3947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3947_, 0, v___x_3946_);
return v___x_3947_;
}
}
}
else
{
lean_object* v_a_3950_; lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3967_; 
v_a_3950_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3967_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3967_ == 0)
{
v___x_3952_ = v___x_3938_;
v_isShared_3953_ = v_isSharedCheck_3967_;
goto v_resetjp_3951_;
}
else
{
lean_inc(v_a_3950_);
lean_dec(v___x_3938_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3967_;
goto v_resetjp_3951_;
}
v_resetjp_3951_:
{
lean_object* v_code_3954_; lean_object* v___x_3955_; uint8_t v___x_3956_; 
v_code_3954_ = lean_ctor_get(v_a_3950_, 0);
lean_inc(v_code_3954_);
lean_dec(v_a_3950_);
v___x_3955_ = lean_unsigned_to_nat(200u);
v___x_3956_ = lean_nat_dec_eq(v_code_3954_, v___x_3955_);
if (v___x_3956_ == 0)
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3962_; 
lean_dec_ref(v_s_3918_);
v___x_3957_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___closed__0));
v___x_3958_ = lean_string_append(v___x_3935_, v___x_3957_);
v___x_3959_ = l_Nat_reprFast(v_code_3954_);
v___x_3960_ = lean_string_append(v___x_3958_, v___x_3959_);
lean_dec_ref(v___x_3959_);
if (v_isShared_3953_ == 0)
{
lean_ctor_set_tag(v___x_3952_, 0);
lean_ctor_set(v___x_3952_, 0, v___x_3960_);
v___x_3962_ = v___x_3952_;
goto v_reusejp_3961_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v___x_3960_);
v___x_3962_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3961_;
}
v_reusejp_3961_:
{
lean_object* v___x_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; 
v___x_3963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3963_, 0, v___x_3962_);
v___x_3964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3964_, 0, v___x_3963_);
lean_ctor_set(v___x_3964_, 1, v___x_3931_);
v___x_3965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3965_, 0, v___x_3964_);
return v___x_3965_;
}
}
else
{
lean_dec(v_code_3954_);
lean_del_object(v___x_3952_);
lean_dec_ref(v___x_3935_);
v_a_3925_ = v___x_3932_;
goto v___jp_3924_;
}
}
}
}
}
v___jp_3924_:
{
size_t v___x_3926_; size_t v___x_3927_; 
v___x_3926_ = ((size_t)1ULL);
v___x_3927_ = lean_usize_add(v_i_3921_, v___x_3926_);
lean_inc_ref(v_a_3925_);
v_i_3921_ = v___x_3927_;
v_b_3922_ = v_a_3925_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1___boxed(lean_object* v_marked_3968_, lean_object* v_s_3969_, lean_object* v_as_3970_, lean_object* v_sz_3971_, lean_object* v_i_3972_, lean_object* v_b_3973_, lean_object* v___y_3974_){
_start:
{
size_t v_sz_boxed_3975_; size_t v_i_boxed_3976_; lean_object* v_res_3977_; 
v_sz_boxed_3975_ = lean_unbox_usize(v_sz_3971_);
lean_dec(v_sz_3971_);
v_i_boxed_3976_ = lean_unbox_usize(v_i_3972_);
lean_dec(v_i_3972_);
v_res_3977_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_3968_, v_s_3969_, v_as_3970_, v_sz_boxed_3975_, v_i_boxed_3976_, v_b_3973_);
lean_dec_ref(v_as_3970_);
lean_dec_ref(v_marked_3968_);
return v_res_3977_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh(lean_object* v_s_3978_, lean_object* v_names_3979_, lean_object* v_marked_3980_){
_start:
{
lean_object* v___x_3982_; size_t v_sz_3983_; size_t v___x_3984_; lean_object* v___x_3985_; 
v___x_3982_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__4___redArg___closed__2));
v_sz_3983_ = lean_array_size(v_names_3979_);
v___x_3984_ = ((size_t)0ULL);
v___x_3985_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_refresh_spec__1(v_marked_3980_, v_s_3978_, v_names_3979_, v_sz_3983_, v___x_3984_, v___x_3982_);
if (lean_obj_tag(v___x_3985_) == 0)
{
lean_object* v_a_3986_; lean_object* v___x_3988_; uint8_t v_isShared_3989_; uint8_t v_isSharedCheck_3999_; 
v_a_3986_ = lean_ctor_get(v___x_3985_, 0);
v_isSharedCheck_3999_ = !lean_is_exclusive(v___x_3985_);
if (v_isSharedCheck_3999_ == 0)
{
v___x_3988_ = v___x_3985_;
v_isShared_3989_ = v_isSharedCheck_3999_;
goto v_resetjp_3987_;
}
else
{
lean_inc(v_a_3986_);
lean_dec(v___x_3985_);
v___x_3988_ = lean_box(0);
v_isShared_3989_ = v_isSharedCheck_3999_;
goto v_resetjp_3987_;
}
v_resetjp_3987_:
{
lean_object* v_fst_3990_; 
v_fst_3990_ = lean_ctor_get(v_a_3986_, 0);
lean_inc(v_fst_3990_);
lean_dec(v_a_3986_);
if (lean_obj_tag(v_fst_3990_) == 0)
{
lean_object* v___x_3991_; lean_object* v___x_3993_; 
v___x_3991_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles___closed__7));
if (v_isShared_3989_ == 0)
{
lean_ctor_set(v___x_3988_, 0, v___x_3991_);
v___x_3993_ = v___x_3988_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
return v___x_3993_;
}
}
else
{
lean_object* v_val_3995_; lean_object* v___x_3997_; 
v_val_3995_ = lean_ctor_get(v_fst_3990_, 0);
lean_inc(v_val_3995_);
lean_dec_ref_known(v_fst_3990_, 1);
if (v_isShared_3989_ == 0)
{
lean_ctor_set(v___x_3988_, 0, v_val_3995_);
v___x_3997_ = v___x_3988_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v_val_3995_);
v___x_3997_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
return v___x_3997_;
}
}
}
}
else
{
lean_object* v_a_4000_; lean_object* v___x_4002_; uint8_t v_isShared_4003_; uint8_t v_isSharedCheck_4007_; 
v_a_4000_ = lean_ctor_get(v___x_3985_, 0);
v_isSharedCheck_4007_ = !lean_is_exclusive(v___x_3985_);
if (v_isSharedCheck_4007_ == 0)
{
v___x_4002_ = v___x_3985_;
v_isShared_4003_ = v_isSharedCheck_4007_;
goto v_resetjp_4001_;
}
else
{
lean_inc(v_a_4000_);
lean_dec(v___x_3985_);
v___x_4002_ = lean_box(0);
v_isShared_4003_ = v_isSharedCheck_4007_;
goto v_resetjp_4001_;
}
v_resetjp_4001_:
{
lean_object* v___x_4005_; 
if (v_isShared_4003_ == 0)
{
v___x_4005_ = v___x_4002_;
goto v_reusejp_4004_;
}
else
{
lean_object* v_reuseFailAlloc_4006_; 
v_reuseFailAlloc_4006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4006_, 0, v_a_4000_);
v___x_4005_ = v_reuseFailAlloc_4006_;
goto v_reusejp_4004_;
}
v_reusejp_4004_:
{
return v___x_4005_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_refresh___boxed(lean_object* v_s_4008_, lean_object* v_names_4009_, lean_object* v_marked_4010_, lean_object* v_a_4011_){
_start:
{
lean_object* v_res_4012_; 
v_res_4012_ = l_Lake_Usage_SharedStore_refresh(v_s_4008_, v_names_4009_, v_marked_4010_);
lean_dec_ref(v_marked_4010_);
lean_dec_ref(v_names_4009_);
return v_res_4012_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(lean_object* v_00_u03b2_4013_, lean_object* v_m_4014_, lean_object* v_a_4015_){
_start:
{
uint8_t v___x_4016_; 
v___x_4016_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___redArg(v_m_4014_, v_a_4015_);
return v___x_4016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0___boxed(lean_object* v_00_u03b2_4017_, lean_object* v_m_4018_, lean_object* v_a_4019_){
_start:
{
uint8_t v_res_4020_; lean_object* v_r_4021_; 
v_res_4020_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_SharedStore_refresh_spec__0(v_00_u03b2_4017_, v_m_4018_, v_a_4019_);
lean_dec_ref(v_a_4019_);
lean_dec_ref(v_m_4018_);
v_r_4021_ = lean_box(v_res_4020_);
return v_r_4021_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0(lean_object* v_e_4022_){
_start:
{
lean_object* v___x_4024_; lean_object* v___x_4025_; 
v___x_4024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4024_, 0, v_e_4022_);
v___x_4025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4025_, 0, v___x_4024_);
return v___x_4025_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__0___boxed(lean_object* v_e_4026_, lean_object* v___y_4027_){
_start:
{
lean_object* v_res_4028_; 
v_res_4028_ = l_Lake_Usage_SharedStore_record___lam__0(v_e_4026_);
return v_res_4028_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(size_t v_sz_4029_, size_t v_i_4030_, lean_object* v_bs_4031_){
_start:
{
uint8_t v___x_4032_; 
v___x_4032_ = lean_usize_dec_lt(v_i_4030_, v_sz_4029_);
if (v___x_4032_ == 0)
{
return v_bs_4031_;
}
else
{
lean_object* v_v_4033_; lean_object* v_fst_4034_; lean_object* v___x_4035_; lean_object* v_bs_x27_4036_; size_t v___x_4037_; size_t v___x_4038_; lean_object* v___x_4039_; 
v_v_4033_ = lean_array_uget_borrowed(v_bs_4031_, v_i_4030_);
v_fst_4034_ = lean_ctor_get(v_v_4033_, 0);
lean_inc(v_fst_4034_);
v___x_4035_ = lean_unsigned_to_nat(0u);
v_bs_x27_4036_ = lean_array_uset(v_bs_4031_, v_i_4030_, v___x_4035_);
v___x_4037_ = ((size_t)1ULL);
v___x_4038_ = lean_usize_add(v_i_4030_, v___x_4037_);
v___x_4039_ = lean_array_uset(v_bs_x27_4036_, v_i_4030_, v_fst_4034_);
v_i_4030_ = v___x_4038_;
v_bs_4031_ = v___x_4039_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3___boxed(lean_object* v_sz_4041_, lean_object* v_i_4042_, lean_object* v_bs_4043_){
_start:
{
size_t v_sz_boxed_4044_; size_t v_i_boxed_4045_; lean_object* v_res_4046_; 
v_sz_boxed_4044_ = lean_unbox_usize(v_sz_4041_);
lean_dec(v_sz_4041_);
v_i_boxed_4045_ = lean_unbox_usize(v_i_4042_);
lean_dec(v_i_4042_);
v_res_4046_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_boxed_4044_, v_i_boxed_4045_, v_bs_4043_);
return v_res_4046_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1(lean_object* v_entry_4048_, lean_object* v_s_4049_, lean_object* v___x_4050_, lean_object* v___f_4051_, size_t v_sz_4052_, size_t v___x_4053_, lean_object* v_blobs_4054_, lean_object* v_marked_4055_, lean_object* v_h_4056_, lean_object* v_tmp_4057_){
_start:
{
lean_object* v___x_4059_; lean_object* v___x_4060_; 
lean_inc_ref(v_entry_4048_);
v___x_4059_ = l_Lake_Usage_Entry_bytes(v_entry_4048_);
v___x_4060_ = lean_io_prim_handle_write(v_h_4056_, v___x_4059_);
lean_dec_ref(v___x_4059_);
if (lean_obj_tag(v___x_4060_) == 0)
{
lean_object* v___x_4061_; 
lean_dec_ref_known(v___x_4060_, 1);
v___x_4061_ = lean_io_prim_handle_flush(v_h_4056_);
if (lean_obj_tag(v___x_4061_) == 0)
{
lean_object* v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v_a_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4112_; 
lean_dec_ref_known(v___x_4061_, 1);
lean_inc_ref_n(v_s_4049_, 2);
v___x_4062_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4049_, v___x_4050_);
v___x_4063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4063_, 0, v_tmp_4057_);
lean_ctor_set(v___x_4063_, 1, v___x_4062_);
v___x_4064_ = lean_unsigned_to_nat(1u);
v___x_4065_ = lean_mk_empty_array_with_capacity(v___x_4064_);
v___x_4066_ = lean_array_push(v___x_4065_, v___x_4063_);
v___x_4067_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___lam__1___closed__0));
v___x_4068_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4049_, v___x_4066_, v___x_4067_);
lean_dec_ref(v___x_4066_);
v_a_4069_ = lean_ctor_get(v___x_4068_, 0);
v_isSharedCheck_4112_ = !lean_is_exclusive(v___x_4068_);
if (v_isSharedCheck_4112_ == 0)
{
v___x_4071_ = v___x_4068_;
v_isShared_4072_ = v_isSharedCheck_4112_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_a_4069_);
lean_dec(v___x_4068_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4112_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
if (lean_obj_tag(v_a_4069_) == 0)
{
lean_object* v_a_4073_; lean_object* v___x_4074_; 
lean_del_object(v___x_4071_);
lean_dec_ref(v_blobs_4054_);
lean_dec_ref(v___x_4050_);
lean_dec_ref(v_s_4049_);
lean_dec_ref(v_entry_4048_);
v_a_4073_ = lean_ctor_get(v_a_4069_, 0);
lean_inc(v_a_4073_);
lean_dec_ref_known(v_a_4069_, 1);
v___x_4074_ = lean_apply_2(v___f_4051_, v_a_4073_, lean_box(0));
return v___x_4074_;
}
else
{
lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; 
lean_dec(v_a_4069_);
v___x_4075_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__3(v_sz_4052_, v___x_4053_, v_blobs_4054_);
lean_inc_ref(v___x_4050_);
v___x_4076_ = lean_array_push(v___x_4075_, v___x_4050_);
lean_inc_ref(v_s_4049_);
v___x_4077_ = l_Lake_Usage_SharedStore_refresh(v_s_4049_, v___x_4076_, v_marked_4055_);
lean_dec_ref(v___x_4076_);
if (lean_obj_tag(v___x_4077_) == 0)
{
lean_object* v_a_4078_; 
v_a_4078_ = lean_ctor_get(v___x_4077_, 0);
lean_inc(v_a_4078_);
lean_dec_ref_known(v___x_4077_, 1);
if (lean_obj_tag(v_a_4078_) == 0)
{
lean_object* v_a_4079_; lean_object* v___x_4080_; 
lean_del_object(v___x_4071_);
lean_dec_ref(v___x_4050_);
lean_dec_ref(v_s_4049_);
lean_dec_ref(v_entry_4048_);
v_a_4079_ = lean_ctor_get(v_a_4078_, 0);
lean_inc(v_a_4079_);
lean_dec_ref_known(v_a_4078_, 1);
v___x_4080_ = lean_apply_2(v___f_4051_, v_a_4079_, lean_box(0));
return v___x_4080_;
}
else
{
lean_object* v_identity_4081_; lean_object* v___x_4082_; 
lean_dec(v_a_4078_);
v_identity_4081_ = lean_ctor_get(v_entry_4048_, 1);
lean_inc_ref(v_identity_4081_);
lean_dec_ref(v_entry_4048_);
lean_inc_ref(v___x_4050_);
v___x_4082_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex(v_s_4049_, v_identity_4081_, v___x_4050_);
lean_dec_ref(v_identity_4081_);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v_a_4083_; lean_object* v___x_4085_; uint8_t v_isShared_4086_; uint8_t v_isSharedCheck_4095_; 
v_a_4083_ = lean_ctor_get(v___x_4082_, 0);
v_isSharedCheck_4095_ = !lean_is_exclusive(v___x_4082_);
if (v_isSharedCheck_4095_ == 0)
{
v___x_4085_ = v___x_4082_;
v_isShared_4086_ = v_isSharedCheck_4095_;
goto v_resetjp_4084_;
}
else
{
lean_inc(v_a_4083_);
lean_dec(v___x_4082_);
v___x_4085_ = lean_box(0);
v_isShared_4086_ = v_isSharedCheck_4095_;
goto v_resetjp_4084_;
}
v_resetjp_4084_:
{
if (lean_obj_tag(v_a_4083_) == 0)
{
lean_object* v_a_4087_; lean_object* v___x_4088_; 
lean_del_object(v___x_4085_);
lean_del_object(v___x_4071_);
lean_dec_ref(v___x_4050_);
v_a_4087_ = lean_ctor_get(v_a_4083_, 0);
lean_inc(v_a_4087_);
lean_dec_ref_known(v_a_4083_, 1);
v___x_4088_ = lean_apply_2(v___f_4051_, v_a_4087_, lean_box(0));
return v___x_4088_;
}
else
{
lean_object* v___x_4090_; 
lean_dec(v_a_4083_);
lean_dec_ref(v___f_4051_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set_tag(v___x_4071_, 1);
lean_ctor_set(v___x_4071_, 0, v___x_4050_);
v___x_4090_ = v___x_4071_;
goto v_reusejp_4089_;
}
else
{
lean_object* v_reuseFailAlloc_4094_; 
v_reuseFailAlloc_4094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4094_, 0, v___x_4050_);
v___x_4090_ = v_reuseFailAlloc_4094_;
goto v_reusejp_4089_;
}
v_reusejp_4089_:
{
lean_object* v___x_4092_; 
if (v_isShared_4086_ == 0)
{
lean_ctor_set(v___x_4085_, 0, v___x_4090_);
v___x_4092_ = v___x_4085_;
goto v_reusejp_4091_;
}
else
{
lean_object* v_reuseFailAlloc_4093_; 
v_reuseFailAlloc_4093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4093_, 0, v___x_4090_);
v___x_4092_ = v_reuseFailAlloc_4093_;
goto v_reusejp_4091_;
}
v_reusejp_4091_:
{
return v___x_4092_;
}
}
}
}
}
else
{
lean_object* v_a_4096_; lean_object* v___x_4098_; uint8_t v_isShared_4099_; uint8_t v_isSharedCheck_4103_; 
lean_del_object(v___x_4071_);
lean_dec_ref(v___f_4051_);
lean_dec_ref(v___x_4050_);
v_a_4096_ = lean_ctor_get(v___x_4082_, 0);
v_isSharedCheck_4103_ = !lean_is_exclusive(v___x_4082_);
if (v_isSharedCheck_4103_ == 0)
{
v___x_4098_ = v___x_4082_;
v_isShared_4099_ = v_isSharedCheck_4103_;
goto v_resetjp_4097_;
}
else
{
lean_inc(v_a_4096_);
lean_dec(v___x_4082_);
v___x_4098_ = lean_box(0);
v_isShared_4099_ = v_isSharedCheck_4103_;
goto v_resetjp_4097_;
}
v_resetjp_4097_:
{
lean_object* v___x_4101_; 
if (v_isShared_4099_ == 0)
{
v___x_4101_ = v___x_4098_;
goto v_reusejp_4100_;
}
else
{
lean_object* v_reuseFailAlloc_4102_; 
v_reuseFailAlloc_4102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4102_, 0, v_a_4096_);
v___x_4101_ = v_reuseFailAlloc_4102_;
goto v_reusejp_4100_;
}
v_reusejp_4100_:
{
return v___x_4101_;
}
}
}
}
}
else
{
lean_object* v_a_4104_; lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4111_; 
lean_del_object(v___x_4071_);
lean_dec_ref(v___f_4051_);
lean_dec_ref(v___x_4050_);
lean_dec_ref(v_s_4049_);
lean_dec_ref(v_entry_4048_);
v_a_4104_ = lean_ctor_get(v___x_4077_, 0);
v_isSharedCheck_4111_ = !lean_is_exclusive(v___x_4077_);
if (v_isSharedCheck_4111_ == 0)
{
v___x_4106_ = v___x_4077_;
v_isShared_4107_ = v_isSharedCheck_4111_;
goto v_resetjp_4105_;
}
else
{
lean_inc(v_a_4104_);
lean_dec(v___x_4077_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4111_;
goto v_resetjp_4105_;
}
v_resetjp_4105_:
{
lean_object* v___x_4109_; 
if (v_isShared_4107_ == 0)
{
v___x_4109_ = v___x_4106_;
goto v_reusejp_4108_;
}
else
{
lean_object* v_reuseFailAlloc_4110_; 
v_reuseFailAlloc_4110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4110_, 0, v_a_4104_);
v___x_4109_ = v_reuseFailAlloc_4110_;
goto v_reusejp_4108_;
}
v_reusejp_4108_:
{
return v___x_4109_;
}
}
}
}
}
}
else
{
lean_object* v_a_4113_; lean_object* v___x_4115_; uint8_t v_isShared_4116_; uint8_t v_isSharedCheck_4120_; 
lean_dec_ref(v_tmp_4057_);
lean_dec_ref(v_blobs_4054_);
lean_dec_ref(v___f_4051_);
lean_dec_ref(v___x_4050_);
lean_dec_ref(v_s_4049_);
lean_dec_ref(v_entry_4048_);
v_a_4113_ = lean_ctor_get(v___x_4061_, 0);
v_isSharedCheck_4120_ = !lean_is_exclusive(v___x_4061_);
if (v_isSharedCheck_4120_ == 0)
{
v___x_4115_ = v___x_4061_;
v_isShared_4116_ = v_isSharedCheck_4120_;
goto v_resetjp_4114_;
}
else
{
lean_inc(v_a_4113_);
lean_dec(v___x_4061_);
v___x_4115_ = lean_box(0);
v_isShared_4116_ = v_isSharedCheck_4120_;
goto v_resetjp_4114_;
}
v_resetjp_4114_:
{
lean_object* v___x_4118_; 
if (v_isShared_4116_ == 0)
{
v___x_4118_ = v___x_4115_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4119_; 
v_reuseFailAlloc_4119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4119_, 0, v_a_4113_);
v___x_4118_ = v_reuseFailAlloc_4119_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
return v___x_4118_;
}
}
}
}
else
{
lean_object* v_a_4121_; lean_object* v___x_4123_; uint8_t v_isShared_4124_; uint8_t v_isSharedCheck_4128_; 
lean_dec_ref(v_tmp_4057_);
lean_dec_ref(v_blobs_4054_);
lean_dec_ref(v___f_4051_);
lean_dec_ref(v___x_4050_);
lean_dec_ref(v_s_4049_);
lean_dec_ref(v_entry_4048_);
v_a_4121_ = lean_ctor_get(v___x_4060_, 0);
v_isSharedCheck_4128_ = !lean_is_exclusive(v___x_4060_);
if (v_isSharedCheck_4128_ == 0)
{
v___x_4123_ = v___x_4060_;
v_isShared_4124_ = v_isSharedCheck_4128_;
goto v_resetjp_4122_;
}
else
{
lean_inc(v_a_4121_);
lean_dec(v___x_4060_);
v___x_4123_ = lean_box(0);
v_isShared_4124_ = v_isSharedCheck_4128_;
goto v_resetjp_4122_;
}
v_resetjp_4122_:
{
lean_object* v___x_4126_; 
if (v_isShared_4124_ == 0)
{
v___x_4126_ = v___x_4123_;
goto v_reusejp_4125_;
}
else
{
lean_object* v_reuseFailAlloc_4127_; 
v_reuseFailAlloc_4127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4127_, 0, v_a_4121_);
v___x_4126_ = v_reuseFailAlloc_4127_;
goto v_reusejp_4125_;
}
v_reusejp_4125_:
{
return v___x_4126_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___lam__1___boxed(lean_object* v_entry_4129_, lean_object* v_s_4130_, lean_object* v___x_4131_, lean_object* v___f_4132_, lean_object* v_sz_4133_, lean_object* v___x_4134_, lean_object* v_blobs_4135_, lean_object* v_marked_4136_, lean_object* v_h_4137_, lean_object* v_tmp_4138_, lean_object* v___y_4139_){
_start:
{
size_t v_sz_boxed_4140_; size_t v___x_1739__boxed_4141_; lean_object* v_res_4142_; 
v_sz_boxed_4140_ = lean_unbox_usize(v_sz_4133_);
lean_dec(v_sz_4133_);
v___x_1739__boxed_4141_ = lean_unbox_usize(v___x_4134_);
lean_dec(v___x_4134_);
v_res_4142_ = l_Lake_Usage_SharedStore_record___lam__1(v_entry_4129_, v_s_4130_, v___x_4131_, v___f_4132_, v_sz_boxed_4140_, v___x_1739__boxed_4141_, v_blobs_4135_, v_marked_4136_, v_h_4137_, v_tmp_4138_);
lean_dec(v_h_4137_);
lean_dec_ref(v_marked_4136_);
return v_res_4142_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(lean_object* v_a_4143_, lean_object* v_as_4144_, size_t v_i_4145_, size_t v_stop_4146_){
_start:
{
uint8_t v___x_4147_; 
v___x_4147_ = lean_usize_dec_eq(v_i_4145_, v_stop_4146_);
if (v___x_4147_ == 0)
{
lean_object* v___x_4148_; lean_object* v_fst_4149_; uint8_t v___x_4150_; 
v___x_4148_ = lean_array_uget_borrowed(v_as_4144_, v_i_4145_);
v_fst_4149_ = lean_ctor_get(v___x_4148_, 0);
v___x_4150_ = l_Lake_instBEqSha256_beq(v_fst_4149_, v_a_4143_);
if (v___x_4150_ == 0)
{
size_t v___x_4151_; size_t v___x_4152_; 
v___x_4151_ = ((size_t)1ULL);
v___x_4152_ = lean_usize_add(v_i_4145_, v___x_4151_);
v_i_4145_ = v___x_4152_;
goto _start;
}
else
{
return v___x_4150_;
}
}
else
{
uint8_t v___x_4154_; 
v___x_4154_ = 0;
return v___x_4154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0___boxed(lean_object* v_a_4155_, lean_object* v_as_4156_, lean_object* v_i_4157_, lean_object* v_stop_4158_){
_start:
{
size_t v_i_boxed_4159_; size_t v_stop_boxed_4160_; uint8_t v_res_4161_; lean_object* v_r_4162_; 
v_i_boxed_4159_ = lean_unbox_usize(v_i_4157_);
lean_dec(v_i_4157_);
v_stop_boxed_4160_ = lean_unbox_usize(v_stop_4158_);
lean_dec(v_stop_4158_);
v_res_4161_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4155_, v_as_4156_, v_i_boxed_4159_, v_stop_boxed_4160_);
lean_dec_ref(v_as_4156_);
lean_dec_ref(v_a_4155_);
v_r_4162_ = lean_box(v_res_4161_);
return v_r_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(lean_object* v_blobs_4168_, lean_object* v_as_4169_, size_t v_sz_4170_, size_t v_i_4171_, lean_object* v_b_4172_){
_start:
{
uint8_t v___x_4174_; 
v___x_4174_ = lean_usize_dec_lt(v_i_4171_, v_sz_4170_);
if (v___x_4174_ == 0)
{
lean_object* v___x_4175_; 
v___x_4175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4175_, 0, v_b_4172_);
return v___x_4175_;
}
else
{
lean_object* v___x_4176_; lean_object* v_a_4177_; lean_object* v___x_4187_; lean_object* v___x_4188_; uint8_t v___x_4189_; 
lean_dec_ref(v_b_4172_);
v___x_4176_ = lean_box(0);
v_a_4177_ = lean_array_uget_borrowed(v_as_4169_, v_i_4171_);
v___x_4187_ = lean_unsigned_to_nat(0u);
v___x_4188_ = lean_array_get_size(v_blobs_4168_);
v___x_4189_ = lean_nat_dec_lt(v___x_4187_, v___x_4188_);
if (v___x_4189_ == 0)
{
goto v___jp_4178_;
}
else
{
if (v___x_4189_ == 0)
{
goto v___jp_4178_;
}
else
{
size_t v___x_4190_; size_t v___x_4191_; uint8_t v___x_4192_; 
v___x_4190_ = ((size_t)0ULL);
v___x_4191_ = lean_usize_of_nat(v___x_4188_);
v___x_4192_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_SharedStore_record_spec__0(v_a_4177_, v_blobs_4168_, v___x_4190_, v___x_4191_);
if (v___x_4192_ == 0)
{
goto v___jp_4178_;
}
else
{
lean_object* v___x_4193_; size_t v___x_4194_; size_t v___x_4195_; 
v___x_4193_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v___x_4194_ = ((size_t)1ULL);
v___x_4195_ = lean_usize_add(v_i_4171_, v___x_4194_);
v_i_4171_ = v___x_4195_;
v_b_4172_ = v___x_4193_;
goto _start;
}
}
}
v___jp_4178_:
{
lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; 
v___x_4179_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__0));
v___x_4180_ = lean_string_append(v___x_4179_, v_a_4177_);
v___x_4181_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__1));
v___x_4182_ = lean_string_append(v___x_4180_, v___x_4181_);
v___x_4183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4183_, 0, v___x_4182_);
v___x_4184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4183_);
v___x_4185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4185_, 0, v___x_4184_);
lean_ctor_set(v___x_4185_, 1, v___x_4176_);
v___x_4186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4186_, 0, v___x_4185_);
return v___x_4186_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___boxed(lean_object* v_blobs_4197_, lean_object* v_as_4198_, lean_object* v_sz_4199_, lean_object* v_i_4200_, lean_object* v_b_4201_, lean_object* v___y_4202_){
_start:
{
size_t v_sz_boxed_4203_; size_t v_i_boxed_4204_; lean_object* v_res_4205_; 
v_sz_boxed_4203_ = lean_unbox_usize(v_sz_4199_);
lean_dec(v_sz_4199_);
v_i_boxed_4204_ = lean_unbox_usize(v_i_4200_);
lean_dec(v_i_4200_);
v_res_4205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4197_, v_as_4198_, v_sz_boxed_4203_, v_i_boxed_4204_, v_b_4201_);
lean_dec_ref(v_as_4198_);
lean_dec_ref(v_blobs_4197_);
return v_res_4205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(lean_object* v_s_4206_, size_t v_sz_4207_, size_t v_i_4208_, lean_object* v_bs_4209_){
_start:
{
uint8_t v___x_4210_; 
v___x_4210_ = lean_usize_dec_lt(v_i_4208_, v_sz_4207_);
if (v___x_4210_ == 0)
{
lean_dec_ref(v_s_4206_);
return v_bs_4209_;
}
else
{
lean_object* v_v_4211_; lean_object* v_fst_4212_; lean_object* v_snd_4213_; lean_object* v___x_4215_; uint8_t v_isShared_4216_; uint8_t v_isSharedCheck_4227_; 
v_v_4211_ = lean_array_uget(v_bs_4209_, v_i_4208_);
v_fst_4212_ = lean_ctor_get(v_v_4211_, 0);
v_snd_4213_ = lean_ctor_get(v_v_4211_, 1);
v_isSharedCheck_4227_ = !lean_is_exclusive(v_v_4211_);
if (v_isSharedCheck_4227_ == 0)
{
v___x_4215_ = v_v_4211_;
v_isShared_4216_ = v_isSharedCheck_4227_;
goto v_resetjp_4214_;
}
else
{
lean_inc(v_snd_4213_);
lean_inc(v_fst_4212_);
lean_dec(v_v_4211_);
v___x_4215_ = lean_box(0);
v_isShared_4216_ = v_isSharedCheck_4227_;
goto v_resetjp_4214_;
}
v_resetjp_4214_:
{
lean_object* v___x_4217_; lean_object* v_bs_x27_4218_; lean_object* v___x_4219_; lean_object* v___x_4221_; 
v___x_4217_ = lean_unsigned_to_nat(0u);
v_bs_x27_4218_ = lean_array_uset(v_bs_4209_, v_i_4208_, v___x_4217_);
lean_inc_ref(v_s_4206_);
v___x_4219_ = l_Lake_CacheService_remoteUsageBlobUrl(v_s_4206_, v_fst_4212_);
lean_dec(v_fst_4212_);
if (v_isShared_4216_ == 0)
{
lean_ctor_set(v___x_4215_, 1, v___x_4219_);
lean_ctor_set(v___x_4215_, 0, v_snd_4213_);
v___x_4221_ = v___x_4215_;
goto v_reusejp_4220_;
}
else
{
lean_object* v_reuseFailAlloc_4226_; 
v_reuseFailAlloc_4226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4226_, 0, v_snd_4213_);
lean_ctor_set(v_reuseFailAlloc_4226_, 1, v___x_4219_);
v___x_4221_ = v_reuseFailAlloc_4226_;
goto v_reusejp_4220_;
}
v_reusejp_4220_:
{
size_t v___x_4222_; size_t v___x_4223_; lean_object* v___x_4224_; 
v___x_4222_ = ((size_t)1ULL);
v___x_4223_ = lean_usize_add(v_i_4208_, v___x_4222_);
v___x_4224_ = lean_array_uset(v_bs_x27_4218_, v_i_4208_, v___x_4221_);
v_i_4208_ = v___x_4223_;
v_bs_4209_ = v___x_4224_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2___boxed(lean_object* v_s_4228_, lean_object* v_sz_4229_, lean_object* v_i_4230_, lean_object* v_bs_4231_){
_start:
{
size_t v_sz_boxed_4232_; size_t v_i_boxed_4233_; lean_object* v_res_4234_; 
v_sz_boxed_4232_ = lean_unbox_usize(v_sz_4229_);
lean_dec(v_sz_4229_);
v_i_boxed_4233_ = lean_unbox_usize(v_i_4230_);
lean_dec(v_i_4230_);
v_res_4234_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4228_, v_sz_boxed_4232_, v_i_boxed_4233_, v_bs_4231_);
return v_res_4234_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record(lean_object* v_s_4239_, lean_object* v_entry_4240_, lean_object* v_blobs_4241_, lean_object* v_marked_4242_){
_start:
{
lean_object* v___f_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; size_t v_sz_4247_; size_t v___x_4248_; lean_object* v___x_4249_; 
v___f_4244_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__0));
v___x_4245_ = l_Lake_Usage_Entry_blobNames(v_entry_4240_);
v___x_4246_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1___closed__2));
v_sz_4247_ = lean_array_size(v___x_4245_);
v___x_4248_ = ((size_t)0ULL);
v___x_4249_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_record_spec__1(v_blobs_4241_, v___x_4245_, v_sz_4247_, v___x_4248_, v___x_4246_);
lean_dec_ref(v___x_4245_);
if (lean_obj_tag(v___x_4249_) == 0)
{
lean_object* v_a_4250_; lean_object* v___x_4252_; uint8_t v_isShared_4253_; uint8_t v_isSharedCheck_4271_; 
v_a_4250_ = lean_ctor_get(v___x_4249_, 0);
v_isSharedCheck_4271_ = !lean_is_exclusive(v___x_4249_);
if (v_isSharedCheck_4271_ == 0)
{
v___x_4252_ = v___x_4249_;
v_isShared_4253_ = v_isSharedCheck_4271_;
goto v_resetjp_4251_;
}
else
{
lean_inc(v_a_4250_);
lean_dec(v___x_4249_);
v___x_4252_ = lean_box(0);
v_isShared_4253_ = v_isSharedCheck_4271_;
goto v_resetjp_4251_;
}
v_resetjp_4251_:
{
lean_object* v_fst_4254_; 
v_fst_4254_ = lean_ctor_get(v_a_4250_, 0);
lean_inc(v_fst_4254_);
lean_dec(v_a_4250_);
if (lean_obj_tag(v_fst_4254_) == 0)
{
size_t v_sz_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v_a_4259_; 
lean_del_object(v___x_4252_);
v_sz_4255_ = lean_array_size(v_blobs_4241_);
lean_inc_ref(v_blobs_4241_);
lean_inc_ref_n(v_s_4239_, 2);
v___x_4256_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_SharedStore_record_spec__2(v_s_4239_, v_sz_4255_, v___x_4248_, v_blobs_4241_);
v___x_4257_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___closed__1));
v___x_4258_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_putFiles(v_s_4239_, v___x_4256_, v___x_4257_);
lean_dec_ref(v___x_4256_);
v_a_4259_ = lean_ctor_get(v___x_4258_, 0);
lean_inc(v_a_4259_);
lean_dec_ref(v___x_4258_);
if (lean_obj_tag(v_a_4259_) == 0)
{
lean_object* v_a_4260_; lean_object* v___x_4261_; 
lean_dec_ref(v_marked_4242_);
lean_dec_ref(v_blobs_4241_);
lean_dec_ref(v_entry_4240_);
lean_dec_ref(v_s_4239_);
v_a_4260_ = lean_ctor_get(v_a_4259_, 0);
lean_inc(v_a_4260_);
lean_dec_ref_known(v_a_4259_, 1);
v___x_4261_ = l_Lake_Usage_SharedStore_record___lam__0(v_a_4260_);
return v___x_4261_;
}
else
{
lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___f_4265_; lean_object* v___x_4266_; 
lean_dec(v_a_4259_);
lean_inc_ref(v_entry_4240_);
v___x_4262_ = l_Lake_Usage_Entry_name(v_entry_4240_);
v___x_4263_ = lean_box_usize(v_sz_4255_);
v___x_4264_ = ((lean_object*)(l_Lake_Usage_SharedStore_record___boxed__const__1));
v___f_4265_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_record___lam__1___boxed), 11, 8);
lean_closure_set(v___f_4265_, 0, v_entry_4240_);
lean_closure_set(v___f_4265_, 1, v_s_4239_);
lean_closure_set(v___f_4265_, 2, v___x_4262_);
lean_closure_set(v___f_4265_, 3, v___f_4244_);
lean_closure_set(v___f_4265_, 4, v___x_4263_);
lean_closure_set(v___f_4265_, 5, v___x_4264_);
lean_closure_set(v___f_4265_, 6, v_blobs_4241_);
lean_closure_set(v___f_4265_, 7, v_marked_4242_);
v___x_4266_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_getObject_x3f_spec__0___redArg(v___f_4265_);
return v___x_4266_;
}
}
else
{
lean_object* v_val_4267_; lean_object* v___x_4269_; 
lean_dec_ref(v_marked_4242_);
lean_dec_ref(v_blobs_4241_);
lean_dec_ref(v_entry_4240_);
lean_dec_ref(v_s_4239_);
v_val_4267_ = lean_ctor_get(v_fst_4254_, 0);
lean_inc(v_val_4267_);
lean_dec_ref_known(v_fst_4254_, 1);
if (v_isShared_4253_ == 0)
{
lean_ctor_set(v___x_4252_, 0, v_val_4267_);
v___x_4269_ = v___x_4252_;
goto v_reusejp_4268_;
}
else
{
lean_object* v_reuseFailAlloc_4270_; 
v_reuseFailAlloc_4270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4270_, 0, v_val_4267_);
v___x_4269_ = v_reuseFailAlloc_4270_;
goto v_reusejp_4268_;
}
v_reusejp_4268_:
{
return v___x_4269_;
}
}
}
}
else
{
lean_object* v_a_4272_; lean_object* v___x_4274_; uint8_t v_isShared_4275_; uint8_t v_isSharedCheck_4279_; 
lean_dec_ref(v_marked_4242_);
lean_dec_ref(v_blobs_4241_);
lean_dec_ref(v_entry_4240_);
lean_dec_ref(v_s_4239_);
v_a_4272_ = lean_ctor_get(v___x_4249_, 0);
v_isSharedCheck_4279_ = !lean_is_exclusive(v___x_4249_);
if (v_isSharedCheck_4279_ == 0)
{
v___x_4274_ = v___x_4249_;
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
else
{
lean_inc(v_a_4272_);
lean_dec(v___x_4249_);
v___x_4274_ = lean_box(0);
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
v_resetjp_4273_:
{
lean_object* v___x_4277_; 
if (v_isShared_4275_ == 0)
{
v___x_4277_ = v___x_4274_;
goto v_reusejp_4276_;
}
else
{
lean_object* v_reuseFailAlloc_4278_; 
v_reuseFailAlloc_4278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4278_, 0, v_a_4272_);
v___x_4277_ = v_reuseFailAlloc_4278_;
goto v_reusejp_4276_;
}
v_reusejp_4276_:
{
return v___x_4277_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_record___boxed(lean_object* v_s_4280_, lean_object* v_entry_4281_, lean_object* v_blobs_4282_, lean_object* v_marked_4283_, lean_object* v_a_4284_){
_start:
{
lean_object* v_res_4285_; 
v_res_4285_ = l_Lake_Usage_SharedStore_record(v_s_4280_, v_entry_4281_, v_blobs_4282_, v_marked_4283_);
return v_res_4285_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir(lean_object* v_root_4286_, lean_object* v_workspace_4287_, lean_object* v_shared_x3f_4288_, lean_object* v_sharedError_x3f_4289_, uint8_t v_createsControl_4290_){
_start:
{
lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; 
v___x_4292_ = l_Lake_Usage_Memo_new();
v___x_4293_ = lean_box(0);
v___x_4294_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4294_, 0, v_root_4286_);
lean_ctor_set(v___x_4294_, 1, v_workspace_4287_);
lean_ctor_set(v___x_4294_, 2, v___x_4292_);
lean_ctor_set(v___x_4294_, 3, v___x_4293_);
lean_ctor_set(v___x_4294_, 4, v_shared_x3f_4288_);
lean_ctor_set(v___x_4294_, 5, v_sharedError_x3f_4289_);
lean_ctor_set(v___x_4294_, 6, v___x_4293_);
lean_ctor_set_uint8(v___x_4294_, sizeof(void*)*7, v_createsControl_4290_);
return v___x_4294_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ofDir___boxed(lean_object* v_root_4295_, lean_object* v_workspace_4296_, lean_object* v_shared_x3f_4297_, lean_object* v_sharedError_x3f_4298_, lean_object* v_createsControl_4299_, lean_object* v_a_4300_){
_start:
{
uint8_t v_createsControl_boxed_4301_; lean_object* v_res_4302_; 
v_createsControl_boxed_4301_ = lean_unbox(v_createsControl_4299_);
v_res_4302_ = l_Lake_Usage_Store_ofDir(v_root_4295_, v_workspace_4296_, v_shared_x3f_4297_, v_sharedError_x3f_4298_, v_createsControl_boxed_4301_);
return v_res_4302_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_localRoot(lean_object* v_cache_4305_){
_start:
{
lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; 
v___x_4306_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4307_ = l_System_FilePath_join(v_cache_4305_, v___x_4306_);
v___x_4308_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4309_ = l_System_FilePath_join(v___x_4307_, v___x_4308_);
return v___x_4309_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local(lean_object* v_cache_4310_, lean_object* v_workspace_4311_, lean_object* v_shared_x3f_4312_, lean_object* v_sharedError_x3f_4313_){
_start:
{
lean_object* v___x_4315_; uint8_t v___x_4316_; lean_object* v___x_4317_; 
v___x_4315_ = l_Lake_Usage_Store_localRoot(v_cache_4310_);
v___x_4316_ = 1;
v___x_4317_ = l_Lake_Usage_Store_ofDir(v___x_4315_, v_workspace_4311_, v_shared_x3f_4312_, v_sharedError_x3f_4313_, v___x_4316_);
return v___x_4317_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_local___boxed(lean_object* v_cache_4318_, lean_object* v_workspace_4319_, lean_object* v_shared_x3f_4320_, lean_object* v_sharedError_x3f_4321_, lean_object* v_a_4322_){
_start:
{
lean_object* v_res_4323_; 
v_res_4323_ = l_Lake_Usage_Store_local(v_cache_4318_, v_workspace_4319_, v_shared_x3f_4320_, v_sharedError_x3f_4321_);
return v_res_4323_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0(void){
_start:
{
lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; 
v___x_4324_ = l_Lake_defaultRemoteCache;
v___x_4325_ = lean_box(0);
v___x_4326_ = l_Lean_Name_str___override(v___x_4325_, v___x_4324_);
return v___x_4326_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_StoreSelection_urlSendsToken(lean_object* v_sel_4327_, lean_object* v_url_4328_){
_start:
{
lean_object* v_env_4329_; uint8_t v_cacheTokenDefault_4330_; 
v_env_4329_ = lean_ctor_get(v_sel_4327_, 0);
v_cacheTokenDefault_4330_ = lean_ctor_get_uint8(v_env_4329_, sizeof(void*)*30 + 8);
if (v_cacheTokenDefault_4330_ == 0)
{
uint8_t v___x_4331_; 
lean_dec_ref(v_url_4328_);
v___x_4331_ = 1;
return v___x_4331_;
}
else
{
lean_object* v_cfg_x3f_4332_; uint8_t v___x_4333_; 
v_cfg_x3f_4332_ = lean_ctor_get(v_sel_4327_, 1);
v___x_4333_ = 0;
if (lean_obj_tag(v_cfg_x3f_4332_) == 0)
{
lean_dec_ref(v_url_4328_);
return v___x_4333_;
}
else
{
lean_object* v_val_4334_; lean_object* v_cacheServices_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; 
v_val_4334_ = lean_ctor_get(v_cfg_x3f_4332_, 0);
v_cacheServices_4335_ = lean_ctor_get(v_val_4334_, 3);
v___x_4336_ = lean_obj_once(&l_Lake_Usage_StoreSelection_urlSendsToken___closed__0, &l_Lake_Usage_StoreSelection_urlSendsToken___closed__0_once, _init_l_Lake_Usage_StoreSelection_urlSendsToken___closed__0);
v___x_4337_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_4335_, v___x_4336_);
if (lean_obj_tag(v___x_4337_) == 0)
{
lean_dec_ref(v_url_4328_);
return v___x_4333_;
}
else
{
lean_object* v_val_4338_; lean_object* v_usageEndpoint_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; uint8_t v___x_4342_; 
v_val_4338_ = lean_ctor_get(v___x_4337_, 0);
lean_inc(v_val_4338_);
lean_dec_ref_known(v___x_4337_, 1);
v_usageEndpoint_4339_ = lean_ctor_get(v_val_4338_, 4);
lean_inc_ref(v_usageEndpoint_4339_);
lean_dec(v_val_4338_);
v___x_4340_ = lean_string_utf8_byte_size(v_usageEndpoint_4339_);
v___x_4341_ = lean_unsigned_to_nat(0u);
v___x_4342_ = lean_nat_dec_eq(v___x_4340_, v___x_4341_);
if (v___x_4342_ == 0)
{
lean_object* v___x_4343_; 
v___x_4343_ = l_Lake_urlOrigin_x3f(v_usageEndpoint_4339_);
if (lean_obj_tag(v___x_4343_) == 1)
{
lean_object* v_val_4344_; lean_object* v___x_4345_; 
v_val_4344_ = lean_ctor_get(v___x_4343_, 0);
lean_inc(v_val_4344_);
lean_dec_ref_known(v___x_4343_, 1);
v___x_4345_ = l_Lake_urlOrigin_x3f(v_url_4328_);
if (lean_obj_tag(v___x_4345_) == 1)
{
lean_object* v_val_4346_; uint8_t v___x_4347_; 
v_val_4346_ = lean_ctor_get(v___x_4345_, 0);
lean_inc(v_val_4346_);
lean_dec_ref_known(v___x_4345_, 1);
v___x_4347_ = lean_string_dec_eq(v_val_4344_, v_val_4346_);
lean_dec(v_val_4346_);
lean_dec(v_val_4344_);
return v___x_4347_;
}
else
{
lean_dec(v___x_4345_);
lean_dec(v_val_4344_);
return v___x_4333_;
}
}
else
{
lean_dec(v___x_4343_);
lean_dec_ref(v_url_4328_);
return v___x_4333_;
}
}
else
{
lean_dec_ref(v_usageEndpoint_4339_);
lean_dec_ref(v_url_4328_);
return v___x_4333_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_urlSendsToken___boxed(lean_object* v_sel_4348_, lean_object* v_url_4349_){
_start:
{
uint8_t v_res_4350_; lean_object* v_r_4351_; 
v_res_4350_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4348_, v_url_4349_);
lean_dec_ref(v_sel_4348_);
v_r_4351_ = lean_box(v_res_4350_);
return v_r_4351_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(lean_object* v_f_4352_){
_start:
{
lean_object* v___x_4354_; 
v___x_4354_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_4354_) == 0)
{
lean_object* v_a_4355_; lean_object* v_r_4356_; 
v_a_4355_ = lean_ctor_get(v___x_4354_, 0);
lean_inc_n(v_a_4355_, 2);
lean_dec_ref_known(v___x_4354_, 1);
v_r_4356_ = lean_apply_2(v_f_4352_, v_a_4355_, lean_box(0));
if (lean_obj_tag(v_r_4356_) == 0)
{
lean_object* v_a_4357_; lean_object* v___x_4358_; 
v_a_4357_ = lean_ctor_get(v_r_4356_, 0);
lean_inc(v_a_4357_);
lean_dec_ref_known(v_r_4356_, 1);
v___x_4358_ = l_IO_FS_removeDirAll(v_a_4355_);
lean_dec(v_a_4355_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v___x_4360_; uint8_t v_isShared_4361_; uint8_t v_isSharedCheck_4365_; 
v_isSharedCheck_4365_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4365_ == 0)
{
lean_object* v_unused_4366_; 
v_unused_4366_ = lean_ctor_get(v___x_4358_, 0);
lean_dec(v_unused_4366_);
v___x_4360_ = v___x_4358_;
v_isShared_4361_ = v_isSharedCheck_4365_;
goto v_resetjp_4359_;
}
else
{
lean_dec(v___x_4358_);
v___x_4360_ = lean_box(0);
v_isShared_4361_ = v_isSharedCheck_4365_;
goto v_resetjp_4359_;
}
v_resetjp_4359_:
{
lean_object* v___x_4363_; 
if (v_isShared_4361_ == 0)
{
lean_ctor_set(v___x_4360_, 0, v_a_4357_);
v___x_4363_ = v___x_4360_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4364_; 
v_reuseFailAlloc_4364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4364_, 0, v_a_4357_);
v___x_4363_ = v_reuseFailAlloc_4364_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
return v___x_4363_;
}
}
}
else
{
lean_object* v_a_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4374_; 
lean_dec(v_a_4357_);
v_a_4367_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4374_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4374_ == 0)
{
v___x_4369_ = v___x_4358_;
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_a_4367_);
lean_dec(v___x_4358_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4372_; 
if (v_isShared_4370_ == 0)
{
v___x_4372_ = v___x_4369_;
goto v_reusejp_4371_;
}
else
{
lean_object* v_reuseFailAlloc_4373_; 
v_reuseFailAlloc_4373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4373_, 0, v_a_4367_);
v___x_4372_ = v_reuseFailAlloc_4373_;
goto v_reusejp_4371_;
}
v_reusejp_4371_:
{
return v___x_4372_;
}
}
}
}
else
{
lean_object* v_a_4375_; lean_object* v___x_4376_; 
v_a_4375_ = lean_ctor_get(v_r_4356_, 0);
lean_inc(v_a_4375_);
lean_dec_ref_known(v_r_4356_, 1);
v___x_4376_ = l_IO_FS_removeDirAll(v_a_4355_);
lean_dec(v_a_4355_);
if (lean_obj_tag(v___x_4376_) == 0)
{
lean_object* v___x_4378_; uint8_t v_isShared_4379_; uint8_t v_isSharedCheck_4383_; 
v_isSharedCheck_4383_ = !lean_is_exclusive(v___x_4376_);
if (v_isSharedCheck_4383_ == 0)
{
lean_object* v_unused_4384_; 
v_unused_4384_ = lean_ctor_get(v___x_4376_, 0);
lean_dec(v_unused_4384_);
v___x_4378_ = v___x_4376_;
v_isShared_4379_ = v_isSharedCheck_4383_;
goto v_resetjp_4377_;
}
else
{
lean_dec(v___x_4376_);
v___x_4378_ = lean_box(0);
v_isShared_4379_ = v_isSharedCheck_4383_;
goto v_resetjp_4377_;
}
v_resetjp_4377_:
{
lean_object* v___x_4381_; 
if (v_isShared_4379_ == 0)
{
lean_ctor_set_tag(v___x_4378_, 1);
lean_ctor_set(v___x_4378_, 0, v_a_4375_);
v___x_4381_ = v___x_4378_;
goto v_reusejp_4380_;
}
else
{
lean_object* v_reuseFailAlloc_4382_; 
v_reuseFailAlloc_4382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4382_, 0, v_a_4375_);
v___x_4381_ = v_reuseFailAlloc_4382_;
goto v_reusejp_4380_;
}
v_reusejp_4380_:
{
return v___x_4381_;
}
}
}
else
{
lean_object* v_a_4385_; lean_object* v___x_4387_; uint8_t v_isShared_4388_; uint8_t v_isSharedCheck_4392_; 
lean_dec(v_a_4375_);
v_a_4385_ = lean_ctor_get(v___x_4376_, 0);
v_isSharedCheck_4392_ = !lean_is_exclusive(v___x_4376_);
if (v_isSharedCheck_4392_ == 0)
{
v___x_4387_ = v___x_4376_;
v_isShared_4388_ = v_isSharedCheck_4392_;
goto v_resetjp_4386_;
}
else
{
lean_inc(v_a_4385_);
lean_dec(v___x_4376_);
v___x_4387_ = lean_box(0);
v_isShared_4388_ = v_isSharedCheck_4392_;
goto v_resetjp_4386_;
}
v_resetjp_4386_:
{
lean_object* v___x_4390_; 
if (v_isShared_4388_ == 0)
{
v___x_4390_ = v___x_4387_;
goto v_reusejp_4389_;
}
else
{
lean_object* v_reuseFailAlloc_4391_; 
v_reuseFailAlloc_4391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4391_, 0, v_a_4385_);
v___x_4390_ = v_reuseFailAlloc_4391_;
goto v_reusejp_4389_;
}
v_reusejp_4389_:
{
return v___x_4390_;
}
}
}
}
}
else
{
lean_object* v_a_4393_; lean_object* v___x_4395_; uint8_t v_isShared_4396_; uint8_t v_isSharedCheck_4400_; 
lean_dec_ref(v_f_4352_);
v_a_4393_ = lean_ctor_get(v___x_4354_, 0);
v_isSharedCheck_4400_ = !lean_is_exclusive(v___x_4354_);
if (v_isSharedCheck_4400_ == 0)
{
v___x_4395_ = v___x_4354_;
v_isShared_4396_ = v_isSharedCheck_4400_;
goto v_resetjp_4394_;
}
else
{
lean_inc(v_a_4393_);
lean_dec(v___x_4354_);
v___x_4395_ = lean_box(0);
v_isShared_4396_ = v_isSharedCheck_4400_;
goto v_resetjp_4394_;
}
v_resetjp_4394_:
{
lean_object* v___x_4398_; 
if (v_isShared_4396_ == 0)
{
v___x_4398_ = v___x_4395_;
goto v_reusejp_4397_;
}
else
{
lean_object* v_reuseFailAlloc_4399_; 
v_reuseFailAlloc_4399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4399_, 0, v_a_4393_);
v___x_4398_ = v_reuseFailAlloc_4399_;
goto v_reusejp_4397_;
}
v_reusejp_4397_:
{
return v___x_4398_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg___boxed(lean_object* v_f_4401_, lean_object* v___y_4402_){
_start:
{
lean_object* v_res_4403_; 
v_res_4403_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4401_);
return v_res_4403_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(lean_object* v_00_u03b1_4404_, lean_object* v_f_4405_){
_start:
{
lean_object* v___x_4407_; 
v___x_4407_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v_f_4405_);
return v___x_4407_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___boxed(lean_object* v_00_u03b1_4408_, lean_object* v_f_4409_, lean_object* v___y_4410_){
_start:
{
lean_object* v_res_4411_; 
v_res_4411_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0(v_00_u03b1_4408_, v_f_4409_);
return v_res_4411_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(lean_object* v_e_4412_){
_start:
{
if (lean_obj_tag(v_e_4412_) == 0)
{
lean_object* v_a_4414_; lean_object* v___x_4416_; uint8_t v_isShared_4417_; uint8_t v_isSharedCheck_4422_; 
v_a_4414_ = lean_ctor_get(v_e_4412_, 0);
v_isSharedCheck_4422_ = !lean_is_exclusive(v_e_4412_);
if (v_isSharedCheck_4422_ == 0)
{
v___x_4416_ = v_e_4412_;
v_isShared_4417_ = v_isSharedCheck_4422_;
goto v_resetjp_4415_;
}
else
{
lean_inc(v_a_4414_);
lean_dec(v_e_4412_);
v___x_4416_ = lean_box(0);
v_isShared_4417_ = v_isSharedCheck_4422_;
goto v_resetjp_4415_;
}
v_resetjp_4415_:
{
lean_object* v___x_4418_; lean_object* v___x_4420_; 
v___x_4418_ = lean_mk_io_user_error(v_a_4414_);
if (v_isShared_4417_ == 0)
{
lean_ctor_set_tag(v___x_4416_, 1);
lean_ctor_set(v___x_4416_, 0, v___x_4418_);
v___x_4420_ = v___x_4416_;
goto v_reusejp_4419_;
}
else
{
lean_object* v_reuseFailAlloc_4421_; 
v_reuseFailAlloc_4421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4421_, 0, v___x_4418_);
v___x_4420_ = v_reuseFailAlloc_4421_;
goto v_reusejp_4419_;
}
v_reusejp_4419_:
{
return v___x_4420_;
}
}
}
else
{
lean_object* v_a_4423_; lean_object* v___x_4425_; uint8_t v_isShared_4426_; uint8_t v_isSharedCheck_4430_; 
v_a_4423_ = lean_ctor_get(v_e_4412_, 0);
v_isSharedCheck_4430_ = !lean_is_exclusive(v_e_4412_);
if (v_isSharedCheck_4430_ == 0)
{
v___x_4425_ = v_e_4412_;
v_isShared_4426_ = v_isSharedCheck_4430_;
goto v_resetjp_4424_;
}
else
{
lean_inc(v_a_4423_);
lean_dec(v_e_4412_);
v___x_4425_ = lean_box(0);
v_isShared_4426_ = v_isSharedCheck_4430_;
goto v_resetjp_4424_;
}
v_resetjp_4424_:
{
lean_object* v___x_4428_; 
if (v_isShared_4426_ == 0)
{
lean_ctor_set_tag(v___x_4425_, 0);
v___x_4428_ = v___x_4425_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4429_; 
v_reuseFailAlloc_4429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4429_, 0, v_a_4423_);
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
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg___boxed(lean_object* v_e_4431_, lean_object* v_a_4432_){
_start:
{
lean_object* v_res_4433_; 
v_res_4433_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4431_);
return v_res_4433_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(lean_object* v_00_u03b1_4434_, lean_object* v_e_4435_){
_start:
{
lean_object* v___x_4437_; 
v___x_4437_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v_e_4435_);
return v___x_4437_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___boxed(lean_object* v_00_u03b1_4438_, lean_object* v_e_4439_, lean_object* v_a_4440_){
_start:
{
lean_object* v_res_4441_; 
v_res_4441_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1(v_00_u03b1_4438_, v_e_4439_);
return v_res_4441_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(lean_object* v_env_4442_, lean_object* v_f_4443_, lean_object* v_store_4444_){
_start:
{
lean_object* v_root_4446_; lean_object* v_workspace_4447_; lean_object* v_memo_4448_; lean_object* v_shared_x3f_4449_; lean_object* v_sharedError_x3f_4450_; uint8_t v_createsControl_4451_; lean_object* v_toolchainReal_x3f_4452_; lean_object* v___x_4454_; uint8_t v_isShared_4455_; uint8_t v_isSharedCheck_4461_; 
v_root_4446_ = lean_ctor_get(v_store_4444_, 0);
v_workspace_4447_ = lean_ctor_get(v_store_4444_, 1);
v_memo_4448_ = lean_ctor_get(v_store_4444_, 2);
v_shared_x3f_4449_ = lean_ctor_get(v_store_4444_, 4);
v_sharedError_x3f_4450_ = lean_ctor_get(v_store_4444_, 5);
v_createsControl_4451_ = lean_ctor_get_uint8(v_store_4444_, sizeof(void*)*7);
v_toolchainReal_x3f_4452_ = lean_ctor_get(v_store_4444_, 6);
v_isSharedCheck_4461_ = !lean_is_exclusive(v_store_4444_);
if (v_isSharedCheck_4461_ == 0)
{
lean_object* v_unused_4462_; 
v_unused_4462_ = lean_ctor_get(v_store_4444_, 3);
lean_dec(v_unused_4462_);
v___x_4454_ = v_store_4444_;
v_isShared_4455_ = v_isSharedCheck_4461_;
goto v_resetjp_4453_;
}
else
{
lean_inc(v_toolchainReal_x3f_4452_);
lean_inc(v_sharedError_x3f_4450_);
lean_inc(v_shared_x3f_4449_);
lean_inc(v_memo_4448_);
lean_inc(v_workspace_4447_);
lean_inc(v_root_4446_);
lean_dec(v_store_4444_);
v___x_4454_ = lean_box(0);
v_isShared_4455_ = v_isSharedCheck_4461_;
goto v_resetjp_4453_;
}
v_resetjp_4453_:
{
lean_object* v___x_4456_; lean_object* v___x_4458_; 
v___x_4456_ = l_Lake_Env_serviceImage_x3f(v_env_4442_);
if (v_isShared_4455_ == 0)
{
lean_ctor_set(v___x_4454_, 3, v___x_4456_);
v___x_4458_ = v___x_4454_;
goto v_reusejp_4457_;
}
else
{
lean_object* v_reuseFailAlloc_4460_; 
v_reuseFailAlloc_4460_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4460_, 0, v_root_4446_);
lean_ctor_set(v_reuseFailAlloc_4460_, 1, v_workspace_4447_);
lean_ctor_set(v_reuseFailAlloc_4460_, 2, v_memo_4448_);
lean_ctor_set(v_reuseFailAlloc_4460_, 3, v___x_4456_);
lean_ctor_set(v_reuseFailAlloc_4460_, 4, v_shared_x3f_4449_);
lean_ctor_set(v_reuseFailAlloc_4460_, 5, v_sharedError_x3f_4450_);
lean_ctor_set(v_reuseFailAlloc_4460_, 6, v_toolchainReal_x3f_4452_);
lean_ctor_set_uint8(v_reuseFailAlloc_4460_, sizeof(void*)*7, v_createsControl_4451_);
v___x_4458_ = v_reuseFailAlloc_4460_;
goto v_reusejp_4457_;
}
v_reusejp_4457_:
{
lean_object* v___x_4459_; 
v___x_4459_ = lean_apply_2(v_f_4443_, v___x_4458_, lean_box(0));
return v___x_4459_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed(lean_object* v_env_4463_, lean_object* v_f_4464_, lean_object* v_store_4465_, lean_object* v___y_4466_){
_start:
{
lean_object* v_res_4467_; 
v_res_4467_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4463_, v_f_4464_, v_store_4465_);
return v_res_4467_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(lean_object* v_workspace_4468_, lean_object* v_shared_x3f_4469_, lean_object* v_f_4470_, lean_object* v_dir_4471_){
_start:
{
lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; uint8_t v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; 
v___x_4473_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
v___x_4474_ = l_System_FilePath_join(v_dir_4471_, v___x_4473_);
v___x_4475_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4476_ = l_System_FilePath_join(v___x_4474_, v___x_4475_);
v___x_4477_ = lean_box(0);
v___x_4478_ = 0;
v___x_4479_ = l_Lake_Usage_Store_ofDir(v___x_4476_, v_workspace_4468_, v_shared_x3f_4469_, v___x_4477_, v___x_4478_);
v___x_4480_ = lean_apply_2(v_f_4470_, v___x_4479_, lean_box(0));
return v___x_4480_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed(lean_object* v_workspace_4481_, lean_object* v_shared_x3f_4482_, lean_object* v_f_4483_, lean_object* v_dir_4484_, lean_object* v___y_4485_){
_start:
{
lean_object* v_res_4486_; 
v_res_4486_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__1(v_workspace_4481_, v_shared_x3f_4482_, v_f_4483_, v_dir_4484_);
return v_res_4486_;
}
}
static lean_object* _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1(void){
_start:
{
lean_object* v___x_4488_; lean_object* v___x_4489_; 
v___x_4488_ = ((lean_object*)(l_Lake_Usage_StoreSelection_withStore___redArg___closed__0));
v___x_4489_ = lean_mk_io_user_error(v___x_4488_);
return v___x_4489_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg(lean_object* v_sel_4490_, lean_object* v_arg_x3f_4491_, lean_object* v_f_4492_){
_start:
{
lean_object* v_env_4494_; lean_object* v_cfg_x3f_4495_; lean_object* v_localRoot_x3f_4496_; uint8_t v_offline_4497_; lean_object* v_workspace_4498_; lean_object* v_f_4499_; lean_object* v___y_4501_; lean_object* v_val_4502_; lean_object* v_shared_x3f_4508_; 
v_env_4494_ = lean_ctor_get(v_sel_4490_, 0);
lean_inc_ref_n(v_env_4494_, 2);
v_cfg_x3f_4495_ = lean_ctor_get(v_sel_4490_, 1);
v_localRoot_x3f_4496_ = lean_ctor_get(v_sel_4490_, 2);
lean_inc(v_localRoot_x3f_4496_);
v_offline_4497_ = lean_ctor_get_uint8(v_sel_4490_, sizeof(void*)*4);
v_workspace_4498_ = lean_ctor_get(v_sel_4490_, 3);
lean_inc_ref(v_workspace_4498_);
lean_inc_ref(v_f_4492_);
v_f_4499_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v_f_4499_, 0, v_env_4494_);
lean_closure_set(v_f_4499_, 1, v_f_4492_);
if (lean_obj_tag(v_arg_x3f_4491_) == 0)
{
goto v___jp_4520_;
}
else
{
lean_object* v_val_4554_; uint8_t v___x_4555_; 
v_val_4554_ = lean_ctor_get(v_arg_x3f_4491_, 0);
v___x_4555_ = l_Lake_Usage_isStoreUrl(v_val_4554_);
if (v___x_4555_ == 0)
{
lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; 
lean_inc(v_val_4554_);
lean_dec_ref_known(v_arg_x3f_4491_, 1);
lean_dec_ref(v_f_4499_);
lean_dec(v_localRoot_x3f_4496_);
lean_dec_ref(v_sel_4490_);
v___x_4556_ = lean_box(0);
v___x_4557_ = l_Lake_Usage_Store_ofDir(v_val_4554_, v_workspace_4498_, v___x_4556_, v___x_4556_, v___x_4555_);
v___x_4558_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4494_, v_f_4492_, v___x_4557_);
return v___x_4558_;
}
else
{
goto v___jp_4520_;
}
}
v___jp_4500_:
{
lean_object* v___x_4503_; uint8_t v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___x_4503_ = lean_box(0);
v___x_4504_ = 1;
v___x_4505_ = l_Lake_Usage_Store_ofDir(v_val_4502_, v_workspace_4498_, v___y_4501_, v___x_4503_, v___x_4504_);
v___x_4506_ = l_Lake_Usage_StoreSelection_withStore___redArg___lam__0(v_env_4494_, v_f_4492_, v___x_4505_);
return v___x_4506_;
}
v___jp_4507_:
{
if (lean_obj_tag(v_localRoot_x3f_4496_) == 0)
{
lean_object* v_lakeCache_x3f_4509_; 
v_lakeCache_x3f_4509_ = lean_ctor_get(v_env_4494_, 10);
if (lean_obj_tag(v_lakeCache_x3f_4509_) == 0)
{
lean_dec_ref(v_env_4494_);
lean_dec_ref(v_f_4492_);
if (lean_obj_tag(v_shared_x3f_4508_) == 0)
{
lean_object* v___x_4510_; lean_object* v___x_4511_; 
lean_dec_ref(v_f_4499_);
lean_dec_ref(v_workspace_4498_);
v___x_4510_ = lean_obj_once(&l_Lake_Usage_StoreSelection_withStore___redArg___closed__1, &l_Lake_Usage_StoreSelection_withStore___redArg___closed__1_once, _init_l_Lake_Usage_StoreSelection_withStore___redArg___closed__1);
v___x_4511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4511_, 0, v___x_4510_);
return v___x_4511_;
}
else
{
lean_object* v___f_4512_; lean_object* v___x_4513_; 
v___f_4512_ = lean_alloc_closure((void*)(l_Lake_Usage_StoreSelection_withStore___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4512_, 0, v_workspace_4498_);
lean_closure_set(v___f_4512_, 1, v_shared_x3f_4508_);
lean_closure_set(v___f_4512_, 2, v_f_4499_);
v___x_4513_ = l_IO_FS_withTempDir___at___00Lake_Usage_StoreSelection_withStore_spec__0___redArg(v___f_4512_);
return v___x_4513_;
}
}
else
{
lean_object* v_val_4514_; lean_object* v___x_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; 
lean_dec_ref(v_f_4499_);
v_val_4514_ = lean_ctor_get(v_lakeCache_x3f_4509_, 0);
v___x_4515_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__0));
lean_inc(v_val_4514_);
v___x_4516_ = l_System_FilePath_join(v_val_4514_, v___x_4515_);
v___x_4517_ = ((lean_object*)(l_Lake_Usage_Store_localRoot___closed__1));
v___x_4518_ = l_System_FilePath_join(v___x_4516_, v___x_4517_);
v___y_4501_ = v_shared_x3f_4508_;
v_val_4502_ = v___x_4518_;
goto v___jp_4500_;
}
}
else
{
lean_object* v_val_4519_; 
lean_dec_ref(v_f_4499_);
v_val_4519_ = lean_ctor_get(v_localRoot_x3f_4496_, 0);
lean_inc(v_val_4519_);
lean_dec_ref_known(v_localRoot_x3f_4496_, 1);
v___y_4501_ = v_shared_x3f_4508_;
v_val_4502_ = v_val_4519_;
goto v___jp_4500_;
}
}
v___jp_4520_:
{
if (lean_obj_tag(v_arg_x3f_4491_) == 0)
{
lean_inc(v_cfg_x3f_4495_);
lean_dec_ref(v_sel_4490_);
if (lean_obj_tag(v_cfg_x3f_4495_) == 0)
{
lean_object* v___x_4521_; 
v___x_4521_ = lean_box(0);
v_shared_x3f_4508_ = v___x_4521_;
goto v___jp_4507_;
}
else
{
lean_object* v_val_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; 
v_val_4522_ = lean_ctor_get(v_cfg_x3f_4495_, 0);
lean_inc(v_val_4522_);
lean_dec_ref_known(v_cfg_x3f_4495_, 1);
v___x_4523_ = l_Lake_Usage_sharedStore_x3f(v_env_4494_, v_val_4522_, v_arg_x3f_4491_, v_offline_4497_);
lean_dec(v_val_4522_);
v___x_4524_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4523_);
if (lean_obj_tag(v___x_4524_) == 0)
{
lean_object* v_a_4525_; 
v_a_4525_ = lean_ctor_get(v___x_4524_, 0);
lean_inc(v_a_4525_);
lean_dec_ref_known(v___x_4524_, 1);
v_shared_x3f_4508_ = v_a_4525_;
goto v___jp_4507_;
}
else
{
lean_object* v_a_4526_; lean_object* v___x_4528_; uint8_t v_isShared_4529_; uint8_t v_isSharedCheck_4533_; 
lean_dec_ref(v_f_4499_);
lean_dec_ref(v_workspace_4498_);
lean_dec(v_localRoot_x3f_4496_);
lean_dec_ref(v_env_4494_);
lean_dec_ref(v_f_4492_);
v_a_4526_ = lean_ctor_get(v___x_4524_, 0);
v_isSharedCheck_4533_ = !lean_is_exclusive(v___x_4524_);
if (v_isSharedCheck_4533_ == 0)
{
v___x_4528_ = v___x_4524_;
v_isShared_4529_ = v_isSharedCheck_4533_;
goto v_resetjp_4527_;
}
else
{
lean_inc(v_a_4526_);
lean_dec(v___x_4524_);
v___x_4528_ = lean_box(0);
v_isShared_4529_ = v_isSharedCheck_4533_;
goto v_resetjp_4527_;
}
v_resetjp_4527_:
{
lean_object* v___x_4531_; 
if (v_isShared_4529_ == 0)
{
v___x_4531_ = v___x_4528_;
goto v_reusejp_4530_;
}
else
{
lean_object* v_reuseFailAlloc_4532_; 
v_reuseFailAlloc_4532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4532_, 0, v_a_4526_);
v___x_4531_ = v_reuseFailAlloc_4532_;
goto v_reusejp_4530_;
}
v_reusejp_4530_:
{
return v___x_4531_;
}
}
}
}
}
else
{
lean_object* v_val_4534_; lean_object* v___x_4536_; uint8_t v_isShared_4537_; uint8_t v_isSharedCheck_4553_; 
v_val_4534_ = lean_ctor_get(v_arg_x3f_4491_, 0);
v_isSharedCheck_4553_ = !lean_is_exclusive(v_arg_x3f_4491_);
if (v_isSharedCheck_4553_ == 0)
{
v___x_4536_ = v_arg_x3f_4491_;
v_isShared_4537_ = v_isSharedCheck_4553_;
goto v_resetjp_4535_;
}
else
{
lean_inc(v_val_4534_);
lean_dec(v_arg_x3f_4491_);
v___x_4536_ = lean_box(0);
v_isShared_4537_ = v_isSharedCheck_4553_;
goto v_resetjp_4535_;
}
v_resetjp_4535_:
{
uint8_t v___x_4538_; lean_object* v___x_4539_; lean_object* v___x_4540_; 
lean_inc(v_val_4534_);
v___x_4538_ = l_Lake_Usage_StoreSelection_urlSendsToken(v_sel_4490_, v_val_4534_);
lean_dec_ref(v_sel_4490_);
v___x_4539_ = l_Lake_Usage_SharedStore_ofUrl(v_val_4534_, v___x_4538_);
v___x_4540_ = l_IO_ofExcept___at___00Lake_Usage_StoreSelection_withStore_spec__1___redArg(v___x_4539_);
if (lean_obj_tag(v___x_4540_) == 0)
{
lean_object* v_a_4541_; lean_object* v___x_4543_; 
v_a_4541_ = lean_ctor_get(v___x_4540_, 0);
lean_inc(v_a_4541_);
lean_dec_ref_known(v___x_4540_, 1);
if (v_isShared_4537_ == 0)
{
lean_ctor_set(v___x_4536_, 0, v_a_4541_);
v___x_4543_ = v___x_4536_;
goto v_reusejp_4542_;
}
else
{
lean_object* v_reuseFailAlloc_4544_; 
v_reuseFailAlloc_4544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4544_, 0, v_a_4541_);
v___x_4543_ = v_reuseFailAlloc_4544_;
goto v_reusejp_4542_;
}
v_reusejp_4542_:
{
v_shared_x3f_4508_ = v___x_4543_;
goto v___jp_4507_;
}
}
else
{
lean_object* v_a_4545_; lean_object* v___x_4547_; uint8_t v_isShared_4548_; uint8_t v_isSharedCheck_4552_; 
lean_del_object(v___x_4536_);
lean_dec_ref(v_f_4499_);
lean_dec_ref(v_workspace_4498_);
lean_dec(v_localRoot_x3f_4496_);
lean_dec_ref(v_env_4494_);
lean_dec_ref(v_f_4492_);
v_a_4545_ = lean_ctor_get(v___x_4540_, 0);
v_isSharedCheck_4552_ = !lean_is_exclusive(v___x_4540_);
if (v_isSharedCheck_4552_ == 0)
{
v___x_4547_ = v___x_4540_;
v_isShared_4548_ = v_isSharedCheck_4552_;
goto v_resetjp_4546_;
}
else
{
lean_inc(v_a_4545_);
lean_dec(v___x_4540_);
v___x_4547_ = lean_box(0);
v_isShared_4548_ = v_isSharedCheck_4552_;
goto v_resetjp_4546_;
}
v_resetjp_4546_:
{
lean_object* v___x_4550_; 
if (v_isShared_4548_ == 0)
{
v___x_4550_ = v___x_4547_;
goto v_reusejp_4549_;
}
else
{
lean_object* v_reuseFailAlloc_4551_; 
v_reuseFailAlloc_4551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4551_, 0, v_a_4545_);
v___x_4550_ = v_reuseFailAlloc_4551_;
goto v_reusejp_4549_;
}
v_reusejp_4549_:
{
return v___x_4550_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___redArg___boxed(lean_object* v_sel_4559_, lean_object* v_arg_x3f_4560_, lean_object* v_f_4561_, lean_object* v_a_4562_){
_start:
{
lean_object* v_res_4563_; 
v_res_4563_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4559_, v_arg_x3f_4560_, v_f_4561_);
return v_res_4563_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore(lean_object* v_00_u03b1_4564_, lean_object* v_sel_4565_, lean_object* v_arg_x3f_4566_, lean_object* v_f_4567_){
_start:
{
lean_object* v___x_4569_; 
v___x_4569_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4565_, v_arg_x3f_4566_, v_f_4567_);
return v___x_4569_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_StoreSelection_withStore___boxed(lean_object* v_00_u03b1_4570_, lean_object* v_sel_4571_, lean_object* v_arg_x3f_4572_, lean_object* v_f_4573_, lean_object* v_a_4574_){
_start:
{
lean_object* v_res_4575_; 
v_res_4575_ = l_Lake_Usage_StoreSelection_withStore(v_00_u03b1_4570_, v_sel_4571_, v_arg_x3f_4572_, v_f_4573_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_casPath(lean_object* v_s_4577_, lean_object* v_h_4578_){
_start:
{
lean_object* v_root_4579_; lean_object* v___x_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; 
v_root_4579_ = lean_ctor_get(v_s_4577_, 0);
lean_inc_ref(v_root_4579_);
lean_dec_ref(v_s_4577_);
v___x_4580_ = ((lean_object*)(l_Lake_Usage_Store_casPath___closed__0));
v___x_4581_ = l_System_FilePath_join(v_root_4579_, v___x_4580_);
v___x_4582_ = l_System_FilePath_join(v___x_4581_, v_h_4578_);
return v___x_4582_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_markPath(lean_object* v_s_4585_, lean_object* v_h_4586_){
_start:
{
lean_object* v_root_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; lean_object* v___x_4591_; lean_object* v___x_4592_; 
v_root_4587_ = lean_ctor_get(v_s_4585_, 0);
lean_inc_ref(v_root_4587_);
lean_dec_ref(v_s_4585_);
v___x_4588_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__0));
v___x_4589_ = l_System_FilePath_join(v_root_4587_, v___x_4588_);
v___x_4590_ = ((lean_object*)(l_Lake_Usage_Store_markPath___closed__1));
v___x_4591_ = l_System_FilePath_join(v___x_4589_, v___x_4590_);
v___x_4592_ = l_System_FilePath_join(v___x_4591_, v_h_4586_);
return v___x_4592_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_idxPath(lean_object* v_s_4594_, lean_object* v_identity_4595_){
_start:
{
lean_object* v_root_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; 
v_root_4596_ = lean_ctor_get(v_s_4594_, 0);
lean_inc_ref(v_root_4596_);
lean_dec_ref(v_s_4594_);
v___x_4597_ = ((lean_object*)(l_Lake_Usage_Store_idxPath___closed__0));
v___x_4598_ = l_System_FilePath_join(v_root_4596_, v___x_4597_);
v___x_4599_ = l_System_FilePath_join(v___x_4598_, v_identity_4595_);
return v___x_4599_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_ctlPath(lean_object* v_s_4602_){
_start:
{
lean_object* v_root_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
v_root_4603_ = lean_ctor_get(v_s_4602_, 0);
lean_inc_ref(v_root_4603_);
lean_dec_ref(v_s_4602_);
v___x_4604_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__0));
v___x_4605_ = l_System_FilePath_join(v_root_4603_, v___x_4604_);
v___x_4606_ = ((lean_object*)(l_Lake_Usage_Store_ctlPath___closed__1));
v___x_4607_ = l_System_FilePath_join(v___x_4605_, v___x_4606_);
return v___x_4607_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(lean_object* v_s_4608_, lean_object* v_r_4609_){
_start:
{
lean_object* v_memo_4611_; lean_object* v_sharedReads_4612_; lean_object* v___x_4613_; lean_object* v_snd_4614_; 
v_memo_4611_ = lean_ctor_get(v_s_4608_, 2);
v_sharedReads_4612_ = lean_ctor_get(v_memo_4611_, 28);
v___x_4613_ = lean_st_ref_take(v_sharedReads_4612_);
v_snd_4614_ = lean_ctor_get(v___x_4613_, 1);
lean_inc(v_snd_4614_);
if (lean_obj_tag(v_r_4609_) == 0)
{
lean_object* v_fst_4615_; lean_object* v___x_4617_; uint8_t v_isShared_4618_; uint8_t v_isSharedCheck_4645_; 
v_fst_4615_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4645_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4645_ == 0)
{
lean_object* v_unused_4646_; 
v_unused_4646_ = lean_ctor_get(v___x_4613_, 1);
lean_dec(v_unused_4646_);
v___x_4617_ = v___x_4613_;
v_isShared_4618_ = v_isSharedCheck_4645_;
goto v_resetjp_4616_;
}
else
{
lean_inc(v_fst_4615_);
lean_dec(v___x_4613_);
v___x_4617_ = lean_box(0);
v_isShared_4618_ = v_isSharedCheck_4645_;
goto v_resetjp_4616_;
}
v_resetjp_4616_:
{
lean_object* v_fst_4619_; lean_object* v_snd_4620_; lean_object* v___x_4622_; uint8_t v_isShared_4623_; uint8_t v_isSharedCheck_4644_; 
v_fst_4619_ = lean_ctor_get(v_snd_4614_, 0);
v_snd_4620_ = lean_ctor_get(v_snd_4614_, 1);
v_isSharedCheck_4644_ = !lean_is_exclusive(v_snd_4614_);
if (v_isSharedCheck_4644_ == 0)
{
v___x_4622_ = v_snd_4614_;
v_isShared_4623_ = v_isSharedCheck_4644_;
goto v_resetjp_4621_;
}
else
{
lean_inc(v_snd_4620_);
lean_inc(v_fst_4619_);
lean_dec(v_snd_4614_);
v___x_4622_ = lean_box(0);
v_isShared_4623_ = v_isSharedCheck_4644_;
goto v_resetjp_4621_;
}
v_resetjp_4621_:
{
lean_object* v_a_4624_; lean_object* v___x_4626_; uint8_t v_isShared_4627_; uint8_t v_isSharedCheck_4643_; 
v_a_4624_ = lean_ctor_get(v_r_4609_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v_r_4609_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4626_ = v_r_4609_;
v_isShared_4627_ = v_isSharedCheck_4643_;
goto v_resetjp_4625_;
}
else
{
lean_inc(v_a_4624_);
lean_dec(v_r_4609_);
v___x_4626_ = lean_box(0);
v_isShared_4627_ = v_isSharedCheck_4643_;
goto v_resetjp_4625_;
}
v_resetjp_4625_:
{
lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___y_4632_; 
v___x_4628_ = lean_unsigned_to_nat(1u);
v___x_4629_ = lean_nat_add(v_fst_4615_, v___x_4628_);
lean_dec(v_fst_4615_);
v___x_4630_ = lean_nat_add(v_fst_4619_, v___x_4628_);
lean_dec(v_fst_4619_);
if (lean_obj_tag(v_snd_4620_) == 0)
{
lean_object* v___x_4641_; 
if (v_isShared_4627_ == 0)
{
lean_ctor_set_tag(v___x_4626_, 1);
v___x_4641_ = v___x_4626_;
goto v_reusejp_4640_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4624_);
v___x_4641_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4640_;
}
v_reusejp_4640_:
{
v___y_4632_ = v___x_4641_;
goto v___jp_4631_;
}
}
else
{
lean_del_object(v___x_4626_);
lean_dec(v_a_4624_);
v___y_4632_ = v_snd_4620_;
goto v___jp_4631_;
}
v___jp_4631_:
{
lean_object* v___x_4634_; 
if (v_isShared_4623_ == 0)
{
lean_ctor_set(v___x_4622_, 1, v___y_4632_);
lean_ctor_set(v___x_4622_, 0, v___x_4630_);
v___x_4634_ = v___x_4622_;
goto v_reusejp_4633_;
}
else
{
lean_object* v_reuseFailAlloc_4639_; 
v_reuseFailAlloc_4639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4639_, 0, v___x_4630_);
lean_ctor_set(v_reuseFailAlloc_4639_, 1, v___y_4632_);
v___x_4634_ = v_reuseFailAlloc_4639_;
goto v_reusejp_4633_;
}
v_reusejp_4633_:
{
lean_object* v___x_4636_; 
if (v_isShared_4618_ == 0)
{
lean_ctor_set(v___x_4617_, 1, v___x_4634_);
lean_ctor_set(v___x_4617_, 0, v___x_4629_);
v___x_4636_ = v___x_4617_;
goto v_reusejp_4635_;
}
else
{
lean_object* v_reuseFailAlloc_4638_; 
v_reuseFailAlloc_4638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4638_, 0, v___x_4629_);
lean_ctor_set(v_reuseFailAlloc_4638_, 1, v___x_4634_);
v___x_4636_ = v_reuseFailAlloc_4638_;
goto v_reusejp_4635_;
}
v_reusejp_4635_:
{
lean_object* v___x_4637_; 
v___x_4637_ = lean_st_ref_put(v_sharedReads_4612_, v___x_4636_);
return v___x_4637_;
}
}
}
}
}
}
}
else
{
lean_object* v_fst_4647_; lean_object* v___x_4649_; uint8_t v_isShared_4650_; uint8_t v_isSharedCheck_4657_; 
lean_dec_ref_known(v_r_4609_, 1);
v_fst_4647_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4657_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4657_ == 0)
{
lean_object* v_unused_4658_; 
v_unused_4658_ = lean_ctor_get(v___x_4613_, 1);
lean_dec(v_unused_4658_);
v___x_4649_ = v___x_4613_;
v_isShared_4650_ = v_isSharedCheck_4657_;
goto v_resetjp_4648_;
}
else
{
lean_inc(v_fst_4647_);
lean_dec(v___x_4613_);
v___x_4649_ = lean_box(0);
v_isShared_4650_ = v_isSharedCheck_4657_;
goto v_resetjp_4648_;
}
v_resetjp_4648_:
{
lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4654_; 
v___x_4651_ = lean_unsigned_to_nat(1u);
v___x_4652_ = lean_nat_add(v_fst_4647_, v___x_4651_);
lean_dec(v_fst_4647_);
if (v_isShared_4650_ == 0)
{
lean_ctor_set(v___x_4649_, 0, v___x_4652_);
v___x_4654_ = v___x_4649_;
goto v_reusejp_4653_;
}
else
{
lean_object* v_reuseFailAlloc_4656_; 
v_reuseFailAlloc_4656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4656_, 0, v___x_4652_);
lean_ctor_set(v_reuseFailAlloc_4656_, 1, v_snd_4614_);
v___x_4654_ = v_reuseFailAlloc_4656_;
goto v_reusejp_4653_;
}
v_reusejp_4653_:
{
lean_object* v___x_4655_; 
v___x_4655_ = lean_st_ref_put(v_sharedReads_4612_, v___x_4654_);
return v___x_4655_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg___boxed(lean_object* v_s_4659_, lean_object* v_r_4660_, lean_object* v_a_4661_){
_start:
{
lean_object* v_res_4662_; 
v_res_4662_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4659_, v_r_4660_);
lean_dec_ref(v_s_4659_);
return v_res_4662_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(lean_object* v_00_u03b1_4663_, lean_object* v_s_4664_, lean_object* v_r_4665_){
_start:
{
lean_object* v___x_4667_; 
v___x_4667_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4664_, v_r_4665_);
return v___x_4667_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___boxed(lean_object* v_00_u03b1_4668_, lean_object* v_s_4669_, lean_object* v_r_4670_, lean_object* v_a_4671_){
_start:
{
lean_object* v_res_4672_; 
v_res_4672_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead(v_00_u03b1_4668_, v_s_4669_, v_r_4670_);
lean_dec_ref(v_s_4669_);
return v_res_4672_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0(lean_object* v___x_4673_, lean_object* v___x_4674_, lean_object* v_x_4675_){
_start:
{
lean_object* v___x_4677_; 
v___x_4677_ = l_Lake_removeFileIfExists(v___x_4673_);
if (lean_obj_tag(v___x_4677_) == 0)
{
lean_object* v___x_4679_; uint8_t v_isShared_4680_; uint8_t v_isSharedCheck_4684_; 
v_isSharedCheck_4684_ = !lean_is_exclusive(v___x_4677_);
if (v_isSharedCheck_4684_ == 0)
{
lean_object* v_unused_4685_; 
v_unused_4685_ = lean_ctor_get(v___x_4677_, 0);
lean_dec(v_unused_4685_);
v___x_4679_ = v___x_4677_;
v_isShared_4680_ = v_isSharedCheck_4684_;
goto v_resetjp_4678_;
}
else
{
lean_dec(v___x_4677_);
v___x_4679_ = lean_box(0);
v_isShared_4680_ = v_isSharedCheck_4684_;
goto v_resetjp_4678_;
}
v_resetjp_4678_:
{
lean_object* v___x_4682_; 
if (v_isShared_4680_ == 0)
{
lean_ctor_set(v___x_4679_, 0, v___x_4674_);
v___x_4682_ = v___x_4679_;
goto v_reusejp_4681_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4674_);
v___x_4682_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4681_;
}
v_reusejp_4681_:
{
return v___x_4682_;
}
}
}
else
{
lean_object* v___x_4687_; uint8_t v_isShared_4688_; uint8_t v_isSharedCheck_4692_; 
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4677_);
if (v_isSharedCheck_4692_ == 0)
{
lean_object* v_unused_4693_; 
v_unused_4693_ = lean_ctor_get(v___x_4677_, 0);
lean_dec(v_unused_4693_);
v___x_4687_ = v___x_4677_;
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
else
{
lean_dec(v___x_4677_);
v___x_4687_ = lean_box(0);
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
v_resetjp_4686_:
{
lean_object* v___x_4690_; 
if (v_isShared_4688_ == 0)
{
lean_ctor_set_tag(v___x_4687_, 0);
lean_ctor_set(v___x_4687_, 0, v___x_4674_);
v___x_4690_ = v___x_4687_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v___x_4674_);
v___x_4690_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
return v___x_4690_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___lam__0___boxed(lean_object* v___x_4694_, lean_object* v___x_4695_, lean_object* v_x_4696_, lean_object* v___y_4697_){
_start:
{
lean_object* v_res_4698_; 
v_res_4698_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_4694_, v___x_4695_, v_x_4696_);
lean_dec(v_x_4696_);
lean_dec_ref(v___x_4694_);
return v_res_4698_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(lean_object* v_as_4699_, size_t v_i_4700_, size_t v_stop_4701_, lean_object* v_b_4702_){
_start:
{
uint8_t v___x_4703_; 
v___x_4703_ = lean_usize_dec_eq(v_i_4700_, v_stop_4701_);
if (v___x_4703_ == 0)
{
uint8_t v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; lean_object* v___x_4710_; lean_object* v___x_4711_; lean_object* v___x_4712_; size_t v___x_4713_; size_t v___x_4714_; 
v___x_4704_ = lean_byte_array_uget(v_as_4699_, v_i_4700_);
v___x_4705_ = lean_unsigned_to_nat(1u);
v___x_4706_ = lean_unsigned_to_nat(16u);
v___x_4707_ = lean_uint8_to_nat(v___x_4704_);
v___x_4708_ = lean_unsigned_to_nat(256u);
v___x_4709_ = lean_nat_add(v___x_4707_, v___x_4708_);
v___x_4710_ = l_Nat_toDigits(v___x_4706_, v___x_4709_);
v___x_4711_ = l_List_drop___redArg(v___x_4705_, v___x_4710_);
lean_dec(v___x_4710_);
v___x_4712_ = l_List_appendTR___redArg(v_b_4702_, v___x_4711_);
v___x_4713_ = ((size_t)1ULL);
v___x_4714_ = lean_usize_add(v_i_4700_, v___x_4713_);
v_i_4700_ = v___x_4714_;
v_b_4702_ = v___x_4712_;
goto _start;
}
else
{
return v_b_4702_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0___boxed(lean_object* v_as_4716_, lean_object* v_i_4717_, lean_object* v_stop_4718_, lean_object* v_b_4719_){
_start:
{
size_t v_i_boxed_4720_; size_t v_stop_boxed_4721_; lean_object* v_res_4722_; 
v_i_boxed_4720_ = lean_unbox_usize(v_i_4717_);
lean_dec(v_i_4717_);
v_stop_boxed_4721_ = lean_unbox_usize(v_stop_4718_);
lean_dec(v_stop_4718_);
v_res_4722_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_as_4716_, v_i_boxed_4720_, v_stop_boxed_4721_, v_b_4719_);
lean_dec_ref(v_as_4716_);
return v_res_4722_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic(lean_object* v_path_4724_, lean_object* v_bytes_4725_){
_start:
{
lean_object* v___y_4728_; lean_object* v_a_4729_; lean_object* v___x_4740_; 
lean_inc_ref(v_path_4724_);
v___x_4740_ = l_Lake_createParentDirs(v_path_4724_);
if (lean_obj_tag(v___x_4740_) == 0)
{
size_t v___x_4741_; lean_object* v___x_4742_; 
lean_dec_ref_known(v___x_4740_, 1);
v___x_4741_ = ((size_t)8ULL);
v___x_4742_ = lean_io_get_random_bytes(v___x_4741_);
if (lean_obj_tag(v___x_4742_) == 0)
{
lean_object* v_a_4743_; lean_object* v___y_4745_; lean_object* v___x_4779_; lean_object* v___x_4780_; lean_object* v___x_4781_; uint8_t v___x_4782_; 
v_a_4743_ = lean_ctor_get(v___x_4742_, 0);
lean_inc(v_a_4743_);
lean_dec_ref_known(v___x_4742_, 1);
v___x_4779_ = lean_box(0);
v___x_4780_ = lean_unsigned_to_nat(0u);
v___x_4781_ = lean_byte_array_size(v_a_4743_);
v___x_4782_ = lean_nat_dec_lt(v___x_4780_, v___x_4781_);
if (v___x_4782_ == 0)
{
lean_dec(v_a_4743_);
v___y_4745_ = v___x_4779_;
goto v___jp_4744_;
}
else
{
size_t v___x_4783_; size_t v___x_4784_; lean_object* v___x_4785_; 
v___x_4783_ = ((size_t)0ULL);
v___x_4784_ = lean_usize_of_nat(v___x_4781_);
v___x_4785_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_writeBinAtomic_spec__0(v_a_4743_, v___x_4783_, v___x_4784_, v___x_4779_);
lean_dec(v_a_4743_);
v___y_4745_ = v___x_4785_;
goto v___jp_4744_;
}
v___jp_4744_:
{
uint32_t v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___f_4757_; lean_object* v___x_4758_; 
v___x_4746_ = lean_io_process_get_pid();
v___x_4747_ = ((lean_object*)(l_Lake_Usage_writeBinAtomic___closed__0));
lean_inc_ref(v_path_4724_);
v___x_4748_ = lean_string_append(v_path_4724_, v___x_4747_);
v___x_4749_ = lean_uint32_to_nat(v___x_4746_);
v___x_4750_ = l_Nat_reprFast(v___x_4749_);
v___x_4751_ = lean_string_append(v___x_4748_, v___x_4750_);
lean_dec_ref(v___x_4750_);
v___x_4752_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_4753_ = lean_string_append(v___x_4751_, v___x_4752_);
v___x_4754_ = lean_string_mk(v___y_4745_);
v___x_4755_ = lean_string_append(v___x_4753_, v___x_4754_);
lean_dec_ref(v___x_4754_);
v___x_4756_ = lean_box(0);
lean_inc_ref(v___x_4755_);
v___f_4757_ = lean_alloc_closure((void*)(l_Lake_Usage_writeBinAtomic___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4757_, 0, v___x_4755_);
lean_closure_set(v___f_4757_, 1, v___x_4756_);
v___x_4758_ = l_Lake_writeBinFileFlushed(v___x_4755_, v_bytes_4725_);
if (lean_obj_tag(v___x_4758_) == 0)
{
lean_object* v___x_4759_; 
lean_dec_ref_known(v___x_4758_, 1);
v___x_4759_ = lean_io_rename(v___x_4755_, v_path_4724_);
lean_dec_ref(v_path_4724_);
if (lean_obj_tag(v___x_4759_) == 0)
{
lean_object* v_a_4760_; lean_object* v___x_4762_; uint8_t v_isShared_4763_; uint8_t v_isSharedCheck_4776_; 
lean_dec_ref(v___f_4757_);
v_a_4760_ = lean_ctor_get(v___x_4759_, 0);
v_isSharedCheck_4776_ = !lean_is_exclusive(v___x_4759_);
if (v_isSharedCheck_4776_ == 0)
{
v___x_4762_ = v___x_4759_;
v_isShared_4763_ = v_isSharedCheck_4776_;
goto v_resetjp_4761_;
}
else
{
lean_inc(v_a_4760_);
lean_dec(v___x_4759_);
v___x_4762_ = lean_box(0);
v_isShared_4763_ = v_isSharedCheck_4776_;
goto v_resetjp_4761_;
}
v_resetjp_4761_:
{
lean_object* v___x_4765_; 
lean_inc(v_a_4760_);
if (v_isShared_4763_ == 0)
{
lean_ctor_set_tag(v___x_4762_, 1);
v___x_4765_ = v___x_4762_;
goto v_reusejp_4764_;
}
else
{
lean_object* v_reuseFailAlloc_4775_; 
v_reuseFailAlloc_4775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4775_, 0, v_a_4760_);
v___x_4765_ = v_reuseFailAlloc_4775_;
goto v_reusejp_4764_;
}
v_reusejp_4764_:
{
lean_object* v___x_4766_; lean_object* v___x_4768_; uint8_t v_isShared_4769_; uint8_t v_isSharedCheck_4773_; 
v___x_4766_ = l_Lake_Usage_writeBinAtomic___lam__0(v___x_4755_, v___x_4756_, v___x_4765_);
lean_dec_ref(v___x_4765_);
lean_dec_ref(v___x_4755_);
v_isSharedCheck_4773_ = !lean_is_exclusive(v___x_4766_);
if (v_isSharedCheck_4773_ == 0)
{
lean_object* v_unused_4774_; 
v_unused_4774_ = lean_ctor_get(v___x_4766_, 0);
lean_dec(v_unused_4774_);
v___x_4768_ = v___x_4766_;
v_isShared_4769_ = v_isSharedCheck_4773_;
goto v_resetjp_4767_;
}
else
{
lean_dec(v___x_4766_);
v___x_4768_ = lean_box(0);
v_isShared_4769_ = v_isSharedCheck_4773_;
goto v_resetjp_4767_;
}
v_resetjp_4767_:
{
lean_object* v___x_4771_; 
if (v_isShared_4769_ == 0)
{
lean_ctor_set(v___x_4768_, 0, v_a_4760_);
v___x_4771_ = v___x_4768_;
goto v_reusejp_4770_;
}
else
{
lean_object* v_reuseFailAlloc_4772_; 
v_reuseFailAlloc_4772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4772_, 0, v_a_4760_);
v___x_4771_ = v_reuseFailAlloc_4772_;
goto v_reusejp_4770_;
}
v_reusejp_4770_:
{
return v___x_4771_;
}
}
}
}
}
else
{
lean_object* v_a_4777_; 
lean_dec_ref(v___x_4755_);
v_a_4777_ = lean_ctor_get(v___x_4759_, 0);
lean_inc(v_a_4777_);
lean_dec_ref_known(v___x_4759_, 1);
v___y_4728_ = v___f_4757_;
v_a_4729_ = v_a_4777_;
goto v___jp_4727_;
}
}
else
{
lean_object* v_a_4778_; 
lean_dec_ref(v___x_4755_);
lean_dec_ref(v_path_4724_);
v_a_4778_ = lean_ctor_get(v___x_4758_, 0);
lean_inc(v_a_4778_);
lean_dec_ref_known(v___x_4758_, 1);
v___y_4728_ = v___f_4757_;
v_a_4729_ = v_a_4778_;
goto v___jp_4727_;
}
}
}
else
{
lean_object* v_a_4786_; lean_object* v___x_4788_; uint8_t v_isShared_4789_; uint8_t v_isSharedCheck_4793_; 
lean_dec_ref(v_path_4724_);
v_a_4786_ = lean_ctor_get(v___x_4742_, 0);
v_isSharedCheck_4793_ = !lean_is_exclusive(v___x_4742_);
if (v_isSharedCheck_4793_ == 0)
{
v___x_4788_ = v___x_4742_;
v_isShared_4789_ = v_isSharedCheck_4793_;
goto v_resetjp_4787_;
}
else
{
lean_inc(v_a_4786_);
lean_dec(v___x_4742_);
v___x_4788_ = lean_box(0);
v_isShared_4789_ = v_isSharedCheck_4793_;
goto v_resetjp_4787_;
}
v_resetjp_4787_:
{
lean_object* v___x_4791_; 
if (v_isShared_4789_ == 0)
{
v___x_4791_ = v___x_4788_;
goto v_reusejp_4790_;
}
else
{
lean_object* v_reuseFailAlloc_4792_; 
v_reuseFailAlloc_4792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4792_, 0, v_a_4786_);
v___x_4791_ = v_reuseFailAlloc_4792_;
goto v_reusejp_4790_;
}
v_reusejp_4790_:
{
return v___x_4791_;
}
}
}
}
else
{
lean_dec_ref(v_path_4724_);
return v___x_4740_;
}
v___jp_4727_:
{
lean_object* v___x_4730_; lean_object* v___x_4731_; 
v___x_4730_ = lean_box(0);
v___x_4731_ = lean_apply_2(v___y_4728_, v___x_4730_, lean_box(0));
if (lean_obj_tag(v___x_4731_) == 0)
{
lean_object* v___x_4733_; uint8_t v_isShared_4734_; uint8_t v_isSharedCheck_4738_; 
v_isSharedCheck_4738_ = !lean_is_exclusive(v___x_4731_);
if (v_isSharedCheck_4738_ == 0)
{
lean_object* v_unused_4739_; 
v_unused_4739_ = lean_ctor_get(v___x_4731_, 0);
lean_dec(v_unused_4739_);
v___x_4733_ = v___x_4731_;
v_isShared_4734_ = v_isSharedCheck_4738_;
goto v_resetjp_4732_;
}
else
{
lean_dec(v___x_4731_);
v___x_4733_ = lean_box(0);
v_isShared_4734_ = v_isSharedCheck_4738_;
goto v_resetjp_4732_;
}
v_resetjp_4732_:
{
lean_object* v___x_4736_; 
if (v_isShared_4734_ == 0)
{
lean_ctor_set_tag(v___x_4733_, 1);
lean_ctor_set(v___x_4733_, 0, v_a_4729_);
v___x_4736_ = v___x_4733_;
goto v_reusejp_4735_;
}
else
{
lean_object* v_reuseFailAlloc_4737_; 
v_reuseFailAlloc_4737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4737_, 0, v_a_4729_);
v___x_4736_ = v_reuseFailAlloc_4737_;
goto v_reusejp_4735_;
}
v_reusejp_4735_:
{
return v___x_4736_;
}
}
}
else
{
lean_dec(v_a_4729_);
return v___x_4731_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_writeBinAtomic___boxed(lean_object* v_path_4794_, lean_object* v_bytes_4795_, lean_object* v_a_4796_){
_start:
{
lean_object* v_res_4797_; 
v_res_4797_ = l_Lake_Usage_writeBinAtomic(v_path_4794_, v_bytes_4795_);
lean_dec_ref(v_bytes_4795_);
return v_res_4797_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob(lean_object* v_s_4801_, lean_object* v_h_4802_){
_start:
{
lean_object* v_path_4804_; lean_object* v___x_4805_; 
lean_inc_ref(v_h_4802_);
lean_inc_ref(v_s_4801_);
v_path_4804_ = l_Lake_Usage_Store_casPath(v_s_4801_, v_h_4802_);
v___x_4805_ = l_IO_FS_readBinFile(v_path_4804_);
if (lean_obj_tag(v___x_4805_) == 0)
{
lean_object* v_a_4806_; lean_object* v___x_4808_; uint8_t v_isShared_4809_; uint8_t v_isSharedCheck_4824_; 
lean_dec_ref(v_path_4804_);
lean_dec_ref(v_s_4801_);
v_a_4806_ = lean_ctor_get(v___x_4805_, 0);
v_isSharedCheck_4824_ = !lean_is_exclusive(v___x_4805_);
if (v_isSharedCheck_4824_ == 0)
{
v___x_4808_ = v___x_4805_;
v_isShared_4809_ = v_isSharedCheck_4824_;
goto v_resetjp_4807_;
}
else
{
lean_inc(v_a_4806_);
lean_dec(v___x_4805_);
v___x_4808_ = lean_box(0);
v_isShared_4809_ = v_isSharedCheck_4824_;
goto v_resetjp_4807_;
}
v_resetjp_4807_:
{
lean_object* v___x_4810_; uint8_t v___x_4811_; 
v___x_4810_ = l_Lake_sha256Bytes(v_a_4806_);
v___x_4811_ = l_Lake_instBEqSha256_beq(v___x_4810_, v_h_4802_);
lean_dec_ref(v___x_4810_);
if (v___x_4811_ == 0)
{
lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; lean_object* v___x_4815_; lean_object* v___x_4816_; lean_object* v___x_4818_; 
lean_dec(v_a_4806_);
v___x_4812_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4813_ = lean_string_append(v___x_4812_, v_h_4802_);
lean_dec_ref(v_h_4802_);
v___x_4814_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__1));
v___x_4815_ = lean_string_append(v___x_4813_, v___x_4814_);
v___x_4816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4816_, 0, v___x_4815_);
if (v_isShared_4809_ == 0)
{
lean_ctor_set(v___x_4808_, 0, v___x_4816_);
v___x_4818_ = v___x_4808_;
goto v_reusejp_4817_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v___x_4816_);
v___x_4818_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4817_;
}
v_reusejp_4817_:
{
return v___x_4818_;
}
}
else
{
lean_object* v___x_4820_; lean_object* v___x_4822_; 
lean_dec_ref(v_h_4802_);
v___x_4820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4820_, 0, v_a_4806_);
if (v_isShared_4809_ == 0)
{
lean_ctor_set(v___x_4808_, 0, v___x_4820_);
v___x_4822_ = v___x_4808_;
goto v_reusejp_4821_;
}
else
{
lean_object* v_reuseFailAlloc_4823_; 
v_reuseFailAlloc_4823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4823_, 0, v___x_4820_);
v___x_4822_ = v_reuseFailAlloc_4823_;
goto v_reusejp_4821_;
}
v_reusejp_4821_:
{
return v___x_4822_;
}
}
}
}
else
{
lean_object* v_a_4825_; lean_object* v___x_4827_; uint8_t v_isShared_4828_; uint8_t v_isSharedCheck_4902_; 
v_a_4825_ = lean_ctor_get(v___x_4805_, 0);
v_isSharedCheck_4902_ = !lean_is_exclusive(v___x_4805_);
if (v_isSharedCheck_4902_ == 0)
{
v___x_4827_ = v___x_4805_;
v_isShared_4828_ = v_isSharedCheck_4902_;
goto v_resetjp_4826_;
}
else
{
lean_inc(v_a_4825_);
lean_dec(v___x_4805_);
v___x_4827_ = lean_box(0);
v_isShared_4828_ = v_isSharedCheck_4902_;
goto v_resetjp_4826_;
}
v_resetjp_4826_:
{
if (lean_obj_tag(v_a_4825_) == 11)
{
lean_object* v_shared_x3f_4829_; 
lean_dec_ref_known(v_a_4825_, 2);
v_shared_x3f_4829_ = lean_ctor_get(v_s_4801_, 4);
if (lean_obj_tag(v_shared_x3f_4829_) == 1)
{
lean_object* v_val_4830_; lean_object* v___x_4831_; 
lean_del_object(v___x_4827_);
v_val_4830_ = lean_ctor_get(v_shared_x3f_4829_, 0);
lean_inc_ref(v_h_4802_);
lean_inc(v_val_4830_);
v___x_4831_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob(v_val_4830_, v_h_4802_, v_path_4804_);
if (lean_obj_tag(v___x_4831_) == 0)
{
lean_object* v_a_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4875_; 
v_a_4832_ = lean_ctor_get(v___x_4831_, 0);
v_isSharedCheck_4875_ = !lean_is_exclusive(v___x_4831_);
if (v_isSharedCheck_4875_ == 0)
{
v___x_4834_ = v___x_4831_;
v_isShared_4835_ = v_isSharedCheck_4875_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_a_4832_);
lean_dec(v___x_4831_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4875_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
lean_object* v___x_4836_; 
lean_inc(v_a_4832_);
v___x_4836_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_4801_, v_a_4832_);
lean_dec_ref(v_s_4801_);
if (lean_obj_tag(v_a_4832_) == 0)
{
lean_object* v_a_4837_; lean_object* v___x_4839_; uint8_t v_isShared_4840_; uint8_t v_isSharedCheck_4852_; 
v_a_4837_ = lean_ctor_get(v_a_4832_, 0);
v_isSharedCheck_4852_ = !lean_is_exclusive(v_a_4832_);
if (v_isSharedCheck_4852_ == 0)
{
v___x_4839_ = v_a_4832_;
v_isShared_4840_ = v_isSharedCheck_4852_;
goto v_resetjp_4838_;
}
else
{
lean_inc(v_a_4837_);
lean_dec(v_a_4832_);
v___x_4839_ = lean_box(0);
v_isShared_4840_ = v_isSharedCheck_4852_;
goto v_resetjp_4838_;
}
v_resetjp_4838_:
{
lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4847_; 
v___x_4841_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4842_ = lean_string_append(v___x_4841_, v_h_4802_);
lean_dec_ref(v_h_4802_);
v___x_4843_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_4844_ = lean_string_append(v___x_4842_, v___x_4843_);
v___x_4845_ = lean_string_append(v___x_4844_, v_a_4837_);
lean_dec(v_a_4837_);
if (v_isShared_4840_ == 0)
{
lean_ctor_set(v___x_4839_, 0, v___x_4845_);
v___x_4847_ = v___x_4839_;
goto v_reusejp_4846_;
}
else
{
lean_object* v_reuseFailAlloc_4851_; 
v_reuseFailAlloc_4851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4851_, 0, v___x_4845_);
v___x_4847_ = v_reuseFailAlloc_4851_;
goto v_reusejp_4846_;
}
v_reusejp_4846_:
{
lean_object* v___x_4849_; 
if (v_isShared_4835_ == 0)
{
lean_ctor_set(v___x_4834_, 0, v___x_4847_);
v___x_4849_ = v___x_4834_;
goto v_reusejp_4848_;
}
else
{
lean_object* v_reuseFailAlloc_4850_; 
v_reuseFailAlloc_4850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4850_, 0, v___x_4847_);
v___x_4849_ = v_reuseFailAlloc_4850_;
goto v_reusejp_4848_;
}
v_reusejp_4848_:
{
return v___x_4849_;
}
}
}
}
else
{
lean_object* v_a_4853_; lean_object* v___x_4855_; uint8_t v_isShared_4856_; uint8_t v_isSharedCheck_4874_; 
v_a_4853_ = lean_ctor_get(v_a_4832_, 0);
v_isSharedCheck_4874_ = !lean_is_exclusive(v_a_4832_);
if (v_isSharedCheck_4874_ == 0)
{
v___x_4855_ = v_a_4832_;
v_isShared_4856_ = v_isSharedCheck_4874_;
goto v_resetjp_4854_;
}
else
{
lean_inc(v_a_4853_);
lean_dec(v_a_4832_);
v___x_4855_ = lean_box(0);
v_isShared_4856_ = v_isSharedCheck_4874_;
goto v_resetjp_4854_;
}
v_resetjp_4854_:
{
if (lean_obj_tag(v_a_4853_) == 0)
{
lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4862_; 
v___x_4857_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4858_ = lean_string_append(v___x_4857_, v_h_4802_);
lean_dec_ref(v_h_4802_);
v___x_4859_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__1));
v___x_4860_ = lean_string_append(v___x_4858_, v___x_4859_);
if (v_isShared_4856_ == 0)
{
lean_ctor_set_tag(v___x_4855_, 0);
lean_ctor_set(v___x_4855_, 0, v___x_4860_);
v___x_4862_ = v___x_4855_;
goto v_reusejp_4861_;
}
else
{
lean_object* v_reuseFailAlloc_4866_; 
v_reuseFailAlloc_4866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4866_, 0, v___x_4860_);
v___x_4862_ = v_reuseFailAlloc_4866_;
goto v_reusejp_4861_;
}
v_reusejp_4861_:
{
lean_object* v___x_4864_; 
if (v_isShared_4835_ == 0)
{
lean_ctor_set(v___x_4834_, 0, v___x_4862_);
v___x_4864_ = v___x_4834_;
goto v_reusejp_4863_;
}
else
{
lean_object* v_reuseFailAlloc_4865_; 
v_reuseFailAlloc_4865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4865_, 0, v___x_4862_);
v___x_4864_ = v_reuseFailAlloc_4865_;
goto v_reusejp_4863_;
}
v_reusejp_4863_:
{
return v___x_4864_;
}
}
}
else
{
lean_object* v_val_4867_; lean_object* v___x_4869_; 
lean_dec_ref(v_h_4802_);
v_val_4867_ = lean_ctor_get(v_a_4853_, 0);
lean_inc(v_val_4867_);
lean_dec_ref_known(v_a_4853_, 1);
if (v_isShared_4856_ == 0)
{
lean_ctor_set(v___x_4855_, 0, v_val_4867_);
v___x_4869_ = v___x_4855_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4873_; 
v_reuseFailAlloc_4873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4873_, 0, v_val_4867_);
v___x_4869_ = v_reuseFailAlloc_4873_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
lean_object* v___x_4871_; 
if (v_isShared_4835_ == 0)
{
lean_ctor_set(v___x_4834_, 0, v___x_4869_);
v___x_4871_ = v___x_4834_;
goto v_reusejp_4870_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4869_);
v___x_4871_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4870_;
}
v_reusejp_4870_:
{
return v___x_4871_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4876_; lean_object* v___x_4878_; uint8_t v_isShared_4879_; uint8_t v_isSharedCheck_4883_; 
lean_dec_ref(v_h_4802_);
lean_dec_ref(v_s_4801_);
v_a_4876_ = lean_ctor_get(v___x_4831_, 0);
v_isSharedCheck_4883_ = !lean_is_exclusive(v___x_4831_);
if (v_isSharedCheck_4883_ == 0)
{
v___x_4878_ = v___x_4831_;
v_isShared_4879_ = v_isSharedCheck_4883_;
goto v_resetjp_4877_;
}
else
{
lean_inc(v_a_4876_);
lean_dec(v___x_4831_);
v___x_4878_ = lean_box(0);
v_isShared_4879_ = v_isSharedCheck_4883_;
goto v_resetjp_4877_;
}
v_resetjp_4877_:
{
lean_object* v___x_4881_; 
if (v_isShared_4879_ == 0)
{
v___x_4881_ = v___x_4878_;
goto v_reusejp_4880_;
}
else
{
lean_object* v_reuseFailAlloc_4882_; 
v_reuseFailAlloc_4882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4882_, 0, v_a_4876_);
v___x_4881_ = v_reuseFailAlloc_4882_;
goto v_reusejp_4880_;
}
v_reusejp_4880_:
{
return v___x_4881_;
}
}
}
}
else
{
lean_object* v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; lean_object* v___x_4888_; lean_object* v___x_4890_; 
lean_dec_ref(v_path_4804_);
lean_dec_ref(v_s_4801_);
v___x_4884_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4885_ = lean_string_append(v___x_4884_, v_h_4802_);
lean_dec_ref(v_h_4802_);
v___x_4886_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__2));
v___x_4887_ = lean_string_append(v___x_4885_, v___x_4886_);
v___x_4888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4888_, 0, v___x_4887_);
if (v_isShared_4828_ == 0)
{
lean_ctor_set_tag(v___x_4827_, 0);
lean_ctor_set(v___x_4827_, 0, v___x_4888_);
v___x_4890_ = v___x_4827_;
goto v_reusejp_4889_;
}
else
{
lean_object* v_reuseFailAlloc_4891_; 
v_reuseFailAlloc_4891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4891_, 0, v___x_4888_);
v___x_4890_ = v_reuseFailAlloc_4891_;
goto v_reusejp_4889_;
}
v_reusejp_4889_:
{
return v___x_4890_;
}
}
}
else
{
lean_object* v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4900_; 
lean_dec_ref(v_path_4804_);
lean_dec_ref(v_s_4801_);
v___x_4892_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___lam__0___closed__0));
v___x_4893_ = lean_string_append(v___x_4892_, v_h_4802_);
lean_dec_ref(v_h_4802_);
v___x_4894_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_4895_ = lean_string_append(v___x_4893_, v___x_4894_);
v___x_4896_ = lean_io_error_to_string(v_a_4825_);
v___x_4897_ = lean_string_append(v___x_4895_, v___x_4896_);
lean_dec_ref(v___x_4896_);
v___x_4898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4898_, 0, v___x_4897_);
if (v_isShared_4828_ == 0)
{
lean_ctor_set_tag(v___x_4827_, 0);
lean_ctor_set(v___x_4827_, 0, v___x_4898_);
v___x_4900_ = v___x_4827_;
goto v_reusejp_4899_;
}
else
{
lean_object* v_reuseFailAlloc_4901_; 
v_reuseFailAlloc_4901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4901_, 0, v___x_4898_);
v___x_4900_ = v_reuseFailAlloc_4901_;
goto v_reusejp_4899_;
}
v_reusejp_4899_:
{
return v___x_4900_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readBlob___boxed(lean_object* v_s_4903_, lean_object* v_h_4904_, lean_object* v_a_4905_){
_start:
{
lean_object* v_res_4906_; 
v_res_4906_ = l_Lake_Usage_Store_readBlob(v_s_4903_, v_h_4904_);
return v_res_4906_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes(lean_object* v_s_4907_, lean_object* v_bytes_4908_){
_start:
{
lean_object* v_h_4910_; lean_object* v___x_4911_; lean_object* v___x_4912_; 
v_h_4910_ = l_Lake_sha256Bytes(v_bytes_4908_);
lean_inc_ref(v_h_4910_);
v___x_4911_ = l_Lake_Usage_Store_casPath(v_s_4907_, v_h_4910_);
v___x_4912_ = l_Lake_Usage_writeBinAtomic(v___x_4911_, v_bytes_4908_);
if (lean_obj_tag(v___x_4912_) == 0)
{
lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4919_; 
v_isSharedCheck_4919_ = !lean_is_exclusive(v___x_4912_);
if (v_isSharedCheck_4919_ == 0)
{
lean_object* v_unused_4920_; 
v_unused_4920_ = lean_ctor_get(v___x_4912_, 0);
lean_dec(v_unused_4920_);
v___x_4914_ = v___x_4912_;
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
else
{
lean_dec(v___x_4912_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4915_ == 0)
{
lean_ctor_set(v___x_4914_, 0, v_h_4910_);
v___x_4917_ = v___x_4914_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4918_; 
v_reuseFailAlloc_4918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4918_, 0, v_h_4910_);
v___x_4917_ = v_reuseFailAlloc_4918_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
return v___x_4917_;
}
}
}
else
{
lean_object* v_a_4921_; lean_object* v___x_4923_; uint8_t v_isShared_4924_; uint8_t v_isSharedCheck_4928_; 
lean_dec_ref(v_h_4910_);
v_a_4921_ = lean_ctor_get(v___x_4912_, 0);
v_isSharedCheck_4928_ = !lean_is_exclusive(v___x_4912_);
if (v_isSharedCheck_4928_ == 0)
{
v___x_4923_ = v___x_4912_;
v_isShared_4924_ = v_isSharedCheck_4928_;
goto v_resetjp_4922_;
}
else
{
lean_inc(v_a_4921_);
lean_dec(v___x_4912_);
v___x_4923_ = lean_box(0);
v_isShared_4924_ = v_isSharedCheck_4928_;
goto v_resetjp_4922_;
}
v_resetjp_4922_:
{
lean_object* v___x_4926_; 
if (v_isShared_4924_ == 0)
{
v___x_4926_ = v___x_4923_;
goto v_reusejp_4925_;
}
else
{
lean_object* v_reuseFailAlloc_4927_; 
v_reuseFailAlloc_4927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4927_, 0, v_a_4921_);
v___x_4926_ = v_reuseFailAlloc_4927_;
goto v_reusejp_4925_;
}
v_reusejp_4925_:
{
return v___x_4926_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putBytes___boxed(lean_object* v_s_4929_, lean_object* v_bytes_4930_, lean_object* v_a_4931_){
_start:
{
lean_object* v_res_4932_; 
v_res_4932_ = l_Lake_Usage_Store_putBytes(v_s_4929_, v_bytes_4930_);
lean_dec_ref(v_bytes_4930_);
return v_res_4932_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile(lean_object* v_s_4933_, lean_object* v_path_4934_){
_start:
{
lean_object* v___x_4936_; 
v___x_4936_ = l_IO_FS_readBinFile(v_path_4934_);
if (lean_obj_tag(v___x_4936_) == 0)
{
lean_object* v_a_4937_; lean_object* v___x_4938_; 
v_a_4937_ = lean_ctor_get(v___x_4936_, 0);
lean_inc(v_a_4937_);
lean_dec_ref_known(v___x_4936_, 1);
v___x_4938_ = l_Lake_Usage_Store_putBytes(v_s_4933_, v_a_4937_);
lean_dec(v_a_4937_);
return v___x_4938_;
}
else
{
lean_object* v_a_4939_; lean_object* v___x_4941_; uint8_t v_isShared_4942_; uint8_t v_isSharedCheck_4946_; 
lean_dec_ref(v_s_4933_);
v_a_4939_ = lean_ctor_get(v___x_4936_, 0);
v_isSharedCheck_4946_ = !lean_is_exclusive(v___x_4936_);
if (v_isSharedCheck_4946_ == 0)
{
v___x_4941_ = v___x_4936_;
v_isShared_4942_ = v_isSharedCheck_4946_;
goto v_resetjp_4940_;
}
else
{
lean_inc(v_a_4939_);
lean_dec(v___x_4936_);
v___x_4941_ = lean_box(0);
v_isShared_4942_ = v_isSharedCheck_4946_;
goto v_resetjp_4940_;
}
v_resetjp_4940_:
{
lean_object* v___x_4944_; 
if (v_isShared_4942_ == 0)
{
v___x_4944_ = v___x_4941_;
goto v_reusejp_4943_;
}
else
{
lean_object* v_reuseFailAlloc_4945_; 
v_reuseFailAlloc_4945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4945_, 0, v_a_4939_);
v___x_4944_ = v_reuseFailAlloc_4945_;
goto v_reusejp_4943_;
}
v_reusejp_4943_:
{
return v___x_4944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_putFile___boxed(lean_object* v_s_4947_, lean_object* v_path_4948_, lean_object* v_a_4949_){
_start:
{
lean_object* v_res_4950_; 
v_res_4950_ = l_Lake_Usage_Store_putFile(v_s_4947_, v_path_4948_);
lean_dec_ref(v_path_4948_);
return v_res_4950_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore(lean_object* v_s_4951_, lean_object* v_h_4952_, lean_object* v_dest_4953_){
_start:
{
lean_object* v___x_4955_; 
v___x_4955_ = l_Lake_Usage_Store_readBlob(v_s_4951_, v_h_4952_);
if (lean_obj_tag(v___x_4955_) == 0)
{
lean_object* v_a_4956_; lean_object* v___x_4958_; uint8_t v_isShared_4959_; uint8_t v_isSharedCheck_4967_; 
v_a_4956_ = lean_ctor_get(v___x_4955_, 0);
v_isSharedCheck_4967_ = !lean_is_exclusive(v___x_4955_);
if (v_isSharedCheck_4967_ == 0)
{
v___x_4958_ = v___x_4955_;
v_isShared_4959_ = v_isSharedCheck_4967_;
goto v_resetjp_4957_;
}
else
{
lean_inc(v_a_4956_);
lean_dec(v___x_4955_);
v___x_4958_ = lean_box(0);
v_isShared_4959_ = v_isSharedCheck_4967_;
goto v_resetjp_4957_;
}
v_resetjp_4957_:
{
if (lean_obj_tag(v_a_4956_) == 0)
{
lean_object* v_a_4960_; lean_object* v___x_4961_; lean_object* v___x_4963_; 
lean_dec_ref(v_dest_4953_);
v_a_4960_ = lean_ctor_get(v_a_4956_, 0);
lean_inc(v_a_4960_);
lean_dec_ref_known(v_a_4956_, 1);
v___x_4961_ = lean_mk_io_user_error(v_a_4960_);
if (v_isShared_4959_ == 0)
{
lean_ctor_set_tag(v___x_4958_, 1);
lean_ctor_set(v___x_4958_, 0, v___x_4961_);
v___x_4963_ = v___x_4958_;
goto v_reusejp_4962_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v___x_4961_);
v___x_4963_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4962_;
}
v_reusejp_4962_:
{
return v___x_4963_;
}
}
else
{
lean_object* v_a_4965_; lean_object* v___x_4966_; 
lean_del_object(v___x_4958_);
v_a_4965_ = lean_ctor_get(v_a_4956_, 0);
lean_inc(v_a_4965_);
lean_dec_ref_known(v_a_4956_, 1);
v___x_4966_ = l_Lake_Usage_writeBinAtomic(v_dest_4953_, v_a_4965_);
lean_dec(v_a_4965_);
return v___x_4966_;
}
}
}
else
{
lean_object* v_a_4968_; lean_object* v___x_4970_; uint8_t v_isShared_4971_; uint8_t v_isSharedCheck_4975_; 
lean_dec_ref(v_dest_4953_);
v_a_4968_ = lean_ctor_get(v___x_4955_, 0);
v_isSharedCheck_4975_ = !lean_is_exclusive(v___x_4955_);
if (v_isSharedCheck_4975_ == 0)
{
v___x_4970_ = v___x_4955_;
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
else
{
lean_inc(v_a_4968_);
lean_dec(v___x_4955_);
v___x_4970_ = lean_box(0);
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
v_resetjp_4969_:
{
lean_object* v___x_4973_; 
if (v_isShared_4971_ == 0)
{
v___x_4973_ = v___x_4970_;
goto v_reusejp_4972_;
}
else
{
lean_object* v_reuseFailAlloc_4974_; 
v_reuseFailAlloc_4974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4974_, 0, v_a_4968_);
v___x_4973_ = v_reuseFailAlloc_4974_;
goto v_reusejp_4972_;
}
v_reusejp_4972_:
{
return v___x_4973_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_restore___boxed(lean_object* v_s_4976_, lean_object* v_h_4977_, lean_object* v_dest_4978_, lean_object* v_a_4979_){
_start:
{
lean_object* v_res_4980_; 
v_res_4980_ = l_Lake_Usage_Store_restore(v_s_4976_, v_h_4977_, v_dest_4978_);
return v_res_4980_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(lean_object* v_s_4984_, lean_object* v_identity_4985_){
_start:
{
lean_object* v___x_4987_; lean_object* v___x_4988_; 
lean_inc_ref(v_identity_4985_);
v___x_4987_ = l_Lake_Usage_Store_idxPath(v_s_4984_, v_identity_4985_);
v___x_4988_ = l_IO_FS_readFile(v___x_4987_);
lean_dec_ref(v___x_4987_);
if (lean_obj_tag(v___x_4988_) == 0)
{
lean_object* v_a_4989_; lean_object* v___x_4991_; uint8_t v_isShared_4992_; uint8_t v_isSharedCheck_5027_; 
v_a_4989_ = lean_ctor_get(v___x_4988_, 0);
v_isSharedCheck_5027_ = !lean_is_exclusive(v___x_4988_);
if (v_isSharedCheck_5027_ == 0)
{
v___x_4991_ = v___x_4988_;
v_isShared_4992_ = v_isSharedCheck_5027_;
goto v_resetjp_4990_;
}
else
{
lean_inc(v_a_4989_);
lean_dec(v___x_4988_);
v___x_4991_ = lean_box(0);
v_isShared_4992_ = v_isSharedCheck_5027_;
goto v_resetjp_4990_;
}
v_resetjp_4990_:
{
lean_object* v_a_4994_; lean_object* v___x_5004_; 
v___x_5004_ = l_Lean_Json_parse(v_a_4989_);
if (lean_obj_tag(v___x_5004_) == 0)
{
lean_object* v_a_5005_; 
v_a_5005_ = lean_ctor_get(v___x_5004_, 0);
lean_inc(v_a_5005_);
lean_dec_ref_known(v___x_5004_, 1);
v_a_4994_ = v_a_5005_;
goto v___jp_4993_;
}
else
{
lean_object* v_a_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5026_; 
v_a_5006_ = lean_ctor_get(v___x_5004_, 0);
v_isSharedCheck_5026_ = !lean_is_exclusive(v___x_5004_);
if (v_isSharedCheck_5026_ == 0)
{
v___x_5008_ = v___x_5004_;
v_isShared_5009_ = v_isSharedCheck_5026_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_a_5006_);
lean_dec(v___x_5004_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5026_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
lean_object* v___x_5010_; 
v___x_5010_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_SharedStore_readIndex_spec__0(v_a_5006_);
if (lean_obj_tag(v___x_5010_) == 0)
{
lean_object* v_a_5011_; 
lean_del_object(v___x_5008_);
v_a_5011_ = lean_ctor_get(v___x_5010_, 0);
lean_inc(v_a_5011_);
lean_dec_ref_known(v___x_5010_, 1);
v_a_4994_ = v_a_5011_;
goto v___jp_4993_;
}
else
{
lean_object* v_a_5012_; lean_object* v___x_5014_; uint8_t v_isShared_5015_; uint8_t v_isSharedCheck_5025_; 
lean_del_object(v___x_4991_);
lean_dec_ref(v_identity_4985_);
v_a_5012_ = lean_ctor_get(v___x_5010_, 0);
v_isSharedCheck_5025_ = !lean_is_exclusive(v___x_5010_);
if (v_isSharedCheck_5025_ == 0)
{
v___x_5014_ = v___x_5010_;
v_isShared_5015_ = v_isSharedCheck_5025_;
goto v_resetjp_5013_;
}
else
{
lean_inc(v_a_5012_);
lean_dec(v___x_5010_);
v___x_5014_ = lean_box(0);
v_isShared_5015_ = v_isSharedCheck_5025_;
goto v_resetjp_5013_;
}
v_resetjp_5013_:
{
lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5020_; 
v___x_5016_ = lean_unsigned_to_nat(0u);
v___x_5017_ = lean_unsigned_to_nat(16u);
v___x_5018_ = l_Array_extract___redArg(v_a_5012_, v___x_5016_, v___x_5017_);
lean_dec(v_a_5012_);
if (v_isShared_5015_ == 0)
{
lean_ctor_set(v___x_5014_, 0, v___x_5018_);
v___x_5020_ = v___x_5014_;
goto v_reusejp_5019_;
}
else
{
lean_object* v_reuseFailAlloc_5024_; 
v_reuseFailAlloc_5024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5024_, 0, v___x_5018_);
v___x_5020_ = v_reuseFailAlloc_5024_;
goto v_reusejp_5019_;
}
v_reusejp_5019_:
{
lean_object* v___x_5022_; 
if (v_isShared_5009_ == 0)
{
lean_ctor_set_tag(v___x_5008_, 0);
lean_ctor_set(v___x_5008_, 0, v___x_5020_);
v___x_5022_ = v___x_5008_;
goto v_reusejp_5021_;
}
else
{
lean_object* v_reuseFailAlloc_5023_; 
v_reuseFailAlloc_5023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5023_, 0, v___x_5020_);
v___x_5022_ = v_reuseFailAlloc_5023_;
goto v_reusejp_5021_;
}
v_reusejp_5021_:
{
return v___x_5022_;
}
}
}
}
}
}
v___jp_4993_:
{
lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5002_; 
v___x_4995_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_4996_ = lean_string_append(v___x_4995_, v_identity_4985_);
lean_dec_ref(v_identity_4985_);
v___x_4997_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_4998_ = lean_string_append(v___x_4996_, v___x_4997_);
v___x_4999_ = lean_string_append(v___x_4998_, v_a_4994_);
lean_dec_ref(v_a_4994_);
v___x_5000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5000_, 0, v___x_4999_);
if (v_isShared_4992_ == 0)
{
lean_ctor_set(v___x_4991_, 0, v___x_5000_);
v___x_5002_ = v___x_4991_;
goto v_reusejp_5001_;
}
else
{
lean_object* v_reuseFailAlloc_5003_; 
v_reuseFailAlloc_5003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5003_, 0, v___x_5000_);
v___x_5002_ = v_reuseFailAlloc_5003_;
goto v_reusejp_5001_;
}
v_reusejp_5001_:
{
return v___x_5002_;
}
}
}
}
else
{
lean_object* v_a_5028_; lean_object* v___x_5030_; uint8_t v_isShared_5031_; uint8_t v_isSharedCheck_5046_; 
v_a_5028_ = lean_ctor_get(v___x_4988_, 0);
v_isSharedCheck_5046_ = !lean_is_exclusive(v___x_4988_);
if (v_isSharedCheck_5046_ == 0)
{
v___x_5030_ = v___x_4988_;
v_isShared_5031_ = v_isSharedCheck_5046_;
goto v_resetjp_5029_;
}
else
{
lean_inc(v_a_5028_);
lean_dec(v___x_4988_);
v___x_5030_ = lean_box(0);
v_isShared_5031_ = v_isSharedCheck_5046_;
goto v_resetjp_5029_;
}
v_resetjp_5029_:
{
if (lean_obj_tag(v_a_5028_) == 11)
{
lean_object* v___x_5032_; lean_object* v___x_5034_; 
lean_dec_ref_known(v_a_5028_, 2);
lean_dec_ref(v_identity_4985_);
v___x_5032_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__1));
if (v_isShared_5031_ == 0)
{
lean_ctor_set_tag(v___x_5030_, 0);
lean_ctor_set(v___x_5030_, 0, v___x_5032_);
v___x_5034_ = v___x_5030_;
goto v_reusejp_5033_;
}
else
{
lean_object* v_reuseFailAlloc_5035_; 
v_reuseFailAlloc_5035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5035_, 0, v___x_5032_);
v___x_5034_ = v_reuseFailAlloc_5035_;
goto v_reusejp_5033_;
}
v_reusejp_5033_:
{
return v___x_5034_;
}
}
else
{
lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; lean_object* v___x_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; lean_object* v___x_5042_; lean_object* v___x_5044_; 
v___x_5036_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5037_ = lean_string_append(v___x_5036_, v_identity_4985_);
lean_dec_ref(v_identity_4985_);
v___x_5038_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5039_ = lean_string_append(v___x_5037_, v___x_5038_);
v___x_5040_ = lean_io_error_to_string(v_a_5028_);
v___x_5041_ = lean_string_append(v___x_5039_, v___x_5040_);
lean_dec_ref(v___x_5040_);
v___x_5042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5042_, 0, v___x_5041_);
if (v_isShared_5031_ == 0)
{
lean_ctor_set_tag(v___x_5030_, 0);
lean_ctor_set(v___x_5030_, 0, v___x_5042_);
v___x_5044_ = v___x_5030_;
goto v_reusejp_5043_;
}
else
{
lean_object* v_reuseFailAlloc_5045_; 
v_reuseFailAlloc_5045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5045_, 0, v___x_5042_);
v___x_5044_ = v_reuseFailAlloc_5045_;
goto v_reusejp_5043_;
}
v_reusejp_5043_:
{
return v___x_5044_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___boxed(lean_object* v_s_5047_, lean_object* v_identity_5048_, lean_object* v_a_5049_){
_start:
{
lean_object* v_res_5050_; 
v_res_5050_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5047_, v_identity_5048_);
return v_res_5050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(lean_object* v_as_5051_, size_t v_i_5052_, size_t v_stop_5053_, lean_object* v_b_5054_){
_start:
{
uint8_t v___x_5055_; 
v___x_5055_ = lean_usize_dec_eq(v_i_5052_, v_stop_5053_);
if (v___x_5055_ == 0)
{
lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; size_t v___x_5059_; size_t v___x_5060_; 
v___x_5056_ = lean_array_uget_borrowed(v_as_5051_, v_i_5052_);
v___x_5057_ = lean_box(0);
lean_inc(v___x_5056_);
v___x_5058_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_Memo_toolchainModule_x3f_importsOf_spec__0___redArg(v_b_5054_, v___x_5056_, v___x_5057_);
v___x_5059_ = ((size_t)1ULL);
v___x_5060_ = lean_usize_add(v_i_5052_, v___x_5059_);
v_i_5052_ = v___x_5060_;
v_b_5054_ = v___x_5058_;
goto _start;
}
else
{
return v_b_5054_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1___boxed(lean_object* v_as_5062_, lean_object* v_i_5063_, lean_object* v_stop_5064_, lean_object* v_b_5065_){
_start:
{
size_t v_i_boxed_5066_; size_t v_stop_boxed_5067_; lean_object* v_res_5068_; 
v_i_boxed_5066_ = lean_unbox_usize(v_i_5063_);
lean_dec(v_i_5063_);
v_stop_boxed_5067_ = lean_unbox_usize(v_stop_5064_);
lean_dec(v_stop_5064_);
v_res_5068_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v_as_5062_, v_i_boxed_5066_, v_stop_boxed_5067_, v_b_5065_);
lean_dec_ref(v_as_5062_);
return v_res_5068_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(lean_object* v_a_5069_, lean_object* v_as_5070_, size_t v_i_5071_, size_t v_stop_5072_){
_start:
{
uint8_t v___x_5073_; 
v___x_5073_ = lean_usize_dec_eq(v_i_5071_, v_stop_5072_);
if (v___x_5073_ == 0)
{
lean_object* v___x_5074_; uint8_t v___x_5075_; 
v___x_5074_ = lean_array_uget_borrowed(v_as_5070_, v_i_5071_);
v___x_5075_ = l_Lake_instBEqSha256_beq(v_a_5069_, v___x_5074_);
if (v___x_5075_ == 0)
{
size_t v___x_5076_; size_t v___x_5077_; 
v___x_5076_ = ((size_t)1ULL);
v___x_5077_ = lean_usize_add(v_i_5071_, v___x_5076_);
v_i_5071_ = v___x_5077_;
goto _start;
}
else
{
return v___x_5075_;
}
}
else
{
uint8_t v___x_5079_; 
v___x_5079_ = 0;
return v___x_5079_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0___boxed(lean_object* v_a_5080_, lean_object* v_as_5081_, lean_object* v_i_5082_, lean_object* v_stop_5083_){
_start:
{
size_t v_i_boxed_5084_; size_t v_stop_boxed_5085_; uint8_t v_res_5086_; lean_object* v_r_5087_; 
v_i_boxed_5084_ = lean_unbox_usize(v_i_5082_);
lean_dec(v_i_5082_);
v_stop_boxed_5085_ = lean_unbox_usize(v_stop_5083_);
lean_dec(v_stop_5083_);
v_res_5086_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5080_, v_as_5081_, v_i_boxed_5084_, v_stop_boxed_5085_);
lean_dec_ref(v_as_5081_);
lean_dec_ref(v_a_5080_);
v_r_5087_ = lean_box(v_res_5086_);
return v_r_5087_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(lean_object* v_as_5088_, lean_object* v_a_5089_){
_start:
{
lean_object* v___x_5090_; lean_object* v___x_5091_; uint8_t v___x_5092_; 
v___x_5090_ = lean_unsigned_to_nat(0u);
v___x_5091_ = lean_array_get_size(v_as_5088_);
v___x_5092_ = lean_nat_dec_lt(v___x_5090_, v___x_5091_);
if (v___x_5092_ == 0)
{
return v___x_5092_;
}
else
{
size_t v___x_5093_; size_t v___x_5094_; uint8_t v___x_5095_; 
v___x_5093_ = ((size_t)0ULL);
v___x_5094_ = lean_usize_of_nat(v___x_5091_);
v___x_5095_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Store_lookup_spec__0_spec__0(v_a_5089_, v_as_5088_, v___x_5093_, v___x_5094_);
return v___x_5095_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0___boxed(lean_object* v_as_5096_, lean_object* v_a_5097_){
_start:
{
uint8_t v_res_5098_; lean_object* v_r_5099_; 
v_res_5098_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v_as_5096_, v_a_5097_);
lean_dec_ref(v_a_5097_);
lean_dec_ref(v_as_5096_);
v_r_5099_ = lean_box(v_res_5098_);
return v_r_5099_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(lean_object* v___y_5100_, lean_object* v_as_5101_, size_t v_i_5102_, size_t v_stop_5103_, lean_object* v_b_5104_){
_start:
{
lean_object* v___y_5106_; uint8_t v___x_5110_; 
v___x_5110_ = lean_usize_dec_eq(v_i_5102_, v_stop_5103_);
if (v___x_5110_ == 0)
{
lean_object* v___x_5111_; uint8_t v___x_5112_; 
v___x_5111_ = lean_array_uget_borrowed(v_as_5101_, v_i_5102_);
v___x_5112_ = l_Array_contains___at___00Lake_Usage_Store_lookup_spec__0(v___y_5100_, v___x_5111_);
if (v___x_5112_ == 0)
{
lean_object* v___x_5113_; 
lean_inc(v___x_5111_);
v___x_5113_ = lean_array_push(v_b_5104_, v___x_5111_);
v___y_5106_ = v___x_5113_;
goto v___jp_5105_;
}
else
{
v___y_5106_ = v_b_5104_;
goto v___jp_5105_;
}
}
else
{
return v_b_5104_;
}
v___jp_5105_:
{
size_t v___x_5107_; size_t v___x_5108_; 
v___x_5107_ = ((size_t)1ULL);
v___x_5108_ = lean_usize_add(v_i_5102_, v___x_5107_);
v_i_5102_ = v___x_5108_;
v_b_5104_ = v___y_5106_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2___boxed(lean_object* v___y_5114_, lean_object* v_as_5115_, lean_object* v_i_5116_, lean_object* v_stop_5117_, lean_object* v_b_5118_){
_start:
{
size_t v_i_boxed_5119_; size_t v_stop_boxed_5120_; lean_object* v_res_5121_; 
v_i_boxed_5119_ = lean_unbox_usize(v_i_5116_);
lean_dec(v_i_5116_);
v_stop_boxed_5120_ = lean_unbox_usize(v_stop_5117_);
lean_dec(v_stop_5117_);
v_res_5121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5114_, v_as_5115_, v_i_boxed_5119_, v_stop_boxed_5120_, v_b_5118_);
lean_dec_ref(v_as_5115_);
lean_dec_ref(v___y_5114_);
return v_res_5121_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup(lean_object* v_s_5123_, lean_object* v_identity_5124_){
_start:
{
lean_object* v___x_5126_; lean_object* v_a_5127_; lean_object* v___y_5129_; lean_object* v___y_5130_; lean_object* v___y_5131_; lean_object* v___y_5132_; lean_object* v___y_5133_; lean_object* v_shared_x3f_5161_; 
lean_inc_ref(v_identity_5124_);
lean_inc_ref(v_s_5123_);
v___x_5126_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5123_, v_identity_5124_);
v_a_5127_ = lean_ctor_get(v___x_5126_, 0);
lean_inc(v_a_5127_);
v_shared_x3f_5161_ = lean_ctor_get(v_s_5123_, 4);
lean_inc(v_shared_x3f_5161_);
if (lean_obj_tag(v_shared_x3f_5161_) == 1)
{
lean_object* v___x_5163_; uint8_t v_isShared_5164_; uint8_t v_isSharedCheck_5226_; 
v_isSharedCheck_5226_ = !lean_is_exclusive(v___x_5126_);
if (v_isSharedCheck_5226_ == 0)
{
lean_object* v_unused_5227_; 
v_unused_5227_ = lean_ctor_get(v___x_5126_, 0);
lean_dec(v_unused_5227_);
v___x_5163_ = v___x_5126_;
v_isShared_5164_ = v_isSharedCheck_5226_;
goto v_resetjp_5162_;
}
else
{
lean_dec(v___x_5126_);
v___x_5163_ = lean_box(0);
v_isShared_5164_ = v_isSharedCheck_5226_;
goto v_resetjp_5162_;
}
v_resetjp_5162_:
{
lean_object* v_memo_5165_; lean_object* v_val_5166_; lean_object* v___x_5168_; uint8_t v_isShared_5169_; uint8_t v_isSharedCheck_5225_; 
v_memo_5165_ = lean_ctor_get(v_s_5123_, 2);
lean_inc_ref(v_memo_5165_);
v_val_5166_ = lean_ctor_get(v_shared_x3f_5161_, 0);
v_isSharedCheck_5225_ = !lean_is_exclusive(v_shared_x3f_5161_);
if (v_isSharedCheck_5225_ == 0)
{
v___x_5168_ = v_shared_x3f_5161_;
v_isShared_5169_ = v_isSharedCheck_5225_;
goto v_resetjp_5167_;
}
else
{
lean_inc(v_val_5166_);
lean_dec(v_shared_x3f_5161_);
v___x_5168_ = lean_box(0);
v_isShared_5169_ = v_isSharedCheck_5225_;
goto v_resetjp_5167_;
}
v_resetjp_5167_:
{
lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___y_5173_; lean_object* v___y_5181_; lean_object* v___y_5182_; lean_object* v___y_5183_; lean_object* v___y_5192_; 
v___x_5170_ = l_Lake_Usage_SharedStore_readIndex(v_val_5166_, v_identity_5124_);
lean_inc_ref(v___x_5170_);
v___x_5171_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_noteSharedRead___redArg(v_s_5123_, v___x_5170_);
lean_dec_ref(v_s_5123_);
if (lean_obj_tag(v_a_5127_) == 0)
{
lean_object* v___x_5223_; 
v___x_5223_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___y_5192_ = v___x_5223_;
goto v___jp_5191_;
}
else
{
lean_object* v_a_5224_; 
v_a_5224_ = lean_ctor_get(v_a_5127_, 0);
lean_inc(v_a_5224_);
v___y_5192_ = v_a_5224_;
goto v___jp_5191_;
}
v___jp_5172_:
{
lean_object* v___x_5175_; 
if (v_isShared_5169_ == 0)
{
lean_ctor_set_tag(v___x_5168_, 0);
lean_ctor_set(v___x_5168_, 0, v___y_5173_);
v___x_5175_ = v___x_5168_;
goto v_reusejp_5174_;
}
else
{
lean_object* v_reuseFailAlloc_5179_; 
v_reuseFailAlloc_5179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5179_, 0, v___y_5173_);
v___x_5175_ = v_reuseFailAlloc_5179_;
goto v_reusejp_5174_;
}
v_reusejp_5174_:
{
lean_object* v___x_5177_; 
if (v_isShared_5164_ == 0)
{
lean_ctor_set(v___x_5163_, 0, v___x_5175_);
v___x_5177_ = v___x_5163_;
goto v_reusejp_5176_;
}
else
{
lean_object* v_reuseFailAlloc_5178_; 
v_reuseFailAlloc_5178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5178_, 0, v___x_5175_);
v___x_5177_ = v_reuseFailAlloc_5178_;
goto v_reusejp_5176_;
}
v_reusejp_5176_:
{
return v___x_5177_;
}
}
}
v___jp_5180_:
{
lean_object* v_sharedOnly_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; uint8_t v___x_5187_; 
v_sharedOnly_5184_ = lean_ctor_get(v_memo_5165_, 26);
lean_inc(v_sharedOnly_5184_);
lean_dec_ref(v_memo_5165_);
v___x_5185_ = lean_st_ref_take(v_sharedOnly_5184_);
v___x_5186_ = lean_array_get_size(v___y_5183_);
v___x_5187_ = lean_nat_dec_lt(v___y_5181_, v___x_5186_);
if (v___x_5187_ == 0)
{
v___y_5129_ = v___y_5181_;
v___y_5130_ = v_sharedOnly_5184_;
v___y_5131_ = v___y_5183_;
v___y_5132_ = v___y_5182_;
v___y_5133_ = v___x_5185_;
goto v___jp_5128_;
}
else
{
size_t v___x_5188_; size_t v___x_5189_; lean_object* v___x_5190_; 
v___x_5188_ = ((size_t)0ULL);
v___x_5189_ = lean_usize_of_nat(v___x_5186_);
v___x_5190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__1(v___y_5183_, v___x_5188_, v___x_5189_, v___x_5185_);
v___y_5129_ = v___y_5181_;
v___y_5130_ = v_sharedOnly_5184_;
v___y_5131_ = v___y_5183_;
v___y_5132_ = v___y_5182_;
v___y_5133_ = v___x_5190_;
goto v___jp_5128_;
}
}
v___jp_5191_:
{
if (lean_obj_tag(v___x_5170_) == 0)
{
lean_object* v_a_5193_; lean_object* v___x_5195_; uint8_t v_isShared_5196_; uint8_t v_isSharedCheck_5213_; 
lean_dec_ref(v_memo_5165_);
v_a_5193_ = lean_ctor_get(v___x_5170_, 0);
v_isSharedCheck_5213_ = !lean_is_exclusive(v___x_5170_);
if (v_isSharedCheck_5213_ == 0)
{
v___x_5195_ = v___x_5170_;
v_isShared_5196_ = v_isSharedCheck_5213_;
goto v_resetjp_5194_;
}
else
{
lean_inc(v_a_5193_);
lean_dec(v___x_5170_);
v___x_5195_ = lean_box(0);
v_isShared_5196_ = v_isSharedCheck_5213_;
goto v_resetjp_5194_;
}
v_resetjp_5194_:
{
lean_object* v___x_5197_; lean_object* v___x_5198_; uint8_t v___x_5199_; 
v___x_5197_ = lean_array_get_size(v___y_5192_);
v___x_5198_ = lean_unsigned_to_nat(0u);
v___x_5199_ = lean_nat_dec_eq(v___x_5197_, v___x_5198_);
if (v___x_5199_ == 0)
{
lean_object* v___x_5201_; 
lean_dec(v_a_5193_);
lean_del_object(v___x_5168_);
lean_del_object(v___x_5163_);
lean_dec(v_a_5127_);
lean_dec_ref(v_identity_5124_);
if (v_isShared_5196_ == 0)
{
lean_ctor_set_tag(v___x_5195_, 1);
lean_ctor_set(v___x_5195_, 0, v___y_5192_);
v___x_5201_ = v___x_5195_;
goto v_reusejp_5200_;
}
else
{
lean_object* v_reuseFailAlloc_5203_; 
v_reuseFailAlloc_5203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5203_, 0, v___y_5192_);
v___x_5201_ = v_reuseFailAlloc_5203_;
goto v_reusejp_5200_;
}
v_reusejp_5200_:
{
lean_object* v___x_5202_; 
v___x_5202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5202_, 0, v___x_5201_);
return v___x_5202_;
}
}
else
{
lean_del_object(v___x_5195_);
lean_dec_ref(v___y_5192_);
if (lean_obj_tag(v_a_5127_) == 0)
{
lean_object* v_a_5204_; lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; 
lean_dec_ref(v_identity_5124_);
v_a_5204_ = lean_ctor_get(v_a_5127_, 0);
lean_inc(v_a_5204_);
lean_dec_ref_known(v_a_5127_, 1);
v___x_5205_ = ((lean_object*)(l_Lake_Usage_Store_lookup___closed__0));
v___x_5206_ = lean_string_append(v_a_5204_, v___x_5205_);
v___x_5207_ = lean_string_append(v___x_5206_, v_a_5193_);
lean_dec(v_a_5193_);
v___y_5173_ = v___x_5207_;
goto v___jp_5172_;
}
else
{
lean_object* v___x_5208_; lean_object* v___x_5209_; lean_object* v___x_5210_; lean_object* v___x_5211_; lean_object* v___x_5212_; 
lean_dec_ref_known(v_a_5127_, 1);
v___x_5208_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup___closed__0));
v___x_5209_ = lean_string_append(v___x_5208_, v_identity_5124_);
lean_dec_ref(v_identity_5124_);
v___x_5210_ = ((lean_object*)(l_Lake_Usage_Store_readBlob___closed__0));
v___x_5211_ = lean_string_append(v___x_5209_, v___x_5210_);
v___x_5212_ = lean_string_append(v___x_5211_, v_a_5193_);
lean_dec(v_a_5193_);
v___y_5173_ = v___x_5212_;
goto v___jp_5172_;
}
}
}
}
else
{
lean_object* v_a_5214_; lean_object* v_fst_5215_; lean_object* v___x_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; uint8_t v___x_5219_; 
lean_del_object(v___x_5168_);
lean_del_object(v___x_5163_);
lean_dec_ref(v_identity_5124_);
v_a_5214_ = lean_ctor_get(v___x_5170_, 0);
lean_inc(v_a_5214_);
lean_dec_ref_known(v___x_5170_, 1);
v_fst_5215_ = lean_ctor_get(v_a_5214_, 0);
lean_inc(v_fst_5215_);
lean_dec(v_a_5214_);
v___x_5216_ = lean_unsigned_to_nat(0u);
v___x_5217_ = lean_array_get_size(v_fst_5215_);
v___x_5218_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5219_ = lean_nat_dec_lt(v___x_5216_, v___x_5217_);
if (v___x_5219_ == 0)
{
lean_dec(v_fst_5215_);
v___y_5181_ = v___x_5216_;
v___y_5182_ = v___y_5192_;
v___y_5183_ = v___x_5218_;
goto v___jp_5180_;
}
else
{
size_t v___x_5220_; size_t v___x_5221_; lean_object* v___x_5222_; 
v___x_5220_ = ((size_t)0ULL);
v___x_5221_ = lean_usize_of_nat(v___x_5217_);
v___x_5222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Store_lookup_spec__2(v___y_5192_, v_fst_5215_, v___x_5220_, v___x_5221_, v___x_5218_);
lean_dec(v_fst_5215_);
v___y_5181_ = v___x_5216_;
v___y_5182_ = v___y_5192_;
v___y_5183_ = v___x_5222_;
goto v___jp_5180_;
}
}
}
}
}
}
else
{
lean_dec(v_shared_x3f_5161_);
lean_dec(v_a_5127_);
lean_dec_ref(v_identity_5124_);
lean_dec_ref(v_s_5123_);
return v___x_5126_;
}
v___jp_5128_:
{
lean_object* v___x_5134_; 
v___x_5134_ = lean_st_ref_put(v___y_5130_, v___y_5133_);
lean_dec(v___y_5130_);
if (lean_obj_tag(v_a_5127_) == 0)
{
lean_object* v___x_5135_; uint8_t v___x_5136_; 
lean_dec_ref(v___y_5132_);
v___x_5135_ = lean_array_get_size(v___y_5131_);
v___x_5136_ = lean_nat_dec_eq(v___x_5135_, v___y_5129_);
if (v___x_5136_ == 0)
{
lean_object* v___x_5138_; uint8_t v_isShared_5139_; uint8_t v_isSharedCheck_5146_; 
v_isSharedCheck_5146_ = !lean_is_exclusive(v_a_5127_);
if (v_isSharedCheck_5146_ == 0)
{
lean_object* v_unused_5147_; 
v_unused_5147_ = lean_ctor_get(v_a_5127_, 0);
lean_dec(v_unused_5147_);
v___x_5138_ = v_a_5127_;
v_isShared_5139_ = v_isSharedCheck_5146_;
goto v_resetjp_5137_;
}
else
{
lean_dec(v_a_5127_);
v___x_5138_ = lean_box(0);
v_isShared_5139_ = v_isSharedCheck_5146_;
goto v_resetjp_5137_;
}
v_resetjp_5137_:
{
lean_object* v___x_5140_; lean_object* v___x_5141_; lean_object* v___x_5143_; 
v___x_5140_ = lean_unsigned_to_nat(16u);
v___x_5141_ = l_Array_extract___redArg(v___y_5131_, v___y_5129_, v___x_5140_);
lean_dec_ref(v___y_5131_);
if (v_isShared_5139_ == 0)
{
lean_ctor_set_tag(v___x_5138_, 1);
lean_ctor_set(v___x_5138_, 0, v___x_5141_);
v___x_5143_ = v___x_5138_;
goto v_reusejp_5142_;
}
else
{
lean_object* v_reuseFailAlloc_5145_; 
v_reuseFailAlloc_5145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5145_, 0, v___x_5141_);
v___x_5143_ = v_reuseFailAlloc_5145_;
goto v_reusejp_5142_;
}
v_reusejp_5142_:
{
lean_object* v___x_5144_; 
v___x_5144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5144_, 0, v___x_5143_);
return v___x_5144_;
}
}
}
else
{
lean_object* v___x_5148_; 
lean_dec_ref(v___y_5131_);
lean_dec(v___y_5129_);
v___x_5148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5148_, 0, v_a_5127_);
return v___x_5148_;
}
}
else
{
lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5159_; 
v_isSharedCheck_5159_ = !lean_is_exclusive(v_a_5127_);
if (v_isSharedCheck_5159_ == 0)
{
lean_object* v_unused_5160_; 
v_unused_5160_ = lean_ctor_get(v_a_5127_, 0);
lean_dec(v_unused_5160_);
v___x_5150_ = v_a_5127_;
v_isShared_5151_ = v_isSharedCheck_5159_;
goto v_resetjp_5149_;
}
else
{
lean_dec(v_a_5127_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5159_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5156_; 
v___x_5152_ = l_Array_append___redArg(v___y_5132_, v___y_5131_);
lean_dec_ref(v___y_5131_);
v___x_5153_ = lean_unsigned_to_nat(16u);
v___x_5154_ = l_Array_extract___redArg(v___x_5152_, v___y_5129_, v___x_5153_);
lean_dec_ref(v___x_5152_);
if (v_isShared_5151_ == 0)
{
lean_ctor_set(v___x_5150_, 0, v___x_5154_);
v___x_5156_ = v___x_5150_;
goto v_reusejp_5155_;
}
else
{
lean_object* v_reuseFailAlloc_5158_; 
v_reuseFailAlloc_5158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5158_, 0, v___x_5154_);
v___x_5156_ = v_reuseFailAlloc_5158_;
goto v_reusejp_5155_;
}
v_reusejp_5155_:
{
lean_object* v___x_5157_; 
v___x_5157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5157_, 0, v___x_5156_);
return v___x_5157_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_lookup___boxed(lean_object* v_s_5228_, lean_object* v_identity_5229_, lean_object* v_a_5230_){
_start:
{
lean_object* v_res_5231_; 
v_res_5231_ = l_Lake_Usage_Store_lookup(v_s_5228_, v_identity_5229_);
return v_res_5231_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_5232_, lean_object* v_i_5233_, lean_object* v_k_5234_){
_start:
{
lean_object* v___x_5235_; uint8_t v___x_5236_; 
v___x_5235_ = lean_array_get_size(v_keys_5232_);
v___x_5236_ = lean_nat_dec_lt(v_i_5233_, v___x_5235_);
if (v___x_5236_ == 0)
{
lean_dec(v_i_5233_);
return v___x_5236_;
}
else
{
lean_object* v_k_x27_5237_; uint8_t v___x_5238_; 
v_k_x27_5237_ = lean_array_fget_borrowed(v_keys_5232_, v_i_5233_);
v___x_5238_ = lean_string_dec_eq(v_k_5234_, v_k_x27_5237_);
if (v___x_5238_ == 0)
{
lean_object* v___x_5239_; lean_object* v___x_5240_; 
v___x_5239_ = lean_unsigned_to_nat(1u);
v___x_5240_ = lean_nat_add(v_i_5233_, v___x_5239_);
lean_dec(v_i_5233_);
v_i_5233_ = v___x_5240_;
goto _start;
}
else
{
lean_dec(v_i_5233_);
return v___x_5236_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_5242_, lean_object* v_i_5243_, lean_object* v_k_5244_){
_start:
{
uint8_t v_res_5245_; lean_object* v_r_5246_; 
v_res_5245_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5242_, v_i_5243_, v_k_5244_);
lean_dec_ref(v_k_5244_);
lean_dec_ref(v_keys_5242_);
v_r_5246_ = lean_box(v_res_5245_);
return v_r_5246_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(lean_object* v_x_5247_, size_t v_x_5248_, lean_object* v_x_5249_){
_start:
{
if (lean_obj_tag(v_x_5247_) == 0)
{
lean_object* v_es_5250_; lean_object* v___x_5251_; size_t v___x_5252_; size_t v___x_5253_; lean_object* v_j_5254_; lean_object* v___x_5255_; 
v_es_5250_ = lean_ctor_get(v_x_5247_, 0);
v___x_5251_ = lean_box(2);
v___x_5252_ = ((size_t)31ULL);
v___x_5253_ = lean_usize_land(v_x_5248_, v___x_5252_);
v_j_5254_ = lean_usize_to_nat(v___x_5253_);
v___x_5255_ = lean_array_get_borrowed(v___x_5251_, v_es_5250_, v_j_5254_);
lean_dec(v_j_5254_);
switch(lean_obj_tag(v___x_5255_))
{
case 0:
{
lean_object* v_key_5256_; uint8_t v___x_5257_; 
v_key_5256_ = lean_ctor_get(v___x_5255_, 0);
v___x_5257_ = lean_string_dec_eq(v_x_5249_, v_key_5256_);
return v___x_5257_;
}
case 1:
{
lean_object* v_node_5258_; size_t v___x_5259_; size_t v___x_5260_; 
v_node_5258_ = lean_ctor_get(v___x_5255_, 0);
v___x_5259_ = ((size_t)5ULL);
v___x_5260_ = lean_usize_shift_right(v_x_5248_, v___x_5259_);
v_x_5247_ = v_node_5258_;
v_x_5248_ = v___x_5260_;
goto _start;
}
default: 
{
uint8_t v___x_5262_; 
v___x_5262_ = 0;
return v___x_5262_;
}
}
}
else
{
lean_object* v_ks_5263_; lean_object* v___x_5264_; uint8_t v___x_5265_; 
v_ks_5263_ = lean_ctor_get(v_x_5247_, 0);
v___x_5264_ = lean_unsigned_to_nat(0u);
v___x_5265_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_ks_5263_, v___x_5264_, v_x_5249_);
return v___x_5265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg___boxed(lean_object* v_x_5266_, lean_object* v_x_5267_, lean_object* v_x_5268_){
_start:
{
size_t v_x_284__boxed_5269_; uint8_t v_res_5270_; lean_object* v_r_5271_; 
v_x_284__boxed_5269_ = lean_unbox_usize(v_x_5267_);
lean_dec(v_x_5267_);
v_res_5270_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5266_, v_x_284__boxed_5269_, v_x_5268_);
lean_dec_ref(v_x_5268_);
lean_dec_ref(v_x_5266_);
v_r_5271_ = lean_box(v_res_5270_);
return v_r_5271_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(lean_object* v_x_5272_, lean_object* v_x_5273_){
_start:
{
uint64_t v___x_5274_; size_t v___x_5275_; uint8_t v___x_5276_; 
v___x_5274_ = lean_string_hash(v_x_5273_);
v___x_5275_ = lean_uint64_to_usize(v___x_5274_);
v___x_5276_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5272_, v___x_5275_, v_x_5273_);
return v___x_5276_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg___boxed(lean_object* v_x_5277_, lean_object* v_x_5278_){
_start:
{
uint8_t v_res_5279_; lean_object* v_r_5280_; 
v_res_5279_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5277_, v_x_5278_);
lean_dec_ref(v_x_5278_);
lean_dec_ref(v_x_5277_);
v_r_5280_ = lean_box(v_res_5279_);
return v_r_5280_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Store_holds(lean_object* v_s_5281_, lean_object* v_name_5282_){
_start:
{
lean_object* v_memo_5284_; lean_object* v_sharedOnly_5285_; lean_object* v___x_5286_; uint8_t v___x_5287_; 
v_memo_5284_ = lean_ctor_get(v_s_5281_, 2);
v_sharedOnly_5285_ = lean_ctor_get(v_memo_5284_, 26);
v___x_5286_ = lean_st_ref_get(v_sharedOnly_5285_);
v___x_5287_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v___x_5286_, v_name_5282_);
lean_dec(v___x_5286_);
if (v___x_5287_ == 0)
{
uint8_t v___x_5288_; 
v___x_5288_ = 0;
return v___x_5288_;
}
else
{
uint8_t v___x_5289_; 
v___x_5289_ = 1;
return v___x_5289_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_holds___boxed(lean_object* v_s_5290_, lean_object* v_name_5291_, lean_object* v_a_5292_){
_start:
{
uint8_t v_res_5293_; lean_object* v_r_5294_; 
v_res_5293_ = l_Lake_Usage_Store_holds(v_s_5290_, v_name_5291_);
lean_dec_ref(v_name_5291_);
lean_dec_ref(v_s_5290_);
v_r_5294_ = lean_box(v_res_5293_);
return v_r_5294_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(lean_object* v_00_u03b2_5295_, lean_object* v_x_5296_, lean_object* v_x_5297_){
_start:
{
uint8_t v___x_5298_; 
v___x_5298_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___redArg(v_x_5296_, v_x_5297_);
return v___x_5298_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0___boxed(lean_object* v_00_u03b2_5299_, lean_object* v_x_5300_, lean_object* v_x_5301_){
_start:
{
uint8_t v_res_5302_; lean_object* v_r_5303_; 
v_res_5302_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0(v_00_u03b2_5299_, v_x_5300_, v_x_5301_);
lean_dec_ref(v_x_5301_);
lean_dec_ref(v_x_5300_);
v_r_5303_ = lean_box(v_res_5302_);
return v_r_5303_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(lean_object* v_00_u03b2_5304_, lean_object* v_x_5305_, size_t v_x_5306_, lean_object* v_x_5307_){
_start:
{
uint8_t v___x_5308_; 
v___x_5308_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___redArg(v_x_5305_, v_x_5306_, v_x_5307_);
return v___x_5308_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0___boxed(lean_object* v_00_u03b2_5309_, lean_object* v_x_5310_, lean_object* v_x_5311_, lean_object* v_x_5312_){
_start:
{
size_t v_x_356__boxed_5313_; uint8_t v_res_5314_; lean_object* v_r_5315_; 
v_x_356__boxed_5313_ = lean_unbox_usize(v_x_5311_);
lean_dec(v_x_5311_);
v_res_5314_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0(v_00_u03b2_5309_, v_x_5310_, v_x_356__boxed_5313_, v_x_5312_);
lean_dec_ref(v_x_5312_);
lean_dec_ref(v_x_5310_);
v_r_5315_ = lean_box(v_res_5314_);
return v_r_5315_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_5316_, lean_object* v_keys_5317_, lean_object* v_vals_5318_, lean_object* v_heq_5319_, lean_object* v_i_5320_, lean_object* v_k_5321_){
_start:
{
uint8_t v___x_5322_; 
v___x_5322_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___redArg(v_keys_5317_, v_i_5320_, v_k_5321_);
return v___x_5322_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_5323_, lean_object* v_keys_5324_, lean_object* v_vals_5325_, lean_object* v_heq_5326_, lean_object* v_i_5327_, lean_object* v_k_5328_){
_start:
{
uint8_t v_res_5329_; lean_object* v_r_5330_; 
v_res_5329_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_Store_holds_spec__0_spec__0_spec__1(v_00_u03b2_5323_, v_keys_5324_, v_vals_5325_, v_heq_5326_, v_i_5327_, v_k_5328_);
lean_dec_ref(v_k_5328_);
lean_dec_ref(v_vals_5325_);
lean_dec_ref(v_keys_5324_);
v_r_5330_ = lean_box(v_res_5329_);
return v_r_5330_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept(lean_object* v_s_5331_, lean_object* v_name_5332_){
_start:
{
uint8_t v___x_5334_; uint8_t v___x_5335_; uint8_t v___x_5336_; 
v___x_5334_ = l_Lake_Usage_Store_holds(v_s_5331_, v_name_5332_);
v___x_5335_ = 1;
v___x_5336_ = l_Lake_Usage_instBEqEntryStore_beq(v___x_5334_, v___x_5335_);
if (v___x_5336_ == 0)
{
lean_object* v___x_5337_; 
v___x_5337_ = lean_box(0);
return v___x_5337_;
}
else
{
lean_object* v_memo_5338_; lean_object* v_keptShared_5339_; lean_object* v___x_5340_; lean_object* v___x_5341_; lean_object* v___x_5342_; lean_object* v___x_5343_; 
v_memo_5338_ = lean_ctor_get(v_s_5331_, 2);
v_keptShared_5339_ = lean_ctor_get(v_memo_5338_, 27);
v___x_5340_ = lean_st_ref_take(v_keptShared_5339_);
v___x_5341_ = lean_unsigned_to_nat(1u);
v___x_5342_ = lean_nat_add(v___x_5340_, v___x_5341_);
lean_dec(v___x_5340_);
v___x_5343_ = lean_st_ref_put(v_keptShared_5339_, v___x_5342_);
return v___x_5343_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_noteKept___boxed(lean_object* v_s_5344_, lean_object* v_name_5345_, lean_object* v_a_5346_){
_start:
{
lean_object* v_res_5347_; 
v_res_5347_ = l_Lake_Usage_Store_noteKept(v_s_5344_, v_name_5345_);
lean_dec_ref(v_name_5345_);
lean_dec_ref(v_s_5344_);
return v_res_5347_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl(lean_object* v_x_5348_){
_start:
{
lean_object* v___x_5349_; 
v___x_5349_ = lean_obj_tag_nat(v_x_5348_);
return v___x_5349_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorIdx___impl___boxed(lean_object* v_x_5350_){
_start:
{
lean_object* v_res_5351_; 
v_res_5351_ = l_Lake_Usage_EntryError_ctorIdx___impl(v_x_5350_);
lean_dec_ref(v_x_5350_);
return v_res_5351_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___redArg(lean_object* v_t_5352_, lean_object* v_k_5353_){
_start:
{
if (lean_obj_tag(v_t_5352_) == 0)
{
lean_object* v_why_5354_; lean_object* v___x_5355_; 
v_why_5354_ = lean_ctor_get(v_t_5352_, 0);
lean_inc_ref(v_why_5354_);
lean_dec_ref_known(v_t_5352_, 1);
v___x_5355_ = lean_apply_1(v_k_5353_, v_why_5354_);
return v___x_5355_;
}
else
{
lean_object* v_v_5356_; lean_object* v___x_5357_; 
v_v_5356_ = lean_ctor_get(v_t_5352_, 0);
lean_inc(v_v_5356_);
lean_dec_ref_known(v_t_5352_, 1);
v___x_5357_ = lean_apply_1(v_k_5353_, v_v_5356_);
return v___x_5357_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim(lean_object* v_motive_5358_, lean_object* v_ctorIdx_5359_, lean_object* v_t_5360_, lean_object* v_h_5361_, lean_object* v_k_5362_){
_start:
{
lean_object* v___x_5363_; 
v___x_5363_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5360_, v_k_5362_);
return v___x_5363_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_ctorElim___boxed(lean_object* v_motive_5364_, lean_object* v_ctorIdx_5365_, lean_object* v_t_5366_, lean_object* v_h_5367_, lean_object* v_k_5368_){
_start:
{
lean_object* v_res_5369_; 
v_res_5369_ = l_Lake_Usage_EntryError_ctorElim(v_motive_5364_, v_ctorIdx_5365_, v_t_5366_, v_h_5367_, v_k_5368_);
lean_dec(v_ctorIdx_5365_);
return v_res_5369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim___redArg(lean_object* v_t_5370_, lean_object* v_unreadable_5371_){
_start:
{
lean_object* v___x_5372_; 
v___x_5372_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5370_, v_unreadable_5371_);
return v___x_5372_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_unreadable_elim(lean_object* v_motive_5373_, lean_object* v_t_5374_, lean_object* v_h_5375_, lean_object* v_unreadable_5376_){
_start:
{
lean_object* v___x_5377_; 
v___x_5377_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5374_, v_unreadable_5376_);
return v___x_5377_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim___redArg(lean_object* v_t_5378_, lean_object* v_version_5379_){
_start:
{
lean_object* v___x_5380_; 
v___x_5380_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5378_, v_version_5379_);
return v___x_5380_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_EntryError_version_elim(lean_object* v_motive_5381_, lean_object* v_t_5382_, lean_object* v_h_5383_, lean_object* v_version_5384_){
_start:
{
lean_object* v___x_5385_; 
v___x_5385_ = l_Lake_Usage_EntryError_ctorElim___redArg(v_t_5382_, v_version_5384_);
return v___x_5385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(lean_object* v_j_5386_, lean_object* v_k_5387_){
_start:
{
lean_object* v___x_5388_; lean_object* v___x_5389_; 
v___x_5388_ = l_Lean_Json_getObjValD(v_j_5386_, v_k_5387_);
v___x_5389_ = l_Lean_Json_getNat_x3f(v___x_5388_);
return v___x_5389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0___boxed(lean_object* v_j_5390_, lean_object* v_k_5391_){
_start:
{
lean_object* v_res_5392_; 
v_res_5392_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_j_5390_, v_k_5391_);
lean_dec_ref(v_k_5391_);
return v_res_5392_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry(lean_object* v_s_5397_, lean_object* v_name_5398_){
_start:
{
lean_object* v___x_5400_; 
lean_inc_ref(v_name_5398_);
v___x_5400_ = l_Lake_Usage_Store_readBlob(v_s_5397_, v_name_5398_);
if (lean_obj_tag(v___x_5400_) == 0)
{
lean_object* v_a_5401_; lean_object* v___x_5403_; uint8_t v_isShared_5404_; uint8_t v_isSharedCheck_5497_; 
v_a_5401_ = lean_ctor_get(v___x_5400_, 0);
v_isSharedCheck_5497_ = !lean_is_exclusive(v___x_5400_);
if (v_isSharedCheck_5497_ == 0)
{
v___x_5403_ = v___x_5400_;
v_isShared_5404_ = v_isSharedCheck_5497_;
goto v_resetjp_5402_;
}
else
{
lean_inc(v_a_5401_);
lean_dec(v___x_5400_);
v___x_5403_ = lean_box(0);
v_isShared_5404_ = v_isSharedCheck_5497_;
goto v_resetjp_5402_;
}
v_resetjp_5402_:
{
if (lean_obj_tag(v_a_5401_) == 0)
{
lean_object* v_a_5405_; lean_object* v___x_5407_; uint8_t v_isShared_5408_; uint8_t v_isSharedCheck_5416_; 
lean_dec_ref(v_name_5398_);
v_a_5405_ = lean_ctor_get(v_a_5401_, 0);
v_isSharedCheck_5416_ = !lean_is_exclusive(v_a_5401_);
if (v_isSharedCheck_5416_ == 0)
{
v___x_5407_ = v_a_5401_;
v_isShared_5408_ = v_isSharedCheck_5416_;
goto v_resetjp_5406_;
}
else
{
lean_inc(v_a_5405_);
lean_dec(v_a_5401_);
v___x_5407_ = lean_box(0);
v_isShared_5408_ = v_isSharedCheck_5416_;
goto v_resetjp_5406_;
}
v_resetjp_5406_:
{
lean_object* v___x_5409_; lean_object* v___x_5411_; 
v___x_5409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5409_, 0, v_a_5405_);
if (v_isShared_5408_ == 0)
{
lean_ctor_set(v___x_5407_, 0, v___x_5409_);
v___x_5411_ = v___x_5407_;
goto v_reusejp_5410_;
}
else
{
lean_object* v_reuseFailAlloc_5415_; 
v_reuseFailAlloc_5415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5415_, 0, v___x_5409_);
v___x_5411_ = v_reuseFailAlloc_5415_;
goto v_reusejp_5410_;
}
v_reusejp_5410_:
{
lean_object* v___x_5413_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 0, v___x_5411_);
v___x_5413_ = v___x_5403_;
goto v_reusejp_5412_;
}
else
{
lean_object* v_reuseFailAlloc_5414_; 
v_reuseFailAlloc_5414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5414_, 0, v___x_5411_);
v___x_5413_ = v_reuseFailAlloc_5414_;
goto v_reusejp_5412_;
}
v_reusejp_5412_:
{
return v___x_5413_;
}
}
}
}
else
{
lean_object* v_a_5417_; lean_object* v___x_5419_; uint8_t v_isShared_5420_; uint8_t v_isSharedCheck_5496_; 
v_a_5417_ = lean_ctor_get(v_a_5401_, 0);
v_isSharedCheck_5496_ = !lean_is_exclusive(v_a_5401_);
if (v_isSharedCheck_5496_ == 0)
{
v___x_5419_ = v_a_5401_;
v_isShared_5420_ = v_isSharedCheck_5496_;
goto v_resetjp_5418_;
}
else
{
lean_inc(v_a_5417_);
lean_dec(v_a_5401_);
v___x_5419_ = lean_box(0);
v_isShared_5420_ = v_isSharedCheck_5496_;
goto v_resetjp_5418_;
}
v_resetjp_5418_:
{
uint8_t v___x_5421_; 
v___x_5421_ = lean_string_validate_utf8(v_a_5417_);
if (v___x_5421_ == 0)
{
lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; lean_object* v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5428_; 
lean_dec(v_a_5417_);
v___x_5422_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5423_ = lean_string_append(v___x_5422_, v_name_5398_);
lean_dec_ref(v_name_5398_);
v___x_5424_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__1));
v___x_5425_ = lean_string_append(v___x_5423_, v___x_5424_);
v___x_5426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5426_, 0, v___x_5425_);
if (v_isShared_5420_ == 0)
{
lean_ctor_set_tag(v___x_5419_, 0);
lean_ctor_set(v___x_5419_, 0, v___x_5426_);
v___x_5428_ = v___x_5419_;
goto v_reusejp_5427_;
}
else
{
lean_object* v_reuseFailAlloc_5432_; 
v_reuseFailAlloc_5432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5432_, 0, v___x_5426_);
v___x_5428_ = v_reuseFailAlloc_5432_;
goto v_reusejp_5427_;
}
v_reusejp_5427_:
{
lean_object* v___x_5430_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 0, v___x_5428_);
v___x_5430_ = v___x_5403_;
goto v_reusejp_5429_;
}
else
{
lean_object* v_reuseFailAlloc_5431_; 
v_reuseFailAlloc_5431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5431_, 0, v___x_5428_);
v___x_5430_ = v_reuseFailAlloc_5431_;
goto v_reusejp_5429_;
}
v_reusejp_5429_:
{
return v___x_5430_;
}
}
}
else
{
lean_object* v___x_5433_; lean_object* v___x_5434_; 
lean_del_object(v___x_5419_);
v___x_5433_ = lean_string_from_utf8_unchecked(v_a_5417_);
v___x_5434_ = l_Lean_Json_parse(v___x_5433_);
if (lean_obj_tag(v___x_5434_) == 0)
{
lean_object* v___x_5436_; uint8_t v_isShared_5437_; uint8_t v_isSharedCheck_5449_; 
v_isSharedCheck_5449_ = !lean_is_exclusive(v___x_5434_);
if (v_isSharedCheck_5449_ == 0)
{
lean_object* v_unused_5450_; 
v_unused_5450_ = lean_ctor_get(v___x_5434_, 0);
lean_dec(v_unused_5450_);
v___x_5436_ = v___x_5434_;
v_isShared_5437_ = v_isSharedCheck_5449_;
goto v_resetjp_5435_;
}
else
{
lean_dec(v___x_5434_);
v___x_5436_ = lean_box(0);
v_isShared_5437_ = v_isSharedCheck_5449_;
goto v_resetjp_5435_;
}
v_resetjp_5435_:
{
lean_object* v___x_5438_; lean_object* v___x_5439_; lean_object* v___x_5440_; lean_object* v___x_5441_; lean_object* v___x_5442_; lean_object* v___x_5444_; 
v___x_5438_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5439_ = lean_string_append(v___x_5438_, v_name_5398_);
lean_dec_ref(v_name_5398_);
v___x_5440_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__2));
v___x_5441_ = lean_string_append(v___x_5439_, v___x_5440_);
v___x_5442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5442_, 0, v___x_5441_);
if (v_isShared_5437_ == 0)
{
lean_ctor_set(v___x_5436_, 0, v___x_5442_);
v___x_5444_ = v___x_5436_;
goto v_reusejp_5443_;
}
else
{
lean_object* v_reuseFailAlloc_5448_; 
v_reuseFailAlloc_5448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5448_, 0, v___x_5442_);
v___x_5444_ = v_reuseFailAlloc_5448_;
goto v_reusejp_5443_;
}
v_reusejp_5443_:
{
lean_object* v___x_5446_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 0, v___x_5444_);
v___x_5446_ = v___x_5403_;
goto v_reusejp_5445_;
}
else
{
lean_object* v_reuseFailAlloc_5447_; 
v_reuseFailAlloc_5447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5447_, 0, v___x_5444_);
v___x_5446_ = v_reuseFailAlloc_5447_;
goto v_reusejp_5445_;
}
v_reusejp_5445_:
{
return v___x_5446_;
}
}
}
}
else
{
lean_object* v_a_5451_; lean_object* v___x_5482_; lean_object* v___x_5483_; 
v_a_5451_ = lean_ctor_get(v___x_5434_, 0);
lean_inc_n(v_a_5451_, 2);
lean_dec_ref_known(v___x_5434_, 1);
v___x_5482_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__3));
v___x_5483_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Store_readEntry_spec__0(v_a_5451_, v___x_5482_);
if (lean_obj_tag(v___x_5483_) == 1)
{
lean_object* v_a_5484_; lean_object* v___x_5486_; uint8_t v_isShared_5487_; uint8_t v_isSharedCheck_5495_; 
v_a_5484_ = lean_ctor_get(v___x_5483_, 0);
v_isSharedCheck_5495_ = !lean_is_exclusive(v___x_5483_);
if (v_isSharedCheck_5495_ == 0)
{
v___x_5486_ = v___x_5483_;
v_isShared_5487_ = v_isSharedCheck_5495_;
goto v_resetjp_5485_;
}
else
{
lean_inc(v_a_5484_);
lean_dec(v___x_5483_);
v___x_5486_ = lean_box(0);
v_isShared_5487_ = v_isSharedCheck_5495_;
goto v_resetjp_5485_;
}
v_resetjp_5485_:
{
lean_object* v___x_5488_; uint8_t v___x_5489_; 
v___x_5488_ = l_Lake_Usage_entryVersion;
v___x_5489_ = lean_nat_dec_eq(v_a_5484_, v___x_5488_);
if (v___x_5489_ == 0)
{
lean_object* v___x_5490_; lean_object* v___x_5492_; 
lean_dec(v_a_5451_);
lean_del_object(v___x_5403_);
lean_dec_ref(v_name_5398_);
v___x_5490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5490_, 0, v_a_5484_);
if (v_isShared_5487_ == 0)
{
lean_ctor_set_tag(v___x_5486_, 0);
lean_ctor_set(v___x_5486_, 0, v___x_5490_);
v___x_5492_ = v___x_5486_;
goto v_reusejp_5491_;
}
else
{
lean_object* v_reuseFailAlloc_5494_; 
v_reuseFailAlloc_5494_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_del_object(v___x_5486_);
lean_dec(v_a_5484_);
goto v___jp_5452_;
}
}
}
else
{
lean_dec_ref(v___x_5483_);
goto v___jp_5452_;
}
v___jp_5452_:
{
lean_object* v___x_5453_; 
v___x_5453_ = l_Lake_Usage_Entry_fromJson_x3f(v_a_5451_);
if (lean_obj_tag(v___x_5453_) == 0)
{
lean_object* v_a_5454_; lean_object* v___x_5456_; uint8_t v_isShared_5457_; uint8_t v_isSharedCheck_5470_; 
v_a_5454_ = lean_ctor_get(v___x_5453_, 0);
v_isSharedCheck_5470_ = !lean_is_exclusive(v___x_5453_);
if (v_isSharedCheck_5470_ == 0)
{
v___x_5456_ = v___x_5453_;
v_isShared_5457_ = v_isSharedCheck_5470_;
goto v_resetjp_5455_;
}
else
{
lean_inc(v_a_5454_);
lean_dec(v___x_5453_);
v___x_5456_ = lean_box(0);
v_isShared_5457_ = v_isSharedCheck_5470_;
goto v_resetjp_5455_;
}
v_resetjp_5455_:
{
lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___x_5461_; lean_object* v___x_5462_; lean_object* v___x_5463_; lean_object* v___x_5465_; 
v___x_5458_ = ((lean_object*)(l_Lake_Usage_Store_readEntry___closed__0));
v___x_5459_ = lean_string_append(v___x_5458_, v_name_5398_);
lean_dec_ref(v_name_5398_);
v___x_5460_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5461_ = lean_string_append(v___x_5459_, v___x_5460_);
v___x_5462_ = lean_string_append(v___x_5461_, v_a_5454_);
lean_dec(v_a_5454_);
v___x_5463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5463_, 0, v___x_5462_);
if (v_isShared_5457_ == 0)
{
lean_ctor_set(v___x_5456_, 0, v___x_5463_);
v___x_5465_ = v___x_5456_;
goto v_reusejp_5464_;
}
else
{
lean_object* v_reuseFailAlloc_5469_; 
v_reuseFailAlloc_5469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5469_, 0, v___x_5463_);
v___x_5465_ = v_reuseFailAlloc_5469_;
goto v_reusejp_5464_;
}
v_reusejp_5464_:
{
lean_object* v___x_5467_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 0, v___x_5465_);
v___x_5467_ = v___x_5403_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5468_; 
v_reuseFailAlloc_5468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5468_, 0, v___x_5465_);
v___x_5467_ = v_reuseFailAlloc_5468_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
return v___x_5467_;
}
}
}
}
else
{
lean_object* v_a_5471_; lean_object* v___x_5473_; uint8_t v_isShared_5474_; uint8_t v_isSharedCheck_5481_; 
lean_dec_ref(v_name_5398_);
v_a_5471_ = lean_ctor_get(v___x_5453_, 0);
v_isSharedCheck_5481_ = !lean_is_exclusive(v___x_5453_);
if (v_isSharedCheck_5481_ == 0)
{
v___x_5473_ = v___x_5453_;
v_isShared_5474_ = v_isSharedCheck_5481_;
goto v_resetjp_5472_;
}
else
{
lean_inc(v_a_5471_);
lean_dec(v___x_5453_);
v___x_5473_ = lean_box(0);
v_isShared_5474_ = v_isSharedCheck_5481_;
goto v_resetjp_5472_;
}
v_resetjp_5472_:
{
lean_object* v___x_5476_; 
if (v_isShared_5474_ == 0)
{
v___x_5476_ = v___x_5473_;
goto v_reusejp_5475_;
}
else
{
lean_object* v_reuseFailAlloc_5480_; 
v_reuseFailAlloc_5480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5480_, 0, v_a_5471_);
v___x_5476_ = v_reuseFailAlloc_5480_;
goto v_reusejp_5475_;
}
v_reusejp_5475_:
{
lean_object* v___x_5478_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 0, v___x_5476_);
v___x_5478_ = v___x_5403_;
goto v_reusejp_5477_;
}
else
{
lean_object* v_reuseFailAlloc_5479_; 
v_reuseFailAlloc_5479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5479_, 0, v___x_5476_);
v___x_5478_ = v_reuseFailAlloc_5479_;
goto v_reusejp_5477_;
}
v_reusejp_5477_:
{
return v___x_5478_;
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
lean_object* v_a_5498_; lean_object* v___x_5500_; uint8_t v_isShared_5501_; uint8_t v_isSharedCheck_5505_; 
lean_dec_ref(v_name_5398_);
v_a_5498_ = lean_ctor_get(v___x_5400_, 0);
v_isSharedCheck_5505_ = !lean_is_exclusive(v___x_5400_);
if (v_isSharedCheck_5505_ == 0)
{
v___x_5500_ = v___x_5400_;
v_isShared_5501_ = v_isSharedCheck_5505_;
goto v_resetjp_5499_;
}
else
{
lean_inc(v_a_5498_);
lean_dec(v___x_5400_);
v___x_5500_ = lean_box(0);
v_isShared_5501_ = v_isSharedCheck_5505_;
goto v_resetjp_5499_;
}
v_resetjp_5499_:
{
lean_object* v___x_5503_; 
if (v_isShared_5501_ == 0)
{
v___x_5503_ = v___x_5500_;
goto v_reusejp_5502_;
}
else
{
lean_object* v_reuseFailAlloc_5504_; 
v_reuseFailAlloc_5504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5504_, 0, v_a_5498_);
v___x_5503_ = v_reuseFailAlloc_5504_;
goto v_reusejp_5502_;
}
v_reusejp_5502_:
{
return v___x_5503_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readEntry___boxed(lean_object* v_s_5506_, lean_object* v_name_5507_, lean_object* v_a_5508_){
_start:
{
lean_object* v_res_5509_; 
v_res_5509_ = l_Lake_Usage_Store_readEntry(v_s_5506_, v_name_5507_);
return v_res_5509_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write(lean_object* v_s_5510_, lean_object* v_entry_5511_){
_start:
{
lean_object* v___x_5513_; lean_object* v___x_5514_; 
lean_inc_ref(v_entry_5511_);
v___x_5513_ = l_Lake_Usage_Entry_bytes(v_entry_5511_);
lean_inc_ref(v_s_5510_);
v___x_5514_ = l_Lake_Usage_Store_putBytes(v_s_5510_, v___x_5513_);
lean_dec_ref(v___x_5513_);
if (lean_obj_tag(v___x_5514_) == 0)
{
lean_object* v_a_5515_; lean_object* v_identity_5516_; lean_object* v___y_5518_; lean_object* v___y_5519_; lean_object* v___y_5520_; lean_object* v_old_5546_; lean_object* v___x_5557_; lean_object* v_a_5558_; 
v_a_5515_ = lean_ctor_get(v___x_5514_, 0);
lean_inc(v_a_5515_);
lean_dec_ref_known(v___x_5514_, 1);
v_identity_5516_ = lean_ctor_get(v_entry_5511_, 1);
lean_inc_ref_n(v_identity_5516_, 2);
lean_dec_ref(v_entry_5511_);
lean_inc_ref(v_s_5510_);
v___x_5557_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_localLookup(v_s_5510_, v_identity_5516_);
v_a_5558_ = lean_ctor_get(v___x_5557_, 0);
lean_inc(v_a_5558_);
lean_dec_ref(v___x_5557_);
if (lean_obj_tag(v_a_5558_) == 0)
{
lean_object* v___x_5559_; 
lean_dec_ref_known(v_a_5558_, 1);
v___x_5559_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v_old_5546_ = v___x_5559_;
goto v___jp_5545_;
}
else
{
lean_object* v_a_5560_; 
v_a_5560_ = lean_ctor_get(v_a_5558_, 0);
lean_inc(v_a_5560_);
lean_dec_ref_known(v_a_5558_, 1);
v_old_5546_ = v_a_5560_;
goto v___jp_5545_;
}
v___jp_5517_:
{
lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v___x_5525_; lean_object* v___x_5526_; lean_object* v___x_5527_; lean_object* v___x_5528_; 
v___x_5521_ = l_Array_append___redArg(v___y_5518_, v___y_5520_);
lean_dec_ref(v___y_5520_);
v___x_5522_ = lean_unsigned_to_nat(16u);
v___x_5523_ = l_Array_extract___redArg(v___x_5521_, v___y_5519_, v___x_5522_);
lean_dec_ref(v___x_5521_);
v___x_5524_ = l_Lake_Usage_Store_idxPath(v_s_5510_, v_identity_5516_);
v___x_5525_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__1(v___x_5523_);
v___x_5526_ = l_Lake_Usage_canonicalJson(v___x_5525_);
v___x_5527_ = lean_string_to_utf8(v___x_5526_);
v___x_5528_ = l_Lake_Usage_writeBinAtomic(v___x_5524_, v___x_5527_);
lean_dec_ref(v___x_5527_);
if (lean_obj_tag(v___x_5528_) == 0)
{
lean_object* v___x_5530_; uint8_t v_isShared_5531_; uint8_t v_isSharedCheck_5535_; 
v_isSharedCheck_5535_ = !lean_is_exclusive(v___x_5528_);
if (v_isSharedCheck_5535_ == 0)
{
lean_object* v_unused_5536_; 
v_unused_5536_ = lean_ctor_get(v___x_5528_, 0);
lean_dec(v_unused_5536_);
v___x_5530_ = v___x_5528_;
v_isShared_5531_ = v_isSharedCheck_5535_;
goto v_resetjp_5529_;
}
else
{
lean_dec(v___x_5528_);
v___x_5530_ = lean_box(0);
v_isShared_5531_ = v_isSharedCheck_5535_;
goto v_resetjp_5529_;
}
v_resetjp_5529_:
{
lean_object* v___x_5533_; 
if (v_isShared_5531_ == 0)
{
lean_ctor_set(v___x_5530_, 0, v_a_5515_);
v___x_5533_ = v___x_5530_;
goto v_reusejp_5532_;
}
else
{
lean_object* v_reuseFailAlloc_5534_; 
v_reuseFailAlloc_5534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5534_, 0, v_a_5515_);
v___x_5533_ = v_reuseFailAlloc_5534_;
goto v_reusejp_5532_;
}
v_reusejp_5532_:
{
return v___x_5533_;
}
}
}
else
{
lean_object* v_a_5537_; lean_object* v___x_5539_; uint8_t v_isShared_5540_; uint8_t v_isSharedCheck_5544_; 
lean_dec(v_a_5515_);
v_a_5537_ = lean_ctor_get(v___x_5528_, 0);
v_isSharedCheck_5544_ = !lean_is_exclusive(v___x_5528_);
if (v_isSharedCheck_5544_ == 0)
{
v___x_5539_ = v___x_5528_;
v_isShared_5540_ = v_isSharedCheck_5544_;
goto v_resetjp_5538_;
}
else
{
lean_inc(v_a_5537_);
lean_dec(v___x_5528_);
v___x_5539_ = lean_box(0);
v_isShared_5540_ = v_isSharedCheck_5544_;
goto v_resetjp_5538_;
}
v_resetjp_5538_:
{
lean_object* v___x_5542_; 
if (v_isShared_5540_ == 0)
{
v___x_5542_ = v___x_5539_;
goto v_reusejp_5541_;
}
else
{
lean_object* v_reuseFailAlloc_5543_; 
v_reuseFailAlloc_5543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5543_, 0, v_a_5537_);
v___x_5542_ = v_reuseFailAlloc_5543_;
goto v_reusejp_5541_;
}
v_reusejp_5541_:
{
return v___x_5542_;
}
}
}
}
v___jp_5545_:
{
lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; uint8_t v___x_5553_; 
v___x_5547_ = lean_unsigned_to_nat(1u);
v___x_5548_ = lean_mk_empty_array_with_capacity(v___x_5547_);
lean_inc(v_a_5515_);
v___x_5549_ = lean_array_push(v___x_5548_, v_a_5515_);
v___x_5550_ = lean_unsigned_to_nat(0u);
v___x_5551_ = lean_array_get_size(v_old_5546_);
v___x_5552_ = ((lean_object*)(l_Lake_Usage_Memo_toolchainModule_x3f___lam__1___closed__0));
v___x_5553_ = lean_nat_dec_lt(v___x_5550_, v___x_5551_);
if (v___x_5553_ == 0)
{
lean_dec_ref(v_old_5546_);
v___y_5518_ = v___x_5549_;
v___y_5519_ = v___x_5550_;
v___y_5520_ = v___x_5552_;
goto v___jp_5517_;
}
else
{
size_t v___x_5554_; size_t v___x_5555_; lean_object* v___x_5556_; 
v___x_5554_ = ((size_t)0ULL);
v___x_5555_ = lean_usize_of_nat(v___x_5551_);
v___x_5556_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_addToIndex_spec__3(v_a_5515_, v_old_5546_, v___x_5554_, v___x_5555_, v___x_5552_);
lean_dec_ref(v_old_5546_);
v___y_5518_ = v___x_5549_;
v___y_5519_ = v___x_5550_;
v___y_5520_ = v___x_5556_;
goto v___jp_5517_;
}
}
}
else
{
lean_dec_ref(v_entry_5511_);
lean_dec_ref(v_s_5510_);
return v___x_5514_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_write___boxed(lean_object* v_s_5561_, lean_object* v_entry_5562_, lean_object* v_a_5563_){
_start:
{
lean_object* v_res_5564_; 
v_res_5564_ = l_Lake_Usage_Store_write(v_s_5561_, v_entry_5562_);
return v_res_5564_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0(lean_object* v_filename_5565_, uint32_t v_osCode_5566_, lean_object* v_details_5567_){
_start:
{
lean_object* v___x_5569_; lean_object* v___x_5570_; 
v___x_5569_ = ((lean_object*)(l_Lake_Usage_SharedStore_getFile___closed__3));
v___x_5570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5570_, 0, v___x_5569_);
return v___x_5570_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__0___boxed(lean_object* v_filename_5571_, lean_object* v_osCode_5572_, lean_object* v_details_5573_, lean_object* v___y_5574_){
_start:
{
uint32_t v_osCode_2367__boxed_5575_; lean_object* v_res_5576_; 
v_osCode_2367__boxed_5575_ = lean_unbox_uint32(v_osCode_5572_);
lean_dec(v_osCode_5572_);
v_res_5576_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5571_, v_osCode_2367__boxed_5575_, v_details_5573_);
lean_dec_ref(v_details_5573_);
lean_dec(v_filename_5571_);
return v_res_5576_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1(lean_object* v___x_5577_, lean_object* v___x_5578_, lean_object* v_x_5579_){
_start:
{
lean_object* v___x_5581_; 
v___x_5581_ = l_Lake_removeFileIfExists(v___x_5577_);
if (lean_obj_tag(v___x_5581_) == 0)
{
lean_object* v___x_5583_; uint8_t v_isShared_5584_; uint8_t v_isSharedCheck_5588_; 
v_isSharedCheck_5588_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5588_ == 0)
{
lean_object* v_unused_5589_; 
v_unused_5589_ = lean_ctor_get(v___x_5581_, 0);
lean_dec(v_unused_5589_);
v___x_5583_ = v___x_5581_;
v_isShared_5584_ = v_isSharedCheck_5588_;
goto v_resetjp_5582_;
}
else
{
lean_dec(v___x_5581_);
v___x_5583_ = lean_box(0);
v_isShared_5584_ = v_isSharedCheck_5588_;
goto v_resetjp_5582_;
}
v_resetjp_5582_:
{
lean_object* v___x_5586_; 
if (v_isShared_5584_ == 0)
{
lean_ctor_set(v___x_5583_, 0, v___x_5578_);
v___x_5586_ = v___x_5583_;
goto v_reusejp_5585_;
}
else
{
lean_object* v_reuseFailAlloc_5587_; 
v_reuseFailAlloc_5587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5587_, 0, v___x_5578_);
v___x_5586_ = v_reuseFailAlloc_5587_;
goto v_reusejp_5585_;
}
v_reusejp_5585_:
{
return v___x_5586_;
}
}
}
else
{
lean_object* v___x_5591_; uint8_t v_isShared_5592_; uint8_t v_isSharedCheck_5596_; 
v_isSharedCheck_5596_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5596_ == 0)
{
lean_object* v_unused_5597_; 
v_unused_5597_ = lean_ctor_get(v___x_5581_, 0);
lean_dec(v_unused_5597_);
v___x_5591_ = v___x_5581_;
v_isShared_5592_ = v_isSharedCheck_5596_;
goto v_resetjp_5590_;
}
else
{
lean_dec(v___x_5581_);
v___x_5591_ = lean_box(0);
v_isShared_5592_ = v_isSharedCheck_5596_;
goto v_resetjp_5590_;
}
v_resetjp_5590_:
{
lean_object* v___x_5594_; 
if (v_isShared_5592_ == 0)
{
lean_ctor_set_tag(v___x_5591_, 0);
lean_ctor_set(v___x_5591_, 0, v___x_5578_);
v___x_5594_ = v___x_5591_;
goto v_reusejp_5593_;
}
else
{
lean_object* v_reuseFailAlloc_5595_; 
v_reuseFailAlloc_5595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5595_, 0, v___x_5578_);
v___x_5594_ = v_reuseFailAlloc_5595_;
goto v_reusejp_5593_;
}
v_reusejp_5593_:
{
return v___x_5594_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___lam__1___boxed(lean_object* v___x_5598_, lean_object* v___x_5599_, lean_object* v_x_5600_, lean_object* v___y_5601_){
_start:
{
lean_object* v_res_5602_; 
v_res_5602_ = l_Lake_Usage_Store_createLocalControl___lam__1(v___x_5598_, v___x_5599_, v_x_5600_);
lean_dec(v_x_5600_);
lean_dec_ref(v___x_5598_);
return v_res_5602_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(lean_object* v_as_5604_, size_t v_i_5605_, size_t v_stop_5606_, lean_object* v_b_5607_){
_start:
{
uint8_t v___x_5608_; 
v___x_5608_ = lean_usize_dec_eq(v_i_5605_, v_stop_5606_);
if (v___x_5608_ == 0)
{
uint8_t v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; size_t v___x_5615_; size_t v___x_5616_; 
v___x_5609_ = lean_byte_array_uget(v_as_5604_, v_i_5605_);
v___x_5610_ = lean_uint8_to_nat(v___x_5609_);
v___x_5611_ = l_Nat_reprFast(v___x_5610_);
v___x_5612_ = lean_string_append(v_b_5607_, v___x_5611_);
lean_dec_ref(v___x_5611_);
v___x_5613_ = ((lean_object*)(l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___closed__0));
v___x_5614_ = lean_string_append(v___x_5612_, v___x_5613_);
v___x_5615_ = ((size_t)1ULL);
v___x_5616_ = lean_usize_add(v_i_5605_, v___x_5615_);
v_i_5605_ = v___x_5616_;
v_b_5607_ = v___x_5614_;
goto _start;
}
else
{
return v_b_5607_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0___boxed(lean_object* v_as_5618_, lean_object* v_i_5619_, lean_object* v_stop_5620_, lean_object* v_b_5621_){
_start:
{
size_t v_i_boxed_5622_; size_t v_stop_boxed_5623_; lean_object* v_res_5624_; 
v_i_boxed_5622_ = lean_unbox_usize(v_i_5619_);
lean_dec(v_i_5619_);
v_stop_boxed_5623_ = lean_unbox_usize(v_stop_5620_);
lean_dec(v_stop_5620_);
v_res_5624_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_as_5618_, v_i_boxed_5622_, v_stop_boxed_5623_, v_b_5621_);
lean_dec_ref(v_as_5618_);
return v_res_5624_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl(lean_object* v_s_5629_, lean_object* v_c_5630_){
_start:
{
lean_object* v___y_5633_; lean_object* v_a_5634_; lean_object* v___y_5654_; lean_object* v_a_5655_; lean_object* v___y_5676_; lean_object* v___y_5677_; lean_object* v___x_5679_; lean_object* v___x_5680_; 
v___x_5679_ = l_Lake_Usage_Store_ctlPath(v_s_5629_);
lean_inc_ref(v___x_5679_);
v___x_5680_ = l_Lake_createParentDirs(v___x_5679_);
if (lean_obj_tag(v___x_5680_) == 0)
{
lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; size_t v___x_5684_; lean_object* v___x_5685_; 
lean_dec_ref_known(v___x_5680_, 1);
v___x_5681_ = l_Lake_Usage_Control_toJson(v_c_5630_);
v___x_5682_ = l_Lake_Usage_canonicalJson(v___x_5681_);
v___x_5683_ = lean_string_to_utf8(v___x_5682_);
v___x_5684_ = ((size_t)8ULL);
v___x_5685_ = lean_io_get_random_bytes(v___x_5684_);
if (lean_obj_tag(v___x_5685_) == 0)
{
lean_object* v_a_5686_; lean_object* v___y_5688_; lean_object* v___x_5722_; lean_object* v___x_5723_; lean_object* v___x_5724_; uint8_t v___x_5725_; 
v_a_5686_ = lean_ctor_get(v___x_5685_, 0);
lean_inc(v_a_5686_);
lean_dec_ref_known(v___x_5685_, 1);
v___x_5722_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___x_5723_ = lean_unsigned_to_nat(0u);
v___x_5724_ = lean_byte_array_size(v_a_5686_);
v___x_5725_ = lean_nat_dec_lt(v___x_5723_, v___x_5724_);
if (v___x_5725_ == 0)
{
lean_dec(v_a_5686_);
v___y_5688_ = v___x_5722_;
goto v___jp_5687_;
}
else
{
size_t v___x_5726_; size_t v___x_5727_; lean_object* v___x_5728_; 
v___x_5726_ = ((size_t)0ULL);
v___x_5727_ = lean_usize_of_nat(v___x_5724_);
v___x_5728_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_Store_createLocalControl_spec__0(v_a_5686_, v___x_5726_, v___x_5727_, v___x_5722_);
lean_dec(v_a_5686_);
v___y_5688_ = v___x_5728_;
goto v___jp_5687_;
}
v___jp_5687_:
{
uint32_t v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v___f_5699_; lean_object* v___x_5700_; 
v___x_5689_ = lean_io_process_get_pid();
v___x_5690_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__0));
lean_inc_ref(v___x_5679_);
v___x_5691_ = lean_string_append(v___x_5679_, v___x_5690_);
v___x_5692_ = lean_uint32_to_nat(v___x_5689_);
v___x_5693_ = l_Nat_reprFast(v___x_5692_);
v___x_5694_ = lean_string_append(v___x_5691_, v___x_5693_);
lean_dec_ref(v___x_5693_);
v___x_5695_ = ((lean_object*)(l_Lake_Usage_libRelPath___closed__0));
v___x_5696_ = lean_string_append(v___x_5694_, v___x_5695_);
v___x_5697_ = lean_string_append(v___x_5696_, v___y_5688_);
lean_dec_ref(v___y_5688_);
v___x_5698_ = lean_box(0);
lean_inc_ref(v___x_5697_);
v___f_5699_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_createLocalControl___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5699_, 0, v___x_5697_);
lean_closure_set(v___f_5699_, 1, v___x_5698_);
v___x_5700_ = l_IO_FS_writeBinFile(v___x_5697_, v___x_5683_);
if (lean_obj_tag(v___x_5700_) == 0)
{
lean_object* v___x_5701_; 
lean_dec_ref_known(v___x_5700_, 1);
v___x_5701_ = lean_io_hard_link(v___x_5697_, v___x_5679_);
lean_dec_ref(v___x_5697_);
if (lean_obj_tag(v___x_5701_) == 0)
{
lean_object* v___x_5702_; 
lean_dec_ref_known(v___x_5701_, 1);
lean_dec_ref(v___x_5683_);
lean_dec_ref(v___x_5679_);
v___x_5702_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_5654_ = v___f_5699_;
v_a_5655_ = v___x_5702_;
goto v___jp_5653_;
}
else
{
lean_object* v_a_5703_; 
v_a_5703_ = lean_ctor_get(v___x_5701_, 0);
lean_inc(v_a_5703_);
lean_dec_ref_known(v___x_5701_, 1);
if (lean_obj_tag(v_a_5703_) == 0)
{
lean_object* v_filename_5704_; uint32_t v_osCode_5705_; lean_object* v_details_5706_; lean_object* v___x_5707_; 
lean_dec_ref(v___x_5683_);
lean_dec_ref(v___x_5679_);
v_filename_5704_ = lean_ctor_get(v_a_5703_, 0);
lean_inc(v_filename_5704_);
v_osCode_5705_ = lean_ctor_get_uint32(v_a_5703_, sizeof(void*)*2);
v_details_5706_ = lean_ctor_get(v_a_5703_, 1);
lean_inc_ref(v_details_5706_);
lean_dec_ref_known(v_a_5703_, 2);
v___x_5707_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5704_, v_osCode_5705_, v_details_5706_);
lean_dec_ref(v_details_5706_);
lean_dec(v_filename_5704_);
v___y_5676_ = v___f_5699_;
v___y_5677_ = v___x_5707_;
goto v___jp_5675_;
}
else
{
uint8_t v___x_5708_; lean_object* v___x_5709_; 
lean_dec(v_a_5703_);
v___x_5708_ = 2;
v___x_5709_ = lean_io_prim_handle_mk(v___x_5679_, v___x_5708_);
lean_dec_ref(v___x_5679_);
if (lean_obj_tag(v___x_5709_) == 0)
{
lean_object* v_a_5710_; lean_object* v___x_5711_; 
v_a_5710_ = lean_ctor_get(v___x_5709_, 0);
lean_inc(v_a_5710_);
lean_dec_ref_known(v___x_5709_, 1);
v___x_5711_ = lean_io_prim_handle_write(v_a_5710_, v___x_5683_);
lean_dec_ref(v___x_5683_);
if (lean_obj_tag(v___x_5711_) == 0)
{
lean_object* v___x_5712_; 
lean_dec_ref_known(v___x_5711_, 1);
v___x_5712_ = lean_io_prim_handle_flush(v_a_5710_);
lean_dec(v_a_5710_);
if (lean_obj_tag(v___x_5712_) == 0)
{
lean_object* v___x_5713_; 
lean_dec_ref_known(v___x_5712_, 1);
v___x_5713_ = ((lean_object*)(l_Lake_Usage_Store_createLocalControl___closed__1));
v___y_5654_ = v___f_5699_;
v_a_5655_ = v___x_5713_;
goto v___jp_5653_;
}
else
{
lean_object* v_a_5714_; 
v_a_5714_ = lean_ctor_get(v___x_5712_, 0);
lean_inc(v_a_5714_);
lean_dec_ref_known(v___x_5712_, 1);
v___y_5633_ = v___f_5699_;
v_a_5634_ = v_a_5714_;
goto v___jp_5632_;
}
}
else
{
lean_object* v_a_5715_; 
lean_dec(v_a_5710_);
v_a_5715_ = lean_ctor_get(v___x_5711_, 0);
lean_inc(v_a_5715_);
lean_dec_ref_known(v___x_5711_, 1);
v___y_5633_ = v___f_5699_;
v_a_5634_ = v_a_5715_;
goto v___jp_5632_;
}
}
else
{
lean_object* v_a_5716_; 
lean_dec_ref(v___x_5683_);
v_a_5716_ = lean_ctor_get(v___x_5709_, 0);
lean_inc(v_a_5716_);
lean_dec_ref_known(v___x_5709_, 1);
if (lean_obj_tag(v_a_5716_) == 0)
{
lean_object* v_filename_5717_; uint32_t v_osCode_5718_; lean_object* v_details_5719_; lean_object* v___x_5720_; 
v_filename_5717_ = lean_ctor_get(v_a_5716_, 0);
lean_inc(v_filename_5717_);
v_osCode_5718_ = lean_ctor_get_uint32(v_a_5716_, sizeof(void*)*2);
v_details_5719_ = lean_ctor_get(v_a_5716_, 1);
lean_inc_ref(v_details_5719_);
lean_dec_ref_known(v_a_5716_, 2);
v___x_5720_ = l_Lake_Usage_Store_createLocalControl___lam__0(v_filename_5717_, v_osCode_5718_, v_details_5719_);
lean_dec_ref(v_details_5719_);
lean_dec(v_filename_5717_);
v___y_5676_ = v___f_5699_;
v___y_5677_ = v___x_5720_;
goto v___jp_5675_;
}
else
{
v___y_5633_ = v___f_5699_;
v_a_5634_ = v_a_5716_;
goto v___jp_5632_;
}
}
}
}
}
else
{
lean_object* v_a_5721_; 
lean_dec_ref(v___x_5697_);
lean_dec_ref(v___x_5683_);
lean_dec_ref(v___x_5679_);
v_a_5721_ = lean_ctor_get(v___x_5700_, 0);
lean_inc(v_a_5721_);
lean_dec_ref_known(v___x_5700_, 1);
v___y_5633_ = v___f_5699_;
v_a_5634_ = v_a_5721_;
goto v___jp_5632_;
}
}
}
else
{
lean_object* v_a_5729_; lean_object* v___x_5731_; uint8_t v_isShared_5732_; uint8_t v_isSharedCheck_5736_; 
lean_dec_ref(v___x_5683_);
lean_dec_ref(v___x_5679_);
v_a_5729_ = lean_ctor_get(v___x_5685_, 0);
v_isSharedCheck_5736_ = !lean_is_exclusive(v___x_5685_);
if (v_isSharedCheck_5736_ == 0)
{
v___x_5731_ = v___x_5685_;
v_isShared_5732_ = v_isSharedCheck_5736_;
goto v_resetjp_5730_;
}
else
{
lean_inc(v_a_5729_);
lean_dec(v___x_5685_);
v___x_5731_ = lean_box(0);
v_isShared_5732_ = v_isSharedCheck_5736_;
goto v_resetjp_5730_;
}
v_resetjp_5730_:
{
lean_object* v___x_5734_; 
if (v_isShared_5732_ == 0)
{
v___x_5734_ = v___x_5731_;
goto v_reusejp_5733_;
}
else
{
lean_object* v_reuseFailAlloc_5735_; 
v_reuseFailAlloc_5735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5735_, 0, v_a_5729_);
v___x_5734_ = v_reuseFailAlloc_5735_;
goto v_reusejp_5733_;
}
v_reusejp_5733_:
{
return v___x_5734_;
}
}
}
}
else
{
lean_object* v_a_5737_; lean_object* v___x_5739_; uint8_t v_isShared_5740_; uint8_t v_isSharedCheck_5744_; 
lean_dec_ref(v___x_5679_);
lean_dec_ref(v_c_5630_);
v_a_5737_ = lean_ctor_get(v___x_5680_, 0);
v_isSharedCheck_5744_ = !lean_is_exclusive(v___x_5680_);
if (v_isSharedCheck_5744_ == 0)
{
v___x_5739_ = v___x_5680_;
v_isShared_5740_ = v_isSharedCheck_5744_;
goto v_resetjp_5738_;
}
else
{
lean_inc(v_a_5737_);
lean_dec(v___x_5680_);
v___x_5739_ = lean_box(0);
v_isShared_5740_ = v_isSharedCheck_5744_;
goto v_resetjp_5738_;
}
v_resetjp_5738_:
{
lean_object* v___x_5742_; 
if (v_isShared_5740_ == 0)
{
v___x_5742_ = v___x_5739_;
goto v_reusejp_5741_;
}
else
{
lean_object* v_reuseFailAlloc_5743_; 
v_reuseFailAlloc_5743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5743_, 0, v_a_5737_);
v___x_5742_ = v_reuseFailAlloc_5743_;
goto v_reusejp_5741_;
}
v_reusejp_5741_:
{
return v___x_5742_;
}
}
}
v___jp_5632_:
{
lean_object* v___x_5635_; lean_object* v___x_5636_; 
v___x_5635_ = lean_box(0);
v___x_5636_ = lean_apply_2(v___y_5633_, v___x_5635_, lean_box(0));
if (lean_obj_tag(v___x_5636_) == 0)
{
lean_object* v___x_5638_; uint8_t v_isShared_5639_; uint8_t v_isSharedCheck_5643_; 
v_isSharedCheck_5643_ = !lean_is_exclusive(v___x_5636_);
if (v_isSharedCheck_5643_ == 0)
{
lean_object* v_unused_5644_; 
v_unused_5644_ = lean_ctor_get(v___x_5636_, 0);
lean_dec(v_unused_5644_);
v___x_5638_ = v___x_5636_;
v_isShared_5639_ = v_isSharedCheck_5643_;
goto v_resetjp_5637_;
}
else
{
lean_dec(v___x_5636_);
v___x_5638_ = lean_box(0);
v_isShared_5639_ = v_isSharedCheck_5643_;
goto v_resetjp_5637_;
}
v_resetjp_5637_:
{
lean_object* v___x_5641_; 
if (v_isShared_5639_ == 0)
{
lean_ctor_set_tag(v___x_5638_, 1);
lean_ctor_set(v___x_5638_, 0, v_a_5634_);
v___x_5641_ = v___x_5638_;
goto v_reusejp_5640_;
}
else
{
lean_object* v_reuseFailAlloc_5642_; 
v_reuseFailAlloc_5642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5642_, 0, v_a_5634_);
v___x_5641_ = v_reuseFailAlloc_5642_;
goto v_reusejp_5640_;
}
v_reusejp_5640_:
{
return v___x_5641_;
}
}
}
else
{
lean_object* v_a_5645_; lean_object* v___x_5647_; uint8_t v_isShared_5648_; uint8_t v_isSharedCheck_5652_; 
lean_dec(v_a_5634_);
v_a_5645_ = lean_ctor_get(v___x_5636_, 0);
v_isSharedCheck_5652_ = !lean_is_exclusive(v___x_5636_);
if (v_isSharedCheck_5652_ == 0)
{
v___x_5647_ = v___x_5636_;
v_isShared_5648_ = v_isSharedCheck_5652_;
goto v_resetjp_5646_;
}
else
{
lean_inc(v_a_5645_);
lean_dec(v___x_5636_);
v___x_5647_ = lean_box(0);
v_isShared_5648_ = v_isSharedCheck_5652_;
goto v_resetjp_5646_;
}
v_resetjp_5646_:
{
lean_object* v___x_5650_; 
if (v_isShared_5648_ == 0)
{
v___x_5650_ = v___x_5647_;
goto v_reusejp_5649_;
}
else
{
lean_object* v_reuseFailAlloc_5651_; 
v_reuseFailAlloc_5651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5651_, 0, v_a_5645_);
v___x_5650_ = v_reuseFailAlloc_5651_;
goto v_reusejp_5649_;
}
v_reusejp_5649_:
{
return v___x_5650_;
}
}
}
}
v___jp_5653_:
{
lean_object* v___x_5656_; lean_object* v___x_5657_; 
lean_inc_ref(v_a_5655_);
v___x_5656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5656_, 0, v_a_5655_);
v___x_5657_ = lean_apply_2(v___y_5654_, v___x_5656_, lean_box(0));
if (lean_obj_tag(v___x_5657_) == 0)
{
lean_object* v___x_5659_; uint8_t v_isShared_5660_; uint8_t v_isSharedCheck_5665_; 
v_isSharedCheck_5665_ = !lean_is_exclusive(v___x_5657_);
if (v_isSharedCheck_5665_ == 0)
{
lean_object* v_unused_5666_; 
v_unused_5666_ = lean_ctor_get(v___x_5657_, 0);
lean_dec(v_unused_5666_);
v___x_5659_ = v___x_5657_;
v_isShared_5660_ = v_isSharedCheck_5665_;
goto v_resetjp_5658_;
}
else
{
lean_dec(v___x_5657_);
v___x_5659_ = lean_box(0);
v_isShared_5660_ = v_isSharedCheck_5665_;
goto v_resetjp_5658_;
}
v_resetjp_5658_:
{
lean_object* v_a_5661_; lean_object* v___x_5663_; 
v_a_5661_ = lean_ctor_get(v_a_5655_, 0);
lean_inc(v_a_5661_);
lean_dec_ref(v_a_5655_);
if (v_isShared_5660_ == 0)
{
lean_ctor_set(v___x_5659_, 0, v_a_5661_);
v___x_5663_ = v___x_5659_;
goto v_reusejp_5662_;
}
else
{
lean_object* v_reuseFailAlloc_5664_; 
v_reuseFailAlloc_5664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5664_, 0, v_a_5661_);
v___x_5663_ = v_reuseFailAlloc_5664_;
goto v_reusejp_5662_;
}
v_reusejp_5662_:
{
return v___x_5663_;
}
}
}
else
{
lean_object* v_a_5667_; lean_object* v___x_5669_; uint8_t v_isShared_5670_; uint8_t v_isSharedCheck_5674_; 
lean_dec_ref(v_a_5655_);
v_a_5667_ = lean_ctor_get(v___x_5657_, 0);
v_isSharedCheck_5674_ = !lean_is_exclusive(v___x_5657_);
if (v_isSharedCheck_5674_ == 0)
{
v___x_5669_ = v___x_5657_;
v_isShared_5670_ = v_isSharedCheck_5674_;
goto v_resetjp_5668_;
}
else
{
lean_inc(v_a_5667_);
lean_dec(v___x_5657_);
v___x_5669_ = lean_box(0);
v_isShared_5670_ = v_isSharedCheck_5674_;
goto v_resetjp_5668_;
}
v_resetjp_5668_:
{
lean_object* v___x_5672_; 
if (v_isShared_5670_ == 0)
{
v___x_5672_ = v___x_5669_;
goto v_reusejp_5671_;
}
else
{
lean_object* v_reuseFailAlloc_5673_; 
v_reuseFailAlloc_5673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5673_, 0, v_a_5667_);
v___x_5672_ = v_reuseFailAlloc_5673_;
goto v_reusejp_5671_;
}
v_reusejp_5671_:
{
return v___x_5672_;
}
}
}
}
v___jp_5675_:
{
lean_object* v_a_5678_; 
v_a_5678_ = lean_ctor_get(v___y_5677_, 0);
lean_inc(v_a_5678_);
lean_dec_ref(v___y_5677_);
v___y_5654_ = v___y_5676_;
v_a_5655_ = v_a_5678_;
goto v___jp_5653_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_createLocalControl___boxed(lean_object* v_s_5745_, lean_object* v_c_5746_, lean_object* v_a_5747_){
_start:
{
lean_object* v_res_5748_; 
v_res_5748_ = l_Lake_Usage_Store_createLocalControl(v_s_5745_, v_c_5746_);
return v_res_5748_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2(void){
_start:
{
lean_object* v___x_5751_; lean_object* v___x_5752_; 
v___x_5751_ = ((lean_object*)(l_Lake_Usage_SharedStore_readControl___lam__0___closed__0));
v___x_5752_ = l_Lake_Usage_Control_toJson(v___x_5751_);
return v___x_5752_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3(void){
_start:
{
lean_object* v___x_5753_; lean_object* v___x_5754_; 
v___x_5753_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__2);
v___x_5754_ = l_Lake_Usage_canonicalJson(v___x_5753_);
return v___x_5754_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(lean_object* v_s_5758_){
_start:
{
lean_object* v_a_5761_; lean_object* v_val_5768_; lean_object* v_sharedError_x3f_5782_; 
v_sharedError_x3f_5782_ = lean_ctor_get(v_s_5758_, 5);
lean_inc(v_sharedError_x3f_5782_);
if (lean_obj_tag(v_sharedError_x3f_5782_) == 1)
{
lean_object* v_val_5783_; lean_object* v___x_5785_; uint8_t v_isShared_5786_; uint8_t v_isSharedCheck_5791_; 
lean_dec_ref(v_s_5758_);
v_val_5783_ = lean_ctor_get(v_sharedError_x3f_5782_, 0);
v_isSharedCheck_5791_ = !lean_is_exclusive(v_sharedError_x3f_5782_);
if (v_isSharedCheck_5791_ == 0)
{
v___x_5785_ = v_sharedError_x3f_5782_;
v_isShared_5786_ = v_isSharedCheck_5791_;
goto v_resetjp_5784_;
}
else
{
lean_inc(v_val_5783_);
lean_dec(v_sharedError_x3f_5782_);
v___x_5785_ = lean_box(0);
v_isShared_5786_ = v_isSharedCheck_5791_;
goto v_resetjp_5784_;
}
v_resetjp_5784_:
{
lean_object* v___x_5788_; 
if (v_isShared_5786_ == 0)
{
lean_ctor_set_tag(v___x_5785_, 0);
v___x_5788_ = v___x_5785_;
goto v_reusejp_5787_;
}
else
{
lean_object* v_reuseFailAlloc_5790_; 
v_reuseFailAlloc_5790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5790_, 0, v_val_5783_);
v___x_5788_ = v_reuseFailAlloc_5790_;
goto v_reusejp_5787_;
}
v_reusejp_5787_:
{
lean_object* v___x_5789_; 
v___x_5789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5789_, 0, v___x_5788_);
return v___x_5789_;
}
}
}
else
{
lean_object* v_shared_x3f_5792_; 
lean_dec(v_sharedError_x3f_5782_);
v_shared_x3f_5792_ = lean_ctor_get(v_s_5758_, 4);
lean_inc(v_shared_x3f_5792_);
if (lean_obj_tag(v_shared_x3f_5792_) == 1)
{
lean_object* v_val_5793_; lean_object* v___x_5795_; uint8_t v_isShared_5796_; uint8_t v_isSharedCheck_5823_; 
lean_dec_ref(v_s_5758_);
v_val_5793_ = lean_ctor_get(v_shared_x3f_5792_, 0);
v_isSharedCheck_5823_ = !lean_is_exclusive(v_shared_x3f_5792_);
if (v_isSharedCheck_5823_ == 0)
{
v___x_5795_ = v_shared_x3f_5792_;
v_isShared_5796_ = v_isSharedCheck_5823_;
goto v_resetjp_5794_;
}
else
{
lean_inc(v_val_5793_);
lean_dec(v_shared_x3f_5792_);
v___x_5795_ = lean_box(0);
v_isShared_5796_ = v_isSharedCheck_5823_;
goto v_resetjp_5794_;
}
v_resetjp_5794_:
{
lean_object* v___x_5797_; 
v___x_5797_ = l_Lake_Usage_SharedStore_readControl(v_val_5793_);
if (lean_obj_tag(v___x_5797_) == 0)
{
lean_object* v_a_5798_; lean_object* v___x_5800_; uint8_t v_isShared_5801_; uint8_t v_isSharedCheck_5810_; 
v_a_5798_ = lean_ctor_get(v___x_5797_, 0);
v_isSharedCheck_5810_ = !lean_is_exclusive(v___x_5797_);
if (v_isSharedCheck_5810_ == 0)
{
v___x_5800_ = v___x_5797_;
v_isShared_5801_ = v_isSharedCheck_5810_;
goto v_resetjp_5799_;
}
else
{
lean_inc(v_a_5798_);
lean_dec(v___x_5797_);
v___x_5800_ = lean_box(0);
v_isShared_5801_ = v_isSharedCheck_5810_;
goto v_resetjp_5799_;
}
v_resetjp_5799_:
{
lean_object* v___x_5802_; lean_object* v___x_5803_; lean_object* v___x_5805_; 
v___x_5802_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__1));
v___x_5803_ = lean_string_append(v___x_5802_, v_a_5798_);
lean_dec(v_a_5798_);
if (v_isShared_5801_ == 0)
{
lean_ctor_set(v___x_5800_, 0, v___x_5803_);
v___x_5805_ = v___x_5800_;
goto v_reusejp_5804_;
}
else
{
lean_object* v_reuseFailAlloc_5809_; 
v_reuseFailAlloc_5809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5809_, 0, v___x_5803_);
v___x_5805_ = v_reuseFailAlloc_5809_;
goto v_reusejp_5804_;
}
v_reusejp_5804_:
{
lean_object* v___x_5807_; 
if (v_isShared_5796_ == 0)
{
lean_ctor_set_tag(v___x_5795_, 0);
lean_ctor_set(v___x_5795_, 0, v___x_5805_);
v___x_5807_ = v___x_5795_;
goto v_reusejp_5806_;
}
else
{
lean_object* v_reuseFailAlloc_5808_; 
v_reuseFailAlloc_5808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5808_, 0, v___x_5805_);
v___x_5807_ = v_reuseFailAlloc_5808_;
goto v_reusejp_5806_;
}
v_reusejp_5806_:
{
return v___x_5807_;
}
}
}
}
else
{
lean_object* v_a_5811_; lean_object* v___x_5813_; uint8_t v_isShared_5814_; uint8_t v_isSharedCheck_5822_; 
v_a_5811_ = lean_ctor_get(v___x_5797_, 0);
v_isSharedCheck_5822_ = !lean_is_exclusive(v___x_5797_);
if (v_isSharedCheck_5822_ == 0)
{
v___x_5813_ = v___x_5797_;
v_isShared_5814_ = v_isSharedCheck_5822_;
goto v_resetjp_5812_;
}
else
{
lean_inc(v_a_5811_);
lean_dec(v___x_5797_);
v___x_5813_ = lean_box(0);
v_isShared_5814_ = v_isSharedCheck_5822_;
goto v_resetjp_5812_;
}
v_resetjp_5812_:
{
lean_object* v_fst_5815_; lean_object* v___x_5817_; 
v_fst_5815_ = lean_ctor_get(v_a_5811_, 0);
lean_inc(v_fst_5815_);
lean_dec(v_a_5811_);
if (v_isShared_5814_ == 0)
{
lean_ctor_set(v___x_5813_, 0, v_fst_5815_);
v___x_5817_ = v___x_5813_;
goto v_reusejp_5816_;
}
else
{
lean_object* v_reuseFailAlloc_5821_; 
v_reuseFailAlloc_5821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5821_, 0, v_fst_5815_);
v___x_5817_ = v_reuseFailAlloc_5821_;
goto v_reusejp_5816_;
}
v_reusejp_5816_:
{
lean_object* v___x_5819_; 
if (v_isShared_5796_ == 0)
{
lean_ctor_set_tag(v___x_5795_, 0);
lean_ctor_set(v___x_5795_, 0, v___x_5817_);
v___x_5819_ = v___x_5795_;
goto v_reusejp_5818_;
}
else
{
lean_object* v_reuseFailAlloc_5820_; 
v_reuseFailAlloc_5820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5820_, 0, v___x_5817_);
v___x_5819_ = v_reuseFailAlloc_5820_;
goto v_reusejp_5818_;
}
v_reusejp_5818_:
{
return v___x_5819_;
}
}
}
}
}
}
else
{
uint8_t v_createsControl_5824_; lean_object* v___x_5825_; lean_object* v___x_5826_; 
lean_dec(v_shared_x3f_5792_);
v_createsControl_5824_ = lean_ctor_get_uint8(v_s_5758_, sizeof(void*)*7);
lean_inc_ref(v_s_5758_);
v___x_5825_ = l_Lake_Usage_Store_ctlPath(v_s_5758_);
v___x_5826_ = l_IO_FS_readFile(v___x_5825_);
if (lean_obj_tag(v___x_5826_) == 0)
{
lean_object* v_a_5827_; 
lean_dec_ref(v___x_5825_);
lean_dec_ref(v_s_5758_);
v_a_5827_ = lean_ctor_get(v___x_5826_, 0);
lean_inc(v_a_5827_);
lean_dec_ref_known(v___x_5826_, 1);
v_val_5768_ = v_a_5827_;
goto v___jp_5767_;
}
else
{
lean_object* v_a_5828_; 
v_a_5828_ = lean_ctor_get(v___x_5826_, 0);
lean_inc(v_a_5828_);
lean_dec_ref_known(v___x_5826_, 1);
if (lean_obj_tag(v_a_5828_) == 11)
{
uint8_t v___x_5829_; 
lean_dec_ref_known(v_a_5828_, 2);
v___x_5829_ = 1;
if (v_createsControl_5824_ == 0)
{
lean_object* v___x_5830_; 
lean_dec_ref(v___x_5825_);
lean_dec_ref(v_s_5758_);
v___x_5830_ = lean_obj_once(&l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3, &l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3_once, _init_l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__3);
v_val_5768_ = v___x_5830_;
goto v___jp_5767_;
}
else
{
lean_object* v___x_5831_; 
v___x_5831_ = l_Lake_Usage_freshStoreId();
if (lean_obj_tag(v___x_5831_) == 0)
{
lean_object* v_a_5832_; lean_object* v___x_5834_; uint8_t v_isShared_5835_; uint8_t v_isSharedCheck_5859_; 
v_a_5832_ = lean_ctor_get(v___x_5831_, 0);
v_isSharedCheck_5859_ = !lean_is_exclusive(v___x_5831_);
if (v_isSharedCheck_5859_ == 0)
{
v___x_5834_ = v___x_5831_;
v_isShared_5835_ = v_isSharedCheck_5859_;
goto v_resetjp_5833_;
}
else
{
lean_inc(v_a_5832_);
lean_dec(v___x_5831_);
v___x_5834_ = lean_box(0);
v_isShared_5835_ = v_isSharedCheck_5859_;
goto v_resetjp_5833_;
}
v_resetjp_5833_:
{
lean_object* v___x_5836_; lean_object* v___x_5838_; 
v___x_5836_ = lean_unsigned_to_nat(0u);
if (v_isShared_5835_ == 0)
{
lean_ctor_set_tag(v___x_5834_, 1);
v___x_5838_ = v___x_5834_;
goto v_reusejp_5837_;
}
else
{
lean_object* v_reuseFailAlloc_5858_; 
v_reuseFailAlloc_5858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5858_, 0, v_a_5832_);
v___x_5838_ = v_reuseFailAlloc_5858_;
goto v_reusejp_5837_;
}
v_reusejp_5837_:
{
lean_object* v___x_5839_; lean_object* v___x_5840_; lean_object* v___x_5841_; 
v___x_5839_ = lean_box(0);
v___x_5840_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_5840_, 0, v___x_5836_);
lean_ctor_set(v___x_5840_, 1, v___x_5838_);
lean_ctor_set(v___x_5840_, 2, v___x_5839_);
lean_ctor_set(v___x_5840_, 3, v___x_5839_);
lean_ctor_set(v___x_5840_, 4, v___x_5839_);
lean_ctor_set(v___x_5840_, 5, v___x_5839_);
lean_ctor_set_uint8(v___x_5840_, sizeof(void*)*6, v___x_5829_);
lean_inc_ref(v___x_5840_);
v___x_5841_ = l_Lake_Usage_Store_createLocalControl(v_s_5758_, v___x_5840_);
if (lean_obj_tag(v___x_5841_) == 0)
{
lean_object* v_a_5842_; uint8_t v___x_5843_; 
v_a_5842_ = lean_ctor_get(v___x_5841_, 0);
lean_inc(v_a_5842_);
lean_dec_ref_known(v___x_5841_, 1);
v___x_5843_ = lean_unbox(v_a_5842_);
lean_dec(v_a_5842_);
if (v___x_5843_ == 0)
{
lean_object* v___x_5844_; 
lean_dec_ref_known(v___x_5840_, 6);
v___x_5844_ = l_IO_FS_readFile(v___x_5825_);
lean_dec_ref(v___x_5825_);
if (lean_obj_tag(v___x_5844_) == 0)
{
lean_object* v_a_5845_; 
v_a_5845_ = lean_ctor_get(v___x_5844_, 0);
lean_inc(v_a_5845_);
lean_dec_ref_known(v___x_5844_, 1);
v_val_5768_ = v_a_5845_;
goto v___jp_5767_;
}
else
{
lean_object* v_a_5846_; lean_object* v___x_5848_; uint8_t v_isShared_5849_; uint8_t v_isSharedCheck_5854_; 
v_a_5846_ = lean_ctor_get(v___x_5844_, 0);
v_isSharedCheck_5854_ = !lean_is_exclusive(v___x_5844_);
if (v_isSharedCheck_5854_ == 0)
{
v___x_5848_ = v___x_5844_;
v_isShared_5849_ = v_isSharedCheck_5854_;
goto v_resetjp_5847_;
}
else
{
lean_inc(v_a_5846_);
lean_dec(v___x_5844_);
v___x_5848_ = lean_box(0);
v_isShared_5849_ = v_isSharedCheck_5854_;
goto v_resetjp_5847_;
}
v_resetjp_5847_:
{
if (lean_obj_tag(v_a_5846_) == 11)
{
lean_object* v___x_5850_; lean_object* v___x_5852_; 
lean_dec_ref_known(v_a_5846_, 2);
v___x_5850_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__5));
if (v_isShared_5849_ == 0)
{
lean_ctor_set_tag(v___x_5848_, 0);
lean_ctor_set(v___x_5848_, 0, v___x_5850_);
v___x_5852_ = v___x_5848_;
goto v_reusejp_5851_;
}
else
{
lean_object* v_reuseFailAlloc_5853_; 
v_reuseFailAlloc_5853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5853_, 0, v___x_5850_);
v___x_5852_ = v_reuseFailAlloc_5853_;
goto v_reusejp_5851_;
}
v_reusejp_5851_:
{
return v___x_5852_;
}
}
else
{
lean_del_object(v___x_5848_);
v_a_5761_ = v_a_5846_;
goto v___jp_5760_;
}
}
}
}
else
{
lean_object* v___x_5855_; lean_object* v___x_5856_; 
lean_dec_ref(v___x_5825_);
v___x_5855_ = l_Lake_Usage_Control_toJson(v___x_5840_);
v___x_5856_ = l_Lake_Usage_canonicalJson(v___x_5855_);
v_val_5768_ = v___x_5856_;
goto v___jp_5767_;
}
}
else
{
lean_object* v_a_5857_; 
lean_dec_ref_known(v___x_5840_, 6);
lean_dec_ref(v___x_5825_);
v_a_5857_ = lean_ctor_get(v___x_5841_, 0);
lean_inc(v_a_5857_);
lean_dec_ref_known(v___x_5841_, 1);
v_a_5761_ = v_a_5857_;
goto v___jp_5760_;
}
}
}
}
else
{
lean_object* v_a_5860_; 
lean_dec_ref(v___x_5825_);
lean_dec_ref(v_s_5758_);
v_a_5860_ = lean_ctor_get(v___x_5831_, 0);
lean_inc(v_a_5860_);
lean_dec_ref_known(v___x_5831_, 1);
v_a_5761_ = v_a_5860_;
goto v___jp_5760_;
}
}
}
else
{
lean_dec_ref(v___x_5825_);
lean_dec_ref(v_s_5758_);
v_a_5761_ = v_a_5828_;
goto v___jp_5760_;
}
}
}
}
v___jp_5760_:
{
lean_object* v___x_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; lean_object* v___x_5765_; lean_object* v___x_5766_; 
v___x_5762_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___closed__0));
v___x_5763_ = lean_io_error_to_string(v_a_5761_);
v___x_5764_ = lean_string_append(v___x_5762_, v___x_5763_);
lean_dec_ref(v___x_5763_);
v___x_5765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5765_, 0, v___x_5764_);
v___x_5766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5766_, 0, v___x_5765_);
return v___x_5766_;
}
v___jp_5767_:
{
lean_object* v___x_5769_; 
v___x_5769_ = l_Lean_Json_parse(v_val_5768_);
if (lean_obj_tag(v___x_5769_) == 0)
{
lean_object* v_a_5770_; lean_object* v___x_5772_; uint8_t v_isShared_5773_; uint8_t v_isSharedCheck_5778_; 
v_a_5770_ = lean_ctor_get(v___x_5769_, 0);
v_isSharedCheck_5778_ = !lean_is_exclusive(v___x_5769_);
if (v_isSharedCheck_5778_ == 0)
{
v___x_5772_ = v___x_5769_;
v_isShared_5773_ = v_isSharedCheck_5778_;
goto v_resetjp_5771_;
}
else
{
lean_inc(v_a_5770_);
lean_dec(v___x_5769_);
v___x_5772_ = lean_box(0);
v_isShared_5773_ = v_isSharedCheck_5778_;
goto v_resetjp_5771_;
}
v_resetjp_5771_:
{
lean_object* v___x_5775_; 
if (v_isShared_5773_ == 0)
{
v___x_5775_ = v___x_5772_;
goto v_reusejp_5774_;
}
else
{
lean_object* v_reuseFailAlloc_5777_; 
v_reuseFailAlloc_5777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5777_, 0, v_a_5770_);
v___x_5775_ = v_reuseFailAlloc_5777_;
goto v_reusejp_5774_;
}
v_reusejp_5774_:
{
lean_object* v___x_5776_; 
v___x_5776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5776_, 0, v___x_5775_);
return v___x_5776_;
}
}
}
else
{
lean_object* v_a_5779_; lean_object* v___x_5780_; lean_object* v___x_5781_; 
v_a_5779_ = lean_ctor_get(v___x_5769_, 0);
lean_inc(v_a_5779_);
lean_dec_ref_known(v___x_5769_, 1);
v___x_5780_ = l_Lake_Usage_Control_fromJson_x3f(v_a_5779_);
v___x_5781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5781_, 0, v___x_5780_);
return v___x_5781_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl___boxed(lean_object* v_s_5861_, lean_object* v_a_5862_){
_start:
{
lean_object* v_res_5863_; 
v_res_5863_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_5861_);
return v_res_5863_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(lean_object* v_mutex_5864_, lean_object* v_k_5865_){
_start:
{
lean_object* v_ref_5867_; lean_object* v_mutex_5868_; lean_object* v___x_5869_; lean_object* v_r_5870_; 
v_ref_5867_ = lean_ctor_get(v_mutex_5864_, 0);
lean_inc(v_ref_5867_);
v_mutex_5868_ = lean_ctor_get(v_mutex_5864_, 1);
lean_inc(v_mutex_5868_);
lean_dec_ref(v_mutex_5864_);
v___x_5869_ = lean_io_basemutex_lock(v_mutex_5868_);
v_r_5870_ = lean_apply_2(v_k_5865_, v_ref_5867_, lean_box(0));
if (lean_obj_tag(v_r_5870_) == 0)
{
lean_object* v_a_5871_; lean_object* v___x_5873_; uint8_t v_isShared_5874_; uint8_t v_isSharedCheck_5879_; 
v_a_5871_ = lean_ctor_get(v_r_5870_, 0);
v_isSharedCheck_5879_ = !lean_is_exclusive(v_r_5870_);
if (v_isSharedCheck_5879_ == 0)
{
v___x_5873_ = v_r_5870_;
v_isShared_5874_ = v_isSharedCheck_5879_;
goto v_resetjp_5872_;
}
else
{
lean_inc(v_a_5871_);
lean_dec(v_r_5870_);
v___x_5873_ = lean_box(0);
v_isShared_5874_ = v_isSharedCheck_5879_;
goto v_resetjp_5872_;
}
v_resetjp_5872_:
{
lean_object* v___x_5875_; lean_object* v___x_5877_; 
v___x_5875_ = lean_io_basemutex_unlock(v_mutex_5868_);
lean_dec(v_mutex_5868_);
if (v_isShared_5874_ == 0)
{
v___x_5877_ = v___x_5873_;
goto v_reusejp_5876_;
}
else
{
lean_object* v_reuseFailAlloc_5878_; 
v_reuseFailAlloc_5878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5878_, 0, v_a_5871_);
v___x_5877_ = v_reuseFailAlloc_5878_;
goto v_reusejp_5876_;
}
v_reusejp_5876_:
{
return v___x_5877_;
}
}
}
else
{
lean_object* v_a_5880_; lean_object* v___x_5882_; uint8_t v_isShared_5883_; uint8_t v_isSharedCheck_5888_; 
v_a_5880_ = lean_ctor_get(v_r_5870_, 0);
v_isSharedCheck_5888_ = !lean_is_exclusive(v_r_5870_);
if (v_isSharedCheck_5888_ == 0)
{
v___x_5882_ = v_r_5870_;
v_isShared_5883_ = v_isSharedCheck_5888_;
goto v_resetjp_5881_;
}
else
{
lean_inc(v_a_5880_);
lean_dec(v_r_5870_);
v___x_5882_ = lean_box(0);
v_isShared_5883_ = v_isSharedCheck_5888_;
goto v_resetjp_5881_;
}
v_resetjp_5881_:
{
lean_object* v___x_5884_; lean_object* v___x_5886_; 
v___x_5884_ = lean_io_basemutex_unlock(v_mutex_5868_);
lean_dec(v_mutex_5868_);
if (v_isShared_5883_ == 0)
{
v___x_5886_ = v___x_5882_;
goto v_reusejp_5885_;
}
else
{
lean_object* v_reuseFailAlloc_5887_; 
v_reuseFailAlloc_5887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5887_, 0, v_a_5880_);
v___x_5886_ = v_reuseFailAlloc_5887_;
goto v_reusejp_5885_;
}
v_reusejp_5885_:
{
return v___x_5886_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg___boxed(lean_object* v_mutex_5889_, lean_object* v_k_5890_, lean_object* v___y_5891_){
_start:
{
lean_object* v_res_5892_; 
v_res_5892_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_5889_, v_k_5890_);
return v_res_5892_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(lean_object* v_00_u03b1_5893_, lean_object* v_00_u03b2_5894_, lean_object* v_mutex_5895_, lean_object* v_k_5896_){
_start:
{
lean_object* v___x_5898_; 
v___x_5898_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_mutex_5895_, v_k_5896_);
return v___x_5898_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___boxed(lean_object* v_00_u03b1_5899_, lean_object* v_00_u03b2_5900_, lean_object* v_mutex_5901_, lean_object* v_k_5902_, lean_object* v___y_5903_){
_start:
{
lean_object* v_res_5904_; 
v_res_5904_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0(v_00_u03b1_5899_, v_00_u03b2_5900_, v_mutex_5901_, v_k_5902_);
return v_res_5904_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0(lean_object* v_s_5905_, lean_object* v___y_5906_){
_start:
{
lean_object* v___x_5908_; 
v___x_5908_ = lean_st_ref_get(v___y_5906_);
if (lean_obj_tag(v___x_5908_) == 1)
{
lean_object* v_val_5909_; lean_object* v___x_5911_; uint8_t v_isShared_5912_; uint8_t v_isSharedCheck_5916_; 
lean_dec_ref(v_s_5905_);
v_val_5909_ = lean_ctor_get(v___x_5908_, 0);
v_isSharedCheck_5916_ = !lean_is_exclusive(v___x_5908_);
if (v_isSharedCheck_5916_ == 0)
{
v___x_5911_ = v___x_5908_;
v_isShared_5912_ = v_isSharedCheck_5916_;
goto v_resetjp_5910_;
}
else
{
lean_inc(v_val_5909_);
lean_dec(v___x_5908_);
v___x_5911_ = lean_box(0);
v_isShared_5912_ = v_isSharedCheck_5916_;
goto v_resetjp_5910_;
}
v_resetjp_5910_:
{
lean_object* v___x_5914_; 
if (v_isShared_5912_ == 0)
{
lean_ctor_set_tag(v___x_5911_, 0);
v___x_5914_ = v___x_5911_;
goto v_reusejp_5913_;
}
else
{
lean_object* v_reuseFailAlloc_5915_; 
v_reuseFailAlloc_5915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5915_, 0, v_val_5909_);
v___x_5914_ = v_reuseFailAlloc_5915_;
goto v_reusejp_5913_;
}
v_reusejp_5913_:
{
return v___x_5914_;
}
}
}
else
{
lean_object* v___x_5917_; lean_object* v_a_5918_; lean_object* v___x_5920_; uint8_t v_isShared_5921_; uint8_t v_isSharedCheck_5927_; 
lean_dec(v___x_5908_);
v___x_5917_ = l___private_Lake_Build_Usage_Store_0__Lake_Usage_Store_readControl(v_s_5905_);
v_a_5918_ = lean_ctor_get(v___x_5917_, 0);
v_isSharedCheck_5927_ = !lean_is_exclusive(v___x_5917_);
if (v_isSharedCheck_5927_ == 0)
{
v___x_5920_ = v___x_5917_;
v_isShared_5921_ = v_isSharedCheck_5927_;
goto v_resetjp_5919_;
}
else
{
lean_inc(v_a_5918_);
lean_dec(v___x_5917_);
v___x_5920_ = lean_box(0);
v_isShared_5921_ = v_isSharedCheck_5927_;
goto v_resetjp_5919_;
}
v_resetjp_5919_:
{
lean_object* v___x_5922_; lean_object* v___x_5923_; lean_object* v___x_5925_; 
lean_inc(v_a_5918_);
v___x_5922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5922_, 0, v_a_5918_);
v___x_5923_ = lean_st_ref_swap(v___y_5906_, v___x_5922_);
lean_dec(v___x_5923_);
if (v_isShared_5921_ == 0)
{
v___x_5925_ = v___x_5920_;
goto v_reusejp_5924_;
}
else
{
lean_object* v_reuseFailAlloc_5926_; 
v_reuseFailAlloc_5926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5926_, 0, v_a_5918_);
v___x_5925_ = v_reuseFailAlloc_5926_;
goto v_reusejp_5924_;
}
v_reusejp_5924_:
{
return v___x_5925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___lam__0___boxed(lean_object* v_s_5928_, lean_object* v___y_5929_, lean_object* v___y_5930_){
_start:
{
lean_object* v_res_5931_; 
v_res_5931_ = l_Lake_Usage_Store_control___lam__0(v_s_5928_, v___y_5929_);
lean_dec(v___y_5929_);
return v_res_5931_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control(lean_object* v_s_5932_){
_start:
{
lean_object* v_memo_5934_; lean_object* v_control_5935_; lean_object* v___f_5936_; lean_object* v___x_5937_; 
v_memo_5934_ = lean_ctor_get(v_s_5932_, 2);
v_control_5935_ = lean_ctor_get(v_memo_5934_, 25);
lean_inc_ref(v_control_5935_);
v___f_5936_ = lean_alloc_closure((void*)(l_Lake_Usage_Store_control___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5936_, 0, v_s_5932_);
v___x_5937_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_control_spec__0___redArg(v_control_5935_, v___f_5936_);
return v___x_5937_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_control___boxed(lean_object* v_s_5938_, lean_object* v_a_5939_){
_start:
{
lean_object* v_res_5940_; 
v_res_5940_ = l_Lake_Usage_Store_control(v_s_5938_);
return v_res_5940_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f(lean_object* v_s_5941_, lean_object* v_path_5942_){
_start:
{
lean_object* v_shared_x3f_5944_; 
v_shared_x3f_5944_ = lean_ctor_get(v_s_5941_, 4);
if (lean_obj_tag(v_shared_x3f_5944_) == 1)
{
lean_object* v_val_5945_; lean_object* v___x_5946_; 
lean_inc_ref(v_shared_x3f_5944_);
lean_dec_ref(v_s_5941_);
v_val_5945_ = lean_ctor_get(v_shared_x3f_5944_, 0);
lean_inc(v_val_5945_);
lean_dec_ref_known(v_shared_x3f_5944_, 1);
v___x_5946_ = l_Lake_Usage_SharedStore_getObject_x3f(v_val_5945_, v_path_5942_);
return v___x_5946_;
}
else
{
lean_object* v_root_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; 
v_root_5947_ = lean_ctor_get(v_s_5941_, 0);
lean_inc_ref(v_root_5947_);
lean_dec_ref(v_s_5941_);
v___x_5948_ = l_System_FilePath_join(v_root_5947_, v_path_5942_);
v___x_5949_ = l_IO_FS_readBinFile(v___x_5948_);
if (lean_obj_tag(v___x_5949_) == 0)
{
lean_object* v_a_5950_; lean_object* v___x_5952_; uint8_t v_isShared_5953_; uint8_t v_isSharedCheck_5959_; 
lean_dec_ref(v___x_5948_);
v_a_5950_ = lean_ctor_get(v___x_5949_, 0);
v_isSharedCheck_5959_ = !lean_is_exclusive(v___x_5949_);
if (v_isSharedCheck_5959_ == 0)
{
v___x_5952_ = v___x_5949_;
v_isShared_5953_ = v_isSharedCheck_5959_;
goto v_resetjp_5951_;
}
else
{
lean_inc(v_a_5950_);
lean_dec(v___x_5949_);
v___x_5952_ = lean_box(0);
v_isShared_5953_ = v_isSharedCheck_5959_;
goto v_resetjp_5951_;
}
v_resetjp_5951_:
{
lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5957_; 
v___x_5954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5954_, 0, v_a_5950_);
v___x_5955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5955_, 0, v___x_5954_);
if (v_isShared_5953_ == 0)
{
lean_ctor_set(v___x_5952_, 0, v___x_5955_);
v___x_5957_ = v___x_5952_;
goto v_reusejp_5956_;
}
else
{
lean_object* v_reuseFailAlloc_5958_; 
v_reuseFailAlloc_5958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5958_, 0, v___x_5955_);
v___x_5957_ = v_reuseFailAlloc_5958_;
goto v_reusejp_5956_;
}
v_reusejp_5956_:
{
return v___x_5957_;
}
}
}
else
{
lean_object* v_a_5960_; lean_object* v___x_5962_; uint8_t v_isShared_5963_; uint8_t v_isSharedCheck_5976_; 
v_a_5960_ = lean_ctor_get(v___x_5949_, 0);
v_isSharedCheck_5976_ = !lean_is_exclusive(v___x_5949_);
if (v_isSharedCheck_5976_ == 0)
{
v___x_5962_ = v___x_5949_;
v_isShared_5963_ = v_isSharedCheck_5976_;
goto v_resetjp_5961_;
}
else
{
lean_inc(v_a_5960_);
lean_dec(v___x_5949_);
v___x_5962_ = lean_box(0);
v_isShared_5963_ = v_isSharedCheck_5976_;
goto v_resetjp_5961_;
}
v_resetjp_5961_:
{
if (lean_obj_tag(v_a_5960_) == 11)
{
lean_object* v___x_5964_; lean_object* v___x_5966_; 
lean_dec_ref_known(v_a_5960_, 2);
lean_dec_ref(v___x_5948_);
v___x_5964_ = ((lean_object*)(l___private_Lake_Build_Usage_Store_0__Lake_Usage_SharedStore_fetchBlob___closed__0));
if (v_isShared_5963_ == 0)
{
lean_ctor_set_tag(v___x_5962_, 0);
lean_ctor_set(v___x_5962_, 0, v___x_5964_);
v___x_5966_ = v___x_5962_;
goto v_reusejp_5965_;
}
else
{
lean_object* v_reuseFailAlloc_5967_; 
v_reuseFailAlloc_5967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5967_, 0, v___x_5964_);
v___x_5966_ = v_reuseFailAlloc_5967_;
goto v_reusejp_5965_;
}
v_reusejp_5965_:
{
return v___x_5966_;
}
}
else
{
lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5974_; 
v___x_5968_ = ((lean_object*)(l_Lake_Usage_SharedStore_readIndex___lam__0___closed__0));
v___x_5969_ = lean_string_append(v___x_5948_, v___x_5968_);
v___x_5970_ = lean_io_error_to_string(v_a_5960_);
v___x_5971_ = lean_string_append(v___x_5969_, v___x_5970_);
lean_dec_ref(v___x_5970_);
v___x_5972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5972_, 0, v___x_5971_);
if (v_isShared_5963_ == 0)
{
lean_ctor_set_tag(v___x_5962_, 0);
lean_ctor_set(v___x_5962_, 0, v___x_5972_);
v___x_5974_ = v___x_5962_;
goto v_reusejp_5973_;
}
else
{
lean_object* v_reuseFailAlloc_5975_; 
v_reuseFailAlloc_5975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5975_, 0, v___x_5972_);
v___x_5974_ = v_reuseFailAlloc_5975_;
goto v_reusejp_5973_;
}
v_reusejp_5973_:
{
return v___x_5974_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_readObject_x3f___boxed(lean_object* v_s_5977_, lean_object* v_path_5978_, lean_object* v_a_5979_){
_start:
{
lean_object* v_res_5980_; 
v_res_5980_ = l_Lake_Usage_Store_readObject_x3f(v_s_5977_, v_path_5978_);
return v_res_5980_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(lean_object* v_mutex_5981_, lean_object* v_k_5982_){
_start:
{
lean_object* v_ref_5984_; lean_object* v_mutex_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; 
v_ref_5984_ = lean_ctor_get(v_mutex_5981_, 0);
lean_inc(v_ref_5984_);
v_mutex_5985_ = lean_ctor_get(v_mutex_5981_, 1);
lean_inc(v_mutex_5985_);
lean_dec_ref(v_mutex_5981_);
v___x_5986_ = lean_io_basemutex_lock(v_mutex_5985_);
v___x_5987_ = lean_apply_2(v_k_5982_, v_ref_5984_, lean_box(0));
v___x_5988_ = lean_io_basemutex_unlock(v_mutex_5985_);
lean_dec(v_mutex_5985_);
return v___x_5987_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg___boxed(lean_object* v_mutex_5989_, lean_object* v_k_5990_, lean_object* v___y_5991_){
_start:
{
lean_object* v_res_5992_; 
v_res_5992_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_5989_, v_k_5990_);
return v_res_5992_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(lean_object* v_00_u03b1_5993_, lean_object* v_00_u03b2_5994_, lean_object* v_mutex_5995_, lean_object* v_k_5996_){
_start:
{
lean_object* v___x_5998_; 
v___x_5998_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_mutex_5995_, v_k_5996_);
return v___x_5998_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___boxed(lean_object* v_00_u03b1_5999_, lean_object* v_00_u03b2_6000_, lean_object* v_mutex_6001_, lean_object* v_k_6002_, lean_object* v___y_6003_){
_start:
{
lean_object* v_res_6004_; 
v_res_6004_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0(v_00_u03b1_5999_, v_00_u03b2_6000_, v_mutex_6001_, v_k_6002_);
return v_res_6004_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0(lean_object* v___y_6005_){
_start:
{
lean_object* v___x_6007_; 
v___x_6007_ = lean_st_ref_get(v___y_6005_);
return v___x_6007_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___lam__0___boxed(lean_object* v___y_6008_, lean_object* v___y_6009_){
_start:
{
lean_object* v_res_6010_; 
v_res_6010_ = l_Lake_Usage_Store_sharedSummary_x3f___lam__0(v___y_6008_);
lean_dec(v___y_6008_);
return v_res_6010_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f(lean_object* v_s_6023_, uint8_t v_noStore_6024_){
_start:
{
lean_object* v___y_6027_; lean_object* v___y_6028_; lean_object* v___y_6029_; lean_object* v___y_6030_; lean_object* v___y_6031_; lean_object* v___y_6060_; lean_object* v___y_6061_; uint8_t v___y_6062_; lean_object* v_memo_6074_; lean_object* v_shared_x3f_6075_; lean_object* v_sharedError_x3f_6076_; lean_object* v___f_6077_; uint8_t v___y_6079_; 
v_memo_6074_ = lean_ctor_get(v_s_6023_, 2);
lean_inc_ref(v_memo_6074_);
v_shared_x3f_6075_ = lean_ctor_get(v_s_6023_, 4);
lean_inc(v_shared_x3f_6075_);
v_sharedError_x3f_6076_ = lean_ctor_get(v_s_6023_, 5);
lean_inc(v_sharedError_x3f_6076_);
lean_dec_ref(v_s_6023_);
v___f_6077_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__5));
if (lean_obj_tag(v_shared_x3f_6075_) == 0)
{
if (lean_obj_tag(v_sharedError_x3f_6076_) == 0)
{
lean_object* v_decisions_6104_; lean_object* v___x_6105_; 
v_decisions_6104_ = lean_ctor_get(v_memo_6074_, 29);
lean_inc(v_decisions_6104_);
lean_dec_ref(v_memo_6074_);
v___x_6105_ = lean_st_ref_get(v_decisions_6104_);
lean_dec(v_decisions_6104_);
if (v_noStore_6024_ == 0)
{
lean_dec(v___x_6105_);
return v_sharedError_x3f_6076_;
}
else
{
lean_object* v___x_6106_; uint8_t v___x_6107_; 
v___x_6106_ = lean_unsigned_to_nat(0u);
v___x_6107_ = lean_nat_dec_lt(v___x_6106_, v___x_6105_);
lean_dec(v___x_6105_);
if (v___x_6107_ == 0)
{
return v_sharedError_x3f_6076_;
}
else
{
lean_object* v___x_6108_; 
v___x_6108_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__10));
return v___x_6108_;
}
}
}
else
{
uint8_t v___x_6109_; 
lean_dec_ref_known(v_sharedError_x3f_6076_, 1);
v___x_6109_ = 1;
v___y_6079_ = v___x_6109_;
goto v___jp_6078_;
}
}
else
{
uint8_t v___x_6110_; 
lean_dec_ref_known(v_shared_x3f_6075_, 1);
lean_dec(v_sharedError_x3f_6076_);
v___x_6110_ = 0;
v___y_6079_ = v___x_6110_;
goto v___jp_6078_;
}
v___jp_6026_:
{
uint8_t v___x_6032_; 
v___x_6032_ = lean_nat_dec_eq(v___y_6028_, v___y_6029_);
if (v___x_6032_ == 0)
{
uint8_t v___x_6033_; 
v___x_6033_ = lean_nat_dec_lt(v___y_6027_, v___y_6028_);
if (v___x_6033_ == 0)
{
lean_object* v___x_6034_; 
lean_dec_ref(v___y_6031_);
lean_dec(v___y_6029_);
lean_dec(v___y_6028_);
v___x_6034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6034_, 0, v___y_6030_);
return v___x_6034_;
}
else
{
lean_object* v___x_6035_; lean_object* v___x_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; 
v___x_6035_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__0));
v___x_6036_ = lean_string_append(v___y_6030_, v___x_6035_);
v___x_6037_ = l_Nat_reprFast(v___y_6028_);
v___x_6038_ = lean_string_append(v___x_6036_, v___x_6037_);
lean_dec_ref(v___x_6037_);
v___x_6039_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__1));
v___x_6040_ = lean_string_append(v___x_6038_, v___x_6039_);
v___x_6041_ = l_Nat_reprFast(v___y_6029_);
v___x_6042_ = lean_string_append(v___x_6040_, v___x_6041_);
lean_dec_ref(v___x_6041_);
v___x_6043_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6044_ = lean_string_append(v___x_6042_, v___x_6043_);
v___x_6045_ = lean_string_append(v___x_6044_, v___y_6031_);
lean_dec_ref(v___y_6031_);
v___x_6046_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6047_ = lean_string_append(v___x_6045_, v___x_6046_);
v___x_6048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6048_, 0, v___x_6047_);
return v___x_6048_;
}
}
else
{
lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; lean_object* v___x_6058_; 
lean_dec(v___y_6028_);
v___x_6049_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__4));
v___x_6050_ = lean_string_append(v___y_6030_, v___x_6049_);
v___x_6051_ = l_Nat_reprFast(v___y_6029_);
v___x_6052_ = lean_string_append(v___x_6050_, v___x_6051_);
lean_dec_ref(v___x_6051_);
v___x_6053_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__2));
v___x_6054_ = lean_string_append(v___x_6052_, v___x_6053_);
v___x_6055_ = lean_string_append(v___x_6054_, v___y_6031_);
lean_dec_ref(v___y_6031_);
v___x_6056_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6057_ = lean_string_append(v___x_6055_, v___x_6056_);
v___x_6058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6058_, 0, v___x_6057_);
return v___x_6058_;
}
}
v___jp_6059_:
{
if (v___y_6062_ == 0)
{
lean_object* v___x_6063_; lean_object* v_snd_6064_; lean_object* v_fst_6065_; lean_object* v_fst_6066_; lean_object* v_snd_6067_; lean_object* v___x_6068_; uint8_t v___x_6069_; 
v___x_6063_ = lean_st_ref_get(v___y_6060_);
lean_dec(v___y_6060_);
v_snd_6064_ = lean_ctor_get(v___x_6063_, 1);
lean_inc(v_snd_6064_);
v_fst_6065_ = lean_ctor_get(v___x_6063_, 0);
lean_inc(v_fst_6065_);
lean_dec(v___x_6063_);
v_fst_6066_ = lean_ctor_get(v_snd_6064_, 0);
lean_inc(v_fst_6066_);
v_snd_6067_ = lean_ctor_get(v_snd_6064_, 1);
lean_inc(v_snd_6067_);
lean_dec(v_snd_6064_);
v___x_6068_ = lean_unsigned_to_nat(0u);
v___x_6069_ = lean_nat_dec_eq(v_fst_6065_, v___x_6068_);
if (v___x_6069_ == 0)
{
if (lean_obj_tag(v_snd_6067_) == 0)
{
lean_object* v___x_6070_; 
v___x_6070_ = ((lean_object*)(l_Lake_Usage_SharedStore_ofUrl___closed__6));
v___y_6027_ = v___x_6068_;
v___y_6028_ = v_fst_6066_;
v___y_6029_ = v_fst_6065_;
v___y_6030_ = v___y_6061_;
v___y_6031_ = v___x_6070_;
goto v___jp_6026_;
}
else
{
lean_object* v_val_6071_; 
v_val_6071_ = lean_ctor_get(v_snd_6067_, 0);
lean_inc(v_val_6071_);
lean_dec_ref_known(v_snd_6067_, 1);
v___y_6027_ = v___x_6068_;
v___y_6028_ = v_fst_6066_;
v___y_6029_ = v_fst_6065_;
v___y_6030_ = v___y_6061_;
v___y_6031_ = v_val_6071_;
goto v___jp_6026_;
}
}
else
{
lean_object* v___x_6072_; 
lean_dec(v_snd_6067_);
lean_dec(v_fst_6066_);
lean_dec(v_fst_6065_);
lean_dec_ref(v___y_6061_);
v___x_6072_ = lean_box(0);
return v___x_6072_;
}
}
else
{
lean_object* v___x_6073_; 
lean_dec_ref(v___y_6061_);
lean_dec(v___y_6060_);
v___x_6073_ = lean_box(0);
return v___x_6073_;
}
}
v___jp_6078_:
{
lean_object* v_control_6080_; lean_object* v_keptShared_6081_; lean_object* v_sharedReads_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; 
v_control_6080_ = lean_ctor_get(v_memo_6074_, 25);
lean_inc_ref(v_control_6080_);
v_keptShared_6081_ = lean_ctor_get(v_memo_6074_, 27);
lean_inc(v_keptShared_6081_);
v_sharedReads_6082_ = lean_ctor_get(v_memo_6074_, 28);
lean_inc(v_sharedReads_6082_);
lean_dec_ref(v_memo_6074_);
v___x_6083_ = lean_st_ref_get(v_keptShared_6081_);
lean_dec(v_keptShared_6081_);
v___x_6084_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__6));
v___x_6085_ = l_Nat_reprFast(v___x_6083_);
v___x_6086_ = lean_string_append(v___x_6084_, v___x_6085_);
lean_dec_ref(v___x_6085_);
v___x_6087_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__7));
v___x_6088_ = lean_string_append(v___x_6086_, v___x_6087_);
v___x_6089_ = l_Std_Mutex_atomically___at___00Lake_Usage_Store_sharedSummary_x3f_spec__0___redArg(v_control_6080_, v___f_6077_);
if (lean_obj_tag(v___x_6089_) == 1)
{
lean_object* v_val_6090_; lean_object* v___x_6092_; uint8_t v_isShared_6093_; uint8_t v_isSharedCheck_6103_; 
v_val_6090_ = lean_ctor_get(v___x_6089_, 0);
v_isSharedCheck_6103_ = !lean_is_exclusive(v___x_6089_);
if (v_isSharedCheck_6103_ == 0)
{
v___x_6092_ = v___x_6089_;
v_isShared_6093_ = v_isSharedCheck_6103_;
goto v_resetjp_6091_;
}
else
{
lean_inc(v_val_6090_);
lean_dec(v___x_6089_);
v___x_6092_ = lean_box(0);
v_isShared_6093_ = v_isSharedCheck_6103_;
goto v_resetjp_6091_;
}
v_resetjp_6091_:
{
if (lean_obj_tag(v_val_6090_) == 0)
{
lean_object* v_a_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; lean_object* v___x_6101_; 
lean_dec(v_sharedReads_6082_);
v_a_6094_ = lean_ctor_get(v_val_6090_, 0);
lean_inc(v_a_6094_);
lean_dec_ref_known(v_val_6090_, 1);
v___x_6095_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__8));
v___x_6096_ = lean_string_append(v___x_6088_, v___x_6095_);
v___x_6097_ = lean_string_append(v___x_6096_, v_a_6094_);
lean_dec(v_a_6094_);
v___x_6098_ = ((lean_object*)(l_Lake_Usage_Store_sharedSummary_x3f___closed__3));
v___x_6099_ = lean_string_append(v___x_6097_, v___x_6098_);
if (v_isShared_6093_ == 0)
{
lean_ctor_set(v___x_6092_, 0, v___x_6099_);
v___x_6101_ = v___x_6092_;
goto v_reusejp_6100_;
}
else
{
lean_object* v_reuseFailAlloc_6102_; 
v_reuseFailAlloc_6102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6102_, 0, v___x_6099_);
v___x_6101_ = v_reuseFailAlloc_6102_;
goto v_reusejp_6100_;
}
v_reusejp_6100_:
{
return v___x_6101_;
}
}
else
{
lean_del_object(v___x_6092_);
lean_dec(v_val_6090_);
v___y_6060_ = v_sharedReads_6082_;
v___y_6061_ = v___x_6088_;
v___y_6062_ = v___y_6079_;
goto v___jp_6059_;
}
}
}
else
{
lean_dec(v___x_6089_);
v___y_6060_ = v_sharedReads_6082_;
v___y_6061_ = v___x_6088_;
v___y_6062_ = v___y_6079_;
goto v___jp_6059_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Store_sharedSummary_x3f___boxed(lean_object* v_s_6111_, lean_object* v_noStore_6112_, lean_object* v_a_6113_){
_start:
{
uint8_t v_noStore_boxed_6114_; lean_object* v_res_6115_; 
v_noStore_boxed_6114_ = lean_unbox(v_noStore_6112_);
v_res_6115_ = l_Lake_Usage_Store_sharedSummary_x3f(v_s_6111_, v_noStore_boxed_6114_);
return v_res_6115_;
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
