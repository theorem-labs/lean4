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
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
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
lean_object* lean_read_record_expect(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReadRecord_expect___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_ReadRecord_expect___boxed(lean_object* v_stamps_8_, lean_object* v_root_9_, lean_object* v_a_00___x40___internal___hyg_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = lean_read_record_expect(v_stamps_8_, v_root_9_);
lean_dec_ref(v_root_9_);
lean_dec_ref(v_stamps_8_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_take___boxed(lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = lean_io_take_read_record();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_mark___boxed(lean_object* v_a_00___x40___internal___hyg_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = lean_io_mark_read_record();
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarked___boxed(lean_object* v_a_00___x40___internal___hyg_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = lean_io_take_marked_read_record();
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_takeMarkedUnkeyed___boxed(lean_object* v_cwd_28_, lean_object* v_imports_29_, lean_object* v_roots_30_, lean_object* v_libDir_31_, lean_object* v_root_32_, lean_object* v_manifest_33_, lean_object* v_a_00___x40___internal___hyg_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = lean_read_record_take_marked_unkeyed(v_cwd_28_, v_imports_29_, v_roots_30_, v_libDir_31_, v_root_32_, v_manifest_33_);
lean_dec_ref(v_manifest_33_);
lean_dec_ref(v_root_32_);
lean_dec_ref(v_libDir_31_);
lean_dec_ref(v_roots_30_);
lean_dec_ref(v_imports_29_);
lean_dec_ref(v_cwd_28_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_digest___boxed(lean_object* v_bytes_38_, lean_object* v_n_39_){
_start:
{
size_t v_n_boxed_40_; uint64_t v_res_41_; lean_object* v_r_42_; 
v_n_boxed_40_ = lean_unbox_usize(v_n_39_);
lean_dec(v_n_39_);
v_res_41_ = lean_read_record_digest(v_bytes_38_, v_n_boxed_40_);
lean_dec_ref(v_bytes_38_);
v_r_42_ = lean_box_uint64(v_res_41_);
return v_r_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isNormalPath___boxed(lean_object* v_path_62_){
_start:
{
uint8_t v_res_63_; lean_object* v_r_64_; 
v_res_63_ = lean_read_record_is_normal_path(v_path_62_);
lean_dec_ref(v_path_62_);
v_r_64_ = lean_box(v_res_63_);
return v_r_64_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(lean_object* v_as_x27_70_, lean_object* v_b_71_){
_start:
{
if (lean_obj_tag(v_as_x27_70_) == 0)
{
return v_b_71_;
}
else
{
lean_object* v_head_72_; lean_object* v_tail_73_; lean_object* v_snd_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_101_; 
v_head_72_ = lean_ctor_get(v_as_x27_70_, 0);
v_tail_73_ = lean_ctor_get(v_as_x27_70_, 1);
v_snd_74_ = lean_ctor_get(v_b_71_, 1);
v_isSharedCheck_101_ = !lean_is_exclusive(v_b_71_);
if (v_isSharedCheck_101_ == 0)
{
lean_object* v_unused_102_; 
v_unused_102_ = lean_ctor_get(v_b_71_, 0);
lean_dec(v_unused_102_);
v___x_76_ = v_b_71_;
v_isShared_77_ = v_isSharedCheck_101_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_snd_74_);
lean_dec(v_b_71_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_101_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v___x_78_; lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_78_ = lean_box(0);
v___x_84_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___x_85_ = lean_string_dec_eq(v_head_72_, v___x_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; uint8_t v___x_87_; 
v___x_86_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__1));
v___x_87_ = lean_string_dec_eq(v_head_72_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; uint8_t v___x_89_; 
lean_del_object(v___x_76_);
v___x_88_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__2));
v___x_89_ = lean_string_dec_eq(v_head_72_, v___x_88_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; 
lean_inc(v_head_72_);
v___x_90_ = lean_array_push(v_snd_74_, v_head_72_);
v___x_91_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_91_, 0, v___x_78_);
lean_ctor_set(v___x_91_, 1, v___x_90_);
v_as_x27_70_ = v_tail_73_;
v_b_71_ = v___x_91_;
goto _start;
}
else
{
lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_93_ = lean_array_get_size(v_snd_74_);
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = lean_nat_dec_eq(v___x_93_, v___x_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = lean_array_pop(v_snd_74_);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_78_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
v_as_x27_70_ = v_tail_73_;
v_b_71_ = v___x_97_;
goto _start;
}
else
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__3));
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set(v___x_100_, 1, v_snd_74_);
return v___x_100_;
}
}
}
else
{
goto v___jp_79_;
}
}
else
{
goto v___jp_79_;
}
v___jp_79_:
{
lean_object* v___x_81_; 
if (v_isShared_77_ == 0)
{
lean_ctor_set(v___x_76_, 0, v___x_78_);
v___x_81_ = v___x_76_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v___x_78_);
lean_ctor_set(v_reuseFailAlloc_83_, 1, v_snd_74_);
v___x_81_ = v_reuseFailAlloc_83_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
v_as_x27_70_ = v_tail_73_;
v_b_71_ = v___x_81_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___boxed(lean_object* v_as_x27_103_, lean_object* v_b_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v_as_x27_103_, v_b_104_);
lean_dec(v_as_x27_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_normalizePath(lean_object* v_path_112_){
_start:
{
uint8_t v___x_113_; 
v___x_113_ = lean_read_record_is_normal_path(v_path_112_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v_fst_120_; 
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_116_ = lean_box(0);
v___x_117_ = l_String_splitOnAux(v_path_112_, v___x_115_, v___x_114_, v___x_114_, v___x_114_, v___x_116_);
v___x_118_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__2));
v___x_119_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v___x_117_, v___x_118_);
lean_dec(v___x_117_);
v_fst_120_ = lean_ctor_get(v___x_119_, 0);
if (lean_obj_tag(v_fst_120_) == 0)
{
lean_object* v_snd_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_snd_121_ = lean_ctor_get(v___x_119_, 1);
lean_inc(v_snd_121_);
lean_dec_ref(v___x_119_);
v___x_122_ = lean_array_to_list(v_snd_121_);
v___x_123_ = l_String_intercalate(v___x_115_, v___x_122_);
v___x_124_ = lean_string_utf8_byte_size(v_path_112_);
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_dec_le(v___x_125_, v___x_124_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; 
lean_dec_ref(v_path_112_);
v___x_127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_127_, 0, v___x_123_);
return v___x_127_;
}
else
{
uint8_t v___x_128_; 
v___x_128_ = lean_string_memcmp(v_path_112_, v___x_115_, v___x_114_, v___x_114_, v___x_125_);
lean_dec_ref(v_path_112_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; 
v___x_129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_129_, 0, v___x_123_);
return v___x_129_;
}
else
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = lean_string_append(v___x_115_, v___x_123_);
lean_dec_ref(v___x_123_);
v___x_131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
return v___x_131_;
}
}
}
else
{
lean_object* v_val_132_; 
lean_inc_ref(v_fst_120_);
lean_dec_ref(v___x_119_);
lean_dec_ref(v_path_112_);
v_val_132_ = lean_ctor_get(v_fst_120_, 0);
lean_inc(v_val_132_);
lean_dec_ref_known(v_fst_120_, 1);
return v_val_132_;
}
}
else
{
lean_object* v___x_133_; 
v___x_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_133_, 0, v_path_112_);
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0(lean_object* v_as_134_, lean_object* v_as_x27_135_, lean_object* v_b_136_, lean_object* v_a_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg(v_as_x27_135_, v_b_136_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___boxed(lean_object* v_as_139_, lean_object* v_as_x27_140_, lean_object* v_b_141_, lean_object* v_a_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0(v_as_139_, v_as_x27_140_, v_b_141_, v_a_142_);
lean_dec(v_as_x27_140_);
lean_dec(v_as_139_);
return v_res_143_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_isUnder(lean_object* v_dir_144_, lean_object* v_path_145_){
_start:
{
lean_object* v___y_147_; uint8_t v___x_153_; 
v___x_153_ = lean_string_dec_eq(v_path_145_, v_dir_144_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_154_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_157_ = lean_string_utf8_byte_size(v_dir_144_);
v___x_158_ = lean_unsigned_to_nat(1u);
v___x_159_ = lean_nat_dec_le(v___x_158_, v___x_157_);
if (v___x_159_ == 0)
{
goto v___jp_155_;
}
else
{
lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_160_ = lean_unsigned_to_nat(0u);
v___x_161_ = lean_nat_sub(v___x_157_, v___x_158_);
v___x_162_ = lean_string_memcmp(v_dir_144_, v___x_154_, v___x_161_, v___x_160_, v___x_158_);
lean_dec(v___x_161_);
if (v___x_162_ == 0)
{
goto v___jp_155_;
}
else
{
v___y_147_ = v_dir_144_;
goto v___jp_146_;
}
}
v___jp_155_:
{
lean_object* v___x_156_; 
v___x_156_ = lean_string_append(v_dir_144_, v___x_154_);
v___y_147_ = v___x_156_;
goto v___jp_146_;
}
}
else
{
lean_dec_ref(v_dir_144_);
return v___x_153_;
}
v___jp_146_:
{
lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_148_ = lean_string_utf8_byte_size(v_path_145_);
v___x_149_ = lean_string_utf8_byte_size(v___y_147_);
v___x_150_ = lean_nat_dec_le(v___x_149_, v___x_148_);
if (v___x_150_ == 0)
{
lean_dec_ref(v___y_147_);
return v___x_150_;
}
else
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = lean_unsigned_to_nat(0u);
v___x_152_ = lean_string_memcmp(v_path_145_, v___y_147_, v___x_151_, v___x_151_, v___x_149_);
lean_dec_ref(v___y_147_);
return v___x_152_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_isUnder___boxed(lean_object* v_dir_163_, lean_object* v_path_164_){
_start:
{
uint8_t v_res_165_; lean_object* v_r_166_; 
v_res_165_ = l_Lean_ReadRecord_isUnder(v_dir_163_, v_path_164_);
lean_dec_ref(v_path_164_);
v_r_166_ = lean_box(v_res_165_);
return v_r_166_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_167_, lean_object* v_x_168_){
_start:
{
if (lean_obj_tag(v_x_168_) == 0)
{
return v_x_167_;
}
else
{
lean_object* v_key_169_; lean_object* v_value_170_; lean_object* v_tail_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_194_; 
v_key_169_ = lean_ctor_get(v_x_168_, 0);
v_value_170_ = lean_ctor_get(v_x_168_, 1);
v_tail_171_ = lean_ctor_get(v_x_168_, 2);
v_isSharedCheck_194_ = !lean_is_exclusive(v_x_168_);
if (v_isSharedCheck_194_ == 0)
{
v___x_173_ = v_x_168_;
v_isShared_174_ = v_isSharedCheck_194_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_tail_171_);
lean_inc(v_value_170_);
lean_inc(v_key_169_);
lean_dec(v_x_168_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_194_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; uint64_t v___x_176_; uint64_t v___x_177_; uint64_t v___x_178_; uint64_t v_fold_179_; uint64_t v___x_180_; uint64_t v___x_181_; uint64_t v___x_182_; size_t v___x_183_; size_t v___x_184_; size_t v___x_185_; size_t v___x_186_; size_t v___x_187_; lean_object* v___x_188_; lean_object* v___x_190_; 
v___x_175_ = lean_array_get_size(v_x_167_);
v___x_176_ = lean_string_hash(v_key_169_);
v___x_177_ = 32ULL;
v___x_178_ = lean_uint64_shift_right(v___x_176_, v___x_177_);
v_fold_179_ = lean_uint64_xor(v___x_176_, v___x_178_);
v___x_180_ = 16ULL;
v___x_181_ = lean_uint64_shift_right(v_fold_179_, v___x_180_);
v___x_182_ = lean_uint64_xor(v_fold_179_, v___x_181_);
v___x_183_ = lean_uint64_to_usize(v___x_182_);
v___x_184_ = lean_usize_of_nat(v___x_175_);
v___x_185_ = ((size_t)1ULL);
v___x_186_ = lean_usize_sub(v___x_184_, v___x_185_);
v___x_187_ = lean_usize_land(v___x_183_, v___x_186_);
v___x_188_ = lean_array_uget_borrowed(v_x_167_, v___x_187_);
lean_inc(v___x_188_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 2, v___x_188_);
v___x_190_ = v___x_173_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_key_169_);
lean_ctor_set(v_reuseFailAlloc_193_, 1, v_value_170_);
lean_ctor_set(v_reuseFailAlloc_193_, 2, v___x_188_);
v___x_190_ = v_reuseFailAlloc_193_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
lean_object* v___x_191_; 
v___x_191_ = lean_array_uset(v_x_167_, v___x_187_, v___x_190_);
v_x_167_ = v___x_191_;
v_x_168_ = v_tail_171_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(lean_object* v_i_195_, lean_object* v_source_196_, lean_object* v_target_197_){
_start:
{
lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_198_ = lean_array_get_size(v_source_196_);
v___x_199_ = lean_nat_dec_lt(v_i_195_, v___x_198_);
if (v___x_199_ == 0)
{
lean_dec_ref(v_source_196_);
lean_dec(v_i_195_);
return v_target_197_;
}
else
{
lean_object* v_es_200_; lean_object* v___x_201_; lean_object* v_source_202_; lean_object* v_target_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v_es_200_ = lean_array_fget(v_source_196_, v_i_195_);
v___x_201_ = lean_box(0);
v_source_202_ = lean_array_fset(v_source_196_, v_i_195_, v___x_201_);
v_target_203_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(v_target_197_, v_es_200_);
v___x_204_ = lean_unsigned_to_nat(1u);
v___x_205_ = lean_nat_add(v_i_195_, v___x_204_);
lean_dec(v_i_195_);
v_i_195_ = v___x_205_;
v_source_196_ = v_source_202_;
v_target_197_ = v_target_203_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(lean_object* v_data_207_){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v_nbuckets_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_208_ = lean_array_get_size(v_data_207_);
v___x_209_ = lean_unsigned_to_nat(2u);
v_nbuckets_210_ = lean_nat_mul(v___x_208_, v___x_209_);
v___x_211_ = lean_unsigned_to_nat(0u);
v___x_212_ = lean_box(0);
v___x_213_ = lean_mk_array(v_nbuckets_210_, v___x_212_);
v___x_214_ = lean_array_propagate_mark(v_data_207_, v___x_213_);
v___x_215_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(v___x_211_, v_data_207_, v___x_214_);
return v___x_215_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(lean_object* v_a_216_, lean_object* v_x_217_){
_start:
{
if (lean_obj_tag(v_x_217_) == 0)
{
uint8_t v___x_218_; 
v___x_218_ = 0;
return v___x_218_;
}
else
{
lean_object* v_key_219_; lean_object* v_tail_220_; uint8_t v___x_221_; 
v_key_219_ = lean_ctor_get(v_x_217_, 0);
v_tail_220_ = lean_ctor_get(v_x_217_, 2);
v___x_221_ = lean_string_dec_eq(v_key_219_, v_a_216_);
if (v___x_221_ == 0)
{
v_x_217_ = v_tail_220_;
goto _start;
}
else
{
return v___x_221_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg___boxed(lean_object* v_a_223_, lean_object* v_x_224_){
_start:
{
uint8_t v_res_225_; lean_object* v_r_226_; 
v_res_225_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_223_, v_x_224_);
lean_dec(v_x_224_);
lean_dec_ref(v_a_223_);
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(lean_object* v_m_227_, lean_object* v_a_228_, lean_object* v_b_229_){
_start:
{
lean_object* v_size_230_; lean_object* v_buckets_231_; lean_object* v___x_232_; uint64_t v___x_233_; uint64_t v___x_234_; uint64_t v___x_235_; uint64_t v_fold_236_; uint64_t v___x_237_; uint64_t v___x_238_; uint64_t v___x_239_; size_t v___x_240_; size_t v___x_241_; size_t v___x_242_; size_t v___x_243_; size_t v___x_244_; lean_object* v_bkt_245_; uint8_t v___x_246_; 
v_size_230_ = lean_ctor_get(v_m_227_, 0);
v_buckets_231_ = lean_ctor_get(v_m_227_, 1);
v___x_232_ = lean_array_get_size(v_buckets_231_);
v___x_233_ = lean_string_hash(v_a_228_);
v___x_234_ = 32ULL;
v___x_235_ = lean_uint64_shift_right(v___x_233_, v___x_234_);
v_fold_236_ = lean_uint64_xor(v___x_233_, v___x_235_);
v___x_237_ = 16ULL;
v___x_238_ = lean_uint64_shift_right(v_fold_236_, v___x_237_);
v___x_239_ = lean_uint64_xor(v_fold_236_, v___x_238_);
v___x_240_ = lean_uint64_to_usize(v___x_239_);
v___x_241_ = lean_usize_of_nat(v___x_232_);
v___x_242_ = ((size_t)1ULL);
v___x_243_ = lean_usize_sub(v___x_241_, v___x_242_);
v___x_244_ = lean_usize_land(v___x_240_, v___x_243_);
v_bkt_245_ = lean_array_uget_borrowed(v_buckets_231_, v___x_244_);
v___x_246_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_228_, v_bkt_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_267_; 
lean_inc_ref(v_buckets_231_);
lean_inc(v_size_230_);
v_isSharedCheck_267_ = !lean_is_exclusive(v_m_227_);
if (v_isSharedCheck_267_ == 0)
{
lean_object* v_unused_268_; lean_object* v_unused_269_; 
v_unused_268_ = lean_ctor_get(v_m_227_, 1);
lean_dec(v_unused_268_);
v_unused_269_ = lean_ctor_get(v_m_227_, 0);
lean_dec(v_unused_269_);
v___x_248_ = v_m_227_;
v_isShared_249_ = v_isSharedCheck_267_;
goto v_resetjp_247_;
}
else
{
lean_dec(v_m_227_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_267_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
lean_object* v___x_250_; lean_object* v_size_x27_251_; lean_object* v___x_252_; lean_object* v_buckets_x27_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_250_ = lean_unsigned_to_nat(1u);
v_size_x27_251_ = lean_nat_add(v_size_230_, v___x_250_);
lean_dec(v_size_230_);
lean_inc(v_bkt_245_);
v___x_252_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_252_, 0, v_a_228_);
lean_ctor_set(v___x_252_, 1, v_b_229_);
lean_ctor_set(v___x_252_, 2, v_bkt_245_);
v_buckets_x27_253_ = lean_array_uset(v_buckets_231_, v___x_244_, v___x_252_);
v___x_254_ = lean_unsigned_to_nat(4u);
v___x_255_ = lean_nat_mul(v_size_x27_251_, v___x_254_);
v___x_256_ = lean_unsigned_to_nat(3u);
v___x_257_ = lean_nat_div(v___x_255_, v___x_256_);
lean_dec(v___x_255_);
v___x_258_ = lean_array_get_size(v_buckets_x27_253_);
v___x_259_ = lean_nat_dec_le(v___x_257_, v___x_258_);
lean_dec(v___x_257_);
if (v___x_259_ == 0)
{
lean_object* v_val_260_; lean_object* v___x_262_; 
v_val_260_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_buckets_x27_253_);
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 1, v_val_260_);
lean_ctor_set(v___x_248_, 0, v_size_x27_251_);
v___x_262_ = v___x_248_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v_size_x27_251_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v_val_260_);
v___x_262_ = v_reuseFailAlloc_263_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
return v___x_262_;
}
}
else
{
lean_object* v___x_265_; 
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 1, v_buckets_x27_253_);
lean_ctor_set(v___x_248_, 0, v_size_x27_251_);
v___x_265_ = v___x_248_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_size_x27_251_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_buckets_x27_253_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
}
else
{
lean_dec(v_b_229_);
lean_dec_ref(v_a_228_);
return v_m_227_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(lean_object* v_val_270_, lean_object* v_as_271_, size_t v_i_272_, size_t v_stop_273_, lean_object* v_b_274_){
_start:
{
lean_object* v___y_276_; uint8_t v___x_282_; 
v___x_282_ = lean_usize_dec_eq(v_i_272_, v_stop_273_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v___x_283_ = lean_array_uget_borrowed(v_as_271_, v_i_272_);
v___x_284_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_285_ = lean_string_dec_eq(v_val_270_, v___x_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_inc_ref(v_val_270_);
v___x_286_ = lean_string_append(v_val_270_, v___x_284_);
v___x_287_ = lean_string_append(v___x_286_, v___x_283_);
v___y_276_ = v___x_287_;
goto v___jp_275_;
}
else
{
lean_object* v___x_288_; 
v___x_288_ = lean_string_append(v___x_284_, v___x_283_);
v___y_276_ = v___x_288_;
goto v___jp_275_;
}
}
else
{
lean_dec_ref(v_val_270_);
return v_b_274_;
}
v___jp_275_:
{
lean_object* v___x_277_; lean_object* v___x_278_; size_t v___x_279_; size_t v___x_280_; 
v___x_277_ = lean_box(0);
v___x_278_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_274_, v___y_276_, v___x_277_);
v___x_279_ = ((size_t)1ULL);
v___x_280_ = lean_usize_add(v_i_272_, v___x_279_);
v_i_272_ = v___x_280_;
v_b_274_ = v___x_278_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1___boxed(lean_object* v_val_289_, lean_object* v_as_290_, lean_object* v_i_291_, lean_object* v_stop_292_, lean_object* v_b_293_){
_start:
{
size_t v_i_boxed_294_; size_t v_stop_boxed_295_; lean_object* v_res_296_; 
v_i_boxed_294_ = lean_unbox_usize(v_i_291_);
lean_dec(v_i_291_);
v_stop_boxed_295_ = lean_unbox_usize(v_stop_292_);
lean_dec(v_stop_292_);
v_res_296_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(v_val_289_, v_as_290_, v_i_boxed_294_, v_stop_boxed_295_, v_b_293_);
lean_dec_ref(v_as_290_);
return v_res_296_;
}
}
static lean_object* _init_l_Lean_ReadRecord_listedFiles___closed__0(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = lean_box(0);
v___x_298_ = lean_unsigned_to_nat(16u);
v___x_299_ = lean_mk_array(v___x_298_, v___x_297_);
return v___x_299_;
}
}
static lean_object* _init_l_Lean_ReadRecord_listedFiles___closed__1(void){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_300_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__0, &l_Lean_ReadRecord_listedFiles___closed__0_once, _init_l_Lean_ReadRecord_listedFiles___closed__0);
v___x_301_ = lean_unsigned_to_nat(0u);
v___x_302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
lean_ctor_set(v___x_302_, 1, v___x_300_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles(lean_object* v_sysroot_303_){
_start:
{
lean_object* v___x_308_; 
lean_inc_ref(v_sysroot_303_);
v___x_308_ = lean_io_realpath(v_sysroot_303_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v_a_309_; lean_object* v___x_310_; 
v_a_309_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_a_309_);
lean_dec_ref_known(v___x_308_, 1);
v___x_310_ = l_Lean_ReadRecord_normalizePath(v_a_309_);
if (lean_obj_tag(v___x_310_) == 1)
{
lean_object* v_val_311_; lean_object* v___x_312_; 
v_val_311_ = lean_ctor_get(v___x_310_, 0);
lean_inc(v_val_311_);
lean_dec_ref_known(v___x_310_, 1);
v___x_312_ = l_Lean_Toolchain_readManifest(v_sysroot_303_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v_a_313_; lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_336_; 
v_a_313_ = lean_ctor_get(v___x_312_, 0);
v_isSharedCheck_336_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_336_ == 0)
{
v___x_315_ = v___x_312_;
v_isShared_316_ = v_isSharedCheck_336_;
goto v_resetjp_314_;
}
else
{
lean_inc(v_a_313_);
lean_dec(v___x_312_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_336_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
if (lean_obj_tag(v_a_313_) == 1)
{
lean_object* v_a_317_; lean_object* v_paths_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v_a_317_ = lean_ctor_get(v_a_313_, 0);
lean_inc(v_a_317_);
lean_dec_ref_known(v_a_313_, 1);
v_paths_318_ = lean_ctor_get(v_a_317_, 2);
lean_inc_ref(v_paths_318_);
lean_dec(v_a_317_);
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_321_ = lean_array_get_size(v_paths_318_);
v___x_322_ = lean_nat_dec_lt(v___x_319_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_324_; 
lean_dec_ref(v_paths_318_);
lean_dec(v_val_311_);
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 0, v___x_320_);
v___x_324_ = v___x_315_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_320_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
else
{
size_t v___x_326_; size_t v___x_327_; lean_object* v___x_328_; lean_object* v___x_330_; 
v___x_326_ = ((size_t)0ULL);
v___x_327_ = lean_usize_of_nat(v___x_321_);
v___x_328_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedFiles_spec__1(v_val_311_, v_paths_318_, v___x_326_, v___x_327_, v___x_320_);
lean_dec_ref(v_paths_318_);
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 0, v___x_328_);
v___x_330_ = v___x_315_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v___x_328_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
else
{
lean_object* v___x_332_; lean_object* v___x_334_; 
lean_dec(v_a_313_);
lean_dec(v_val_311_);
v___x_332_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 0, v___x_332_);
v___x_334_ = v___x_315_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v___x_332_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
else
{
lean_object* v_a_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_344_; 
lean_dec(v_val_311_);
v_a_337_ = lean_ctor_get(v___x_312_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_344_ == 0)
{
v___x_339_ = v___x_312_;
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_a_337_);
lean_dec(v___x_312_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_342_; 
if (v_isShared_340_ == 0)
{
v___x_342_ = v___x_339_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_a_337_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
}
}
else
{
lean_dec(v___x_310_);
lean_dec_ref(v_sysroot_303_);
goto v___jp_305_;
}
}
else
{
lean_dec_ref_known(v___x_308_, 1);
lean_dec_ref(v_sysroot_303_);
goto v___jp_305_;
}
v___jp_305_:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedFiles___boxed(lean_object* v_sysroot_345_, lean_object* v_a_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_ReadRecord_listedFiles(v_sysroot_345_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0(lean_object* v_00_u03b2_348_, lean_object* v_m_349_, lean_object* v_a_350_, lean_object* v_b_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_m_349_, v_a_350_, v_b_351_);
return v___x_352_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0(lean_object* v_00_u03b2_353_, lean_object* v_a_354_, lean_object* v_x_355_){
_start:
{
uint8_t v___x_356_; 
v___x_356_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_354_, v_x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___boxed(lean_object* v_00_u03b2_357_, lean_object* v_a_358_, lean_object* v_x_359_){
_start:
{
uint8_t v_res_360_; lean_object* v_r_361_; 
v_res_360_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0(v_00_u03b2_357_, v_a_358_, v_x_359_);
lean_dec(v_x_359_);
lean_dec_ref(v_a_358_);
v_r_361_ = lean_box(v_res_360_);
return v_r_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1(lean_object* v_00_u03b2_362_, lean_object* v_data_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_data_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_365_, lean_object* v_i_366_, lean_object* v_source_367_, lean_object* v_target_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2___redArg(v_i_366_, v_source_367_, v_target_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_370_, lean_object* v_x_371_, lean_object* v_x_372_){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1_spec__2_spec__4___redArg(v_x_371_, v_x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(lean_object* v_a_374_, lean_object* v_b_375_, lean_object* v_x_376_){
_start:
{
if (lean_obj_tag(v_x_376_) == 0)
{
lean_dec(v_b_375_);
lean_dec_ref(v_a_374_);
return v_x_376_;
}
else
{
lean_object* v_key_377_; lean_object* v_value_378_; lean_object* v_tail_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_391_; 
v_key_377_ = lean_ctor_get(v_x_376_, 0);
v_value_378_ = lean_ctor_get(v_x_376_, 1);
v_tail_379_ = lean_ctor_get(v_x_376_, 2);
v_isSharedCheck_391_ = !lean_is_exclusive(v_x_376_);
if (v_isSharedCheck_391_ == 0)
{
v___x_381_ = v_x_376_;
v_isShared_382_ = v_isSharedCheck_391_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_tail_379_);
lean_inc(v_value_378_);
lean_inc(v_key_377_);
lean_dec(v_x_376_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_391_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
uint8_t v___x_383_; 
v___x_383_ = lean_string_dec_eq(v_key_377_, v_a_374_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; lean_object* v___x_386_; 
v___x_384_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_374_, v_b_375_, v_tail_379_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 2, v___x_384_);
v___x_386_ = v___x_381_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_key_377_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_value_378_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v___x_384_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
else
{
lean_object* v___x_389_; 
lean_dec(v_value_378_);
lean_dec(v_key_377_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 1, v_b_375_);
lean_ctor_set(v___x_381_, 0, v_a_374_);
v___x_389_ = v___x_381_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_a_374_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_b_375_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v_tail_379_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(lean_object* v_m_392_, lean_object* v_a_393_, lean_object* v_b_394_){
_start:
{
lean_object* v_size_395_; lean_object* v_buckets_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_439_; 
v_size_395_ = lean_ctor_get(v_m_392_, 0);
v_buckets_396_ = lean_ctor_get(v_m_392_, 1);
v_isSharedCheck_439_ = !lean_is_exclusive(v_m_392_);
if (v_isSharedCheck_439_ == 0)
{
v___x_398_ = v_m_392_;
v_isShared_399_ = v_isSharedCheck_439_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_buckets_396_);
lean_inc(v_size_395_);
lean_dec(v_m_392_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_439_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_400_; uint64_t v___x_401_; uint64_t v___x_402_; uint64_t v___x_403_; uint64_t v_fold_404_; uint64_t v___x_405_; uint64_t v___x_406_; uint64_t v___x_407_; size_t v___x_408_; size_t v___x_409_; size_t v___x_410_; size_t v___x_411_; size_t v___x_412_; lean_object* v_bkt_413_; uint8_t v___x_414_; 
v___x_400_ = lean_array_get_size(v_buckets_396_);
v___x_401_ = lean_string_hash(v_a_393_);
v___x_402_ = 32ULL;
v___x_403_ = lean_uint64_shift_right(v___x_401_, v___x_402_);
v_fold_404_ = lean_uint64_xor(v___x_401_, v___x_403_);
v___x_405_ = 16ULL;
v___x_406_ = lean_uint64_shift_right(v_fold_404_, v___x_405_);
v___x_407_ = lean_uint64_xor(v_fold_404_, v___x_406_);
v___x_408_ = lean_uint64_to_usize(v___x_407_);
v___x_409_ = lean_usize_of_nat(v___x_400_);
v___x_410_ = ((size_t)1ULL);
v___x_411_ = lean_usize_sub(v___x_409_, v___x_410_);
v___x_412_ = lean_usize_land(v___x_408_, v___x_411_);
v_bkt_413_ = lean_array_uget_borrowed(v_buckets_396_, v___x_412_);
v___x_414_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_393_, v_bkt_413_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; lean_object* v_size_x27_416_; lean_object* v___x_417_; lean_object* v_buckets_x27_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; uint8_t v___x_424_; 
v___x_415_ = lean_unsigned_to_nat(1u);
v_size_x27_416_ = lean_nat_add(v_size_395_, v___x_415_);
lean_dec(v_size_395_);
lean_inc(v_bkt_413_);
v___x_417_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_417_, 0, v_a_393_);
lean_ctor_set(v___x_417_, 1, v_b_394_);
lean_ctor_set(v___x_417_, 2, v_bkt_413_);
v_buckets_x27_418_ = lean_array_uset(v_buckets_396_, v___x_412_, v___x_417_);
v___x_419_ = lean_unsigned_to_nat(4u);
v___x_420_ = lean_nat_mul(v_size_x27_416_, v___x_419_);
v___x_421_ = lean_unsigned_to_nat(3u);
v___x_422_ = lean_nat_div(v___x_420_, v___x_421_);
lean_dec(v___x_420_);
v___x_423_ = lean_array_get_size(v_buckets_x27_418_);
v___x_424_ = lean_nat_dec_le(v___x_422_, v___x_423_);
lean_dec(v___x_422_);
if (v___x_424_ == 0)
{
lean_object* v_val_425_; lean_object* v___x_427_; 
v_val_425_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__1___redArg(v_buckets_x27_418_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_val_425_);
lean_ctor_set(v___x_398_, 0, v_size_x27_416_);
v___x_427_ = v___x_398_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_size_x27_416_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_val_425_);
v___x_427_ = v_reuseFailAlloc_428_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
return v___x_427_;
}
}
else
{
lean_object* v___x_430_; 
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_buckets_x27_418_);
lean_ctor_set(v___x_398_, 0, v_size_x27_416_);
v___x_430_ = v___x_398_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_size_x27_416_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_buckets_x27_418_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
else
{
lean_object* v___x_432_; lean_object* v_buckets_x27_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_437_; 
lean_inc(v_bkt_413_);
v___x_432_ = lean_box(0);
v_buckets_x27_433_ = lean_array_uset(v_buckets_396_, v___x_412_, v___x_432_);
v___x_434_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_393_, v_b_394_, v_bkt_413_);
v___x_435_ = lean_array_uset(v_buckets_x27_433_, v___x_412_, v___x_434_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v___x_435_);
v___x_437_ = v___x_398_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v_size_395_);
lean_ctor_set(v_reuseFailAlloc_438_, 1, v___x_435_);
v___x_437_ = v_reuseFailAlloc_438_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
return v___x_437_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(lean_object* v_a_440_, lean_object* v_x_441_){
_start:
{
if (lean_obj_tag(v_x_441_) == 0)
{
lean_object* v___x_442_; 
v___x_442_ = lean_box(0);
return v___x_442_;
}
else
{
lean_object* v_key_443_; lean_object* v_value_444_; lean_object* v_tail_445_; uint8_t v___x_446_; 
v_key_443_ = lean_ctor_get(v_x_441_, 0);
v_value_444_ = lean_ctor_get(v_x_441_, 1);
v_tail_445_ = lean_ctor_get(v_x_441_, 2);
v___x_446_ = lean_string_dec_eq(v_key_443_, v_a_440_);
if (v___x_446_ == 0)
{
v_x_441_ = v_tail_445_;
goto _start;
}
else
{
lean_object* v___x_448_; 
lean_inc(v_value_444_);
v___x_448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_448_, 0, v_value_444_);
return v___x_448_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg___boxed(lean_object* v_a_449_, lean_object* v_x_450_){
_start:
{
lean_object* v_res_451_; 
v_res_451_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_449_, v_x_450_);
lean_dec(v_x_450_);
lean_dec_ref(v_a_449_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(lean_object* v_m_452_, lean_object* v_a_453_){
_start:
{
lean_object* v_buckets_454_; lean_object* v___x_455_; uint64_t v___x_456_; uint64_t v___x_457_; uint64_t v___x_458_; uint64_t v_fold_459_; uint64_t v___x_460_; uint64_t v___x_461_; uint64_t v___x_462_; size_t v___x_463_; size_t v___x_464_; size_t v___x_465_; size_t v___x_466_; size_t v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v_buckets_454_ = lean_ctor_get(v_m_452_, 1);
v___x_455_ = lean_array_get_size(v_buckets_454_);
v___x_456_ = lean_string_hash(v_a_453_);
v___x_457_ = 32ULL;
v___x_458_ = lean_uint64_shift_right(v___x_456_, v___x_457_);
v_fold_459_ = lean_uint64_xor(v___x_456_, v___x_458_);
v___x_460_ = 16ULL;
v___x_461_ = lean_uint64_shift_right(v_fold_459_, v___x_460_);
v___x_462_ = lean_uint64_xor(v_fold_459_, v___x_461_);
v___x_463_ = lean_uint64_to_usize(v___x_462_);
v___x_464_ = lean_usize_of_nat(v___x_455_);
v___x_465_ = ((size_t)1ULL);
v___x_466_ = lean_usize_sub(v___x_464_, v___x_465_);
v___x_467_ = lean_usize_land(v___x_463_, v___x_466_);
v___x_468_ = lean_array_uget_borrowed(v_buckets_454_, v___x_467_);
v___x_469_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_453_, v___x_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg___boxed(lean_object* v_m_470_, lean_object* v_a_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_m_470_, v_a_471_);
lean_dec_ref(v_a_471_);
lean_dec_ref(v_m_470_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia(lean_object* v_dirs_473_, lean_object* v_path_474_){
_start:
{
lean_object* v___y_477_; lean_object* v___x_480_; 
lean_inc_ref(v_path_474_);
v___x_480_ = l_System_FilePath_parent(v_path_474_);
if (lean_obj_tag(v___x_480_) == 1)
{
lean_object* v_val_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_550_; 
v_val_481_ = lean_ctor_get(v___x_480_, 0);
v_isSharedCheck_550_ = !lean_is_exclusive(v___x_480_);
if (v_isSharedCheck_550_ == 0)
{
v___x_483_ = v___x_480_;
v_isShared_484_ = v_isSharedCheck_550_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_val_481_);
lean_dec(v___x_480_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_550_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; 
lean_inc_ref(v_path_474_);
v___x_485_ = l_System_FilePath_fileName(v_path_474_);
if (lean_obj_tag(v___x_485_) == 1)
{
lean_object* v_val_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_545_; 
lean_del_object(v___x_483_);
v_val_486_ = lean_ctor_get(v___x_485_, 0);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_485_);
if (v_isSharedCheck_545_ == 0)
{
v___x_488_ = v___x_485_;
v_isShared_489_ = v_isSharedCheck_545_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_val_486_);
lean_dec(v___x_485_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_545_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v_dir_x3f_491_; lean_object* v___y_534_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = lean_st_ref_get(v_dirs_473_);
v___x_539_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v___x_538_, v_val_481_);
lean_dec(v___x_538_);
if (lean_obj_tag(v___x_539_) == 0)
{
lean_object* v___x_540_; 
lean_inc(v_val_481_);
v___x_540_ = lean_io_realpath(v_val_481_);
if (lean_obj_tag(v___x_540_) == 0)
{
lean_object* v_a_541_; lean_object* v___x_542_; 
v_a_541_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_a_541_);
lean_dec_ref_known(v___x_540_, 1);
v___x_542_ = l_Lean_ReadRecord_normalizePath(v_a_541_);
v___y_534_ = v___x_542_;
goto v___jp_533_;
}
else
{
lean_object* v___x_543_; 
lean_dec_ref_known(v___x_540_, 1);
v___x_543_ = lean_box(0);
v___y_534_ = v___x_543_;
goto v___jp_533_;
}
}
else
{
lean_object* v_val_544_; 
lean_dec(v_val_481_);
v_val_544_ = lean_ctor_get(v___x_539_, 0);
lean_inc(v_val_544_);
lean_dec_ref_known(v___x_539_, 1);
v_dir_x3f_491_ = v_val_544_;
goto v___jp_490_;
}
v___jp_490_:
{
if (lean_obj_tag(v_dir_x3f_491_) == 1)
{
lean_object* v_val_492_; lean_object* v___x_493_; 
lean_del_object(v___x_488_);
v_val_492_ = lean_ctor_get(v_dir_x3f_491_, 0);
lean_inc(v_val_492_);
lean_dec_ref_known(v_dir_x3f_491_, 1);
v___x_493_ = lean_io_symlink_metadata(v_path_474_);
if (lean_obj_tag(v___x_493_) == 0)
{
lean_object* v_a_494_; uint8_t v_type_495_; 
v_a_494_ = lean_ctor_get(v___x_493_, 0);
lean_inc(v_a_494_);
lean_dec_ref_known(v___x_493_, 1);
v_type_495_ = lean_ctor_get_uint8(v_a_494_, sizeof(void*)*3 + 32);
lean_dec(v_a_494_);
if (v_type_495_ == 2)
{
lean_object* v___x_496_; 
lean_dec(v_val_492_);
lean_dec(v_val_486_);
v___x_496_ = lean_io_realpath(v_path_474_);
if (lean_obj_tag(v___x_496_) == 0)
{
lean_object* v_a_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_505_; 
v_a_497_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_505_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_505_ == 0)
{
v___x_499_ = v___x_496_;
v_isShared_500_ = v_isSharedCheck_505_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_a_497_);
lean_dec(v___x_496_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_505_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v___x_501_; lean_object* v___x_503_; 
v___x_501_ = l_Lean_ReadRecord_normalizePath(v_a_497_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 0, v___x_501_);
v___x_503_ = v___x_499_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_501_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
else
{
lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_513_; 
v_isSharedCheck_513_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_513_ == 0)
{
lean_object* v_unused_514_; 
v_unused_514_ = lean_ctor_get(v___x_496_, 0);
lean_dec(v_unused_514_);
v___x_507_ = v___x_496_;
v_isShared_508_ = v_isSharedCheck_513_;
goto v_resetjp_506_;
}
else
{
lean_dec(v___x_496_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_513_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_509_; lean_object* v___x_511_; 
v___x_509_ = lean_box(0);
if (v_isShared_508_ == 0)
{
lean_ctor_set_tag(v___x_507_, 0);
lean_ctor_set(v___x_507_, 0, v___x_509_);
v___x_511_ = v___x_507_;
goto v_reusejp_510_;
}
else
{
lean_object* v_reuseFailAlloc_512_; 
v_reuseFailAlloc_512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_512_, 0, v___x_509_);
v___x_511_ = v_reuseFailAlloc_512_;
goto v_reusejp_510_;
}
v_reusejp_510_:
{
return v___x_511_;
}
}
}
}
else
{
lean_object* v___x_515_; uint8_t v___x_516_; 
lean_dec_ref(v_path_474_);
v___x_515_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_516_ = lean_string_dec_eq(v_val_492_, v___x_515_);
if (v___x_516_ == 0)
{
lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_517_ = lean_string_append(v_val_492_, v___x_515_);
v___x_518_ = lean_string_append(v___x_517_, v_val_486_);
lean_dec(v_val_486_);
v___y_477_ = v___x_518_;
goto v___jp_476_;
}
else
{
lean_object* v___x_519_; 
lean_dec(v_val_492_);
v___x_519_ = lean_string_append(v___x_515_, v_val_486_);
lean_dec(v_val_486_);
v___y_477_ = v___x_519_;
goto v___jp_476_;
}
}
}
else
{
lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_527_; 
lean_dec(v_val_492_);
lean_dec(v_val_486_);
lean_dec_ref(v_path_474_);
v_isSharedCheck_527_ = !lean_is_exclusive(v___x_493_);
if (v_isSharedCheck_527_ == 0)
{
lean_object* v_unused_528_; 
v_unused_528_ = lean_ctor_get(v___x_493_, 0);
lean_dec(v_unused_528_);
v___x_521_ = v___x_493_;
v_isShared_522_ = v_isSharedCheck_527_;
goto v_resetjp_520_;
}
else
{
lean_dec(v___x_493_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_527_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_523_; lean_object* v___x_525_; 
v___x_523_ = lean_box(0);
if (v_isShared_522_ == 0)
{
lean_ctor_set_tag(v___x_521_, 0);
lean_ctor_set(v___x_521_, 0, v___x_523_);
v___x_525_ = v___x_521_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v___x_523_);
v___x_525_ = v_reuseFailAlloc_526_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
return v___x_525_;
}
}
}
}
else
{
lean_object* v___x_529_; lean_object* v___x_531_; 
lean_dec(v_dir_x3f_491_);
lean_dec(v_val_486_);
lean_dec_ref(v_path_474_);
v___x_529_ = lean_box(0);
if (v_isShared_489_ == 0)
{
lean_ctor_set_tag(v___x_488_, 0);
lean_ctor_set(v___x_488_, 0, v___x_529_);
v___x_531_ = v___x_488_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
v___jp_533_:
{
lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_535_ = lean_st_ref_take(v_dirs_473_);
lean_inc(v___y_534_);
v___x_536_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v___x_535_, v_val_481_, v___y_534_);
v___x_537_ = lean_st_ref_put(v_dirs_473_, v___x_536_);
v_dir_x3f_491_ = v___y_534_;
goto v___jp_490_;
}
}
}
else
{
lean_object* v___x_546_; lean_object* v___x_548_; 
lean_dec(v___x_485_);
lean_dec(v_val_481_);
lean_dec_ref(v_path_474_);
v___x_546_ = lean_box(0);
if (v_isShared_484_ == 0)
{
lean_ctor_set_tag(v___x_483_, 0);
lean_ctor_set(v___x_483_, 0, v___x_546_);
v___x_548_ = v___x_483_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
else
{
lean_object* v___x_551_; lean_object* v___x_552_; 
lean_dec(v___x_480_);
lean_dec_ref(v_path_474_);
v___x_551_ = lean_box(0);
v___x_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_552_, 0, v___x_551_);
return v___x_552_;
}
v___jp_476_:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_478_, 0, v___y_477_);
v___x_479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_479_, 0, v___x_478_);
return v___x_479_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_realPathVia___boxed(lean_object* v_dirs_553_, lean_object* v_path_554_, lean_object* v_a_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l_Lean_ReadRecord_realPathVia(v_dirs_553_, v_path_554_);
lean_dec(v_dirs_553_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0(lean_object* v_00_u03b2_557_, lean_object* v_m_558_, lean_object* v_a_559_, lean_object* v_b_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v_m_558_, v_a_559_, v_b_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1(lean_object* v_00_u03b2_562_, lean_object* v_m_563_, lean_object* v_a_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_m_563_, v_a_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___boxed(lean_object* v_00_u03b2_566_, lean_object* v_m_567_, lean_object* v_a_568_){
_start:
{
lean_object* v_res_569_; 
v_res_569_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1(v_00_u03b2_566_, v_m_567_, v_a_568_);
lean_dec_ref(v_a_568_);
lean_dec_ref(v_m_567_);
return v_res_569_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0(lean_object* v_00_u03b2_570_, lean_object* v_a_571_, lean_object* v_b_572_, lean_object* v_x_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0_spec__0___redArg(v_a_571_, v_b_572_, v_x_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2(lean_object* v_00_u03b2_575_, lean_object* v_a_576_, lean_object* v_x_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___redArg(v_a_576_, v_x_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2___boxed(lean_object* v_00_u03b2_579_, lean_object* v_a_580_, lean_object* v_x_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1_spec__2(v_00_u03b2_579_, v_a_580_, v_x_581_);
lean_dec(v_x_581_);
lean_dec_ref(v_a_580_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(lean_object* v_as_583_, size_t v_i_584_, size_t v_stop_585_, lean_object* v_b_586_){
_start:
{
lean_object* v_a_589_; uint8_t v___x_593_; 
v___x_593_ = lean_usize_dec_eq(v_i_584_, v_stop_585_);
if (v___x_593_ == 0)
{
lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_594_ = lean_array_uget_borrowed(v_as_583_, v_i_584_);
lean_inc(v___x_594_);
v___x_595_ = l_Lean_ReadRecord_normalizePath(v___x_594_);
if (lean_obj_tag(v___x_595_) == 1)
{
lean_object* v_val_596_; lean_object* v___x_597_; 
v_val_596_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_val_596_);
lean_dec_ref_known(v___x_595_, 1);
lean_inc(v___x_594_);
v___x_597_ = lean_io_realpath(v___x_594_);
if (lean_obj_tag(v___x_597_) == 0)
{
lean_object* v_a_598_; lean_object* v___x_599_; 
v_a_598_ = lean_ctor_get(v___x_597_, 0);
lean_inc(v_a_598_);
lean_dec_ref_known(v___x_597_, 1);
v___x_599_ = l_Lean_ReadRecord_normalizePath(v_a_598_);
if (lean_obj_tag(v___x_599_) == 1)
{
lean_object* v_val_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v_val_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_val_600_);
lean_dec_ref_known(v___x_599_, 1);
v___x_601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_601_, 0, v_val_596_);
lean_ctor_set(v___x_601_, 1, v_val_600_);
v___x_602_ = lean_array_push(v_b_586_, v___x_601_);
v_a_589_ = v___x_602_;
goto v___jp_588_;
}
else
{
lean_dec(v___x_599_);
lean_dec(v_val_596_);
v_a_589_ = v_b_586_;
goto v___jp_588_;
}
}
else
{
lean_dec_ref_known(v___x_597_, 1);
lean_dec(v_val_596_);
v_a_589_ = v_b_586_;
goto v___jp_588_;
}
}
else
{
lean_dec(v___x_595_);
v_a_589_ = v_b_586_;
goto v___jp_588_;
}
}
else
{
lean_object* v___x_603_; 
v___x_603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_603_, 0, v_b_586_);
return v___x_603_;
}
v___jp_588_:
{
size_t v___x_590_; size_t v___x_591_; 
v___x_590_ = ((size_t)1ULL);
v___x_591_ = lean_usize_add(v_i_584_, v___x_590_);
v_i_584_ = v___x_591_;
v_b_586_ = v_a_589_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0___boxed(lean_object* v_as_604_, lean_object* v_i_605_, lean_object* v_stop_606_, lean_object* v_b_607_, lean_object* v___y_608_){
_start:
{
size_t v_i_boxed_609_; size_t v_stop_boxed_610_; lean_object* v_res_611_; 
v_i_boxed_609_ = lean_unbox_usize(v_i_605_);
lean_dec(v_i_605_);
v_stop_boxed_610_ = lean_unbox_usize(v_stop_606_);
lean_dec(v_stop_606_);
v_res_611_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_604_, v_i_boxed_609_, v_stop_boxed_610_, v_b_607_);
lean_dec_ref(v_as_604_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(lean_object* v_as_614_, lean_object* v_start_615_, lean_object* v_stop_616_){
_start:
{
lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_618_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___closed__0));
v___x_619_ = lean_nat_dec_lt(v_start_615_, v_stop_616_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; 
v___x_620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_620_, 0, v___x_618_);
return v___x_620_;
}
else
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = lean_array_get_size(v_as_614_);
v___x_622_ = lean_nat_dec_le(v_stop_616_, v___x_621_);
if (v___x_622_ == 0)
{
uint8_t v___x_623_; 
v___x_623_ = lean_nat_dec_lt(v_start_615_, v___x_621_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_624_, 0, v___x_618_);
return v___x_624_;
}
else
{
size_t v___x_625_; size_t v___x_626_; lean_object* v___x_627_; 
v___x_625_ = lean_usize_of_nat(v_start_615_);
v___x_626_ = lean_usize_of_nat(v___x_621_);
v___x_627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_614_, v___x_625_, v___x_626_, v___x_618_);
return v___x_627_;
}
}
else
{
size_t v___x_628_; size_t v___x_629_; lean_object* v___x_630_; 
v___x_628_ = lean_usize_of_nat(v_start_615_);
v___x_629_ = lean_usize_of_nat(v_stop_616_);
v___x_630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0_spec__0(v_as_614_, v___x_628_, v___x_629_, v___x_618_);
return v___x_630_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0___boxed(lean_object* v_as_631_, lean_object* v_start_632_, lean_object* v_stop_633_, lean_object* v___y_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(v_as_631_, v_start_632_, v_stop_633_);
lean_dec(v_stop_633_);
lean_dec(v_start_632_);
lean_dec_ref(v_as_631_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots(lean_object* v_sysroot_636_, lean_object* v_libDir_637_){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_639_ = lean_unsigned_to_nat(2u);
v___x_640_ = lean_mk_empty_array_with_capacity(v___x_639_);
v___x_641_ = lean_array_push(v___x_640_, v_sysroot_636_);
v___x_642_ = lean_array_push(v___x_641_, v_libDir_637_);
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = lean_array_get_size(v___x_642_);
v___x_645_ = l_Array_filterMapM___at___00Lean_ReadRecord_toolchainRoots_spec__0(v___x_642_, v___x_643_, v___x_644_);
lean_dec_ref(v___x_642_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainRoots___boxed(lean_object* v_sysroot_646_, lean_object* v_libDir_647_, lean_object* v_a_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Lean_ReadRecord_toolchainRoots(v_sysroot_646_, v_libDir_647_);
return v_res_649_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(lean_object* v_spelled_650_, lean_object* v_real_651_, lean_object* v_as_652_, size_t v_i_653_, size_t v_stop_654_){
_start:
{
uint8_t v___x_659_; 
v___x_659_ = lean_usize_dec_eq(v_i_653_, v_stop_654_);
if (v___x_659_ == 0)
{
lean_object* v___x_660_; lean_object* v_fst_661_; lean_object* v_snd_662_; uint8_t v___x_663_; 
v___x_660_ = lean_array_uget_borrowed(v_as_652_, v_i_653_);
v_fst_661_ = lean_ctor_get(v___x_660_, 0);
v_snd_662_ = lean_ctor_get(v___x_660_, 1);
lean_inc(v_fst_661_);
v___x_663_ = l_Lean_ReadRecord_isUnder(v_fst_661_, v_spelled_650_);
if (v___x_663_ == 0)
{
goto v___jp_655_;
}
else
{
uint8_t v___x_664_; 
lean_inc(v_snd_662_);
v___x_664_ = l_Lean_ReadRecord_isUnder(v_snd_662_, v_real_651_);
if (v___x_664_ == 0)
{
goto v___jp_655_;
}
else
{
return v___x_664_;
}
}
}
else
{
uint8_t v___x_665_; 
v___x_665_ = 0;
return v___x_665_;
}
v___jp_655_:
{
size_t v___x_656_; size_t v___x_657_; 
v___x_656_ = ((size_t)1ULL);
v___x_657_ = lean_usize_add(v_i_653_, v___x_656_);
v_i_653_ = v___x_657_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0___boxed(lean_object* v_spelled_666_, lean_object* v_real_667_, lean_object* v_as_668_, lean_object* v_i_669_, lean_object* v_stop_670_){
_start:
{
size_t v_i_boxed_671_; size_t v_stop_boxed_672_; uint8_t v_res_673_; lean_object* v_r_674_; 
v_i_boxed_671_ = lean_unbox_usize(v_i_669_);
lean_dec(v_i_669_);
v_stop_boxed_672_ = lean_unbox_usize(v_stop_670_);
lean_dec(v_stop_670_);
v_res_673_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(v_spelled_666_, v_real_667_, v_as_668_, v_i_boxed_671_, v_stop_boxed_672_);
lean_dec_ref(v_as_668_);
lean_dec_ref(v_real_667_);
lean_dec_ref(v_spelled_666_);
v_r_674_ = lean_box(v_res_673_);
return v_r_674_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_underToolchain(lean_object* v_roots_675_, lean_object* v_spelled_676_, lean_object* v_real_677_){
_start:
{
lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_678_ = lean_unsigned_to_nat(0u);
v___x_679_ = lean_array_get_size(v_roots_675_);
v___x_680_ = lean_nat_dec_lt(v___x_678_, v___x_679_);
if (v___x_680_ == 0)
{
return v___x_680_;
}
else
{
if (v___x_680_ == 0)
{
return v___x_680_;
}
else
{
size_t v___x_681_; size_t v___x_682_; uint8_t v___x_683_; 
v___x_681_ = ((size_t)0ULL);
v___x_682_ = lean_usize_of_nat(v___x_679_);
v___x_683_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_underToolchain_spec__0(v_spelled_676_, v_real_677_, v_roots_675_, v___x_681_, v___x_682_);
return v___x_683_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_underToolchain___boxed(lean_object* v_roots_684_, lean_object* v_spelled_685_, lean_object* v_real_686_){
_start:
{
uint8_t v_res_687_; lean_object* v_r_688_; 
v_res_687_ = l_Lean_ReadRecord_underToolchain(v_roots_684_, v_spelled_685_, v_real_686_);
lean_dec_ref(v_real_686_);
lean_dec_ref(v_spelled_685_);
lean_dec_ref(v_roots_684_);
v_r_688_ = lean_box(v_res_687_);
return v_r_688_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(lean_object* v_x_689_, lean_object* v_x_690_){
_start:
{
if (lean_obj_tag(v_x_689_) == 0)
{
if (lean_obj_tag(v_x_690_) == 0)
{
uint8_t v___x_691_; 
v___x_691_ = 1;
return v___x_691_;
}
else
{
uint8_t v___x_692_; 
v___x_692_ = 0;
return v___x_692_;
}
}
else
{
if (lean_obj_tag(v_x_690_) == 0)
{
uint8_t v___x_693_; 
v___x_693_ = 0;
return v___x_693_;
}
else
{
lean_object* v_val_694_; lean_object* v_val_695_; uint8_t v___x_696_; 
v_val_694_ = lean_ctor_get(v_x_689_, 0);
v_val_695_ = lean_ctor_get(v_x_690_, 0);
v___x_696_ = lean_string_dec_eq(v_val_694_, v_val_695_);
return v___x_696_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0___boxed(lean_object* v_x_697_, lean_object* v_x_698_){
_start:
{
uint8_t v_res_699_; lean_object* v_r_700_; 
v_res_699_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v_x_697_, v_x_698_);
lean_dec(v_x_698_);
lean_dec(v_x_697_);
v_r_700_ = lean_box(v_res_699_);
return v_r_700_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(lean_object* v_a_701_, lean_object* v_as_702_, size_t v_i_703_, size_t v_stop_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = lean_usize_dec_eq(v_i_703_, v_stop_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; uint8_t v___x_707_; 
v___x_706_ = lean_array_uget_borrowed(v_as_702_, v_i_703_);
v___x_707_ = lean_string_dec_eq(v_a_701_, v___x_706_);
if (v___x_707_ == 0)
{
size_t v___x_708_; size_t v___x_709_; 
v___x_708_ = ((size_t)1ULL);
v___x_709_ = lean_usize_add(v_i_703_, v___x_708_);
v_i_703_ = v___x_709_;
goto _start;
}
else
{
return v___x_707_;
}
}
else
{
uint8_t v___x_711_; 
v___x_711_ = 0;
return v___x_711_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1___boxed(lean_object* v_a_712_, lean_object* v_as_713_, lean_object* v_i_714_, lean_object* v_stop_715_){
_start:
{
size_t v_i_boxed_716_; size_t v_stop_boxed_717_; uint8_t v_res_718_; lean_object* v_r_719_; 
v_i_boxed_716_ = lean_unbox_usize(v_i_714_);
lean_dec(v_i_714_);
v_stop_boxed_717_ = lean_unbox_usize(v_stop_715_);
lean_dec(v_stop_715_);
v_res_718_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(v_a_712_, v_as_713_, v_i_boxed_716_, v_stop_boxed_717_);
lean_dec_ref(v_as_713_);
lean_dec_ref(v_a_712_);
v_r_719_ = lean_box(v_res_718_);
return v_r_719_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(lean_object* v_as_720_, lean_object* v_a_721_){
_start:
{
lean_object* v___x_722_; lean_object* v___x_723_; uint8_t v___x_724_; 
v___x_722_ = lean_unsigned_to_nat(0u);
v___x_723_ = lean_array_get_size(v_as_720_);
v___x_724_ = lean_nat_dec_lt(v___x_722_, v___x_723_);
if (v___x_724_ == 0)
{
return v___x_724_;
}
else
{
size_t v___x_725_; size_t v___x_726_; uint8_t v___x_727_; 
v___x_725_ = ((size_t)0ULL);
v___x_726_ = lean_usize_of_nat(v___x_723_);
v___x_727_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1_spec__1(v_a_721_, v_as_720_, v___x_725_, v___x_726_);
return v___x_727_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1___boxed(lean_object* v_as_728_, lean_object* v_a_729_){
_start:
{
uint8_t v_res_730_; lean_object* v_r_731_; 
v_res_730_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v_as_728_, v_a_729_);
lean_dec_ref(v_a_729_);
lean_dec_ref(v_as_728_);
v_r_731_ = lean_box(v_res_730_);
return v_r_731_;
}
}
static uint8_t _init_l_Lean_ReadRecord_toolchainLoad___closed__2(void){
_start:
{
lean_object* v___x_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_735_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___x_736_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_737_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___x_736_, v___x_735_);
return v___x_737_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_toolchainLoad(lean_object* v_entry_741_){
_start:
{
uint8_t v___y_743_; uint8_t v___y_744_; lean_object* v___y_745_; uint8_t v___y_750_; uint8_t v___y_751_; lean_object* v___y_758_; lean_object* v___y_770_; lean_object* v___x_779_; lean_object* v___x_780_; uint8_t v___x_781_; 
v___x_779_ = lean_unsigned_to_nat(2u);
v___x_780_ = lean_array_get_size(v_entry_741_);
v___x_781_ = lean_nat_dec_lt(v___x_779_, v___x_780_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; 
v___x_782_ = lean_box(0);
v___y_770_ = v___x_782_;
goto v___jp_769_;
}
else
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = lean_array_fget_borrowed(v_entry_741_, v___x_779_);
lean_inc(v___x_783_);
v___x_784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
v___y_770_ = v___x_784_;
goto v___jp_769_;
}
v___jp_742_:
{
lean_object* v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_746_ = lean_string_utf8_byte_size(v___y_745_);
v___x_747_ = lean_unsigned_to_nat(0u);
v___x_748_ = lean_nat_dec_eq(v___x_746_, v___x_747_);
if (v___x_748_ == 0)
{
return v___y_744_;
}
else
{
return v___y_743_;
}
}
v___jp_749_:
{
if (v___y_751_ == 0)
{
return v___y_751_;
}
else
{
lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v___x_754_; 
v___x_752_ = lean_unsigned_to_nat(4u);
v___x_753_ = lean_array_get_size(v_entry_741_);
v___x_754_ = lean_nat_dec_lt(v___x_752_, v___x_753_);
if (v___x_754_ == 0)
{
lean_object* v___x_755_; 
v___x_755_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_743_ = v___y_750_;
v___y_744_ = v___y_751_;
v___y_745_ = v___x_755_;
goto v___jp_742_;
}
else
{
lean_object* v___x_756_; 
v___x_756_ = lean_array_fget_borrowed(v_entry_741_, v___x_752_);
v___y_743_ = v___y_750_;
v___y_744_ = v___y_751_;
v___y_745_ = v___x_756_;
goto v___jp_742_;
}
}
}
v___jp_757_:
{
lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_759_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_760_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_758_, v___x_759_);
lean_dec(v___y_758_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_761_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_762_ = lean_unsigned_to_nat(1u);
v___x_763_ = lean_array_get_size(v_entry_741_);
v___x_764_ = lean_nat_dec_lt(v___x_762_, v___x_763_);
if (v___x_764_ == 0)
{
uint8_t v___x_765_; 
v___x_765_ = lean_uint8_once(&l_Lean_ReadRecord_toolchainLoad___closed__2, &l_Lean_ReadRecord_toolchainLoad___closed__2_once, _init_l_Lean_ReadRecord_toolchainLoad___closed__2);
v___y_750_ = v___x_760_;
v___y_751_ = v___x_765_;
goto v___jp_749_;
}
else
{
lean_object* v___x_766_; uint8_t v___x_767_; 
v___x_766_ = lean_array_fget_borrowed(v_entry_741_, v___x_762_);
v___x_767_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___x_761_, v___x_766_);
v___y_750_ = v___x_760_;
v___y_751_ = v___x_767_;
goto v___jp_749_;
}
}
else
{
uint8_t v___x_768_; 
v___x_768_ = 0;
return v___x_768_;
}
}
v___jp_769_:
{
lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_771_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__4));
v___x_772_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_770_, v___x_771_);
lean_dec(v___y_770_);
if (v___x_772_ == 0)
{
return v___x_772_;
}
else
{
lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; 
v___x_773_ = lean_unsigned_to_nat(6u);
v___x_774_ = lean_array_get_size(v_entry_741_);
v___x_775_ = lean_nat_dec_lt(v___x_773_, v___x_774_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; 
v___x_776_ = lean_box(0);
v___y_758_ = v___x_776_;
goto v___jp_757_;
}
else
{
lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_777_ = lean_array_fget_borrowed(v_entry_741_, v___x_773_);
lean_inc(v___x_777_);
v___x_778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_778_, 0, v___x_777_);
v___y_758_ = v___x_778_;
goto v___jp_757_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainLoad___boxed(lean_object* v_entry_785_){
_start:
{
uint8_t v_res_786_; lean_object* v_r_787_; 
v_res_786_ = l_Lean_ReadRecord_toolchainLoad(v_entry_785_);
lean_dec_ref(v_entry_785_);
v_r_787_ = lean_box(v_res_786_);
return v_r_787_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(lean_object* v_val_788_, lean_object* v_as_789_, size_t v_i_790_, size_t v_stop_791_){
_start:
{
uint8_t v___x_792_; 
v___x_792_ = lean_usize_dec_eq(v_i_790_, v_stop_791_);
if (v___x_792_ == 0)
{
lean_object* v___x_793_; lean_object* v_fst_794_; uint8_t v___x_795_; 
v___x_793_ = lean_array_uget_borrowed(v_as_789_, v_i_790_);
v_fst_794_ = lean_ctor_get(v___x_793_, 0);
lean_inc(v_fst_794_);
v___x_795_ = l_Lean_ReadRecord_isUnder(v_fst_794_, v_val_788_);
if (v___x_795_ == 0)
{
size_t v___x_796_; size_t v___x_797_; 
v___x_796_ = ((size_t)1ULL);
v___x_797_ = lean_usize_add(v_i_790_, v___x_796_);
v_i_790_ = v___x_797_;
goto _start;
}
else
{
return v___x_795_;
}
}
else
{
uint8_t v___x_799_; 
v___x_799_ = 0;
return v___x_799_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0___boxed(lean_object* v_val_800_, lean_object* v_as_801_, lean_object* v_i_802_, lean_object* v_stop_803_){
_start:
{
size_t v_i_boxed_804_; size_t v_stop_boxed_805_; uint8_t v_res_806_; lean_object* v_r_807_; 
v_i_boxed_804_ = lean_unbox_usize(v_i_802_);
lean_dec(v_i_802_);
v_stop_boxed_805_ = lean_unbox_usize(v_stop_803_);
lean_dec(v_stop_803_);
v_res_806_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_800_, v_as_801_, v_i_boxed_804_, v_stop_boxed_805_);
lean_dec_ref(v_as_801_);
lean_dec_ref(v_val_800_);
v_r_807_ = lean_box(v_res_806_);
return v_r_807_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f(lean_object* v_roots_808_, lean_object* v_dirs_809_, lean_object* v_spelling_810_){
_start:
{
lean_object* v___x_815_; 
lean_inc_ref(v_spelling_810_);
v___x_815_ = l_Lean_ReadRecord_normalizePath(v_spelling_810_);
if (lean_obj_tag(v___x_815_) == 1)
{
lean_object* v_val_816_; lean_object* v___x_817_; lean_object* v___x_818_; uint8_t v___x_819_; 
v_val_816_ = lean_ctor_get(v___x_815_, 0);
lean_inc(v_val_816_);
lean_dec_ref_known(v___x_815_, 1);
v___x_817_ = lean_unsigned_to_nat(0u);
v___x_818_ = lean_array_get_size(v_roots_808_);
v___x_819_ = lean_nat_dec_lt(v___x_817_, v___x_818_);
if (v___x_819_ == 0)
{
lean_dec(v_val_816_);
lean_dec_ref(v_spelling_810_);
goto v___jp_812_;
}
else
{
if (v___x_819_ == 0)
{
lean_dec(v_val_816_);
lean_dec_ref(v_spelling_810_);
goto v___jp_812_;
}
else
{
size_t v___x_820_; size_t v___x_821_; uint8_t v___x_822_; 
v___x_820_ = ((size_t)0ULL);
v___x_821_ = lean_usize_of_nat(v___x_818_);
v___x_822_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_816_, v_roots_808_, v___x_820_, v___x_821_);
if (v___x_822_ == 0)
{
lean_dec(v_val_816_);
lean_dec_ref(v_spelling_810_);
goto v___jp_812_;
}
else
{
lean_object* v___x_823_; lean_object* v_a_824_; 
v___x_823_ = l_Lean_ReadRecord_realPathVia(v_dirs_809_, v_spelling_810_);
v_a_824_ = lean_ctor_get(v___x_823_, 0);
if (lean_obj_tag(v_a_824_) == 1)
{
lean_object* v_val_825_; uint8_t v___x_826_; 
v_val_825_ = lean_ctor_get(v_a_824_, 0);
v___x_826_ = l_Lean_ReadRecord_underToolchain(v_roots_808_, v_val_816_, v_val_825_);
lean_dec(v_val_816_);
if (v___x_826_ == 0)
{
lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_834_; 
v_isSharedCheck_834_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_834_ == 0)
{
lean_object* v_unused_835_; 
v_unused_835_ = lean_ctor_get(v___x_823_, 0);
lean_dec(v_unused_835_);
v___x_828_ = v___x_823_;
v_isShared_829_ = v_isSharedCheck_834_;
goto v_resetjp_827_;
}
else
{
lean_dec(v___x_823_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_834_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_830_; lean_object* v___x_832_; 
v___x_830_ = lean_box(0);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 0, v___x_830_);
v___x_832_ = v___x_828_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v___x_830_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
return v___x_832_;
}
}
}
else
{
return v___x_823_;
}
}
else
{
lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_843_; 
lean_dec(v_val_816_);
v_isSharedCheck_843_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; 
v_unused_844_ = lean_ctor_get(v___x_823_, 0);
lean_dec(v_unused_844_);
v___x_837_ = v___x_823_;
v_isShared_838_ = v_isSharedCheck_843_;
goto v_resetjp_836_;
}
else
{
lean_dec(v___x_823_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_843_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v___x_839_; lean_object* v___x_841_; 
v___x_839_ = lean_box(0);
if (v_isShared_838_ == 0)
{
lean_ctor_set(v___x_837_, 0, v___x_839_);
v___x_841_ = v___x_837_;
goto v_reusejp_840_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_839_);
v___x_841_ = v_reuseFailAlloc_842_;
goto v_reusejp_840_;
}
v_reusejp_840_:
{
return v___x_841_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_845_; lean_object* v___x_846_; 
lean_dec(v___x_815_);
lean_dec_ref(v_spelling_810_);
v___x_845_ = lean_box(0);
v___x_846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
return v___x_846_;
}
v___jp_812_:
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_box(0);
v___x_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
return v___x_814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_toolchainReal_x3f___boxed(lean_object* v_roots_847_, lean_object* v_dirs_848_, lean_object* v_spelling_849_, lean_object* v_a_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l_Lean_ReadRecord_toolchainReal_x3f(v_roots_847_, v_dirs_848_, v_spelling_849_);
lean_dec(v_dirs_848_);
lean_dec_ref(v_roots_847_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(lean_object* v_val_852_, lean_object* v_as_853_, size_t v_sz_854_, size_t v_i_855_, lean_object* v_b_856_){
_start:
{
lean_object* v_a_859_; uint8_t v___x_863_; 
v___x_863_ = lean_usize_dec_lt(v_i_855_, v_sz_854_);
if (v___x_863_ == 0)
{
lean_object* v___x_864_; 
lean_dec_ref(v_val_852_);
v___x_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_864_, 0, v_b_856_);
return v___x_864_;
}
else
{
lean_object* v_fst_865_; lean_object* v_snd_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_900_; 
v_fst_865_ = lean_ctor_get(v_b_856_, 0);
v_snd_866_ = lean_ctor_get(v_b_856_, 1);
v_isSharedCheck_900_ = !lean_is_exclusive(v_b_856_);
if (v_isSharedCheck_900_ == 0)
{
v___x_868_ = v_b_856_;
v_isShared_869_ = v_isSharedCheck_900_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_snd_866_);
lean_inc(v_fst_865_);
lean_dec(v_b_856_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_900_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v_a_874_; uint8_t v___x_875_; 
v_a_874_ = lean_array_uget_borrowed(v_as_853_, v_i_855_);
lean_inc_ref(v_val_852_);
v___x_875_ = l_Lean_ReadRecord_isUnder(v_val_852_, v_a_874_);
if (v___x_875_ == 0)
{
goto v___jp_870_;
}
else
{
uint8_t v___x_876_; 
v___x_876_ = lean_string_dec_eq(v_a_874_, v_val_852_);
if (v___x_876_ == 0)
{
lean_object* v___x_877_; lean_object* v___y_879_; lean_object* v___x_882_; uint8_t v___x_883_; 
lean_del_object(v___x_868_);
lean_inc(v_a_874_);
v___x_877_ = lean_array_push(v_fst_865_, v_a_874_);
v___x_882_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__1));
v___x_883_ = lean_string_dec_eq(v_val_852_, v___x_882_);
if (v___x_883_ == 0)
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_884_ = lean_string_length(v_val_852_);
v___x_885_ = lean_unsigned_to_nat(1u);
v___x_886_ = lean_nat_add(v___x_884_, v___x_885_);
v___x_887_ = lean_unsigned_to_nat(0u);
v___x_888_ = lean_string_utf8_byte_size(v_a_874_);
lean_inc_n(v_a_874_, 2);
v___x_889_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_889_, 0, v_a_874_);
lean_ctor_set(v___x_889_, 1, v___x_887_);
lean_ctor_set(v___x_889_, 2, v___x_888_);
v___x_890_ = l_String_Slice_Pos_nextn(v___x_889_, v___x_887_, v___x_886_);
lean_dec_ref_known(v___x_889_, 3);
v___x_891_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_891_, 0, v_a_874_);
lean_ctor_set(v___x_891_, 1, v___x_890_);
lean_ctor_set(v___x_891_, 2, v___x_888_);
v___x_892_ = l_String_Slice_toString(v___x_891_);
lean_dec_ref_known(v___x_891_, 3);
v___y_879_ = v___x_892_;
goto v___jp_878_;
}
else
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_unsigned_to_nat(0u);
v___x_895_ = lean_string_utf8_byte_size(v_a_874_);
lean_inc_n(v_a_874_, 2);
v___x_896_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_896_, 0, v_a_874_);
lean_ctor_set(v___x_896_, 1, v___x_894_);
lean_ctor_set(v___x_896_, 2, v___x_895_);
v___x_897_ = l_String_Slice_Pos_nextn(v___x_896_, v___x_894_, v___x_893_);
lean_dec_ref_known(v___x_896_, 3);
v___x_898_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_898_, 0, v_a_874_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
lean_ctor_set(v___x_898_, 2, v___x_895_);
v___x_899_ = l_String_Slice_toString(v___x_898_);
lean_dec_ref_known(v___x_898_, 3);
v___y_879_ = v___x_899_;
goto v___jp_878_;
}
v___jp_878_:
{
lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_880_ = lean_array_push(v_snd_866_, v___y_879_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_877_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v_a_859_ = v___x_881_;
goto v___jp_858_;
}
}
else
{
goto v___jp_870_;
}
}
v___jp_870_:
{
lean_object* v___x_872_; 
if (v_isShared_869_ == 0)
{
v___x_872_ = v___x_868_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_fst_865_);
lean_ctor_set(v_reuseFailAlloc_873_, 1, v_snd_866_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
v_a_859_ = v___x_872_;
goto v___jp_858_;
}
}
}
}
v___jp_858_:
{
size_t v___x_860_; size_t v___x_861_; 
v___x_860_ = ((size_t)1ULL);
v___x_861_ = lean_usize_add(v_i_855_, v___x_860_);
v_i_855_ = v___x_861_;
v_b_856_ = v_a_859_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0___boxed(lean_object* v_val_901_, lean_object* v_as_902_, lean_object* v_sz_903_, lean_object* v_i_904_, lean_object* v_b_905_, lean_object* v___y_906_){
_start:
{
size_t v_sz_boxed_907_; size_t v_i_boxed_908_; lean_object* v_res_909_; 
v_sz_boxed_907_ = lean_unbox_usize(v_sz_903_);
lean_dec(v_sz_903_);
v_i_boxed_908_ = lean_unbox_usize(v_i_904_);
lean_dec(v_i_904_);
v_res_909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(v_val_901_, v_as_902_, v_sz_boxed_907_, v_i_boxed_908_, v_b_905_);
lean_dec_ref(v_as_902_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(lean_object* v_as_910_, size_t v_i_911_, size_t v_stop_912_, lean_object* v_b_913_){
_start:
{
lean_object* v___y_915_; uint8_t v___x_919_; 
v___x_919_ = lean_usize_dec_eq(v_i_911_, v_stop_912_);
if (v___x_919_ == 0)
{
lean_object* v___x_920_; lean_object* v_snd_921_; 
v___x_920_ = lean_array_uget_borrowed(v_as_910_, v_i_911_);
v_snd_921_ = lean_ctor_get(v___x_920_, 1);
if (lean_obj_tag(v_snd_921_) == 0)
{
v___y_915_ = v_b_913_;
goto v___jp_914_;
}
else
{
lean_object* v_fst_922_; lean_object* v___x_923_; lean_object* v___x_924_; 
v_fst_922_ = lean_ctor_get(v___x_920_, 0);
v___x_923_ = lean_box(0);
lean_inc(v_fst_922_);
v___x_924_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_913_, v_fst_922_, v___x_923_);
v___y_915_ = v___x_924_;
goto v___jp_914_;
}
}
else
{
return v_b_913_;
}
v___jp_914_:
{
size_t v___x_916_; size_t v___x_917_; 
v___x_916_ = ((size_t)1ULL);
v___x_917_ = lean_usize_add(v_i_911_, v___x_916_);
v_i_911_ = v___x_917_;
v_b_913_ = v___y_915_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1___boxed(lean_object* v_as_925_, lean_object* v_i_926_, lean_object* v_stop_927_, lean_object* v_b_928_){
_start:
{
size_t v_i_boxed_929_; size_t v_stop_boxed_930_; lean_object* v_res_931_; 
v_i_boxed_929_ = lean_unbox_usize(v_i_926_);
lean_dec(v_i_926_);
v_stop_boxed_930_ = lean_unbox_usize(v_stop_927_);
lean_dec(v_stop_927_);
v_res_931_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(v_as_925_, v_i_boxed_929_, v_stop_boxed_930_, v_b_928_);
lean_dec_ref(v_as_925_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf(lean_object* v_sysroot_934_, lean_object* v_reals_935_){
_start:
{
lean_object* v___x_937_; lean_object* v___x_938_; uint8_t v___x_942_; 
v___x_937_ = lean_array_get_size(v_reals_935_);
v___x_938_ = lean_unsigned_to_nat(0u);
v___x_942_ = lean_nat_dec_eq(v___x_937_, v___x_938_);
if (v___x_942_ == 0)
{
lean_object* v___x_943_; 
lean_inc_ref(v_sysroot_934_);
v___x_943_ = lean_io_realpath(v_sysroot_934_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_945_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
lean_inc(v_a_944_);
lean_dec_ref_known(v___x_943_, 1);
v___x_945_ = l_Lean_ReadRecord_normalizePath(v_a_944_);
if (lean_obj_tag(v___x_945_) == 1)
{
lean_object* v_val_946_; lean_object* v___x_947_; size_t v_sz_948_; size_t v___x_949_; lean_object* v___x_950_; 
v_val_946_ = lean_ctor_get(v___x_945_, 0);
lean_inc(v_val_946_);
lean_dec_ref_known(v___x_945_, 1);
v___x_947_ = ((lean_object*)(l_Lean_ReadRecord_listedOf___closed__0));
v_sz_948_ = lean_array_size(v_reals_935_);
v___x_949_ = ((size_t)0ULL);
v___x_950_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_listedOf_spec__0(v_val_946_, v_reals_935_, v_sz_948_, v___x_949_, v___x_947_);
if (lean_obj_tag(v___x_950_) == 0)
{
lean_object* v_a_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_996_; 
v_a_951_ = lean_ctor_get(v___x_950_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v___x_950_);
if (v_isSharedCheck_996_ == 0)
{
v___x_953_ = v___x_950_;
v_isShared_954_ = v_isSharedCheck_996_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_a_951_);
lean_dec(v___x_950_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_996_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v_fst_955_; lean_object* v_snd_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
v_fst_955_ = lean_ctor_get(v_a_951_, 0);
lean_inc(v_fst_955_);
v_snd_956_ = lean_ctor_get(v_a_951_, 1);
lean_inc(v_snd_956_);
lean_dec(v_a_951_);
v___x_957_ = lean_array_get_size(v_snd_956_);
v___x_958_ = lean_nat_dec_eq(v___x_957_, v___x_938_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
lean_del_object(v___x_953_);
v___x_959_ = l_Lean_Toolchain_manifestFile;
v___x_960_ = l_System_FilePath_join(v_sysroot_934_, v___x_959_);
v___x_961_ = lean_toolchain_manifest_exact(v___x_960_, v_snd_956_);
lean_dec(v_snd_956_);
lean_dec_ref(v___x_960_);
if (lean_obj_tag(v___x_961_) == 0)
{
lean_object* v_a_962_; lean_object* v___x_964_; uint8_t v_isShared_965_; uint8_t v_isSharedCheck_983_; 
v_a_962_ = lean_ctor_get(v___x_961_, 0);
v_isSharedCheck_983_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_983_ == 0)
{
v___x_964_ = v___x_961_;
v_isShared_965_ = v_isSharedCheck_983_;
goto v_resetjp_963_;
}
else
{
lean_inc(v_a_962_);
lean_dec(v___x_961_);
v___x_964_ = lean_box(0);
v_isShared_965_ = v_isSharedCheck_983_;
goto v_resetjp_963_;
}
v_resetjp_963_:
{
if (lean_obj_tag(v_a_962_) == 1)
{
lean_object* v_val_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; uint8_t v___x_970_; 
v_val_966_ = lean_ctor_get(v_a_962_, 0);
lean_inc(v_val_966_);
lean_dec_ref_known(v_a_962_, 1);
v___x_967_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_968_ = l_Array_zip___redArg(v_fst_955_, v_val_966_);
lean_dec(v_val_966_);
lean_dec(v_fst_955_);
v___x_969_ = lean_array_get_size(v___x_968_);
v___x_970_ = lean_nat_dec_lt(v___x_938_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_972_; 
lean_dec_ref(v___x_968_);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v___x_967_);
v___x_972_ = v___x_964_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_967_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
else
{
size_t v___x_974_; lean_object* v___x_975_; lean_object* v___x_977_; 
v___x_974_ = lean_usize_of_nat(v___x_969_);
v___x_975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_listedOf_spec__1(v___x_968_, v___x_949_, v___x_974_, v___x_967_);
lean_dec_ref(v___x_968_);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v___x_975_);
v___x_977_ = v___x_964_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v___x_975_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
}
else
{
lean_object* v___x_979_; lean_object* v___x_981_; 
lean_dec(v_a_962_);
lean_dec(v_fst_955_);
v___x_979_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v___x_979_);
v___x_981_ = v___x_964_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_979_);
v___x_981_ = v_reuseFailAlloc_982_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
return v___x_981_;
}
}
}
}
else
{
lean_object* v_a_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_991_; 
lean_dec(v_fst_955_);
v_a_984_ = lean_ctor_get(v___x_961_, 0);
v_isSharedCheck_991_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_991_ == 0)
{
v___x_986_ = v___x_961_;
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_a_984_);
lean_dec(v___x_961_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_989_; 
if (v_isShared_987_ == 0)
{
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_a_984_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
}
}
else
{
lean_object* v___x_992_; lean_object* v___x_994_; 
lean_dec(v_snd_956_);
lean_dec(v_fst_955_);
lean_dec_ref(v_sysroot_934_);
v___x_992_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 0, v___x_992_);
v___x_994_ = v___x_953_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v___x_992_);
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
lean_object* v_a_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1004_; 
lean_dec_ref(v_sysroot_934_);
v_a_997_ = lean_ctor_get(v___x_950_, 0);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_950_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_999_ = v___x_950_;
v_isShared_1000_ = v_isSharedCheck_1004_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_a_997_);
lean_dec(v___x_950_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1004_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1002_; 
if (v_isShared_1000_ == 0)
{
v___x_1002_ = v___x_999_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v_a_997_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
}
}
else
{
lean_dec(v___x_945_);
lean_dec_ref(v_sysroot_934_);
goto v___jp_939_;
}
}
else
{
lean_dec_ref_known(v___x_943_, 1);
lean_dec_ref(v_sysroot_934_);
goto v___jp_939_;
}
}
else
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_dec_ref(v_sysroot_934_);
v___x_1005_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_1006_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
return v___x_1006_;
}
v___jp_939_:
{
lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_940_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_941_, 0, v___x_940_);
return v___x_941_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_listedOf___boxed(lean_object* v_sysroot_1007_, lean_object* v_reals_1008_, lean_object* v_a_1009_){
_start:
{
lean_object* v_res_1010_; 
v_res_1010_ = l_Lean_ReadRecord_listedOf(v_sysroot_1007_, v_reals_1008_);
lean_dec_ref(v_reals_1008_);
return v_res_1010_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded___lam__0(uint8_t v___x_1011_, uint8_t v___x_1012_, lean_object* v_entry_1013_, lean_object* v_00___1014_){
_start:
{
lean_object* v___y_1016_; lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1020_ = lean_unsigned_to_nat(4u);
v___x_1021_ = lean_array_get_size(v_entry_1013_);
v___x_1022_ = lean_nat_dec_lt(v___x_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; 
v___x_1023_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1016_ = v___x_1023_;
goto v___jp_1015_;
}
else
{
lean_object* v___x_1024_; 
v___x_1024_ = lean_array_fget_borrowed(v_entry_1013_, v___x_1020_);
v___y_1016_ = v___x_1024_;
goto v___jp_1015_;
}
v___jp_1015_:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; uint8_t v___x_1019_; 
v___x_1017_ = lean_string_utf8_byte_size(v___y_1016_);
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = lean_nat_dec_eq(v___x_1017_, v___x_1018_);
if (v___x_1019_ == 0)
{
return v___x_1011_;
}
else
{
return v___x_1012_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___lam__0___boxed(lean_object* v___x_1025_, lean_object* v___x_1026_, lean_object* v_entry_1027_, lean_object* v_00___1028_){
_start:
{
uint8_t v___x_1148__boxed_1029_; uint8_t v___x_1149__boxed_1030_; uint8_t v_res_1031_; lean_object* v_r_1032_; 
v___x_1148__boxed_1029_ = lean_unbox(v___x_1025_);
v___x_1149__boxed_1030_ = lean_unbox(v___x_1026_);
v_res_1031_ = l_Lean_ReadRecord_keyedAsHanded___lam__0(v___x_1148__boxed_1029_, v___x_1149__boxed_1030_, v_entry_1027_, v_00___1028_);
lean_dec_ref(v_entry_1027_);
v_r_1032_ = lean_box(v_res_1031_);
return v_r_1032_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(lean_object* v_m_1033_, lean_object* v_a_1034_){
_start:
{
lean_object* v_buckets_1035_; lean_object* v___x_1036_; uint64_t v___x_1037_; uint64_t v___x_1038_; uint64_t v___x_1039_; uint64_t v_fold_1040_; uint64_t v___x_1041_; uint64_t v___x_1042_; uint64_t v___x_1043_; size_t v___x_1044_; size_t v___x_1045_; size_t v___x_1046_; size_t v___x_1047_; size_t v___x_1048_; lean_object* v___x_1049_; uint8_t v___x_1050_; 
v_buckets_1035_ = lean_ctor_get(v_m_1033_, 1);
v___x_1036_ = lean_array_get_size(v_buckets_1035_);
v___x_1037_ = lean_string_hash(v_a_1034_);
v___x_1038_ = 32ULL;
v___x_1039_ = lean_uint64_shift_right(v___x_1037_, v___x_1038_);
v_fold_1040_ = lean_uint64_xor(v___x_1037_, v___x_1039_);
v___x_1041_ = 16ULL;
v___x_1042_ = lean_uint64_shift_right(v_fold_1040_, v___x_1041_);
v___x_1043_ = lean_uint64_xor(v_fold_1040_, v___x_1042_);
v___x_1044_ = lean_uint64_to_usize(v___x_1043_);
v___x_1045_ = lean_usize_of_nat(v___x_1036_);
v___x_1046_ = ((size_t)1ULL);
v___x_1047_ = lean_usize_sub(v___x_1045_, v___x_1046_);
v___x_1048_ = lean_usize_land(v___x_1044_, v___x_1047_);
v___x_1049_ = lean_array_uget_borrowed(v_buckets_1035_, v___x_1048_);
v___x_1050_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0_spec__0___redArg(v_a_1034_, v___x_1049_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg___boxed(lean_object* v_m_1051_, lean_object* v_a_1052_){
_start:
{
uint8_t v_res_1053_; lean_object* v_r_1054_; 
v_res_1053_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_m_1051_, v_a_1052_);
lean_dec_ref(v_a_1052_);
lean_dec_ref(v_m_1051_);
v_r_1054_ = lean_box(v_res_1053_);
return v_r_1054_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_keyedAsHanded(lean_object* v_handed_1059_, lean_object* v_entry_1060_){
_start:
{
uint8_t v___y_1062_; lean_object* v___y_1063_; uint8_t v___y_1068_; uint8_t v___y_1075_; uint8_t v___y_1076_; lean_object* v___y_1078_; uint8_t v___y_1079_; lean_object* v___y_1080_; uint8_t v___y_1109_; uint8_t v___y_1110_; lean_object* v___y_1111_; uint8_t v___y_1123_; lean_object* v___y_1124_; lean_object* v___y_1135_; lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
v___x_1144_ = lean_unsigned_to_nat(2u);
v___x_1145_ = lean_array_get_size(v_entry_1060_);
v___x_1146_ = lean_nat_dec_lt(v___x_1144_, v___x_1145_);
if (v___x_1146_ == 0)
{
lean_object* v___x_1147_; 
v___x_1147_ = lean_box(0);
v___y_1135_ = v___x_1147_;
goto v___jp_1134_;
}
else
{
lean_object* v___x_1148_; lean_object* v___x_1149_; 
v___x_1148_ = lean_array_fget_borrowed(v_entry_1060_, v___x_1144_);
lean_inc(v___x_1148_);
v___x_1149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1149_, 0, v___x_1148_);
v___y_1135_ = v___x_1149_;
goto v___jp_1134_;
}
v___jp_1061_:
{
lean_object* v___x_1064_; 
v___x_1064_ = l_Lean_ReadRecord_normalizePath(v___y_1063_);
if (lean_obj_tag(v___x_1064_) == 0)
{
return v___y_1062_;
}
else
{
lean_object* v_val_1065_; uint8_t v___x_1066_; 
v_val_1065_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_val_1065_);
lean_dec_ref_known(v___x_1064_, 1);
v___x_1066_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_handed_1059_, v_val_1065_);
lean_dec(v_val_1065_);
return v___x_1066_;
}
}
v___jp_1067_:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; uint8_t v___x_1071_; 
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1070_ = lean_array_get_size(v_entry_1060_);
v___x_1071_ = lean_nat_dec_lt(v___x_1069_, v___x_1070_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; 
lean_dec_ref(v_entry_1060_);
v___x_1072_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1062_ = v___y_1068_;
v___y_1063_ = v___x_1072_;
goto v___jp_1061_;
}
else
{
lean_object* v___x_1073_; 
v___x_1073_ = lean_array_fget(v_entry_1060_, v___x_1069_);
lean_dec_ref(v_entry_1060_);
v___y_1062_ = v___y_1068_;
v___y_1063_ = v___x_1073_;
goto v___jp_1061_;
}
}
v___jp_1074_:
{
if (v___y_1076_ == 0)
{
lean_dec_ref(v_entry_1060_);
return v___y_1076_;
}
else
{
v___y_1068_ = v___y_1075_;
goto v___jp_1067_;
}
}
v___jp_1077_:
{
lean_object* v___x_1081_; uint8_t v___x_1082_; 
v___x_1081_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__0));
v___x_1082_ = lean_string_dec_eq(v___y_1080_, v___x_1081_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; uint8_t v___x_1084_; 
v___x_1083_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__1));
v___x_1084_ = lean_string_dec_eq(v___y_1080_, v___x_1083_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; uint8_t v___x_1086_; 
v___x_1085_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__2));
v___x_1086_ = lean_string_dec_eq(v___y_1080_, v___x_1085_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; uint8_t v___x_1088_; 
v___x_1087_ = ((lean_object*)(l_Lean_ReadRecord_keyedAsHanded___closed__0));
v___x_1088_ = lean_string_dec_eq(v___y_1080_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; uint8_t v___x_1090_; 
v___x_1089_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__3));
v___x_1090_ = lean_string_dec_eq(v___y_1080_, v___x_1089_);
if (v___x_1090_ == 0)
{
lean_object* v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps___closed__4));
v___x_1092_ = lean_string_dec_eq(v___y_1080_, v___x_1091_);
lean_dec_ref(v___y_1080_);
if (v___x_1092_ == 0)
{
lean_dec_ref(v___y_1078_);
lean_dec_ref(v_entry_1060_);
return v___x_1092_;
}
else
{
lean_object* v___x_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1093_ = lean_box(0);
v___x_1094_ = lean_apply_1(v___y_1078_, v___x_1093_);
v___x_1095_ = lean_unbox(v___x_1094_);
v___y_1075_ = v___y_1079_;
v___y_1076_ = v___x_1095_;
goto v___jp_1074_;
}
}
else
{
lean_object* v___x_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
lean_dec_ref(v___y_1080_);
v___x_1096_ = lean_box(0);
v___x_1097_ = lean_apply_1(v___y_1078_, v___x_1096_);
v___x_1098_ = lean_unbox(v___x_1097_);
v___y_1075_ = v___y_1079_;
v___y_1076_ = v___x_1098_;
goto v___jp_1074_;
}
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
lean_dec_ref(v___y_1080_);
v___x_1099_ = lean_box(0);
v___x_1100_ = lean_apply_1(v___y_1078_, v___x_1099_);
v___x_1101_ = lean_unbox(v___x_1100_);
v___y_1075_ = v___y_1079_;
v___y_1076_ = v___x_1101_;
goto v___jp_1074_;
}
}
else
{
lean_object* v___x_1102_; lean_object* v___x_1103_; uint8_t v___x_1104_; 
lean_dec_ref(v___y_1080_);
v___x_1102_ = lean_box(0);
v___x_1103_ = lean_apply_1(v___y_1078_, v___x_1102_);
v___x_1104_ = lean_unbox(v___x_1103_);
v___y_1075_ = v___y_1079_;
v___y_1076_ = v___x_1104_;
goto v___jp_1074_;
}
}
else
{
lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
lean_dec_ref(v___y_1080_);
v___x_1105_ = lean_box(0);
v___x_1106_ = lean_apply_1(v___y_1078_, v___x_1105_);
v___x_1107_ = lean_unbox(v___x_1106_);
v___y_1075_ = v___y_1079_;
v___y_1076_ = v___x_1107_;
goto v___jp_1074_;
}
}
else
{
lean_dec_ref(v___y_1080_);
lean_dec_ref(v___y_1078_);
v___y_1068_ = v___y_1079_;
goto v___jp_1067_;
}
}
v___jp_1108_:
{
lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1112_ = ((lean_object*)(l_Lean_ReadRecord_keyedAsHanded___closed__2));
v___x_1113_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1111_, v___x_1112_);
lean_dec(v___y_1111_);
if (v___x_1113_ == 0)
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___f_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; 
v___x_1114_ = lean_box(v___y_1109_);
v___x_1115_ = lean_box(v___x_1113_);
lean_inc_ref(v_entry_1060_);
v___f_1116_ = lean_alloc_closure((void*)(l_Lean_ReadRecord_keyedAsHanded___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1116_, 0, v___x_1114_);
lean_closure_set(v___f_1116_, 1, v___x_1115_);
lean_closure_set(v___f_1116_, 2, v_entry_1060_);
v___x_1117_ = lean_unsigned_to_nat(1u);
v___x_1118_ = lean_array_get_size(v_entry_1060_);
v___x_1119_ = lean_nat_dec_lt(v___x_1117_, v___x_1118_);
if (v___x_1119_ == 0)
{
lean_object* v___x_1120_; 
v___x_1120_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1078_ = v___f_1116_;
v___y_1079_ = v___x_1113_;
v___y_1080_ = v___x_1120_;
goto v___jp_1077_;
}
else
{
lean_object* v___x_1121_; 
v___x_1121_ = lean_array_fget_borrowed(v_entry_1060_, v___x_1117_);
lean_inc(v___x_1121_);
v___y_1078_ = v___f_1116_;
v___y_1079_ = v___x_1113_;
v___y_1080_ = v___x_1121_;
goto v___jp_1077_;
}
}
else
{
lean_dec_ref(v_entry_1060_);
return v___y_1110_;
}
}
v___jp_1122_:
{
lean_object* v___x_1125_; uint8_t v___x_1126_; 
v___x_1125_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_1126_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1124_, v___x_1125_);
lean_dec(v___y_1124_);
if (v___x_1126_ == 0)
{
lean_object* v___x_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1127_ = lean_unsigned_to_nat(7u);
v___x_1128_ = lean_array_get_size(v_entry_1060_);
v___x_1129_ = lean_nat_dec_lt(v___x_1127_, v___x_1128_);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; 
v___x_1130_ = lean_box(0);
v___y_1109_ = v___y_1123_;
v___y_1110_ = v___x_1126_;
v___y_1111_ = v___x_1130_;
goto v___jp_1108_;
}
else
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = lean_array_fget_borrowed(v_entry_1060_, v___x_1127_);
lean_inc(v___x_1131_);
v___x_1132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1132_, 0, v___x_1131_);
v___y_1109_ = v___y_1123_;
v___y_1110_ = v___x_1126_;
v___y_1111_ = v___x_1132_;
goto v___jp_1108_;
}
}
else
{
uint8_t v___x_1133_; 
lean_dec_ref(v_entry_1060_);
v___x_1133_ = 0;
return v___x_1133_;
}
}
v___jp_1134_:
{
lean_object* v___x_1136_; uint8_t v___x_1137_; 
v___x_1136_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__4));
v___x_1137_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___y_1135_, v___x_1136_);
lean_dec(v___y_1135_);
if (v___x_1137_ == 0)
{
lean_dec_ref(v_entry_1060_);
return v___x_1137_;
}
else
{
lean_object* v___x_1138_; lean_object* v___x_1139_; uint8_t v___x_1140_; 
v___x_1138_ = lean_unsigned_to_nat(6u);
v___x_1139_ = lean_array_get_size(v_entry_1060_);
v___x_1140_ = lean_nat_dec_lt(v___x_1138_, v___x_1139_);
if (v___x_1140_ == 0)
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_box(0);
v___y_1123_ = v___x_1137_;
v___y_1124_ = v___x_1141_;
goto v___jp_1122_;
}
else
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1142_ = lean_array_fget_borrowed(v_entry_1060_, v___x_1138_);
lean_inc(v___x_1142_);
v___x_1143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1142_);
v___y_1123_ = v___x_1137_;
v___y_1124_ = v___x_1143_;
goto v___jp_1122_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_keyedAsHanded___boxed(lean_object* v_handed_1150_, lean_object* v_entry_1151_){
_start:
{
uint8_t v_res_1152_; lean_object* v_r_1153_; 
v_res_1152_ = l_Lean_ReadRecord_keyedAsHanded(v_handed_1150_, v_entry_1151_);
lean_dec_ref(v_handed_1150_);
v_r_1153_ = lean_box(v_res_1152_);
return v_r_1153_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0(lean_object* v_00_u03b2_1154_, lean_object* v_m_1155_, lean_object* v_a_1156_){
_start:
{
uint8_t v___x_1157_; 
v___x_1157_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_m_1155_, v_a_1156_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___boxed(lean_object* v_00_u03b2_1158_, lean_object* v_m_1159_, lean_object* v_a_1160_){
_start:
{
uint8_t v_res_1161_; lean_object* v_r_1162_; 
v_res_1161_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0(v_00_u03b2_1158_, v_m_1159_, v_a_1160_);
lean_dec_ref(v_a_1160_);
lean_dec_ref(v_m_1159_);
v_r_1162_ = lean_box(v_res_1161_);
return v_r_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl(uint8_t v_x_1163_){
_start:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1164_ = lean_box(v_x_1163_);
v___x_1165_ = lean_obj_tag_nat(v___x_1164_);
lean_dec(v___x_1164_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorIdx___impl___boxed(lean_object* v_x_1166_){
_start:
{
uint8_t v_x_4__boxed_1167_; lean_object* v_res_1168_; 
v_x_4__boxed_1167_ = lean_unbox(v_x_1166_);
v_res_1168_ = l_Lean_ReadRecord_Plant_ctorIdx___impl(v_x_4__boxed_1167_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg(lean_object* v_k_1169_){
_start:
{
lean_inc(v_k_1169_);
return v_k_1169_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___redArg___boxed(lean_object* v_k_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l_Lean_ReadRecord_Plant_ctorElim___redArg(v_k_1170_);
lean_dec(v_k_1170_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim(lean_object* v_motive_1172_, lean_object* v_ctorIdx_1173_, uint8_t v_t_1174_, lean_object* v_h_1175_, lean_object* v_k_1176_){
_start:
{
lean_inc(v_k_1176_);
return v_k_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ctorElim___boxed(lean_object* v_motive_1177_, lean_object* v_ctorIdx_1178_, lean_object* v_t_1179_, lean_object* v_h_1180_, lean_object* v_k_1181_){
_start:
{
uint8_t v_t_boxed_1182_; lean_object* v_res_1183_; 
v_t_boxed_1182_ = lean_unbox(v_t_1179_);
v_res_1183_ = l_Lean_ReadRecord_Plant_ctorElim(v_motive_1177_, v_ctorIdx_1178_, v_t_boxed_1182_, v_h_1180_, v_k_1181_);
lean_dec(v_k_1181_);
lean_dec(v_ctorIdx_1178_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg(lean_object* v_none_1184_){
_start:
{
lean_inc(v_none_1184_);
return v_none_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___redArg___boxed(lean_object* v_none_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l_Lean_ReadRecord_Plant_none_elim___redArg(v_none_1185_);
lean_dec(v_none_1185_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim(lean_object* v_motive_1187_, uint8_t v_t_1188_, lean_object* v_h_1189_, lean_object* v_none_1190_){
_start:
{
lean_inc(v_none_1190_);
return v_none_1190_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_none_elim___boxed(lean_object* v_motive_1191_, lean_object* v_t_1192_, lean_object* v_h_1193_, lean_object* v_none_1194_){
_start:
{
uint8_t v_t_boxed_1195_; lean_object* v_res_1196_; 
v_t_boxed_1195_ = lean_unbox(v_t_1192_);
v_res_1196_ = l_Lean_ReadRecord_Plant_none_elim(v_motive_1191_, v_t_boxed_1195_, v_h_1193_, v_none_1194_);
lean_dec(v_none_1194_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg(lean_object* v_toolchain_1197_){
_start:
{
lean_inc(v_toolchain_1197_);
return v_toolchain_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___redArg___boxed(lean_object* v_toolchain_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Lean_ReadRecord_Plant_toolchain_elim___redArg(v_toolchain_1198_);
lean_dec(v_toolchain_1198_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim(lean_object* v_motive_1200_, uint8_t v_t_1201_, lean_object* v_h_1202_, lean_object* v_toolchain_1203_){
_start:
{
lean_inc(v_toolchain_1203_);
return v_toolchain_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_toolchain_elim___boxed(lean_object* v_motive_1204_, lean_object* v_t_1205_, lean_object* v_h_1206_, lean_object* v_toolchain_1207_){
_start:
{
uint8_t v_t_boxed_1208_; lean_object* v_res_1209_; 
v_t_boxed_1208_ = lean_unbox(v_t_1205_);
v_res_1209_ = l_Lean_ReadRecord_Plant_toolchain_elim(v_motive_1204_, v_t_boxed_1208_, v_h_1206_, v_toolchain_1207_);
lean_dec(v_toolchain_1207_);
return v_res_1209_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg(lean_object* v_prefix_1210_){
_start:
{
lean_inc(v_prefix_1210_);
return v_prefix_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___redArg___boxed(lean_object* v_prefix_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l_Lean_ReadRecord_Plant_prefix_elim___redArg(v_prefix_1211_);
lean_dec(v_prefix_1211_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim(lean_object* v_motive_1213_, uint8_t v_t_1214_, lean_object* v_h_1215_, lean_object* v_prefix_1216_){
_start:
{
lean_inc(v_prefix_1216_);
return v_prefix_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_prefix_elim___boxed(lean_object* v_motive_1217_, lean_object* v_t_1218_, lean_object* v_h_1219_, lean_object* v_prefix_1220_){
_start:
{
uint8_t v_t_boxed_1221_; lean_object* v_res_1222_; 
v_t_boxed_1221_ = lean_unbox(v_t_1218_);
v_res_1222_ = l_Lean_ReadRecord_Plant_prefix_elim(v_motive_1217_, v_t_boxed_1221_, v_h_1219_, v_prefix_1220_);
lean_dec(v_prefix_1220_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg(lean_object* v_root_1223_){
_start:
{
lean_inc(v_root_1223_);
return v_root_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___redArg___boxed(lean_object* v_root_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = l_Lean_ReadRecord_Plant_root_elim___redArg(v_root_1224_);
lean_dec(v_root_1224_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim(lean_object* v_motive_1226_, uint8_t v_t_1227_, lean_object* v_h_1228_, lean_object* v_root_1229_){
_start:
{
lean_inc(v_root_1229_);
return v_root_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_root_elim___boxed(lean_object* v_motive_1230_, lean_object* v_t_1231_, lean_object* v_h_1232_, lean_object* v_root_1233_){
_start:
{
uint8_t v_t_boxed_1234_; lean_object* v_res_1235_; 
v_t_boxed_1234_ = lean_unbox(v_t_1231_);
v_res_1235_ = l_Lean_ReadRecord_Plant_root_elim(v_motive_1230_, v_t_boxed_1234_, v_h_1232_, v_root_1233_);
lean_dec(v_root_1233_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg(lean_object* v_handedLocal_1236_){
_start:
{
lean_inc(v_handedLocal_1236_);
return v_handedLocal_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___redArg___boxed(lean_object* v_handedLocal_1237_){
_start:
{
lean_object* v_res_1238_; 
v_res_1238_ = l_Lean_ReadRecord_Plant_handedLocal_elim___redArg(v_handedLocal_1237_);
lean_dec(v_handedLocal_1237_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim(lean_object* v_motive_1239_, uint8_t v_t_1240_, lean_object* v_h_1241_, lean_object* v_handedLocal_1242_){
_start:
{
lean_inc(v_handedLocal_1242_);
return v_handedLocal_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_handedLocal_elim___boxed(lean_object* v_motive_1243_, lean_object* v_t_1244_, lean_object* v_h_1245_, lean_object* v_handedLocal_1246_){
_start:
{
uint8_t v_t_boxed_1247_; lean_object* v_res_1248_; 
v_t_boxed_1247_ = lean_unbox(v_t_1244_);
v_res_1248_ = l_Lean_ReadRecord_Plant_handedLocal_elim(v_motive_1243_, v_t_boxed_1247_, v_h_1245_, v_handedLocal_1246_);
lean_dec(v_handedLocal_1246_);
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg(lean_object* v_atOnce_1249_){
_start:
{
lean_inc(v_atOnce_1249_);
return v_atOnce_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___redArg___boxed(lean_object* v_atOnce_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Lean_ReadRecord_Plant_atOnce_elim___redArg(v_atOnce_1250_);
lean_dec(v_atOnce_1250_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim(lean_object* v_motive_1252_, uint8_t v_t_1253_, lean_object* v_h_1254_, lean_object* v_atOnce_1255_){
_start:
{
lean_inc(v_atOnce_1255_);
return v_atOnce_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_atOnce_elim___boxed(lean_object* v_motive_1256_, lean_object* v_t_1257_, lean_object* v_h_1258_, lean_object* v_atOnce_1259_){
_start:
{
uint8_t v_t_boxed_1260_; lean_object* v_res_1261_; 
v_t_boxed_1260_ = lean_unbox(v_t_1257_);
v_res_1261_ = l_Lean_ReadRecord_Plant_atOnce_elim(v_motive_1256_, v_t_boxed_1260_, v_h_1258_, v_atOnce_1259_);
lean_dec(v_atOnce_1259_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg(lean_object* v_expectAny_1262_){
_start:
{
lean_inc(v_expectAny_1262_);
return v_expectAny_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___redArg___boxed(lean_object* v_expectAny_1263_){
_start:
{
lean_object* v_res_1264_; 
v_res_1264_ = l_Lean_ReadRecord_Plant_expectAny_elim___redArg(v_expectAny_1263_);
lean_dec(v_expectAny_1263_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim(lean_object* v_motive_1265_, uint8_t v_t_1266_, lean_object* v_h_1267_, lean_object* v_expectAny_1268_){
_start:
{
lean_inc(v_expectAny_1268_);
return v_expectAny_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_expectAny_elim___boxed(lean_object* v_motive_1269_, lean_object* v_t_1270_, lean_object* v_h_1271_, lean_object* v_expectAny_1272_){
_start:
{
uint8_t v_t_boxed_1273_; lean_object* v_res_1274_; 
v_t_boxed_1273_ = lean_unbox(v_t_1270_);
v_res_1274_ = l_Lean_ReadRecord_Plant_expectAny_elim(v_motive_1269_, v_t_boxed_1273_, v_h_1271_, v_expectAny_1272_);
lean_dec(v_expectAny_1272_);
return v_res_1274_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_instBEqPlant_beq(uint8_t v_x_1275_, uint8_t v_y_1276_){
_start:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; uint8_t v___x_1281_; 
v___x_1277_ = lean_box(v_x_1275_);
v___x_1278_ = lean_obj_tag_nat(v___x_1277_);
lean_dec(v___x_1277_);
v___x_1279_ = lean_box(v_y_1276_);
v___x_1280_ = lean_obj_tag_nat(v___x_1279_);
lean_dec(v___x_1279_);
v___x_1281_ = lean_nat_dec_eq(v___x_1278_, v___x_1280_);
return v___x_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_instBEqPlant_beq___boxed(lean_object* v_x_1282_, lean_object* v_y_1283_){
_start:
{
uint8_t v_x_24__boxed_1284_; uint8_t v_y_25__boxed_1285_; uint8_t v_res_1286_; lean_object* v_r_1287_; 
v_x_24__boxed_1284_ = lean_unbox(v_x_1282_);
v_y_25__boxed_1285_ = lean_unbox(v_y_1283_);
v_res_1286_ = l_Lean_ReadRecord_instBEqPlant_beq(v_x_24__boxed_1284_, v_y_25__boxed_1285_);
v_r_1287_ = lean_box(v_res_1286_);
return v_r_1287_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReadRecord_Plant_ofEnv(lean_object* v_v_1296_){
_start:
{
if (lean_obj_tag(v_v_1296_) == 1)
{
lean_object* v_val_1297_; lean_object* v___x_1298_; uint8_t v___x_1299_; 
v_val_1297_ = lean_ctor_get(v_v_1296_, 0);
v___x_1298_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__0));
v___x_1299_ = lean_string_dec_eq(v_val_1297_, v___x_1298_);
if (v___x_1299_ == 0)
{
lean_object* v___x_1300_; uint8_t v___x_1301_; 
v___x_1300_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__1));
v___x_1301_ = lean_string_dec_eq(v_val_1297_, v___x_1300_);
if (v___x_1301_ == 0)
{
lean_object* v___x_1302_; uint8_t v___x_1303_; 
v___x_1302_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__2));
v___x_1303_ = lean_string_dec_eq(v_val_1297_, v___x_1302_);
if (v___x_1303_ == 0)
{
lean_object* v___x_1304_; uint8_t v___x_1305_; 
v___x_1304_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__3));
v___x_1305_ = lean_string_dec_eq(v_val_1297_, v___x_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1306_; uint8_t v___x_1307_; 
v___x_1306_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__4));
v___x_1307_ = lean_string_dec_eq(v_val_1297_, v___x_1306_);
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; uint8_t v___x_1309_; 
v___x_1308_ = ((lean_object*)(l_Lean_ReadRecord_Plant_ofEnv___closed__5));
v___x_1309_ = lean_string_dec_eq(v_val_1297_, v___x_1308_);
if (v___x_1309_ == 0)
{
uint8_t v___x_1310_; 
v___x_1310_ = 0;
return v___x_1310_;
}
else
{
uint8_t v___x_1311_; 
v___x_1311_ = 6;
return v___x_1311_;
}
}
else
{
uint8_t v___x_1312_; 
v___x_1312_ = 5;
return v___x_1312_;
}
}
else
{
uint8_t v___x_1313_; 
v___x_1313_ = 4;
return v___x_1313_;
}
}
else
{
uint8_t v___x_1314_; 
v___x_1314_ = 3;
return v___x_1314_;
}
}
else
{
uint8_t v___x_1315_; 
v___x_1315_ = 2;
return v___x_1315_;
}
}
else
{
uint8_t v___x_1316_; 
v___x_1316_ = 1;
return v___x_1316_;
}
}
else
{
uint8_t v___x_1317_; 
v___x_1317_ = 0;
return v___x_1317_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_Plant_ofEnv___boxed(lean_object* v_v_1318_){
_start:
{
uint8_t v_res_1319_; lean_object* v_r_1320_; 
v_res_1319_ = l_Lean_ReadRecord_Plant_ofEnv(v_v_1318_);
lean_dec(v_v_1318_);
v_r_1320_ = lean_box(v_res_1319_);
return v_r_1320_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(lean_object* v___y_1321_, lean_object* v_as_1322_, size_t v_i_1323_, size_t v_stop_1324_){
_start:
{
uint8_t v___x_1329_; 
v___x_1329_ = lean_usize_dec_eq(v_i_1323_, v_stop_1324_);
if (v___x_1329_ == 0)
{
lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; 
v___x_1330_ = lean_array_uget_borrowed(v_as_1322_, v_i_1323_);
v___x_1331_ = lean_string_utf8_byte_size(v___y_1321_);
v___x_1332_ = lean_string_utf8_byte_size(v___x_1330_);
v___x_1333_ = lean_nat_dec_le(v___x_1332_, v___x_1331_);
if (v___x_1333_ == 0)
{
goto v___jp_1325_;
}
else
{
lean_object* v___x_1334_; uint8_t v___x_1335_; 
v___x_1334_ = lean_unsigned_to_nat(0u);
v___x_1335_ = lean_string_memcmp(v___y_1321_, v___x_1330_, v___x_1334_, v___x_1334_, v___x_1332_);
if (v___x_1335_ == 0)
{
goto v___jp_1325_;
}
else
{
return v___x_1335_;
}
}
}
else
{
uint8_t v___x_1336_; 
v___x_1336_ = 0;
return v___x_1336_;
}
v___jp_1325_:
{
size_t v___x_1326_; size_t v___x_1327_; 
v___x_1326_ = ((size_t)1ULL);
v___x_1327_ = lean_usize_add(v_i_1323_, v___x_1326_);
v_i_1323_ = v___x_1327_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1___boxed(lean_object* v___y_1337_, lean_object* v_as_1338_, lean_object* v_i_1339_, lean_object* v_stop_1340_){
_start:
{
size_t v_i_boxed_1341_; size_t v_stop_boxed_1342_; uint8_t v_res_1343_; lean_object* v_r_1344_; 
v_i_boxed_1341_ = lean_unbox_usize(v_i_1339_);
lean_dec(v_i_1339_);
v_stop_boxed_1342_ = lean_unbox_usize(v_stop_1340_);
lean_dec(v_stop_1340_);
v_res_1343_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(v___y_1337_, v_as_1338_, v_i_boxed_1341_, v_stop_boxed_1342_);
lean_dec_ref(v_as_1338_);
lean_dec_ref(v___y_1337_);
v_r_1344_ = lean_box(v_res_1343_);
return v_r_1344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(lean_object* v___x_1345_, uint8_t v_plant_1346_, lean_object* v_a_1347_, lean_object* v_sysroot_1348_, lean_object* v_libDir_1349_, lean_object* v_listed_1350_, lean_object* v_handed_x3f_1351_, lean_object* v_as_1352_, size_t v_sz_1353_, size_t v_i_1354_, lean_object* v_b_1355_){
_start:
{
lean_object* v_a_1358_; uint8_t v___x_1362_; 
v___x_1362_ = lean_usize_dec_lt(v_i_1354_, v_sz_1353_);
if (v___x_1362_ == 0)
{
lean_object* v___x_1363_; 
lean_dec_ref(v_libDir_1349_);
lean_dec_ref(v_sysroot_1348_);
lean_dec(v___x_1345_);
v___x_1363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1363_, 0, v_b_1355_);
return v___x_1363_;
}
else
{
lean_object* v_a_1364_; lean_object* v_snd_1365_; lean_object* v_fst_1366_; lean_object* v_snd_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1450_; 
v_a_1364_ = lean_array_uget(v_as_1352_, v_i_1354_);
v_snd_1365_ = lean_ctor_get(v_b_1355_, 1);
lean_inc(v_snd_1365_);
v_fst_1366_ = lean_ctor_get(v_a_1364_, 0);
v_snd_1367_ = lean_ctor_get(v_a_1364_, 1);
v_isSharedCheck_1450_ = !lean_is_exclusive(v_a_1364_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1369_ = v_a_1364_;
v_isShared_1370_ = v_isSharedCheck_1450_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_snd_1367_);
lean_inc(v_fst_1366_);
lean_dec(v_a_1364_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1450_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v_fst_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1448_; 
v_fst_1371_ = lean_ctor_get(v_b_1355_, 0);
v_isSharedCheck_1448_ = !lean_is_exclusive(v_b_1355_);
if (v_isSharedCheck_1448_ == 0)
{
lean_object* v_unused_1449_; 
v_unused_1449_ = lean_ctor_get(v_b_1355_, 1);
lean_dec(v_unused_1449_);
v___x_1373_ = v_b_1355_;
v_isShared_1374_ = v_isSharedCheck_1448_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_fst_1371_);
lean_dec(v_b_1355_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1448_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v_fst_1375_; lean_object* v_snd_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1447_; 
v_fst_1375_ = lean_ctor_get(v_snd_1365_, 0);
v_snd_1376_ = lean_ctor_get(v_snd_1365_, 1);
v_isSharedCheck_1447_ = !lean_is_exclusive(v_snd_1365_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1378_ = v_snd_1365_;
v_isShared_1379_ = v_isSharedCheck_1447_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_snd_1376_);
lean_inc(v_fst_1375_);
lean_dec(v_snd_1365_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1447_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
uint8_t v___y_1389_; lean_object* v___y_1396_; uint8_t v___y_1397_; lean_object* v___x_1405_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; lean_object* v___y_1421_; lean_object* v___y_1438_; lean_object* v___x_1443_; uint8_t v___x_1444_; 
v___x_1405_ = lean_unsigned_to_nat(0u);
v___x_1443_ = lean_array_get_size(v_fst_1366_);
v___x_1444_ = lean_nat_dec_lt(v___x_1405_, v___x_1443_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; 
v___x_1445_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1438_ = v___x_1445_;
goto v___jp_1437_;
}
else
{
lean_object* v___x_1446_; 
v___x_1446_ = lean_array_fget_borrowed(v_fst_1366_, v___x_1405_);
lean_inc(v___x_1446_);
v___y_1438_ = v___x_1446_;
goto v___jp_1437_;
}
v___jp_1380_:
{
lean_object* v___x_1381_; lean_object* v___x_1383_; 
v___x_1381_ = lean_array_push(v_fst_1371_, v_fst_1366_);
if (v_isShared_1379_ == 0)
{
v___x_1383_ = v___x_1378_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_fst_1375_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_snd_1376_);
v___x_1383_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1385_; 
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 1, v___x_1383_);
lean_ctor_set(v___x_1373_, 0, v___x_1381_);
v___x_1385_ = v___x_1373_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v___x_1381_);
lean_ctor_set(v_reuseFailAlloc_1386_, 1, v___x_1383_);
v___x_1385_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
v_a_1358_ = v___x_1385_;
goto v___jp_1357_;
}
}
}
v___jp_1388_:
{
lean_object* v___x_1390_; lean_object* v___x_1392_; 
v___x_1390_ = lean_box(v___y_1389_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1390_);
lean_ctor_set(v___x_1369_, 0, v_fst_1375_);
v___x_1392_ = v___x_1369_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v_fst_1375_);
lean_ctor_set(v_reuseFailAlloc_1394_, 1, v___x_1390_);
v___x_1392_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
lean_object* v___x_1393_; 
v___x_1393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1393_, 0, v_fst_1371_);
lean_ctor_set(v___x_1393_, 1, v___x_1392_);
v_a_1358_ = v___x_1393_;
goto v___jp_1357_;
}
}
v___jp_1395_:
{
if (v___y_1397_ == 0)
{
lean_dec_ref(v___y_1396_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
lean_del_object(v___x_1378_);
lean_del_object(v___x_1373_);
lean_dec(v_fst_1366_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_dec_ref(v___y_1396_);
lean_dec(v_snd_1376_);
v___y_1389_ = v___y_1397_;
goto v___jp_1388_;
}
else
{
lean_object* v_val_1398_; lean_object* v___x_1399_; 
v_val_1398_ = lean_ctor_get(v___x_1345_, 0);
v___x_1399_ = l_Lean_ReadRecord_normalizePath(v___y_1396_);
if (lean_obj_tag(v___x_1399_) == 0)
{
lean_dec(v_snd_1376_);
v___y_1389_ = v___y_1397_;
goto v___jp_1388_;
}
else
{
lean_object* v_val_1400_; uint8_t v___x_1401_; 
v_val_1400_ = lean_ctor_get(v___x_1399_, 0);
lean_inc(v_val_1400_);
lean_dec_ref_known(v___x_1399_, 1);
lean_inc(v_val_1398_);
v___x_1401_ = l_Lean_ReadRecord_isUnder(v_val_1398_, v_val_1400_);
lean_dec(v_val_1400_);
if (v___x_1401_ == 0)
{
lean_dec(v_snd_1376_);
v___y_1389_ = v___y_1397_;
goto v___jp_1388_;
}
else
{
lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; 
lean_dec(v_fst_1375_);
lean_del_object(v___x_1369_);
v___x_1402_ = lean_box(v___y_1397_);
v___x_1403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1403_, 0, v___x_1402_);
lean_ctor_set(v___x_1403_, 1, v_snd_1376_);
v___x_1404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1404_, 0, v_fst_1371_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
v_a_1358_ = v___x_1404_;
goto v___jp_1357_;
}
}
}
}
}
v___jp_1406_:
{
uint8_t v___x_1410_; 
v___x_1410_ = l_Array_contains___at___00Lean_ReadRecord_toolchainLoad_spec__1(v___y_1408_, v___y_1409_);
lean_dec_ref(v___y_1409_);
if (v___x_1410_ == 0)
{
lean_dec_ref(v___y_1407_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1411_ = lean_unsigned_to_nat(2u);
v___x_1412_ = lean_mk_empty_array_with_capacity(v___x_1411_);
lean_inc_ref(v_sysroot_1348_);
v___x_1413_ = lean_array_push(v___x_1412_, v_sysroot_1348_);
lean_inc_ref(v_libDir_1349_);
v___x_1414_ = lean_array_push(v___x_1413_, v_libDir_1349_);
v___x_1415_ = lean_array_get_size(v___x_1414_);
v___x_1416_ = lean_nat_dec_lt(v___x_1405_, v___x_1415_);
if (v___x_1416_ == 0)
{
lean_dec_ref(v___x_1414_);
lean_dec_ref(v___y_1407_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
if (v___x_1416_ == 0)
{
lean_dec_ref(v___x_1414_);
lean_dec_ref(v___y_1407_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
size_t v___x_1417_; size_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1417_ = ((size_t)0ULL);
v___x_1418_ = lean_usize_of_nat(v___x_1415_);
v___x_1419_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_filterEntries_spec__1(v___y_1407_, v___x_1414_, v___x_1417_, v___x_1418_);
lean_dec_ref(v___x_1414_);
v___y_1396_ = v___y_1407_;
v___y_1397_ = v___x_1419_;
goto v___jp_1395_;
}
}
}
}
v___jp_1420_:
{
switch(v_plant_1346_)
{
case 1:
{
lean_object* v___x_1422_; 
lean_dec(v_snd_1367_);
lean_inc_ref(v___y_1421_);
v___x_1422_ = l_Lean_ReadRecord_normalizePath(v___y_1421_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_dec_ref(v___y_1421_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
lean_object* v_val_1423_; lean_object* v___x_1424_; uint8_t v___x_1425_; 
v_val_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_val_1423_);
lean_dec_ref_known(v___x_1422_, 1);
v___x_1424_ = lean_array_get_size(v_a_1347_);
v___x_1425_ = lean_nat_dec_lt(v___x_1405_, v___x_1424_);
if (v___x_1425_ == 0)
{
lean_dec(v_val_1423_);
lean_dec_ref(v___y_1421_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
if (v___x_1425_ == 0)
{
lean_dec(v_val_1423_);
lean_dec_ref(v___y_1421_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
size_t v___x_1426_; size_t v___x_1427_; uint8_t v___x_1428_; 
v___x_1426_ = ((size_t)0ULL);
v___x_1427_ = lean_usize_of_nat(v___x_1424_);
v___x_1428_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ReadRecord_toolchainReal_x3f_spec__0(v_val_1423_, v_a_1347_, v___x_1426_, v___x_1427_);
lean_dec(v_val_1423_);
v___y_1396_ = v___y_1421_;
v___y_1397_ = v___x_1428_;
goto v___jp_1395_;
}
}
}
}
case 2:
{
lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; uint8_t v___x_1432_; 
lean_dec(v_snd_1367_);
v___x_1429_ = ((lean_object*)(l_Lean_ReadRecord_toolchainKeyedOps));
v___x_1430_ = lean_unsigned_to_nat(1u);
v___x_1431_ = lean_array_get_size(v_fst_1366_);
v___x_1432_ = lean_nat_dec_lt(v___x_1430_, v___x_1431_);
if (v___x_1432_ == 0)
{
lean_object* v___x_1433_; 
v___x_1433_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1407_ = v___y_1421_;
v___y_1408_ = v___x_1429_;
v___y_1409_ = v___x_1433_;
goto v___jp_1406_;
}
else
{
lean_object* v___x_1434_; 
v___x_1434_ = lean_array_fget_borrowed(v_fst_1366_, v___x_1430_);
lean_inc(v___x_1434_);
v___y_1407_ = v___y_1421_;
v___y_1408_ = v___x_1429_;
v___y_1409_ = v___x_1434_;
goto v___jp_1406_;
}
}
default: 
{
if (lean_obj_tag(v_snd_1367_) == 0)
{
lean_dec_ref(v___y_1421_);
lean_del_object(v___x_1369_);
goto v___jp_1380_;
}
else
{
lean_object* v_val_1435_; uint8_t v___x_1436_; 
v_val_1435_ = lean_ctor_get(v_snd_1367_, 0);
lean_inc(v_val_1435_);
lean_dec_ref_known(v_snd_1367_, 1);
v___x_1436_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ReadRecord_keyedAsHanded_spec__0___redArg(v_listed_1350_, v_val_1435_);
lean_dec(v_val_1435_);
v___y_1396_ = v___y_1421_;
v___y_1397_ = v___x_1436_;
goto v___jp_1395_;
}
}
}
}
v___jp_1437_:
{
if (lean_obj_tag(v_handed_x3f_1351_) == 1)
{
lean_object* v_val_1439_; uint8_t v___x_1440_; 
v_val_1439_ = lean_ctor_get(v_handed_x3f_1351_, 0);
lean_inc(v_fst_1366_);
v___x_1440_ = l_Lean_ReadRecord_keyedAsHanded(v_val_1439_, v_fst_1366_);
if (v___x_1440_ == 0)
{
v___y_1421_ = v___y_1438_;
goto v___jp_1420_;
}
else
{
lean_object* v___x_1441_; lean_object* v___x_1442_; 
lean_dec_ref(v___y_1438_);
lean_del_object(v___x_1378_);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
lean_dec(v_snd_1367_);
lean_dec(v_fst_1366_);
v___x_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1441_, 0, v_fst_1375_);
lean_ctor_set(v___x_1441_, 1, v_snd_1376_);
v___x_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1442_, 0, v_fst_1371_);
lean_ctor_set(v___x_1442_, 1, v___x_1441_);
v_a_1358_ = v___x_1442_;
goto v___jp_1357_;
}
}
else
{
v___y_1421_ = v___y_1438_;
goto v___jp_1420_;
}
}
}
}
}
}
v___jp_1357_:
{
size_t v___x_1359_; size_t v___x_1360_; 
v___x_1359_ = ((size_t)1ULL);
v___x_1360_ = lean_usize_add(v_i_1354_, v___x_1359_);
v_i_1354_ = v___x_1360_;
v_b_1355_ = v_a_1358_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2___boxed(lean_object* v___x_1451_, lean_object* v_plant_1452_, lean_object* v_a_1453_, lean_object* v_sysroot_1454_, lean_object* v_libDir_1455_, lean_object* v_listed_1456_, lean_object* v_handed_x3f_1457_, lean_object* v_as_1458_, lean_object* v_sz_1459_, lean_object* v_i_1460_, lean_object* v_b_1461_, lean_object* v___y_1462_){
_start:
{
uint8_t v_plant_boxed_1463_; size_t v_sz_boxed_1464_; size_t v_i_boxed_1465_; lean_object* v_res_1466_; 
v_plant_boxed_1463_ = lean_unbox(v_plant_1452_);
v_sz_boxed_1464_ = lean_unbox_usize(v_sz_1459_);
lean_dec(v_sz_1459_);
v_i_boxed_1465_ = lean_unbox_usize(v_i_1460_);
lean_dec(v_i_1460_);
v_res_1466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(v___x_1451_, v_plant_boxed_1463_, v_a_1453_, v_sysroot_1454_, v_libDir_1455_, v_listed_1456_, v_handed_x3f_1457_, v_as_1458_, v_sz_boxed_1464_, v_i_boxed_1465_, v_b_1461_);
lean_dec_ref(v_as_1458_);
lean_dec(v_handed_x3f_1457_);
lean_dec_ref(v_listed_1456_);
lean_dec_ref(v_a_1453_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ReadRecord_filterEntries_spec__4(lean_object* v_x_1467_, lean_object* v_x_1468_){
_start:
{
if (lean_obj_tag(v_x_1468_) == 0)
{
return v_x_1467_;
}
else
{
lean_object* v_value_1469_; 
v_value_1469_ = lean_ctor_get(v_x_1468_, 1);
if (lean_obj_tag(v_value_1469_) == 0)
{
lean_object* v_tail_1470_; 
v_tail_1470_ = lean_ctor_get(v_x_1468_, 2);
lean_inc(v_tail_1470_);
lean_dec_ref_known(v_x_1468_, 3);
v_x_1468_ = v_tail_1470_;
goto _start;
}
else
{
lean_object* v_tail_1472_; lean_object* v_val_1473_; lean_object* v___x_1474_; 
lean_inc_ref(v_value_1469_);
v_tail_1472_ = lean_ctor_get(v_x_1468_, 2);
lean_inc(v_tail_1472_);
lean_dec_ref_known(v_x_1468_, 3);
v_val_1473_ = lean_ctor_get(v_value_1469_, 0);
lean_inc(v_val_1473_);
lean_dec_ref_known(v_value_1469_, 1);
v___x_1474_ = lean_array_push(v_x_1467_, v_val_1473_);
v_x_1467_ = v___x_1474_;
v_x_1468_ = v_tail_1472_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(lean_object* v_as_1476_, size_t v_i_1477_, size_t v_stop_1478_, lean_object* v_b_1479_){
_start:
{
uint8_t v___x_1480_; 
v___x_1480_ = lean_usize_dec_eq(v_i_1477_, v_stop_1478_);
if (v___x_1480_ == 0)
{
lean_object* v___x_1481_; lean_object* v___x_1482_; size_t v___x_1483_; size_t v___x_1484_; 
v___x_1481_ = lean_array_uget_borrowed(v_as_1476_, v_i_1477_);
lean_inc(v___x_1481_);
v___x_1482_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ReadRecord_filterEntries_spec__4(v_b_1479_, v___x_1481_);
v___x_1483_ = ((size_t)1ULL);
v___x_1484_ = lean_usize_add(v_i_1477_, v___x_1483_);
v_i_1477_ = v___x_1484_;
v_b_1479_ = v___x_1482_;
goto _start;
}
else
{
return v_b_1479_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5___boxed(lean_object* v_as_1486_, lean_object* v_i_1487_, lean_object* v_stop_1488_, lean_object* v_b_1489_){
_start:
{
size_t v_i_boxed_1490_; size_t v_stop_boxed_1491_; lean_object* v_res_1492_; 
v_i_boxed_1490_ = lean_unbox_usize(v_i_1487_);
lean_dec(v_i_1487_);
v_stop_boxed_1491_ = lean_unbox_usize(v_stop_1488_);
lean_dec(v_stop_1488_);
v_res_1492_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(v_as_1486_, v_i_boxed_1490_, v_stop_boxed_1491_, v_b_1489_);
lean_dec_ref(v_as_1486_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(lean_object* v_a_1493_, lean_object* v_val_1494_, uint8_t v_plant_1495_, lean_object* v_handed_x3f_1496_, lean_object* v_as_1497_, size_t v_sz_1498_, size_t v_i_1499_, lean_object* v_b_1500_){
_start:
{
lean_object* v_a_1503_; uint8_t v___x_1507_; 
v___x_1507_ = lean_usize_dec_lt(v_i_1499_, v_sz_1498_);
if (v___x_1507_ == 0)
{
lean_object* v___x_1508_; 
v___x_1508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1508_, 0, v_b_1500_);
return v___x_1508_;
}
else
{
lean_object* v_fst_1509_; lean_object* v_snd_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1556_; 
v_fst_1509_ = lean_ctor_get(v_b_1500_, 0);
v_snd_1510_ = lean_ctor_get(v_b_1500_, 1);
v_isSharedCheck_1556_ = !lean_is_exclusive(v_b_1500_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1512_ = v_b_1500_;
v_isShared_1513_ = v_isSharedCheck_1556_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_snd_1510_);
lean_inc(v_fst_1509_);
lean_dec(v_b_1500_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1556_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___y_1515_; lean_object* v_a_1541_; lean_object* v___y_1543_; lean_object* v___x_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v_a_1541_ = lean_array_uget_borrowed(v_as_1497_, v_i_1499_);
v___x_1551_ = lean_unsigned_to_nat(0u);
v___x_1552_ = lean_array_get_size(v_a_1541_);
v___x_1553_ = lean_nat_dec_lt(v___x_1551_, v___x_1552_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; 
v___x_1554_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1543_ = v___x_1554_;
goto v___jp_1542_;
}
else
{
lean_object* v___x_1555_; 
v___x_1555_ = lean_array_fget_borrowed(v_a_1541_, v___x_1551_);
lean_inc(v___x_1555_);
v___y_1543_ = v___x_1555_;
goto v___jp_1542_;
}
v___jp_1514_:
{
lean_object* v___x_1516_; 
v___x_1516_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ReadRecord_realPathVia_spec__1___redArg(v_fst_1509_, v___y_1515_);
if (lean_obj_tag(v___x_1516_) == 0)
{
lean_object* v___x_1517_; 
lean_inc_ref(v___y_1515_);
v___x_1517_ = l_Lean_ReadRecord_toolchainReal_x3f(v_a_1493_, v_val_1494_, v___y_1515_);
if (lean_obj_tag(v___x_1517_) == 0)
{
lean_object* v_a_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1522_; 
v_a_1518_ = lean_ctor_get(v___x_1517_, 0);
lean_inc_n(v_a_1518_, 2);
lean_dec_ref_known(v___x_1517_, 1);
v___x_1519_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ReadRecord_realPathVia_spec__0___redArg(v_fst_1509_, v___y_1515_, v_a_1518_);
v___x_1520_ = lean_array_push(v_snd_1510_, v_a_1518_);
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 1, v___x_1520_);
lean_ctor_set(v___x_1512_, 0, v___x_1519_);
v___x_1522_ = v___x_1512_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v___x_1519_);
lean_ctor_set(v_reuseFailAlloc_1523_, 1, v___x_1520_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
v_a_1503_ = v___x_1522_;
goto v___jp_1502_;
}
}
else
{
lean_object* v_a_1524_; lean_object* v___x_1526_; uint8_t v_isShared_1527_; uint8_t v_isSharedCheck_1531_; 
lean_dec_ref(v___y_1515_);
lean_del_object(v___x_1512_);
lean_dec(v_snd_1510_);
lean_dec(v_fst_1509_);
v_a_1524_ = lean_ctor_get(v___x_1517_, 0);
v_isSharedCheck_1531_ = !lean_is_exclusive(v___x_1517_);
if (v_isSharedCheck_1531_ == 0)
{
v___x_1526_ = v___x_1517_;
v_isShared_1527_ = v_isSharedCheck_1531_;
goto v_resetjp_1525_;
}
else
{
lean_inc(v_a_1524_);
lean_dec(v___x_1517_);
v___x_1526_ = lean_box(0);
v_isShared_1527_ = v_isSharedCheck_1531_;
goto v_resetjp_1525_;
}
v_resetjp_1525_:
{
lean_object* v___x_1529_; 
if (v_isShared_1527_ == 0)
{
v___x_1529_ = v___x_1526_;
goto v_reusejp_1528_;
}
else
{
lean_object* v_reuseFailAlloc_1530_; 
v_reuseFailAlloc_1530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1530_, 0, v_a_1524_);
v___x_1529_ = v_reuseFailAlloc_1530_;
goto v_reusejp_1528_;
}
v_reusejp_1528_:
{
return v___x_1529_;
}
}
}
}
else
{
lean_object* v_val_1532_; lean_object* v___x_1533_; lean_object* v___x_1535_; 
lean_dec_ref(v___y_1515_);
v_val_1532_ = lean_ctor_get(v___x_1516_, 0);
lean_inc(v_val_1532_);
lean_dec_ref_known(v___x_1516_, 1);
v___x_1533_ = lean_array_push(v_snd_1510_, v_val_1532_);
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 1, v___x_1533_);
v___x_1535_ = v___x_1512_;
goto v_reusejp_1534_;
}
else
{
lean_object* v_reuseFailAlloc_1536_; 
v_reuseFailAlloc_1536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1536_, 0, v_fst_1509_);
lean_ctor_set(v_reuseFailAlloc_1536_, 1, v___x_1533_);
v___x_1535_ = v_reuseFailAlloc_1536_;
goto v_reusejp_1534_;
}
v_reusejp_1534_:
{
v_a_1503_ = v___x_1535_;
goto v___jp_1502_;
}
}
}
v___jp_1537_:
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1538_ = lean_box(0);
v___x_1539_ = lean_array_push(v_snd_1510_, v___x_1538_);
v___x_1540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1540_, 0, v_fst_1509_);
lean_ctor_set(v___x_1540_, 1, v___x_1539_);
v_a_1503_ = v___x_1540_;
goto v___jp_1502_;
}
v___jp_1542_:
{
uint8_t v___x_1544_; uint8_t v___x_1545_; 
v___x_1544_ = 1;
v___x_1545_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1495_, v___x_1544_);
if (v___x_1545_ == 0)
{
uint8_t v___x_1546_; uint8_t v___x_1547_; 
v___x_1546_ = 2;
v___x_1547_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1495_, v___x_1546_);
if (v___x_1547_ == 0)
{
uint8_t v___x_1548_; 
v___x_1548_ = l_Lean_ReadRecord_toolchainLoad(v_a_1541_);
if (v___x_1548_ == 0)
{
lean_dec_ref(v___y_1543_);
lean_del_object(v___x_1512_);
goto v___jp_1537_;
}
else
{
if (lean_obj_tag(v_handed_x3f_1496_) == 0)
{
v___y_1515_ = v___y_1543_;
goto v___jp_1514_;
}
else
{
lean_object* v_val_1549_; uint8_t v___x_1550_; 
v_val_1549_ = lean_ctor_get(v_handed_x3f_1496_, 0);
lean_inc(v_a_1541_);
v___x_1550_ = l_Lean_ReadRecord_keyedAsHanded(v_val_1549_, v_a_1541_);
if (v___x_1550_ == 0)
{
v___y_1515_ = v___y_1543_;
goto v___jp_1514_;
}
else
{
lean_dec_ref(v___y_1543_);
lean_del_object(v___x_1512_);
goto v___jp_1537_;
}
}
}
}
else
{
lean_dec_ref(v___y_1543_);
lean_del_object(v___x_1512_);
goto v___jp_1537_;
}
}
else
{
lean_dec_ref(v___y_1543_);
lean_del_object(v___x_1512_);
goto v___jp_1537_;
}
}
}
}
v___jp_1502_:
{
size_t v___x_1504_; size_t v___x_1505_; 
v___x_1504_ = ((size_t)1ULL);
v___x_1505_ = lean_usize_add(v_i_1499_, v___x_1504_);
v_i_1499_ = v___x_1505_;
v_b_1500_ = v_a_1503_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0___boxed(lean_object* v_a_1557_, lean_object* v_val_1558_, lean_object* v_plant_1559_, lean_object* v_handed_x3f_1560_, lean_object* v_as_1561_, lean_object* v_sz_1562_, lean_object* v_i_1563_, lean_object* v_b_1564_, lean_object* v___y_1565_){
_start:
{
uint8_t v_plant_boxed_1566_; size_t v_sz_boxed_1567_; size_t v_i_boxed_1568_; lean_object* v_res_1569_; 
v_plant_boxed_1566_ = lean_unbox(v_plant_1559_);
v_sz_boxed_1567_ = lean_unbox_usize(v_sz_1562_);
lean_dec(v_sz_1562_);
v_i_boxed_1568_ = lean_unbox_usize(v_i_1563_);
lean_dec(v_i_1563_);
v_res_1569_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(v_a_1557_, v_val_1558_, v_plant_boxed_1566_, v_handed_x3f_1560_, v_as_1561_, v_sz_boxed_1567_, v_i_boxed_1568_, v_b_1564_);
lean_dec_ref(v_as_1561_);
lean_dec(v_handed_x3f_1560_);
lean_dec(v_val_1558_);
lean_dec_ref(v_a_1557_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(lean_object* v_val_1570_, lean_object* v_as_1571_, lean_object* v_j_1572_){
_start:
{
lean_object* v___y_1578_; lean_object* v___x_1589_; uint8_t v___x_1590_; 
v___x_1589_ = lean_array_get_size(v_as_1571_);
v___x_1590_ = lean_nat_dec_lt(v_j_1572_, v___x_1589_);
if (v___x_1590_ == 0)
{
lean_object* v___x_1591_; 
lean_dec(v_j_1572_);
lean_dec_ref(v_val_1570_);
v___x_1591_ = lean_box(0);
return v___x_1591_;
}
else
{
lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; uint8_t v___x_1595_; 
v___x_1592_ = lean_array_fget_borrowed(v_as_1571_, v_j_1572_);
v___x_1593_ = lean_unsigned_to_nat(0u);
v___x_1594_ = lean_array_get_size(v___x_1592_);
v___x_1595_ = lean_nat_dec_lt(v___x_1593_, v___x_1594_);
if (v___x_1595_ == 0)
{
lean_object* v___x_1596_; 
v___x_1596_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_1578_ = v___x_1596_;
goto v___jp_1577_;
}
else
{
lean_object* v___x_1597_; 
v___x_1597_ = lean_array_fget_borrowed(v___x_1592_, v___x_1593_);
lean_inc(v___x_1597_);
v___y_1578_ = v___x_1597_;
goto v___jp_1577_;
}
}
v___jp_1573_:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; 
v___x_1574_ = lean_unsigned_to_nat(1u);
v___x_1575_ = lean_nat_add(v_j_1572_, v___x_1574_);
lean_dec(v_j_1572_);
v_j_1572_ = v___x_1575_;
goto _start;
}
v___jp_1577_:
{
lean_object* v___x_1579_; 
v___x_1579_ = l_Lean_ReadRecord_normalizePath(v___y_1578_);
if (lean_obj_tag(v___x_1579_) == 0)
{
goto v___jp_1573_;
}
else
{
lean_object* v_val_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1588_; 
v_val_1580_ = lean_ctor_get(v___x_1579_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1579_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1582_ = v___x_1579_;
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_val_1580_);
lean_dec(v___x_1579_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
uint8_t v___x_1584_; 
lean_inc_ref(v_val_1570_);
v___x_1584_ = l_Lean_ReadRecord_isUnder(v_val_1570_, v_val_1580_);
lean_dec(v_val_1580_);
if (v___x_1584_ == 0)
{
lean_del_object(v___x_1582_);
goto v___jp_1573_;
}
else
{
lean_object* v___x_1586_; 
lean_dec_ref(v_val_1570_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 0, v_j_1572_);
v___x_1586_ = v___x_1582_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_j_1572_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3___boxed(lean_object* v_val_1598_, lean_object* v_as_1599_, lean_object* v_j_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(v_val_1598_, v_as_1599_, v_j_1600_);
lean_dec_ref(v_as_1599_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries(lean_object* v_cwd_1619_, lean_object* v_sysroot_1620_, lean_object* v_libDir_1621_, lean_object* v_reads_1622_, uint8_t v_plant_1623_, lean_object* v_handed_x3f_1624_, lean_object* v_listed_x3f_1625_, lean_object* v_leftOut_1626_){
_start:
{
lean_object* v___x_1628_; 
lean_inc_ref(v_libDir_1621_);
lean_inc_ref(v_sysroot_1620_);
v___x_1628_ = l_Lean_ReadRecord_toolchainRoots(v_sysroot_1620_, v_libDir_1621_);
if (lean_obj_tag(v___x_1628_) == 0)
{
lean_object* v_a_1629_; lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1750_; 
v_a_1629_ = lean_ctor_get(v___x_1628_, 0);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1628_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1631_ = v___x_1628_;
v_isShared_1632_ = v_isSharedCheck_1750_;
goto v_resetjp_1630_;
}
else
{
lean_inc(v_a_1629_);
lean_dec(v___x_1628_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1750_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___y_1636_; lean_object* v___y_1637_; lean_object* v___y_1638_; lean_object* v___y_1664_; lean_object* v___y_1665_; lean_object* v___y_1668_; lean_object* v___y_1669_; lean_object* v___y_1670_; lean_object* v___y_1676_; lean_object* v___y_1677_; lean_object* v___y_1678_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; size_t v_sz_1687_; size_t v___x_1688_; lean_object* v___x_1689_; 
lean_inc_ref(v_libDir_1621_);
v___x_1633_ = l_Lean_ReadRecord_normalizePath(v_libDir_1621_);
v___x_1634_ = lean_unsigned_to_nat(0u);
v___x_1682_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_1683_ = lean_st_mk_ref(v___x_1682_);
v___x_1684_ = lean_array_get_size(v_reads_1622_);
v___x_1685_ = lean_mk_empty_array_with_capacity(v___x_1684_);
v___x_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1686_, 0, v___x_1682_);
lean_ctor_set(v___x_1686_, 1, v___x_1685_);
v_sz_1687_ = lean_array_size(v_reads_1622_);
v___x_1688_ = ((size_t)0ULL);
v___x_1689_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__0(v_a_1629_, v___x_1683_, v_plant_1623_, v_handed_x3f_1624_, v_reads_1622_, v_sz_1687_, v___x_1688_, v___x_1686_);
lean_dec(v___x_1683_);
if (lean_obj_tag(v___x_1689_) == 0)
{
lean_object* v_a_1690_; lean_object* v_fst_1691_; lean_object* v_snd_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1741_; 
v_a_1690_ = lean_ctor_get(v___x_1689_, 0);
lean_inc(v_a_1690_);
lean_dec_ref_known(v___x_1689_, 1);
v_fst_1691_ = lean_ctor_get(v_a_1690_, 0);
v_snd_1692_ = lean_ctor_get(v_a_1690_, 1);
v_isSharedCheck_1741_ = !lean_is_exclusive(v_a_1690_);
if (v_isSharedCheck_1741_ == 0)
{
v___x_1694_ = v_a_1690_;
v_isShared_1695_ = v_isSharedCheck_1741_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_snd_1692_);
lean_inc(v_fst_1691_);
lean_dec(v_a_1690_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1741_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v_listed_1697_; lean_object* v___y_1723_; 
if (lean_obj_tag(v_listed_x3f_1625_) == 0)
{
lean_object* v_buckets_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
v_buckets_1734_ = lean_ctor_get(v_fst_1691_, 1);
lean_inc_ref(v_buckets_1734_);
lean_dec(v_fst_1691_);
v___x_1735_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___x_1736_ = lean_array_get_size(v_buckets_1734_);
v___x_1737_ = lean_nat_dec_lt(v___x_1634_, v___x_1736_);
if (v___x_1737_ == 0)
{
lean_dec_ref(v_buckets_1734_);
v___y_1723_ = v___x_1735_;
goto v___jp_1722_;
}
else
{
size_t v___x_1738_; lean_object* v___x_1739_; 
v___x_1738_ = lean_usize_of_nat(v___x_1736_);
v___x_1739_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_filterEntries_spec__5(v_buckets_1734_, v___x_1688_, v___x_1738_, v___x_1735_);
lean_dec_ref(v_buckets_1734_);
v___y_1723_ = v___x_1739_;
goto v___jp_1722_;
}
}
else
{
lean_object* v_val_1740_; 
lean_dec(v_fst_1691_);
v_val_1740_ = lean_ctor_get(v_listed_x3f_1625_, 0);
lean_inc(v_val_1740_);
lean_dec_ref_known(v_listed_x3f_1625_, 1);
v_listed_1697_ = v_val_1740_;
goto v___jp_1696_;
}
v___jp_1696_:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1701_; 
v___x_1698_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__4));
v___x_1699_ = l_Array_zip___redArg(v_reads_1622_, v_snd_1692_);
lean_dec(v_snd_1692_);
if (v_isShared_1695_ == 0)
{
lean_ctor_set(v___x_1694_, 1, v_leftOut_1626_);
lean_ctor_set(v___x_1694_, 0, v___x_1698_);
v___x_1701_ = v___x_1694_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v___x_1698_);
lean_ctor_set(v_reuseFailAlloc_1721_, 1, v_leftOut_1626_);
v___x_1701_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
size_t v_sz_1702_; lean_object* v___x_1703_; 
v_sz_1702_ = lean_array_size(v___x_1699_);
v___x_1703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_filterEntries_spec__2(v___x_1633_, v_plant_1623_, v_a_1629_, v_sysroot_1620_, v_libDir_1621_, v_listed_1697_, v_handed_x3f_1624_, v___x_1699_, v_sz_1702_, v___x_1688_, v___x_1701_);
lean_dec_ref(v___x_1699_);
lean_dec_ref(v_listed_1697_);
lean_dec(v_a_1629_);
if (lean_obj_tag(v___x_1703_) == 0)
{
lean_object* v_a_1704_; lean_object* v_snd_1705_; lean_object* v_fst_1706_; uint8_t v___x_1707_; 
v_a_1704_ = lean_ctor_get(v___x_1703_, 0);
lean_inc(v_a_1704_);
lean_dec_ref_known(v___x_1703_, 1);
v_snd_1705_ = lean_ctor_get(v_a_1704_, 1);
lean_inc(v_snd_1705_);
v_fst_1706_ = lean_ctor_get(v_snd_1705_, 0);
v___x_1707_ = lean_unbox(v_fst_1706_);
if (v___x_1707_ == 0)
{
lean_object* v_fst_1708_; lean_object* v_snd_1709_; 
v_fst_1708_ = lean_ctor_get(v_a_1704_, 0);
lean_inc(v_fst_1708_);
lean_dec(v_a_1704_);
v_snd_1709_ = lean_ctor_get(v_snd_1705_, 1);
lean_inc(v_snd_1709_);
lean_dec(v_snd_1705_);
v___y_1676_ = v_fst_1708_;
v___y_1677_ = v_snd_1709_;
v___y_1678_ = v___x_1698_;
goto v___jp_1675_;
}
else
{
lean_object* v_fst_1710_; lean_object* v_snd_1711_; lean_object* v___x_1712_; 
v_fst_1710_ = lean_ctor_get(v_a_1704_, 0);
lean_inc(v_fst_1710_);
lean_dec(v_a_1704_);
v_snd_1711_ = lean_ctor_get(v_snd_1705_, 1);
lean_inc(v_snd_1711_);
lean_dec(v_snd_1705_);
v___x_1712_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__6));
v___y_1676_ = v_fst_1710_;
v___y_1677_ = v_snd_1711_;
v___y_1678_ = v___x_1712_;
goto v___jp_1675_;
}
}
else
{
lean_object* v_a_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1720_; 
lean_del_object(v___x_1631_);
lean_dec_ref(v_cwd_1619_);
v_a_1713_ = lean_ctor_get(v___x_1703_, 0);
v_isSharedCheck_1720_ = !lean_is_exclusive(v___x_1703_);
if (v_isSharedCheck_1720_ == 0)
{
v___x_1715_ = v___x_1703_;
v_isShared_1716_ = v_isSharedCheck_1720_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_a_1713_);
lean_dec(v___x_1703_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1720_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v___x_1718_; 
if (v_isShared_1716_ == 0)
{
v___x_1718_ = v___x_1715_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v_a_1713_);
v___x_1718_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
return v___x_1718_;
}
}
}
}
}
v___jp_1722_:
{
lean_object* v___x_1724_; 
lean_inc_ref(v_sysroot_1620_);
v___x_1724_ = l_Lean_ReadRecord_listedOf(v_sysroot_1620_, v___y_1723_);
lean_dec_ref(v___y_1723_);
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_object* v_a_1725_; 
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
lean_inc(v_a_1725_);
lean_dec_ref_known(v___x_1724_, 1);
v_listed_1697_ = v_a_1725_;
goto v___jp_1696_;
}
else
{
lean_object* v_a_1726_; lean_object* v___x_1728_; uint8_t v_isShared_1729_; uint8_t v_isSharedCheck_1733_; 
lean_del_object(v___x_1694_);
lean_dec(v_snd_1692_);
lean_dec(v___x_1633_);
lean_del_object(v___x_1631_);
lean_dec(v_a_1629_);
lean_dec_ref(v_leftOut_1626_);
lean_dec_ref(v_libDir_1621_);
lean_dec_ref(v_sysroot_1620_);
lean_dec_ref(v_cwd_1619_);
v_a_1726_ = lean_ctor_get(v___x_1724_, 0);
v_isSharedCheck_1733_ = !lean_is_exclusive(v___x_1724_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1728_ = v___x_1724_;
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
else
{
lean_inc(v_a_1726_);
lean_dec(v___x_1724_);
v___x_1728_ = lean_box(0);
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
v_resetjp_1727_:
{
lean_object* v___x_1731_; 
if (v_isShared_1729_ == 0)
{
v___x_1731_ = v___x_1728_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v_a_1726_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
}
}
else
{
lean_object* v_a_1742_; lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1749_; 
lean_dec(v___x_1633_);
lean_del_object(v___x_1631_);
lean_dec(v_a_1629_);
lean_dec_ref(v_leftOut_1626_);
lean_dec(v_listed_x3f_1625_);
lean_dec_ref(v_libDir_1621_);
lean_dec_ref(v_sysroot_1620_);
lean_dec_ref(v_cwd_1619_);
v_a_1742_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1749_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1749_ == 0)
{
v___x_1744_ = v___x_1689_;
v_isShared_1745_ = v_isSharedCheck_1749_;
goto v_resetjp_1743_;
}
else
{
lean_inc(v_a_1742_);
lean_dec(v___x_1689_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1749_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
lean_object* v___x_1747_; 
if (v_isShared_1745_ == 0)
{
v___x_1747_ = v___x_1744_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1748_; 
v_reuseFailAlloc_1748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1748_, 0, v_a_1742_);
v___x_1747_ = v_reuseFailAlloc_1748_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
return v___x_1747_;
}
}
}
v___jp_1635_:
{
lean_object* v___x_1639_; uint8_t v___x_1640_; uint8_t v___x_1641_; 
v___x_1639_ = l_Array_append___redArg(v___y_1637_, v___y_1638_);
v___x_1640_ = 3;
v___x_1641_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1623_, v___x_1640_);
if (v___x_1641_ == 0)
{
lean_object* v___x_1642_; lean_object* v___x_1644_; 
lean_dec_ref(v_cwd_1619_);
v___x_1642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1642_, 0, v___y_1636_);
lean_ctor_set(v___x_1642_, 1, v___x_1639_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 0, v___x_1642_);
v___x_1644_ = v___x_1631_;
goto v_reusejp_1643_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v___x_1642_);
v___x_1644_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1643_;
}
v_reusejp_1643_:
{
return v___x_1644_;
}
}
else
{
lean_object* v___x_1646_; 
v___x_1646_ = l_Lean_ReadRecord_normalizePath(v_cwd_1619_);
if (lean_obj_tag(v___x_1646_) == 1)
{
lean_object* v_val_1647_; lean_object* v___x_1648_; 
v_val_1647_ = lean_ctor_get(v___x_1646_, 0);
lean_inc(v_val_1647_);
lean_dec_ref_known(v___x_1646_, 1);
v___x_1648_ = l_Array_findIdx_x3f_loop___at___00Lean_ReadRecord_filterEntries_spec__3(v_val_1647_, v___y_1636_, v___x_1634_);
if (lean_obj_tag(v___x_1648_) == 0)
{
lean_object* v___x_1649_; lean_object* v___x_1651_; 
v___x_1649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___y_1636_);
lean_ctor_set(v___x_1649_, 1, v___x_1639_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 0, v___x_1649_);
v___x_1651_ = v___x_1631_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v___x_1649_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
else
{
lean_object* v_val_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1657_; 
v_val_1653_ = lean_ctor_get(v___x_1648_, 0);
lean_inc(v_val_1653_);
lean_dec_ref_known(v___x_1648_, 1);
v___x_1654_ = l_Array_eraseIdx_x21___redArg(v___y_1636_, v_val_1653_);
v___x_1655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1654_);
lean_ctor_set(v___x_1655_, 1, v___x_1639_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 0, v___x_1655_);
v___x_1657_ = v___x_1631_;
goto v_reusejp_1656_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v___x_1655_);
v___x_1657_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1656_;
}
v_reusejp_1656_:
{
return v___x_1657_;
}
}
}
else
{
lean_object* v___x_1659_; lean_object* v___x_1661_; 
lean_dec(v___x_1646_);
v___x_1659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1659_, 0, v___y_1636_);
lean_ctor_set(v___x_1659_, 1, v___x_1639_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 0, v___x_1659_);
v___x_1661_ = v___x_1631_;
goto v_reusejp_1660_;
}
else
{
lean_object* v_reuseFailAlloc_1662_; 
v_reuseFailAlloc_1662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1662_, 0, v___x_1659_);
v___x_1661_ = v_reuseFailAlloc_1662_;
goto v_reusejp_1660_;
}
v_reusejp_1660_:
{
return v___x_1661_;
}
}
}
}
v___jp_1663_:
{
lean_object* v___x_1666_; 
v___x_1666_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_1636_ = v___y_1664_;
v___y_1637_ = v___y_1665_;
v___y_1638_ = v___x_1666_;
goto v___jp_1635_;
}
v___jp_1667_:
{
lean_object* v___x_1671_; 
lean_inc_ref(v___y_1669_);
v___x_1671_ = l_Array_append___redArg(v___y_1669_, v___y_1670_);
if (lean_obj_tag(v_handed_x3f_1624_) == 0)
{
v___y_1664_ = v___y_1668_;
v___y_1665_ = v___x_1671_;
goto v___jp_1663_;
}
else
{
uint8_t v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = 4;
v___x_1673_ = l_Lean_ReadRecord_instBEqPlant_beq(v_plant_1623_, v___x_1672_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; 
v___x_1674_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__1));
v___y_1636_ = v___y_1668_;
v___y_1637_ = v___x_1671_;
v___y_1638_ = v___x_1674_;
goto v___jp_1635_;
}
else
{
v___y_1664_ = v___y_1668_;
v___y_1665_ = v___x_1671_;
goto v___jp_1663_;
}
}
}
v___jp_1675_:
{
uint8_t v___x_1679_; 
v___x_1679_ = lean_unbox(v___y_1677_);
lean_dec(v___y_1677_);
if (v___x_1679_ == 0)
{
lean_object* v___x_1680_; 
v___x_1680_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_1668_ = v___y_1676_;
v___y_1669_ = v___y_1678_;
v___y_1670_ = v___x_1680_;
goto v___jp_1667_;
}
else
{
lean_object* v___x_1681_; 
v___x_1681_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__3));
v___y_1668_ = v___y_1676_;
v___y_1669_ = v___y_1678_;
v___y_1670_ = v___x_1681_;
goto v___jp_1667_;
}
}
}
}
else
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1758_; 
lean_dec_ref(v_leftOut_1626_);
lean_dec(v_listed_x3f_1625_);
lean_dec_ref(v_libDir_1621_);
lean_dec_ref(v_sysroot_1620_);
lean_dec_ref(v_cwd_1619_);
v_a_1751_ = lean_ctor_get(v___x_1628_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1628_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1753_ = v___x_1628_;
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1628_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v_a_1751_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_filterEntries___boxed(lean_object* v_cwd_1759_, lean_object* v_sysroot_1760_, lean_object* v_libDir_1761_, lean_object* v_reads_1762_, lean_object* v_plant_1763_, lean_object* v_handed_x3f_1764_, lean_object* v_listed_x3f_1765_, lean_object* v_leftOut_1766_, lean_object* v_a_1767_){
_start:
{
uint8_t v_plant_boxed_1768_; lean_object* v_res_1769_; 
v_plant_boxed_1768_ = lean_unbox(v_plant_1763_);
v_res_1769_ = l_Lean_ReadRecord_filterEntries(v_cwd_1759_, v_sysroot_1760_, v_libDir_1761_, v_reads_1762_, v_plant_boxed_1768_, v_handed_x3f_1764_, v_listed_x3f_1765_, v_leftOut_1766_);
lean_dec(v_handed_x3f_1764_);
lean_dec_ref(v_reads_1762_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0(lean_object* v_a_1770_, lean_object* v_____do__lift_1771_){
_start:
{
lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1773_ = l_Array_append___redArg(v_____do__lift_1771_, v_a_1770_);
v___x_1774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1773_);
return v___x_1774_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__0___boxed(lean_object* v_a_1775_, lean_object* v_____do__lift_1776_, lean_object* v___y_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l_Lean_ReadRecord_write___lam__0(v_a_1775_, v_____do__lift_1776_);
lean_dec_ref(v_a_1775_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1(lean_object* v_a_1779_, lean_object* v_a_1780_, lean_object* v_a_1781_, lean_object* v___y_1782_, lean_object* v_reads_1783_, uint8_t v_plant_1784_, lean_object* v_leftOut_1785_){
_start:
{
lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1787_ = lean_box(0);
v___x_1788_ = l_Lean_ReadRecord_filterEntries(v_a_1779_, v_a_1780_, v_a_1781_, v_reads_1783_, v_plant_1784_, v___y_1782_, v___x_1787_, v_leftOut_1785_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___lam__1___boxed(lean_object* v_a_1789_, lean_object* v_a_1790_, lean_object* v_a_1791_, lean_object* v___y_1792_, lean_object* v_reads_1793_, lean_object* v_plant_1794_, lean_object* v_leftOut_1795_, lean_object* v___y_1796_){
_start:
{
uint8_t v_plant_boxed_1797_; lean_object* v_res_1798_; 
v_plant_boxed_1797_ = lean_unbox(v_plant_1794_);
v_res_1798_ = l_Lean_ReadRecord_write___lam__1(v_a_1789_, v_a_1790_, v_a_1791_, v___y_1792_, v_reads_1793_, v_plant_boxed_1797_, v_leftOut_1795_);
lean_dec_ref(v_reads_1793_);
lean_dec(v___y_1792_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(lean_object* v_s_1799_){
_start:
{
lean_object* v___x_1801_; lean_object* v_putStr_1802_; lean_object* v___x_1803_; 
v___x_1801_ = lean_get_stderr();
v_putStr_1802_ = lean_ctor_get(v___x_1801_, 4);
lean_inc_ref(v_putStr_1802_);
lean_dec_ref(v___x_1801_);
v___x_1803_ = lean_apply_2(v_putStr_1802_, v_s_1799_, lean_box(0));
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9___boxed(lean_object* v_s_1804_, lean_object* v_a_1805_){
_start:
{
lean_object* v_res_1806_; 
v_res_1806_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(v_s_1804_);
return v_res_1806_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(lean_object* v_s_1807_){
_start:
{
uint32_t v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1809_ = 10;
v___x_1810_ = lean_string_push(v_s_1807_, v___x_1809_);
v___x_1811_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_ReadRecord_write_spec__5_spec__9(v___x_1810_);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5___boxed(lean_object* v_s_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v_s_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(lean_object* v_xs_1815_, lean_object* v_ys_1816_, lean_object* v_x_1817_){
_start:
{
lean_object* v_zero_1818_; uint8_t v_isZero_1819_; 
v_zero_1818_ = lean_unsigned_to_nat(0u);
v_isZero_1819_ = lean_nat_dec_eq(v_x_1817_, v_zero_1818_);
if (v_isZero_1819_ == 1)
{
lean_dec(v_x_1817_);
return v_isZero_1819_;
}
else
{
lean_object* v_one_1820_; lean_object* v_n_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; uint8_t v___x_1824_; 
v_one_1820_ = lean_unsigned_to_nat(1u);
v_n_1821_ = lean_nat_sub(v_x_1817_, v_one_1820_);
lean_dec(v_x_1817_);
v___x_1822_ = lean_array_fget_borrowed(v_xs_1815_, v_n_1821_);
v___x_1823_ = lean_array_fget_borrowed(v_ys_1816_, v_n_1821_);
v___x_1824_ = lean_string_dec_eq(v___x_1822_, v___x_1823_);
if (v___x_1824_ == 0)
{
lean_dec(v_n_1821_);
return v___x_1824_;
}
else
{
v_x_1817_ = v_n_1821_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg___boxed(lean_object* v_xs_1826_, lean_object* v_ys_1827_, lean_object* v_x_1828_){
_start:
{
uint8_t v_res_1829_; lean_object* v_r_1830_; 
v_res_1829_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_xs_1826_, v_ys_1827_, v_x_1828_);
lean_dec_ref(v_ys_1827_);
lean_dec_ref(v_xs_1826_);
v_r_1830_ = lean_box(v_res_1829_);
return v_r_1830_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(lean_object* v_a_1831_, lean_object* v_as_1832_, size_t v_i_1833_, size_t v_stop_1834_){
_start:
{
uint8_t v___x_1839_; 
v___x_1839_ = lean_usize_dec_eq(v_i_1833_, v_stop_1834_);
if (v___x_1839_ == 0)
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; uint8_t v___x_1843_; 
v___x_1840_ = lean_array_uget_borrowed(v_as_1832_, v_i_1833_);
v___x_1841_ = lean_array_get_size(v_a_1831_);
v___x_1842_ = lean_array_get_size(v___x_1840_);
v___x_1843_ = lean_nat_dec_eq(v___x_1841_, v___x_1842_);
if (v___x_1843_ == 0)
{
goto v___jp_1835_;
}
else
{
uint8_t v___x_1844_; 
v___x_1844_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_a_1831_, v___x_1840_, v___x_1841_);
if (v___x_1844_ == 0)
{
goto v___jp_1835_;
}
else
{
return v___x_1844_;
}
}
}
else
{
uint8_t v___x_1845_; 
v___x_1845_ = 0;
return v___x_1845_;
}
v___jp_1835_:
{
size_t v___x_1836_; size_t v___x_1837_; 
v___x_1836_ = ((size_t)1ULL);
v___x_1837_ = lean_usize_add(v_i_1833_, v___x_1836_);
v_i_1833_ = v___x_1837_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5___boxed(lean_object* v_a_1846_, lean_object* v_as_1847_, lean_object* v_i_1848_, lean_object* v_stop_1849_){
_start:
{
size_t v_i_boxed_1850_; size_t v_stop_boxed_1851_; uint8_t v_res_1852_; lean_object* v_r_1853_; 
v_i_boxed_1850_ = lean_unbox_usize(v_i_1848_);
lean_dec(v_i_1848_);
v_stop_boxed_1851_ = lean_unbox_usize(v_stop_1849_);
lean_dec(v_stop_1849_);
v_res_1852_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(v_a_1846_, v_as_1847_, v_i_boxed_1850_, v_stop_boxed_1851_);
lean_dec_ref(v_as_1847_);
lean_dec_ref(v_a_1846_);
v_r_1853_ = lean_box(v_res_1852_);
return v_r_1853_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ReadRecord_write_spec__3(lean_object* v_as_1854_, lean_object* v_a_1855_){
_start:
{
lean_object* v___x_1856_; lean_object* v___x_1857_; uint8_t v___x_1858_; 
v___x_1856_ = lean_unsigned_to_nat(0u);
v___x_1857_ = lean_array_get_size(v_as_1854_);
v___x_1858_ = lean_nat_dec_lt(v___x_1856_, v___x_1857_);
if (v___x_1858_ == 0)
{
return v___x_1858_;
}
else
{
size_t v___x_1859_; size_t v___x_1860_; uint8_t v___x_1861_; 
v___x_1859_ = ((size_t)0ULL);
v___x_1860_ = lean_usize_of_nat(v___x_1857_);
v___x_1861_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ReadRecord_write_spec__3_spec__5(v_a_1855_, v_as_1854_, v___x_1859_, v___x_1860_);
return v___x_1861_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ReadRecord_write_spec__3___boxed(lean_object* v_as_1862_, lean_object* v_a_1863_){
_start:
{
uint8_t v_res_1864_; lean_object* v_r_1865_; 
v_res_1864_ = l_Array_contains___at___00Lean_ReadRecord_write_spec__3(v_as_1862_, v_a_1863_);
lean_dec_ref(v_a_1863_);
lean_dec_ref(v_as_1862_);
v_r_1865_ = lean_box(v_res_1864_);
return v_r_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(lean_object* v___x_1866_, lean_object* v_as_1867_, size_t v_i_1868_, size_t v_stop_1869_, lean_object* v_b_1870_){
_start:
{
lean_object* v___y_1872_; uint8_t v___x_1876_; 
v___x_1876_ = lean_usize_dec_eq(v_i_1868_, v_stop_1869_);
if (v___x_1876_ == 0)
{
lean_object* v___x_1877_; uint8_t v___x_1878_; 
v___x_1877_ = lean_array_uget_borrowed(v_as_1867_, v_i_1868_);
v___x_1878_ = l_Array_contains___at___00Lean_ReadRecord_write_spec__3(v___x_1866_, v___x_1877_);
if (v___x_1878_ == 0)
{
lean_object* v___x_1879_; 
lean_inc(v___x_1877_);
v___x_1879_ = lean_array_push(v_b_1870_, v___x_1877_);
v___y_1872_ = v___x_1879_;
goto v___jp_1871_;
}
else
{
v___y_1872_ = v_b_1870_;
goto v___jp_1871_;
}
}
else
{
return v_b_1870_;
}
v___jp_1871_:
{
size_t v___x_1873_; size_t v___x_1874_; 
v___x_1873_ = ((size_t)1ULL);
v___x_1874_ = lean_usize_add(v_i_1868_, v___x_1873_);
v_i_1868_ = v___x_1874_;
v_b_1870_ = v___y_1872_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8___boxed(lean_object* v___x_1880_, lean_object* v_as_1881_, lean_object* v_i_1882_, lean_object* v_stop_1883_, lean_object* v_b_1884_){
_start:
{
size_t v_i_boxed_1885_; size_t v_stop_boxed_1886_; lean_object* v_res_1887_; 
v_i_boxed_1885_ = lean_unbox_usize(v_i_1882_);
lean_dec(v_i_1882_);
v_stop_boxed_1886_ = lean_unbox_usize(v_stop_1883_);
lean_dec(v_stop_1883_);
v_res_1887_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v___x_1880_, v_as_1881_, v_i_boxed_1885_, v_stop_boxed_1886_, v_b_1884_);
lean_dec_ref(v_as_1881_);
lean_dec_ref(v___x_1880_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(lean_object* v_x_1889_, lean_object* v_x_1890_){
_start:
{
if (lean_obj_tag(v_x_1890_) == 0)
{
return v_x_1889_;
}
else
{
lean_object* v_head_1891_; lean_object* v_tail_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; 
v_head_1891_ = lean_ctor_get(v_x_1890_, 0);
v_tail_1892_ = lean_ctor_get(v_x_1890_, 1);
v___x_1893_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___closed__0));
v___x_1894_ = lean_string_append(v_x_1889_, v___x_1893_);
v___x_1895_ = lean_string_append(v___x_1894_, v_head_1891_);
v_x_1889_ = v___x_1895_;
v_x_1890_ = v_tail_1892_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7___boxed(lean_object* v_x_1897_, lean_object* v_x_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(v_x_1897_, v_x_1898_);
lean_dec(v_x_1898_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4(lean_object* v_x_1903_){
_start:
{
if (lean_obj_tag(v_x_1903_) == 0)
{
lean_object* v___x_1904_; 
v___x_1904_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__0));
return v___x_1904_;
}
else
{
lean_object* v_tail_1905_; 
v_tail_1905_ = lean_ctor_get(v_x_1903_, 1);
if (lean_obj_tag(v_tail_1905_) == 0)
{
lean_object* v_head_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; 
v_head_1906_ = lean_ctor_get(v_x_1903_, 0);
v___x_1907_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1));
v___x_1908_ = lean_string_append(v___x_1907_, v_head_1906_);
v___x_1909_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__2));
v___x_1910_ = lean_string_append(v___x_1908_, v___x_1909_);
return v___x_1910_;
}
else
{
lean_object* v_head_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; uint32_t v___x_1915_; lean_object* v___x_1916_; 
v_head_1911_ = lean_ctor_get(v_x_1903_, 0);
v___x_1912_ = ((lean_object*)(l_List_toString___at___00Lean_ReadRecord_write_spec__4___closed__1));
v___x_1913_ = lean_string_append(v___x_1912_, v_head_1911_);
v___x_1914_ = l_List_foldl___at___00List_toString___at___00Lean_ReadRecord_write_spec__4_spec__7(v___x_1913_, v_tail_1905_);
v___x_1915_ = 93;
v___x_1916_ = lean_string_push(v___x_1914_, v___x_1915_);
return v___x_1916_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ReadRecord_write_spec__4___boxed(lean_object* v_x_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v_x_1917_);
lean_dec(v_x_1917_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(lean_object* v_as_1921_, size_t v_sz_1922_, size_t v_i_1923_, lean_object* v_b_1924_){
_start:
{
uint8_t v___x_1926_; 
v___x_1926_ = lean_usize_dec_lt(v_i_1923_, v_sz_1922_);
if (v___x_1926_ == 0)
{
lean_object* v___x_1927_; 
v___x_1927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1927_, 0, v_b_1924_);
return v___x_1927_;
}
else
{
lean_object* v___x_1928_; lean_object* v_a_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1928_ = lean_box(0);
v_a_1929_ = lean_array_uget_borrowed(v_as_1921_, v_i_1923_);
v___x_1930_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__0));
v___x_1931_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
lean_inc(v_a_1929_);
v___x_1932_ = lean_array_to_list(v_a_1929_);
v___x_1933_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_1932_);
lean_dec(v___x_1932_);
v___x_1934_ = lean_string_append(v___x_1931_, v___x_1933_);
lean_dec_ref(v___x_1933_);
v___x_1935_ = lean_string_append(v___x_1930_, v___x_1934_);
lean_dec_ref(v___x_1934_);
v___x_1936_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_1935_);
if (lean_obj_tag(v___x_1936_) == 0)
{
size_t v___x_1937_; size_t v___x_1938_; 
lean_dec_ref_known(v___x_1936_, 1);
v___x_1937_ = ((size_t)1ULL);
v___x_1938_ = lean_usize_add(v_i_1923_, v___x_1937_);
v_i_1923_ = v___x_1938_;
v_b_1924_ = v___x_1928_;
goto _start;
}
else
{
return v___x_1936_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___boxed(lean_object* v_as_1940_, lean_object* v_sz_1941_, lean_object* v_i_1942_, lean_object* v_b_1943_, lean_object* v___y_1944_){
_start:
{
size_t v_sz_boxed_1945_; size_t v_i_boxed_1946_; lean_object* v_res_1947_; 
v_sz_boxed_1945_ = lean_unbox_usize(v_sz_1941_);
lean_dec(v_sz_1941_);
v_i_boxed_1946_ = lean_unbox_usize(v_i_1942_);
lean_dec(v_i_1942_);
v_res_1947_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(v_as_1940_, v_sz_boxed_1945_, v_i_boxed_1946_, v_b_1943_);
lean_dec_ref(v_as_1940_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(size_t v_sz_1948_, size_t v_i_1949_, lean_object* v_bs_1950_){
_start:
{
uint8_t v___x_1951_; 
v___x_1951_ = lean_usize_dec_lt(v_i_1949_, v_sz_1948_);
if (v___x_1951_ == 0)
{
return v_bs_1950_;
}
else
{
lean_object* v_v_1952_; lean_object* v___x_1953_; lean_object* v_bs_x27_1954_; lean_object* v___x_1955_; size_t v___x_1956_; size_t v___x_1957_; lean_object* v___x_1958_; 
v_v_1952_ = lean_array_uget(v_bs_1950_, v_i_1949_);
v___x_1953_ = lean_unsigned_to_nat(0u);
v_bs_x27_1954_ = lean_array_uset(v_bs_1950_, v_i_1949_, v___x_1953_);
v___x_1955_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1955_, 0, v_v_1952_);
v___x_1956_ = ((size_t)1ULL);
v___x_1957_ = lean_usize_add(v_i_1949_, v___x_1956_);
v___x_1958_ = lean_array_uset(v_bs_x27_1954_, v_i_1949_, v___x_1955_);
v_i_1949_ = v___x_1957_;
v_bs_1950_ = v___x_1958_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1___boxed(lean_object* v_sz_1960_, lean_object* v_i_1961_, lean_object* v_bs_1962_){
_start:
{
size_t v_sz_boxed_1963_; size_t v_i_boxed_1964_; lean_object* v_res_1965_; 
v_sz_boxed_1963_ = lean_unbox_usize(v_sz_1960_);
lean_dec(v_sz_1960_);
v_i_boxed_1964_ = lean_unbox_usize(v_i_1961_);
lean_dec(v_i_1961_);
v_res_1965_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(v_sz_boxed_1963_, v_i_boxed_1964_, v_bs_1962_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(lean_object* v_a_1966_){
_start:
{
size_t v_sz_1967_; size_t v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
v_sz_1967_ = lean_array_size(v_a_1966_);
v___x_1968_ = ((size_t)0ULL);
v___x_1969_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1_spec__1(v_sz_1967_, v___x_1968_, v_a_1966_);
v___x_1970_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1970_, 0, v___x_1969_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(lean_object* v_as_1972_, size_t v_sz_1973_, size_t v_i_1974_, lean_object* v_b_1975_){
_start:
{
uint8_t v___x_1977_; 
v___x_1977_ = lean_usize_dec_lt(v_i_1974_, v_sz_1973_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; 
v___x_1978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1978_, 0, v_b_1975_);
return v___x_1978_;
}
else
{
lean_object* v___x_1979_; lean_object* v_a_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; 
v___x_1979_ = lean_box(0);
v_a_1980_ = lean_array_uget_borrowed(v_as_1972_, v_i_1974_);
v___x_1981_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___closed__0));
v___x_1982_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
lean_inc(v_a_1980_);
v___x_1983_ = lean_array_to_list(v_a_1980_);
v___x_1984_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_1983_);
lean_dec(v___x_1983_);
v___x_1985_ = lean_string_append(v___x_1982_, v___x_1984_);
lean_dec_ref(v___x_1984_);
v___x_1986_ = lean_string_append(v___x_1981_, v___x_1985_);
lean_dec_ref(v___x_1985_);
v___x_1987_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_1986_);
if (lean_obj_tag(v___x_1987_) == 0)
{
size_t v___x_1988_; size_t v___x_1989_; 
lean_dec_ref_known(v___x_1987_, 1);
v___x_1988_ = ((size_t)1ULL);
v___x_1989_ = lean_usize_add(v_i_1974_, v___x_1988_);
v_i_1974_ = v___x_1989_;
v_b_1975_ = v___x_1979_;
goto _start;
}
else
{
return v___x_1987_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7___boxed(lean_object* v_as_1991_, lean_object* v_sz_1992_, lean_object* v_i_1993_, lean_object* v_b_1994_, lean_object* v___y_1995_){
_start:
{
size_t v_sz_boxed_1996_; size_t v_i_boxed_1997_; lean_object* v_res_1998_; 
v_sz_boxed_1996_ = lean_unbox_usize(v_sz_1992_);
lean_dec(v_sz_1992_);
v_i_boxed_1997_ = lean_unbox_usize(v_i_1993_);
lean_dec(v_i_1993_);
v_res_1998_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(v_as_1991_, v_sz_boxed_1996_, v_i_boxed_1997_, v_b_1994_);
lean_dec_ref(v_as_1991_);
return v_res_1998_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(size_t v_sz_1999_, size_t v_i_2000_, lean_object* v_bs_2001_){
_start:
{
uint8_t v___x_2002_; 
v___x_2002_ = lean_usize_dec_lt(v_i_2000_, v_sz_1999_);
if (v___x_2002_ == 0)
{
return v_bs_2001_;
}
else
{
lean_object* v_v_2003_; lean_object* v___x_2004_; lean_object* v_bs_x27_2005_; lean_object* v___x_2006_; size_t v___x_2007_; size_t v___x_2008_; lean_object* v___x_2009_; 
v_v_2003_ = lean_array_uget(v_bs_2001_, v_i_2000_);
v___x_2004_ = lean_unsigned_to_nat(0u);
v_bs_x27_2005_ = lean_array_uset(v_bs_2001_, v_i_2000_, v___x_2004_);
v___x_2006_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(v_v_2003_);
v___x_2007_ = ((size_t)1ULL);
v___x_2008_ = lean_usize_add(v_i_2000_, v___x_2007_);
v___x_2009_ = lean_array_uset(v_bs_x27_2005_, v_i_2000_, v___x_2006_);
v_i_2000_ = v___x_2008_;
v_bs_2001_ = v___x_2009_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3___boxed(lean_object* v_sz_2011_, lean_object* v_i_2012_, lean_object* v_bs_2013_){
_start:
{
size_t v_sz_boxed_2014_; size_t v_i_boxed_2015_; lean_object* v_res_2016_; 
v_sz_boxed_2014_ = lean_unbox_usize(v_sz_2011_);
lean_dec(v_sz_2011_);
v_i_boxed_2015_ = lean_unbox_usize(v_i_2012_);
lean_dec(v_i_2012_);
v_res_2016_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(v_sz_boxed_2014_, v_i_boxed_2015_, v_bs_2013_);
return v_res_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2(lean_object* v_a_2017_){
_start:
{
size_t v_sz_2018_; size_t v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
v_sz_2018_ = lean_array_size(v_a_2017_);
v___x_2019_ = ((size_t)0ULL);
v___x_2020_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2_spec__3(v_sz_2018_, v___x_2019_, v_a_2017_);
v___x_2021_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
return v___x_2021_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(lean_object* v_a_2022_, lean_object* v_as_2023_, size_t v_i_2024_, size_t v_stop_2025_, lean_object* v_b_2026_){
_start:
{
lean_object* v___y_2028_; lean_object* v___y_2033_; uint8_t v___x_2038_; 
v___x_2038_ = lean_usize_dec_eq(v_i_2024_, v_stop_2025_);
if (v___x_2038_ == 0)
{
lean_object* v___x_2039_; uint8_t v___x_2040_; 
v___x_2039_ = lean_array_uget_borrowed(v_as_2023_, v_i_2024_);
lean_inc(v___x_2039_);
v___x_2040_ = l_System_FilePath_isAbsolute(v___x_2039_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; 
lean_inc(v___x_2039_);
lean_inc_ref(v_a_2022_);
v___x_2041_ = l_System_FilePath_join(v_a_2022_, v___x_2039_);
v___y_2033_ = v___x_2041_;
goto v___jp_2032_;
}
else
{
lean_inc(v___x_2039_);
v___y_2033_ = v___x_2039_;
goto v___jp_2032_;
}
}
else
{
lean_dec_ref(v_a_2022_);
return v_b_2026_;
}
v___jp_2027_:
{
size_t v___x_2029_; size_t v___x_2030_; 
v___x_2029_ = ((size_t)1ULL);
v___x_2030_ = lean_usize_add(v_i_2024_, v___x_2029_);
v_i_2024_ = v___x_2030_;
v_b_2026_ = v___y_2028_;
goto _start;
}
v___jp_2032_:
{
lean_object* v___x_2034_; 
v___x_2034_ = l_Lean_ReadRecord_normalizePath(v___y_2033_);
if (lean_obj_tag(v___x_2034_) == 0)
{
v___y_2028_ = v_b_2026_;
goto v___jp_2027_;
}
else
{
lean_object* v_val_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; 
v_val_2035_ = lean_ctor_get(v___x_2034_, 0);
lean_inc(v_val_2035_);
lean_dec_ref_known(v___x_2034_, 1);
v___x_2036_ = lean_box(0);
v___x_2037_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ReadRecord_listedFiles_spec__0___redArg(v_b_2026_, v_val_2035_, v___x_2036_);
v___y_2028_ = v___x_2037_;
goto v___jp_2027_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10___boxed(lean_object* v_a_2042_, lean_object* v_as_2043_, lean_object* v_i_2044_, lean_object* v_stop_2045_, lean_object* v_b_2046_){
_start:
{
size_t v_i_boxed_2047_; size_t v_stop_boxed_2048_; lean_object* v_res_2049_; 
v_i_boxed_2047_ = lean_unbox_usize(v_i_2044_);
lean_dec(v_i_2044_);
v_stop_boxed_2048_ = lean_unbox_usize(v_stop_2045_);
lean_dec(v_stop_2045_);
v_res_2049_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(v_a_2042_, v_as_2043_, v_i_boxed_2047_, v_stop_boxed_2048_, v_b_2046_);
lean_dec_ref(v_as_2043_);
return v_res_2049_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(lean_object* v_xs_2050_, lean_object* v_ys_2051_, lean_object* v_x_2052_){
_start:
{
lean_object* v_zero_2053_; uint8_t v_isZero_2054_; 
v_zero_2053_ = lean_unsigned_to_nat(0u);
v_isZero_2054_ = lean_nat_dec_eq(v_x_2052_, v_zero_2053_);
if (v_isZero_2054_ == 1)
{
lean_dec(v_x_2052_);
return v_isZero_2054_;
}
else
{
lean_object* v_one_2055_; lean_object* v_n_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; uint8_t v___x_2061_; 
v_one_2055_ = lean_unsigned_to_nat(1u);
v_n_2056_ = lean_nat_sub(v_x_2052_, v_one_2055_);
lean_dec(v_x_2052_);
v___x_2057_ = lean_array_fget_borrowed(v_xs_2050_, v_n_2056_);
v___x_2058_ = lean_array_fget_borrowed(v_ys_2051_, v_n_2056_);
v___x_2059_ = lean_array_get_size(v___x_2057_);
v___x_2060_ = lean_array_get_size(v___x_2058_);
v___x_2061_ = lean_nat_dec_eq(v___x_2059_, v___x_2060_);
if (v___x_2061_ == 0)
{
lean_dec(v_n_2056_);
return v___x_2061_;
}
else
{
uint8_t v___x_2062_; 
v___x_2062_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v___x_2057_, v___x_2058_, v___x_2059_);
if (v___x_2062_ == 0)
{
lean_dec(v_n_2056_);
return v___x_2062_;
}
else
{
v_x_2052_ = v_n_2056_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg___boxed(lean_object* v_xs_2064_, lean_object* v_ys_2065_, lean_object* v_x_2066_){
_start:
{
uint8_t v_res_2067_; lean_object* v_r_2068_; 
v_res_2067_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_xs_2064_, v_ys_2065_, v_x_2066_);
lean_dec_ref(v_ys_2065_);
lean_dec_ref(v_xs_2064_);
v_r_2068_ = lean_box(v_res_2067_);
return v_r_2068_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__4(void){
_start:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2073_ = lean_unsigned_to_nat(10u);
v___x_2074_ = l_Lean_JsonNumber_fromNat(v___x_2073_);
return v___x_2074_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__5(void){
_start:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; 
v___x_2075_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__4, &l_Lean_ReadRecord_write___closed__4_once, _init_l_Lean_ReadRecord_write___closed__4);
v___x_2076_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2075_);
return v___x_2076_;
}
}
static lean_object* _init_l_Lean_ReadRecord_write___closed__6(void){
_start:
{
lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2077_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__5, &l_Lean_ReadRecord_write___closed__5_once, _init_l_Lean_ReadRecord_write___closed__5);
v___x_2078_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__3));
v___x_2079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
lean_ctor_set(v___x_2079_, 1, v___x_2077_);
return v___x_2079_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write(lean_object* v_file_2089_, lean_object* v_imports_2090_, uint8_t v_handed_2091_, lean_object* v_setupSha_x3f_2092_){
_start:
{
lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; uint8_t v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; uint8_t v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; uint8_t v___x_2110_; lean_object* v___x_2111_; 
v___x_2101_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__0));
v___x_2102_ = lean_io_getenv(v___x_2101_);
v___x_2103_ = ((lean_object*)(l_Lean_ReadRecord_toolchainLoad___closed__1));
v___x_2104_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___x_2102_, v___x_2103_);
lean_dec(v___x_2102_);
v___x_2105_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__1));
v___x_2106_ = lean_io_getenv(v___x_2105_);
v___x_2107_ = l_Lean_ReadRecord_Plant_ofEnv(v___x_2106_);
lean_dec(v___x_2106_);
v___x_2108_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__2));
v___x_2109_ = lean_io_getenv(v___x_2108_);
v___x_2110_ = l_instBEqOption_beq___at___00Lean_ReadRecord_toolchainLoad_spec__0(v___x_2109_, v___x_2103_);
lean_dec(v___x_2109_);
v___x_2111_ = lean_runtime_loaded_objects();
if (lean_obj_tag(v___x_2111_) == 0)
{
lean_object* v_a_2112_; lean_object* v___x_2113_; 
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2112_);
lean_dec_ref_known(v___x_2111_, 1);
v___x_2113_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_2113_) == 0)
{
lean_object* v_a_2114_; lean_object* v___x_2115_; 
v_a_2114_ = lean_ctor_get(v___x_2113_, 0);
lean_inc_n(v_a_2114_, 2);
lean_dec_ref_known(v___x_2113_, 1);
v___x_2115_ = l_Lean_getLibDir(v_a_2114_);
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v_a_2116_; lean_object* v___x_2117_; 
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
lean_inc(v_a_2116_);
lean_dec_ref_known(v___x_2115_, 1);
v___x_2117_ = lean_io_current_dir();
if (lean_obj_tag(v___x_2117_) == 0)
{
lean_object* v_a_2118_; lean_object* v_fst_2120_; lean_object* v_snd_2121_; lean_object* v_____x_2157_; lean_object* v___y_2161_; lean_object* v___y_2162_; size_t v___y_2163_; lean_object* v___y_2164_; lean_object* v___y_2170_; lean_object* v___y_2171_; lean_object* v___y_2172_; lean_object* v___y_2173_; lean_object* v___y_2174_; lean_object* v___y_2175_; lean_object* v_fst_2185_; lean_object* v_snd_2186_; lean_object* v___y_2187_; lean_object* v_fst_2188_; lean_object* v_snd_2189_; uint8_t v___y_2222_; lean_object* v___y_2223_; uint8_t v___y_2224_; lean_object* v___y_2225_; lean_object* v___y_2264_; uint8_t v___y_2265_; lean_object* v___y_2266_; lean_object* v___y_2267_; uint8_t v___y_2268_; lean_object* v___y_2269_; lean_object* v___y_2270_; lean_object* v___y_2310_; uint8_t v___y_2311_; lean_object* v___y_2312_; lean_object* v___y_2313_; lean_object* v___y_2314_; uint8_t v___y_2315_; lean_object* v___y_2316_; lean_object* v___y_2320_; uint8_t v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; uint8_t v___y_2324_; lean_object* v___y_2325_; uint8_t v___y_2330_; lean_object* v___y_2331_; uint8_t v___y_2332_; lean_object* v___y_2333_; lean_object* v___y_2347_; uint8_t v___y_2348_; uint8_t v___y_2349_; lean_object* v___y_2355_; lean_object* v___y_2400_; 
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
lean_inc(v_a_2118_);
lean_dec_ref_known(v___x_2117_, 1);
if (v_handed_2091_ == 0)
{
uint8_t v___x_2410_; uint8_t v___x_2411_; 
v___x_2410_ = 4;
v___x_2411_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2107_, v___x_2410_);
if (v___x_2411_ == 0)
{
lean_object* v___x_2412_; 
v___x_2412_ = lean_box(0);
v___y_2355_ = v___x_2412_;
goto v___jp_2354_;
}
else
{
goto v___jp_2402_;
}
}
else
{
goto v___jp_2402_;
}
v___jp_2119_:
{
lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2122_ = lean_obj_once(&l_Lean_ReadRecord_write___closed__6, &l_Lean_ReadRecord_write___closed__6_once, _init_l_Lean_ReadRecord_write___closed__6);
v___x_2123_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__7));
v___x_2124_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2124_, 0, v_a_2118_);
v___x_2125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2123_);
lean_ctor_set(v___x_2125_, 1, v___x_2124_);
v___x_2126_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__2));
v___x_2127_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2127_, 0, v_a_2114_);
v___x_2128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2128_, 0, v___x_2126_);
lean_ctor_set(v___x_2128_, 1, v___x_2127_);
v___x_2129_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__5));
v___x_2130_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2130_, 0, v_a_2116_);
v___x_2131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2129_);
lean_ctor_set(v___x_2131_, 1, v___x_2130_);
v___x_2132_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__8));
v___x_2133_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__1(v_snd_2121_);
v___x_2134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2134_, 0, v___x_2132_);
lean_ctor_set(v___x_2134_, 1, v___x_2133_);
v___x_2135_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__9));
v___x_2136_ = l_Lean_Array_toJson___at___00Lean_ReadRecord_write_spec__2(v_fst_2120_);
v___x_2137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2135_);
lean_ctor_set(v___x_2137_, 1, v___x_2136_);
v___x_2138_ = lean_box(0);
v___x_2139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2137_);
lean_ctor_set(v___x_2139_, 1, v___x_2138_);
v___x_2140_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2140_, 0, v___x_2134_);
lean_ctor_set(v___x_2140_, 1, v___x_2139_);
v___x_2141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2141_, 0, v___x_2131_);
lean_ctor_set(v___x_2141_, 1, v___x_2140_);
v___x_2142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2128_);
lean_ctor_set(v___x_2142_, 1, v___x_2141_);
v___x_2143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2143_, 0, v___x_2125_);
lean_ctor_set(v___x_2143_, 1, v___x_2142_);
v___x_2144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2144_, 0, v___x_2122_);
lean_ctor_set(v___x_2144_, 1, v___x_2143_);
if (lean_obj_tag(v_setupSha_x3f_2092_) == 0)
{
v___y_2095_ = v___x_2144_;
v___y_2096_ = v___x_2138_;
goto v___jp_2094_;
}
else
{
lean_object* v_val_2145_; lean_object* v___x_2147_; uint8_t v_isShared_2148_; uint8_t v_isSharedCheck_2155_; 
v_val_2145_ = lean_ctor_get(v_setupSha_x3f_2092_, 0);
v_isSharedCheck_2155_ = !lean_is_exclusive(v_setupSha_x3f_2092_);
if (v_isSharedCheck_2155_ == 0)
{
v___x_2147_ = v_setupSha_x3f_2092_;
v_isShared_2148_ = v_isSharedCheck_2155_;
goto v_resetjp_2146_;
}
else
{
lean_inc(v_val_2145_);
lean_dec(v_setupSha_x3f_2092_);
v___x_2147_ = lean_box(0);
v_isShared_2148_ = v_isSharedCheck_2155_;
goto v_resetjp_2146_;
}
v_resetjp_2146_:
{
lean_object* v___x_2149_; lean_object* v___x_2151_; 
v___x_2149_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__10));
if (v_isShared_2148_ == 0)
{
lean_ctor_set_tag(v___x_2147_, 3);
v___x_2151_ = v___x_2147_;
goto v_reusejp_2150_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v_val_2145_);
v___x_2151_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2150_;
}
v_reusejp_2150_:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2149_);
lean_ctor_set(v___x_2152_, 1, v___x_2151_);
v___x_2153_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2153_, 0, v___x_2152_);
lean_ctor_set(v___x_2153_, 1, v___x_2138_);
v___y_2095_ = v___x_2144_;
v___y_2096_ = v___x_2153_;
goto v___jp_2094_;
}
}
}
}
v___jp_2156_:
{
lean_object* v_fst_2158_; lean_object* v_snd_2159_; 
v_fst_2158_ = lean_ctor_get(v_____x_2157_, 0);
lean_inc(v_fst_2158_);
v_snd_2159_ = lean_ctor_get(v_____x_2157_, 1);
lean_inc(v_snd_2159_);
lean_dec_ref(v_____x_2157_);
v_fst_2120_ = v_fst_2158_;
v_snd_2121_ = v_snd_2159_;
goto v___jp_2119_;
}
v___jp_2160_:
{
size_t v_sz_2165_; lean_object* v___x_2166_; 
v_sz_2165_ = lean_array_size(v___y_2164_);
v___x_2166_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__7(v___y_2164_, v_sz_2165_, v___y_2163_, v___y_2162_);
lean_dec_ref(v___y_2164_);
if (lean_obj_tag(v___x_2166_) == 0)
{
uint8_t v___x_2167_; lean_object* v___x_2168_; 
lean_dec_ref_known(v___x_2166_, 1);
v___x_2167_ = 97;
v___x_2168_ = lean_io_exit(v___x_2167_);
if (lean_obj_tag(v___x_2168_) == 0)
{
lean_dec_ref_known(v___x_2168_, 1);
v_____x_2157_ = v___y_2161_;
goto v___jp_2156_;
}
else
{
lean_dec_ref(v___y_2161_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
return v___x_2168_;
}
}
else
{
lean_dec_ref(v___y_2161_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
return v___x_2166_;
}
}
v___jp_2169_:
{
lean_object* v___x_2176_; size_t v_sz_2177_; size_t v___x_2178_; lean_object* v___x_2179_; 
v___x_2176_ = lean_box(0);
v_sz_2177_ = lean_array_size(v___y_2175_);
v___x_2178_ = ((size_t)0ULL);
v___x_2179_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6(v___y_2175_, v_sz_2177_, v___x_2178_, v___x_2176_);
lean_dec_ref(v___y_2175_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v___x_2180_; uint8_t v___x_2181_; 
lean_dec_ref_known(v___x_2179_, 1);
v___x_2180_ = lean_mk_empty_array_with_capacity(v___y_2172_);
v___x_2181_ = lean_nat_dec_lt(v___y_2172_, v___y_2170_);
if (v___x_2181_ == 0)
{
lean_dec(v___y_2173_);
lean_dec(v___y_2171_);
lean_dec(v___y_2170_);
v___y_2161_ = v___y_2174_;
v___y_2162_ = v___x_2176_;
v___y_2163_ = v___x_2178_;
v___y_2164_ = v___x_2180_;
goto v___jp_2160_;
}
else
{
size_t v___x_2182_; lean_object* v___x_2183_; 
v___x_2182_ = lean_usize_of_nat(v___y_2170_);
lean_dec(v___y_2170_);
v___x_2183_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v___y_2171_, v___y_2173_, v___x_2178_, v___x_2182_, v___x_2180_);
lean_dec(v___y_2173_);
lean_dec(v___y_2171_);
v___y_2161_ = v___y_2174_;
v___y_2162_ = v___x_2176_;
v___y_2163_ = v___x_2178_;
v___y_2164_ = v___x_2183_;
goto v___jp_2160_;
}
}
else
{
lean_dec_ref(v___y_2174_);
lean_dec(v___y_2173_);
lean_dec(v___y_2171_);
lean_dec(v___y_2170_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
return v___x_2179_;
}
}
v___jp_2184_:
{
lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2190_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__11));
v___x_2191_ = lean_array_get_size(v_fst_2188_);
v___x_2192_ = l_Nat_reprFast(v___x_2191_);
v___x_2193_ = lean_string_append(v___x_2190_, v___x_2192_);
lean_dec_ref(v___x_2192_);
v___x_2194_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__12));
v___x_2195_ = lean_string_append(v___x_2193_, v___x_2194_);
v___x_2196_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ReadRecord_write_spec__6___closed__1));
v___x_2197_ = lean_array_to_list(v_snd_2189_);
v___x_2198_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_2197_);
lean_dec(v___x_2197_);
v___x_2199_ = lean_string_append(v___x_2196_, v___x_2198_);
lean_dec_ref(v___x_2198_);
v___x_2200_ = lean_string_append(v___x_2195_, v___x_2199_);
lean_dec_ref(v___x_2199_);
v___x_2201_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__13));
v___x_2202_ = lean_string_append(v___x_2200_, v___x_2201_);
v___x_2203_ = lean_array_get_size(v_fst_2185_);
v___x_2204_ = l_Nat_reprFast(v___x_2203_);
v___x_2205_ = lean_string_append(v___x_2202_, v___x_2204_);
lean_dec_ref(v___x_2204_);
v___x_2206_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__14));
v___x_2207_ = lean_string_append(v___x_2205_, v___x_2206_);
v___x_2208_ = lean_array_to_list(v_snd_2186_);
v___x_2209_ = l_List_toString___at___00Lean_ReadRecord_write_spec__4(v___x_2208_);
lean_dec(v___x_2208_);
v___x_2210_ = lean_string_append(v___x_2196_, v___x_2209_);
lean_dec_ref(v___x_2209_);
v___x_2211_ = lean_string_append(v___x_2207_, v___x_2210_);
lean_dec_ref(v___x_2210_);
v___x_2212_ = ((lean_object*)(l_Lean_ReadRecord_write___closed__15));
v___x_2213_ = lean_string_append(v___x_2211_, v___x_2212_);
v___x_2214_ = l_IO_eprintln___at___00Lean_ReadRecord_write_spec__5(v___x_2213_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v___x_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; 
lean_dec_ref_known(v___x_2214_, 1);
v___x_2215_ = lean_unsigned_to_nat(0u);
v___x_2216_ = ((lean_object*)(l_Lean_ReadRecord_filterEntries___closed__4));
v___x_2217_ = lean_nat_dec_lt(v___x_2215_, v___x_2203_);
if (v___x_2217_ == 0)
{
v___y_2170_ = v___x_2191_;
v___y_2171_ = v_fst_2185_;
v___y_2172_ = v___x_2215_;
v___y_2173_ = v_fst_2188_;
v___y_2174_ = v___y_2187_;
v___y_2175_ = v___x_2216_;
goto v___jp_2169_;
}
else
{
size_t v___x_2218_; size_t v___x_2219_; lean_object* v___x_2220_; 
v___x_2218_ = ((size_t)0ULL);
v___x_2219_ = lean_usize_of_nat(v___x_2203_);
v___x_2220_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__8(v_fst_2188_, v_fst_2185_, v___x_2218_, v___x_2219_, v___x_2216_);
v___y_2170_ = v___x_2191_;
v___y_2171_ = v_fst_2185_;
v___y_2172_ = v___x_2215_;
v___y_2173_ = v_fst_2188_;
v___y_2174_ = v___y_2187_;
v___y_2175_ = v___x_2220_;
goto v___jp_2169_;
}
}
else
{
lean_dec(v_fst_2188_);
lean_dec_ref(v___y_2187_);
lean_dec(v_fst_2185_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
return v___x_2214_;
}
}
v___jp_2221_:
{
if (v___x_2110_ == 0)
{
lean_dec_ref(v___y_2223_);
lean_dec(v_a_2112_);
v_____x_2157_ = v___y_2225_;
goto v___jp_2156_;
}
else
{
lean_object* v___x_2226_; 
v___x_2226_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2226_) == 0)
{
lean_object* v_a_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; 
v_a_2227_ = lean_ctor_get(v___x_2226_, 0);
lean_inc(v_a_2227_);
lean_dec_ref_known(v___x_2226_, 1);
v___x_2228_ = l_Array_append___redArg(v_a_2227_, v_a_2112_);
lean_dec(v_a_2112_);
v___x_2229_ = lean_box(v___y_2222_);
v___x_2230_ = lean_box(v___y_2222_);
v___x_2231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2229_);
lean_ctor_set(v___x_2231_, 1, v___x_2230_);
v___x_2232_ = lean_box(v___y_2224_);
v___x_2233_ = lean_apply_4(v___y_2223_, v___x_2228_, v___x_2232_, v___x_2231_, lean_box(0));
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v_a_2234_; lean_object* v_fst_2235_; lean_object* v_snd_2236_; lean_object* v_fst_2237_; lean_object* v_snd_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; uint8_t v___x_2241_; 
v_a_2234_ = lean_ctor_get(v___x_2233_, 0);
lean_inc(v_a_2234_);
lean_dec_ref_known(v___x_2233_, 1);
v_fst_2235_ = lean_ctor_get(v___y_2225_, 0);
lean_inc(v_fst_2235_);
v_snd_2236_ = lean_ctor_get(v___y_2225_, 1);
lean_inc(v_snd_2236_);
v_fst_2237_ = lean_ctor_get(v_a_2234_, 0);
lean_inc(v_fst_2237_);
v_snd_2238_ = lean_ctor_get(v_a_2234_, 1);
lean_inc(v_snd_2238_);
lean_dec(v_a_2234_);
v___x_2239_ = lean_array_get_size(v_fst_2235_);
v___x_2240_ = lean_array_get_size(v_fst_2237_);
v___x_2241_ = lean_nat_dec_eq(v___x_2239_, v___x_2240_);
if (v___x_2241_ == 0)
{
v_fst_2185_ = v_fst_2237_;
v_snd_2186_ = v_snd_2238_;
v___y_2187_ = v___y_2225_;
v_fst_2188_ = v_fst_2235_;
v_snd_2189_ = v_snd_2236_;
goto v___jp_2184_;
}
else
{
uint8_t v___x_2242_; 
v___x_2242_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_fst_2235_, v_fst_2237_, v___x_2239_);
if (v___x_2242_ == 0)
{
v_fst_2185_ = v_fst_2237_;
v_snd_2186_ = v_snd_2238_;
v___y_2187_ = v___y_2225_;
v_fst_2188_ = v_fst_2235_;
v_snd_2189_ = v_snd_2236_;
goto v___jp_2184_;
}
else
{
lean_object* v___x_2243_; lean_object* v___x_2244_; uint8_t v___x_2245_; 
v___x_2243_ = lean_array_get_size(v_snd_2236_);
v___x_2244_ = lean_array_get_size(v_snd_2238_);
v___x_2245_ = lean_nat_dec_eq(v___x_2243_, v___x_2244_);
if (v___x_2245_ == 0)
{
v_fst_2185_ = v_fst_2237_;
v_snd_2186_ = v_snd_2238_;
v___y_2187_ = v___y_2225_;
v_fst_2188_ = v_fst_2235_;
v_snd_2189_ = v_snd_2236_;
goto v___jp_2184_;
}
else
{
uint8_t v___x_2246_; 
v___x_2246_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_snd_2236_, v_snd_2238_, v___x_2243_);
if (v___x_2246_ == 0)
{
v_fst_2185_ = v_fst_2237_;
v_snd_2186_ = v_snd_2238_;
v___y_2187_ = v___y_2225_;
v_fst_2188_ = v_fst_2235_;
v_snd_2189_ = v_snd_2236_;
goto v___jp_2184_;
}
else
{
lean_dec(v_snd_2238_);
lean_dec(v_fst_2237_);
lean_dec_ref(v___y_2225_);
v_fst_2120_ = v_fst_2235_;
v_snd_2121_ = v_snd_2236_;
goto v___jp_2119_;
}
}
}
}
}
else
{
lean_object* v_a_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2254_; 
lean_dec_ref(v___y_2225_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2247_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2254_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2254_ == 0)
{
v___x_2249_ = v___x_2233_;
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_a_2247_);
lean_dec(v___x_2233_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
lean_object* v___x_2252_; 
if (v_isShared_2250_ == 0)
{
v___x_2252_ = v___x_2249_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_a_2247_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
else
{
lean_object* v_a_2255_; lean_object* v___x_2257_; uint8_t v_isShared_2258_; uint8_t v_isSharedCheck_2262_; 
lean_dec_ref(v___y_2225_);
lean_dec_ref(v___y_2223_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2255_ = lean_ctor_get(v___x_2226_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v___x_2226_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2257_ = v___x_2226_;
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
else
{
lean_inc(v_a_2255_);
lean_dec(v___x_2226_);
v___x_2257_ = lean_box(0);
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
v_resetjp_2256_:
{
lean_object* v___x_2260_; 
if (v_isShared_2258_ == 0)
{
v___x_2260_ = v___x_2257_;
goto v_reusejp_2259_;
}
else
{
lean_object* v_reuseFailAlloc_2261_; 
v_reuseFailAlloc_2261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2261_, 0, v_a_2255_);
v___x_2260_ = v_reuseFailAlloc_2261_;
goto v_reusejp_2259_;
}
v_reusejp_2259_:
{
return v___x_2260_;
}
}
}
}
}
v___jp_2263_:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v___x_2271_ = l_Lean_Toolchain_manifestFile;
lean_inc(v_a_2114_);
v___x_2272_ = l_System_FilePath_join(v_a_2114_, v___x_2271_);
v___x_2273_ = lean_read_record_take_marked_unkeyed(v_a_2118_, v___y_2269_, v___y_2264_, v___y_2267_, v___y_2270_, v___x_2272_);
lean_dec_ref(v___x_2272_);
lean_dec_ref(v___y_2270_);
lean_dec_ref(v___y_2267_);
lean_dec_ref(v___y_2264_);
if (lean_obj_tag(v___x_2273_) == 0)
{
lean_object* v_a_2274_; lean_object* v_fst_2275_; lean_object* v_snd_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; 
v_a_2274_ = lean_ctor_get(v___x_2273_, 0);
lean_inc(v_a_2274_);
lean_dec_ref_known(v___x_2273_, 1);
v_fst_2275_ = lean_ctor_get(v_a_2274_, 0);
lean_inc(v_fst_2275_);
v_snd_2276_ = lean_ctor_get(v_a_2274_, 1);
lean_inc(v_snd_2276_);
lean_dec(v_a_2274_);
v___x_2277_ = l_Array_append___redArg(v_fst_2275_, v_a_2112_);
v___x_2278_ = lean_box(v___y_2268_);
lean_inc_ref(v___y_2266_);
v___x_2279_ = lean_apply_4(v___y_2266_, v___x_2277_, v___x_2278_, v_snd_2276_, lean_box(0));
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; uint8_t v___x_2281_; uint8_t v___x_2282_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v___x_2281_ = 5;
v___x_2282_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2107_, v___x_2281_);
if (v___x_2282_ == 0)
{
v___y_2222_ = v___y_2265_;
v___y_2223_ = v___y_2266_;
v___y_2224_ = v___y_2268_;
v___y_2225_ = v_a_2280_;
goto v___jp_2221_;
}
else
{
lean_object* v_fst_2283_; lean_object* v_snd_2284_; lean_object* v___x_2286_; uint8_t v_isShared_2287_; uint8_t v_isSharedCheck_2292_; 
v_fst_2283_ = lean_ctor_get(v_a_2280_, 0);
v_snd_2284_ = lean_ctor_get(v_a_2280_, 1);
v_isSharedCheck_2292_ = !lean_is_exclusive(v_a_2280_);
if (v_isSharedCheck_2292_ == 0)
{
v___x_2286_ = v_a_2280_;
v_isShared_2287_ = v_isSharedCheck_2292_;
goto v_resetjp_2285_;
}
else
{
lean_inc(v_snd_2284_);
lean_inc(v_fst_2283_);
lean_dec(v_a_2280_);
v___x_2286_ = lean_box(0);
v_isShared_2287_ = v_isSharedCheck_2292_;
goto v_resetjp_2285_;
}
v_resetjp_2285_:
{
lean_object* v___x_2288_; lean_object* v___x_2290_; 
v___x_2288_ = lean_array_pop(v_fst_2283_);
if (v_isShared_2287_ == 0)
{
lean_ctor_set(v___x_2286_, 0, v___x_2288_);
v___x_2290_ = v___x_2286_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2291_, 1, v_snd_2284_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
v___y_2222_ = v___y_2265_;
v___y_2223_ = v___y_2266_;
v___y_2224_ = v___y_2268_;
v___y_2225_ = v___x_2290_;
goto v___jp_2221_;
}
}
}
}
else
{
lean_object* v_a_2293_; lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2300_; 
lean_dec_ref(v___y_2266_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2293_ = lean_ctor_get(v___x_2279_, 0);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2279_);
if (v_isSharedCheck_2300_ == 0)
{
v___x_2295_ = v___x_2279_;
v_isShared_2296_ = v_isSharedCheck_2300_;
goto v_resetjp_2294_;
}
else
{
lean_inc(v_a_2293_);
lean_dec(v___x_2279_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2300_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
lean_object* v___x_2298_; 
if (v_isShared_2296_ == 0)
{
v___x_2298_ = v___x_2295_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v_a_2293_);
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
else
{
lean_object* v_a_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2308_; 
lean_dec_ref(v___y_2266_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2301_ = lean_ctor_get(v___x_2273_, 0);
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2273_);
if (v_isSharedCheck_2308_ == 0)
{
v___x_2303_ = v___x_2273_;
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_a_2301_);
lean_dec(v___x_2273_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2306_; 
if (v_isShared_2304_ == 0)
{
v___x_2306_ = v___x_2303_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2301_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
}
v___jp_2309_:
{
if (lean_obj_tag(v___y_2313_) == 0)
{
lean_object* v___x_2317_; 
v___x_2317_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_2264_ = v___y_2310_;
v___y_2265_ = v___y_2311_;
v___y_2266_ = v___y_2312_;
v___y_2267_ = v___y_2316_;
v___y_2268_ = v___y_2315_;
v___y_2269_ = v___y_2314_;
v___y_2270_ = v___x_2317_;
goto v___jp_2263_;
}
else
{
lean_object* v_val_2318_; 
v_val_2318_ = lean_ctor_get(v___y_2313_, 0);
lean_inc(v_val_2318_);
lean_dec_ref_known(v___y_2313_, 1);
v___y_2264_ = v___y_2310_;
v___y_2265_ = v___y_2311_;
v___y_2266_ = v___y_2312_;
v___y_2267_ = v___y_2316_;
v___y_2268_ = v___y_2315_;
v___y_2269_ = v___y_2314_;
v___y_2270_ = v_val_2318_;
goto v___jp_2263_;
}
}
v___jp_2319_:
{
lean_object* v___x_2326_; 
lean_inc(v_a_2116_);
v___x_2326_ = l_Lean_ReadRecord_normalizePath(v_a_2116_);
if (lean_obj_tag(v___x_2326_) == 0)
{
lean_object* v___x_2327_; 
v___x_2327_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_ReadRecord_normalizePath_spec__0___redArg___closed__0));
v___y_2310_ = v___y_2320_;
v___y_2311_ = v___y_2321_;
v___y_2312_ = v___y_2322_;
v___y_2313_ = v___y_2323_;
v___y_2314_ = v___y_2325_;
v___y_2315_ = v___y_2324_;
v___y_2316_ = v___x_2327_;
goto v___jp_2309_;
}
else
{
lean_object* v_val_2328_; 
v_val_2328_ = lean_ctor_get(v___x_2326_, 0);
lean_inc(v_val_2328_);
lean_dec_ref_known(v___x_2326_, 1);
v___y_2310_ = v___y_2320_;
v___y_2311_ = v___y_2321_;
v___y_2312_ = v___y_2322_;
v___y_2313_ = v___y_2323_;
v___y_2314_ = v___y_2325_;
v___y_2315_ = v___y_2324_;
v___y_2316_ = v_val_2328_;
goto v___jp_2309_;
}
}
v___jp_2329_:
{
lean_object* v___x_2334_; 
lean_inc(v_a_2116_);
lean_inc(v_a_2114_);
v___x_2334_ = l_Lean_ReadRecord_toolchainRoots(v_a_2114_, v_a_2116_);
if (lean_obj_tag(v___x_2334_) == 0)
{
if (v_handed_2091_ == 0)
{
lean_object* v_a_2335_; lean_object* v___x_2336_; 
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2335_);
lean_dec_ref_known(v___x_2334_, 1);
v___x_2336_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v___y_2320_ = v_a_2335_;
v___y_2321_ = v___y_2330_;
v___y_2322_ = v___y_2331_;
v___y_2323_ = v___y_2333_;
v___y_2324_ = v___y_2332_;
v___y_2325_ = v___x_2336_;
goto v___jp_2319_;
}
else
{
lean_object* v_a_2337_; 
v_a_2337_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2337_);
lean_dec_ref_known(v___x_2334_, 1);
v___y_2320_ = v_a_2337_;
v___y_2321_ = v___y_2330_;
v___y_2322_ = v___y_2331_;
v___y_2323_ = v___y_2333_;
v___y_2324_ = v___y_2332_;
v___y_2325_ = v_imports_2090_;
goto v___jp_2319_;
}
}
else
{
lean_object* v_a_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2345_; 
lean_dec(v___y_2333_);
lean_dec_ref(v___y_2331_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2338_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2345_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2345_ == 0)
{
v___x_2340_ = v___x_2334_;
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_a_2338_);
lean_dec(v___x_2334_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v___x_2343_; 
if (v_isShared_2341_ == 0)
{
v___x_2343_ = v___x_2340_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v_a_2338_);
v___x_2343_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
return v___x_2343_;
}
}
}
}
v___jp_2346_:
{
lean_object* v___x_2350_; 
lean_inc(v_a_2114_);
v___x_2350_ = lean_io_realpath(v_a_2114_);
if (lean_obj_tag(v___x_2350_) == 0)
{
lean_object* v_a_2351_; lean_object* v___x_2352_; 
v_a_2351_ = lean_ctor_get(v___x_2350_, 0);
lean_inc(v_a_2351_);
lean_dec_ref_known(v___x_2350_, 1);
v___x_2352_ = l_Lean_ReadRecord_normalizePath(v_a_2351_);
v___y_2330_ = v___y_2349_;
v___y_2331_ = v___y_2347_;
v___y_2332_ = v___y_2348_;
v___y_2333_ = v___x_2352_;
goto v___jp_2329_;
}
else
{
lean_object* v___x_2353_; 
lean_dec_ref_known(v___x_2350_, 1);
v___x_2353_ = lean_box(0);
v___y_2330_ = v___y_2349_;
v___y_2331_ = v___y_2347_;
v___y_2332_ = v___y_2348_;
v___y_2333_ = v___x_2353_;
goto v___jp_2329_;
}
}
v___jp_2354_:
{
if (v___x_2104_ == 0)
{
lean_object* v___f_2356_; uint8_t v___x_2357_; uint8_t v___x_2358_; 
lean_inc(v___y_2355_);
lean_inc(v_a_2116_);
lean_inc(v_a_2114_);
lean_inc(v_a_2118_);
v___f_2356_ = lean_alloc_closure((void*)(l_Lean_ReadRecord_write___lam__1___boxed), 8, 4);
lean_closure_set(v___f_2356_, 0, v_a_2118_);
lean_closure_set(v___f_2356_, 1, v_a_2114_);
lean_closure_set(v___f_2356_, 2, v_a_2116_);
lean_closure_set(v___f_2356_, 3, v___y_2355_);
v___x_2357_ = 0;
v___x_2358_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2107_, v___x_2357_);
if (v___x_2358_ == 0)
{
uint8_t v___x_2359_; uint8_t v___x_2360_; 
v___x_2359_ = 5;
v___x_2360_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_2107_, v___x_2359_);
if (v___x_2360_ == 0)
{
lean_object* v___x_2361_; 
lean_dec_ref(v___f_2356_);
v___x_2361_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2361_) == 0)
{
lean_object* v_a_2362_; lean_object* v___x_2363_; lean_object* v_a_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; 
v_a_2362_ = lean_ctor_get(v___x_2361_, 0);
lean_inc(v_a_2362_);
lean_dec_ref_known(v___x_2361_, 1);
v___x_2363_ = l_Lean_ReadRecord_write___lam__0(v_a_2112_, v_a_2362_);
lean_dec(v_a_2112_);
v_a_2364_ = lean_ctor_get(v___x_2363_, 0);
lean_inc(v_a_2364_);
lean_dec_ref(v___x_2363_);
v___x_2365_ = lean_box(v___x_2104_);
v___x_2366_ = lean_box(v___x_2104_);
v___x_2367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2365_);
lean_ctor_set(v___x_2367_, 1, v___x_2366_);
lean_inc(v_a_2116_);
lean_inc(v_a_2114_);
lean_inc(v_a_2118_);
v___x_2368_ = l_Lean_ReadRecord_write___lam__1(v_a_2118_, v_a_2114_, v_a_2116_, v___y_2355_, v_a_2364_, v___x_2107_, v___x_2367_);
lean_dec(v_a_2364_);
lean_dec(v___y_2355_);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_object* v_a_2369_; 
v_a_2369_ = lean_ctor_get(v___x_2368_, 0);
lean_inc(v_a_2369_);
lean_dec_ref_known(v___x_2368_, 1);
v_____x_2157_ = v_a_2369_;
goto v___jp_2156_;
}
else
{
lean_object* v_a_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2377_; 
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2370_ = lean_ctor_get(v___x_2368_, 0);
v_isSharedCheck_2377_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2372_ = v___x_2368_;
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_a_2370_);
lean_dec(v___x_2368_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v___x_2375_; 
if (v_isShared_2373_ == 0)
{
v___x_2375_ = v___x_2372_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_a_2370_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
return v___x_2375_;
}
}
}
}
else
{
lean_object* v_a_2378_; lean_object* v___x_2380_; uint8_t v_isShared_2381_; uint8_t v_isSharedCheck_2385_; 
lean_dec(v___y_2355_);
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2378_ = lean_ctor_get(v___x_2361_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2361_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2380_ = v___x_2361_;
v_isShared_2381_ = v_isSharedCheck_2385_;
goto v_resetjp_2379_;
}
else
{
lean_inc(v_a_2378_);
lean_dec(v___x_2361_);
v___x_2380_ = lean_box(0);
v_isShared_2381_ = v_isSharedCheck_2385_;
goto v_resetjp_2379_;
}
v_resetjp_2379_:
{
lean_object* v___x_2383_; 
if (v_isShared_2381_ == 0)
{
v___x_2383_ = v___x_2380_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v_a_2378_);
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
lean_dec(v___y_2355_);
v___y_2347_ = v___f_2356_;
v___y_2348_ = v___x_2357_;
v___y_2349_ = v___x_2104_;
goto v___jp_2346_;
}
}
else
{
lean_dec(v___y_2355_);
v___y_2347_ = v___f_2356_;
v___y_2348_ = v___x_2357_;
v___y_2349_ = v___x_2104_;
goto v___jp_2346_;
}
}
else
{
lean_object* v___x_2386_; 
lean_dec(v___y_2355_);
v___x_2386_ = lean_io_take_marked_read_record();
if (lean_obj_tag(v___x_2386_) == 0)
{
lean_object* v_a_2387_; lean_object* v___x_2388_; lean_object* v_a_2389_; lean_object* v___x_2390_; 
v_a_2387_ = lean_ctor_get(v___x_2386_, 0);
lean_inc(v_a_2387_);
lean_dec_ref_known(v___x_2386_, 1);
v___x_2388_ = l_Lean_ReadRecord_write___lam__0(v_a_2112_, v_a_2387_);
lean_dec(v_a_2112_);
v_a_2389_ = lean_ctor_get(v___x_2388_, 0);
lean_inc(v_a_2389_);
lean_dec_ref(v___x_2388_);
v___x_2390_ = ((lean_object*)(l_Lean_ReadRecord_normalizePath___closed__0));
v_fst_2120_ = v_a_2389_;
v_snd_2121_ = v___x_2390_;
goto v___jp_2119_;
}
else
{
lean_object* v_a_2391_; lean_object* v___x_2393_; uint8_t v_isShared_2394_; uint8_t v_isSharedCheck_2398_; 
lean_dec(v_a_2118_);
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2391_ = lean_ctor_get(v___x_2386_, 0);
v_isSharedCheck_2398_ = !lean_is_exclusive(v___x_2386_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2393_ = v___x_2386_;
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
else
{
lean_inc(v_a_2391_);
lean_dec(v___x_2386_);
v___x_2393_ = lean_box(0);
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
v_resetjp_2392_:
{
lean_object* v___x_2396_; 
if (v_isShared_2394_ == 0)
{
v___x_2396_ = v___x_2393_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v_a_2391_);
v___x_2396_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
return v___x_2396_;
}
}
}
}
}
v___jp_2399_:
{
lean_object* v___x_2401_; 
v___x_2401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2401_, 0, v___y_2400_);
v___y_2355_ = v___x_2401_;
goto v___jp_2354_;
}
v___jp_2402_:
{
lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; uint8_t v___x_2406_; 
v___x_2403_ = lean_unsigned_to_nat(0u);
v___x_2404_ = lean_obj_once(&l_Lean_ReadRecord_listedFiles___closed__1, &l_Lean_ReadRecord_listedFiles___closed__1_once, _init_l_Lean_ReadRecord_listedFiles___closed__1);
v___x_2405_ = lean_array_get_size(v_imports_2090_);
v___x_2406_ = lean_nat_dec_lt(v___x_2403_, v___x_2405_);
if (v___x_2406_ == 0)
{
v___y_2400_ = v___x_2404_;
goto v___jp_2399_;
}
else
{
size_t v___x_2407_; size_t v___x_2408_; lean_object* v___x_2409_; 
v___x_2407_ = ((size_t)0ULL);
v___x_2408_ = lean_usize_of_nat(v___x_2405_);
lean_inc(v_a_2118_);
v___x_2409_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ReadRecord_write_spec__10(v_a_2118_, v_imports_2090_, v___x_2407_, v___x_2408_, v___x_2404_);
v___y_2400_ = v___x_2409_;
goto v___jp_2399_;
}
}
}
else
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2420_; 
lean_dec(v_a_2116_);
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2413_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2415_ = v___x_2117_;
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2117_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v___x_2418_; 
if (v_isShared_2416_ == 0)
{
v___x_2418_ = v___x_2415_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v_a_2413_);
v___x_2418_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
return v___x_2418_;
}
}
}
}
else
{
lean_object* v_a_2421_; lean_object* v___x_2423_; uint8_t v_isShared_2424_; uint8_t v_isSharedCheck_2428_; 
lean_dec(v_a_2114_);
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2421_ = lean_ctor_get(v___x_2115_, 0);
v_isSharedCheck_2428_ = !lean_is_exclusive(v___x_2115_);
if (v_isSharedCheck_2428_ == 0)
{
v___x_2423_ = v___x_2115_;
v_isShared_2424_ = v_isSharedCheck_2428_;
goto v_resetjp_2422_;
}
else
{
lean_inc(v_a_2421_);
lean_dec(v___x_2115_);
v___x_2423_ = lean_box(0);
v_isShared_2424_ = v_isSharedCheck_2428_;
goto v_resetjp_2422_;
}
v_resetjp_2422_:
{
lean_object* v___x_2426_; 
if (v_isShared_2424_ == 0)
{
v___x_2426_ = v___x_2423_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v_a_2421_);
v___x_2426_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
return v___x_2426_;
}
}
}
}
else
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2436_; 
lean_dec(v_a_2112_);
lean_dec(v_setupSha_x3f_2092_);
v_a_2429_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2436_ == 0)
{
v___x_2431_ = v___x_2113_;
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v___x_2113_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2432_ == 0)
{
v___x_2434_ = v___x_2431_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v_a_2429_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
}
else
{
lean_object* v_a_2437_; lean_object* v___x_2439_; uint8_t v_isShared_2440_; uint8_t v_isSharedCheck_2444_; 
lean_dec(v_setupSha_x3f_2092_);
v_a_2437_ = lean_ctor_get(v___x_2111_, 0);
v_isSharedCheck_2444_ = !lean_is_exclusive(v___x_2111_);
if (v_isSharedCheck_2444_ == 0)
{
v___x_2439_ = v___x_2111_;
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
else
{
lean_inc(v_a_2437_);
lean_dec(v___x_2111_);
v___x_2439_ = lean_box(0);
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
v_resetjp_2438_:
{
lean_object* v___x_2442_; 
if (v_isShared_2440_ == 0)
{
v___x_2442_ = v___x_2439_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2443_; 
v_reuseFailAlloc_2443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2443_, 0, v_a_2437_);
v___x_2442_ = v_reuseFailAlloc_2443_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
return v___x_2442_;
}
}
}
v___jp_2094_:
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2097_ = l_List_appendTR___redArg(v___y_2095_, v___y_2096_);
v___x_2098_ = l_Lean_Json_mkObj(v___x_2097_);
lean_dec(v___x_2097_);
v___x_2099_ = l_Lean_Json_compress(v___x_2098_);
v___x_2100_ = l_IO_FS_writeFile(v_file_2089_, v___x_2099_);
lean_dec_ref(v___x_2099_);
return v___x_2100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReadRecord_write___boxed(lean_object* v_file_2445_, lean_object* v_imports_2446_, lean_object* v_handed_2447_, lean_object* v_setupSha_x3f_2448_, lean_object* v_a_2449_){
_start:
{
uint8_t v_handed_boxed_2450_; lean_object* v_res_2451_; 
v_handed_boxed_2450_ = lean_unbox(v_handed_2447_);
v_res_2451_ = l_Lean_ReadRecord_write(v_file_2445_, v_imports_2446_, v_handed_boxed_2450_, v_setupSha_x3f_2448_);
lean_dec_ref(v_imports_2446_);
lean_dec_ref(v_file_2445_);
return v_res_2451_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0(lean_object* v_xs_2452_, lean_object* v_ys_2453_, lean_object* v_hsz_2454_, lean_object* v_x_2455_, lean_object* v_x_2456_){
_start:
{
uint8_t v___x_2457_; 
v___x_2457_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___redArg(v_xs_2452_, v_ys_2453_, v_x_2455_);
return v___x_2457_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0___boxed(lean_object* v_xs_2458_, lean_object* v_ys_2459_, lean_object* v_hsz_2460_, lean_object* v_x_2461_, lean_object* v_x_2462_){
_start:
{
uint8_t v_res_2463_; lean_object* v_r_2464_; 
v_res_2463_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__0(v_xs_2458_, v_ys_2459_, v_hsz_2460_, v_x_2461_, v_x_2462_);
lean_dec_ref(v_ys_2459_);
lean_dec_ref(v_xs_2458_);
v_r_2464_ = lean_box(v_res_2463_);
return v_r_2464_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9(lean_object* v_xs_2465_, lean_object* v_ys_2466_, lean_object* v_hsz_2467_, lean_object* v_x_2468_, lean_object* v_x_2469_){
_start:
{
uint8_t v___x_2470_; 
v___x_2470_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___redArg(v_xs_2465_, v_ys_2466_, v_x_2468_);
return v___x_2470_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9___boxed(lean_object* v_xs_2471_, lean_object* v_ys_2472_, lean_object* v_hsz_2473_, lean_object* v_x_2474_, lean_object* v_x_2475_){
_start:
{
uint8_t v_res_2476_; lean_object* v_r_2477_; 
v_res_2476_ = l_Array_isEqvAux___at___00Lean_ReadRecord_write_spec__9(v_xs_2471_, v_ys_2472_, v_hsz_2473_, v_x_2474_, v_x_2475_);
lean_dec_ref(v_ys_2472_);
lean_dec_ref(v_xs_2471_);
v_r_2477_ = lean_box(v_res_2476_);
return v_r_2477_;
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
