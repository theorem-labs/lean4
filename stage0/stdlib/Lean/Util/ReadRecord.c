// Lean compiler output
// Module: Lean.Util.ReadRecord
// Imports: public import Lean.Data.Json.FromToJson public import Std.Data.HashMap.Basic public import Std.Data.HashSet.Basic import Init.System.IO import Init.Data.String.Search import Init.Data.String.TakeDrop import Init.Data.String.Legacy import Lean.Util.Path import Lean.Util.ToolchainDigest import Lean.Util.RuntimeDigest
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
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_readManifest(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_System_FilePath_isAbsolute(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Array_eraseIdx_x21___redArg(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Toolchain_manifestFile;
lean_object* lean_toolchain_manifest_exact(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_runtime_loaded_objects();
lean_object* l_Lean_getBuildDir();
lean_object* l_Lean_getLibDir(lean_object*);
lean_object* lean_io_current_dir();
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_io_exit(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_version;
lean_object* lean_io_start_read_record();
LEAN_EXPORT lean_object* l_Lean_ReadRecord_start___boxed(lean_object*);
lean_object* lean_read_record_expect(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_expect___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_read_record_left_out_by_stamp();
LEAN_EXPORT lean_object* l_Lean_ReadRecord_leftOutByStamp___boxed(lean_object*);
lean_object* lean_io_take_read_record();
LEAN_EXPORT lean_object* l_Lean_ReadRecord_take___boxed(lean_object*);
lean_object* lean_io_mark_read_record();
LEAN_EXPORT lean_object* l_Lean_ReadRecord_mark___boxed(lean_object*);
lean_object* lean_io_take_marked_read_record();
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarked___boxed(lean_object*);
lean_object* lean_read_record_take_marked_unkeyed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarkedUnkeyed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_read_record_digest(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_digest___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ReadRecord_toolchainKeyedOps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "exists"};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__0 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_toolchainKeyedOps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "open"};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__1 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__1_value;
static const lean_string_object l_Lean_ReadRecord_toolchainKeyedOps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mmap"};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__2 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__2_value;
static const lean_string_object l_Lean_ReadRecord_toolchainKeyedOps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "dlopen"};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__3 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__3_value;
static const lean_string_object l_Lean_ReadRecord_toolchainKeyedOps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "exec"};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__4 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__4_value;
static const lean_array_object l_Lean_ReadRecord_toolchainKeyedOps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__0_value),((lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__1_value),((lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__2_value),((lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__3_value),((lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__4_value)}};
static const lean_object* l_Lean_ReadRecord_toolchainKeyedOps___closed__5 = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_ReadRecord_toolchainKeyedOps = (const lean_object*)&l_Lean_ReadRecord_toolchainKeyedOps___closed__5_value;
uint8_t lean_read_record_is_normal_path(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isNormalPath___boxed(lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_ReadRecord_normalizePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ReadRecord_normalizePath___closed__0 = (const lean_object*)&l_Lean_ReadRecord_normalizePath___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_normalizePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lean_ReadRecord_normalizePath___closed__1 = (const lean_object*)&l_Lean_ReadRecord_normalizePath___closed__1_value;
static const lean_ctor_object l_Lean_ReadRecord_normalizePath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ReadRecord_normalizePath___closed__0_value)}};
static const lean_object* l_Lean_ReadRecord_normalizePath___closed__2 = (const lean_object*)&l_Lean_ReadRecord_normalizePath___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ReadRecord_normalizePath(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReadRecord_isUnder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isUnder___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ReadRecord_listedFiles___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ReadRecord_listedFiles___closed__0;
static lean_once_cell_t l_Lean_ReadRecord_listedFiles___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ReadRecord_listedFiles___closed__1;
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReadRecord_underToolchain(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_underToolchain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ReadRecord_toolchainLoad___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l_Lean_ReadRecord_toolchainLoad___closed__0 = (const lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__0_value;
static const lean_ctor_object l_Lean_ReadRecord_toolchainLoad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__0_value)}};
static const lean_object* l_Lean_ReadRecord_toolchainLoad___closed__1 = (const lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__1_value;
static lean_once_cell_t l_Lean_ReadRecord_toolchainLoad___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ReadRecord_toolchainLoad___closed__2;
static const lean_string_object l_Lean_ReadRecord_toolchainLoad___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l_Lean_ReadRecord_toolchainLoad___closed__3 = (const lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__3_value;
static const lean_ctor_object l_Lean_ReadRecord_toolchainLoad___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__3_value)}};
static const lean_object* l_Lean_ReadRecord_toolchainLoad___closed__4 = (const lean_object*)&l_Lean_ReadRecord_toolchainLoad___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_ReadRecord_toolchainLoad(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainLoad___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ReadRecord_listedOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ReadRecord_normalizePath___closed__0_value),((lean_object*)&l_Lean_ReadRecord_normalizePath___closed__0_value)}};
static const lean_object* l_Lean_ReadRecord_listedOf___closed__0 = (const lean_object*)&l_Lean_ReadRecord_listedOf___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded___lam__0(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ReadRecord_keyedAsHanded___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "digest"};
static const lean_object* l_Lean_ReadRecord_keyedAsHanded___closed__0 = (const lean_object*)&l_Lean_ReadRecord_keyedAsHanded___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_keyedAsHanded___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "varied"};
static const lean_object* l_Lean_ReadRecord_keyedAsHanded___closed__1 = (const lean_object*)&l_Lean_ReadRecord_keyedAsHanded___closed__1_value;
static const lean_ctor_object l_Lean_ReadRecord_keyedAsHanded___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ReadRecord_keyedAsHanded___closed__1_value)}};
static const lean_object* l_Lean_ReadRecord_keyedAsHanded___closed__2 = (const lean_object*)&l_Lean_ReadRecord_keyedAsHanded___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReadRecord_instBEqPlant_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_instBEqPlant_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ReadRecord_instBEqPlant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ReadRecord_instBEqPlant_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ReadRecord_instBEqPlant___closed__0 = (const lean_object*)&l_Lean_ReadRecord_instBEqPlant___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ReadRecord_instBEqPlant = (const lean_object*)&l_Lean_ReadRecord_instBEqPlant___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "toolchain"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__0 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "prefix"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__1 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__1_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "root"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__2 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__2_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "handed-local"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__3 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__3_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "at-once"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__4 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__4_value;
static const lean_string_object l_Lean_ReadRecord_Plant_ofEnv___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expect-any"};
static const lean_object* l_Lean_ReadRecord_Plant_ofEnv___closed__5 = (const lean_object*)&l_Lean_ReadRecord_Plant_ofEnv___closed__5_value;
LEAN_EXPORT uint8_t l_Lean_ReadRecord_Plant_ofEnv(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ofEnv___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ReadRecord_filterEntries_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ReadRecord_filterEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "handed"};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__0 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__0_value;
static const lean_array_object l_Lean_ReadRecord_filterEntries___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_ReadRecord_filterEntries___closed__0_value)}};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__1 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__1_value;
static const lean_string_object l_Lean_ReadRecord_filterEntries___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sysroot"};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__2 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__2_value;
static const lean_array_object l_Lean_ReadRecord_filterEntries___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_ReadRecord_filterEntries___closed__2_value)}};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__3 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__3_value;
static const lean_array_object l_Lean_ReadRecord_filterEntries___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__4 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__4_value;
static const lean_string_object l_Lean_ReadRecord_filterEntries___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "libDir"};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__5 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__5_value;
static const lean_array_object l_Lean_ReadRecord_filterEntries___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_ReadRecord_filterEntries___closed__5_value)}};
static const lean_object* l_Lean_ReadRecord_filterEntries___closed__6 = (const lean_object*)&l_Lean_ReadRecord_filterEntries___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_write_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_write_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "  missing: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "  not left out: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ReadRecord_write___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LEAN_READ_RECORD_FULL"};
static const lean_object* l_Lean_ReadRecord_write___closed__0 = (const lean_object*)&l_Lean_ReadRecord_write___closed__0_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LEAN_READ_RECORD_PLANT"};
static const lean_object* l_Lean_ReadRecord_write___closed__1 = (const lean_object*)&l_Lean_ReadRecord_write___closed__1_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LEAN_READ_RECORD_CHECK"};
static const lean_object* l_Lean_ReadRecord_write___closed__2 = (const lean_object*)&l_Lean_ReadRecord_write___closed__2_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Lean_ReadRecord_write___closed__3 = (const lean_object*)&l_Lean_ReadRecord_write___closed__3_value;
static lean_once_cell_t l_Lean_ReadRecord_write___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ReadRecord_write___closed__4;
static lean_once_cell_t l_Lean_ReadRecord_write___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ReadRecord_write___closed__5;
static lean_once_cell_t l_Lean_ReadRecord_write___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ReadRecord_write___closed__6;
static const lean_string_object l_Lean_ReadRecord_write___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cwd"};
static const lean_object* l_Lean_ReadRecord_write___closed__7 = (const lean_object*)&l_Lean_ReadRecord_write___closed__7_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "filtered"};
static const lean_object* l_Lean_ReadRecord_write___closed__8 = (const lean_object*)&l_Lean_ReadRecord_write___closed__8_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reads"};
static const lean_object* l_Lean_ReadRecord_write___closed__9 = (const lean_object*)&l_Lean_ReadRecord_write___closed__9_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "setup"};
static const lean_object* l_Lean_ReadRecord_write___closed__10 = (const lean_object*)&l_Lean_ReadRecord_write___closed__10_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "read record: "};
static const lean_object* l_Lean_ReadRecord_write___closed__11 = (const lean_object*)&l_Lean_ReadRecord_write___closed__11_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = " entries left of the loads asked about at once ("};
static const lean_object* l_Lean_ReadRecord_write___closed__12 = (const lean_object*)&l_Lean_ReadRecord_write___closed__12_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "), "};
static const lean_object* l_Lean_ReadRecord_write___closed__13 = (const lean_object*)&l_Lean_ReadRecord_write___closed__13_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " of every observation ("};
static const lean_object* l_Lean_ReadRecord_write___closed__14 = (const lean_object*)&l_Lean_ReadRecord_write___closed__14_value;
static const lean_string_object l_Lean_ReadRecord_write___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_ReadRecord_write___closed__15 = (const lean_object*)&l_Lean_ReadRecord_write___closed__15_value;
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_ReadRecord_version(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(10u);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_start___boxed(lean_object* v_a_00___x40___internal___hyg_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = lean_io_start_read_record();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_expect___boxed(lean_object* v_stamps_9_, lean_object* v_root_10_, lean_object* v_libDir_11_, lean_object* v_a_00___x40___internal___hyg_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lean_read_record_expect(v_stamps_9_, v_root_10_, v_libDir_11_);
lean_dec_ref(v_libDir_11_);
lean_dec_ref(v_root_10_);
lean_dec_ref(v_stamps_9_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_leftOutByStamp___boxed(lean_object* v_a_00___x40___internal___hyg_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lean_read_record_left_out_by_stamp();
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_take___boxed(lean_object* v_a_00___x40___internal___hyg_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = lean_io_take_read_record();
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_mark___boxed(lean_object* v_a_00___x40___internal___hyg_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = lean_io_mark_read_record();
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarked___boxed(lean_object* v_a_00___x40___internal___hyg_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lean_io_take_marked_read_record();
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarkedUnkeyed___boxed(lean_object* v_cwd_33_, lean_object* v_imports_34_, lean_object* v_roots_35_, lean_object* v_libDir_36_, lean_object* v_root_37_, lean_object* v_manifest_38_, lean_object* v_a_00___x40___internal___hyg_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lean_read_record_take_marked_unkeyed(v_cwd_33_, v_imports_34_, v_roots_35_, v_libDir_36_, v_root_37_, v_manifest_38_);
lean_dec_ref(v_manifest_38_);
lean_dec_ref(v_root_37_);
lean_dec_ref(v_libDir_36_);
lean_dec_ref(v_roots_35_);
lean_dec_ref(v_imports_34_);
lean_dec_ref(v_cwd_33_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_digest___boxed(lean_object* v_bytes_43_, lean_object* v_n_44_){
_start:
{
size_t v_n_boxed_45_; uint64_t v_res_46_; lean_object* v_r_47_; 
v_n_boxed_45_ = lean_unbox_usize(v_n_44_);
lean_dec(v_n_44_);
v_res_46_ = lean_read_record_digest(v_bytes_43_, v_n_boxed_45_);
lean_dec_ref(v_bytes_43_);
v_r_47_ = lean_box_uint64(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isNormalPath___boxed(lean_object* v_path_67_){
_start:
{
uint8_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = lean_read_record_is_normal_path(v_path_67_);
lean_dec_ref(v_path_67_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(lean_object* v_as_x27_75_, lean_object* v_b_76_){
_start:
{
if (lean_obj_tag(v_as_x27_75_) == 0)
{
return v_b_76_;
}
else
{
lean_object* v_head_77_; lean_object* v_tail_78_; lean_object* v_snd_79_; lean_object* v___x_81_; uint8_t v_isShared_82_; uint8_t v_isSharedCheck_106_; 
v_head_77_ = lean_ctor_get(v_as_x27_75_, 0);
v_tail_78_ = lean_ctor_get(v_as_x27_75_, 1);
v_snd_79_ = lean_ctor_get(v_b_76_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_b_76_);
if (v_isSharedCheck_106_ == 0)
{
lean_object* v_unused_107_; 
v_unused_107_ = lean_ctor_get(v_b_76_, 0);
lean_dec(v_unused_107_);
v___x_81_ = v_b_76_;
v_isShared_82_ = v_isSharedCheck_106_;
goto v_resetjp_80_;
}
else
{
lean_inc(v_snd_79_);
lean_dec(v_b_76_);
v___x_81_ = lean_box(0);
v_isShared_82_ = v_isSharedCheck_106_;
goto v_resetjp_80_;
}
v_resetjp_80_:
{
lean_object* v___x_83_; lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_83_ = lean_box(0);
v___x_89_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___x_90_ = lean_string_dec_eq(v_head_77_, v___x_89_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_91_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__1));
v___x_92_ = lean_string_dec_eq(v_head_77_, v___x_91_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; uint8_t v___x_94_; 
lean_del_object(v___x_81_);
v___x_93_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__2));
v___x_94_ = lean_string_dec_eq(v_head_77_, v___x_93_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; lean_object* v___x_96_; 
lean_inc(v_head_77_);
v___x_95_ = lean_array_push(v_snd_79_, v_head_77_);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_83_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v_as_x27_75_ = v_tail_78_;
v_b_76_ = v___x_96_;
goto _start;
}
else
{
lean_object* v___x_98_; lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_98_ = lean_array_get_size(v_snd_79_);
v___x_99_ = lean_unsigned_to_nat(0u);
v___x_100_ = lean_nat_dec_eq(v___x_98_, v___x_99_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_array_pop(v_snd_79_);
v___x_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_83_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v_as_x27_75_ = v_tail_78_;
v_b_76_ = v___x_102_;
goto _start;
}
else
{
lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_104_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__3));
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v_snd_79_);
return v___x_105_;
}
}
}
else
{
goto v___jp_84_;
}
}
else
{
goto v___jp_84_;
}
v___jp_84_:
{
lean_object* v___x_86_; 
if (v_isShared_82_ == 0)
{
lean_ctor_set(v___x_81_, 0, v___x_83_);
v___x_86_ = v___x_81_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_88_; 
v_reuseFailAlloc_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_88_, 0, v___x_83_);
lean_ctor_set(v_reuseFailAlloc_88_, 1, v_snd_79_);
v___x_86_ = v_reuseFailAlloc_88_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
v_as_x27_75_ = v_tail_78_;
v_b_76_ = v___x_86_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___boxed(lean_object* v_as_x27_108_, lean_object* v_b_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v_as_x27_108_, v_b_109_);
lean_dec(v_as_x27_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_normalizePath(lean_object* v_path_117_){
_start:
{
uint8_t v___x_118_; 
v___x_118_ = lean_read_record_is_normal_path(v_path_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v_fst_125_; 
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_121_ = lean_box(0);
v___x_122_ = l_String_splitOnAux(v_path_117_, v___x_120_, v___x_119_, v___x_119_, v___x_119_, v___x_121_);
v___x_123_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__2));
v___x_124_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v___x_122_, v___x_123_);
lean_dec(v___x_122_);
v_fst_125_ = lean_ctor_get(v___x_124_, 0);
if (lean_obj_tag(v_fst_125_) == 0)
{
lean_object* v_snd_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v_snd_126_ = lean_ctor_get(v___x_124_, 1);
lean_inc(v_snd_126_);
lean_dec_ref(v___x_124_);
v___x_127_ = lean_array_to_list(v_snd_126_);
v___x_128_ = l_String_intercalate(v___x_120_, v___x_127_);
v___x_129_ = lean_string_utf8_byte_size(v_path_117_);
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = lean_nat_dec_le(v___x_130_, v___x_129_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
lean_dec_ref(v_path_117_);
v___x_132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_132_, 0, v___x_128_);
return v___x_132_;
}
else
{
uint8_t v___x_133_; 
v___x_133_ = lean_string_memcmp(v_path_117_, v___x_120_, v___x_119_, v___x_119_, v___x_130_);
lean_dec_ref(v_path_117_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; 
v___x_134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_134_, 0, v___x_128_);
return v___x_134_;
}
else
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_string_append(v___x_120_, v___x_128_);
lean_dec_ref(v___x_128_);
v___x_136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_136_, 0, v___x_135_);
return v___x_136_;
}
}
}
else
{
lean_object* v_val_137_; 
lean_inc_ref(v_fst_125_);
lean_dec_ref(v___x_124_);
lean_dec_ref(v_path_117_);
v_val_137_ = lean_ctor_get(v_fst_125_, 0);
lean_inc(v_val_137_);
lean_dec_ref_known(v_fst_125_, 1);
return v_val_137_;
}
}
else
{
lean_object* v___x_138_; 
v___x_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_138_, 0, v_path_117_);
return v___x_138_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0(lean_object* v_as_139_, lean_object* v_as_x27_140_, lean_object* v_b_141_, lean_object* v_a_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v_as_x27_140_, v_b_141_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___boxed(lean_object* v_as_144_, lean_object* v_as_x27_145_, lean_object* v_b_146_, lean_object* v_a_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0(v_as_144_, v_as_x27_145_, v_b_146_, v_a_147_);
lean_dec(v_as_x27_145_);
lean_dec(v_as_144_);
return v_res_148_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_isUnder(lean_object* v_dir_149_, lean_object* v_path_150_){
_start:
{
lean_object* v___y_152_; uint8_t v___x_158_; 
v___x_158_ = lean_string_dec_eq(v_path_150_, v_dir_149_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_159_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_162_ = lean_string_utf8_byte_size(v_dir_149_);
v___x_163_ = lean_unsigned_to_nat(1u);
v___x_164_ = lean_nat_dec_le(v___x_163_, v___x_162_);
if (v___x_164_ == 0)
{
goto v___jp_160_;
}
else
{
lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___x_167_; 
v___x_165_ = lean_unsigned_to_nat(0u);
v___x_166_ = lean_nat_sub(v___x_162_, v___x_163_);
v___x_167_ = lean_string_memcmp(v_dir_149_, v___x_159_, v___x_166_, v___x_165_, v___x_163_);
lean_dec(v___x_166_);
if (v___x_167_ == 0)
{
goto v___jp_160_;
}
else
{
v___y_152_ = v_dir_149_;
goto v___jp_151_;
}
}
v___jp_160_:
{
lean_object* v___x_161_; 
v___x_161_ = lean_string_append(v_dir_149_, v___x_159_);
v___y_152_ = v___x_161_;
goto v___jp_151_;
}
}
else
{
lean_dec_ref(v_dir_149_);
return v___x_158_;
}
v___jp_151_:
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = lean_string_utf8_byte_size(v_path_150_);
v___x_154_ = lean_string_utf8_byte_size(v___y_152_);
v___x_155_ = lean_nat_dec_le(v___x_154_, v___x_153_);
if (v___x_155_ == 0)
{
lean_dec_ref(v___y_152_);
return v___x_155_;
}
else
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = lean_unsigned_to_nat(0u);
v___x_157_ = lean_string_memcmp(v_path_150_, v___y_152_, v___x_156_, v___x_156_, v___x_154_);
lean_dec_ref(v___y_152_);
return v___x_157_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isUnder___boxed(lean_object* v_dir_168_, lean_object* v_path_169_){
_start:
{
uint8_t v_res_170_; lean_object* v_r_171_; 
v_res_170_ = l_Lean_ReadRecord_isUnder(v_dir_168_, v_path_169_);
lean_dec_ref(v_path_169_);
v_r_171_ = lean_box(v_res_170_);
return v_r_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_172_, lean_object* v_x_173_){
_start:
{
if (lean_obj_tag(v_x_173_) == 0)
{
return v_x_172_;
}
else
{
lean_object* v_key_174_; lean_object* v_value_175_; lean_object* v_tail_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_199_; 
v_key_174_ = lean_ctor_get(v_x_173_, 0);
v_value_175_ = lean_ctor_get(v_x_173_, 1);
v_tail_176_ = lean_ctor_get(v_x_173_, 2);
v_isSharedCheck_199_ = !lean_is_exclusive(v_x_173_);
if (v_isSharedCheck_199_ == 0)
{
v___x_178_ = v_x_173_;
v_isShared_179_ = v_isSharedCheck_199_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_tail_176_);
lean_inc(v_value_175_);
lean_inc(v_key_174_);
lean_dec(v_x_173_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_199_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_180_; uint64_t v___x_181_; uint64_t v___x_182_; uint64_t v___x_183_; uint64_t v_fold_184_; uint64_t v___x_185_; uint64_t v___x_186_; uint64_t v___x_187_; size_t v___x_188_; size_t v___x_189_; size_t v___x_190_; size_t v___x_191_; size_t v___x_192_; lean_object* v___x_193_; lean_object* v___x_195_; 
v___x_180_ = lean_array_get_size(v_x_172_);
v___x_181_ = lean_string_hash(v_key_174_);
v___x_182_ = 32ULL;
v___x_183_ = lean_uint64_shift_right(v___x_181_, v___x_182_);
v_fold_184_ = lean_uint64_xor(v___x_181_, v___x_183_);
v___x_185_ = 16ULL;
v___x_186_ = lean_uint64_shift_right(v_fold_184_, v___x_185_);
v___x_187_ = lean_uint64_xor(v_fold_184_, v___x_186_);
v___x_188_ = lean_uint64_to_usize(v___x_187_);
v___x_189_ = lean_usize_of_nat(v___x_180_);
v___x_190_ = ((size_t)1ULL);
v___x_191_ = lean_usize_sub(v___x_189_, v___x_190_);
v___x_192_ = lean_usize_land(v___x_188_, v___x_191_);
v___x_193_ = lean_array_uget_borrowed(v_x_172_, v___x_192_);
lean_inc(v___x_193_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 2, v___x_193_);
v___x_195_ = v___x_178_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_198_; 
v_reuseFailAlloc_198_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_198_, 0, v_key_174_);
lean_ctor_set(v_reuseFailAlloc_198_, 1, v_value_175_);
lean_ctor_set(v_reuseFailAlloc_198_, 2, v___x_193_);
v___x_195_ = v_reuseFailAlloc_198_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
lean_object* v___x_196_; 
v___x_196_ = lean_array_uset(v_x_172_, v___x_192_, v___x_195_);
v_x_172_ = v___x_196_;
v_x_173_ = v_tail_176_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(lean_object* v_i_200_, lean_object* v_source_201_, lean_object* v_target_202_){
_start:
{
lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_203_ = lean_array_get_size(v_source_201_);
v___x_204_ = lean_nat_dec_lt(v_i_200_, v___x_203_);
if (v___x_204_ == 0)
{
lean_dec_ref(v_source_201_);
lean_dec(v_i_200_);
return v_target_202_;
}
else
{
lean_object* v_es_205_; lean_object* v___x_206_; lean_object* v_source_207_; lean_object* v_target_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v_es_205_ = lean_array_fget(v_source_201_, v_i_200_);
v___x_206_ = lean_box(0);
v_source_207_ = lean_array_fset(v_source_201_, v_i_200_, v___x_206_);
v_target_208_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(v_target_202_, v_es_205_);
v___x_209_ = lean_unsigned_to_nat(1u);
v___x_210_ = lean_nat_add(v_i_200_, v___x_209_);
lean_dec(v_i_200_);
v_i_200_ = v___x_210_;
v_source_201_ = v_source_207_;
v_target_202_ = v_target_208_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(lean_object* v_data_212_){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v_nbuckets_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_213_ = lean_array_get_size(v_data_212_);
v___x_214_ = lean_unsigned_to_nat(2u);
v_nbuckets_215_ = lean_nat_mul(v___x_213_, v___x_214_);
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_box(0);
v___x_218_ = lean_mk_array(v_nbuckets_215_, v___x_217_);
v___x_219_ = lean_array_propagate_mark(v_data_212_, v___x_218_);
v___x_220_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(v___x_216_, v_data_212_, v___x_219_);
return v___x_220_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(lean_object* v_a_221_, lean_object* v_x_222_){
_start:
{
if (lean_obj_tag(v_x_222_) == 0)
{
uint8_t v___x_223_; 
v___x_223_ = 0;
return v___x_223_;
}
else
{
lean_object* v_key_224_; lean_object* v_tail_225_; uint8_t v___x_226_; 
v_key_224_ = lean_ctor_get(v_x_222_, 0);
v_tail_225_ = lean_ctor_get(v_x_222_, 2);
v___x_226_ = lean_string_dec_eq(v_key_224_, v_a_221_);
if (v___x_226_ == 0)
{
v_x_222_ = v_tail_225_;
goto _start;
}
else
{
return v___x_226_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg___boxed(lean_object* v_a_228_, lean_object* v_x_229_){
_start:
{
uint8_t v_res_230_; lean_object* v_r_231_; 
v_res_230_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_228_, v_x_229_);
lean_dec(v_x_229_);
lean_dec_ref(v_a_228_);
v_r_231_ = lean_box(v_res_230_);
return v_r_231_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(lean_object* v_m_232_, lean_object* v_a_233_, lean_object* v_b_234_){
_start:
{
lean_object* v_size_235_; lean_object* v_buckets_236_; lean_object* v___x_237_; uint64_t v___x_238_; uint64_t v___x_239_; uint64_t v___x_240_; uint64_t v_fold_241_; uint64_t v___x_242_; uint64_t v___x_243_; uint64_t v___x_244_; size_t v___x_245_; size_t v___x_246_; size_t v___x_247_; size_t v___x_248_; size_t v___x_249_; lean_object* v_bkt_250_; uint8_t v___x_251_; 
v_size_235_ = lean_ctor_get(v_m_232_, 0);
v_buckets_236_ = lean_ctor_get(v_m_232_, 1);
v___x_237_ = lean_array_get_size(v_buckets_236_);
v___x_238_ = lean_string_hash(v_a_233_);
v___x_239_ = 32ULL;
v___x_240_ = lean_uint64_shift_right(v___x_238_, v___x_239_);
v_fold_241_ = lean_uint64_xor(v___x_238_, v___x_240_);
v___x_242_ = 16ULL;
v___x_243_ = lean_uint64_shift_right(v_fold_241_, v___x_242_);
v___x_244_ = lean_uint64_xor(v_fold_241_, v___x_243_);
v___x_245_ = lean_uint64_to_usize(v___x_244_);
v___x_246_ = lean_usize_of_nat(v___x_237_);
v___x_247_ = ((size_t)1ULL);
v___x_248_ = lean_usize_sub(v___x_246_, v___x_247_);
v___x_249_ = lean_usize_land(v___x_245_, v___x_248_);
v_bkt_250_ = lean_array_uget_borrowed(v_buckets_236_, v___x_249_);
v___x_251_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_233_, v_bkt_250_);
if (v___x_251_ == 0)
{
lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_272_; 
lean_inc_ref(v_buckets_236_);
lean_inc(v_size_235_);
v_isSharedCheck_272_ = !lean_is_exclusive(v_m_232_);
if (v_isSharedCheck_272_ == 0)
{
lean_object* v_unused_273_; lean_object* v_unused_274_; 
v_unused_273_ = lean_ctor_get(v_m_232_, 1);
lean_dec(v_unused_273_);
v_unused_274_ = lean_ctor_get(v_m_232_, 0);
lean_dec(v_unused_274_);
v___x_253_ = v_m_232_;
v_isShared_254_ = v_isSharedCheck_272_;
goto v_resetjp_252_;
}
else
{
lean_dec(v_m_232_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_272_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
lean_object* v___x_255_; lean_object* v_size_x27_256_; lean_object* v___x_257_; lean_object* v_buckets_x27_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_255_ = lean_unsigned_to_nat(1u);
v_size_x27_256_ = lean_nat_add(v_size_235_, v___x_255_);
lean_dec(v_size_235_);
lean_inc(v_bkt_250_);
v___x_257_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_257_, 0, v_a_233_);
lean_ctor_set(v___x_257_, 1, v_b_234_);
lean_ctor_set(v___x_257_, 2, v_bkt_250_);
v_buckets_x27_258_ = lean_array_uset(v_buckets_236_, v___x_249_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(4u);
v___x_260_ = lean_nat_mul(v_size_x27_256_, v___x_259_);
v___x_261_ = lean_unsigned_to_nat(3u);
v___x_262_ = lean_nat_div(v___x_260_, v___x_261_);
lean_dec(v___x_260_);
v___x_263_ = lean_array_get_size(v_buckets_x27_258_);
v___x_264_ = lean_nat_dec_le(v___x_262_, v___x_263_);
lean_dec(v___x_262_);
if (v___x_264_ == 0)
{
lean_object* v_val_265_; lean_object* v___x_267_; 
v_val_265_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_buckets_x27_258_);
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 1, v_val_265_);
lean_ctor_set(v___x_253_, 0, v_size_x27_256_);
v___x_267_ = v___x_253_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_size_x27_256_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v_val_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
else
{
lean_object* v___x_270_; 
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 1, v_buckets_x27_258_);
lean_ctor_set(v___x_253_, 0, v_size_x27_256_);
v___x_270_ = v___x_253_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_size_x27_256_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v_buckets_x27_258_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
}
}
else
{
lean_dec(v_b_234_);
lean_dec_ref(v_a_233_);
return v_m_232_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(lean_object* v_val_275_, lean_object* v_as_276_, size_t v_i_277_, size_t v_stop_278_, lean_object* v_b_279_){
_start:
{
lean_object* v___y_281_; uint8_t v___x_287_; 
v___x_287_ = lean_usize_dec_eq(v_i_277_, v_stop_278_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_288_ = lean_array_uget_borrowed(v_as_276_, v_i_277_);
v___x_289_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_290_ = lean_string_dec_eq(v_val_275_, v___x_289_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; 
lean_inc_ref(v_val_275_);
v___x_291_ = lean_string_append(v_val_275_, v___x_289_);
v___x_292_ = lean_string_append(v___x_291_, v___x_288_);
v___y_281_ = v___x_292_;
goto v___jp_280_;
}
else
{
lean_object* v___x_293_; 
v___x_293_ = lean_string_append(v___x_289_, v___x_288_);
v___y_281_ = v___x_293_;
goto v___jp_280_;
}
}
else
{
lean_dec_ref(v_val_275_);
return v_b_279_;
}
v___jp_280_:
{
lean_object* v___x_282_; lean_object* v___x_283_; size_t v___x_284_; size_t v___x_285_; 
v___x_282_ = lean_box(0);
v___x_283_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_279_, v___y_281_, v___x_282_);
v___x_284_ = ((size_t)1ULL);
v___x_285_ = lean_usize_add(v_i_277_, v___x_284_);
v_i_277_ = v___x_285_;
v_b_279_ = v___x_283_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1___boxed(lean_object* v_val_294_, lean_object* v_as_295_, lean_object* v_i_296_, lean_object* v_stop_297_, lean_object* v_b_298_){
_start:
{
size_t v_i_boxed_299_; size_t v_stop_boxed_300_; lean_object* v_res_301_; 
v_i_boxed_299_ = lean_unbox_usize(v_i_296_);
lean_dec(v_i_296_);
v_stop_boxed_300_ = lean_unbox_usize(v_stop_297_);
lean_dec(v_stop_297_);
v_res_301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(v_val_294_, v_as_295_, v_i_boxed_299_, v_stop_boxed_300_, v_b_298_);
lean_dec_ref(v_as_295_);
return v_res_301_;
}
}
static lean_object* _init_l_Lean_ReadRecord_listedFiles___closed__0(void){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_302_ = lean_box(0);
v___x_303_ = lean_unsigned_to_nat(16u);
v___x_304_ = lean_mk_array(v___x_303_, v___x_302_);
return v___x_304_;
}
}
static lean_object* _init_l_Lean_ReadRecord_listedFiles___closed__1(void){
_start:
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_305_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__0, &l_Lean_ReadRecord_listedFiles___closed__0_once, _init_l_Lean_ReadRecord_listedFiles___closed__0);
v___x_306_ = lean_unsigned_to_nat(0u);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
lean_ctor_set(v___x_307_, 1, v___x_305_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles(lean_object* v_sysroot_308_){
_start:
{
lean_object* v___x_313_; 
lean_inc_ref(v_sysroot_308_);
v___x_313_ = lean_io_realpath(v_sysroot_308_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v___x_315_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_314_);
lean_dec_ref_known(v___x_313_, 1);
v___x_315_ = l_Lean_ReadRecord_normalizePath(v_a_314_);
if (lean_obj_tag(v___x_315_) == 1)
{
lean_object* v_val_316_; lean_object* v___x_317_; 
v_val_316_ = lean_ctor_get(v___x_315_, 0);
lean_inc(v_val_316_);
lean_dec_ref_known(v___x_315_, 1);
v___x_317_ = l_Lean_Toolchain_readManifest(v_sysroot_308_);
if (lean_obj_tag(v___x_317_) == 0)
{
lean_object* v_a_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_341_; 
v_a_318_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_341_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_341_ == 0)
{
v___x_320_ = v___x_317_;
v_isShared_321_ = v_isSharedCheck_341_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_a_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_341_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
if (lean_obj_tag(v_a_318_) == 1)
{
lean_object* v_a_322_; lean_object* v_paths_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v_a_322_ = lean_ctor_get(v_a_318_, 0);
lean_inc(v_a_322_);
lean_dec_ref_known(v_a_318_, 1);
v_paths_323_ = lean_ctor_get(v_a_322_, 2);
lean_inc_ref(v_paths_323_);
lean_dec(v_a_322_);
v___x_324_ = lean_unsigned_to_nat(0u);
v___x_325_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_326_ = lean_array_get_size(v_paths_323_);
v___x_327_ = lean_nat_dec_lt(v___x_324_, v___x_326_);
if (v___x_327_ == 0)
{
lean_object* v___x_329_; 
lean_dec_ref(v_paths_323_);
lean_dec(v_val_316_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v___x_325_);
v___x_329_ = v___x_320_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_325_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
else
{
size_t v___x_331_; size_t v___x_332_; lean_object* v___x_333_; lean_object* v___x_335_; 
v___x_331_ = ((size_t)0ULL);
v___x_332_ = lean_usize_of_nat(v___x_326_);
v___x_333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(v_val_316_, v_paths_323_, v___x_331_, v___x_332_, v___x_325_);
lean_dec_ref(v_paths_323_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v___x_333_);
v___x_335_ = v___x_320_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v___x_333_);
v___x_335_ = v_reuseFailAlloc_336_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
return v___x_335_;
}
}
}
else
{
lean_object* v___x_337_; lean_object* v___x_339_; 
lean_dec(v_a_318_);
lean_dec(v_val_316_);
v___x_337_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v___x_337_);
v___x_339_ = v___x_320_;
goto v_reusejp_338_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_337_);
v___x_339_ = v_reuseFailAlloc_340_;
goto v_reusejp_338_;
}
v_reusejp_338_:
{
return v___x_339_;
}
}
}
}
else
{
lean_object* v_a_342_; lean_object* v___x_344_; uint8_t v_isShared_345_; uint8_t v_isSharedCheck_349_; 
lean_dec(v_val_316_);
v_a_342_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_349_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_349_ == 0)
{
v___x_344_ = v___x_317_;
v_isShared_345_ = v_isSharedCheck_349_;
goto v_resetjp_343_;
}
else
{
lean_inc(v_a_342_);
lean_dec(v___x_317_);
v___x_344_ = lean_box(0);
v_isShared_345_ = v_isSharedCheck_349_;
goto v_resetjp_343_;
}
v_resetjp_343_:
{
lean_object* v___x_347_; 
if (v_isShared_345_ == 0)
{
v___x_347_ = v___x_344_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_a_342_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
}
}
else
{
lean_dec(v___x_315_);
lean_dec_ref(v_sysroot_308_);
goto v___jp_310_;
}
}
else
{
lean_dec_ref_known(v___x_313_, 1);
lean_dec_ref(v_sysroot_308_);
goto v___jp_310_;
}
v___jp_310_:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
return v___x_312_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles___boxed(lean_object* v_sysroot_350_, lean_object* v_a_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lean_ReadRecord_listedFiles(v_sysroot_350_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0(lean_object* v_00_u03b2_353_, lean_object* v_m_354_, lean_object* v_a_355_, lean_object* v_b_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_m_354_, v_a_355_, v_b_356_);
return v___x_357_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0(lean_object* v_00_u03b2_358_, lean_object* v_a_359_, lean_object* v_x_360_){
_start:
{
uint8_t v___x_361_; 
v___x_361_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_359_, v_x_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___boxed(lean_object* v_00_u03b2_362_, lean_object* v_a_363_, lean_object* v_x_364_){
_start:
{
uint8_t v_res_365_; lean_object* v_r_366_; 
v_res_365_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0(v_00_u03b2_362_, v_a_363_, v_x_364_);
lean_dec(v_x_364_);
lean_dec_ref(v_a_363_);
v_r_366_ = lean_box(v_res_365_);
return v_r_366_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1(lean_object* v_00_u03b2_367_, lean_object* v_data_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_data_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_370_, lean_object* v_i_371_, lean_object* v_source_372_, lean_object* v_target_373_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(v_i_371_, v_source_372_, v_target_373_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_375_, lean_object* v_x_376_, lean_object* v_x_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(v_x_376_, v_x_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(lean_object* v_a_379_, lean_object* v_b_380_, lean_object* v_x_381_){
_start:
{
if (lean_obj_tag(v_x_381_) == 0)
{
lean_dec(v_b_380_);
lean_dec_ref(v_a_379_);
return v_x_381_;
}
else
{
lean_object* v_key_382_; lean_object* v_value_383_; lean_object* v_tail_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_396_; 
v_key_382_ = lean_ctor_get(v_x_381_, 0);
v_value_383_ = lean_ctor_get(v_x_381_, 1);
v_tail_384_ = lean_ctor_get(v_x_381_, 2);
v_isSharedCheck_396_ = !lean_is_exclusive(v_x_381_);
if (v_isSharedCheck_396_ == 0)
{
v___x_386_ = v_x_381_;
v_isShared_387_ = v_isSharedCheck_396_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_tail_384_);
lean_inc(v_value_383_);
lean_inc(v_key_382_);
lean_dec(v_x_381_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_396_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
uint8_t v___x_388_; 
v___x_388_ = lean_string_dec_eq(v_key_382_, v_a_379_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; lean_object* v___x_391_; 
v___x_389_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_379_, v_b_380_, v_tail_384_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 2, v___x_389_);
v___x_391_ = v___x_386_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v_key_382_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v_value_383_);
lean_ctor_set(v_reuseFailAlloc_392_, 2, v___x_389_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
else
{
lean_object* v___x_394_; 
lean_dec(v_value_383_);
lean_dec(v_key_382_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 1, v_b_380_);
lean_ctor_set(v___x_386_, 0, v_a_379_);
v___x_394_ = v___x_386_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_a_379_);
lean_ctor_set(v_reuseFailAlloc_395_, 1, v_b_380_);
lean_ctor_set(v_reuseFailAlloc_395_, 2, v_tail_384_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(lean_object* v_m_397_, lean_object* v_a_398_, lean_object* v_b_399_){
_start:
{
lean_object* v_size_400_; lean_object* v_buckets_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_444_; 
v_size_400_ = lean_ctor_get(v_m_397_, 0);
v_buckets_401_ = lean_ctor_get(v_m_397_, 1);
v_isSharedCheck_444_ = !lean_is_exclusive(v_m_397_);
if (v_isSharedCheck_444_ == 0)
{
v___x_403_ = v_m_397_;
v_isShared_404_ = v_isSharedCheck_444_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_buckets_401_);
lean_inc(v_size_400_);
lean_dec(v_m_397_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_444_;
goto v_resetjp_402_;
}
v_resetjp_402_:
{
lean_object* v___x_405_; uint64_t v___x_406_; uint64_t v___x_407_; uint64_t v___x_408_; uint64_t v_fold_409_; uint64_t v___x_410_; uint64_t v___x_411_; uint64_t v___x_412_; size_t v___x_413_; size_t v___x_414_; size_t v___x_415_; size_t v___x_416_; size_t v___x_417_; lean_object* v_bkt_418_; uint8_t v___x_419_; 
v___x_405_ = lean_array_get_size(v_buckets_401_);
v___x_406_ = lean_string_hash(v_a_398_);
v___x_407_ = 32ULL;
v___x_408_ = lean_uint64_shift_right(v___x_406_, v___x_407_);
v_fold_409_ = lean_uint64_xor(v___x_406_, v___x_408_);
v___x_410_ = 16ULL;
v___x_411_ = lean_uint64_shift_right(v_fold_409_, v___x_410_);
v___x_412_ = lean_uint64_xor(v_fold_409_, v___x_411_);
v___x_413_ = lean_uint64_to_usize(v___x_412_);
v___x_414_ = lean_usize_of_nat(v___x_405_);
v___x_415_ = ((size_t)1ULL);
v___x_416_ = lean_usize_sub(v___x_414_, v___x_415_);
v___x_417_ = lean_usize_land(v___x_413_, v___x_416_);
v_bkt_418_ = lean_array_uget_borrowed(v_buckets_401_, v___x_417_);
v___x_419_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_398_, v_bkt_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; lean_object* v_size_x27_421_; lean_object* v___x_422_; lean_object* v_buckets_x27_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v___x_420_ = lean_unsigned_to_nat(1u);
v_size_x27_421_ = lean_nat_add(v_size_400_, v___x_420_);
lean_dec(v_size_400_);
lean_inc(v_bkt_418_);
v___x_422_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_422_, 0, v_a_398_);
lean_ctor_set(v___x_422_, 1, v_b_399_);
lean_ctor_set(v___x_422_, 2, v_bkt_418_);
v_buckets_x27_423_ = lean_array_uset(v_buckets_401_, v___x_417_, v___x_422_);
v___x_424_ = lean_unsigned_to_nat(4u);
v___x_425_ = lean_nat_mul(v_size_x27_421_, v___x_424_);
v___x_426_ = lean_unsigned_to_nat(3u);
v___x_427_ = lean_nat_div(v___x_425_, v___x_426_);
lean_dec(v___x_425_);
v___x_428_ = lean_array_get_size(v_buckets_x27_423_);
v___x_429_ = lean_nat_dec_le(v___x_427_, v___x_428_);
lean_dec(v___x_427_);
if (v___x_429_ == 0)
{
lean_object* v_val_430_; lean_object* v___x_432_; 
v_val_430_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_buckets_x27_423_);
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 1, v_val_430_);
lean_ctor_set(v___x_403_, 0, v_size_x27_421_);
v___x_432_ = v___x_403_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_size_x27_421_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_val_430_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
return v___x_432_;
}
}
else
{
lean_object* v___x_435_; 
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 1, v_buckets_x27_423_);
lean_ctor_set(v___x_403_, 0, v_size_x27_421_);
v___x_435_ = v___x_403_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_size_x27_421_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_buckets_x27_423_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
else
{
lean_object* v___x_437_; lean_object* v_buckets_x27_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_442_; 
lean_inc(v_bkt_418_);
v___x_437_ = lean_box(0);
v_buckets_x27_438_ = lean_array_uset(v_buckets_401_, v___x_417_, v___x_437_);
v___x_439_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_398_, v_b_399_, v_bkt_418_);
v___x_440_ = lean_array_uset(v_buckets_x27_438_, v___x_417_, v___x_439_);
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 1, v___x_440_);
v___x_442_ = v___x_403_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v_size_400_);
lean_ctor_set(v_reuseFailAlloc_443_, 1, v___x_440_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(lean_object* v_a_445_, lean_object* v_x_446_){
_start:
{
if (lean_obj_tag(v_x_446_) == 0)
{
lean_object* v___x_447_; 
v___x_447_ = lean_box(0);
return v___x_447_;
}
else
{
lean_object* v_key_448_; lean_object* v_value_449_; lean_object* v_tail_450_; uint8_t v___x_451_; 
v_key_448_ = lean_ctor_get(v_x_446_, 0);
v_value_449_ = lean_ctor_get(v_x_446_, 1);
v_tail_450_ = lean_ctor_get(v_x_446_, 2);
v___x_451_ = lean_string_dec_eq(v_key_448_, v_a_445_);
if (v___x_451_ == 0)
{
v_x_446_ = v_tail_450_;
goto _start;
}
else
{
lean_object* v___x_453_; 
lean_inc(v_value_449_);
v___x_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_453_, 0, v_value_449_);
return v___x_453_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg___boxed(lean_object* v_a_454_, lean_object* v_x_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_454_, v_x_455_);
lean_dec(v_x_455_);
lean_dec_ref(v_a_454_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(lean_object* v_m_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_buckets_459_; lean_object* v___x_460_; uint64_t v___x_461_; uint64_t v___x_462_; uint64_t v___x_463_; uint64_t v_fold_464_; uint64_t v___x_465_; uint64_t v___x_466_; uint64_t v___x_467_; size_t v___x_468_; size_t v___x_469_; size_t v___x_470_; size_t v___x_471_; size_t v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v_buckets_459_ = lean_ctor_get(v_m_457_, 1);
v___x_460_ = lean_array_get_size(v_buckets_459_);
v___x_461_ = lean_string_hash(v_a_458_);
v___x_462_ = 32ULL;
v___x_463_ = lean_uint64_shift_right(v___x_461_, v___x_462_);
v_fold_464_ = lean_uint64_xor(v___x_461_, v___x_463_);
v___x_465_ = 16ULL;
v___x_466_ = lean_uint64_shift_right(v_fold_464_, v___x_465_);
v___x_467_ = lean_uint64_xor(v_fold_464_, v___x_466_);
v___x_468_ = lean_uint64_to_usize(v___x_467_);
v___x_469_ = lean_usize_of_nat(v___x_460_);
v___x_470_ = ((size_t)1ULL);
v___x_471_ = lean_usize_sub(v___x_469_, v___x_470_);
v___x_472_ = lean_usize_land(v___x_468_, v___x_471_);
v___x_473_ = lean_array_uget_borrowed(v_buckets_459_, v___x_472_);
v___x_474_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_458_, v___x_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg___boxed(lean_object* v_m_475_, lean_object* v_a_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_m_475_, v_a_476_);
lean_dec_ref(v_a_476_);
lean_dec_ref(v_m_475_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia(lean_object* v_dirs_478_, lean_object* v_path_479_){
_start:
{
lean_object* v___y_482_; lean_object* v___x_485_; 
lean_inc_ref(v_path_479_);
v___x_485_ = l_System_FilePath_parent(v_path_479_);
if (lean_obj_tag(v___x_485_) == 1)
{
lean_object* v_val_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_555_; 
v_val_486_ = lean_ctor_get(v___x_485_, 0);
v_isSharedCheck_555_ = !lean_is_exclusive(v___x_485_);
if (v_isSharedCheck_555_ == 0)
{
v___x_488_ = v___x_485_;
v_isShared_489_ = v_isSharedCheck_555_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_val_486_);
lean_dec(v___x_485_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_555_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v___x_490_; 
lean_inc_ref(v_path_479_);
v___x_490_ = l_System_FilePath_fileName(v_path_479_);
if (lean_obj_tag(v___x_490_) == 1)
{
lean_object* v_val_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_550_; 
lean_del_object(v___x_488_);
v_val_491_ = lean_ctor_get(v___x_490_, 0);
v_isSharedCheck_550_ = !lean_is_exclusive(v___x_490_);
if (v_isSharedCheck_550_ == 0)
{
v___x_493_ = v___x_490_;
v_isShared_494_ = v_isSharedCheck_550_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_val_491_);
lean_dec(v___x_490_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_550_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v_dir_x3f_496_; lean_object* v___y_539_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_543_ = lean_st_ref_get(v_dirs_478_);
v___x_544_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v___x_543_, v_val_486_);
lean_dec(v___x_543_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v___x_545_; 
lean_inc(v_val_486_);
v___x_545_ = lean_io_realpath(v_val_486_);
if (lean_obj_tag(v___x_545_) == 0)
{
lean_object* v_a_546_; lean_object* v___x_547_; 
v_a_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_a_546_);
lean_dec_ref_known(v___x_545_, 1);
v___x_547_ = l_Lean_ReadRecord_normalizePath(v_a_546_);
v___y_539_ = v___x_547_;
goto v___jp_538_;
}
else
{
lean_object* v___x_548_; 
lean_dec_ref_known(v___x_545_, 1);
v___x_548_ = lean_box(0);
v___y_539_ = v___x_548_;
goto v___jp_538_;
}
}
else
{
lean_object* v_val_549_; 
lean_dec(v_val_486_);
v_val_549_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_val_549_);
lean_dec_ref_known(v___x_544_, 1);
v_dir_x3f_496_ = v_val_549_;
goto v___jp_495_;
}
v___jp_495_:
{
if (lean_obj_tag(v_dir_x3f_496_) == 1)
{
lean_object* v_val_497_; lean_object* v___x_498_; 
lean_del_object(v___x_493_);
v_val_497_ = lean_ctor_get(v_dir_x3f_496_, 0);
lean_inc(v_val_497_);
lean_dec_ref_known(v_dir_x3f_496_, 1);
v___x_498_ = lean_io_symlink_metadata(v_path_479_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v_a_499_; uint8_t v_type_500_; 
v_a_499_ = lean_ctor_get(v___x_498_, 0);
lean_inc(v_a_499_);
lean_dec_ref_known(v___x_498_, 1);
v_type_500_ = lean_ctor_get_uint8(v_a_499_, sizeof(void*)*3 + 32);
lean_dec(v_a_499_);
if (v_type_500_ == 2)
{
lean_object* v___x_501_; 
lean_dec(v_val_497_);
lean_dec(v_val_491_);
v___x_501_ = lean_io_realpath(v_path_479_);
if (lean_obj_tag(v___x_501_) == 0)
{
lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_510_; 
v_a_502_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_510_ == 0)
{
v___x_504_ = v___x_501_;
v_isShared_505_ = v_isSharedCheck_510_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v___x_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_510_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_506_; lean_object* v___x_508_; 
v___x_506_ = l_Lean_ReadRecord_normalizePath(v_a_502_);
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 0, v___x_506_);
v___x_508_ = v___x_504_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v___x_506_);
v___x_508_ = v_reuseFailAlloc_509_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
return v___x_508_;
}
}
}
else
{
lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_518_; 
v_isSharedCheck_518_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_518_ == 0)
{
lean_object* v_unused_519_; 
v_unused_519_ = lean_ctor_get(v___x_501_, 0);
lean_dec(v_unused_519_);
v___x_512_ = v___x_501_;
v_isShared_513_ = v_isSharedCheck_518_;
goto v_resetjp_511_;
}
else
{
lean_dec(v___x_501_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_518_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_514_; lean_object* v___x_516_; 
v___x_514_ = lean_box(0);
if (v_isShared_513_ == 0)
{
lean_ctor_set_tag(v___x_512_, 0);
lean_ctor_set(v___x_512_, 0, v___x_514_);
v___x_516_ = v___x_512_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v___x_514_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
}
}
else
{
lean_object* v___x_520_; uint8_t v___x_521_; 
lean_dec_ref(v_path_479_);
v___x_520_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_521_ = lean_string_dec_eq(v_val_497_, v___x_520_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_522_ = lean_string_append(v_val_497_, v___x_520_);
v___x_523_ = lean_string_append(v___x_522_, v_val_491_);
lean_dec(v_val_491_);
v___y_482_ = v___x_523_;
goto v___jp_481_;
}
else
{
lean_object* v___x_524_; 
lean_dec(v_val_497_);
v___x_524_ = lean_string_append(v___x_520_, v_val_491_);
lean_dec(v_val_491_);
v___y_482_ = v___x_524_;
goto v___jp_481_;
}
}
}
else
{
lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_532_; 
lean_dec(v_val_497_);
lean_dec(v_val_491_);
lean_dec_ref(v_path_479_);
v_isSharedCheck_532_ = !lean_is_exclusive(v___x_498_);
if (v_isSharedCheck_532_ == 0)
{
lean_object* v_unused_533_; 
v_unused_533_ = lean_ctor_get(v___x_498_, 0);
lean_dec(v_unused_533_);
v___x_526_ = v___x_498_;
v_isShared_527_ = v_isSharedCheck_532_;
goto v_resetjp_525_;
}
else
{
lean_dec(v___x_498_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_532_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v___x_528_; lean_object* v___x_530_; 
v___x_528_ = lean_box(0);
if (v_isShared_527_ == 0)
{
lean_ctor_set_tag(v___x_526_, 0);
lean_ctor_set(v___x_526_, 0, v___x_528_);
v___x_530_ = v___x_526_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_528_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_536_; 
lean_dec(v_dir_x3f_496_);
lean_dec(v_val_491_);
lean_dec_ref(v_path_479_);
v___x_534_ = lean_box(0);
if (v_isShared_494_ == 0)
{
lean_ctor_set_tag(v___x_493_, 0);
lean_ctor_set(v___x_493_, 0, v___x_534_);
v___x_536_ = v___x_493_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v___x_534_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
v___jp_538_:
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_540_ = lean_st_ref_take(v_dirs_478_);
lean_inc(v___y_539_);
v___x_541_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v___x_540_, v_val_486_, v___y_539_);
v___x_542_ = lean_st_ref_put(v_dirs_478_, v___x_541_);
v_dir_x3f_496_ = v___y_539_;
goto v___jp_495_;
}
}
}
else
{
lean_object* v___x_551_; lean_object* v___x_553_; 
lean_dec(v___x_490_);
lean_dec(v_val_486_);
lean_dec_ref(v_path_479_);
v___x_551_ = lean_box(0);
if (v_isShared_489_ == 0)
{
lean_ctor_set_tag(v___x_488_, 0);
lean_ctor_set(v___x_488_, 0, v___x_551_);
v___x_553_ = v___x_488_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v___x_551_);
v___x_553_ = v_reuseFailAlloc_554_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
return v___x_553_;
}
}
}
}
else
{
lean_object* v___x_556_; lean_object* v___x_557_; 
lean_dec(v___x_485_);
lean_dec_ref(v_path_479_);
v___x_556_ = lean_box(0);
v___x_557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_557_, 0, v___x_556_);
return v___x_557_;
}
v___jp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_483_, 0, v___y_482_);
v___x_484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
return v___x_484_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia___boxed(lean_object* v_dirs_558_, lean_object* v_path_559_, lean_object* v_a_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l_Lean_ReadRecord_realPathVia(v_dirs_558_, v_path_559_);
lean_dec(v_dirs_558_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0(lean_object* v_00_u03b2_562_, lean_object* v_m_563_, lean_object* v_a_564_, lean_object* v_b_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v_m_563_, v_a_564_, v_b_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1(lean_object* v_00_u03b2_567_, lean_object* v_m_568_, lean_object* v_a_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_m_568_, v_a_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___boxed(lean_object* v_00_u03b2_571_, lean_object* v_m_572_, lean_object* v_a_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1(v_00_u03b2_571_, v_m_572_, v_a_573_);
lean_dec_ref(v_a_573_);
lean_dec_ref(v_m_572_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0(lean_object* v_00_u03b2_575_, lean_object* v_a_576_, lean_object* v_b_577_, lean_object* v_x_578_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_576_, v_b_577_, v_x_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2(lean_object* v_00_u03b2_580_, lean_object* v_a_581_, lean_object* v_x_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_581_, v_x_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___boxed(lean_object* v_00_u03b2_584_, lean_object* v_a_585_, lean_object* v_x_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2(v_00_u03b2_584_, v_a_585_, v_x_586_);
lean_dec(v_x_586_);
lean_dec_ref(v_a_585_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(lean_object* v_as_588_, size_t v_i_589_, size_t v_stop_590_, lean_object* v_b_591_){
_start:
{
lean_object* v_a_594_; uint8_t v___x_598_; 
v___x_598_ = lean_usize_dec_eq(v_i_589_, v_stop_590_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; lean_object* v___x_600_; 
v___x_599_ = lean_array_uget_borrowed(v_as_588_, v_i_589_);
lean_inc(v___x_599_);
v___x_600_ = l_Lean_ReadRecord_normalizePath(v___x_599_);
if (lean_obj_tag(v___x_600_) == 1)
{
lean_object* v_val_601_; lean_object* v___x_602_; 
v_val_601_ = lean_ctor_get(v___x_600_, 0);
lean_inc(v_val_601_);
lean_dec_ref_known(v___x_600_, 1);
lean_inc(v___x_599_);
v___x_602_ = lean_io_realpath(v___x_599_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; lean_object* v___x_604_; 
v_a_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_603_);
lean_dec_ref_known(v___x_602_, 1);
v___x_604_ = l_Lean_ReadRecord_normalizePath(v_a_603_);
if (lean_obj_tag(v___x_604_) == 1)
{
lean_object* v_val_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v_val_605_ = lean_ctor_get(v___x_604_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v___x_604_, 1);
v___x_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_606_, 0, v_val_601_);
lean_ctor_set(v___x_606_, 1, v_val_605_);
v___x_607_ = lean_array_push(v_b_591_, v___x_606_);
v_a_594_ = v___x_607_;
goto v___jp_593_;
}
else
{
lean_dec(v___x_604_);
lean_dec(v_val_601_);
v_a_594_ = v_b_591_;
goto v___jp_593_;
}
}
else
{
lean_dec_ref_known(v___x_602_, 1);
lean_dec(v_val_601_);
v_a_594_ = v_b_591_;
goto v___jp_593_;
}
}
else
{
lean_dec(v___x_600_);
v_a_594_ = v_b_591_;
goto v___jp_593_;
}
}
else
{
lean_object* v___x_608_; 
v___x_608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_608_, 0, v_b_591_);
return v___x_608_;
}
v___jp_593_:
{
size_t v___x_595_; size_t v___x_596_; 
v___x_595_ = ((size_t)1ULL);
v___x_596_ = lean_usize_add(v_i_589_, v___x_595_);
v_i_589_ = v___x_596_;
v_b_591_ = v_a_594_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0___boxed(lean_object* v_as_609_, lean_object* v_i_610_, lean_object* v_stop_611_, lean_object* v_b_612_, lean_object* v___y_613_){
_start:
{
size_t v_i_boxed_614_; size_t v_stop_boxed_615_; lean_object* v_res_616_; 
v_i_boxed_614_ = lean_unbox_usize(v_i_610_);
lean_dec(v_i_610_);
v_stop_boxed_615_ = lean_unbox_usize(v_stop_611_);
lean_dec(v_stop_611_);
v_res_616_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_609_, v_i_boxed_614_, v_stop_boxed_615_, v_b_612_);
lean_dec_ref(v_as_609_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(lean_object* v_as_619_, lean_object* v_start_620_, lean_object* v_stop_621_){
_start:
{
lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_623_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___closed__0));
v___x_624_ = lean_nat_dec_lt(v_start_620_, v_stop_621_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; 
v___x_625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_625_, 0, v___x_623_);
return v___x_625_;
}
else
{
lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_626_ = lean_array_get_size(v_as_619_);
v___x_627_ = lean_nat_dec_le(v_stop_621_, v___x_626_);
if (v___x_627_ == 0)
{
uint8_t v___x_628_; 
v___x_628_ = lean_nat_dec_lt(v_start_620_, v___x_626_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; 
v___x_629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_629_, 0, v___x_623_);
return v___x_629_;
}
else
{
size_t v___x_630_; size_t v___x_631_; lean_object* v___x_632_; 
v___x_630_ = lean_usize_of_nat(v_start_620_);
v___x_631_ = lean_usize_of_nat(v___x_626_);
v___x_632_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_619_, v___x_630_, v___x_631_, v___x_623_);
return v___x_632_;
}
}
else
{
size_t v___x_633_; size_t v___x_634_; lean_object* v___x_635_; 
v___x_633_ = lean_usize_of_nat(v_start_620_);
v___x_634_ = lean_usize_of_nat(v_stop_621_);
v___x_635_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_619_, v___x_633_, v___x_634_, v___x_623_);
return v___x_635_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___boxed(lean_object* v_as_636_, lean_object* v_start_637_, lean_object* v_stop_638_, lean_object* v___y_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(v_as_636_, v_start_637_, v_stop_638_);
lean_dec(v_stop_638_);
lean_dec(v_start_637_);
lean_dec_ref(v_as_636_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots(lean_object* v_sysroot_641_, lean_object* v_libDir_642_){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v___x_644_ = lean_unsigned_to_nat(2u);
v___x_645_ = lean_mk_empty_array_with_capacity(v___x_644_);
v___x_646_ = lean_array_push(v___x_645_, v_sysroot_641_);
v___x_647_ = lean_array_push(v___x_646_, v_libDir_642_);
v___x_648_ = lean_unsigned_to_nat(0u);
v___x_649_ = lean_array_get_size(v___x_647_);
v___x_650_ = l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(v___x_647_, v___x_648_, v___x_649_);
lean_dec_ref(v___x_647_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots___boxed(lean_object* v_sysroot_651_, lean_object* v_libDir_652_, lean_object* v_a_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l_Lean_ReadRecord_toolchainRoots(v_sysroot_651_, v_libDir_652_);
return v_res_654_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(lean_object* v_spelled_655_, lean_object* v_real_656_, lean_object* v_as_657_, size_t v_i_658_, size_t v_stop_659_){
_start:
{
uint8_t v___x_664_; 
v___x_664_ = lean_usize_dec_eq(v_i_658_, v_stop_659_);
if (v___x_664_ == 0)
{
lean_object* v___x_665_; lean_object* v_fst_666_; lean_object* v_snd_667_; uint8_t v___x_668_; 
v___x_665_ = lean_array_uget_borrowed(v_as_657_, v_i_658_);
v_fst_666_ = lean_ctor_get(v___x_665_, 0);
v_snd_667_ = lean_ctor_get(v___x_665_, 1);
lean_inc(v_fst_666_);
v___x_668_ = l_Lean_ReadRecord_isUnder(v_fst_666_, v_spelled_655_);
if (v___x_668_ == 0)
{
goto v___jp_660_;
}
else
{
uint8_t v___x_669_; 
lean_inc(v_snd_667_);
v___x_669_ = l_Lean_ReadRecord_isUnder(v_snd_667_, v_real_656_);
if (v___x_669_ == 0)
{
goto v___jp_660_;
}
else
{
return v___x_669_;
}
}
}
else
{
uint8_t v___x_670_; 
v___x_670_ = 0;
return v___x_670_;
}
v___jp_660_:
{
size_t v___x_661_; size_t v___x_662_; 
v___x_661_ = ((size_t)1ULL);
v___x_662_ = lean_usize_add(v_i_658_, v___x_661_);
v_i_658_ = v___x_662_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0___boxed(lean_object* v_spelled_671_, lean_object* v_real_672_, lean_object* v_as_673_, lean_object* v_i_674_, lean_object* v_stop_675_){
_start:
{
size_t v_i_boxed_676_; size_t v_stop_boxed_677_; uint8_t v_res_678_; lean_object* v_r_679_; 
v_i_boxed_676_ = lean_unbox_usize(v_i_674_);
lean_dec(v_i_674_);
v_stop_boxed_677_ = lean_unbox_usize(v_stop_675_);
lean_dec(v_stop_675_);
v_res_678_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(v_spelled_671_, v_real_672_, v_as_673_, v_i_boxed_676_, v_stop_boxed_677_);
lean_dec_ref(v_as_673_);
lean_dec_ref(v_real_672_);
lean_dec_ref(v_spelled_671_);
v_r_679_ = lean_box(v_res_678_);
return v_r_679_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_underToolchain(lean_object* v_roots_680_, lean_object* v_spelled_681_, lean_object* v_real_682_){
_start:
{
lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_683_ = lean_unsigned_to_nat(0u);
v___x_684_ = lean_array_get_size(v_roots_680_);
v___x_685_ = lean_nat_dec_lt(v___x_683_, v___x_684_);
if (v___x_685_ == 0)
{
return v___x_685_;
}
else
{
if (v___x_685_ == 0)
{
return v___x_685_;
}
else
{
size_t v___x_686_; size_t v___x_687_; uint8_t v___x_688_; 
v___x_686_ = ((size_t)0ULL);
v___x_687_ = lean_usize_of_nat(v___x_684_);
v___x_688_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(v_spelled_681_, v_real_682_, v_roots_680_, v___x_686_, v___x_687_);
return v___x_688_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_underToolchain___boxed(lean_object* v_roots_689_, lean_object* v_spelled_690_, lean_object* v_real_691_){
_start:
{
uint8_t v_res_692_; lean_object* v_r_693_; 
v_res_692_ = l_Lean_ReadRecord_underToolchain(v_roots_689_, v_spelled_690_, v_real_691_);
lean_dec_ref(v_real_691_);
lean_dec_ref(v_spelled_690_);
lean_dec_ref(v_roots_689_);
v_r_693_ = lean_box(v_res_692_);
return v_r_693_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(lean_object* v_x_694_, lean_object* v_x_695_){
_start:
{
if (lean_obj_tag(v_x_694_) == 0)
{
if (lean_obj_tag(v_x_695_) == 0)
{
uint8_t v___x_696_; 
v___x_696_ = 1;
return v___x_696_;
}
else
{
uint8_t v___x_697_; 
v___x_697_ = 0;
return v___x_697_;
}
}
else
{
if (lean_obj_tag(v_x_695_) == 0)
{
uint8_t v___x_698_; 
v___x_698_ = 0;
return v___x_698_;
}
else
{
lean_object* v_val_699_; lean_object* v_val_700_; uint8_t v___x_701_; 
v_val_699_ = lean_ctor_get(v_x_694_, 0);
v_val_700_ = lean_ctor_get(v_x_695_, 0);
v___x_701_ = lean_string_dec_eq(v_val_699_, v_val_700_);
return v___x_701_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0___boxed(lean_object* v_x_702_, lean_object* v_x_703_){
_start:
{
uint8_t v_res_704_; lean_object* v_r_705_; 
v_res_704_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v_x_702_, v_x_703_);
lean_dec(v_x_703_);
lean_dec(v_x_702_);
v_r_705_ = lean_box(v_res_704_);
return v_r_705_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(lean_object* v_a_706_, lean_object* v_as_707_, size_t v_i_708_, size_t v_stop_709_){
_start:
{
uint8_t v___x_710_; 
v___x_710_ = lean_usize_dec_eq(v_i_708_, v_stop_709_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_711_ = lean_array_uget_borrowed(v_as_707_, v_i_708_);
v___x_712_ = lean_string_dec_eq(v_a_706_, v___x_711_);
if (v___x_712_ == 0)
{
size_t v___x_713_; size_t v___x_714_; 
v___x_713_ = ((size_t)1ULL);
v___x_714_ = lean_usize_add(v_i_708_, v___x_713_);
v_i_708_ = v___x_714_;
goto _start;
}
else
{
return v___x_712_;
}
}
else
{
uint8_t v___x_716_; 
v___x_716_ = 0;
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1___boxed(lean_object* v_a_717_, lean_object* v_as_718_, lean_object* v_i_719_, lean_object* v_stop_720_){
_start:
{
size_t v_i_boxed_721_; size_t v_stop_boxed_722_; uint8_t v_res_723_; lean_object* v_r_724_; 
v_i_boxed_721_ = lean_unbox_usize(v_i_719_);
lean_dec(v_i_719_);
v_stop_boxed_722_ = lean_unbox_usize(v_stop_720_);
lean_dec(v_stop_720_);
v_res_723_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(v_a_717_, v_as_718_, v_i_boxed_721_, v_stop_boxed_722_);
lean_dec_ref(v_as_718_);
lean_dec_ref(v_a_717_);
v_r_724_ = lean_box(v_res_723_);
return v_r_724_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(lean_object* v_as_725_, lean_object* v_a_726_){
_start:
{
lean_object* v___x_727_; lean_object* v___x_728_; uint8_t v___x_729_; 
v___x_727_ = lean_unsigned_to_nat(0u);
v___x_728_ = lean_array_get_size(v_as_725_);
v___x_729_ = lean_nat_dec_lt(v___x_727_, v___x_728_);
if (v___x_729_ == 0)
{
return v___x_729_;
}
else
{
size_t v___x_730_; size_t v___x_731_; uint8_t v___x_732_; 
v___x_730_ = ((size_t)0ULL);
v___x_731_ = lean_usize_of_nat(v___x_728_);
v___x_732_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(v_a_726_, v_as_725_, v___x_730_, v___x_731_);
return v___x_732_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1___boxed(lean_object* v_as_733_, lean_object* v_a_734_){
_start:
{
uint8_t v_res_735_; lean_object* v_r_736_; 
v_res_735_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v_as_733_, v_a_734_);
lean_dec_ref(v_a_734_);
lean_dec_ref(v_as_733_);
v_r_736_ = lean_box(v_res_735_);
return v_r_736_;
}
}
static uint8_t _init_l_Lean_ReadRecord_toolchainLoad___closed__2(void){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_740_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___x_741_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_742_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___x_741_, v___x_740_);
return v___x_742_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_toolchainLoad(lean_object* v_entry_746_){
_start:
{
uint8_t v___y_748_; uint8_t v___y_749_; lean_object* v___y_750_; uint8_t v___y_755_; uint8_t v___y_756_; lean_object* v___y_763_; lean_object* v___y_775_; lean_object* v___x_784_; lean_object* v___x_785_; uint8_t v___x_786_; 
v___x_784_ = lean_unsigned_to_nat(2u);
v___x_785_ = lean_array_get_size(v_entry_746_);
v___x_786_ = lean_nat_dec_lt(v___x_784_, v___x_785_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; 
v___x_787_ = lean_box(0);
v___y_775_ = v___x_787_;
goto v___jp_774_;
}
else
{
lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_788_ = lean_array_fget_borrowed(v_entry_746_, v___x_784_);
lean_inc(v___x_788_);
v___x_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
v___y_775_ = v___x_789_;
goto v___jp_774_;
}
v___jp_747_:
{
lean_object* v___x_751_; lean_object* v___x_752_; uint8_t v___x_753_; 
v___x_751_ = lean_string_utf8_byte_size(v___y_750_);
v___x_752_ = lean_unsigned_to_nat(0u);
v___x_753_ = lean_nat_dec_eq(v___x_751_, v___x_752_);
if (v___x_753_ == 0)
{
return v___y_749_;
}
else
{
return v___y_748_;
}
}
v___jp_754_:
{
if (v___y_756_ == 0)
{
return v___y_756_;
}
else
{
lean_object* v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v___x_757_ = lean_unsigned_to_nat(4u);
v___x_758_ = lean_array_get_size(v_entry_746_);
v___x_759_ = lean_nat_dec_lt(v___x_757_, v___x_758_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; 
v___x_760_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_748_ = v___y_755_;
v___y_749_ = v___y_756_;
v___y_750_ = v___x_760_;
goto v___jp_747_;
}
else
{
lean_object* v___x_761_; 
v___x_761_ = lean_array_fget_borrowed(v_entry_746_, v___x_757_);
v___y_748_ = v___y_755_;
v___y_749_ = v___y_756_;
v___y_750_ = v___x_761_;
goto v___jp_747_;
}
}
}
v___jp_762_:
{
lean_object* v___x_764_; uint8_t v___x_765_; 
v___x_764_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_765_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_763_, v___x_764_);
lean_dec(v___y_763_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v___x_766_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_767_ = lean_unsigned_to_nat(1u);
v___x_768_ = lean_array_get_size(v_entry_746_);
v___x_769_ = lean_nat_dec_lt(v___x_767_, v___x_768_);
if (v___x_769_ == 0)
{
uint8_t v___x_770_; 
v___x_770_ = lean_uint8_once(&l_Lean_ReadRecord_toolchainLoad___closed__2, &l_Lean_ReadRecord_toolchainLoad___closed__2_once, _init_l_Lean_ReadRecord_toolchainLoad___closed__2);
v___y_755_ = v___x_765_;
v___y_756_ = v___x_770_;
goto v___jp_754_;
}
else
{
lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_771_ = lean_array_fget_borrowed(v_entry_746_, v___x_767_);
v___x_772_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___x_766_, v___x_771_);
v___y_755_ = v___x_765_;
v___y_756_ = v___x_772_;
goto v___jp_754_;
}
}
else
{
uint8_t v___x_773_; 
v___x_773_ = 0;
return v___x_773_;
}
}
v___jp_774_:
{
lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_776_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__4));
v___x_777_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_775_, v___x_776_);
lean_dec(v___y_775_);
if (v___x_777_ == 0)
{
return v___x_777_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; 
v___x_778_ = lean_unsigned_to_nat(6u);
v___x_779_ = lean_array_get_size(v_entry_746_);
v___x_780_ = lean_nat_dec_lt(v___x_778_, v___x_779_);
if (v___x_780_ == 0)
{
lean_object* v___x_781_; 
v___x_781_ = lean_box(0);
v___y_763_ = v___x_781_;
goto v___jp_762_;
}
else
{
lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_782_ = lean_array_fget_borrowed(v_entry_746_, v___x_778_);
lean_inc(v___x_782_);
v___x_783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
v___y_763_ = v___x_783_;
goto v___jp_762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainLoad___boxed(lean_object* v_entry_790_){
_start:
{
uint8_t v_res_791_; lean_object* v_r_792_; 
v_res_791_ = l_Lean_ReadRecord_toolchainLoad(v_entry_790_);
lean_dec_ref(v_entry_790_);
v_r_792_ = lean_box(v_res_791_);
return v_r_792_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(lean_object* v_val_793_, lean_object* v_as_794_, size_t v_i_795_, size_t v_stop_796_){
_start:
{
uint8_t v___x_797_; 
v___x_797_ = lean_usize_dec_eq(v_i_795_, v_stop_796_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; lean_object* v_fst_799_; uint8_t v___x_800_; 
v___x_798_ = lean_array_uget_borrowed(v_as_794_, v_i_795_);
v_fst_799_ = lean_ctor_get(v___x_798_, 0);
lean_inc(v_fst_799_);
v___x_800_ = l_Lean_ReadRecord_isUnder(v_fst_799_, v_val_793_);
if (v___x_800_ == 0)
{
size_t v___x_801_; size_t v___x_802_; 
v___x_801_ = ((size_t)1ULL);
v___x_802_ = lean_usize_add(v_i_795_, v___x_801_);
v_i_795_ = v___x_802_;
goto _start;
}
else
{
return v___x_800_;
}
}
else
{
uint8_t v___x_804_; 
v___x_804_ = 0;
return v___x_804_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0___boxed(lean_object* v_val_805_, lean_object* v_as_806_, lean_object* v_i_807_, lean_object* v_stop_808_){
_start:
{
size_t v_i_boxed_809_; size_t v_stop_boxed_810_; uint8_t v_res_811_; lean_object* v_r_812_; 
v_i_boxed_809_ = lean_unbox_usize(v_i_807_);
lean_dec(v_i_807_);
v_stop_boxed_810_ = lean_unbox_usize(v_stop_808_);
lean_dec(v_stop_808_);
v_res_811_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_805_, v_as_806_, v_i_boxed_809_, v_stop_boxed_810_);
lean_dec_ref(v_as_806_);
lean_dec_ref(v_val_805_);
v_r_812_ = lean_box(v_res_811_);
return v_r_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f(lean_object* v_roots_813_, lean_object* v_dirs_814_, lean_object* v_spelling_815_){
_start:
{
lean_object* v___x_820_; 
lean_inc_ref(v_spelling_815_);
v___x_820_ = l_Lean_ReadRecord_normalizePath(v_spelling_815_);
if (lean_obj_tag(v___x_820_) == 1)
{
lean_object* v_val_821_; lean_object* v___x_822_; lean_object* v___x_823_; uint8_t v___x_824_; 
v_val_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_val_821_);
lean_dec_ref_known(v___x_820_, 1);
v___x_822_ = lean_unsigned_to_nat(0u);
v___x_823_ = lean_array_get_size(v_roots_813_);
v___x_824_ = lean_nat_dec_lt(v___x_822_, v___x_823_);
if (v___x_824_ == 0)
{
lean_dec(v_val_821_);
lean_dec_ref(v_spelling_815_);
goto v___jp_817_;
}
else
{
if (v___x_824_ == 0)
{
lean_dec(v_val_821_);
lean_dec_ref(v_spelling_815_);
goto v___jp_817_;
}
else
{
size_t v___x_825_; size_t v___x_826_; uint8_t v___x_827_; 
v___x_825_ = ((size_t)0ULL);
v___x_826_ = lean_usize_of_nat(v___x_823_);
v___x_827_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_821_, v_roots_813_, v___x_825_, v___x_826_);
if (v___x_827_ == 0)
{
lean_dec(v_val_821_);
lean_dec_ref(v_spelling_815_);
goto v___jp_817_;
}
else
{
lean_object* v___x_828_; lean_object* v_a_829_; 
v___x_828_ = l_Lean_ReadRecord_realPathVia(v_dirs_814_, v_spelling_815_);
v_a_829_ = lean_ctor_get(v___x_828_, 0);
if (lean_obj_tag(v_a_829_) == 1)
{
lean_object* v_val_830_; uint8_t v___x_831_; 
v_val_830_ = lean_ctor_get(v_a_829_, 0);
v___x_831_ = l_Lean_ReadRecord_underToolchain(v_roots_813_, v_val_821_, v_val_830_);
lean_dec(v_val_821_);
if (v___x_831_ == 0)
{
lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_839_; 
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_839_ == 0)
{
lean_object* v_unused_840_; 
v_unused_840_ = lean_ctor_get(v___x_828_, 0);
lean_dec(v_unused_840_);
v___x_833_ = v___x_828_;
v_isShared_834_ = v_isSharedCheck_839_;
goto v_resetjp_832_;
}
else
{
lean_dec(v___x_828_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_839_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
lean_object* v___x_835_; lean_object* v___x_837_; 
v___x_835_ = lean_box(0);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v___x_835_);
v___x_837_ = v___x_833_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_835_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
else
{
return v___x_828_;
}
}
else
{
lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_848_; 
lean_dec(v_val_821_);
v_isSharedCheck_848_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_848_ == 0)
{
lean_object* v_unused_849_; 
v_unused_849_ = lean_ctor_get(v___x_828_, 0);
lean_dec(v_unused_849_);
v___x_842_ = v___x_828_;
v_isShared_843_ = v_isSharedCheck_848_;
goto v_resetjp_841_;
}
else
{
lean_dec(v___x_828_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_848_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
lean_object* v___x_844_; lean_object* v___x_846_; 
v___x_844_ = lean_box(0);
if (v_isShared_843_ == 0)
{
lean_ctor_set(v___x_842_, 0, v___x_844_);
v___x_846_ = v___x_842_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v___x_844_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
return v___x_846_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_850_; lean_object* v___x_851_; 
lean_dec(v___x_820_);
lean_dec_ref(v_spelling_815_);
v___x_850_ = lean_box(0);
v___x_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
return v___x_851_;
}
v___jp_817_:
{
lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_818_ = lean_box(0);
v___x_819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
return v___x_819_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f___boxed(lean_object* v_roots_852_, lean_object* v_dirs_853_, lean_object* v_spelling_854_, lean_object* v_a_855_){
_start:
{
lean_object* v_res_856_; 
v_res_856_ = l_Lean_ReadRecord_toolchainReal_x3f(v_roots_852_, v_dirs_853_, v_spelling_854_);
lean_dec(v_dirs_853_);
lean_dec_ref(v_roots_852_);
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(lean_object* v_val_857_, lean_object* v_as_858_, size_t v_sz_859_, size_t v_i_860_, lean_object* v_b_861_){
_start:
{
lean_object* v_a_864_; uint8_t v___x_868_; 
v___x_868_ = lean_usize_dec_lt(v_i_860_, v_sz_859_);
if (v___x_868_ == 0)
{
lean_object* v___x_869_; 
lean_dec_ref(v_val_857_);
v___x_869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_869_, 0, v_b_861_);
return v___x_869_;
}
else
{
lean_object* v_fst_870_; lean_object* v_snd_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_905_; 
v_fst_870_ = lean_ctor_get(v_b_861_, 0);
v_snd_871_ = lean_ctor_get(v_b_861_, 1);
v_isSharedCheck_905_ = !lean_is_exclusive(v_b_861_);
if (v_isSharedCheck_905_ == 0)
{
v___x_873_ = v_b_861_;
v_isShared_874_ = v_isSharedCheck_905_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_snd_871_);
lean_inc(v_fst_870_);
lean_dec(v_b_861_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_905_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v_a_879_; uint8_t v___x_880_; 
v_a_879_ = lean_array_uget_borrowed(v_as_858_, v_i_860_);
lean_inc_ref(v_val_857_);
v___x_880_ = l_Lean_ReadRecord_isUnder(v_val_857_, v_a_879_);
if (v___x_880_ == 0)
{
goto v___jp_875_;
}
else
{
uint8_t v___x_881_; 
v___x_881_ = lean_string_dec_eq(v_a_879_, v_val_857_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___y_884_; lean_object* v___x_887_; uint8_t v___x_888_; 
lean_del_object(v___x_873_);
lean_inc(v_a_879_);
v___x_882_ = lean_array_push(v_fst_870_, v_a_879_);
v___x_887_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_888_ = lean_string_dec_eq(v_val_857_, v___x_887_);
if (v___x_888_ == 0)
{
lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_889_ = lean_string_length(v_val_857_);
v___x_890_ = lean_unsigned_to_nat(1u);
v___x_891_ = lean_nat_add(v___x_889_, v___x_890_);
v___x_892_ = lean_unsigned_to_nat(0u);
v___x_893_ = lean_string_utf8_byte_size(v_a_879_);
lean_inc_n(v_a_879_, 2);
v___x_894_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_894_, 0, v_a_879_);
lean_ctor_set(v___x_894_, 1, v___x_892_);
lean_ctor_set(v___x_894_, 2, v___x_893_);
v___x_895_ = l_String_Slice_Pos_nextn(v___x_894_, v___x_892_, v___x_891_);
lean_dec_ref_known(v___x_894_, 3);
v___x_896_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_896_, 0, v_a_879_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
lean_ctor_set(v___x_896_, 2, v___x_893_);
v___x_897_ = l_String_Slice_toString(v___x_896_);
lean_dec_ref_known(v___x_896_, 3);
v___y_884_ = v___x_897_;
goto v___jp_883_;
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v___x_898_ = lean_unsigned_to_nat(1u);
v___x_899_ = lean_unsigned_to_nat(0u);
v___x_900_ = lean_string_utf8_byte_size(v_a_879_);
lean_inc_n(v_a_879_, 2);
v___x_901_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_901_, 0, v_a_879_);
lean_ctor_set(v___x_901_, 1, v___x_899_);
lean_ctor_set(v___x_901_, 2, v___x_900_);
v___x_902_ = l_String_Slice_Pos_nextn(v___x_901_, v___x_899_, v___x_898_);
lean_dec_ref_known(v___x_901_, 3);
v___x_903_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_903_, 0, v_a_879_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
lean_ctor_set(v___x_903_, 2, v___x_900_);
v___x_904_ = l_String_Slice_toString(v___x_903_);
lean_dec_ref_known(v___x_903_, 3);
v___y_884_ = v___x_904_;
goto v___jp_883_;
}
v___jp_883_:
{
lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_885_ = lean_array_push(v_snd_871_, v___y_884_);
v___x_886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_886_, 0, v___x_882_);
lean_ctor_set(v___x_886_, 1, v___x_885_);
v_a_864_ = v___x_886_;
goto v___jp_863_;
}
}
else
{
goto v___jp_875_;
}
}
v___jp_875_:
{
lean_object* v___x_877_; 
if (v_isShared_874_ == 0)
{
v___x_877_ = v___x_873_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_fst_870_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v_snd_871_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
v_a_864_ = v___x_877_;
goto v___jp_863_;
}
}
}
}
v___jp_863_:
{
size_t v___x_865_; size_t v___x_866_; 
v___x_865_ = ((size_t)1ULL);
v___x_866_ = lean_usize_add(v_i_860_, v___x_865_);
v_i_860_ = v___x_866_;
v_b_861_ = v_a_864_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0___boxed(lean_object* v_val_906_, lean_object* v_as_907_, lean_object* v_sz_908_, lean_object* v_i_909_, lean_object* v_b_910_, lean_object* v___y_911_){
_start:
{
size_t v_sz_boxed_912_; size_t v_i_boxed_913_; lean_object* v_res_914_; 
v_sz_boxed_912_ = lean_unbox_usize(v_sz_908_);
lean_dec(v_sz_908_);
v_i_boxed_913_ = lean_unbox_usize(v_i_909_);
lean_dec(v_i_909_);
v_res_914_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(v_val_906_, v_as_907_, v_sz_boxed_912_, v_i_boxed_913_, v_b_910_);
lean_dec_ref(v_as_907_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(lean_object* v_as_915_, size_t v_i_916_, size_t v_stop_917_, lean_object* v_b_918_){
_start:
{
lean_object* v___y_920_; uint8_t v___x_924_; 
v___x_924_ = lean_usize_dec_eq(v_i_916_, v_stop_917_);
if (v___x_924_ == 0)
{
lean_object* v___x_925_; lean_object* v_snd_926_; 
v___x_925_ = lean_array_uget_borrowed(v_as_915_, v_i_916_);
v_snd_926_ = lean_ctor_get(v___x_925_, 1);
if (lean_obj_tag(v_snd_926_) == 0)
{
v___y_920_ = v_b_918_;
goto v___jp_919_;
}
else
{
lean_object* v_fst_927_; lean_object* v___x_928_; lean_object* v___x_929_; 
v_fst_927_ = lean_ctor_get(v___x_925_, 0);
v___x_928_ = lean_box(0);
lean_inc(v_fst_927_);
v___x_929_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_918_, v_fst_927_, v___x_928_);
v___y_920_ = v___x_929_;
goto v___jp_919_;
}
}
else
{
return v_b_918_;
}
v___jp_919_:
{
size_t v___x_921_; size_t v___x_922_; 
v___x_921_ = ((size_t)1ULL);
v___x_922_ = lean_usize_add(v_i_916_, v___x_921_);
v_i_916_ = v___x_922_;
v_b_918_ = v___y_920_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1___boxed(lean_object* v_as_930_, lean_object* v_i_931_, lean_object* v_stop_932_, lean_object* v_b_933_){
_start:
{
size_t v_i_boxed_934_; size_t v_stop_boxed_935_; lean_object* v_res_936_; 
v_i_boxed_934_ = lean_unbox_usize(v_i_931_);
lean_dec(v_i_931_);
v_stop_boxed_935_ = lean_unbox_usize(v_stop_932_);
lean_dec(v_stop_932_);
v_res_936_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(v_as_930_, v_i_boxed_934_, v_stop_boxed_935_, v_b_933_);
lean_dec_ref(v_as_930_);
return v_res_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf(lean_object* v_sysroot_939_, lean_object* v_reals_940_){
_start:
{
lean_object* v___x_942_; lean_object* v___x_943_; uint8_t v___x_947_; 
v___x_942_ = lean_array_get_size(v_reals_940_);
v___x_943_ = lean_unsigned_to_nat(0u);
v___x_947_ = lean_nat_dec_eq(v___x_942_, v___x_943_);
if (v___x_947_ == 0)
{
lean_object* v___x_948_; 
lean_inc_ref(v_sysroot_939_);
v___x_948_ = lean_io_realpath(v_sysroot_939_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; lean_object* v___x_950_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
lean_inc(v_a_949_);
lean_dec_ref_known(v___x_948_, 1);
v___x_950_ = l_Lean_ReadRecord_normalizePath(v_a_949_);
if (lean_obj_tag(v___x_950_) == 1)
{
lean_object* v_val_951_; lean_object* v___x_952_; size_t v_sz_953_; size_t v___x_954_; lean_object* v___x_955_; 
v_val_951_ = lean_ctor_get(v___x_950_, 0);
lean_inc(v_val_951_);
lean_dec_ref_known(v___x_950_, 1);
v___x_952_ = ((lean_object*)(l_Lean_ReadRecord_listedOf___closed__0));
v_sz_953_ = lean_array_size(v_reals_940_);
v___x_954_ = ((size_t)0ULL);
v___x_955_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(v_val_951_, v_reals_940_, v_sz_953_, v___x_954_, v___x_952_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_a_956_; lean_object* v___x_958_; uint8_t v_isShared_959_; uint8_t v_isSharedCheck_1001_; 
v_a_956_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_958_ = v___x_955_;
v_isShared_959_ = v_isSharedCheck_1001_;
goto v_resetjp_957_;
}
else
{
lean_inc(v_a_956_);
lean_dec(v___x_955_);
v___x_958_ = lean_box(0);
v_isShared_959_ = v_isSharedCheck_1001_;
goto v_resetjp_957_;
}
v_resetjp_957_:
{
lean_object* v_fst_960_; lean_object* v_snd_961_; lean_object* v___x_962_; uint8_t v___x_963_; 
v_fst_960_ = lean_ctor_get(v_a_956_, 0);
lean_inc(v_fst_960_);
v_snd_961_ = lean_ctor_get(v_a_956_, 1);
lean_inc(v_snd_961_);
lean_dec(v_a_956_);
v___x_962_ = lean_array_get_size(v_snd_961_);
v___x_963_ = lean_nat_dec_eq(v___x_962_, v___x_943_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
lean_del_object(v___x_958_);
v___x_964_ = l_Lean_Toolchain_manifestFile;
v___x_965_ = l_System_FilePath_join(v_sysroot_939_, v___x_964_);
v___x_966_ = lean_toolchain_manifest_exact(v___x_965_, v_snd_961_);
lean_dec(v_snd_961_);
lean_dec_ref(v___x_965_);
if (lean_obj_tag(v___x_966_) == 0)
{
lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_988_; 
v_a_967_ = lean_ctor_get(v___x_966_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_988_ == 0)
{
v___x_969_ = v___x_966_;
v_isShared_970_ = v_isSharedCheck_988_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_967_);
lean_dec(v___x_966_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_988_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
if (lean_obj_tag(v_a_967_) == 1)
{
lean_object* v_val_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; uint8_t v___x_975_; 
v_val_971_ = lean_ctor_get(v_a_967_, 0);
lean_inc(v_val_971_);
lean_dec_ref_known(v_a_967_, 1);
v___x_972_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_973_ = l_Array_zip___redArg(v_fst_960_, v_val_971_);
lean_dec(v_val_971_);
lean_dec(v_fst_960_);
v___x_974_ = lean_array_get_size(v___x_973_);
v___x_975_ = lean_nat_dec_lt(v___x_943_, v___x_974_);
if (v___x_975_ == 0)
{
lean_object* v___x_977_; 
lean_dec_ref(v___x_973_);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 0, v___x_972_);
v___x_977_ = v___x_969_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v___x_972_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
else
{
size_t v___x_979_; lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_979_ = lean_usize_of_nat(v___x_974_);
v___x_980_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(v___x_973_, v___x_954_, v___x_979_, v___x_972_);
lean_dec_ref(v___x_973_);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 0, v___x_980_);
v___x_982_ = v___x_969_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
else
{
lean_object* v___x_984_; lean_object* v___x_986_; 
lean_dec(v_a_967_);
lean_dec(v_fst_960_);
v___x_984_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 0, v___x_984_);
v___x_986_ = v___x_969_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v___x_984_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
else
{
lean_object* v_a_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_996_; 
lean_dec(v_fst_960_);
v_a_989_ = lean_ctor_get(v___x_966_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_996_ == 0)
{
v___x_991_ = v___x_966_;
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_a_989_);
lean_dec(v___x_966_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_994_; 
if (v_isShared_992_ == 0)
{
v___x_994_ = v___x_991_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v_a_989_);
v___x_994_ = v_reuseFailAlloc_995_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
return v___x_994_;
}
}
}
}
else
{
lean_object* v___x_997_; lean_object* v___x_999_; 
lean_dec(v_snd_961_);
lean_dec(v_fst_960_);
lean_dec_ref(v_sysroot_939_);
v___x_997_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_959_ == 0)
{
lean_ctor_set(v___x_958_, 0, v___x_997_);
v___x_999_ = v___x_958_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_997_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
return v___x_999_;
}
}
}
}
else
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1009_; 
lean_dec_ref(v_sysroot_939_);
v_a_1002_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_1009_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_1009_ == 0)
{
v___x_1004_ = v___x_955_;
v_isShared_1005_ = v_isSharedCheck_1009_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v___x_955_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1009_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1007_; 
if (v_isShared_1005_ == 0)
{
v___x_1007_ = v___x_1004_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v_a_1002_);
v___x_1007_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
return v___x_1007_;
}
}
}
}
else
{
lean_dec(v___x_950_);
lean_dec_ref(v_sysroot_939_);
goto v___jp_944_;
}
}
else
{
lean_dec_ref_known(v___x_948_, 1);
lean_dec_ref(v_sysroot_939_);
goto v___jp_944_;
}
}
else
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
lean_dec_ref(v_sysroot_939_);
v___x_1010_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_1011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1010_);
return v___x_1011_;
}
v___jp_944_:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
return v___x_946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf___boxed(lean_object* v_sysroot_1012_, lean_object* v_reals_1013_, lean_object* v_a_1014_){
_start:
{
lean_object* v_res_1015_; 
v_res_1015_ = l_Lean_ReadRecord_listedOf(v_sysroot_1012_, v_reals_1013_);
lean_dec_ref(v_reals_1013_);
return v_res_1015_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded___lam__0(uint8_t v___x_1016_, uint8_t v___x_1017_, lean_object* v_entry_1018_, lean_object* v_00___1019_){
_start:
{
lean_object* v___y_1021_; lean_object* v___x_1025_; lean_object* v___x_1026_; uint8_t v___x_1027_; 
v___x_1025_ = lean_unsigned_to_nat(4u);
v___x_1026_ = lean_array_get_size(v_entry_1018_);
v___x_1027_ = lean_nat_dec_lt(v___x_1025_, v___x_1026_);
if (v___x_1027_ == 0)
{
lean_object* v___x_1028_; 
v___x_1028_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1021_ = v___x_1028_;
goto v___jp_1020_;
}
else
{
lean_object* v___x_1029_; 
v___x_1029_ = lean_array_fget_borrowed(v_entry_1018_, v___x_1025_);
v___y_1021_ = v___x_1029_;
goto v___jp_1020_;
}
v___jp_1020_:
{
lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v___x_1022_ = lean_string_utf8_byte_size(v___y_1021_);
v___x_1023_ = lean_unsigned_to_nat(0u);
v___x_1024_ = lean_nat_dec_eq(v___x_1022_, v___x_1023_);
if (v___x_1024_ == 0)
{
return v___x_1016_;
}
else
{
return v___x_1017_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___lam__0___boxed(lean_object* v___x_1030_, lean_object* v___x_1031_, lean_object* v_entry_1032_, lean_object* v_00___1033_){
_start:
{
uint8_t v___x_1148__boxed_1034_; uint8_t v___x_1149__boxed_1035_; uint8_t v_res_1036_; lean_object* v_r_1037_; 
v___x_1148__boxed_1034_ = lean_unbox(v___x_1030_);
v___x_1149__boxed_1035_ = lean_unbox(v___x_1031_);
v_res_1036_ = l_Lean_ReadRecord_keyedAsHanded___lam__0(v___x_1148__boxed_1034_, v___x_1149__boxed_1035_, v_entry_1032_, v_00___1033_);
lean_dec_ref(v_entry_1032_);
v_r_1037_ = lean_box(v_res_1036_);
return v_r_1037_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(lean_object* v_m_1038_, lean_object* v_a_1039_){
_start:
{
lean_object* v_buckets_1040_; lean_object* v___x_1041_; uint64_t v___x_1042_; uint64_t v___x_1043_; uint64_t v___x_1044_; uint64_t v_fold_1045_; uint64_t v___x_1046_; uint64_t v___x_1047_; uint64_t v___x_1048_; size_t v___x_1049_; size_t v___x_1050_; size_t v___x_1051_; size_t v___x_1052_; size_t v___x_1053_; lean_object* v___x_1054_; uint8_t v___x_1055_; 
v_buckets_1040_ = lean_ctor_get(v_m_1038_, 1);
v___x_1041_ = lean_array_get_size(v_buckets_1040_);
v___x_1042_ = lean_string_hash(v_a_1039_);
v___x_1043_ = 32ULL;
v___x_1044_ = lean_uint64_shift_right(v___x_1042_, v___x_1043_);
v_fold_1045_ = lean_uint64_xor(v___x_1042_, v___x_1044_);
v___x_1046_ = 16ULL;
v___x_1047_ = lean_uint64_shift_right(v_fold_1045_, v___x_1046_);
v___x_1048_ = lean_uint64_xor(v_fold_1045_, v___x_1047_);
v___x_1049_ = lean_uint64_to_usize(v___x_1048_);
v___x_1050_ = lean_usize_of_nat(v___x_1041_);
v___x_1051_ = ((size_t)1ULL);
v___x_1052_ = lean_usize_sub(v___x_1050_, v___x_1051_);
v___x_1053_ = lean_usize_land(v___x_1049_, v___x_1052_);
v___x_1054_ = lean_array_uget_borrowed(v_buckets_1040_, v___x_1053_);
v___x_1055_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_1039_, v___x_1054_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg___boxed(lean_object* v_m_1056_, lean_object* v_a_1057_){
_start:
{
uint8_t v_res_1058_; lean_object* v_r_1059_; 
v_res_1058_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_m_1056_, v_a_1057_);
lean_dec_ref(v_a_1057_);
lean_dec_ref(v_m_1056_);
v_r_1059_ = lean_box(v_res_1058_);
return v_r_1059_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded(lean_object* v_handed_1064_, lean_object* v_entry_1065_){
_start:
{
uint8_t v___y_1067_; lean_object* v___y_1068_; uint8_t v___y_1073_; uint8_t v___y_1080_; uint8_t v___y_1081_; uint8_t v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; uint8_t v___y_1114_; uint8_t v___y_1115_; lean_object* v___y_1116_; uint8_t v___y_1128_; lean_object* v___y_1129_; lean_object* v___y_1140_; lean_object* v___x_1149_; lean_object* v___x_1150_; uint8_t v___x_1151_; 
v___x_1149_ = lean_unsigned_to_nat(2u);
v___x_1150_ = lean_array_get_size(v_entry_1065_);
v___x_1151_ = lean_nat_dec_lt(v___x_1149_, v___x_1150_);
if (v___x_1151_ == 0)
{
lean_object* v___x_1152_; 
v___x_1152_ = lean_box(0);
v___y_1140_ = v___x_1152_;
goto v___jp_1139_;
}
else
{
lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1153_ = lean_array_fget_borrowed(v_entry_1065_, v___x_1149_);
lean_inc(v___x_1153_);
v___x_1154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1153_);
v___y_1140_ = v___x_1154_;
goto v___jp_1139_;
}
v___jp_1066_:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Lean_ReadRecord_normalizePath(v___y_1068_);
if (lean_obj_tag(v___x_1069_) == 0)
{
return v___y_1067_;
}
else
{
lean_object* v_val_1070_; uint8_t v___x_1071_; 
v_val_1070_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_val_1070_);
lean_dec_ref_known(v___x_1069_, 1);
v___x_1071_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_handed_1064_, v_val_1070_);
lean_dec(v_val_1070_);
return v___x_1071_;
}
}
v___jp_1072_:
{
lean_object* v___x_1074_; lean_object* v___x_1075_; uint8_t v___x_1076_; 
v___x_1074_ = lean_unsigned_to_nat(0u);
v___x_1075_ = lean_array_get_size(v_entry_1065_);
v___x_1076_ = lean_nat_dec_lt(v___x_1074_, v___x_1075_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; 
lean_dec_ref(v_entry_1065_);
v___x_1077_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1067_ = v___y_1073_;
v___y_1068_ = v___x_1077_;
goto v___jp_1066_;
}
else
{
lean_object* v___x_1078_; 
v___x_1078_ = lean_array_fget(v_entry_1065_, v___x_1074_);
lean_dec_ref(v_entry_1065_);
v___y_1067_ = v___y_1073_;
v___y_1068_ = v___x_1078_;
goto v___jp_1066_;
}
}
v___jp_1079_:
{
if (v___y_1081_ == 0)
{
lean_dec_ref(v_entry_1065_);
return v___y_1081_;
}
else
{
v___y_1073_ = v___y_1080_;
goto v___jp_1072_;
}
}
v___jp_1082_:
{
lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1086_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__0));
v___x_1087_ = lean_string_dec_eq(v___y_1085_, v___x_1086_);
if (v___x_1087_ == 0)
{
lean_object* v___x_1088_; uint8_t v___x_1089_; 
v___x_1088_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__1));
v___x_1089_ = lean_string_dec_eq(v___y_1085_, v___x_1088_);
if (v___x_1089_ == 0)
{
lean_object* v___x_1090_; uint8_t v___x_1091_; 
v___x_1090_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__2));
v___x_1091_ = lean_string_dec_eq(v___y_1085_, v___x_1090_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; uint8_t v___x_1093_; 
v___x_1092_ = ((lean_object*)(l_Lean_ReadRecord_keyedAsHanded___closed__0));
v___x_1093_ = lean_string_dec_eq(v___y_1085_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1094_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__3));
v___x_1095_ = lean_string_dec_eq(v___y_1085_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; uint8_t v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__4));
v___x_1097_ = lean_string_dec_eq(v___y_1085_, v___x_1096_);
lean_dec_ref(v___y_1085_);
if (v___x_1097_ == 0)
{
lean_dec_ref(v___y_1084_);
lean_dec_ref(v_entry_1065_);
return v___x_1097_;
}
else
{
lean_object* v___x_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v___x_1098_ = lean_box(0);
v___x_1099_ = lean_apply_1(v___y_1084_, v___x_1098_);
v___x_1100_ = lean_unbox(v___x_1099_);
v___y_1080_ = v___y_1083_;
v___y_1081_ = v___x_1100_;
goto v___jp_1079_;
}
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1102_; uint8_t v___x_1103_; 
lean_dec_ref(v___y_1085_);
v___x_1101_ = lean_box(0);
v___x_1102_ = lean_apply_1(v___y_1084_, v___x_1101_);
v___x_1103_ = lean_unbox(v___x_1102_);
v___y_1080_ = v___y_1083_;
v___y_1081_ = v___x_1103_;
goto v___jp_1079_;
}
}
else
{
lean_object* v___x_1104_; lean_object* v___x_1105_; uint8_t v___x_1106_; 
lean_dec_ref(v___y_1085_);
v___x_1104_ = lean_box(0);
v___x_1105_ = lean_apply_1(v___y_1084_, v___x_1104_);
v___x_1106_ = lean_unbox(v___x_1105_);
v___y_1080_ = v___y_1083_;
v___y_1081_ = v___x_1106_;
goto v___jp_1079_;
}
}
else
{
lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; 
lean_dec_ref(v___y_1085_);
v___x_1107_ = lean_box(0);
v___x_1108_ = lean_apply_1(v___y_1084_, v___x_1107_);
v___x_1109_ = lean_unbox(v___x_1108_);
v___y_1080_ = v___y_1083_;
v___y_1081_ = v___x_1109_;
goto v___jp_1079_;
}
}
else
{
lean_object* v___x_1110_; lean_object* v___x_1111_; uint8_t v___x_1112_; 
lean_dec_ref(v___y_1085_);
v___x_1110_ = lean_box(0);
v___x_1111_ = lean_apply_1(v___y_1084_, v___x_1110_);
v___x_1112_ = lean_unbox(v___x_1111_);
v___y_1080_ = v___y_1083_;
v___y_1081_ = v___x_1112_;
goto v___jp_1079_;
}
}
else
{
lean_dec_ref(v___y_1085_);
lean_dec_ref(v___y_1084_);
v___y_1073_ = v___y_1083_;
goto v___jp_1072_;
}
}
v___jp_1113_:
{
lean_object* v___x_1117_; uint8_t v___x_1118_; 
v___x_1117_ = ((lean_object*)(l_Lean_ReadRecord_keyedAsHanded___closed__2));
v___x_1118_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1116_, v___x_1117_);
lean_dec(v___y_1116_);
if (v___x_1118_ == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___f_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; 
v___x_1119_ = lean_box(v___y_1114_);
v___x_1120_ = lean_box(v___x_1118_);
lean_inc_ref(v_entry_1065_);
v___f_1121_ = lean_alloc_closure((void*)(l_Lean_ReadRecord_keyedAsHanded___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1121_, 0, v___x_1119_);
lean_closure_set(v___f_1121_, 1, v___x_1120_);
lean_closure_set(v___f_1121_, 2, v_entry_1065_);
v___x_1122_ = lean_unsigned_to_nat(1u);
v___x_1123_ = lean_array_get_size(v_entry_1065_);
v___x_1124_ = lean_nat_dec_lt(v___x_1122_, v___x_1123_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; 
v___x_1125_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1083_ = v___x_1118_;
v___y_1084_ = v___f_1121_;
v___y_1085_ = v___x_1125_;
goto v___jp_1082_;
}
else
{
lean_object* v___x_1126_; 
v___x_1126_ = lean_array_fget_borrowed(v_entry_1065_, v___x_1122_);
lean_inc(v___x_1126_);
v___y_1083_ = v___x_1118_;
v___y_1084_ = v___f_1121_;
v___y_1085_ = v___x_1126_;
goto v___jp_1082_;
}
}
else
{
lean_dec_ref(v_entry_1065_);
return v___y_1115_;
}
}
v___jp_1127_:
{
lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1130_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_1131_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1129_, v___x_1130_);
lean_dec(v___y_1129_);
if (v___x_1131_ == 0)
{
lean_object* v___x_1132_; lean_object* v___x_1133_; uint8_t v___x_1134_; 
v___x_1132_ = lean_unsigned_to_nat(7u);
v___x_1133_ = lean_array_get_size(v_entry_1065_);
v___x_1134_ = lean_nat_dec_lt(v___x_1132_, v___x_1133_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_box(0);
v___y_1114_ = v___y_1128_;
v___y_1115_ = v___x_1131_;
v___y_1116_ = v___x_1135_;
goto v___jp_1113_;
}
else
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = lean_array_fget_borrowed(v_entry_1065_, v___x_1132_);
lean_inc(v___x_1136_);
v___x_1137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1137_, 0, v___x_1136_);
v___y_1114_ = v___y_1128_;
v___y_1115_ = v___x_1131_;
v___y_1116_ = v___x_1137_;
goto v___jp_1113_;
}
}
else
{
uint8_t v___x_1138_; 
lean_dec_ref(v_entry_1065_);
v___x_1138_ = 0;
return v___x_1138_;
}
}
v___jp_1139_:
{
lean_object* v___x_1141_; uint8_t v___x_1142_; 
v___x_1141_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__4));
v___x_1142_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1140_, v___x_1141_);
lean_dec(v___y_1140_);
if (v___x_1142_ == 0)
{
lean_dec_ref(v_entry_1065_);
return v___x_1142_;
}
else
{
lean_object* v___x_1143_; lean_object* v___x_1144_; uint8_t v___x_1145_; 
v___x_1143_ = lean_unsigned_to_nat(6u);
v___x_1144_ = lean_array_get_size(v_entry_1065_);
v___x_1145_ = lean_nat_dec_lt(v___x_1143_, v___x_1144_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; 
v___x_1146_ = lean_box(0);
v___y_1128_ = v___x_1142_;
v___y_1129_ = v___x_1146_;
goto v___jp_1127_;
}
else
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_array_fget_borrowed(v_entry_1065_, v___x_1143_);
lean_inc(v___x_1147_);
v___x_1148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
v___y_1128_ = v___x_1142_;
v___y_1129_ = v___x_1148_;
goto v___jp_1127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___boxed(lean_object* v_handed_1155_, lean_object* v_entry_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_Lean_ReadRecord_keyedAsHanded(v_handed_1155_, v_entry_1156_);
lean_dec_ref(v_handed_1155_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0(lean_object* v_00_u03b2_1159_, lean_object* v_m_1160_, lean_object* v_a_1161_){
_start:
{
uint8_t v___x_1162_; 
v___x_1162_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_m_1160_, v_a_1161_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___boxed(lean_object* v_00_u03b2_1163_, lean_object* v_m_1164_, lean_object* v_a_1165_){
_start:
{
uint8_t v_res_1166_; lean_object* v_r_1167_; 
v_res_1166_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0(v_00_u03b2_1163_, v_m_1164_, v_a_1165_);
lean_dec_ref(v_a_1165_);
lean_dec_ref(v_m_1164_);
v_r_1167_ = lean_box(v_res_1166_);
return v_r_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl(uint8_t v_x_1168_){
_start:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_box(v_x_1168_);
v___x_1170_ = lean_obj_tag_nat(v___x_1169_);
lean_dec(v___x_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl___boxed(lean_object* v_x_1171_){
_start:
{
uint8_t v_x_4__boxed_1172_; lean_object* v_res_1173_; 
v_x_4__boxed_1172_ = lean_unbox(v_x_1171_);
v_res_1173_ = l_Lean_ReadRecord_Plant_ctorIdx___impl(v_x_4__boxed_1172_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg(lean_object* v_k_1174_){
_start:
{
lean_inc(v_k_1174_);
return v_k_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg___boxed(lean_object* v_k_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = l_Lean_ReadRecord_Plant_ctorElim___redArg(v_k_1175_);
lean_dec(v_k_1175_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim(lean_object* v_motive_1177_, lean_object* v_ctorIdx_1178_, uint8_t v_t_1179_, lean_object* v_h_1180_, lean_object* v_k_1181_){
_start:
{
lean_inc(v_k_1181_);
return v_k_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___boxed(lean_object* v_motive_1182_, lean_object* v_ctorIdx_1183_, lean_object* v_t_1184_, lean_object* v_h_1185_, lean_object* v_k_1186_){
_start:
{
uint8_t v_t_boxed_1187_; lean_object* v_res_1188_; 
v_t_boxed_1187_ = lean_unbox(v_t_1184_);
v_res_1188_ = l_Lean_ReadRecord_Plant_ctorElim(v_motive_1182_, v_ctorIdx_1183_, v_t_boxed_1187_, v_h_1185_, v_k_1186_);
lean_dec(v_k_1186_);
lean_dec(v_ctorIdx_1183_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg(lean_object* v_none_1189_){
_start:
{
lean_inc(v_none_1189_);
return v_none_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg___boxed(lean_object* v_none_1190_){
_start:
{
lean_object* v_res_1191_; 
v_res_1191_ = l_Lean_ReadRecord_Plant_none_elim___redArg(v_none_1190_);
lean_dec(v_none_1190_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim(lean_object* v_motive_1192_, uint8_t v_t_1193_, lean_object* v_h_1194_, lean_object* v_none_1195_){
_start:
{
lean_inc(v_none_1195_);
return v_none_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___boxed(lean_object* v_motive_1196_, lean_object* v_t_1197_, lean_object* v_h_1198_, lean_object* v_none_1199_){
_start:
{
uint8_t v_t_boxed_1200_; lean_object* v_res_1201_; 
v_t_boxed_1200_ = lean_unbox(v_t_1197_);
v_res_1201_ = l_Lean_ReadRecord_Plant_none_elim(v_motive_1196_, v_t_boxed_1200_, v_h_1198_, v_none_1199_);
lean_dec(v_none_1199_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg(lean_object* v_toolchain_1202_){
_start:
{
lean_inc(v_toolchain_1202_);
return v_toolchain_1202_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg___boxed(lean_object* v_toolchain_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Lean_ReadRecord_Plant_toolchain_elim___redArg(v_toolchain_1203_);
lean_dec(v_toolchain_1203_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim(lean_object* v_motive_1205_, uint8_t v_t_1206_, lean_object* v_h_1207_, lean_object* v_toolchain_1208_){
_start:
{
lean_inc(v_toolchain_1208_);
return v_toolchain_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___boxed(lean_object* v_motive_1209_, lean_object* v_t_1210_, lean_object* v_h_1211_, lean_object* v_toolchain_1212_){
_start:
{
uint8_t v_t_boxed_1213_; lean_object* v_res_1214_; 
v_t_boxed_1213_ = lean_unbox(v_t_1210_);
v_res_1214_ = l_Lean_ReadRecord_Plant_toolchain_elim(v_motive_1209_, v_t_boxed_1213_, v_h_1211_, v_toolchain_1212_);
lean_dec(v_toolchain_1212_);
return v_res_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg(lean_object* v_prefix_1215_){
_start:
{
lean_inc(v_prefix_1215_);
return v_prefix_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg___boxed(lean_object* v_prefix_1216_){
_start:
{
lean_object* v_res_1217_; 
v_res_1217_ = l_Lean_ReadRecord_Plant_prefix_elim___redArg(v_prefix_1216_);
lean_dec(v_prefix_1216_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim(lean_object* v_motive_1218_, uint8_t v_t_1219_, lean_object* v_h_1220_, lean_object* v_prefix_1221_){
_start:
{
lean_inc(v_prefix_1221_);
return v_prefix_1221_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___boxed(lean_object* v_motive_1222_, lean_object* v_t_1223_, lean_object* v_h_1224_, lean_object* v_prefix_1225_){
_start:
{
uint8_t v_t_boxed_1226_; lean_object* v_res_1227_; 
v_t_boxed_1226_ = lean_unbox(v_t_1223_);
v_res_1227_ = l_Lean_ReadRecord_Plant_prefix_elim(v_motive_1222_, v_t_boxed_1226_, v_h_1224_, v_prefix_1225_);
lean_dec(v_prefix_1225_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg(lean_object* v_root_1228_){
_start:
{
lean_inc(v_root_1228_);
return v_root_1228_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg___boxed(lean_object* v_root_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_Lean_ReadRecord_Plant_root_elim___redArg(v_root_1229_);
lean_dec(v_root_1229_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim(lean_object* v_motive_1231_, uint8_t v_t_1232_, lean_object* v_h_1233_, lean_object* v_root_1234_){
_start:
{
lean_inc(v_root_1234_);
return v_root_1234_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___boxed(lean_object* v_motive_1235_, lean_object* v_t_1236_, lean_object* v_h_1237_, lean_object* v_root_1238_){
_start:
{
uint8_t v_t_boxed_1239_; lean_object* v_res_1240_; 
v_t_boxed_1239_ = lean_unbox(v_t_1236_);
v_res_1240_ = l_Lean_ReadRecord_Plant_root_elim(v_motive_1235_, v_t_boxed_1239_, v_h_1237_, v_root_1238_);
lean_dec(v_root_1238_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg(lean_object* v_handedLocal_1241_){
_start:
{
lean_inc(v_handedLocal_1241_);
return v_handedLocal_1241_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg___boxed(lean_object* v_handedLocal_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_Lean_ReadRecord_Plant_handedLocal_elim___redArg(v_handedLocal_1242_);
lean_dec(v_handedLocal_1242_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim(lean_object* v_motive_1244_, uint8_t v_t_1245_, lean_object* v_h_1246_, lean_object* v_handedLocal_1247_){
_start:
{
lean_inc(v_handedLocal_1247_);
return v_handedLocal_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___boxed(lean_object* v_motive_1248_, lean_object* v_t_1249_, lean_object* v_h_1250_, lean_object* v_handedLocal_1251_){
_start:
{
uint8_t v_t_boxed_1252_; lean_object* v_res_1253_; 
v_t_boxed_1252_ = lean_unbox(v_t_1249_);
v_res_1253_ = l_Lean_ReadRecord_Plant_handedLocal_elim(v_motive_1248_, v_t_boxed_1252_, v_h_1250_, v_handedLocal_1251_);
lean_dec(v_handedLocal_1251_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg(lean_object* v_atOnce_1254_){
_start:
{
lean_inc(v_atOnce_1254_);
return v_atOnce_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg___boxed(lean_object* v_atOnce_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l_Lean_ReadRecord_Plant_atOnce_elim___redArg(v_atOnce_1255_);
lean_dec(v_atOnce_1255_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim(lean_object* v_motive_1257_, uint8_t v_t_1258_, lean_object* v_h_1259_, lean_object* v_atOnce_1260_){
_start:
{
lean_inc(v_atOnce_1260_);
return v_atOnce_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___boxed(lean_object* v_motive_1261_, lean_object* v_t_1262_, lean_object* v_h_1263_, lean_object* v_atOnce_1264_){
_start:
{
uint8_t v_t_boxed_1265_; lean_object* v_res_1266_; 
v_t_boxed_1265_ = lean_unbox(v_t_1262_);
v_res_1266_ = l_Lean_ReadRecord_Plant_atOnce_elim(v_motive_1261_, v_t_boxed_1265_, v_h_1263_, v_atOnce_1264_);
lean_dec(v_atOnce_1264_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg(lean_object* v_expectAny_1267_){
_start:
{
lean_inc(v_expectAny_1267_);
return v_expectAny_1267_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg___boxed(lean_object* v_expectAny_1268_){
_start:
{
lean_object* v_res_1269_; 
v_res_1269_ = l_Lean_ReadRecord_Plant_expectAny_elim___redArg(v_expectAny_1268_);
lean_dec(v_expectAny_1268_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim(lean_object* v_motive_1270_, uint8_t v_t_1271_, lean_object* v_h_1272_, lean_object* v_expectAny_1273_){
_start:
{
lean_inc(v_expectAny_1273_);
return v_expectAny_1273_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___boxed(lean_object* v_motive_1274_, lean_object* v_t_1275_, lean_object* v_h_1276_, lean_object* v_expectAny_1277_){
_start:
{
uint8_t v_t_boxed_1278_; lean_object* v_res_1279_; 
v_t_boxed_1278_ = lean_unbox(v_t_1275_);
v_res_1279_ = l_Lean_ReadRecord_Plant_expectAny_elim(v_motive_1274_, v_t_boxed_1278_, v_h_1276_, v_expectAny_1277_);
lean_dec(v_expectAny_1277_);
return v_res_1279_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_instBEqPlant_beq(uint8_t v_x_1280_, uint8_t v_y_1281_){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; uint8_t v___x_1286_; 
v___x_1282_ = lean_box(v_x_1280_);
v___x_1283_ = lean_obj_tag_nat(v___x_1282_);
lean_dec(v___x_1282_);
v___x_1284_ = lean_box(v_y_1281_);
v___x_1285_ = lean_obj_tag_nat(v___x_1284_);
lean_dec(v___x_1284_);
v___x_1286_ = lean_nat_dec_eq(v___x_1283_, v___x_1285_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_instBEqPlant_beq___boxed(lean_object* v_x_1287_, lean_object* v_y_1288_){
_start:
{
uint8_t v_x_24__boxed_1289_; uint8_t v_y_25__boxed_1290_; uint8_t v_res_1291_; lean_object* v_r_1292_; 
v_x_24__boxed_1289_ = lean_unbox(v_x_1287_);
v_y_25__boxed_1290_ = lean_unbox(v_y_1288_);
v_res_1291_ = l_Lean_ReadRecord_instBEqPlant_beq(v_x_24__boxed_1289_, v_y_25__boxed_1290_);
v_r_1292_ = lean_box(v_res_1291_);
return v_r_1292_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_Plant_ofEnv(lean_object* v_v_1301_){
_start:
{
if (lean_obj_tag(v_v_1301_) == 1)
{
lean_object* v_val_1302_; lean_object* v___x_1303_; uint8_t v___x_1304_; 
v_val_1302_ = lean_ctor_get(v_v_1301_, 0);
v___x_1303_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__0));
v___x_1304_ = lean_string_dec_eq(v_val_1302_, v___x_1303_);
if (v___x_1304_ == 0)
{
lean_object* v___x_1305_; uint8_t v___x_1306_; 
v___x_1305_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__1));
v___x_1306_ = lean_string_dec_eq(v_val_1302_, v___x_1305_);
if (v___x_1306_ == 0)
{
lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1307_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__2));
v___x_1308_ = lean_string_dec_eq(v_val_1302_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1309_; uint8_t v___x_1310_; 
v___x_1309_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__3));
v___x_1310_ = lean_string_dec_eq(v_val_1302_, v___x_1309_);
if (v___x_1310_ == 0)
{
lean_object* v___x_1311_; uint8_t v___x_1312_; 
v___x_1311_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__4));
v___x_1312_ = lean_string_dec_eq(v_val_1302_, v___x_1311_);
if (v___x_1312_ == 0)
{
lean_object* v___x_1313_; uint8_t v___x_1314_; 
v___x_1313_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__5));
v___x_1314_ = lean_string_dec_eq(v_val_1302_, v___x_1313_);
if (v___x_1314_ == 0)
{
uint8_t v___x_1315_; 
v___x_1315_ = 0;
return v___x_1315_;
}
else
{
uint8_t v___x_1316_; 
v___x_1316_ = 6;
return v___x_1316_;
}
}
else
{
uint8_t v___x_1317_; 
v___x_1317_ = 5;
return v___x_1317_;
}
}
else
{
uint8_t v___x_1318_; 
v___x_1318_ = 4;
return v___x_1318_;
}
}
else
{
uint8_t v___x_1319_; 
v___x_1319_ = 3;
return v___x_1319_;
}
}
else
{
uint8_t v___x_1320_; 
v___x_1320_ = 2;
return v___x_1320_;
}
}
else
{
uint8_t v___x_1321_; 
v___x_1321_ = 1;
return v___x_1321_;
}
}
else
{
uint8_t v___x_1322_; 
v___x_1322_ = 0;
return v___x_1322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ofEnv___boxed(lean_object* v_v_1323_){
_start:
{
uint8_t v_res_1324_; lean_object* v_r_1325_; 
v_res_1324_ = l_Lean_ReadRecord_Plant_ofEnv(v_v_1323_);
lean_dec(v_v_1323_);
v_r_1325_ = lean_box(v_res_1324_);
return v_r_1325_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(lean_object* v___y_1326_, lean_object* v_as_1327_, size_t v_i_1328_, size_t v_stop_1329_){
_start:
{
uint8_t v___x_1334_; 
v___x_1334_ = lean_usize_dec_eq(v_i_1328_, v_stop_1329_);
if (v___x_1334_ == 0)
{
lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; uint8_t v___x_1338_; 
v___x_1335_ = lean_array_uget_borrowed(v_as_1327_, v_i_1328_);
v___x_1336_ = lean_string_utf8_byte_size(v___y_1326_);
v___x_1337_ = lean_string_utf8_byte_size(v___x_1335_);
v___x_1338_ = lean_nat_dec_le(v___x_1337_, v___x_1336_);
if (v___x_1338_ == 0)
{
goto v___jp_1330_;
}
else
{
lean_object* v___x_1339_; uint8_t v___x_1340_; 
v___x_1339_ = lean_unsigned_to_nat(0u);
v___x_1340_ = lean_string_memcmp(v___y_1326_, v___x_1335_, v___x_1339_, v___x_1339_, v___x_1337_);
if (v___x_1340_ == 0)
{
goto v___jp_1330_;
}
else
{
return v___x_1340_;
}
}
}
else
{
uint8_t v___x_1341_; 
v___x_1341_ = 0;
return v___x_1341_;
}
v___jp_1330_:
{
size_t v___x_1331_; size_t v___x_1332_; 
v___x_1331_ = ((size_t)1ULL);
v___x_1332_ = lean_usize_add(v_i_1328_, v___x_1331_);
v_i_1328_ = v___x_1332_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1___boxed(lean_object* v___y_1342_, lean_object* v_as_1343_, lean_object* v_i_1344_, lean_object* v_stop_1345_){
_start:
{
size_t v_i_boxed_1346_; size_t v_stop_boxed_1347_; uint8_t v_res_1348_; lean_object* v_r_1349_; 
v_i_boxed_1346_ = lean_unbox_usize(v_i_1344_);
lean_dec(v_i_1344_);
v_stop_boxed_1347_ = lean_unbox_usize(v_stop_1345_);
lean_dec(v_stop_1345_);
v_res_1348_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(v___y_1342_, v_as_1343_, v_i_boxed_1346_, v_stop_boxed_1347_);
lean_dec_ref(v_as_1343_);
lean_dec_ref(v___y_1342_);
v_r_1349_ = lean_box(v_res_1348_);
return v_r_1349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(lean_object* v___x_1350_, uint8_t v_plant_1351_, lean_object* v_a_1352_, lean_object* v_sysroot_1353_, lean_object* v_libDir_1354_, lean_object* v_listed_1355_, lean_object* v_handed_x3f_1356_, lean_object* v_as_1357_, size_t v_sz_1358_, size_t v_i_1359_, lean_object* v_b_1360_){
_start:
{
lean_object* v_a_1363_; uint8_t v___x_1367_; 
v___x_1367_ = lean_usize_dec_lt(v_i_1359_, v_sz_1358_);
if (v___x_1367_ == 0)
{
lean_object* v___x_1368_; 
lean_dec_ref(v_libDir_1354_);
lean_dec_ref(v_sysroot_1353_);
lean_dec(v___x_1350_);
v___x_1368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1368_, 0, v_b_1360_);
return v___x_1368_;
}
else
{
lean_object* v_a_1369_; lean_object* v_snd_1370_; lean_object* v_fst_1371_; lean_object* v_snd_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1455_; 
v_a_1369_ = lean_array_uget(v_as_1357_, v_i_1359_);
v_snd_1370_ = lean_ctor_get(v_b_1360_, 1);
lean_inc(v_snd_1370_);
v_fst_1371_ = lean_ctor_get(v_a_1369_, 0);
v_snd_1372_ = lean_ctor_get(v_a_1369_, 1);
v_isSharedCheck_1455_ = !lean_is_exclusive(v_a_1369_);
if (v_isSharedCheck_1455_ == 0)
{
v___x_1374_ = v_a_1369_;
v_isShared_1375_ = v_isSharedCheck_1455_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_snd_1372_);
lean_inc(v_fst_1371_);
lean_dec(v_a_1369_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1455_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v_fst_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1453_; 
v_fst_1376_ = lean_ctor_get(v_b_1360_, 0);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_b_1360_);
if (v_isSharedCheck_1453_ == 0)
{
lean_object* v_unused_1454_; 
v_unused_1454_ = lean_ctor_get(v_b_1360_, 1);
lean_dec(v_unused_1454_);
v___x_1378_ = v_b_1360_;
v_isShared_1379_ = v_isSharedCheck_1453_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_fst_1376_);
lean_dec(v_b_1360_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1453_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v_fst_1380_; lean_object* v_snd_1381_; lean_object* v___x_1383_; uint8_t v_isShared_1384_; uint8_t v_isSharedCheck_1452_; 
v_fst_1380_ = lean_ctor_get(v_snd_1370_, 0);
v_snd_1381_ = lean_ctor_get(v_snd_1370_, 1);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_snd_1370_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1383_ = v_snd_1370_;
v_isShared_1384_ = v_isSharedCheck_1452_;
goto v_resetjp_1382_;
}
else
{
lean_inc(v_snd_1381_);
lean_inc(v_fst_1380_);
lean_dec(v_snd_1370_);
v___x_1383_ = lean_box(0);
v_isShared_1384_ = v_isSharedCheck_1452_;
goto v_resetjp_1382_;
}
v_resetjp_1382_:
{
uint8_t v___y_1394_; lean_object* v___y_1401_; uint8_t v___y_1402_; lean_object* v___x_1410_; lean_object* v___y_1412_; lean_object* v___y_1413_; lean_object* v___y_1414_; lean_object* v___y_1426_; lean_object* v___y_1443_; lean_object* v___x_1448_; uint8_t v___x_1449_; 
v___x_1410_ = lean_unsigned_to_nat(0u);
v___x_1448_ = lean_array_get_size(v_fst_1371_);
v___x_1449_ = lean_nat_dec_lt(v___x_1410_, v___x_1448_);
if (v___x_1449_ == 0)
{
lean_object* v___x_1450_; 
v___x_1450_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1443_ = v___x_1450_;
goto v___jp_1442_;
}
else
{
lean_object* v___x_1451_; 
v___x_1451_ = lean_array_fget_borrowed(v_fst_1371_, v___x_1410_);
lean_inc(v___x_1451_);
v___y_1443_ = v___x_1451_;
goto v___jp_1442_;
}
v___jp_1385_:
{
lean_object* v___x_1386_; lean_object* v___x_1388_; 
v___x_1386_ = lean_array_push(v_fst_1376_, v_fst_1371_);
if (v_isShared_1384_ == 0)
{
v___x_1388_ = v___x_1383_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v_fst_1380_);
lean_ctor_set(v_reuseFailAlloc_1392_, 1, v_snd_1381_);
v___x_1388_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
lean_object* v___x_1390_; 
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 1, v___x_1388_);
lean_ctor_set(v___x_1378_, 0, v___x_1386_);
v___x_1390_ = v___x_1378_;
goto v_reusejp_1389_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1391_, 1, v___x_1388_);
v___x_1390_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1389_;
}
v_reusejp_1389_:
{
v_a_1363_ = v___x_1390_;
goto v___jp_1362_;
}
}
}
v___jp_1393_:
{
lean_object* v___x_1395_; lean_object* v___x_1397_; 
v___x_1395_ = lean_box(v___y_1394_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 1, v___x_1395_);
lean_ctor_set(v___x_1374_, 0, v_fst_1380_);
v___x_1397_ = v___x_1374_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_fst_1380_);
lean_ctor_set(v_reuseFailAlloc_1399_, 1, v___x_1395_);
v___x_1397_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1398_; 
v___x_1398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1398_, 0, v_fst_1376_);
lean_ctor_set(v___x_1398_, 1, v___x_1397_);
v_a_1363_ = v___x_1398_;
goto v___jp_1362_;
}
}
v___jp_1400_:
{
if (v___y_1402_ == 0)
{
lean_dec_ref(v___y_1401_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
lean_del_object(v___x_1383_);
lean_del_object(v___x_1378_);
lean_dec(v_fst_1371_);
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_dec_ref(v___y_1401_);
lean_dec(v_snd_1381_);
v___y_1394_ = v___y_1402_;
goto v___jp_1393_;
}
else
{
lean_object* v_val_1403_; lean_object* v___x_1404_; 
v_val_1403_ = lean_ctor_get(v___x_1350_, 0);
v___x_1404_ = l_Lean_ReadRecord_normalizePath(v___y_1401_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_dec(v_snd_1381_);
v___y_1394_ = v___y_1402_;
goto v___jp_1393_;
}
else
{
lean_object* v_val_1405_; uint8_t v___x_1406_; 
v_val_1405_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_val_1405_);
lean_dec_ref_known(v___x_1404_, 1);
lean_inc(v_val_1403_);
v___x_1406_ = l_Lean_ReadRecord_isUnder(v_val_1403_, v_val_1405_);
lean_dec(v_val_1405_);
if (v___x_1406_ == 0)
{
lean_dec(v_snd_1381_);
v___y_1394_ = v___y_1402_;
goto v___jp_1393_;
}
else
{
lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; 
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
v___x_1407_ = lean_box(v___y_1402_);
v___x_1408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1407_);
lean_ctor_set(v___x_1408_, 1, v_snd_1381_);
v___x_1409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1409_, 0, v_fst_1376_);
lean_ctor_set(v___x_1409_, 1, v___x_1408_);
v_a_1363_ = v___x_1409_;
goto v___jp_1362_;
}
}
}
}
}
v___jp_1411_:
{
uint8_t v___x_1415_; 
v___x_1415_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___y_1413_, v___y_1414_);
lean_dec_ref(v___y_1414_);
if (v___x_1415_ == 0)
{
lean_dec_ref(v___y_1412_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; 
v___x_1416_ = lean_unsigned_to_nat(2u);
v___x_1417_ = lean_mk_empty_array_with_capacity(v___x_1416_);
lean_inc_ref(v_sysroot_1353_);
v___x_1418_ = lean_array_push(v___x_1417_, v_sysroot_1353_);
lean_inc_ref(v_libDir_1354_);
v___x_1419_ = lean_array_push(v___x_1418_, v_libDir_1354_);
v___x_1420_ = lean_array_get_size(v___x_1419_);
v___x_1421_ = lean_nat_dec_lt(v___x_1410_, v___x_1420_);
if (v___x_1421_ == 0)
{
lean_dec_ref(v___x_1419_);
lean_dec_ref(v___y_1412_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
if (v___x_1421_ == 0)
{
lean_dec_ref(v___x_1419_);
lean_dec_ref(v___y_1412_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
size_t v___x_1422_; size_t v___x_1423_; uint8_t v___x_1424_; 
v___x_1422_ = ((size_t)0ULL);
v___x_1423_ = lean_usize_of_nat(v___x_1420_);
v___x_1424_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(v___y_1412_, v___x_1419_, v___x_1422_, v___x_1423_);
lean_dec_ref(v___x_1419_);
v___y_1401_ = v___y_1412_;
v___y_1402_ = v___x_1424_;
goto v___jp_1400_;
}
}
}
}
v___jp_1425_:
{
switch(v_plant_1351_)
{
case 1:
{
lean_object* v___x_1427_; 
lean_dec(v_snd_1372_);
lean_inc_ref(v___y_1426_);
v___x_1427_ = l_Lean_ReadRecord_normalizePath(v___y_1426_);
if (lean_obj_tag(v___x_1427_) == 0)
{
lean_dec_ref(v___y_1426_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
lean_object* v_val_1428_; lean_object* v___x_1429_; uint8_t v___x_1430_; 
v_val_1428_ = lean_ctor_get(v___x_1427_, 0);
lean_inc(v_val_1428_);
lean_dec_ref_known(v___x_1427_, 1);
v___x_1429_ = lean_array_get_size(v_a_1352_);
v___x_1430_ = lean_nat_dec_lt(v___x_1410_, v___x_1429_);
if (v___x_1430_ == 0)
{
lean_dec(v_val_1428_);
lean_dec_ref(v___y_1426_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
if (v___x_1430_ == 0)
{
lean_dec(v_val_1428_);
lean_dec_ref(v___y_1426_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
size_t v___x_1431_; size_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1431_ = ((size_t)0ULL);
v___x_1432_ = lean_usize_of_nat(v___x_1429_);
v___x_1433_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_1428_, v_a_1352_, v___x_1431_, v___x_1432_);
lean_dec(v_val_1428_);
v___y_1401_ = v___y_1426_;
v___y_1402_ = v___x_1433_;
goto v___jp_1400_;
}
}
}
}
case 2:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; uint8_t v___x_1437_; 
lean_dec(v_snd_1372_);
v___x_1434_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_1435_ = lean_unsigned_to_nat(1u);
v___x_1436_ = lean_array_get_size(v_fst_1371_);
v___x_1437_ = lean_nat_dec_lt(v___x_1435_, v___x_1436_);
if (v___x_1437_ == 0)
{
lean_object* v___x_1438_; 
v___x_1438_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1412_ = v___y_1426_;
v___y_1413_ = v___x_1434_;
v___y_1414_ = v___x_1438_;
goto v___jp_1411_;
}
else
{
lean_object* v___x_1439_; 
v___x_1439_ = lean_array_fget_borrowed(v_fst_1371_, v___x_1435_);
lean_inc(v___x_1439_);
v___y_1412_ = v___y_1426_;
v___y_1413_ = v___x_1434_;
v___y_1414_ = v___x_1439_;
goto v___jp_1411_;
}
}
default: 
{
if (lean_obj_tag(v_snd_1372_) == 0)
{
lean_dec_ref(v___y_1426_);
lean_del_object(v___x_1374_);
goto v___jp_1385_;
}
else
{
lean_object* v_val_1440_; uint8_t v___x_1441_; 
v_val_1440_ = lean_ctor_get(v_snd_1372_, 0);
lean_inc(v_val_1440_);
lean_dec_ref_known(v_snd_1372_, 1);
v___x_1441_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_listed_1355_, v_val_1440_);
lean_dec(v_val_1440_);
v___y_1401_ = v___y_1426_;
v___y_1402_ = v___x_1441_;
goto v___jp_1400_;
}
}
}
}
v___jp_1442_:
{
if (lean_obj_tag(v_handed_x3f_1356_) == 1)
{
lean_object* v_val_1444_; uint8_t v___x_1445_; 
v_val_1444_ = lean_ctor_get(v_handed_x3f_1356_, 0);
lean_inc(v_fst_1371_);
v___x_1445_ = l_Lean_ReadRecord_keyedAsHanded(v_val_1444_, v_fst_1371_);
if (v___x_1445_ == 0)
{
v___y_1426_ = v___y_1443_;
goto v___jp_1425_;
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
lean_dec_ref(v___y_1443_);
lean_del_object(v___x_1383_);
lean_del_object(v___x_1378_);
lean_del_object(v___x_1374_);
lean_dec(v_snd_1372_);
lean_dec(v_fst_1371_);
v___x_1446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1446_, 0, v_fst_1380_);
lean_ctor_set(v___x_1446_, 1, v_snd_1381_);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v_fst_1376_);
lean_ctor_set(v___x_1447_, 1, v___x_1446_);
v_a_1363_ = v___x_1447_;
goto v___jp_1362_;
}
}
else
{
v___y_1426_ = v___y_1443_;
goto v___jp_1425_;
}
}
}
}
}
}
v___jp_1362_:
{
size_t v___x_1364_; size_t v___x_1365_; 
v___x_1364_ = ((size_t)1ULL);
v___x_1365_ = lean_usize_add(v_i_1359_, v___x_1364_);
v_i_1359_ = v___x_1365_;
v_b_1360_ = v_a_1363_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2___boxed(lean_object* v___x_1456_, lean_object* v_plant_1457_, lean_object* v_a_1458_, lean_object* v_sysroot_1459_, lean_object* v_libDir_1460_, lean_object* v_listed_1461_, lean_object* v_handed_x3f_1462_, lean_object* v_as_1463_, lean_object* v_sz_1464_, lean_object* v_i_1465_, lean_object* v_b_1466_, lean_object* v___y_1467_){
_start:
{
uint8_t v_plant_boxed_1468_; size_t v_sz_boxed_1469_; size_t v_i_boxed_1470_; lean_object* v_res_1471_; 
v_plant_boxed_1468_ = lean_unbox(v_plant_1457_);
v_sz_boxed_1469_ = lean_unbox_usize(v_sz_1464_);
lean_dec(v_sz_1464_);
v_i_boxed_1470_ = lean_unbox_usize(v_i_1465_);
lean_dec(v_i_1465_);
v_res_1471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(v___x_1456_, v_plant_boxed_1468_, v_a_1458_, v_sysroot_1459_, v_libDir_1460_, v_listed_1461_, v_handed_x3f_1462_, v_as_1463_, v_sz_boxed_1469_, v_i_boxed_1470_, v_b_1466_);
lean_dec_ref(v_as_1463_);
lean_dec(v_handed_x3f_1462_);
lean_dec_ref(v_listed_1461_);
lean_dec_ref(v_a_1458_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ReadRecord_filterEntries_spec__4(lean_object* v_x_1472_, lean_object* v_x_1473_){
_start:
{
if (lean_obj_tag(v_x_1473_) == 0)
{
return v_x_1472_;
}
else
{
lean_object* v_value_1474_; 
v_value_1474_ = lean_ctor_get(v_x_1473_, 1);
if (lean_obj_tag(v_value_1474_) == 0)
{
lean_object* v_tail_1475_; 
v_tail_1475_ = lean_ctor_get(v_x_1473_, 2);
lean_inc(v_tail_1475_);
lean_dec_ref_known(v_x_1473_, 3);
v_x_1473_ = v_tail_1475_;
goto _start;
}
else
{
lean_object* v_tail_1477_; lean_object* v_val_1478_; lean_object* v___x_1479_; 
lean_inc_ref(v_value_1474_);
v_tail_1477_ = lean_ctor_get(v_x_1473_, 2);
lean_inc(v_tail_1477_);
lean_dec_ref_known(v_x_1473_, 3);
v_val_1478_ = lean_ctor_get(v_value_1474_, 0);
lean_inc(v_val_1478_);
lean_dec_ref_known(v_value_1474_, 1);
v___x_1479_ = lean_array_push(v_x_1472_, v_val_1478_);
v_x_1472_ = v___x_1479_;
v_x_1473_ = v_tail_1477_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(lean_object* v_as_1481_, size_t v_i_1482_, size_t v_stop_1483_, lean_object* v_b_1484_){
_start:
{
uint8_t v___x_1485_; 
v___x_1485_ = lean_usize_dec_eq(v_i_1482_, v_stop_1483_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; lean_object* v___x_1487_; size_t v___x_1488_; size_t v___x_1489_; 
v___x_1486_ = lean_array_uget_borrowed(v_as_1481_, v_i_1482_);
lean_inc(v___x_1486_);
v___x_1487_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ReadRecord_filterEntries_spec__4(v_b_1484_, v___x_1486_);
v___x_1488_ = ((size_t)1ULL);
v___x_1489_ = lean_usize_add(v_i_1482_, v___x_1488_);
v_i_1482_ = v___x_1489_;
v_b_1484_ = v___x_1487_;
goto _start;
}
else
{
return v_b_1484_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5___boxed(lean_object* v_as_1491_, lean_object* v_i_1492_, lean_object* v_stop_1493_, lean_object* v_b_1494_){
_start:
{
size_t v_i_boxed_1495_; size_t v_stop_boxed_1496_; lean_object* v_res_1497_; 
v_i_boxed_1495_ = lean_unbox_usize(v_i_1492_);
lean_dec(v_i_1492_);
v_stop_boxed_1496_ = lean_unbox_usize(v_stop_1493_);
lean_dec(v_stop_1493_);
v_res_1497_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(v_as_1491_, v_i_boxed_1495_, v_stop_boxed_1496_, v_b_1494_);
lean_dec_ref(v_as_1491_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(lean_object* v_a_1498_, lean_object* v_val_1499_, uint8_t v_plant_1500_, lean_object* v_handed_x3f_1501_, lean_object* v_as_1502_, size_t v_sz_1503_, size_t v_i_1504_, lean_object* v_b_1505_){
_start:
{
lean_object* v_a_1508_; uint8_t v___x_1512_; 
v___x_1512_ = lean_usize_dec_lt(v_i_1504_, v_sz_1503_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1513_; 
v___x_1513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1513_, 0, v_b_1505_);
return v___x_1513_;
}
else
{
lean_object* v_fst_1514_; lean_object* v_snd_1515_; lean_object* v___x_1517_; uint8_t v_isShared_1518_; uint8_t v_isSharedCheck_1561_; 
v_fst_1514_ = lean_ctor_get(v_b_1505_, 0);
v_snd_1515_ = lean_ctor_get(v_b_1505_, 1);
v_isSharedCheck_1561_ = !lean_is_exclusive(v_b_1505_);
if (v_isSharedCheck_1561_ == 0)
{
v___x_1517_ = v_b_1505_;
v_isShared_1518_ = v_isSharedCheck_1561_;
goto v_resetjp_1516_;
}
else
{
lean_inc(v_snd_1515_);
lean_inc(v_fst_1514_);
lean_dec(v_b_1505_);
v___x_1517_ = lean_box(0);
v_isShared_1518_ = v_isSharedCheck_1561_;
goto v_resetjp_1516_;
}
v_resetjp_1516_:
{
lean_object* v___y_1520_; lean_object* v_a_1546_; lean_object* v___y_1548_; lean_object* v___x_1556_; lean_object* v___x_1557_; uint8_t v___x_1558_; 
v_a_1546_ = lean_array_uget_borrowed(v_as_1502_, v_i_1504_);
v___x_1556_ = lean_unsigned_to_nat(0u);
v___x_1557_ = lean_array_get_size(v_a_1546_);
v___x_1558_ = lean_nat_dec_lt(v___x_1556_, v___x_1557_);
if (v___x_1558_ == 0)
{
lean_object* v___x_1559_; 
v___x_1559_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1548_ = v___x_1559_;
goto v___jp_1547_;
}
else
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_array_fget_borrowed(v_a_1546_, v___x_1556_);
lean_inc(v___x_1560_);
v___y_1548_ = v___x_1560_;
goto v___jp_1547_;
}
v___jp_1519_:
{
lean_object* v___x_1521_; 
v___x_1521_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_fst_1514_, v___y_1520_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v___x_1522_; 
lean_inc_ref(v___y_1520_);
v___x_1522_ = l_Lean_ReadRecord_toolchainReal_x3f(v_a_1498_, v_val_1499_, v___y_1520_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_object* v_a_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1527_; 
v_a_1523_ = lean_ctor_get(v___x_1522_, 0);
lean_inc_n(v_a_1523_, 2);
lean_dec_ref_known(v___x_1522_, 1);
v___x_1524_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v_fst_1514_, v___y_1520_, v_a_1523_);
v___x_1525_ = lean_array_push(v_snd_1515_, v_a_1523_);
if (v_isShared_1518_ == 0)
{
lean_ctor_set(v___x_1517_, 1, v___x_1525_);
lean_ctor_set(v___x_1517_, 0, v___x_1524_);
v___x_1527_ = v___x_1517_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v___x_1524_);
lean_ctor_set(v_reuseFailAlloc_1528_, 1, v___x_1525_);
v___x_1527_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
v_a_1508_ = v___x_1527_;
goto v___jp_1507_;
}
}
else
{
lean_object* v_a_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1536_; 
lean_dec_ref(v___y_1520_);
lean_del_object(v___x_1517_);
lean_dec(v_snd_1515_);
lean_dec(v_fst_1514_);
v_a_1529_ = lean_ctor_get(v___x_1522_, 0);
v_isSharedCheck_1536_ = !lean_is_exclusive(v___x_1522_);
if (v_isSharedCheck_1536_ == 0)
{
v___x_1531_ = v___x_1522_;
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_a_1529_);
lean_dec(v___x_1522_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1534_; 
if (v_isShared_1532_ == 0)
{
v___x_1534_ = v___x_1531_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1535_; 
v_reuseFailAlloc_1535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1535_, 0, v_a_1529_);
v___x_1534_ = v_reuseFailAlloc_1535_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
return v___x_1534_;
}
}
}
}
else
{
lean_object* v_val_1537_; lean_object* v___x_1538_; lean_object* v___x_1540_; 
lean_dec_ref(v___y_1520_);
v_val_1537_ = lean_ctor_get(v___x_1521_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v___x_1521_, 1);
v___x_1538_ = lean_array_push(v_snd_1515_, v_val_1537_);
if (v_isShared_1518_ == 0)
{
lean_ctor_set(v___x_1517_, 1, v___x_1538_);
v___x_1540_ = v___x_1517_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v_fst_1514_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v___x_1538_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
v_a_1508_ = v___x_1540_;
goto v___jp_1507_;
}
}
}
v___jp_1542_:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
v___x_1543_ = lean_box(0);
v___x_1544_ = lean_array_push(v_snd_1515_, v___x_1543_);
v___x_1545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1545_, 0, v_fst_1514_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
v_a_1508_ = v___x_1545_;
goto v___jp_1507_;
}
v___jp_1547_:
{
uint8_t v___x_1549_; uint8_t v___x_1550_; 
v___x_1549_ = 1;
v___x_1550_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1500_, v___x_1549_);
if (v___x_1550_ == 0)
{
uint8_t v___x_1551_; uint8_t v___x_1552_; 
v___x_1551_ = 2;
v___x_1552_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1500_, v___x_1551_);
if (v___x_1552_ == 0)
{
uint8_t v___x_1553_; 
v___x_1553_ = l_Lean_ReadRecord_toolchainLoad(v_a_1546_);
if (v___x_1553_ == 0)
{
lean_dec_ref(v___y_1548_);
lean_del_object(v___x_1517_);
goto v___jp_1542_;
}
else
{
if (lean_obj_tag(v_handed_x3f_1501_) == 0)
{
v___y_1520_ = v___y_1548_;
goto v___jp_1519_;
}
else
{
lean_object* v_val_1554_; uint8_t v___x_1555_; 
v_val_1554_ = lean_ctor_get(v_handed_x3f_1501_, 0);
lean_inc(v_a_1546_);
v___x_1555_ = l_Lean_ReadRecord_keyedAsHanded(v_val_1554_, v_a_1546_);
if (v___x_1555_ == 0)
{
v___y_1520_ = v___y_1548_;
goto v___jp_1519_;
}
else
{
lean_dec_ref(v___y_1548_);
lean_del_object(v___x_1517_);
goto v___jp_1542_;
}
}
}
}
else
{
lean_dec_ref(v___y_1548_);
lean_del_object(v___x_1517_);
goto v___jp_1542_;
}
}
else
{
lean_dec_ref(v___y_1548_);
lean_del_object(v___x_1517_);
goto v___jp_1542_;
}
}
}
}
v___jp_1507_:
{
size_t v___x_1509_; size_t v___x_1510_; 
v___x_1509_ = ((size_t)1ULL);
v___x_1510_ = lean_usize_add(v_i_1504_, v___x_1509_);
v_i_1504_ = v___x_1510_;
v_b_1505_ = v_a_1508_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0___boxed(lean_object* v_a_1562_, lean_object* v_val_1563_, lean_object* v_plant_1564_, lean_object* v_handed_x3f_1565_, lean_object* v_as_1566_, lean_object* v_sz_1567_, lean_object* v_i_1568_, lean_object* v_b_1569_, lean_object* v___y_1570_){
_start:
{
uint8_t v_plant_boxed_1571_; size_t v_sz_boxed_1572_; size_t v_i_boxed_1573_; lean_object* v_res_1574_; 
v_plant_boxed_1571_ = lean_unbox(v_plant_1564_);
v_sz_boxed_1572_ = lean_unbox_usize(v_sz_1567_);
lean_dec(v_sz_1567_);
v_i_boxed_1573_ = lean_unbox_usize(v_i_1568_);
lean_dec(v_i_1568_);
v_res_1574_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(v_a_1562_, v_val_1563_, v_plant_boxed_1571_, v_handed_x3f_1565_, v_as_1566_, v_sz_boxed_1572_, v_i_boxed_1573_, v_b_1569_);
lean_dec_ref(v_as_1566_);
lean_dec(v_handed_x3f_1565_);
lean_dec(v_val_1563_);
lean_dec_ref(v_a_1562_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(lean_object* v_val_1575_, lean_object* v_as_1576_, lean_object* v_j_1577_){
_start:
{
lean_object* v___y_1583_; lean_object* v___x_1594_; uint8_t v___x_1595_; 
v___x_1594_ = lean_array_get_size(v_as_1576_);
v___x_1595_ = lean_nat_dec_lt(v_j_1577_, v___x_1594_);
if (v___x_1595_ == 0)
{
lean_object* v___x_1596_; 
lean_dec(v_j_1577_);
lean_dec_ref(v_val_1575_);
v___x_1596_ = lean_box(0);
return v___x_1596_;
}
else
{
lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; uint8_t v___x_1600_; 
v___x_1597_ = lean_array_fget_borrowed(v_as_1576_, v_j_1577_);
v___x_1598_ = lean_unsigned_to_nat(0u);
v___x_1599_ = lean_array_get_size(v___x_1597_);
v___x_1600_ = lean_nat_dec_lt(v___x_1598_, v___x_1599_);
if (v___x_1600_ == 0)
{
lean_object* v___x_1601_; 
v___x_1601_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1583_ = v___x_1601_;
goto v___jp_1582_;
}
else
{
lean_object* v___x_1602_; 
v___x_1602_ = lean_array_fget_borrowed(v___x_1597_, v___x_1598_);
lean_inc(v___x_1602_);
v___y_1583_ = v___x_1602_;
goto v___jp_1582_;
}
}
v___jp_1578_:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; 
v___x_1579_ = lean_unsigned_to_nat(1u);
v___x_1580_ = lean_nat_add(v_j_1577_, v___x_1579_);
lean_dec(v_j_1577_);
v_j_1577_ = v___x_1580_;
goto _start;
}
v___jp_1582_:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Lean_ReadRecord_normalizePath(v___y_1583_);
if (lean_obj_tag(v___x_1584_) == 0)
{
goto v___jp_1578_;
}
else
{
lean_object* v_val_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1593_; 
v_val_1585_ = lean_ctor_get(v___x_1584_, 0);
v_isSharedCheck_1593_ = !lean_is_exclusive(v___x_1584_);
if (v_isSharedCheck_1593_ == 0)
{
v___x_1587_ = v___x_1584_;
v_isShared_1588_ = v_isSharedCheck_1593_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_val_1585_);
lean_dec(v___x_1584_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1593_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
uint8_t v___x_1589_; 
lean_inc_ref(v_val_1575_);
v___x_1589_ = l_Lean_ReadRecord_isUnder(v_val_1575_, v_val_1585_);
lean_dec(v_val_1585_);
if (v___x_1589_ == 0)
{
lean_del_object(v___x_1587_);
goto v___jp_1578_;
}
else
{
lean_object* v___x_1591_; 
lean_dec_ref(v_val_1575_);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 0, v_j_1577_);
v___x_1591_ = v___x_1587_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_j_1577_);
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
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3___boxed(lean_object* v_val_1603_, lean_object* v_as_1604_, lean_object* v_j_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(v_val_1603_, v_as_1604_, v_j_1605_);
lean_dec_ref(v_as_1604_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries(lean_object* v_cwd_1624_, lean_object* v_sysroot_1625_, lean_object* v_libDir_1626_, lean_object* v_reads_1627_, uint8_t v_plant_1628_, lean_object* v_handed_x3f_1629_, lean_object* v_listed_x3f_1630_, lean_object* v_leftOut_1631_){
_start:
{
lean_object* v___x_1633_; 
lean_inc_ref(v_libDir_1626_);
lean_inc_ref(v_sysroot_1625_);
v___x_1633_ = l_Lean_ReadRecord_toolchainRoots(v_sysroot_1625_, v_libDir_1626_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v_a_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1755_; 
v_a_1634_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1755_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1755_ == 0)
{
v___x_1636_ = v___x_1633_;
v_isShared_1637_ = v_isSharedCheck_1755_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_a_1634_);
lean_dec(v___x_1633_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1755_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___y_1641_; lean_object* v___y_1642_; lean_object* v___y_1643_; lean_object* v___y_1669_; lean_object* v___y_1670_; lean_object* v___y_1673_; lean_object* v___y_1674_; lean_object* v___y_1675_; lean_object* v___y_1681_; lean_object* v___y_1682_; lean_object* v___y_1683_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; size_t v_sz_1692_; size_t v___x_1693_; lean_object* v___x_1694_; 
lean_inc_ref(v_libDir_1626_);
v___x_1638_ = l_Lean_ReadRecord_normalizePath(v_libDir_1626_);
v___x_1639_ = lean_unsigned_to_nat(0u);
v___x_1687_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_1688_ = lean_st_mk_ref(v___x_1687_);
v___x_1689_ = lean_array_get_size(v_reads_1627_);
v___x_1690_ = lean_mk_empty_array_with_capacity(v___x_1689_);
v___x_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1691_, 0, v___x_1687_);
lean_ctor_set(v___x_1691_, 1, v___x_1690_);
v_sz_1692_ = lean_array_size(v_reads_1627_);
v___x_1693_ = ((size_t)0ULL);
v___x_1694_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(v_a_1634_, v___x_1688_, v_plant_1628_, v_handed_x3f_1629_, v_reads_1627_, v_sz_1692_, v___x_1693_, v___x_1691_);
lean_dec(v___x_1688_);
if (lean_obj_tag(v___x_1694_) == 0)
{
lean_object* v_a_1695_; lean_object* v_fst_1696_; lean_object* v_snd_1697_; lean_object* v___x_1699_; uint8_t v_isShared_1700_; uint8_t v_isSharedCheck_1746_; 
v_a_1695_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_a_1695_);
lean_dec_ref_known(v___x_1694_, 1);
v_fst_1696_ = lean_ctor_get(v_a_1695_, 0);
v_snd_1697_ = lean_ctor_get(v_a_1695_, 1);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_a_1695_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1699_ = v_a_1695_;
v_isShared_1700_ = v_isSharedCheck_1746_;
goto v_resetjp_1698_;
}
else
{
lean_inc(v_snd_1697_);
lean_inc(v_fst_1696_);
lean_dec(v_a_1695_);
v___x_1699_ = lean_box(0);
v_isShared_1700_ = v_isSharedCheck_1746_;
goto v_resetjp_1698_;
}
v_resetjp_1698_:
{
lean_object* v_listed_1702_; lean_object* v___y_1728_; 
if (lean_obj_tag(v_listed_x3f_1630_) == 0)
{
lean_object* v_buckets_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; uint8_t v___x_1742_; 
v_buckets_1739_ = lean_ctor_get(v_fst_1696_, 1);
lean_inc_ref(v_buckets_1739_);
lean_dec(v_fst_1696_);
v___x_1740_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___x_1741_ = lean_array_get_size(v_buckets_1739_);
v___x_1742_ = lean_nat_dec_lt(v___x_1639_, v___x_1741_);
if (v___x_1742_ == 0)
{
lean_dec_ref(v_buckets_1739_);
v___y_1728_ = v___x_1740_;
goto v___jp_1727_;
}
else
{
size_t v___x_1743_; lean_object* v___x_1744_; 
v___x_1743_ = lean_usize_of_nat(v___x_1741_);
v___x_1744_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(v_buckets_1739_, v___x_1693_, v___x_1743_, v___x_1740_);
lean_dec_ref(v_buckets_1739_);
v___y_1728_ = v___x_1744_;
goto v___jp_1727_;
}
}
else
{
lean_object* v_val_1745_; 
lean_dec(v_fst_1696_);
v_val_1745_ = lean_ctor_get(v_listed_x3f_1630_, 0);
lean_inc(v_val_1745_);
lean_dec_ref_known(v_listed_x3f_1630_, 1);
v_listed_1702_ = v_val_1745_;
goto v___jp_1701_;
}
v___jp_1701_:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1703_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__4));
v___x_1704_ = l_Array_zip___redArg(v_reads_1627_, v_snd_1697_);
lean_dec(v_snd_1697_);
if (v_isShared_1700_ == 0)
{
lean_ctor_set(v___x_1699_, 1, v_leftOut_1631_);
lean_ctor_set(v___x_1699_, 0, v___x_1703_);
v___x_1706_ = v___x_1699_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1726_, 1, v_leftOut_1631_);
v___x_1706_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
size_t v_sz_1707_; lean_object* v___x_1708_; 
v_sz_1707_ = lean_array_size(v___x_1704_);
v___x_1708_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(v___x_1638_, v_plant_1628_, v_a_1634_, v_sysroot_1625_, v_libDir_1626_, v_listed_1702_, v_handed_x3f_1629_, v___x_1704_, v_sz_1707_, v___x_1693_, v___x_1706_);
lean_dec_ref(v___x_1704_);
lean_dec_ref(v_listed_1702_);
lean_dec(v_a_1634_);
if (lean_obj_tag(v___x_1708_) == 0)
{
lean_object* v_a_1709_; lean_object* v_snd_1710_; lean_object* v_fst_1711_; uint8_t v___x_1712_; 
v_a_1709_ = lean_ctor_get(v___x_1708_, 0);
lean_inc(v_a_1709_);
lean_dec_ref_known(v___x_1708_, 1);
v_snd_1710_ = lean_ctor_get(v_a_1709_, 1);
lean_inc(v_snd_1710_);
v_fst_1711_ = lean_ctor_get(v_snd_1710_, 0);
v___x_1712_ = lean_unbox(v_fst_1711_);
if (v___x_1712_ == 0)
{
lean_object* v_fst_1713_; lean_object* v_snd_1714_; 
v_fst_1713_ = lean_ctor_get(v_a_1709_, 0);
lean_inc(v_fst_1713_);
lean_dec(v_a_1709_);
v_snd_1714_ = lean_ctor_get(v_snd_1710_, 1);
lean_inc(v_snd_1714_);
lean_dec(v_snd_1710_);
v___y_1681_ = v_snd_1714_;
v___y_1682_ = v_fst_1713_;
v___y_1683_ = v___x_1703_;
goto v___jp_1680_;
}
else
{
lean_object* v_fst_1715_; lean_object* v_snd_1716_; lean_object* v___x_1717_; 
v_fst_1715_ = lean_ctor_get(v_a_1709_, 0);
lean_inc(v_fst_1715_);
lean_dec(v_a_1709_);
v_snd_1716_ = lean_ctor_get(v_snd_1710_, 1);
lean_inc(v_snd_1716_);
lean_dec(v_snd_1710_);
v___x_1717_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__6));
v___y_1681_ = v_snd_1716_;
v___y_1682_ = v_fst_1715_;
v___y_1683_ = v___x_1717_;
goto v___jp_1680_;
}
}
else
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
lean_del_object(v___x_1636_);
lean_dec_ref(v_cwd_1624_);
v_a_1718_ = lean_ctor_get(v___x_1708_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1708_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___x_1708_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v___x_1708_);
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
v___jp_1727_:
{
lean_object* v___x_1729_; 
lean_inc_ref(v_sysroot_1625_);
v___x_1729_ = l_Lean_ReadRecord_listedOf(v_sysroot_1625_, v___y_1728_);
lean_dec_ref(v___y_1728_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_object* v_a_1730_; 
v_a_1730_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_a_1730_);
lean_dec_ref_known(v___x_1729_, 1);
v_listed_1702_ = v_a_1730_;
goto v___jp_1701_;
}
else
{
lean_object* v_a_1731_; lean_object* v___x_1733_; uint8_t v_isShared_1734_; uint8_t v_isSharedCheck_1738_; 
lean_del_object(v___x_1699_);
lean_dec(v_snd_1697_);
lean_dec(v___x_1638_);
lean_del_object(v___x_1636_);
lean_dec(v_a_1634_);
lean_dec_ref(v_leftOut_1631_);
lean_dec_ref(v_libDir_1626_);
lean_dec_ref(v_sysroot_1625_);
lean_dec_ref(v_cwd_1624_);
v_a_1731_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1738_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1733_ = v___x_1729_;
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
else
{
lean_inc(v_a_1731_);
lean_dec(v___x_1729_);
v___x_1733_ = lean_box(0);
v_isShared_1734_ = v_isSharedCheck_1738_;
goto v_resetjp_1732_;
}
v_resetjp_1732_:
{
lean_object* v___x_1736_; 
if (v_isShared_1734_ == 0)
{
v___x_1736_ = v___x_1733_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_a_1731_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
}
}
}
}
else
{
lean_object* v_a_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1754_; 
lean_dec(v___x_1638_);
lean_del_object(v___x_1636_);
lean_dec(v_a_1634_);
lean_dec_ref(v_leftOut_1631_);
lean_dec(v_listed_x3f_1630_);
lean_dec_ref(v_libDir_1626_);
lean_dec_ref(v_sysroot_1625_);
lean_dec_ref(v_cwd_1624_);
v_a_1747_ = lean_ctor_get(v___x_1694_, 0);
v_isSharedCheck_1754_ = !lean_is_exclusive(v___x_1694_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1749_ = v___x_1694_;
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_a_1747_);
lean_dec(v___x_1694_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1752_; 
if (v_isShared_1750_ == 0)
{
v___x_1752_ = v___x_1749_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_a_1747_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
return v___x_1752_;
}
}
}
v___jp_1640_:
{
lean_object* v___x_1644_; uint8_t v___x_1645_; uint8_t v___x_1646_; 
v___x_1644_ = l_Array_append___redArg(v___y_1641_, v___y_1643_);
v___x_1645_ = 3;
v___x_1646_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1628_, v___x_1645_);
if (v___x_1646_ == 0)
{
lean_object* v___x_1647_; lean_object* v___x_1649_; 
lean_dec_ref(v_cwd_1624_);
v___x_1647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___y_1642_);
lean_ctor_set(v___x_1647_, 1, v___x_1644_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 0, v___x_1647_);
v___x_1649_ = v___x_1636_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v___x_1647_);
v___x_1649_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
return v___x_1649_;
}
}
else
{
lean_object* v___x_1651_; 
v___x_1651_ = l_Lean_ReadRecord_normalizePath(v_cwd_1624_);
if (lean_obj_tag(v___x_1651_) == 1)
{
lean_object* v_val_1652_; lean_object* v___x_1653_; 
v_val_1652_ = lean_ctor_get(v___x_1651_, 0);
lean_inc(v_val_1652_);
lean_dec_ref_known(v___x_1651_, 1);
v___x_1653_ = l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(v_val_1652_, v___y_1642_, v___x_1639_);
if (lean_obj_tag(v___x_1653_) == 0)
{
lean_object* v___x_1654_; lean_object* v___x_1656_; 
v___x_1654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1654_, 0, v___y_1642_);
lean_ctor_set(v___x_1654_, 1, v___x_1644_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 0, v___x_1654_);
v___x_1656_ = v___x_1636_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v___x_1654_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
else
{
lean_object* v_val_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1662_; 
v_val_1658_ = lean_ctor_get(v___x_1653_, 0);
lean_inc(v_val_1658_);
lean_dec_ref_known(v___x_1653_, 1);
v___x_1659_ = l_Array_eraseIdx_x21___redArg(v___y_1642_, v_val_1658_);
v___x_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
lean_ctor_set(v___x_1660_, 1, v___x_1644_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 0, v___x_1660_);
v___x_1662_ = v___x_1636_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v___x_1660_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
else
{
lean_object* v___x_1664_; lean_object* v___x_1666_; 
lean_dec(v___x_1651_);
v___x_1664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1664_, 0, v___y_1642_);
lean_ctor_set(v___x_1664_, 1, v___x_1644_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 0, v___x_1664_);
v___x_1666_ = v___x_1636_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1664_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
}
}
v___jp_1668_:
{
lean_object* v___x_1671_; 
v___x_1671_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_1641_ = v___y_1669_;
v___y_1642_ = v___y_1670_;
v___y_1643_ = v___x_1671_;
goto v___jp_1640_;
}
v___jp_1672_:
{
lean_object* v___x_1676_; 
lean_inc_ref(v___y_1673_);
v___x_1676_ = l_Array_append___redArg(v___y_1673_, v___y_1675_);
if (lean_obj_tag(v_handed_x3f_1629_) == 0)
{
v___y_1669_ = v___x_1676_;
v___y_1670_ = v___y_1674_;
goto v___jp_1668_;
}
else
{
uint8_t v___x_1677_; uint8_t v___x_1678_; 
v___x_1677_ = 4;
v___x_1678_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1628_, v___x_1677_);
if (v___x_1678_ == 0)
{
lean_object* v___x_1679_; 
v___x_1679_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__1));
v___y_1641_ = v___x_1676_;
v___y_1642_ = v___y_1674_;
v___y_1643_ = v___x_1679_;
goto v___jp_1640_;
}
else
{
v___y_1669_ = v___x_1676_;
v___y_1670_ = v___y_1674_;
goto v___jp_1668_;
}
}
}
v___jp_1680_:
{
uint8_t v___x_1684_; 
v___x_1684_ = lean_unbox(v___y_1681_);
lean_dec(v___y_1681_);
if (v___x_1684_ == 0)
{
lean_object* v___x_1685_; 
v___x_1685_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_1673_ = v___y_1683_;
v___y_1674_ = v___y_1682_;
v___y_1675_ = v___x_1685_;
goto v___jp_1672_;
}
else
{
lean_object* v___x_1686_; 
v___x_1686_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__3));
v___y_1673_ = v___y_1683_;
v___y_1674_ = v___y_1682_;
v___y_1675_ = v___x_1686_;
goto v___jp_1672_;
}
}
}
}
else
{
lean_object* v_a_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1763_; 
lean_dec_ref(v_leftOut_1631_);
lean_dec(v_listed_x3f_1630_);
lean_dec_ref(v_libDir_1626_);
lean_dec_ref(v_sysroot_1625_);
lean_dec_ref(v_cwd_1624_);
v_a_1756_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1763_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1763_ == 0)
{
v___x_1758_ = v___x_1633_;
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_a_1756_);
lean_dec(v___x_1633_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1761_; 
if (v_isShared_1759_ == 0)
{
v___x_1761_ = v___x_1758_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v_a_1756_);
v___x_1761_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
return v___x_1761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries___boxed(lean_object* v_cwd_1764_, lean_object* v_sysroot_1765_, lean_object* v_libDir_1766_, lean_object* v_reads_1767_, lean_object* v_plant_1768_, lean_object* v_handed_x3f_1769_, lean_object* v_listed_x3f_1770_, lean_object* v_leftOut_1771_, lean_object* v_a_1772_){
_start:
{
uint8_t v_plant_boxed_1773_; lean_object* v_res_1774_; 
v_plant_boxed_1773_ = lean_unbox(v_plant_1768_);
v_res_1774_ = l_Lean_ReadRecord_filterEntries(v_cwd_1764_, v_sysroot_1765_, v_libDir_1766_, v_reads_1767_, v_plant_boxed_1773_, v_handed_x3f_1769_, v_listed_x3f_1770_, v_leftOut_1771_);
lean_dec(v_handed_x3f_1769_);
lean_dec_ref(v_reads_1767_);
return v_res_1774_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0(lean_object* v_a_1775_, lean_object* v_____do__lift_1776_){
_start:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1778_ = l_Array_append___redArg(v_____do__lift_1776_, v_a_1775_);
v___x_1779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1778_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0___boxed(lean_object* v_a_1780_, lean_object* v_____do__lift_1781_, lean_object* v___y_1782_){
_start:
{
lean_object* v_res_1783_; 
v_res_1783_ = l_Lean_ReadRecord_write___lam__0(v_a_1780_, v_____do__lift_1781_);
lean_dec_ref(v_a_1780_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1(lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v___y_1787_, lean_object* v_reads_1788_, uint8_t v_plant_1789_, lean_object* v_leftOut_1790_){
_start:
{
lean_object* v___x_1792_; lean_object* v___x_1793_; 
v___x_1792_ = lean_box(0);
v___x_1793_ = l_Lean_ReadRecord_filterEntries(v_a_1784_, v_a_1785_, v_a_1786_, v_reads_1788_, v_plant_1789_, v___y_1787_, v___x_1792_, v_leftOut_1790_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1___boxed(lean_object* v_a_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_, lean_object* v___y_1797_, lean_object* v_reads_1798_, lean_object* v_plant_1799_, lean_object* v_leftOut_1800_, lean_object* v___y_1801_){
_start:
{
uint8_t v_plant_boxed_1802_; lean_object* v_res_1803_; 
v_plant_boxed_1802_ = lean_unbox(v_plant_1799_);
v_res_1803_ = l_Lean_ReadRecord_write___lam__1(v_a_1794_, v_a_1795_, v_a_1796_, v___y_1797_, v_reads_1798_, v_plant_boxed_1802_, v_leftOut_1800_);
lean_dec_ref(v_reads_1798_);
lean_dec(v___y_1797_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(lean_object* v_s_1804_){
_start:
{
lean_object* v___x_1806_; lean_object* v_putStr_1807_; lean_object* v___x_1808_; 
v___x_1806_ = lean_get_stderr();
v_putStr_1807_ = lean_ctor_get(v___x_1806_, 4);
lean_inc_ref(v_putStr_1807_);
lean_dec_ref(v___x_1806_);
v___x_1808_ = lean_apply_2(v_putStr_1807_, v_s_1804_, lean_box(0));
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9___boxed(lean_object* v_s_1809_, lean_object* v_a_1810_){
_start:
{
lean_object* v_res_1811_; 
v_res_1811_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(v_s_1809_);
return v_res_1811_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(lean_object* v_s_1812_){
_start:
{
uint32_t v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1814_ = 10;
v___x_1815_ = lean_string_push(v_s_1812_, v___x_1814_);
v___x_1816_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(v___x_1815_);
return v___x_1816_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5___boxed(lean_object* v_s_1817_, lean_object* v_a_1818_){
_start:
{
lean_object* v_res_1819_; 
v_res_1819_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v_s_1817_);
return v_res_1819_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(lean_object* v_xs_1820_, lean_object* v_ys_1821_, lean_object* v_x_1822_){
_start:
{
lean_object* v_zero_1823_; uint8_t v_isZero_1824_; 
v_zero_1823_ = lean_unsigned_to_nat(0u);
v_isZero_1824_ = lean_nat_dec_eq(v_x_1822_, v_zero_1823_);
if (v_isZero_1824_ == 1)
{
lean_dec(v_x_1822_);
return v_isZero_1824_;
}
else
{
lean_object* v_one_1825_; lean_object* v_n_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; uint8_t v___x_1829_; 
v_one_1825_ = lean_unsigned_to_nat(1u);
v_n_1826_ = lean_nat_sub(v_x_1822_, v_one_1825_);
lean_dec(v_x_1822_);
v___x_1827_ = lean_array_fget_borrowed(v_xs_1820_, v_n_1826_);
v___x_1828_ = lean_array_fget_borrowed(v_ys_1821_, v_n_1826_);
v___x_1829_ = lean_string_dec_eq(v___x_1827_, v___x_1828_);
if (v___x_1829_ == 0)
{
lean_dec(v_n_1826_);
return v___x_1829_;
}
else
{
v_x_1822_ = v_n_1826_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg___boxed(lean_object* v_xs_1831_, lean_object* v_ys_1832_, lean_object* v_x_1833_){
_start:
{
uint8_t v_res_1834_; lean_object* v_r_1835_; 
v_res_1834_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_xs_1831_, v_ys_1832_, v_x_1833_);
lean_dec_ref(v_ys_1832_);
lean_dec_ref(v_xs_1831_);
v_r_1835_ = lean_box(v_res_1834_);
return v_r_1835_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(lean_object* v_a_1836_, lean_object* v_as_1837_, size_t v_i_1838_, size_t v_stop_1839_){
_start:
{
uint8_t v___x_1844_; 
v___x_1844_ = lean_usize_dec_eq(v_i_1838_, v_stop_1839_);
if (v___x_1844_ == 0)
{
lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; uint8_t v___x_1848_; 
v___x_1845_ = lean_array_uget_borrowed(v_as_1837_, v_i_1838_);
v___x_1846_ = lean_array_get_size(v_a_1836_);
v___x_1847_ = lean_array_get_size(v___x_1845_);
v___x_1848_ = lean_nat_dec_eq(v___x_1846_, v___x_1847_);
if (v___x_1848_ == 0)
{
goto v___jp_1840_;
}
else
{
uint8_t v___x_1849_; 
v___x_1849_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_a_1836_, v___x_1845_, v___x_1846_);
if (v___x_1849_ == 0)
{
goto v___jp_1840_;
}
else
{
return v___x_1849_;
}
}
}
else
{
uint8_t v___x_1850_; 
v___x_1850_ = 0;
return v___x_1850_;
}
v___jp_1840_:
{
size_t v___x_1841_; size_t v___x_1842_; 
v___x_1841_ = ((size_t)1ULL);
v___x_1842_ = lean_usize_add(v_i_1838_, v___x_1841_);
v_i_1838_ = v___x_1842_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5___boxed(lean_object* v_a_1851_, lean_object* v_as_1852_, lean_object* v_i_1853_, lean_object* v_stop_1854_){
_start:
{
size_t v_i_boxed_1855_; size_t v_stop_boxed_1856_; uint8_t v_res_1857_; lean_object* v_r_1858_; 
v_i_boxed_1855_ = lean_unbox_usize(v_i_1853_);
lean_dec(v_i_1853_);
v_stop_boxed_1856_ = lean_unbox_usize(v_stop_1854_);
lean_dec(v_stop_1854_);
v_res_1857_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(v_a_1851_, v_as_1852_, v_i_boxed_1855_, v_stop_boxed_1856_);
lean_dec_ref(v_as_1852_);
lean_dec_ref(v_a_1851_);
v_r_1858_ = lean_box(v_res_1857_);
return v_r_1858_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_write_spec__3(lean_object* v_as_1859_, lean_object* v_a_1860_){
_start:
{
lean_object* v___x_1861_; lean_object* v___x_1862_; uint8_t v___x_1863_; 
v___x_1861_ = lean_unsigned_to_nat(0u);
v___x_1862_ = lean_array_get_size(v_as_1859_);
v___x_1863_ = lean_nat_dec_lt(v___x_1861_, v___x_1862_);
if (v___x_1863_ == 0)
{
return v___x_1863_;
}
else
{
size_t v___x_1864_; size_t v___x_1865_; uint8_t v___x_1866_; 
v___x_1864_ = ((size_t)0ULL);
v___x_1865_ = lean_usize_of_nat(v___x_1862_);
v___x_1866_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(v_a_1860_, v_as_1859_, v___x_1864_, v___x_1865_);
return v___x_1866_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_write_spec__3___boxed(lean_object* v_as_1867_, lean_object* v_a_1868_){
_start:
{
uint8_t v_res_1869_; lean_object* v_r_1870_; 
v_res_1869_ = l_Array_contains___at___00Lean_ReadRecord_write_spec__3(v_as_1867_, v_a_1868_);
lean_dec_ref(v_a_1868_);
lean_dec_ref(v_as_1867_);
v_r_1870_ = lean_box(v_res_1869_);
return v_r_1870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(lean_object* v___x_1871_, lean_object* v_as_1872_, size_t v_i_1873_, size_t v_stop_1874_, lean_object* v_b_1875_){
_start:
{
lean_object* v___y_1877_; uint8_t v___x_1881_; 
v___x_1881_ = lean_usize_dec_eq(v_i_1873_, v_stop_1874_);
if (v___x_1881_ == 0)
{
lean_object* v___x_1882_; uint8_t v___x_1883_; 
v___x_1882_ = lean_array_uget_borrowed(v_as_1872_, v_i_1873_);
v___x_1883_ = l_Array_contains___at___00Lean_ReadRecord_write_spec__3(v___x_1871_, v___x_1882_);
if (v___x_1883_ == 0)
{
lean_object* v___x_1884_; 
lean_inc(v___x_1882_);
v___x_1884_ = lean_array_push(v_b_1875_, v___x_1882_);
v___y_1877_ = v___x_1884_;
goto v___jp_1876_;
}
else
{
v___y_1877_ = v_b_1875_;
goto v___jp_1876_;
}
}
else
{
return v_b_1875_;
}
v___jp_1876_:
{
size_t v___x_1878_; size_t v___x_1879_; 
v___x_1878_ = ((size_t)1ULL);
v___x_1879_ = lean_usize_add(v_i_1873_, v___x_1878_);
v_i_1873_ = v___x_1879_;
v_b_1875_ = v___y_1877_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8___boxed(lean_object* v___x_1885_, lean_object* v_as_1886_, lean_object* v_i_1887_, lean_object* v_stop_1888_, lean_object* v_b_1889_){
_start:
{
size_t v_i_boxed_1890_; size_t v_stop_boxed_1891_; lean_object* v_res_1892_; 
v_i_boxed_1890_ = lean_unbox_usize(v_i_1887_);
lean_dec(v_i_1887_);
v_stop_boxed_1891_ = lean_unbox_usize(v_stop_1888_);
lean_dec(v_stop_1888_);
v_res_1892_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v___x_1885_, v_as_1886_, v_i_boxed_1890_, v_stop_boxed_1891_, v_b_1889_);
lean_dec_ref(v_as_1886_);
lean_dec_ref(v___x_1885_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(lean_object* v_x_1894_, lean_object* v_x_1895_){
_start:
{
if (lean_obj_tag(v_x_1895_) == 0)
{
return v_x_1894_;
}
else
{
lean_object* v_head_1896_; lean_object* v_tail_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
v_head_1896_ = lean_ctor_get(v_x_1895_, 0);
v_tail_1897_ = lean_ctor_get(v_x_1895_, 1);
v___x_1898_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___closed__0));
v___x_1899_ = lean_string_append(v_x_1894_, v___x_1898_);
v___x_1900_ = lean_string_append(v___x_1899_, v_head_1896_);
v_x_1894_ = v___x_1900_;
v_x_1895_ = v_tail_1897_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___boxed(lean_object* v_x_1902_, lean_object* v_x_1903_){
_start:
{
lean_object* v_res_1904_; 
v_res_1904_ = l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(v_x_1902_, v_x_1903_);
lean_dec(v_x_1903_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4(lean_object* v_x_1908_){
_start:
{
if (lean_obj_tag(v_x_1908_) == 0)
{
lean_object* v___x_1909_; 
v___x_1909_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__0));
return v___x_1909_;
}
else
{
lean_object* v_tail_1910_; 
v_tail_1910_ = lean_ctor_get(v_x_1908_, 1);
if (lean_obj_tag(v_tail_1910_) == 0)
{
lean_object* v_head_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; 
v_head_1911_ = lean_ctor_get(v_x_1908_, 0);
v___x_1912_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1));
v___x_1913_ = lean_string_append(v___x_1912_, v_head_1911_);
v___x_1914_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__2));
v___x_1915_ = lean_string_append(v___x_1913_, v___x_1914_);
return v___x_1915_;
}
else
{
lean_object* v_head_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; uint32_t v___x_1920_; lean_object* v___x_1921_; 
v_head_1916_ = lean_ctor_get(v_x_1908_, 0);
v___x_1917_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1));
v___x_1918_ = lean_string_append(v___x_1917_, v_head_1916_);
v___x_1919_ = l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(v___x_1918_, v_tail_1910_);
v___x_1920_ = 93;
v___x_1921_ = lean_string_push(v___x_1919_, v___x_1920_);
return v___x_1921_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___boxed(lean_object* v_x_1922_){
_start:
{
lean_object* v_res_1923_; 
v_res_1923_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v_x_1922_);
lean_dec(v_x_1922_);
return v_res_1923_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(lean_object* v_as_1926_, size_t v_sz_1927_, size_t v_i_1928_, lean_object* v_b_1929_){
_start:
{
uint8_t v___x_1931_; 
v___x_1931_ = lean_usize_dec_lt(v_i_1928_, v_sz_1927_);
if (v___x_1931_ == 0)
{
lean_object* v___x_1932_; 
v___x_1932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1932_, 0, v_b_1929_);
return v___x_1932_;
}
else
{
lean_object* v___x_1933_; lean_object* v_a_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; 
v___x_1933_ = lean_box(0);
v_a_1934_ = lean_array_uget_borrowed(v_as_1926_, v_i_1928_);
v___x_1935_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__0));
v___x_1936_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
lean_inc(v_a_1934_);
v___x_1937_ = lean_array_to_list(v_a_1934_);
v___x_1938_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_1937_);
lean_dec(v___x_1937_);
v___x_1939_ = lean_string_append(v___x_1936_, v___x_1938_);
lean_dec_ref(v___x_1938_);
v___x_1940_ = lean_string_append(v___x_1935_, v___x_1939_);
lean_dec_ref(v___x_1939_);
v___x_1941_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_1940_);
if (lean_obj_tag(v___x_1941_) == 0)
{
size_t v___x_1942_; size_t v___x_1943_; 
lean_dec_ref_known(v___x_1941_, 1);
v___x_1942_ = ((size_t)1ULL);
v___x_1943_ = lean_usize_add(v_i_1928_, v___x_1942_);
v_i_1928_ = v___x_1943_;
v_b_1929_ = v___x_1933_;
goto _start;
}
else
{
return v___x_1941_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___boxed(lean_object* v_as_1945_, lean_object* v_sz_1946_, lean_object* v_i_1947_, lean_object* v_b_1948_, lean_object* v___y_1949_){
_start:
{
size_t v_sz_boxed_1950_; size_t v_i_boxed_1951_; lean_object* v_res_1952_; 
v_sz_boxed_1950_ = lean_unbox_usize(v_sz_1946_);
lean_dec(v_sz_1946_);
v_i_boxed_1951_ = lean_unbox_usize(v_i_1947_);
lean_dec(v_i_1947_);
v_res_1952_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(v_as_1945_, v_sz_boxed_1950_, v_i_boxed_1951_, v_b_1948_);
lean_dec_ref(v_as_1945_);
return v_res_1952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(size_t v_sz_1953_, size_t v_i_1954_, lean_object* v_bs_1955_){
_start:
{
uint8_t v___x_1956_; 
v___x_1956_ = lean_usize_dec_lt(v_i_1954_, v_sz_1953_);
if (v___x_1956_ == 0)
{
return v_bs_1955_;
}
else
{
lean_object* v_v_1957_; lean_object* v___x_1958_; lean_object* v_bs_x27_1959_; lean_object* v___x_1960_; size_t v___x_1961_; size_t v___x_1962_; lean_object* v___x_1963_; 
v_v_1957_ = lean_array_uget(v_bs_1955_, v_i_1954_);
v___x_1958_ = lean_unsigned_to_nat(0u);
v_bs_x27_1959_ = lean_array_uset(v_bs_1955_, v_i_1954_, v___x_1958_);
v___x_1960_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1960_, 0, v_v_1957_);
v___x_1961_ = ((size_t)1ULL);
v___x_1962_ = lean_usize_add(v_i_1954_, v___x_1961_);
v___x_1963_ = lean_array_uset(v_bs_x27_1959_, v_i_1954_, v___x_1960_);
v_i_1954_ = v___x_1962_;
v_bs_1955_ = v___x_1963_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1___boxed(lean_object* v_sz_1965_, lean_object* v_i_1966_, lean_object* v_bs_1967_){
_start:
{
size_t v_sz_boxed_1968_; size_t v_i_boxed_1969_; lean_object* v_res_1970_; 
v_sz_boxed_1968_ = lean_unbox_usize(v_sz_1965_);
lean_dec(v_sz_1965_);
v_i_boxed_1969_ = lean_unbox_usize(v_i_1966_);
lean_dec(v_i_1966_);
v_res_1970_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(v_sz_boxed_1968_, v_i_boxed_1969_, v_bs_1967_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(lean_object* v_a_1971_){
_start:
{
size_t v_sz_1972_; size_t v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; 
v_sz_1972_ = lean_array_size(v_a_1971_);
v___x_1973_ = ((size_t)0ULL);
v___x_1974_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(v_sz_1972_, v___x_1973_, v_a_1971_);
v___x_1975_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1975_, 0, v___x_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(lean_object* v_as_1977_, size_t v_sz_1978_, size_t v_i_1979_, lean_object* v_b_1980_){
_start:
{
uint8_t v___x_1982_; 
v___x_1982_ = lean_usize_dec_lt(v_i_1979_, v_sz_1978_);
if (v___x_1982_ == 0)
{
lean_object* v___x_1983_; 
v___x_1983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1983_, 0, v_b_1980_);
return v___x_1983_;
}
else
{
lean_object* v___x_1984_; lean_object* v_a_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v___x_1984_ = lean_box(0);
v_a_1985_ = lean_array_uget_borrowed(v_as_1977_, v_i_1979_);
v___x_1986_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___closed__0));
v___x_1987_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
lean_inc(v_a_1985_);
v___x_1988_ = lean_array_to_list(v_a_1985_);
v___x_1989_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_1988_);
lean_dec(v___x_1988_);
v___x_1990_ = lean_string_append(v___x_1987_, v___x_1989_);
lean_dec_ref(v___x_1989_);
v___x_1991_ = lean_string_append(v___x_1986_, v___x_1990_);
lean_dec_ref(v___x_1990_);
v___x_1992_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_1991_);
if (lean_obj_tag(v___x_1992_) == 0)
{
size_t v___x_1993_; size_t v___x_1994_; 
lean_dec_ref_known(v___x_1992_, 1);
v___x_1993_ = ((size_t)1ULL);
v___x_1994_ = lean_usize_add(v_i_1979_, v___x_1993_);
v_i_1979_ = v___x_1994_;
v_b_1980_ = v___x_1984_;
goto _start;
}
else
{
return v___x_1992_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___boxed(lean_object* v_as_1996_, lean_object* v_sz_1997_, lean_object* v_i_1998_, lean_object* v_b_1999_, lean_object* v___y_2000_){
_start:
{
size_t v_sz_boxed_2001_; size_t v_i_boxed_2002_; lean_object* v_res_2003_; 
v_sz_boxed_2001_ = lean_unbox_usize(v_sz_1997_);
lean_dec(v_sz_1997_);
v_i_boxed_2002_ = lean_unbox_usize(v_i_1998_);
lean_dec(v_i_1998_);
v_res_2003_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(v_as_1996_, v_sz_boxed_2001_, v_i_boxed_2002_, v_b_1999_);
lean_dec_ref(v_as_1996_);
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(size_t v_sz_2004_, size_t v_i_2005_, lean_object* v_bs_2006_){
_start:
{
uint8_t v___x_2007_; 
v___x_2007_ = lean_usize_dec_lt(v_i_2005_, v_sz_2004_);
if (v___x_2007_ == 0)
{
return v_bs_2006_;
}
else
{
lean_object* v_v_2008_; lean_object* v___x_2009_; lean_object* v_bs_x27_2010_; lean_object* v___x_2011_; size_t v___x_2012_; size_t v___x_2013_; lean_object* v___x_2014_; 
v_v_2008_ = lean_array_uget(v_bs_2006_, v_i_2005_);
v___x_2009_ = lean_unsigned_to_nat(0u);
v_bs_x27_2010_ = lean_array_uset(v_bs_2006_, v_i_2005_, v___x_2009_);
v___x_2011_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(v_v_2008_);
v___x_2012_ = ((size_t)1ULL);
v___x_2013_ = lean_usize_add(v_i_2005_, v___x_2012_);
v___x_2014_ = lean_array_uset(v_bs_x27_2010_, v_i_2005_, v___x_2011_);
v_i_2005_ = v___x_2013_;
v_bs_2006_ = v___x_2014_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3___boxed(lean_object* v_sz_2016_, lean_object* v_i_2017_, lean_object* v_bs_2018_){
_start:
{
size_t v_sz_boxed_2019_; size_t v_i_boxed_2020_; lean_object* v_res_2021_; 
v_sz_boxed_2019_ = lean_unbox_usize(v_sz_2016_);
lean_dec(v_sz_2016_);
v_i_boxed_2020_ = lean_unbox_usize(v_i_2017_);
lean_dec(v_i_2017_);
v_res_2021_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(v_sz_boxed_2019_, v_i_boxed_2020_, v_bs_2018_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2(lean_object* v_a_2022_){
_start:
{
size_t v_sz_2023_; size_t v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; 
v_sz_2023_ = lean_array_size(v_a_2022_);
v___x_2024_ = ((size_t)0ULL);
v___x_2025_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(v_sz_2023_, v___x_2024_, v_a_2022_);
v___x_2026_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(lean_object* v_a_2027_, lean_object* v_as_2028_, size_t v_i_2029_, size_t v_stop_2030_, lean_object* v_b_2031_){
_start:
{
lean_object* v___y_2033_; lean_object* v___y_2038_; uint8_t v___x_2043_; 
v___x_2043_ = lean_usize_dec_eq(v_i_2029_, v_stop_2030_);
if (v___x_2043_ == 0)
{
lean_object* v___x_2044_; uint8_t v___x_2045_; 
v___x_2044_ = lean_array_uget_borrowed(v_as_2028_, v_i_2029_);
lean_inc(v___x_2044_);
v___x_2045_ = l_System_FilePath_isAbsolute(v___x_2044_);
if (v___x_2045_ == 0)
{
lean_object* v___x_2046_; 
lean_inc(v___x_2044_);
lean_inc_ref(v_a_2027_);
v___x_2046_ = l_System_FilePath_join(v_a_2027_, v___x_2044_);
v___y_2038_ = v___x_2046_;
goto v___jp_2037_;
}
else
{
lean_inc(v___x_2044_);
v___y_2038_ = v___x_2044_;
goto v___jp_2037_;
}
}
else
{
lean_dec_ref(v_a_2027_);
return v_b_2031_;
}
v___jp_2032_:
{
size_t v___x_2034_; size_t v___x_2035_; 
v___x_2034_ = ((size_t)1ULL);
v___x_2035_ = lean_usize_add(v_i_2029_, v___x_2034_);
v_i_2029_ = v___x_2035_;
v_b_2031_ = v___y_2033_;
goto _start;
}
v___jp_2037_:
{
lean_object* v___x_2039_; 
v___x_2039_ = l_Lean_ReadRecord_normalizePath(v___y_2038_);
if (lean_obj_tag(v___x_2039_) == 0)
{
v___y_2033_ = v_b_2031_;
goto v___jp_2032_;
}
else
{
lean_object* v_val_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
v_val_2040_ = lean_ctor_get(v___x_2039_, 0);
lean_inc(v_val_2040_);
lean_dec_ref_known(v___x_2039_, 1);
v___x_2041_ = lean_box(0);
v___x_2042_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_2031_, v_val_2040_, v___x_2041_);
v___y_2033_ = v___x_2042_;
goto v___jp_2032_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10___boxed(lean_object* v_a_2047_, lean_object* v_as_2048_, lean_object* v_i_2049_, lean_object* v_stop_2050_, lean_object* v_b_2051_){
_start:
{
size_t v_i_boxed_2052_; size_t v_stop_boxed_2053_; lean_object* v_res_2054_; 
v_i_boxed_2052_ = lean_unbox_usize(v_i_2049_);
lean_dec(v_i_2049_);
v_stop_boxed_2053_ = lean_unbox_usize(v_stop_2050_);
lean_dec(v_stop_2050_);
v_res_2054_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(v_a_2047_, v_as_2048_, v_i_boxed_2052_, v_stop_boxed_2053_, v_b_2051_);
lean_dec_ref(v_as_2048_);
return v_res_2054_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(lean_object* v_xs_2055_, lean_object* v_ys_2056_, lean_object* v_x_2057_){
_start:
{
lean_object* v_zero_2058_; uint8_t v_isZero_2059_; 
v_zero_2058_ = lean_unsigned_to_nat(0u);
v_isZero_2059_ = lean_nat_dec_eq(v_x_2057_, v_zero_2058_);
if (v_isZero_2059_ == 1)
{
lean_dec(v_x_2057_);
return v_isZero_2059_;
}
else
{
lean_object* v_one_2060_; lean_object* v_n_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; uint8_t v___x_2066_; 
v_one_2060_ = lean_unsigned_to_nat(1u);
v_n_2061_ = lean_nat_sub(v_x_2057_, v_one_2060_);
lean_dec(v_x_2057_);
v___x_2062_ = lean_array_fget_borrowed(v_xs_2055_, v_n_2061_);
v___x_2063_ = lean_array_fget_borrowed(v_ys_2056_, v_n_2061_);
v___x_2064_ = lean_array_get_size(v___x_2062_);
v___x_2065_ = lean_array_get_size(v___x_2063_);
v___x_2066_ = lean_nat_dec_eq(v___x_2064_, v___x_2065_);
if (v___x_2066_ == 0)
{
lean_dec(v_n_2061_);
return v___x_2066_;
}
else
{
uint8_t v___x_2067_; 
v___x_2067_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v___x_2062_, v___x_2063_, v___x_2064_);
if (v___x_2067_ == 0)
{
lean_dec(v_n_2061_);
return v___x_2067_;
}
else
{
v_x_2057_ = v_n_2061_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg___boxed(lean_object* v_xs_2069_, lean_object* v_ys_2070_, lean_object* v_x_2071_){
_start:
{
uint8_t v_res_2072_; lean_object* v_r_2073_; 
v_res_2072_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_xs_2069_, v_ys_2070_, v_x_2071_);
lean_dec_ref(v_ys_2070_);
lean_dec_ref(v_xs_2069_);
v_r_2073_ = lean_box(v_res_2072_);
return v_r_2073_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__4(void){
_start:
{
lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2078_ = lean_unsigned_to_nat(10u);
v___x_2079_ = l_Lean_JsonNumber_fromNat(v___x_2078_);
return v___x_2079_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__5(void){
_start:
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
v___x_2080_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__4, &l_Lean_ReadRecord_write___closed__4_once, _init_l_Lean_ReadRecord_write___closed__4);
v___x_2081_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2081_, 0, v___x_2080_);
return v___x_2081_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__6(void){
_start:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2082_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__5, &l_Lean_ReadRecord_write___closed__5_once, _init_l_Lean_ReadRecord_write___closed__5);
v___x_2083_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__3));
v___x_2084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2083_);
lean_ctor_set(v___x_2084_, 1, v___x_2082_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write(lean_object* v_file_2094_, lean_object* v_imports_2095_, uint8_t v_handed_2096_, lean_object* v_setupSha_x3f_2097_){
_start:
{
lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; uint8_t v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; uint8_t v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; uint8_t v___x_2127_; lean_object* v___x_2128_; 
v___x_2118_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__0));
v___x_2119_ = lean_io_getenv(v___x_2118_);
v___x_2120_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_2121_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___x_2119_, v___x_2120_);
lean_dec(v___x_2119_);
v___x_2122_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__1));
v___x_2123_ = lean_io_getenv(v___x_2122_);
v___x_2124_ = l_Lean_ReadRecord_Plant_ofEnv(v___x_2123_);
lean_dec(v___x_2123_);
v___x_2125_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__2));
v___x_2126_ = lean_io_getenv(v___x_2125_);
v___x_2127_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___x_2126_, v___x_2120_);
lean_dec(v___x_2126_);
v___x_2128_ = lean_runtime_loaded_objects();
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_a_2129_; lean_object* v___x_2130_; 
v_a_2129_ = lean_ctor_get(v___x_2128_, 0);
lean_inc(v_a_2129_);
lean_dec_ref_known(v___x_2128_, 1);
v___x_2130_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_2130_) == 0)
{
lean_object* v_a_2131_; lean_object* v___x_2132_; 
v_a_2131_ = lean_ctor_get(v___x_2130_, 0);
lean_inc_n(v_a_2131_, 2);
lean_dec_ref_known(v___x_2130_, 1);
v___x_2132_ = l_Lean_getLibDir(v_a_2131_);
if (lean_obj_tag(v___x_2132_) == 0)
{
lean_object* v_a_2133_; lean_object* v___x_2134_; 
v_a_2133_ = lean_ctor_get(v___x_2132_, 0);
lean_inc(v_a_2133_);
lean_dec_ref_known(v___x_2132_, 1);
v___x_2134_ = lean_io_current_dir();
if (lean_obj_tag(v___x_2134_) == 0)
{
lean_object* v_a_2135_; lean_object* v_fst_2137_; lean_object* v_snd_2138_; lean_object* v_____x_2174_; lean_object* v___y_2178_; size_t v___y_2179_; lean_object* v___y_2180_; lean_object* v___y_2181_; lean_object* v___y_2187_; lean_object* v___y_2188_; lean_object* v___y_2189_; lean_object* v___y_2190_; lean_object* v___y_2191_; lean_object* v___y_2192_; lean_object* v_fst_2202_; lean_object* v_snd_2203_; lean_object* v___y_2204_; lean_object* v_fst_2205_; lean_object* v_snd_2206_; uint8_t v___y_2239_; lean_object* v___y_2240_; lean_object* v___y_2241_; lean_object* v___y_2242_; uint8_t v___y_2278_; lean_object* v___y_2279_; lean_object* v___y_2280_; lean_object* v___y_2281_; uint8_t v___y_2282_; uint8_t v___y_2283_; lean_object* v___y_2311_; lean_object* v___y_2312_; uint8_t v___y_2313_; lean_object* v___y_2314_; lean_object* v_snd_2315_; uint8_t v___y_2316_; uint8_t v___y_2322_; lean_object* v___y_2323_; lean_object* v___y_2324_; lean_object* v___y_2325_; lean_object* v___y_2326_; lean_object* v___y_2327_; lean_object* v___y_2328_; lean_object* v___y_2351_; lean_object* v___y_2352_; uint8_t v___y_2353_; lean_object* v___y_2354_; lean_object* v___y_2355_; lean_object* v___y_2356_; lean_object* v___y_2357_; uint8_t v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2363_; lean_object* v___y_2364_; lean_object* v___y_2365_; lean_object* v___y_2366_; lean_object* v___y_2371_; uint8_t v___y_2372_; lean_object* v___y_2373_; lean_object* v___y_2374_; lean_object* v___y_2388_; uint8_t v___y_2389_; lean_object* v___y_2390_; lean_object* v___y_2396_; lean_object* v___y_2448_; 
v_a_2135_ = lean_ctor_get(v___x_2134_, 0);
lean_inc(v_a_2135_);
lean_dec_ref_known(v___x_2134_, 1);
if (v_handed_2096_ == 0)
{
uint8_t v___x_2458_; uint8_t v___x_2459_; 
v___x_2458_ = 4;
v___x_2459_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2124_, v___x_2458_);
if (v___x_2459_ == 0)
{
lean_object* v___x_2460_; 
v___x_2460_ = lean_box(0);
v___y_2396_ = v___x_2460_;
goto v___jp_2395_;
}
else
{
goto v___jp_2450_;
}
}
else
{
goto v___jp_2450_;
}
v___jp_2136_:
{
lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; 
v___x_2139_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__6, &l_Lean_ReadRecord_write___closed__6_once, _init_l_Lean_ReadRecord_write___closed__6);
v___x_2140_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__7));
v___x_2141_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2141_, 0, v_a_2135_);
v___x_2142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2140_);
lean_ctor_set(v___x_2142_, 1, v___x_2141_);
v___x_2143_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__2));
v___x_2144_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2144_, 0, v_a_2131_);
v___x_2145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2143_);
lean_ctor_set(v___x_2145_, 1, v___x_2144_);
v___x_2146_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__5));
v___x_2147_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2147_, 0, v_a_2133_);
v___x_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2146_);
lean_ctor_set(v___x_2148_, 1, v___x_2147_);
v___x_2149_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__8));
v___x_2150_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(v_snd_2138_);
v___x_2151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2151_, 0, v___x_2149_);
lean_ctor_set(v___x_2151_, 1, v___x_2150_);
v___x_2152_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__9));
v___x_2153_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2(v_fst_2137_);
v___x_2154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2152_);
lean_ctor_set(v___x_2154_, 1, v___x_2153_);
v___x_2155_ = lean_box(0);
v___x_2156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2154_);
lean_ctor_set(v___x_2156_, 1, v___x_2155_);
v___x_2157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2157_, 0, v___x_2151_);
lean_ctor_set(v___x_2157_, 1, v___x_2156_);
v___x_2158_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2148_);
lean_ctor_set(v___x_2158_, 1, v___x_2157_);
v___x_2159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2145_);
lean_ctor_set(v___x_2159_, 1, v___x_2158_);
v___x_2160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2142_);
lean_ctor_set(v___x_2160_, 1, v___x_2159_);
v___x_2161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2139_);
lean_ctor_set(v___x_2161_, 1, v___x_2160_);
if (lean_obj_tag(v_setupSha_x3f_2097_) == 0)
{
v___y_2100_ = v___x_2161_;
v___y_2101_ = v___x_2155_;
goto v___jp_2099_;
}
else
{
lean_object* v_val_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2172_; 
v_val_2162_ = lean_ctor_get(v_setupSha_x3f_2097_, 0);
v_isSharedCheck_2172_ = !lean_is_exclusive(v_setupSha_x3f_2097_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2164_ = v_setupSha_x3f_2097_;
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_val_2162_);
lean_dec(v_setupSha_x3f_2097_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2166_; lean_object* v___x_2168_; 
v___x_2166_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__10));
if (v_isShared_2165_ == 0)
{
lean_ctor_set_tag(v___x_2164_, 3);
v___x_2168_ = v___x_2164_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_val_2162_);
v___x_2168_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
lean_object* v___x_2169_; lean_object* v___x_2170_; 
v___x_2169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2166_);
lean_ctor_set(v___x_2169_, 1, v___x_2168_);
v___x_2170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2170_, 0, v___x_2169_);
lean_ctor_set(v___x_2170_, 1, v___x_2155_);
v___y_2100_ = v___x_2161_;
v___y_2101_ = v___x_2170_;
goto v___jp_2099_;
}
}
}
}
v___jp_2173_:
{
lean_object* v_fst_2175_; lean_object* v_snd_2176_; 
v_fst_2175_ = lean_ctor_get(v_____x_2174_, 0);
lean_inc(v_fst_2175_);
v_snd_2176_ = lean_ctor_get(v_____x_2174_, 1);
lean_inc(v_snd_2176_);
lean_dec_ref(v_____x_2174_);
v_fst_2137_ = v_fst_2175_;
v_snd_2138_ = v_snd_2176_;
goto v___jp_2136_;
}
v___jp_2177_:
{
size_t v_sz_2182_; lean_object* v___x_2183_; 
v_sz_2182_ = lean_array_size(v___y_2181_);
v___x_2183_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(v___y_2181_, v_sz_2182_, v___y_2179_, v___y_2178_);
lean_dec_ref(v___y_2181_);
if (lean_obj_tag(v___x_2183_) == 0)
{
uint8_t v___x_2184_; lean_object* v___x_2185_; 
lean_dec_ref_known(v___x_2183_, 1);
v___x_2184_ = 97;
v___x_2185_ = lean_io_exit(v___x_2184_);
if (lean_obj_tag(v___x_2185_) == 0)
{
lean_dec_ref_known(v___x_2185_, 1);
v_____x_2174_ = v___y_2180_;
goto v___jp_2173_;
}
else
{
lean_dec_ref(v___y_2180_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
return v___x_2185_;
}
}
else
{
lean_dec_ref(v___y_2180_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
return v___x_2183_;
}
}
v___jp_2186_:
{
lean_object* v___x_2193_; size_t v_sz_2194_; size_t v___x_2195_; lean_object* v___x_2196_; 
v___x_2193_ = lean_box(0);
v_sz_2194_ = lean_array_size(v___y_2192_);
v___x_2195_ = ((size_t)0ULL);
v___x_2196_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(v___y_2192_, v_sz_2194_, v___x_2195_, v___x_2193_);
lean_dec_ref(v___y_2192_);
if (lean_obj_tag(v___x_2196_) == 0)
{
lean_object* v___x_2197_; uint8_t v___x_2198_; 
lean_dec_ref_known(v___x_2196_, 1);
v___x_2197_ = lean_mk_empty_array_with_capacity(v___y_2189_);
v___x_2198_ = lean_nat_dec_lt(v___y_2189_, v___y_2187_);
if (v___x_2198_ == 0)
{
lean_dec(v___y_2191_);
lean_dec(v___y_2188_);
lean_dec(v___y_2187_);
v___y_2178_ = v___x_2193_;
v___y_2179_ = v___x_2195_;
v___y_2180_ = v___y_2190_;
v___y_2181_ = v___x_2197_;
goto v___jp_2177_;
}
else
{
size_t v___x_2199_; lean_object* v___x_2200_; 
v___x_2199_ = lean_usize_of_nat(v___y_2187_);
lean_dec(v___y_2187_);
v___x_2200_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v___y_2191_, v___y_2188_, v___x_2195_, v___x_2199_, v___x_2197_);
lean_dec(v___y_2188_);
lean_dec(v___y_2191_);
v___y_2178_ = v___x_2193_;
v___y_2179_ = v___x_2195_;
v___y_2180_ = v___y_2190_;
v___y_2181_ = v___x_2200_;
goto v___jp_2177_;
}
}
else
{
lean_dec(v___y_2191_);
lean_dec_ref(v___y_2190_);
lean_dec(v___y_2188_);
lean_dec(v___y_2187_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
return v___x_2196_;
}
}
v___jp_2201_:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2207_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__11));
v___x_2208_ = lean_array_get_size(v_fst_2205_);
v___x_2209_ = l_Nat_reprFast(v___x_2208_);
v___x_2210_ = lean_string_append(v___x_2207_, v___x_2209_);
lean_dec_ref(v___x_2209_);
v___x_2211_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__12));
v___x_2212_ = lean_string_append(v___x_2210_, v___x_2211_);
v___x_2213_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
v___x_2214_ = lean_array_to_list(v_snd_2206_);
v___x_2215_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_2214_);
lean_dec(v___x_2214_);
v___x_2216_ = lean_string_append(v___x_2213_, v___x_2215_);
lean_dec_ref(v___x_2215_);
v___x_2217_ = lean_string_append(v___x_2212_, v___x_2216_);
lean_dec_ref(v___x_2216_);
v___x_2218_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__13));
v___x_2219_ = lean_string_append(v___x_2217_, v___x_2218_);
v___x_2220_ = lean_array_get_size(v_fst_2202_);
v___x_2221_ = l_Nat_reprFast(v___x_2220_);
v___x_2222_ = lean_string_append(v___x_2219_, v___x_2221_);
lean_dec_ref(v___x_2221_);
v___x_2223_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__14));
v___x_2224_ = lean_string_append(v___x_2222_, v___x_2223_);
v___x_2225_ = lean_array_to_list(v_snd_2203_);
v___x_2226_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_2225_);
lean_dec(v___x_2225_);
v___x_2227_ = lean_string_append(v___x_2213_, v___x_2226_);
lean_dec_ref(v___x_2226_);
v___x_2228_ = lean_string_append(v___x_2224_, v___x_2227_);
lean_dec_ref(v___x_2227_);
v___x_2229_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__15));
v___x_2230_ = lean_string_append(v___x_2228_, v___x_2229_);
v___x_2231_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_2230_);
if (lean_obj_tag(v___x_2231_) == 0)
{
lean_object* v___x_2232_; lean_object* v___x_2233_; uint8_t v___x_2234_; 
lean_dec_ref_known(v___x_2231_, 1);
v___x_2232_ = lean_unsigned_to_nat(0u);
v___x_2233_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__4));
v___x_2234_ = lean_nat_dec_lt(v___x_2232_, v___x_2220_);
if (v___x_2234_ == 0)
{
v___y_2187_ = v___x_2208_;
v___y_2188_ = v_fst_2205_;
v___y_2189_ = v___x_2232_;
v___y_2190_ = v___y_2204_;
v___y_2191_ = v_fst_2202_;
v___y_2192_ = v___x_2233_;
goto v___jp_2186_;
}
else
{
size_t v___x_2235_; size_t v___x_2236_; lean_object* v___x_2237_; 
v___x_2235_ = ((size_t)0ULL);
v___x_2236_ = lean_usize_of_nat(v___x_2220_);
v___x_2237_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v_fst_2205_, v_fst_2202_, v___x_2235_, v___x_2236_, v___x_2233_);
v___y_2187_ = v___x_2208_;
v___y_2188_ = v_fst_2205_;
v___y_2189_ = v___x_2232_;
v___y_2190_ = v___y_2204_;
v___y_2191_ = v_fst_2202_;
v___y_2192_ = v___x_2237_;
goto v___jp_2186_;
}
}
else
{
lean_dec(v_fst_2205_);
lean_dec_ref(v___y_2204_);
lean_dec(v_fst_2202_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
return v___x_2231_;
}
}
v___jp_2238_:
{
if (v___x_2127_ == 0)
{
lean_dec_ref(v___y_2241_);
lean_dec_ref(v___y_2240_);
lean_dec(v_a_2129_);
v_____x_2174_ = v___y_2242_;
goto v___jp_2173_;
}
else
{
lean_object* v___x_2243_; 
v___x_2243_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v___x_2243_, 1);
v___x_2245_ = l_Array_append___redArg(v_a_2244_, v_a_2129_);
lean_dec(v_a_2129_);
v___x_2246_ = lean_box(v___y_2239_);
v___x_2247_ = lean_apply_4(v___y_2240_, v___x_2245_, v___x_2246_, v___y_2241_, lean_box(0));
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_a_2248_; lean_object* v_fst_2249_; lean_object* v_snd_2250_; lean_object* v_fst_2251_; lean_object* v_snd_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; uint8_t v___x_2255_; 
v_a_2248_ = lean_ctor_get(v___x_2247_, 0);
lean_inc(v_a_2248_);
lean_dec_ref_known(v___x_2247_, 1);
v_fst_2249_ = lean_ctor_get(v___y_2242_, 0);
lean_inc(v_fst_2249_);
v_snd_2250_ = lean_ctor_get(v___y_2242_, 1);
lean_inc(v_snd_2250_);
v_fst_2251_ = lean_ctor_get(v_a_2248_, 0);
lean_inc(v_fst_2251_);
v_snd_2252_ = lean_ctor_get(v_a_2248_, 1);
lean_inc(v_snd_2252_);
lean_dec(v_a_2248_);
v___x_2253_ = lean_array_get_size(v_fst_2249_);
v___x_2254_ = lean_array_get_size(v_fst_2251_);
v___x_2255_ = lean_nat_dec_eq(v___x_2253_, v___x_2254_);
if (v___x_2255_ == 0)
{
v_fst_2202_ = v_fst_2251_;
v_snd_2203_ = v_snd_2252_;
v___y_2204_ = v___y_2242_;
v_fst_2205_ = v_fst_2249_;
v_snd_2206_ = v_snd_2250_;
goto v___jp_2201_;
}
else
{
uint8_t v___x_2256_; 
v___x_2256_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_fst_2249_, v_fst_2251_, v___x_2253_);
if (v___x_2256_ == 0)
{
v_fst_2202_ = v_fst_2251_;
v_snd_2203_ = v_snd_2252_;
v___y_2204_ = v___y_2242_;
v_fst_2205_ = v_fst_2249_;
v_snd_2206_ = v_snd_2250_;
goto v___jp_2201_;
}
else
{
lean_object* v___x_2257_; lean_object* v___x_2258_; uint8_t v___x_2259_; 
v___x_2257_ = lean_array_get_size(v_snd_2250_);
v___x_2258_ = lean_array_get_size(v_snd_2252_);
v___x_2259_ = lean_nat_dec_eq(v___x_2257_, v___x_2258_);
if (v___x_2259_ == 0)
{
v_fst_2202_ = v_fst_2251_;
v_snd_2203_ = v_snd_2252_;
v___y_2204_ = v___y_2242_;
v_fst_2205_ = v_fst_2249_;
v_snd_2206_ = v_snd_2250_;
goto v___jp_2201_;
}
else
{
uint8_t v___x_2260_; 
v___x_2260_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_snd_2250_, v_snd_2252_, v___x_2257_);
if (v___x_2260_ == 0)
{
v_fst_2202_ = v_fst_2251_;
v_snd_2203_ = v_snd_2252_;
v___y_2204_ = v___y_2242_;
v_fst_2205_ = v_fst_2249_;
v_snd_2206_ = v_snd_2250_;
goto v___jp_2201_;
}
else
{
lean_dec(v_snd_2252_);
lean_dec(v_fst_2251_);
lean_dec_ref(v___y_2242_);
v_fst_2137_ = v_fst_2249_;
v_snd_2138_ = v_snd_2250_;
goto v___jp_2136_;
}
}
}
}
}
else
{
lean_object* v_a_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2268_; 
lean_dec_ref(v___y_2242_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2261_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2268_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2268_ == 0)
{
v___x_2263_ = v___x_2247_;
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_a_2261_);
lean_dec(v___x_2247_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
lean_object* v___x_2266_; 
if (v_isShared_2264_ == 0)
{
v___x_2266_ = v___x_2263_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2267_; 
v_reuseFailAlloc_2267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2267_, 0, v_a_2261_);
v___x_2266_ = v_reuseFailAlloc_2267_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
return v___x_2266_;
}
}
}
}
else
{
lean_object* v_a_2269_; lean_object* v___x_2271_; uint8_t v_isShared_2272_; uint8_t v_isSharedCheck_2276_; 
lean_dec_ref(v___y_2242_);
lean_dec_ref(v___y_2241_);
lean_dec_ref(v___y_2240_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2269_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2276_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2276_ == 0)
{
v___x_2271_ = v___x_2243_;
v_isShared_2272_ = v_isSharedCheck_2276_;
goto v_resetjp_2270_;
}
else
{
lean_inc(v_a_2269_);
lean_dec(v___x_2243_);
v___x_2271_ = lean_box(0);
v_isShared_2272_ = v_isSharedCheck_2276_;
goto v_resetjp_2270_;
}
v_resetjp_2270_:
{
lean_object* v___x_2274_; 
if (v_isShared_2272_ == 0)
{
v___x_2274_ = v___x_2271_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v_a_2269_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
}
}
}
v___jp_2277_:
{
lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2284_ = lean_box(v___y_2282_);
v___x_2285_ = lean_box(v___y_2283_);
v___x_2286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2286_, 0, v___x_2284_);
lean_ctor_set(v___x_2286_, 1, v___x_2285_);
v___x_2287_ = lean_box(v___y_2278_);
lean_inc_ref(v___y_2280_);
v___x_2288_ = lean_apply_4(v___y_2280_, v___y_2279_, v___x_2287_, v___x_2286_, lean_box(0));
if (lean_obj_tag(v___x_2288_) == 0)
{
lean_object* v_a_2289_; uint8_t v___x_2290_; uint8_t v___x_2291_; 
v_a_2289_ = lean_ctor_get(v___x_2288_, 0);
lean_inc(v_a_2289_);
lean_dec_ref_known(v___x_2288_, 1);
v___x_2290_ = 5;
v___x_2291_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2124_, v___x_2290_);
if (v___x_2291_ == 0)
{
v___y_2239_ = v___y_2278_;
v___y_2240_ = v___y_2280_;
v___y_2241_ = v___y_2281_;
v___y_2242_ = v_a_2289_;
goto v___jp_2238_;
}
else
{
lean_object* v_fst_2292_; lean_object* v_snd_2293_; lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2301_; 
v_fst_2292_ = lean_ctor_get(v_a_2289_, 0);
v_snd_2293_ = lean_ctor_get(v_a_2289_, 1);
v_isSharedCheck_2301_ = !lean_is_exclusive(v_a_2289_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2295_ = v_a_2289_;
v_isShared_2296_ = v_isSharedCheck_2301_;
goto v_resetjp_2294_;
}
else
{
lean_inc(v_snd_2293_);
lean_inc(v_fst_2292_);
lean_dec(v_a_2289_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2301_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
lean_object* v___x_2297_; lean_object* v___x_2299_; 
v___x_2297_ = lean_array_pop(v_fst_2292_);
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 0, v___x_2297_);
v___x_2299_ = v___x_2295_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v___x_2297_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v_snd_2293_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
v___y_2239_ = v___y_2278_;
v___y_2240_ = v___y_2280_;
v___y_2241_ = v___y_2281_;
v___y_2242_ = v___x_2299_;
goto v___jp_2238_;
}
}
}
}
else
{
lean_object* v_a_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2309_; 
lean_dec_ref(v___y_2281_);
lean_dec_ref(v___y_2280_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2302_ = lean_ctor_get(v___x_2288_, 0);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2288_);
if (v_isSharedCheck_2309_ == 0)
{
v___x_2304_ = v___x_2288_;
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_a_2302_);
lean_dec(v___x_2288_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v___x_2307_; 
if (v_isShared_2305_ == 0)
{
v___x_2307_ = v___x_2304_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_a_2302_);
v___x_2307_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
return v___x_2307_;
}
}
}
}
v___jp_2310_:
{
uint8_t v___x_2317_; 
v___x_2317_ = lean_unbox(v_snd_2315_);
if (v___x_2317_ == 0)
{
lean_object* v_snd_2318_; uint8_t v___x_2319_; 
lean_dec(v_snd_2315_);
v_snd_2318_ = lean_ctor_get(v___y_2314_, 1);
v___x_2319_ = lean_unbox(v_snd_2318_);
v___y_2278_ = v___y_2313_;
v___y_2279_ = v___y_2312_;
v___y_2280_ = v___y_2311_;
v___y_2281_ = v___y_2314_;
v___y_2282_ = v___y_2316_;
v___y_2283_ = v___x_2319_;
goto v___jp_2277_;
}
else
{
uint8_t v___x_2320_; 
v___x_2320_ = lean_unbox(v_snd_2315_);
lean_dec(v_snd_2315_);
v___y_2278_ = v___y_2313_;
v___y_2279_ = v___y_2312_;
v___y_2280_ = v___y_2311_;
v___y_2281_ = v___y_2314_;
v___y_2282_ = v___y_2316_;
v___y_2283_ = v___x_2320_;
goto v___jp_2277_;
}
}
v___jp_2321_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; 
v___x_2329_ = l_Lean_Toolchain_manifestFile;
lean_inc(v_a_2131_);
v___x_2330_ = l_System_FilePath_join(v_a_2131_, v___x_2329_);
v___x_2331_ = lean_read_record_take_marked_unkeyed(v_a_2135_, v___y_2326_, v___y_2324_, v___y_2327_, v___y_2328_, v___x_2330_);
lean_dec_ref(v___x_2330_);
lean_dec_ref(v___y_2328_);
lean_dec_ref(v___y_2327_);
lean_dec_ref(v___y_2324_);
if (lean_obj_tag(v___x_2331_) == 0)
{
lean_object* v_a_2332_; lean_object* v_snd_2333_; lean_object* v_fst_2334_; lean_object* v_fst_2335_; lean_object* v_snd_2336_; lean_object* v___x_2337_; uint8_t v___x_2338_; 
v_a_2332_ = lean_ctor_get(v___x_2331_, 0);
lean_inc(v_a_2332_);
lean_dec_ref_known(v___x_2331_, 1);
v_snd_2333_ = lean_ctor_get(v_a_2332_, 1);
lean_inc(v_snd_2333_);
v_fst_2334_ = lean_ctor_get(v_a_2332_, 0);
lean_inc(v_fst_2334_);
lean_dec(v_a_2332_);
v_fst_2335_ = lean_ctor_get(v_snd_2333_, 0);
lean_inc(v_fst_2335_);
v_snd_2336_ = lean_ctor_get(v_snd_2333_, 1);
lean_inc(v_snd_2336_);
lean_dec(v_snd_2333_);
v___x_2337_ = l_Array_append___redArg(v_fst_2334_, v_a_2129_);
v___x_2338_ = lean_unbox(v_fst_2335_);
if (v___x_2338_ == 0)
{
lean_object* v_fst_2339_; uint8_t v___x_2340_; 
lean_dec(v_fst_2335_);
v_fst_2339_ = lean_ctor_get(v___y_2325_, 0);
v___x_2340_ = lean_unbox(v_fst_2339_);
v___y_2311_ = v___y_2323_;
v___y_2312_ = v___x_2337_;
v___y_2313_ = v___y_2322_;
v___y_2314_ = v___y_2325_;
v_snd_2315_ = v_snd_2336_;
v___y_2316_ = v___x_2340_;
goto v___jp_2310_;
}
else
{
uint8_t v___x_2341_; 
v___x_2341_ = lean_unbox(v_fst_2335_);
lean_dec(v_fst_2335_);
v___y_2311_ = v___y_2323_;
v___y_2312_ = v___x_2337_;
v___y_2313_ = v___y_2322_;
v___y_2314_ = v___y_2325_;
v_snd_2315_ = v_snd_2336_;
v___y_2316_ = v___x_2341_;
goto v___jp_2310_;
}
}
else
{
lean_object* v_a_2342_; lean_object* v___x_2344_; uint8_t v_isShared_2345_; uint8_t v_isSharedCheck_2349_; 
lean_dec_ref(v___y_2325_);
lean_dec_ref(v___y_2323_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2342_ = lean_ctor_get(v___x_2331_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v___x_2331_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2344_ = v___x_2331_;
v_isShared_2345_ = v_isSharedCheck_2349_;
goto v_resetjp_2343_;
}
else
{
lean_inc(v_a_2342_);
lean_dec(v___x_2331_);
v___x_2344_ = lean_box(0);
v_isShared_2345_ = v_isSharedCheck_2349_;
goto v_resetjp_2343_;
}
v_resetjp_2343_:
{
lean_object* v___x_2347_; 
if (v_isShared_2345_ == 0)
{
v___x_2347_ = v___x_2344_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2348_; 
v_reuseFailAlloc_2348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2348_, 0, v_a_2342_);
v___x_2347_ = v_reuseFailAlloc_2348_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
return v___x_2347_;
}
}
}
}
v___jp_2350_:
{
if (lean_obj_tag(v___y_2355_) == 0)
{
lean_object* v___x_2358_; 
v___x_2358_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_2322_ = v___y_2353_;
v___y_2323_ = v___y_2352_;
v___y_2324_ = v___y_2351_;
v___y_2325_ = v___y_2354_;
v___y_2326_ = v___y_2356_;
v___y_2327_ = v___y_2357_;
v___y_2328_ = v___x_2358_;
goto v___jp_2321_;
}
else
{
lean_object* v_val_2359_; 
v_val_2359_ = lean_ctor_get(v___y_2355_, 0);
lean_inc(v_val_2359_);
lean_dec_ref_known(v___y_2355_, 1);
v___y_2322_ = v___y_2353_;
v___y_2323_ = v___y_2352_;
v___y_2324_ = v___y_2351_;
v___y_2325_ = v___y_2354_;
v___y_2326_ = v___y_2356_;
v___y_2327_ = v___y_2357_;
v___y_2328_ = v_val_2359_;
goto v___jp_2321_;
}
}
v___jp_2360_:
{
lean_object* v___x_2367_; 
lean_inc(v_a_2133_);
v___x_2367_ = l_Lean_ReadRecord_normalizePath(v_a_2133_);
if (lean_obj_tag(v___x_2367_) == 0)
{
lean_object* v___x_2368_; 
v___x_2368_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_2351_ = v___y_2363_;
v___y_2352_ = v___y_2362_;
v___y_2353_ = v___y_2361_;
v___y_2354_ = v___y_2364_;
v___y_2355_ = v___y_2365_;
v___y_2356_ = v___y_2366_;
v___y_2357_ = v___x_2368_;
goto v___jp_2350_;
}
else
{
lean_object* v_val_2369_; 
v_val_2369_ = lean_ctor_get(v___x_2367_, 0);
lean_inc(v_val_2369_);
lean_dec_ref_known(v___x_2367_, 1);
v___y_2351_ = v___y_2363_;
v___y_2352_ = v___y_2362_;
v___y_2353_ = v___y_2361_;
v___y_2354_ = v___y_2364_;
v___y_2355_ = v___y_2365_;
v___y_2356_ = v___y_2366_;
v___y_2357_ = v_val_2369_;
goto v___jp_2350_;
}
}
v___jp_2370_:
{
lean_object* v___x_2375_; 
lean_inc(v_a_2133_);
lean_inc(v_a_2131_);
v___x_2375_ = l_Lean_ReadRecord_toolchainRoots(v_a_2131_, v_a_2133_);
if (lean_obj_tag(v___x_2375_) == 0)
{
if (v_handed_2096_ == 0)
{
lean_object* v_a_2376_; lean_object* v___x_2377_; 
v_a_2376_ = lean_ctor_get(v___x_2375_, 0);
lean_inc(v_a_2376_);
lean_dec_ref_known(v___x_2375_, 1);
v___x_2377_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_2361_ = v___y_2372_;
v___y_2362_ = v___y_2371_;
v___y_2363_ = v_a_2376_;
v___y_2364_ = v___y_2373_;
v___y_2365_ = v___y_2374_;
v___y_2366_ = v___x_2377_;
goto v___jp_2360_;
}
else
{
lean_object* v_a_2378_; 
v_a_2378_ = lean_ctor_get(v___x_2375_, 0);
lean_inc(v_a_2378_);
lean_dec_ref_known(v___x_2375_, 1);
v___y_2361_ = v___y_2372_;
v___y_2362_ = v___y_2371_;
v___y_2363_ = v_a_2378_;
v___y_2364_ = v___y_2373_;
v___y_2365_ = v___y_2374_;
v___y_2366_ = v_imports_2095_;
goto v___jp_2360_;
}
}
else
{
lean_object* v_a_2379_; lean_object* v___x_2381_; uint8_t v_isShared_2382_; uint8_t v_isSharedCheck_2386_; 
lean_dec(v___y_2374_);
lean_dec_ref(v___y_2373_);
lean_dec_ref(v___y_2371_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2379_ = lean_ctor_get(v___x_2375_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v___x_2375_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2381_ = v___x_2375_;
v_isShared_2382_ = v_isSharedCheck_2386_;
goto v_resetjp_2380_;
}
else
{
lean_inc(v_a_2379_);
lean_dec(v___x_2375_);
v___x_2381_ = lean_box(0);
v_isShared_2382_ = v_isSharedCheck_2386_;
goto v_resetjp_2380_;
}
v_resetjp_2380_:
{
lean_object* v___x_2384_; 
if (v_isShared_2382_ == 0)
{
v___x_2384_ = v___x_2381_;
goto v_reusejp_2383_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_a_2379_);
v___x_2384_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2383_;
}
v_reusejp_2383_:
{
return v___x_2384_;
}
}
}
}
v___jp_2387_:
{
lean_object* v___x_2391_; 
lean_inc(v_a_2131_);
v___x_2391_ = lean_io_realpath(v_a_2131_);
if (lean_obj_tag(v___x_2391_) == 0)
{
lean_object* v_a_2392_; lean_object* v___x_2393_; 
v_a_2392_ = lean_ctor_get(v___x_2391_, 0);
lean_inc(v_a_2392_);
lean_dec_ref_known(v___x_2391_, 1);
v___x_2393_ = l_Lean_ReadRecord_normalizePath(v_a_2392_);
v___y_2371_ = v___y_2388_;
v___y_2372_ = v___y_2389_;
v___y_2373_ = v___y_2390_;
v___y_2374_ = v___x_2393_;
goto v___jp_2370_;
}
else
{
lean_object* v___x_2394_; 
lean_dec_ref_known(v___x_2391_, 1);
v___x_2394_ = lean_box(0);
v___y_2371_ = v___y_2388_;
v___y_2372_ = v___y_2389_;
v___y_2373_ = v___y_2390_;
v___y_2374_ = v___x_2394_;
goto v___jp_2370_;
}
}
v___jp_2395_:
{
lean_object* v___f_2397_; lean_object* v___x_2398_; 
lean_inc(v___y_2396_);
lean_inc(v_a_2133_);
lean_inc(v_a_2131_);
lean_inc(v_a_2135_);
v___f_2397_ = lean_alloc_closure((void*)(l_Lean_ReadRecord_write___lam__1___boxed), 8, 4);
lean_closure_set(v___f_2397_, 0, v_a_2135_);
lean_closure_set(v___f_2397_, 1, v_a_2131_);
lean_closure_set(v___f_2397_, 2, v_a_2133_);
lean_closure_set(v___f_2397_, 3, v___y_2396_);
v___x_2398_ = lean_read_record_left_out_by_stamp();
if (lean_obj_tag(v___x_2398_) == 0)
{
if (v___x_2121_ == 0)
{
lean_object* v_a_2399_; uint8_t v___x_2400_; uint8_t v___x_2401_; 
v_a_2399_ = lean_ctor_get(v___x_2398_, 0);
lean_inc(v_a_2399_);
lean_dec_ref_known(v___x_2398_, 1);
v___x_2400_ = 0;
v___x_2401_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2124_, v___x_2400_);
if (v___x_2401_ == 0)
{
uint8_t v___x_2402_; uint8_t v___x_2403_; 
v___x_2402_ = 5;
v___x_2403_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2124_, v___x_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; 
lean_dec_ref(v___f_2397_);
v___x_2404_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2404_) == 0)
{
lean_object* v_a_2405_; lean_object* v___x_2406_; lean_object* v_a_2407_; lean_object* v___x_2408_; 
v_a_2405_ = lean_ctor_get(v___x_2404_, 0);
lean_inc(v_a_2405_);
lean_dec_ref_known(v___x_2404_, 1);
v___x_2406_ = l_Lean_ReadRecord_write___lam__0(v_a_2129_, v_a_2405_);
lean_dec(v_a_2129_);
v_a_2407_ = lean_ctor_get(v___x_2406_, 0);
lean_inc(v_a_2407_);
lean_dec_ref(v___x_2406_);
lean_inc(v_a_2133_);
lean_inc(v_a_2131_);
lean_inc(v_a_2135_);
v___x_2408_ = l_Lean_ReadRecord_write___lam__1(v_a_2135_, v_a_2131_, v_a_2133_, v___y_2396_, v_a_2407_, v___x_2124_, v_a_2399_);
lean_dec(v_a_2407_);
lean_dec(v___y_2396_);
if (lean_obj_tag(v___x_2408_) == 0)
{
lean_object* v_a_2409_; 
v_a_2409_ = lean_ctor_get(v___x_2408_, 0);
lean_inc(v_a_2409_);
lean_dec_ref_known(v___x_2408_, 1);
v_____x_2174_ = v_a_2409_;
goto v___jp_2173_;
}
else
{
lean_object* v_a_2410_; lean_object* v___x_2412_; uint8_t v_isShared_2413_; uint8_t v_isSharedCheck_2417_; 
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2410_ = lean_ctor_get(v___x_2408_, 0);
v_isSharedCheck_2417_ = !lean_is_exclusive(v___x_2408_);
if (v_isSharedCheck_2417_ == 0)
{
v___x_2412_ = v___x_2408_;
v_isShared_2413_ = v_isSharedCheck_2417_;
goto v_resetjp_2411_;
}
else
{
lean_inc(v_a_2410_);
lean_dec(v___x_2408_);
v___x_2412_ = lean_box(0);
v_isShared_2413_ = v_isSharedCheck_2417_;
goto v_resetjp_2411_;
}
v_resetjp_2411_:
{
lean_object* v___x_2415_; 
if (v_isShared_2413_ == 0)
{
v___x_2415_ = v___x_2412_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v_a_2410_);
v___x_2415_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
return v___x_2415_;
}
}
}
}
else
{
lean_object* v_a_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2425_; 
lean_dec(v_a_2399_);
lean_dec(v___y_2396_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2418_ = lean_ctor_get(v___x_2404_, 0);
v_isSharedCheck_2425_ = !lean_is_exclusive(v___x_2404_);
if (v_isSharedCheck_2425_ == 0)
{
v___x_2420_ = v___x_2404_;
v_isShared_2421_ = v_isSharedCheck_2425_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_a_2418_);
lean_dec(v___x_2404_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2425_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v___x_2423_; 
if (v_isShared_2421_ == 0)
{
v___x_2423_ = v___x_2420_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_a_2418_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
}
}
else
{
lean_dec(v___y_2396_);
v___y_2388_ = v___f_2397_;
v___y_2389_ = v___x_2400_;
v___y_2390_ = v_a_2399_;
goto v___jp_2387_;
}
}
else
{
lean_dec(v___y_2396_);
v___y_2388_ = v___f_2397_;
v___y_2389_ = v___x_2400_;
v___y_2390_ = v_a_2399_;
goto v___jp_2387_;
}
}
else
{
lean_object* v___x_2426_; 
lean_dec_ref_known(v___x_2398_, 1);
lean_dec_ref(v___f_2397_);
lean_dec(v___y_2396_);
v___x_2426_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2426_) == 0)
{
lean_object* v_a_2427_; lean_object* v___x_2428_; lean_object* v_a_2429_; lean_object* v___x_2430_; 
v_a_2427_ = lean_ctor_get(v___x_2426_, 0);
lean_inc(v_a_2427_);
lean_dec_ref_known(v___x_2426_, 1);
v___x_2428_ = l_Lean_ReadRecord_write___lam__0(v_a_2129_, v_a_2427_);
lean_dec(v_a_2129_);
v_a_2429_ = lean_ctor_get(v___x_2428_, 0);
lean_inc(v_a_2429_);
lean_dec_ref(v___x_2428_);
v___x_2430_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v_fst_2137_ = v_a_2429_;
v_snd_2138_ = v___x_2430_;
goto v___jp_2136_;
}
else
{
lean_object* v_a_2431_; lean_object* v___x_2433_; uint8_t v_isShared_2434_; uint8_t v_isSharedCheck_2438_; 
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2431_ = lean_ctor_get(v___x_2426_, 0);
v_isSharedCheck_2438_ = !lean_is_exclusive(v___x_2426_);
if (v_isSharedCheck_2438_ == 0)
{
v___x_2433_ = v___x_2426_;
v_isShared_2434_ = v_isSharedCheck_2438_;
goto v_resetjp_2432_;
}
else
{
lean_inc(v_a_2431_);
lean_dec(v___x_2426_);
v___x_2433_ = lean_box(0);
v_isShared_2434_ = v_isSharedCheck_2438_;
goto v_resetjp_2432_;
}
v_resetjp_2432_:
{
lean_object* v___x_2436_; 
if (v_isShared_2434_ == 0)
{
v___x_2436_ = v___x_2433_;
goto v_reusejp_2435_;
}
else
{
lean_object* v_reuseFailAlloc_2437_; 
v_reuseFailAlloc_2437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2437_, 0, v_a_2431_);
v___x_2436_ = v_reuseFailAlloc_2437_;
goto v_reusejp_2435_;
}
v_reusejp_2435_:
{
return v___x_2436_;
}
}
}
}
}
else
{
lean_object* v_a_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2446_; 
lean_dec_ref(v___f_2397_);
lean_dec(v___y_2396_);
lean_dec(v_a_2135_);
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2439_ = lean_ctor_get(v___x_2398_, 0);
v_isSharedCheck_2446_ = !lean_is_exclusive(v___x_2398_);
if (v_isSharedCheck_2446_ == 0)
{
v___x_2441_ = v___x_2398_;
v_isShared_2442_ = v_isSharedCheck_2446_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_a_2439_);
lean_dec(v___x_2398_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2446_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2444_; 
if (v_isShared_2442_ == 0)
{
v___x_2444_ = v___x_2441_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2445_; 
v_reuseFailAlloc_2445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2445_, 0, v_a_2439_);
v___x_2444_ = v_reuseFailAlloc_2445_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
return v___x_2444_;
}
}
}
}
v___jp_2447_:
{
lean_object* v___x_2449_; 
v___x_2449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2449_, 0, v___y_2448_);
v___y_2396_ = v___x_2449_;
goto v___jp_2395_;
}
v___jp_2450_:
{
lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; uint8_t v___x_2454_; 
v___x_2451_ = lean_unsigned_to_nat(0u);
v___x_2452_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_2453_ = lean_array_get_size(v_imports_2095_);
v___x_2454_ = lean_nat_dec_lt(v___x_2451_, v___x_2453_);
if (v___x_2454_ == 0)
{
v___y_2448_ = v___x_2452_;
goto v___jp_2447_;
}
else
{
size_t v___x_2455_; size_t v___x_2456_; lean_object* v___x_2457_; 
v___x_2455_ = ((size_t)0ULL);
v___x_2456_ = lean_usize_of_nat(v___x_2453_);
lean_inc(v_a_2135_);
v___x_2457_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(v_a_2135_, v_imports_2095_, v___x_2455_, v___x_2456_, v___x_2452_);
v___y_2448_ = v___x_2457_;
goto v___jp_2447_;
}
}
}
else
{
lean_object* v_a_2461_; lean_object* v___x_2463_; uint8_t v_isShared_2464_; uint8_t v_isSharedCheck_2468_; 
lean_dec(v_a_2133_);
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2461_ = lean_ctor_get(v___x_2134_, 0);
v_isSharedCheck_2468_ = !lean_is_exclusive(v___x_2134_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2463_ = v___x_2134_;
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
else
{
lean_inc(v_a_2461_);
lean_dec(v___x_2134_);
v___x_2463_ = lean_box(0);
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
v_resetjp_2462_:
{
lean_object* v___x_2466_; 
if (v_isShared_2464_ == 0)
{
v___x_2466_ = v___x_2463_;
goto v_reusejp_2465_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_a_2461_);
v___x_2466_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2465_;
}
v_reusejp_2465_:
{
return v___x_2466_;
}
}
}
}
else
{
lean_object* v_a_2469_; lean_object* v___x_2471_; uint8_t v_isShared_2472_; uint8_t v_isSharedCheck_2476_; 
lean_dec(v_a_2131_);
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2469_ = lean_ctor_get(v___x_2132_, 0);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2132_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2471_ = v___x_2132_;
v_isShared_2472_ = v_isSharedCheck_2476_;
goto v_resetjp_2470_;
}
else
{
lean_inc(v_a_2469_);
lean_dec(v___x_2132_);
v___x_2471_ = lean_box(0);
v_isShared_2472_ = v_isSharedCheck_2476_;
goto v_resetjp_2470_;
}
v_resetjp_2470_:
{
lean_object* v___x_2474_; 
if (v_isShared_2472_ == 0)
{
v___x_2474_ = v___x_2471_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_a_2469_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
}
else
{
lean_object* v_a_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2484_; 
lean_dec(v_a_2129_);
lean_dec(v_setupSha_x3f_2097_);
v_a_2477_ = lean_ctor_get(v___x_2130_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v___x_2130_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2479_ = v___x_2130_;
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_a_2477_);
lean_dec(v___x_2130_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v___x_2482_; 
if (v_isShared_2480_ == 0)
{
v___x_2482_ = v___x_2479_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2477_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
}
}
else
{
lean_object* v_a_2485_; lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2492_; 
lean_dec(v_setupSha_x3f_2097_);
v_a_2485_ = lean_ctor_get(v___x_2128_, 0);
v_isSharedCheck_2492_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2492_ == 0)
{
v___x_2487_ = v___x_2128_;
v_isShared_2488_ = v_isSharedCheck_2492_;
goto v_resetjp_2486_;
}
else
{
lean_inc(v_a_2485_);
lean_dec(v___x_2128_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2492_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2490_; 
if (v_isShared_2488_ == 0)
{
v___x_2490_ = v___x_2487_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2491_; 
v_reuseFailAlloc_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2491_, 0, v_a_2485_);
v___x_2490_ = v_reuseFailAlloc_2491_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
return v___x_2490_;
}
}
}
v___jp_2099_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; uint8_t v___x_2105_; lean_object* v___x_2106_; 
v___x_2102_ = l_List_appendTR___redArg(v___y_2100_, v___y_2101_);
v___x_2103_ = l_Lean_Json_mkObj(v___x_2102_);
lean_dec(v___x_2102_);
v___x_2104_ = l_Lean_Json_compress(v___x_2103_);
v___x_2105_ = 1;
v___x_2106_ = lean_io_prim_handle_mk(v_file_2094_, v___x_2105_);
if (lean_obj_tag(v___x_2106_) == 0)
{
lean_object* v_a_2107_; lean_object* v___x_2108_; 
v_a_2107_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_a_2107_);
lean_dec_ref_known(v___x_2106_, 1);
v___x_2108_ = lean_io_prim_handle_put_str(v_a_2107_, v___x_2104_);
lean_dec_ref(v___x_2104_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v___x_2109_; 
lean_dec_ref_known(v___x_2108_, 1);
v___x_2109_ = lean_io_prim_handle_flush(v_a_2107_);
lean_dec(v_a_2107_);
return v___x_2109_;
}
else
{
lean_dec(v_a_2107_);
return v___x_2108_;
}
}
else
{
lean_object* v_a_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2117_; 
lean_dec_ref(v___x_2104_);
v_a_2110_ = lean_ctor_get(v___x_2106_, 0);
v_isSharedCheck_2117_ = !lean_is_exclusive(v___x_2106_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2112_ = v___x_2106_;
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_a_2110_);
lean_dec(v___x_2106_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2115_; 
if (v_isShared_2113_ == 0)
{
v___x_2115_ = v___x_2112_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_a_2110_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___boxed(lean_object* v_file_2493_, lean_object* v_imports_2494_, lean_object* v_handed_2495_, lean_object* v_setupSha_x3f_2496_, lean_object* v_a_2497_){
_start:
{
uint8_t v_handed_boxed_2498_; lean_object* v_res_2499_; 
v_handed_boxed_2498_ = lean_unbox(v_handed_2495_);
v_res_2499_ = l_Lean_ReadRecord_write(v_file_2493_, v_imports_2494_, v_handed_boxed_2498_, v_setupSha_x3f_2496_);
lean_dec_ref(v_imports_2494_);
lean_dec_ref(v_file_2493_);
return v_res_2499_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0(lean_object* v_xs_2500_, lean_object* v_ys_2501_, lean_object* v_hsz_2502_, lean_object* v_x_2503_, lean_object* v_x_2504_){
_start:
{
uint8_t v___x_2505_; 
v___x_2505_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_xs_2500_, v_ys_2501_, v_x_2503_);
return v___x_2505_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___boxed(lean_object* v_xs_2506_, lean_object* v_ys_2507_, lean_object* v_hsz_2508_, lean_object* v_x_2509_, lean_object* v_x_2510_){
_start:
{
uint8_t v_res_2511_; lean_object* v_r_2512_; 
v_res_2511_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0(v_xs_2506_, v_ys_2507_, v_hsz_2508_, v_x_2509_, v_x_2510_);
lean_dec_ref(v_ys_2507_);
lean_dec_ref(v_xs_2506_);
v_r_2512_ = lean_box(v_res_2511_);
return v_r_2512_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9(lean_object* v_xs_2513_, lean_object* v_ys_2514_, lean_object* v_hsz_2515_, lean_object* v_x_2516_, lean_object* v_x_2517_){
_start:
{
uint8_t v___x_2518_; 
v___x_2518_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_xs_2513_, v_ys_2514_, v_x_2516_);
return v___x_2518_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___boxed(lean_object* v_xs_2519_, lean_object* v_ys_2520_, lean_object* v_hsz_2521_, lean_object* v_x_2522_, lean_object* v_x_2523_){
_start:
{
uint8_t v_res_2524_; lean_object* v_r_2525_; 
v_res_2524_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9(v_xs_2519_, v_ys_2520_, v_hsz_2521_, v_x_2522_, v_x_2523_);
lean_dec_ref(v_ys_2520_);
lean_dec_ref(v_xs_2519_);
v_r_2525_ = lean_box(v_res_2524_);
return v_r_2525_;
}
}
lean_object* runtime_initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ReadRecord_version = _init_l_Lean_ReadRecord_version();
lean_mark_persistent(l_Lean_ReadRecord_version);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ReadRecord(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ReadRecord(builtin);
}
#ifdef __cplusplus
}
#endif
