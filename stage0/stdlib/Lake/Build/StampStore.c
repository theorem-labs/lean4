// Lean compiler output
// Module: Lake.Build.StampStore
// Imports: public import Init.System.IO import Init.Data.Array.QSort import Init.Data.Hashable import Init.Data.ToString.Macro import Init.While import Lake.Util.IO public import Std.Data.HashMap import Std.Data.HashSet import Std.Sync.Mutex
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
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint32_t lean_io_process_get_pid();
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t lean_uint64_to_uint8(uint64_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint64_t lean_uint64_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_task_pure(lean_object*);
uint64_t l_System_instHashableFilePath_hash(lean_object*);
lean_object* l_Lake_writeBinFileFlushed(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* l_Lake_writeFileFlushed(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_data(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
LEAN_EXPORT uint64_t l___private_Lake_Build_StampStore_0__Lake_stampMagic;
LEAN_EXPORT uint64_t l___private_Lake_Build_StampStore_0__Lake_getU64(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_getU64___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_pushU64(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_pushU64___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes___boxed__const__1 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_old_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_old_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_new_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_new_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_size(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_size___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_toArray(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_StampStore_0__Lake_mergeStamps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_mergeStamps___closed__0 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_mergeStamps___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_mergeStamps(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_mergeStamps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_encodeStamps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_encodeStamps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_newPiece(lean_object*, lean_object*);
static const lean_array_object l_Lake_readStampFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_readStampFile___closed__0 = (const lean_object*)&l_Lake_readStampFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_readStampFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_readStampFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_writeStampFile___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeStampFile___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_writeStampFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_writeStampFile___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_writeStampFile___closed__0 = (const lean_object*)&l_Lake_writeStampFile___closed__0_value;
static const lean_string_object l_Lake_writeStampFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".tmp"};
static const lean_object* l_Lake_writeStampFile___closed__1 = (const lean_object*)&l_Lake_writeStampFile___closed__1_value;
static lean_once_cell_t l_Lake_writeStampFile___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_writeStampFile___closed__2;
static lean_once_cell_t l_Lake_writeStampFile___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_writeStampFile___closed__3;
LEAN_EXPORT lean_object* l_Lake_writeStampFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeStampFile___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampFiles;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_set_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_set_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_remove_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_remove_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedStampPending_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedStampPending_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedStampPending_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStampPending_default = (const lean_object*)&l_Lake_instInhabitedStampPending_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_StampStore_0__Lake_instInhabitedStampPending = (const lean_object*)&l_Lake_instInhabitedStampPending_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampPending;
static const lean_ctor_object l_Lake_instInhabitedStampWriter_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedStampWriter_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedStampWriter_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStampWriter_default = (const lean_object*)&l_Lake_instInhabitedStampWriter_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_StampStore_0__Lake_instInhabitedStampWriter = (const lean_object*)&l_Lake_instInhabitedStampWriter_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampWriter;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampWriting;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_readStamps(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_readStamps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_openStamps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_openStamps_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stamps"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_openStamps(lean_object*);
LEAN_EXPORT lean_object* l_Lake_openStamps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StampView_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StampView_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampQuietNanos;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampMaxWaitNanos;
LEAN_EXPORT uint32_t l___private_Lake_Build_StampStore_0__Lake_stampWriterSliceMs;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLockWaitMs;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "the stamp lock is busy"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__0 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__0_value;
static const lean_array_object l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__1 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__2 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__2_value;
static const lean_string_object l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lock"};
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__3 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampFiles(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampFiles___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued();
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___closed__0 = (const lean_object*)&l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_queueChange(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_queueChange___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setStamp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setStamp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeStamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeStamp___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_startStampWrites___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_startStampWrites___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_startStampWrites___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_startStampWrites___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_startStampWrites___closed__0 = (const lean_object*)&l_Lake_startStampWrites___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_startStampWrites();
LEAN_EXPORT lean_object* l_Lake_startStampWrites___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeStamps___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeStamps___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_writeStamps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_writeStamps___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_writeStamps___closed__0 = (const lean_object*)&l_Lake_writeStamps___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_writeStamps();
LEAN_EXPORT lean_object* l_Lake_writeStamps___boxed(lean_object*);
static uint64_t _init_l___private_Lake_Build_StampStore_0__Lake_stampMagic(void){
_start:
{
uint64_t v___x_1_; 
v___x_1_ = 3553425048978279244ULL;
return v___x_1_;
}
}
LEAN_EXPORT uint64_t l___private_Lake_Build_StampStore_0__Lake_getU64(lean_object* v_bs_2_, lean_object* v_i_3_){
_start:
{
uint8_t v___x_4_; uint64_t v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; uint8_t v___x_8_; uint64_t v___x_9_; uint64_t v___x_10_; uint64_t v___x_11_; uint64_t v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; uint8_t v___x_15_; uint64_t v___x_16_; uint64_t v___x_17_; uint64_t v___x_18_; uint64_t v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; uint8_t v___x_22_; uint64_t v___x_23_; uint64_t v___x_24_; uint64_t v___x_25_; uint64_t v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; uint8_t v___x_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; uint64_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; uint64_t v___x_39_; uint64_t v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; uint8_t v___x_43_; uint64_t v___x_44_; uint64_t v___x_45_; uint64_t v___x_46_; uint64_t v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; uint8_t v___x_50_; uint64_t v___x_51_; uint64_t v___x_52_; uint64_t v___x_53_; uint64_t v___x_54_; 
v___x_4_ = lean_byte_array_get(v_bs_2_, v_i_3_);
v___x_5_ = lean_uint8_to_uint64(v___x_4_);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_add(v_i_3_, v___x_6_);
v___x_8_ = lean_byte_array_get(v_bs_2_, v___x_7_);
lean_dec(v___x_7_);
v___x_9_ = lean_uint8_to_uint64(v___x_8_);
v___x_10_ = 8ULL;
v___x_11_ = lean_uint64_shift_left(v___x_9_, v___x_10_);
v___x_12_ = lean_uint64_lor(v___x_5_, v___x_11_);
v___x_13_ = lean_unsigned_to_nat(2u);
v___x_14_ = lean_nat_add(v_i_3_, v___x_13_);
v___x_15_ = lean_byte_array_get(v_bs_2_, v___x_14_);
lean_dec(v___x_14_);
v___x_16_ = lean_uint8_to_uint64(v___x_15_);
v___x_17_ = 16ULL;
v___x_18_ = lean_uint64_shift_left(v___x_16_, v___x_17_);
v___x_19_ = lean_uint64_lor(v___x_12_, v___x_18_);
v___x_20_ = lean_unsigned_to_nat(3u);
v___x_21_ = lean_nat_add(v_i_3_, v___x_20_);
v___x_22_ = lean_byte_array_get(v_bs_2_, v___x_21_);
lean_dec(v___x_21_);
v___x_23_ = lean_uint8_to_uint64(v___x_22_);
v___x_24_ = 24ULL;
v___x_25_ = lean_uint64_shift_left(v___x_23_, v___x_24_);
v___x_26_ = lean_uint64_lor(v___x_19_, v___x_25_);
v___x_27_ = lean_unsigned_to_nat(4u);
v___x_28_ = lean_nat_add(v_i_3_, v___x_27_);
v___x_29_ = lean_byte_array_get(v_bs_2_, v___x_28_);
lean_dec(v___x_28_);
v___x_30_ = lean_uint8_to_uint64(v___x_29_);
v___x_31_ = 32ULL;
v___x_32_ = lean_uint64_shift_left(v___x_30_, v___x_31_);
v___x_33_ = lean_uint64_lor(v___x_26_, v___x_32_);
v___x_34_ = lean_unsigned_to_nat(5u);
v___x_35_ = lean_nat_add(v_i_3_, v___x_34_);
v___x_36_ = lean_byte_array_get(v_bs_2_, v___x_35_);
lean_dec(v___x_35_);
v___x_37_ = lean_uint8_to_uint64(v___x_36_);
v___x_38_ = 40ULL;
v___x_39_ = lean_uint64_shift_left(v___x_37_, v___x_38_);
v___x_40_ = lean_uint64_lor(v___x_33_, v___x_39_);
v___x_41_ = lean_unsigned_to_nat(6u);
v___x_42_ = lean_nat_add(v_i_3_, v___x_41_);
v___x_43_ = lean_byte_array_get(v_bs_2_, v___x_42_);
lean_dec(v___x_42_);
v___x_44_ = lean_uint8_to_uint64(v___x_43_);
v___x_45_ = 48ULL;
v___x_46_ = lean_uint64_shift_left(v___x_44_, v___x_45_);
v___x_47_ = lean_uint64_lor(v___x_40_, v___x_46_);
v___x_48_ = lean_unsigned_to_nat(7u);
v___x_49_ = lean_nat_add(v_i_3_, v___x_48_);
v___x_50_ = lean_byte_array_get(v_bs_2_, v___x_49_);
lean_dec(v___x_49_);
v___x_51_ = lean_uint8_to_uint64(v___x_50_);
v___x_52_ = 56ULL;
v___x_53_ = lean_uint64_shift_left(v___x_51_, v___x_52_);
v___x_54_ = lean_uint64_lor(v___x_47_, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_getU64___boxed(lean_object* v_bs_55_, lean_object* v_i_56_){
_start:
{
uint64_t v_res_57_; lean_object* v_r_58_; 
v_res_57_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_55_, v_i_56_);
lean_dec(v_i_56_);
lean_dec_ref(v_bs_55_);
v_r_58_ = lean_box_uint64(v_res_57_);
return v_r_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_pushU64(lean_object* v_bs_59_, uint64_t v_v_60_){
_start:
{
uint8_t v___x_61_; lean_object* v___x_62_; uint64_t v___x_63_; uint64_t v___x_64_; uint8_t v___x_65_; lean_object* v___x_66_; uint64_t v___x_67_; uint64_t v___x_68_; uint8_t v___x_69_; lean_object* v___x_70_; uint64_t v___x_71_; uint64_t v___x_72_; uint8_t v___x_73_; lean_object* v___x_74_; uint64_t v___x_75_; uint64_t v___x_76_; uint8_t v___x_77_; lean_object* v___x_78_; uint64_t v___x_79_; uint64_t v___x_80_; uint8_t v___x_81_; lean_object* v___x_82_; uint64_t v___x_83_; uint64_t v___x_84_; uint8_t v___x_85_; lean_object* v___x_86_; uint64_t v___x_87_; uint64_t v___x_88_; uint8_t v___x_89_; lean_object* v___x_90_; 
v___x_61_ = lean_uint64_to_uint8(v_v_60_);
v___x_62_ = lean_byte_array_push(v_bs_59_, v___x_61_);
v___x_63_ = 8ULL;
v___x_64_ = lean_uint64_shift_right(v_v_60_, v___x_63_);
v___x_65_ = lean_uint64_to_uint8(v___x_64_);
v___x_66_ = lean_byte_array_push(v___x_62_, v___x_65_);
v___x_67_ = 16ULL;
v___x_68_ = lean_uint64_shift_right(v_v_60_, v___x_67_);
v___x_69_ = lean_uint64_to_uint8(v___x_68_);
v___x_70_ = lean_byte_array_push(v___x_66_, v___x_69_);
v___x_71_ = 24ULL;
v___x_72_ = lean_uint64_shift_right(v_v_60_, v___x_71_);
v___x_73_ = lean_uint64_to_uint8(v___x_72_);
v___x_74_ = lean_byte_array_push(v___x_70_, v___x_73_);
v___x_75_ = 32ULL;
v___x_76_ = lean_uint64_shift_right(v_v_60_, v___x_75_);
v___x_77_ = lean_uint64_to_uint8(v___x_76_);
v___x_78_ = lean_byte_array_push(v___x_74_, v___x_77_);
v___x_79_ = 40ULL;
v___x_80_ = lean_uint64_shift_right(v_v_60_, v___x_79_);
v___x_81_ = lean_uint64_to_uint8(v___x_80_);
v___x_82_ = lean_byte_array_push(v___x_78_, v___x_81_);
v___x_83_ = 48ULL;
v___x_84_ = lean_uint64_shift_right(v_v_60_, v___x_83_);
v___x_85_ = lean_uint64_to_uint8(v___x_84_);
v___x_86_ = lean_byte_array_push(v___x_82_, v___x_85_);
v___x_87_ = 56ULL;
v___x_88_ = lean_uint64_shift_right(v_v_60_, v___x_87_);
v___x_89_ = lean_uint64_to_uint8(v___x_88_);
v___x_90_ = lean_byte_array_push(v___x_86_, v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_pushU64___boxed(lean_object* v_bs_91_, lean_object* v_v_92_){
_start:
{
uint64_t v_v_boxed_93_; lean_object* v_res_94_; 
v_v_boxed_93_ = lean_unbox_uint64(v_v_92_);
lean_dec_ref(v_v_92_);
v_res_94_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v_bs_91_, v_v_boxed_93_);
return v_res_94_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v_i_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v_i_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = l_ByteArray_empty;
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v_i_95_);
return v___x_97_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
v___x_99_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg(lean_object* v_n_100_, lean_object* v_bs_101_, lean_object* v___x_102_, lean_object* v_a_103_){
_start:
{
lean_object* v_snd_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_170_; 
v_snd_104_ = lean_ctor_get(v_a_103_, 1);
v_isSharedCheck_170_ = !lean_is_exclusive(v_a_103_);
if (v_isSharedCheck_170_ == 0)
{
lean_object* v_unused_171_; 
v_unused_171_ = lean_ctor_get(v_a_103_, 0);
lean_dec(v_unused_171_);
v___x_106_ = v_a_103_;
v_isShared_107_ = v_isSharedCheck_170_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_snd_104_);
lean_dec(v_a_103_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_170_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v_snd_108_; lean_object* v_fst_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_169_; 
v_snd_108_ = lean_ctor_get(v_snd_104_, 1);
v_fst_109_ = lean_ctor_get(v_snd_104_, 0);
v_isSharedCheck_169_ = !lean_is_exclusive(v_snd_104_);
if (v_isSharedCheck_169_ == 0)
{
v___x_111_ = v_snd_104_;
v_isShared_112_ = v_isSharedCheck_169_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_snd_108_);
lean_inc(v_fst_109_);
lean_dec(v_snd_104_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_169_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v_fst_113_; lean_object* v_snd_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_168_; 
v_fst_113_ = lean_ctor_get(v_snd_108_, 0);
v_snd_114_ = lean_ctor_get(v_snd_108_, 1);
v_isSharedCheck_168_ = !lean_is_exclusive(v_snd_108_);
if (v_isSharedCheck_168_ == 0)
{
v___x_116_ = v_snd_108_;
v_isShared_117_ = v_isSharedCheck_168_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_snd_114_);
lean_inc(v_fst_113_);
lean_dec(v_snd_108_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_168_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_box(0);
v___x_119_ = lean_nat_dec_lt(v_snd_114_, v_n_100_);
if (v___x_119_ == 0)
{
lean_object* v___x_121_; 
if (v_isShared_117_ == 0)
{
v___x_121_ = v___x_116_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v_fst_113_);
lean_ctor_set(v_reuseFailAlloc_128_, 1, v_snd_114_);
v___x_121_ = v_reuseFailAlloc_128_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
lean_object* v___x_123_; 
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v___x_121_);
v___x_123_ = v___x_111_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_fst_109_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v___x_121_);
v___x_123_ = v_reuseFailAlloc_127_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
lean_object* v___x_125_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set(v___x_106_, 1, v___x_123_);
lean_ctor_set(v___x_106_, 0, v___x_118_);
v___x_125_ = v___x_106_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v___x_118_);
lean_ctor_set(v_reuseFailAlloc_126_, 1, v___x_123_);
v___x_125_ = v_reuseFailAlloc_126_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
return v___x_125_;
}
}
}
}
else
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; uint8_t v___x_146_; 
v___x_140_ = lean_unsigned_to_nat(16u);
v___x_141_ = lean_unsigned_to_nat(24u);
v___x_142_ = lean_nat_mul(v___x_140_, v_snd_114_);
v___x_143_ = lean_nat_add(v___x_141_, v___x_142_);
lean_dec(v___x_142_);
v___x_144_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_101_, v___x_143_);
v___x_145_ = lean_unbox_uint64(v_fst_109_);
v___x_146_ = lean_uint64_dec_le(v___x_145_, v___x_144_);
if (v___x_146_ == 0)
{
lean_dec(v___x_143_);
goto v___jp_129_;
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; uint64_t v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_147_ = lean_unsigned_to_nat(8u);
v___x_148_ = lean_nat_add(v___x_143_, v___x_147_);
lean_dec(v___x_143_);
v___x_149_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_101_, v___x_148_);
lean_dec(v___x_148_);
v___x_150_ = lean_uint64_to_nat(v___x_149_);
v___x_151_ = lean_nat_dec_eq(v___x_150_, v_fst_113_);
lean_dec(v___x_150_);
if (v___x_151_ == 0)
{
goto v___jp_129_;
}
else
{
lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_152_ = lean_nat_add(v_fst_113_, v___x_140_);
v___x_153_ = lean_nat_dec_le(v___x_152_, v___x_102_);
if (v___x_153_ == 0)
{
lean_dec(v___x_152_);
goto v___jp_129_;
}
else
{
uint64_t v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint64_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
lean_del_object(v___x_116_);
lean_del_object(v___x_111_);
lean_dec(v_fst_109_);
lean_del_object(v___x_106_);
v___x_154_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_101_, v_fst_113_);
v___x_155_ = lean_uint64_to_nat(v___x_154_);
v___x_156_ = lean_nat_add(v___x_152_, v___x_155_);
lean_dec(v___x_155_);
lean_dec(v___x_152_);
v___x_157_ = lean_nat_add(v_fst_113_, v___x_147_);
lean_dec(v_fst_113_);
v___x_158_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_101_, v___x_157_);
lean_dec(v___x_157_);
v___x_159_ = lean_uint64_to_nat(v___x_158_);
v___x_160_ = lean_nat_add(v___x_156_, v___x_159_);
lean_dec(v___x_159_);
lean_dec(v___x_156_);
v___x_161_ = lean_unsigned_to_nat(1u);
v___x_162_ = lean_nat_add(v_snd_114_, v___x_161_);
lean_dec(v_snd_114_);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_160_);
lean_ctor_set(v___x_163_, 1, v___x_162_);
v___x_164_ = lean_box_uint64(v___x_144_);
v___x_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
lean_ctor_set(v___x_165_, 1, v___x_163_);
v___x_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_166_, 0, v___x_118_);
lean_ctor_set(v___x_166_, 1, v___x_165_);
v_a_103_ = v___x_166_;
goto _start;
}
}
}
v___jp_129_:
{
lean_object* v___x_130_; lean_object* v___x_132_; 
v___x_130_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__1);
if (v_isShared_117_ == 0)
{
v___x_132_ = v___x_116_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_fst_113_);
lean_ctor_set(v_reuseFailAlloc_139_, 1, v_snd_114_);
v___x_132_ = v_reuseFailAlloc_139_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
lean_object* v___x_134_; 
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v___x_132_);
v___x_134_ = v___x_111_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_fst_109_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v___x_132_);
v___x_134_ = v_reuseFailAlloc_138_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_object* v___x_136_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set(v___x_106_, 1, v___x_134_);
lean_ctor_set(v___x_106_, 0, v___x_130_);
v___x_136_ = v___x_106_;
goto v_reusejp_135_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v___x_130_);
lean_ctor_set(v_reuseFailAlloc_137_, 1, v___x_134_);
v___x_136_ = v_reuseFailAlloc_137_;
goto v_reusejp_135_;
}
v_reusejp_135_:
{
return v___x_136_;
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___boxed(lean_object* v_n_172_, lean_object* v_bs_173_, lean_object* v___x_174_, lean_object* v_a_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg(v_n_172_, v_bs_173_, v___x_174_, v_a_175_);
lean_dec(v___x_174_);
lean_dec_ref(v_bs_173_);
lean_dec(v_n_172_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes(lean_object* v_bs_179_){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_182_ = lean_unsigned_to_nat(24u);
v___x_183_ = lean_byte_array_size(v_bs_179_);
v___x_184_ = lean_nat_dec_le(v___x_182_, v___x_183_);
if (v___x_184_ == 0)
{
lean_dec_ref(v_bs_179_);
goto v___jp_180_;
}
else
{
lean_object* v___x_185_; uint64_t v___x_186_; uint64_t v___x_187_; uint8_t v___x_188_; 
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_179_, v___x_185_);
v___x_187_ = 3553425048978279244ULL;
v___x_188_ = lean_uint64_dec_eq(v___x_186_, v___x_187_);
if (v___x_188_ == 0)
{
lean_dec_ref(v_bs_179_);
goto v___jp_180_;
}
else
{
lean_object* v___x_189_; uint64_t v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_189_ = lean_unsigned_to_nat(16u);
v___x_190_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_179_, v___x_189_);
v___x_191_ = lean_uint64_to_nat(v___x_190_);
v___x_192_ = lean_nat_dec_eq(v___x_191_, v___x_183_);
lean_dec(v___x_191_);
if (v___x_192_ == 0)
{
lean_dec_ref(v_bs_179_);
goto v___jp_180_;
}
else
{
lean_object* v___x_193_; uint64_t v___x_194_; lean_object* v_n_195_; lean_object* v___x_196_; lean_object* v_off_197_; uint8_t v___x_198_; 
v___x_193_ = lean_unsigned_to_nat(8u);
v___x_194_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bs_179_, v___x_193_);
v_n_195_ = lean_uint64_to_nat(v___x_194_);
v___x_196_ = lean_nat_mul(v___x_189_, v_n_195_);
v_off_197_ = lean_nat_add(v___x_182_, v___x_196_);
lean_dec(v___x_196_);
v___x_198_ = lean_nat_dec_le(v_off_197_, v___x_183_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; 
lean_dec(v_off_197_);
lean_dec(v_n_195_);
lean_dec_ref(v_bs_179_);
v___x_199_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
return v___x_199_;
}
else
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v_fst_206_; 
v___x_200_ = lean_box(0);
v___x_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_201_, 0, v_off_197_);
lean_ctor_set(v___x_201_, 1, v___x_185_);
v___x_202_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes___boxed__const__1));
v___x_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v___x_201_);
v___x_204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_204_, 0, v___x_200_);
lean_ctor_set(v___x_204_, 1, v___x_203_);
v___x_205_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg(v_n_195_, v_bs_179_, v___x_183_, v___x_204_);
v_fst_206_ = lean_ctor_get(v___x_205_, 0);
if (lean_obj_tag(v_fst_206_) == 0)
{
lean_object* v_snd_207_; lean_object* v_snd_208_; lean_object* v_fst_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_218_; 
v_snd_207_ = lean_ctor_get(v___x_205_, 1);
lean_inc(v_snd_207_);
lean_dec_ref(v___x_205_);
v_snd_208_ = lean_ctor_get(v_snd_207_, 1);
lean_inc(v_snd_208_);
lean_dec(v_snd_207_);
v_fst_209_ = lean_ctor_get(v_snd_208_, 0);
v_isSharedCheck_218_ = !lean_is_exclusive(v_snd_208_);
if (v_isSharedCheck_218_ == 0)
{
lean_object* v_unused_219_; 
v_unused_219_ = lean_ctor_get(v_snd_208_, 1);
lean_dec(v_unused_219_);
v___x_211_ = v_snd_208_;
v_isShared_212_ = v_isSharedCheck_218_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_fst_209_);
lean_dec(v_snd_208_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_218_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
uint8_t v___x_213_; 
v___x_213_ = lean_nat_dec_eq(v_fst_209_, v___x_183_);
lean_dec(v_fst_209_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; 
lean_del_object(v___x_211_);
lean_dec(v_n_195_);
lean_dec_ref(v_bs_179_);
v___x_214_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
return v___x_214_;
}
else
{
lean_object* v___x_216_; 
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 1, v_n_195_);
lean_ctor_set(v___x_211_, 0, v_bs_179_);
v___x_216_ = v___x_211_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_bs_179_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_n_195_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
}
}
else
{
lean_object* v_val_220_; 
lean_inc_ref(v_fst_206_);
lean_dec_ref(v___x_205_);
lean_dec(v_n_195_);
lean_dec_ref(v_bs_179_);
v_val_220_ = lean_ctor_get(v_fst_206_, 0);
lean_inc(v_val_220_);
lean_dec_ref_known(v_fst_206_, 1);
return v_val_220_;
}
}
}
}
}
v___jp_180_:
{
lean_object* v___x_181_; 
v___x_181_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0(lean_object* v_n_221_, lean_object* v_bs_222_, lean_object* v___x_223_, lean_object* v_inst_224_, lean_object* v_a_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg(v_n_221_, v_bs_222_, v___x_223_, v_a_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___boxed(lean_object* v_n_227_, lean_object* v_bs_228_, lean_object* v___x_229_, lean_object* v_inst_230_, lean_object* v_a_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0(v_n_227_, v_bs_228_, v___x_229_, v_inst_230_, v_a_231_);
lean_dec(v___x_229_);
lean_dec_ref(v_bs_228_);
lean_dec(v_n_227_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorIdx___impl(lean_object* v_x_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_obj_tag_nat(v_x_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorIdx___impl___boxed(lean_object* v_x_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorIdx___impl(v_x_235_);
lean_dec_ref(v_x_235_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(lean_object* v_t_237_, lean_object* v_k_238_){
_start:
{
if (lean_obj_tag(v_t_237_) == 0)
{
lean_object* v_start_239_; lean_object* v_stop_240_; lean_object* v___x_241_; 
v_start_239_ = lean_ctor_get(v_t_237_, 0);
lean_inc(v_start_239_);
v_stop_240_ = lean_ctor_get(v_t_237_, 1);
lean_inc(v_stop_240_);
lean_dec_ref_known(v_t_237_, 2);
v___x_241_ = lean_apply_2(v_k_238_, v_start_239_, v_stop_240_);
return v___x_241_;
}
else
{
lean_object* v_key_242_; lean_object* v_value_243_; lean_object* v___x_244_; 
v_key_242_ = lean_ctor_get(v_t_237_, 0);
lean_inc_ref(v_key_242_);
v_value_243_ = lean_ctor_get(v_t_237_, 1);
lean_inc_ref(v_value_243_);
lean_dec_ref_known(v_t_237_, 2);
v___x_244_ = lean_apply_2(v_k_238_, v_key_242_, v_value_243_);
return v___x_244_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim(lean_object* v_motive_245_, lean_object* v_ctorIdx_246_, lean_object* v_t_247_, lean_object* v_h_248_, lean_object* v_k_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(v_t_247_, v_k_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___boxed(lean_object* v_motive_251_, lean_object* v_ctorIdx_252_, lean_object* v_t_253_, lean_object* v_h_254_, lean_object* v_k_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim(v_motive_251_, v_ctorIdx_252_, v_t_253_, v_h_254_, v_k_255_);
lean_dec(v_ctorIdx_252_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_old_elim___redArg(lean_object* v_t_257_, lean_object* v_old_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(v_t_257_, v_old_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_old_elim(lean_object* v_motive_260_, lean_object* v_t_261_, lean_object* v_h_262_, lean_object* v_old_263_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(v_t_261_, v_old_263_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_new_elim___redArg(lean_object* v_t_265_, lean_object* v_new_266_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(v_t_265_, v_new_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_new_elim(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_new_271_){
_start:
{
lean_object* v___x_272_; 
v___x_272_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_ctorElim___redArg(v_t_269_, v_new_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_size(lean_object* v_x_273_){
_start:
{
if (lean_obj_tag(v_x_273_) == 0)
{
lean_object* v_start_274_; lean_object* v_stop_275_; lean_object* v___x_276_; 
v_start_274_ = lean_ctor_get(v_x_273_, 0);
v_stop_275_ = lean_ctor_get(v_x_273_, 1);
v___x_276_ = lean_nat_sub(v_stop_275_, v_start_274_);
return v___x_276_;
}
else
{
lean_object* v_key_277_; lean_object* v_value_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v_key_277_ = lean_ctor_get(v_x_273_, 0);
v_value_278_ = lean_ctor_get(v_x_273_, 1);
v___x_279_ = lean_unsigned_to_nat(16u);
v___x_280_ = lean_byte_array_size(v_key_277_);
v___x_281_ = lean_nat_add(v___x_279_, v___x_280_);
v___x_282_ = lean_byte_array_size(v_value_278_);
v___x_283_ = lean_nat_add(v___x_281_, v___x_282_);
lean_dec(v___x_281_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampPiece_size___boxed(lean_object* v_x_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_size(v_x_284_);
lean_dec_ref(v_x_284_);
return v_res_285_;
}
}
LEAN_EXPORT uint64_t l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(lean_object* v_d_286_, lean_object* v_i_287_){
_start:
{
lean_object* v_bytes_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint64_t v___x_293_; 
v_bytes_288_ = lean_ctor_get(v_d_286_, 0);
v___x_289_ = lean_unsigned_to_nat(24u);
v___x_290_ = lean_unsigned_to_nat(16u);
v___x_291_ = lean_nat_mul(v___x_290_, v_i_287_);
v___x_292_ = lean_nat_add(v___x_289_, v___x_291_);
lean_dec(v___x_291_);
v___x_293_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bytes_288_, v___x_292_);
lean_dec(v___x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt___boxed(lean_object* v_d_294_, lean_object* v_i_295_){
_start:
{
uint64_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(v_d_294_, v_i_295_);
lean_dec(v_i_295_);
lean_dec_ref(v_d_294_);
v_r_297_ = lean_box_uint64(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(lean_object* v_d_298_, lean_object* v_i_299_){
_start:
{
lean_object* v_bytes_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_330_; 
v_bytes_300_ = lean_ctor_get(v_d_298_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v_d_298_);
if (v_isSharedCheck_330_ == 0)
{
lean_object* v_unused_331_; 
v_unused_331_ = lean_ctor_get(v_d_298_, 1);
lean_dec(v_unused_331_);
v___x_302_ = v_d_298_;
v_isShared_303_ = v_isSharedCheck_330_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_bytes_300_);
lean_dec(v_d_298_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_330_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; uint64_t v___x_310_; lean_object* v_off_311_; lean_object* v___x_312_; lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_304_ = lean_unsigned_to_nat(24u);
v___x_305_ = lean_unsigned_to_nat(16u);
v___x_306_ = lean_nat_mul(v___x_305_, v_i_299_);
v___x_307_ = lean_nat_add(v___x_304_, v___x_306_);
lean_dec(v___x_306_);
v___x_308_ = lean_unsigned_to_nat(8u);
v___x_309_ = lean_nat_add(v___x_307_, v___x_308_);
lean_dec(v___x_307_);
v___x_310_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bytes_300_, v___x_309_);
lean_dec(v___x_309_);
v_off_311_ = lean_uint64_to_nat(v___x_310_);
v___x_312_ = lean_nat_add(v_off_311_, v___x_305_);
v___x_313_ = lean_byte_array_size(v_bytes_300_);
v___x_314_ = lean_nat_dec_le(v___x_312_, v___x_313_);
if (v___x_314_ == 0)
{
lean_object* v___x_315_; 
lean_dec(v___x_312_);
lean_dec(v_off_311_);
lean_del_object(v___x_302_);
lean_dec_ref(v_bytes_300_);
v___x_315_ = lean_box(0);
return v___x_315_;
}
else
{
uint64_t v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; uint64_t v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; 
v___x_316_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bytes_300_, v_off_311_);
v___x_317_ = lean_uint64_to_nat(v___x_316_);
v___x_318_ = lean_nat_add(v___x_312_, v___x_317_);
lean_dec(v___x_317_);
v___x_319_ = lean_nat_add(v_off_311_, v___x_308_);
lean_dec(v_off_311_);
v___x_320_ = l___private_Lake_Build_StampStore_0__Lake_getU64(v_bytes_300_, v___x_319_);
lean_dec(v___x_319_);
lean_dec_ref(v_bytes_300_);
v___x_321_ = lean_uint64_to_nat(v___x_320_);
v___x_322_ = lean_nat_add(v___x_318_, v___x_321_);
lean_dec(v___x_321_);
v___x_323_ = lean_nat_dec_le(v___x_322_, v___x_313_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; 
lean_dec(v___x_322_);
lean_dec(v___x_318_);
lean_dec(v___x_312_);
lean_del_object(v___x_302_);
v___x_324_ = lean_box(0);
return v___x_324_;
}
else
{
lean_object* v___x_326_; 
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 1, v___x_322_);
lean_ctor_set(v___x_302_, 0, v___x_318_);
v___x_326_ = v___x_302_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_318_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v___x_322_);
v___x_326_ = v_reuseFailAlloc_329_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_312_);
lean_ctor_set(v___x_327_, 1, v___x_326_);
v___x_328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_328_, 0, v___x_327_);
return v___x_328_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f___boxed(lean_object* v_d_332_, lean_object* v_i_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(v_d_332_, v_i_333_);
lean_dec(v_i_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg(lean_object* v_d_335_, uint64_t v_h_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_fst_338_; lean_object* v_snd_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_361_; 
v_fst_338_ = lean_ctor_get(v_a_337_, 0);
v_snd_339_ = lean_ctor_get(v_a_337_, 1);
v_isSharedCheck_361_ = !lean_is_exclusive(v_a_337_);
if (v_isSharedCheck_361_ == 0)
{
v___x_341_ = v_a_337_;
v_isShared_342_ = v_isSharedCheck_361_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_snd_339_);
lean_inc(v_fst_338_);
lean_dec(v_a_337_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_361_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
uint8_t v___x_343_; 
v___x_343_ = lean_nat_dec_lt(v_fst_338_, v_snd_339_);
if (v___x_343_ == 0)
{
lean_object* v___x_345_; 
if (v_isShared_342_ == 0)
{
v___x_345_ = v___x_341_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_fst_338_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_snd_339_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; uint64_t v___x_350_; uint8_t v___x_351_; 
v___x_347_ = lean_nat_add(v_fst_338_, v_snd_339_);
v___x_348_ = lean_unsigned_to_nat(1u);
v___x_349_ = lean_nat_shiftr(v___x_347_, v___x_348_);
lean_dec(v___x_347_);
v___x_350_ = l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(v_d_335_, v___x_349_);
v___x_351_ = lean_uint64_dec_lt(v___x_350_, v_h_336_);
if (v___x_351_ == 0)
{
lean_object* v___x_353_; 
lean_dec(v_snd_339_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v___x_349_);
v___x_353_ = v___x_341_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_fst_338_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v___x_349_);
v___x_353_ = v_reuseFailAlloc_355_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
v_a_337_ = v___x_353_;
goto _start;
}
}
else
{
lean_object* v___x_356_; lean_object* v___x_358_; 
lean_dec(v_fst_338_);
v___x_356_ = lean_nat_add(v___x_349_, v___x_348_);
lean_dec(v___x_349_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 0, v___x_356_);
v___x_358_ = v___x_341_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_snd_339_);
v___x_358_ = v_reuseFailAlloc_360_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
v_a_337_ = v___x_358_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg___boxed(lean_object* v_d_362_, lean_object* v_h_363_, lean_object* v_a_364_){
_start:
{
uint64_t v_h_boxed_365_; lean_object* v_res_366_; 
v_h_boxed_365_ = lean_unbox_uint64(v_h_363_);
lean_dec_ref(v_h_363_);
v_res_366_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg(v_d_362_, v_h_boxed_365_, v_a_364_);
lean_dec_ref(v_d_362_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0(lean_object* v_snd_367_, lean_object* v___x_368_, lean_object* v_____r_369_){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_370_ = lean_unsigned_to_nat(1u);
v___x_371_ = lean_nat_add(v_snd_367_, v___x_370_);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_368_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
v___x_373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0___boxed(lean_object* v_snd_374_, lean_object* v___x_375_, lean_object* v_____r_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0(v_snd_374_, v___x_375_, v_____r_376_);
lean_dec(v_snd_374_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg(lean_object* v_snd_380_, lean_object* v___x_381_, lean_object* v_a_382_){
_start:
{
lean_object* v_snd_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_405_; 
v_snd_383_ = lean_ctor_get(v_a_382_, 1);
v_isSharedCheck_405_ = !lean_is_exclusive(v_a_382_);
if (v_isSharedCheck_405_ == 0)
{
lean_object* v_unused_406_; 
v_unused_406_ = lean_ctor_get(v_a_382_, 0);
lean_dec(v_unused_406_);
v___x_385_ = v_a_382_;
v_isShared_386_ = v_isSharedCheck_405_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_snd_383_);
lean_dec(v_a_382_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_405_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___x_387_; uint8_t v___x_388_; 
v___x_387_ = lean_box(0);
v___x_388_ = lean_nat_dec_lt(v_snd_383_, v_snd_380_);
if (v___x_388_ == 0)
{
lean_object* v___x_390_; 
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 0, v___x_387_);
v___x_390_ = v___x_385_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v___x_387_);
lean_ctor_set(v_reuseFailAlloc_391_, 1, v_snd_383_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
else
{
uint8_t v___x_392_; uint8_t v___x_393_; uint8_t v___x_394_; 
v___x_392_ = lean_byte_array_get(v___x_381_, v_snd_383_);
v___x_393_ = 0;
v___x_394_ = lean_uint8_dec_eq(v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_398_; 
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_nat_add(v_snd_383_, v___x_395_);
lean_dec(v_snd_383_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 1, v___x_396_);
lean_ctor_set(v___x_385_, 0, v___x_387_);
v___x_398_ = v___x_385_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v___x_387_);
lean_ctor_set(v_reuseFailAlloc_400_, 1, v___x_396_);
v___x_398_ = v_reuseFailAlloc_400_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
v_a_382_ = v___x_398_;
goto _start;
}
}
else
{
lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_401_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___closed__0));
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 0, v___x_401_);
v___x_403_ = v___x_385_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v___x_401_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_snd_383_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg___boxed(lean_object* v_snd_407_, lean_object* v___x_408_, lean_object* v_a_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg(v_snd_407_, v___x_408_, v_a_409_);
lean_dec_ref(v___x_408_);
lean_dec(v_snd_407_);
return v_res_410_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg(lean_object* v_xs_411_, lean_object* v_ys_412_, lean_object* v_x_413_){
_start:
{
lean_object* v_zero_414_; uint8_t v_isZero_415_; 
v_zero_414_ = lean_unsigned_to_nat(0u);
v_isZero_415_ = lean_nat_dec_eq(v_x_413_, v_zero_414_);
if (v_isZero_415_ == 1)
{
lean_dec(v_x_413_);
return v_isZero_415_;
}
else
{
lean_object* v_one_416_; lean_object* v_n_417_; lean_object* v___x_418_; lean_object* v___x_419_; uint8_t v___x_420_; uint8_t v___x_421_; uint8_t v___x_422_; 
v_one_416_ = lean_unsigned_to_nat(1u);
v_n_417_ = lean_nat_sub(v_x_413_, v_one_416_);
lean_dec(v_x_413_);
v___x_418_ = lean_array_fget_borrowed(v_xs_411_, v_n_417_);
v___x_419_ = lean_array_fget_borrowed(v_ys_412_, v_n_417_);
v___x_420_ = lean_unbox(v___x_418_);
v___x_421_ = lean_unbox(v___x_419_);
v___x_422_ = lean_uint8_dec_eq(v___x_420_, v___x_421_);
if (v___x_422_ == 0)
{
lean_dec(v_n_417_);
return v___x_422_;
}
else
{
v_x_413_ = v_n_417_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg___boxed(lean_object* v_xs_424_, lean_object* v_ys_425_, lean_object* v_x_426_){
_start:
{
uint8_t v_res_427_; lean_object* v_r_428_; 
v_res_427_ = l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg(v_xs_424_, v_ys_425_, v_x_426_);
lean_dec_ref(v_ys_425_);
lean_dec_ref(v_xs_424_);
v_r_428_ = lean_box(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg(lean_object* v_hi_429_, lean_object* v_d_430_, uint64_t v_h_431_, lean_object* v___x_432_, lean_object* v_a_433_){
_start:
{
lean_object* v___y_435_; lean_object* v_snd_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_501_; 
v_snd_439_ = lean_ctor_get(v_a_433_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v_a_433_);
if (v_isSharedCheck_501_ == 0)
{
lean_object* v_unused_502_; 
v_unused_502_ = lean_ctor_get(v_a_433_, 0);
lean_dec(v_unused_502_);
v___x_441_ = v_a_433_;
v_isShared_442_ = v_isSharedCheck_501_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_snd_439_);
lean_dec(v_a_433_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_501_;
goto v_resetjp_440_;
}
v___jp_434_:
{
if (lean_obj_tag(v___y_435_) == 0)
{
lean_object* v_a_436_; 
lean_dec_ref(v___x_432_);
lean_dec_ref(v_d_430_);
v_a_436_ = lean_ctor_get(v___y_435_, 0);
lean_inc(v_a_436_);
lean_dec_ref_known(v___y_435_, 1);
return v_a_436_;
}
else
{
lean_object* v_a_437_; 
v_a_437_ = lean_ctor_get(v___y_435_, 0);
lean_inc(v_a_437_);
lean_dec_ref_known(v___y_435_, 1);
v_a_433_ = v_a_437_;
goto _start;
}
}
v_resetjp_440_:
{
lean_object* v___y_444_; lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_box(0);
v___x_450_ = lean_nat_dec_lt(v_snd_439_, v_hi_429_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; 
lean_del_object(v___x_441_);
lean_dec_ref(v___x_432_);
lean_dec_ref(v_d_430_);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_449_);
lean_ctor_set(v___x_451_, 1, v_snd_439_);
return v___x_451_;
}
else
{
uint64_t v___x_452_; uint8_t v___x_453_; 
v___x_452_ = l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(v_d_430_, v_snd_439_);
v___x_453_ = lean_uint64_dec_eq(v___x_452_, v_h_431_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; 
lean_del_object(v___x_441_);
lean_dec_ref(v___x_432_);
lean_dec_ref(v_d_430_);
v___x_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_449_);
lean_ctor_set(v___x_454_, 1, v_snd_439_);
return v___x_454_;
}
else
{
lean_object* v___x_458_; 
lean_inc_ref(v_d_430_);
v___x_458_ = l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(v_d_430_, v_snd_439_);
if (lean_obj_tag(v___x_458_) == 1)
{
lean_object* v_val_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_498_; 
v_val_459_ = lean_ctor_get(v___x_458_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_498_ == 0)
{
v___x_461_ = v___x_458_;
v_isShared_462_ = v_isSharedCheck_498_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_val_459_);
lean_dec(v___x_458_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_498_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v_snd_463_; lean_object* v_fst_464_; lean_object* v_fst_465_; lean_object* v_snd_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_497_; 
v_snd_463_ = lean_ctor_get(v_val_459_, 1);
lean_inc(v_snd_463_);
v_fst_464_ = lean_ctor_get(v_val_459_, 0);
lean_inc(v_fst_464_);
lean_dec(v_val_459_);
v_fst_465_ = lean_ctor_get(v_snd_463_, 0);
v_snd_466_ = lean_ctor_get(v_snd_463_, 1);
v_isSharedCheck_497_ = !lean_is_exclusive(v_snd_463_);
if (v_isSharedCheck_497_ == 0)
{
v___x_468_ = v_snd_463_;
v_isShared_469_ = v_isSharedCheck_497_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_snd_466_);
lean_inc(v_fst_465_);
lean_dec(v_snd_463_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_497_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v_bytes_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v_bytes_470_ = lean_ctor_get(v_d_430_, 0);
v___x_471_ = l_ByteArray_extract(v_bytes_470_, v_fst_464_, v_fst_465_);
v___x_472_ = lean_byte_array_data(v___x_471_);
lean_inc_ref(v___x_432_);
v___x_473_ = lean_byte_array_data(v___x_432_);
v___x_474_ = lean_array_get_size(v___x_472_);
v___x_475_ = lean_array_get_size(v___x_473_);
v___x_476_ = lean_nat_dec_eq(v___x_474_, v___x_475_);
if (v___x_476_ == 0)
{
lean_dec_ref(v___x_473_);
lean_dec_ref(v___x_472_);
lean_del_object(v___x_468_);
lean_dec(v_snd_466_);
lean_dec(v_fst_465_);
lean_del_object(v___x_461_);
lean_del_object(v___x_441_);
goto v___jp_455_;
}
else
{
uint8_t v___x_477_; 
v___x_477_ = l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg(v___x_472_, v___x_473_, v___x_474_);
lean_dec_ref(v___x_473_);
lean_dec_ref(v___x_472_);
if (v___x_477_ == 0)
{
lean_del_object(v___x_468_);
lean_dec(v_snd_466_);
lean_dec(v_fst_465_);
lean_del_object(v___x_461_);
lean_del_object(v___x_441_);
goto v___jp_455_;
}
else
{
lean_object* v___x_479_; 
lean_inc_ref(v_bytes_470_);
lean_dec_ref(v___x_432_);
lean_dec_ref(v_d_430_);
lean_inc(v_fst_465_);
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 1, v_fst_465_);
lean_ctor_set(v___x_468_, 0, v___x_449_);
v___x_479_ = v___x_468_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v___x_449_);
lean_ctor_set(v_reuseFailAlloc_496_, 1, v_fst_465_);
v___x_479_ = v_reuseFailAlloc_496_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
lean_object* v___x_480_; lean_object* v_fst_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_494_; 
v___x_480_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg(v_snd_466_, v_bytes_470_, v___x_479_);
v_fst_481_ = lean_ctor_get(v___x_480_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v___x_480_);
if (v_isSharedCheck_494_ == 0)
{
lean_object* v_unused_495_; 
v_unused_495_ = lean_ctor_get(v___x_480_, 1);
lean_dec(v_unused_495_);
v___x_483_ = v___x_480_;
v_isShared_484_ = v_isSharedCheck_494_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_fst_481_);
lean_dec(v___x_480_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_494_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
if (lean_obj_tag(v_fst_481_) == 0)
{
lean_object* v___x_485_; uint8_t v___x_486_; 
lean_del_object(v___x_483_);
v___x_485_ = l_ByteArray_extract(v_bytes_470_, v_fst_465_, v_snd_466_);
lean_dec(v_snd_466_);
lean_dec_ref(v_bytes_470_);
v___x_486_ = lean_string_validate_utf8(v___x_485_);
if (v___x_486_ == 0)
{
lean_dec_ref(v___x_485_);
lean_del_object(v___x_461_);
v___y_444_ = v___x_449_;
goto v___jp_443_;
}
else
{
lean_object* v___x_487_; lean_object* v___x_489_; 
v___x_487_ = lean_string_from_utf8_unchecked(v___x_485_);
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 0, v___x_487_);
v___x_489_ = v___x_461_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___x_487_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
v___y_444_ = v___x_489_;
goto v___jp_443_;
}
}
}
else
{
lean_object* v___x_492_; 
lean_dec_ref(v_bytes_470_);
lean_dec(v_snd_466_);
lean_dec(v_fst_465_);
lean_del_object(v___x_461_);
lean_del_object(v___x_441_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v_snd_439_);
v___x_492_ = v___x_483_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_fst_481_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v_snd_439_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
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
lean_object* v___x_499_; lean_object* v___x_500_; 
lean_dec(v___x_458_);
lean_del_object(v___x_441_);
v___x_499_ = lean_box(0);
v___x_500_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0(v_snd_439_, v___x_449_, v___x_499_);
lean_dec(v_snd_439_);
v___y_435_ = v___x_500_;
goto v___jp_434_;
}
v___jp_455_:
{
lean_object* v___x_456_; lean_object* v___x_457_; 
v___x_456_ = lean_box(0);
v___x_457_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___lam__0(v_snd_439_, v___x_449_, v___x_456_);
lean_dec(v_snd_439_);
v___y_435_ = v___x_457_;
goto v___jp_434_;
}
}
}
v___jp_443_:
{
lean_object* v___x_445_; lean_object* v___x_447_; 
v___x_445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_445_, 0, v___y_444_);
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 0, v___x_445_);
v___x_447_ = v___x_441_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v___x_445_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v_snd_439_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg___boxed(lean_object* v_hi_503_, lean_object* v_d_504_, lean_object* v_h_505_, lean_object* v___x_506_, lean_object* v_a_507_){
_start:
{
uint64_t v_h_boxed_508_; lean_object* v_res_509_; 
v_h_boxed_508_ = lean_unbox_uint64(v_h_505_);
lean_dec_ref(v_h_505_);
v_res_509_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg(v_hi_503_, v_d_504_, v_h_boxed_508_, v___x_506_, v_a_507_);
lean_dec(v_hi_503_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_find_x3f(lean_object* v_d_510_, lean_object* v_key_511_){
_start:
{
lean_object* v_count_512_; uint64_t v_h_513_; lean_object* v_lo_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v_fst_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_529_; 
v_count_512_ = lean_ctor_get(v_d_510_, 1);
lean_inc_n(v_count_512_, 2);
v_h_513_ = lean_string_hash(v_key_511_);
v_lo_514_ = lean_unsigned_to_nat(0u);
v___x_515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_515_, 0, v_lo_514_);
lean_ctor_set(v___x_515_, 1, v_count_512_);
v___x_516_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg(v_d_510_, v_h_513_, v___x_515_);
v_fst_517_ = lean_ctor_get(v___x_516_, 0);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_516_);
if (v_isSharedCheck_529_ == 0)
{
lean_object* v_unused_530_; 
v_unused_530_ = lean_ctor_get(v___x_516_, 1);
lean_dec(v_unused_530_);
v___x_519_ = v___x_516_;
v_isShared_520_ = v_isSharedCheck_529_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_fst_517_);
lean_dec(v___x_516_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_529_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_524_; 
v___x_521_ = lean_string_to_utf8(v_key_511_);
v___x_522_ = lean_box(0);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 1, v_fst_517_);
lean_ctor_set(v___x_519_, 0, v___x_522_);
v___x_524_ = v___x_519_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_522_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v_fst_517_);
v___x_524_ = v_reuseFailAlloc_528_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
lean_object* v___x_525_; lean_object* v_fst_526_; 
v___x_525_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg(v_count_512_, v_d_510_, v_h_513_, v___x_521_, v___x_524_);
lean_dec(v_count_512_);
v_fst_526_ = lean_ctor_get(v___x_525_, 0);
lean_inc(v_fst_526_);
lean_dec_ref(v___x_525_);
if (lean_obj_tag(v_fst_526_) == 0)
{
return v___x_522_;
}
else
{
lean_object* v_val_527_; 
v_val_527_ = lean_ctor_get(v_fst_526_, 0);
lean_inc(v_val_527_);
lean_dec_ref_known(v_fst_526_, 1);
return v_val_527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0(lean_object* v_d_531_, uint64_t v_h_532_, lean_object* v_inst_533_, lean_object* v_a_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___redArg(v_d_531_, v_h_532_, v_a_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0___boxed(lean_object* v_d_536_, lean_object* v_h_537_, lean_object* v_inst_538_, lean_object* v_a_539_){
_start:
{
uint64_t v_h_boxed_540_; lean_object* v_res_541_; 
v_h_boxed_540_ = lean_unbox_uint64(v_h_537_);
lean_dec_ref(v_h_537_);
v_res_541_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__0(v_d_536_, v_h_boxed_540_, v_inst_538_, v_a_539_);
lean_dec_ref(v_d_536_);
return v_res_541_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1(lean_object* v_xs_542_, lean_object* v_ys_543_, lean_object* v_hsz_544_, lean_object* v_x_545_, lean_object* v_x_546_){
_start:
{
uint8_t v___x_547_; 
v___x_547_ = l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___redArg(v_xs_542_, v_ys_543_, v_x_545_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1___boxed(lean_object* v_xs_548_, lean_object* v_ys_549_, lean_object* v_hsz_550_, lean_object* v_x_551_, lean_object* v_x_552_){
_start:
{
uint8_t v_res_553_; lean_object* v_r_554_; 
v_res_553_ = l_Array_isEqvAux___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__1(v_xs_548_, v_ys_549_, v_hsz_550_, v_x_551_, v_x_552_);
lean_dec_ref(v_ys_549_);
lean_dec_ref(v_xs_548_);
v_r_554_ = lean_box(v_res_553_);
return v_r_554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2(lean_object* v_snd_555_, lean_object* v___x_556_, lean_object* v_inst_557_, lean_object* v_a_558_){
_start:
{
lean_object* v___x_559_; 
v___x_559_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___redArg(v_snd_555_, v___x_556_, v_a_558_);
return v___x_559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2___boxed(lean_object* v_snd_560_, lean_object* v___x_561_, lean_object* v_inst_562_, lean_object* v_a_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__2(v_snd_560_, v___x_561_, v_inst_562_, v_a_563_);
lean_dec_ref(v___x_561_);
lean_dec(v_snd_560_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3(lean_object* v_hi_565_, lean_object* v_d_566_, uint64_t v_h_567_, lean_object* v___x_568_, lean_object* v_inst_569_, lean_object* v_a_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___redArg(v_hi_565_, v_d_566_, v_h_567_, v___x_568_, v_a_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3___boxed(lean_object* v_hi_572_, lean_object* v_d_573_, lean_object* v_h_574_, lean_object* v___x_575_, lean_object* v_inst_576_, lean_object* v_a_577_){
_start:
{
uint64_t v_h_boxed_578_; lean_object* v_res_579_; 
v_h_boxed_578_ = lean_unbox_uint64(v_h_574_);
lean_dec_ref(v_h_574_);
v_res_579_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_find_x3f_spec__3(v_hi_572_, v_d_573_, v_h_boxed_578_, v___x_575_, v_inst_576_, v_a_577_);
lean_dec(v_hi_572_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0(lean_object* v_snd_580_, lean_object* v_____r_581_, lean_object* v_out_582_){
_start:
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_583_ = lean_unsigned_to_nat(1u);
v___x_584_ = lean_nat_add(v_snd_580_, v___x_583_);
v___x_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_585_, 0, v_out_582_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
v___x_586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0___boxed(lean_object* v_snd_587_, lean_object* v_____r_588_, lean_object* v_out_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0(v_snd_587_, v_____r_588_, v_out_589_);
lean_dec(v_snd_587_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1(lean_object* v___f_591_, lean_object* v_fst_592_, lean_object* v_x_593_){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_594_ = lean_box(0);
v___x_595_ = lean_apply_2(v___f_591_, v___x_594_, v_fst_592_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1___boxed(lean_object* v___f_596_, lean_object* v_fst_597_, lean_object* v_x_598_){
_start:
{
lean_object* v_res_599_; 
v_res_599_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1(v___f_596_, v_fst_597_, v_x_598_);
lean_dec_ref(v_x_598_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg(lean_object* v___x_600_, lean_object* v_d_601_, lean_object* v_a_602_){
_start:
{
lean_object* v___y_604_; lean_object* v_fst_608_; lean_object* v_snd_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_668_; 
v_fst_608_ = lean_ctor_get(v_a_602_, 0);
v_snd_609_ = lean_ctor_get(v_a_602_, 1);
v_isSharedCheck_668_ = !lean_is_exclusive(v_a_602_);
if (v_isSharedCheck_668_ == 0)
{
v___x_611_ = v_a_602_;
v_isShared_612_ = v_isSharedCheck_668_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_snd_609_);
lean_inc(v_fst_608_);
lean_dec(v_a_602_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_668_;
goto v_resetjp_610_;
}
v___jp_603_:
{
if (lean_obj_tag(v___y_604_) == 0)
{
lean_object* v_a_605_; 
lean_dec_ref(v_d_601_);
v_a_605_ = lean_ctor_get(v___y_604_, 0);
lean_inc(v_a_605_);
lean_dec_ref_known(v___y_604_, 1);
return v_a_605_;
}
else
{
lean_object* v_a_606_; 
v_a_606_ = lean_ctor_get(v___y_604_, 0);
lean_inc(v_a_606_);
lean_dec_ref_known(v___y_604_, 1);
v_a_602_ = v_a_606_;
goto _start;
}
}
v_resetjp_610_:
{
uint8_t v___x_613_; 
v___x_613_ = lean_nat_dec_lt(v_snd_609_, v___x_600_);
if (v___x_613_ == 0)
{
lean_object* v___x_615_; 
lean_dec_ref(v_d_601_);
if (v_isShared_612_ == 0)
{
v___x_615_ = v___x_611_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v_fst_608_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v_snd_609_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
else
{
lean_object* v___f_617_; lean_object* v___x_618_; 
lean_del_object(v___x_611_);
lean_inc(v_snd_609_);
v___f_617_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_617_, 0, v_snd_609_);
lean_inc_ref(v_d_601_);
v___x_618_ = l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(v_d_601_, v_snd_609_);
if (lean_obj_tag(v___x_618_) == 1)
{
lean_object* v_val_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_665_; 
v_val_619_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_665_ == 0)
{
v___x_621_ = v___x_618_;
v_isShared_622_ = v_isSharedCheck_665_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_val_619_);
lean_dec(v___x_618_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_665_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v_snd_623_; lean_object* v_fst_624_; lean_object* v_fst_625_; lean_object* v_snd_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_664_; 
v_snd_623_ = lean_ctor_get(v_val_619_, 1);
lean_inc(v_snd_623_);
v_fst_624_ = lean_ctor_get(v_val_619_, 0);
lean_inc(v_fst_624_);
lean_dec(v_val_619_);
v_fst_625_ = lean_ctor_get(v_snd_623_, 0);
v_snd_626_ = lean_ctor_get(v_snd_623_, 1);
v_isSharedCheck_664_ = !lean_is_exclusive(v_snd_623_);
if (v_isSharedCheck_664_ == 0)
{
v___x_628_ = v_snd_623_;
v_isShared_629_ = v_isSharedCheck_664_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_snd_626_);
lean_inc(v_fst_625_);
lean_dec(v_snd_623_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_664_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v_bytes_630_; lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v___y_651_; lean_object* v___x_659_; uint8_t v___x_660_; 
v_bytes_630_ = lean_ctor_get(v_d_601_, 0);
v___x_659_ = l_ByteArray_extract(v_bytes_630_, v_fst_624_, v_fst_625_);
v___x_660_ = lean_string_validate_utf8(v___x_659_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; 
lean_dec_ref(v___x_659_);
v___x_661_ = lean_box(0);
v___y_651_ = v___x_661_;
goto v___jp_650_;
}
else
{
lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_662_ = lean_string_from_utf8_unchecked(v___x_659_);
v___x_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_663_, 0, v___x_662_);
v___y_651_ = v___x_663_;
goto v___jp_650_;
}
v___jp_631_:
{
if (lean_obj_tag(v___y_632_) == 1)
{
if (lean_obj_tag(v___y_633_) == 1)
{
lean_object* v_val_634_; lean_object* v_val_635_; lean_object* v___x_637_; 
lean_dec_ref(v___f_617_);
v_val_634_ = lean_ctor_get(v___y_632_, 0);
lean_inc(v_val_634_);
lean_dec_ref_known(v___y_632_, 1);
v_val_635_ = lean_ctor_get(v___y_633_, 0);
lean_inc(v_val_635_);
lean_dec_ref_known(v___y_633_, 1);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 1, v_val_635_);
lean_ctor_set(v___x_628_, 0, v_val_634_);
v___x_637_ = v___x_628_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_val_634_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_val_635_);
v___x_637_ = v_reuseFailAlloc_641_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_638_ = lean_array_push(v_fst_608_, v___x_637_);
v___x_639_ = lean_box(0);
v___x_640_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0(v_snd_609_, v___x_639_, v___x_638_);
lean_dec(v_snd_609_);
v___y_604_ = v___x_640_;
goto v___jp_603_;
}
}
else
{
lean_object* v___x_643_; 
lean_dec(v_snd_609_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 1, v___y_633_);
lean_ctor_set(v___x_628_, 0, v___y_632_);
v___x_643_ = v___x_628_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v___y_632_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v___y_633_);
v___x_643_ = v_reuseFailAlloc_645_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
lean_object* v___x_644_; 
v___x_644_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1(v___f_617_, v_fst_608_, v___x_643_);
lean_dec_ref(v___x_643_);
v___y_604_ = v___x_644_;
goto v___jp_603_;
}
}
}
else
{
lean_object* v___x_647_; 
lean_dec(v_snd_609_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 1, v___y_633_);
lean_ctor_set(v___x_628_, 0, v___y_632_);
v___x_647_ = v___x_628_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___y_632_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v___y_633_);
v___x_647_ = v_reuseFailAlloc_649_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
lean_object* v___x_648_; 
v___x_648_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__1(v___f_617_, v_fst_608_, v___x_647_);
lean_dec_ref(v___x_647_);
v___y_604_ = v___x_648_;
goto v___jp_603_;
}
}
}
v___jp_650_:
{
lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_652_ = l_ByteArray_extract(v_bytes_630_, v_fst_625_, v_snd_626_);
lean_dec(v_snd_626_);
v___x_653_ = lean_string_validate_utf8(v___x_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; 
lean_dec_ref(v___x_652_);
lean_del_object(v___x_621_);
v___x_654_ = lean_box(0);
v___y_632_ = v___y_651_;
v___y_633_ = v___x_654_;
goto v___jp_631_;
}
else
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_string_from_utf8_unchecked(v___x_652_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 0, v___x_655_);
v___x_657_ = v___x_621_;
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
v___y_632_ = v___y_651_;
v___y_633_ = v___x_657_;
goto v___jp_631_;
}
}
}
}
}
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; 
lean_dec(v___x_618_);
lean_dec_ref(v___f_617_);
v___x_666_ = lean_box(0);
v___x_667_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___lam__0(v_snd_609_, v___x_666_, v_fst_608_);
lean_dec(v_snd_609_);
v___y_604_ = v___x_667_;
goto v___jp_603_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg___boxed(lean_object* v___x_669_, lean_object* v_d_670_, lean_object* v_a_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg(v___x_669_, v_d_670_, v_a_671_);
lean_dec(v___x_669_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampData_toArray(lean_object* v_d_673_){
_start:
{
lean_object* v_count_674_; lean_object* v_out_675_; lean_object* v_i_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v_fst_679_; 
v_count_674_ = lean_ctor_get(v_d_673_, 1);
lean_inc(v_count_674_);
v_out_675_ = lean_mk_empty_array_with_capacity(v_count_674_);
v_i_676_ = lean_unsigned_to_nat(0u);
v___x_677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_677_, 0, v_out_675_);
lean_ctor_set(v___x_677_, 1, v_i_676_);
v___x_678_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg(v_count_674_, v_d_673_, v___x_677_);
lean_dec(v_count_674_);
v_fst_679_ = lean_ctor_get(v___x_678_, 0);
lean_inc(v_fst_679_);
lean_dec_ref(v___x_678_);
return v_fst_679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0(lean_object* v___x_680_, lean_object* v_d_681_, lean_object* v_inst_682_, lean_object* v_a_683_){
_start:
{
lean_object* v___x_684_; 
v___x_684_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___redArg(v___x_680_, v_d_681_, v_a_683_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0___boxed(lean_object* v___x_685_, lean_object* v_d_686_, lean_object* v_inst_687_, lean_object* v_a_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_toArray_spec__0(v___x_685_, v_d_686_, v_inst_687_, v_a_688_);
lean_dec(v___x_685_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg(lean_object* v___x_690_, lean_object* v___y_691_, uint64_t v___x_692_, lean_object* v_a_693_){
_start:
{
lean_object* v_fst_694_; lean_object* v_snd_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_723_; 
v_fst_694_ = lean_ctor_get(v_a_693_, 0);
v_snd_695_ = lean_ctor_get(v_a_693_, 1);
v_isSharedCheck_723_ = !lean_is_exclusive(v_a_693_);
if (v_isSharedCheck_723_ == 0)
{
v___x_697_ = v_a_693_;
v_isShared_698_ = v_isSharedCheck_723_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_snd_695_);
lean_inc(v_fst_694_);
lean_dec(v_a_693_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_723_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
uint8_t v___x_699_; 
v___x_699_ = lean_nat_dec_lt(v_snd_695_, v___x_690_);
if (v___x_699_ == 0)
{
lean_object* v___x_701_; 
if (v_isShared_698_ == 0)
{
v___x_701_ = v___x_697_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_fst_694_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_snd_695_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
else
{
lean_object* v___x_703_; lean_object* v_fst_704_; uint64_t v___x_705_; uint8_t v___x_706_; 
v___x_703_ = lean_array_fget(v___y_691_, v_snd_695_);
v_fst_704_ = lean_ctor_get(v___x_703_, 0);
v___x_705_ = lean_unbox_uint64(v_fst_704_);
v___x_706_ = lean_uint64_dec_le(v___x_705_, v___x_692_);
if (v___x_706_ == 0)
{
lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_713_; 
lean_del_object(v___x_697_);
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_703_);
if (v_isSharedCheck_713_ == 0)
{
lean_object* v_unused_714_; lean_object* v_unused_715_; 
v_unused_714_ = lean_ctor_get(v___x_703_, 1);
lean_dec(v_unused_714_);
v_unused_715_ = lean_ctor_get(v___x_703_, 0);
lean_dec(v_unused_715_);
v___x_708_ = v___x_703_;
v_isShared_709_ = v_isSharedCheck_713_;
goto v_resetjp_707_;
}
else
{
lean_dec(v___x_703_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_713_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v___x_711_; 
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 1, v_snd_695_);
lean_ctor_set(v___x_708_, 0, v_fst_694_);
v___x_711_ = v___x_708_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v_fst_694_);
lean_ctor_set(v_reuseFailAlloc_712_, 1, v_snd_695_);
v___x_711_ = v_reuseFailAlloc_712_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
return v___x_711_;
}
}
}
else
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_720_; 
v___x_716_ = lean_unsigned_to_nat(1u);
v___x_717_ = lean_array_push(v_fst_694_, v___x_703_);
v___x_718_ = lean_nat_add(v_snd_695_, v___x_716_);
lean_dec(v_snd_695_);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 1, v___x_718_);
lean_ctor_set(v___x_697_, 0, v___x_717_);
v___x_720_ = v___x_697_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v___x_717_);
lean_ctor_set(v_reuseFailAlloc_722_, 1, v___x_718_);
v___x_720_ = v_reuseFailAlloc_722_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
v_a_693_ = v___x_720_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg___boxed(lean_object* v___x_724_, lean_object* v___y_725_, lean_object* v___x_726_, lean_object* v_a_727_){
_start:
{
uint64_t v___x_1771__boxed_728_; lean_object* v_res_729_; 
v___x_1771__boxed_728_ = lean_unbox_uint64(v___x_726_);
lean_dec_ref(v___x_726_);
v_res_729_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg(v___x_724_, v___y_725_, v___x_1771__boxed_728_, v_a_727_);
lean_dec_ref(v___y_725_);
lean_dec(v___x_724_);
return v_res_729_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(uint64_t v_a_730_, lean_object* v_x_731_){
_start:
{
if (lean_obj_tag(v_x_731_) == 0)
{
uint8_t v___x_732_; 
v___x_732_ = 0;
return v___x_732_;
}
else
{
lean_object* v_key_733_; lean_object* v_tail_734_; uint64_t v___x_735_; uint8_t v___x_736_; 
v_key_733_ = lean_ctor_get(v_x_731_, 0);
v_tail_734_ = lean_ctor_get(v_x_731_, 2);
v___x_735_ = lean_unbox_uint64(v_key_733_);
v___x_736_ = lean_uint64_dec_eq(v___x_735_, v_a_730_);
if (v___x_736_ == 0)
{
v_x_731_ = v_tail_734_;
goto _start;
}
else
{
return v___x_736_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg___boxed(lean_object* v_a_738_, lean_object* v_x_739_){
_start:
{
uint64_t v_a_boxed_740_; uint8_t v_res_741_; lean_object* v_r_742_; 
v_a_boxed_740_ = lean_unbox_uint64(v_a_738_);
lean_dec_ref(v_a_738_);
v_res_741_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(v_a_boxed_740_, v_x_739_);
lean_dec(v_x_739_);
v_r_742_ = lean_box(v_res_741_);
return v_r_742_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg(lean_object* v_m_743_, uint64_t v_a_744_){
_start:
{
lean_object* v_buckets_745_; lean_object* v___x_746_; uint64_t v___x_747_; uint64_t v___x_748_; uint64_t v_fold_749_; uint64_t v___x_750_; uint64_t v___x_751_; uint64_t v___x_752_; size_t v___x_753_; size_t v___x_754_; size_t v___x_755_; size_t v___x_756_; size_t v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v_buckets_745_ = lean_ctor_get(v_m_743_, 1);
v___x_746_ = lean_array_get_size(v_buckets_745_);
v___x_747_ = 32ULL;
v___x_748_ = lean_uint64_shift_right(v_a_744_, v___x_747_);
v_fold_749_ = lean_uint64_xor(v_a_744_, v___x_748_);
v___x_750_ = 16ULL;
v___x_751_ = lean_uint64_shift_right(v_fold_749_, v___x_750_);
v___x_752_ = lean_uint64_xor(v_fold_749_, v___x_751_);
v___x_753_ = lean_uint64_to_usize(v___x_752_);
v___x_754_ = lean_usize_of_nat(v___x_746_);
v___x_755_ = ((size_t)1ULL);
v___x_756_ = lean_usize_sub(v___x_754_, v___x_755_);
v___x_757_ = lean_usize_land(v___x_753_, v___x_756_);
v___x_758_ = lean_array_uget_borrowed(v_buckets_745_, v___x_757_);
v___x_759_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(v_a_744_, v___x_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg___boxed(lean_object* v_m_760_, lean_object* v_a_761_){
_start:
{
uint64_t v_a_boxed_762_; uint8_t v_res_763_; lean_object* v_r_764_; 
v_a_boxed_762_ = lean_unbox_uint64(v_a_761_);
lean_dec_ref(v_a_761_);
v_res_763_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg(v_m_760_, v_a_boxed_762_);
lean_dec_ref(v_m_760_);
v_r_764_ = lean_box(v_res_763_);
return v_r_764_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(lean_object* v_fst_765_, lean_object* v___x_766_, lean_object* v_____r_767_, lean_object* v_out_768_, lean_object* v_j_769_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_770_ = lean_nat_add(v_fst_765_, v___x_766_);
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v___x_770_);
lean_ctor_set(v___x_771_, 1, v_j_769_);
v___x_772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_772_, 0, v_out_768_);
lean_ctor_set(v___x_772_, 1, v___x_771_);
v___x_773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_773_, 0, v___x_772_);
return v___x_773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0___boxed(lean_object* v_fst_774_, lean_object* v___x_775_, lean_object* v_____r_776_, lean_object* v_out_777_, lean_object* v_j_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(v_fst_774_, v___x_775_, v_____r_776_, v_out_777_, v_j_778_);
lean_dec(v___x_775_);
lean_dec(v_fst_774_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg(lean_object* v___x_780_, lean_object* v_old_781_, lean_object* v___x_782_, lean_object* v___y_783_, lean_object* v_hashes_784_, lean_object* v_changed_785_, lean_object* v_a_786_){
_start:
{
lean_object* v___y_788_; lean_object* v_snd_792_; lean_object* v_fst_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_860_; 
v_snd_792_ = lean_ctor_get(v_a_786_, 1);
v_fst_793_ = lean_ctor_get(v_a_786_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v_a_786_);
if (v_isSharedCheck_860_ == 0)
{
v___x_795_ = v_a_786_;
v_isShared_796_ = v_isSharedCheck_860_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_snd_792_);
lean_inc(v_fst_793_);
lean_dec(v_a_786_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_860_;
goto v_resetjp_794_;
}
v___jp_787_:
{
if (lean_obj_tag(v___y_788_) == 0)
{
lean_object* v_a_789_; 
lean_dec_ref(v_changed_785_);
lean_dec_ref(v_old_781_);
v_a_789_ = lean_ctor_get(v___y_788_, 0);
lean_inc(v_a_789_);
lean_dec_ref_known(v___y_788_, 1);
return v_a_789_;
}
else
{
lean_object* v_a_790_; 
v_a_790_ = lean_ctor_get(v___y_788_, 0);
lean_inc(v_a_790_);
lean_dec_ref_known(v___y_788_, 1);
v_a_786_ = v_a_790_;
goto _start;
}
}
v_resetjp_794_:
{
lean_object* v_fst_797_; lean_object* v_snd_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_859_; 
v_fst_797_ = lean_ctor_get(v_snd_792_, 0);
v_snd_798_ = lean_ctor_get(v_snd_792_, 1);
v_isSharedCheck_859_ = !lean_is_exclusive(v_snd_792_);
if (v_isSharedCheck_859_ == 0)
{
v___x_800_ = v_snd_792_;
v_isShared_801_ = v_isSharedCheck_859_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_snd_798_);
lean_inc(v_fst_797_);
lean_dec(v_snd_792_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_859_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
uint8_t v___x_802_; 
v___x_802_ = lean_nat_dec_lt(v_fst_797_, v___x_780_);
if (v___x_802_ == 0)
{
lean_object* v___x_804_; 
lean_dec_ref(v_changed_785_);
lean_dec_ref(v_old_781_);
if (v_isShared_801_ == 0)
{
v___x_804_ = v___x_800_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v_fst_797_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_snd_798_);
v___x_804_ = v_reuseFailAlloc_808_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
lean_object* v___x_806_; 
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 1, v___x_804_);
v___x_806_ = v___x_795_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_fst_793_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v___x_804_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
else
{
lean_object* v___x_809_; lean_object* v___x_810_; 
lean_del_object(v___x_800_);
lean_del_object(v___x_795_);
v___x_809_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_old_781_);
v___x_810_ = l___private_Lake_Build_StampStore_0__Lake_StampData_rangesAt_x3f(v_old_781_, v_fst_797_);
if (lean_obj_tag(v___x_810_) == 1)
{
lean_object* v_val_811_; lean_object* v_snd_812_; lean_object* v_fst_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_856_; 
v_val_811_ = lean_ctor_get(v___x_810_, 0);
lean_inc(v_val_811_);
lean_dec_ref_known(v___x_810_, 1);
v_snd_812_ = lean_ctor_get(v_val_811_, 1);
v_fst_813_ = lean_ctor_get(v_val_811_, 0);
v_isSharedCheck_856_ = !lean_is_exclusive(v_val_811_);
if (v_isSharedCheck_856_ == 0)
{
v___x_815_ = v_val_811_;
v_isShared_816_ = v_isSharedCheck_856_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_snd_812_);
lean_inc(v_fst_813_);
lean_dec(v_val_811_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_856_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v_fst_817_; lean_object* v_snd_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_855_; 
v_fst_817_ = lean_ctor_get(v_snd_812_, 0);
v_snd_818_ = lean_ctor_get(v_snd_812_, 1);
v_isSharedCheck_855_ = !lean_is_exclusive(v_snd_812_);
if (v_isSharedCheck_855_ == 0)
{
v___x_820_ = v_snd_812_;
v_isShared_821_ = v_isSharedCheck_855_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_snd_818_);
lean_inc(v_fst_817_);
lean_dec(v_snd_812_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_855_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
uint64_t v___x_822_; uint8_t v___x_846_; 
v___x_822_ = l___private_Lake_Build_StampStore_0__Lake_StampData_hashAt(v_old_781_, v_fst_797_);
v___x_846_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg(v_hashes_784_, v___x_822_);
if (v___x_846_ == 0)
{
lean_dec(v_fst_817_);
goto v___jp_823_;
}
else
{
lean_object* v_bytes_847_; lean_object* v___x_848_; uint8_t v___x_849_; 
v_bytes_847_ = lean_ctor_get(v_old_781_, 0);
lean_inc(v_fst_813_);
v___x_848_ = l_ByteArray_extract(v_bytes_847_, v_fst_813_, v_fst_817_);
lean_dec(v_fst_817_);
v___x_849_ = lean_string_validate_utf8(v___x_848_);
if (v___x_849_ == 0)
{
lean_dec_ref(v___x_848_);
goto v___jp_823_;
}
else
{
lean_object* v___x_850_; lean_object* v___x_851_; uint8_t v___x_852_; 
v___x_850_ = lean_string_from_utf8_unchecked(v___x_848_);
lean_inc_ref(v_changed_785_);
v___x_851_ = lean_apply_1(v_changed_785_, v___x_850_);
v___x_852_ = lean_unbox(v___x_851_);
if (v___x_852_ == 0)
{
goto v___jp_823_;
}
else
{
lean_object* v___x_853_; lean_object* v___x_854_; 
lean_del_object(v___x_820_);
lean_dec(v_snd_818_);
lean_del_object(v___x_815_);
lean_dec(v_fst_813_);
v___x_853_ = lean_box(0);
v___x_854_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(v_fst_797_, v___x_809_, v___x_853_, v_fst_793_, v_snd_798_);
lean_dec(v_fst_797_);
v___y_788_ = v___x_854_;
goto v___jp_787_;
}
}
}
v___jp_823_:
{
lean_object* v___x_825_; 
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 1, v_snd_798_);
lean_ctor_set(v___x_820_, 0, v_fst_793_);
v___x_825_ = v___x_820_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_fst_793_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v_snd_798_);
v___x_825_ = v_reuseFailAlloc_845_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
lean_object* v___x_826_; lean_object* v_fst_827_; lean_object* v_snd_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_844_; 
v___x_826_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg(v___x_782_, v___y_783_, v___x_822_, v___x_825_);
v_fst_827_ = lean_ctor_get(v___x_826_, 0);
v_snd_828_ = lean_ctor_get(v___x_826_, 1);
v_isSharedCheck_844_ = !lean_is_exclusive(v___x_826_);
if (v_isSharedCheck_844_ == 0)
{
v___x_830_ = v___x_826_;
v_isShared_831_ = v_isSharedCheck_844_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_snd_828_);
lean_inc(v_fst_827_);
lean_dec(v___x_826_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_844_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_835_; 
v___x_832_ = lean_unsigned_to_nat(16u);
v___x_833_ = lean_nat_sub(v_fst_813_, v___x_832_);
lean_dec(v_fst_813_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 1, v_snd_818_);
lean_ctor_set(v___x_815_, 0, v___x_833_);
v___x_835_ = v___x_815_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_833_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_snd_818_);
v___x_835_ = v_reuseFailAlloc_843_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
lean_object* v___x_836_; lean_object* v___x_838_; 
v___x_836_ = lean_box_uint64(v___x_822_);
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 1, v___x_835_);
lean_ctor_set(v___x_830_, 0, v___x_836_);
v___x_838_ = v___x_830_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_836_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___x_835_);
v___x_838_ = v_reuseFailAlloc_842_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_839_ = lean_array_push(v_fst_827_, v___x_838_);
v___x_840_ = lean_box(0);
v___x_841_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(v_fst_797_, v___x_809_, v___x_840_, v___x_839_, v_snd_828_);
lean_dec(v_fst_797_);
v___y_788_ = v___x_841_;
goto v___jp_787_;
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
lean_object* v___x_857_; lean_object* v___x_858_; 
lean_dec(v___x_810_);
v___x_857_ = lean_box(0);
v___x_858_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___lam__0(v_fst_797_, v___x_809_, v___x_857_, v_fst_793_, v_snd_798_);
lean_dec(v_fst_797_);
v___y_788_ = v___x_858_;
goto v___jp_787_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg___boxed(lean_object* v___x_861_, lean_object* v_old_862_, lean_object* v___x_863_, lean_object* v___y_864_, lean_object* v_hashes_865_, lean_object* v_changed_866_, lean_object* v_a_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg(v___x_861_, v_old_862_, v___x_863_, v___y_864_, v_hashes_865_, v_changed_866_, v_a_867_);
lean_dec_ref(v_hashes_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___x_863_);
lean_dec(v___x_861_);
return v_res_868_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(lean_object* v_x1_869_, lean_object* v_x2_870_){
_start:
{
lean_object* v_fst_871_; lean_object* v_fst_872_; uint64_t v___x_873_; uint64_t v___x_874_; uint8_t v___x_875_; 
v_fst_871_ = lean_ctor_get(v_x1_869_, 0);
v_fst_872_ = lean_ctor_get(v_x2_870_, 0);
v___x_873_ = lean_unbox_uint64(v_fst_871_);
v___x_874_ = lean_unbox_uint64(v_fst_872_);
v___x_875_ = lean_uint64_dec_lt(v___x_873_, v___x_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0___boxed(lean_object* v_x1_876_, lean_object* v_x2_877_){
_start:
{
uint8_t v_res_878_; lean_object* v_r_879_; 
v_res_878_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(v_x1_876_, v_x2_877_);
lean_dec_ref(v_x2_877_);
lean_dec_ref(v_x1_876_);
v_r_879_ = lean_box(v_res_878_);
return v_r_879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg(lean_object* v_hi_880_, lean_object* v_pivot_881_, lean_object* v_as_882_, lean_object* v_i_883_, lean_object* v_k_884_){
_start:
{
uint8_t v___x_885_; 
v___x_885_ = lean_nat_dec_lt(v_k_884_, v_hi_880_);
if (v___x_885_ == 0)
{
lean_object* v___x_886_; lean_object* v___x_887_; 
lean_dec(v_k_884_);
v___x_886_ = lean_array_fswap(v_as_882_, v_i_883_, v_hi_880_);
v___x_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_887_, 0, v_i_883_);
lean_ctor_set(v___x_887_, 1, v___x_886_);
return v___x_887_;
}
else
{
lean_object* v___x_888_; lean_object* v_fst_889_; lean_object* v_fst_890_; uint64_t v___x_891_; uint64_t v___x_892_; uint8_t v___x_893_; 
v___x_888_ = lean_array_fget_borrowed(v_as_882_, v_k_884_);
v_fst_889_ = lean_ctor_get(v___x_888_, 0);
v_fst_890_ = lean_ctor_get(v_pivot_881_, 0);
v___x_891_ = lean_unbox_uint64(v_fst_889_);
v___x_892_ = lean_unbox_uint64(v_fst_890_);
v___x_893_ = lean_uint64_dec_lt(v___x_891_, v___x_892_);
if (v___x_893_ == 0)
{
lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_894_ = lean_unsigned_to_nat(1u);
v___x_895_ = lean_nat_add(v_k_884_, v___x_894_);
lean_dec(v_k_884_);
v_k_884_ = v___x_895_;
goto _start;
}
else
{
lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
v___x_897_ = lean_array_fswap(v_as_882_, v_i_883_, v_k_884_);
v___x_898_ = lean_unsigned_to_nat(1u);
v___x_899_ = lean_nat_add(v_i_883_, v___x_898_);
lean_dec(v_i_883_);
v___x_900_ = lean_nat_add(v_k_884_, v___x_898_);
lean_dec(v_k_884_);
v_as_882_ = v___x_897_;
v_i_883_ = v___x_899_;
v_k_884_ = v___x_900_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg___boxed(lean_object* v_hi_902_, lean_object* v_pivot_903_, lean_object* v_as_904_, lean_object* v_i_905_, lean_object* v_k_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg(v_hi_902_, v_pivot_903_, v_as_904_, v_i_905_, v_k_906_);
lean_dec_ref(v_pivot_903_);
lean_dec(v_hi_902_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(lean_object* v_n_908_, lean_object* v_as_909_, lean_object* v_lo_910_, lean_object* v_hi_911_){
_start:
{
lean_object* v___y_913_; uint8_t v___x_923_; 
v___x_923_ = lean_nat_dec_lt(v_lo_910_, v_hi_911_);
if (v___x_923_ == 0)
{
lean_dec(v_lo_910_);
return v_as_909_;
}
else
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v_mid_926_; lean_object* v___y_928_; lean_object* v___y_934_; lean_object* v___x_939_; lean_object* v___x_940_; uint8_t v___x_941_; 
v___x_924_ = lean_nat_add(v_lo_910_, v_hi_911_);
v___x_925_ = lean_unsigned_to_nat(1u);
v_mid_926_ = lean_nat_shiftr(v___x_924_, v___x_925_);
lean_dec(v___x_924_);
v___x_939_ = lean_array_fget_borrowed(v_as_909_, v_mid_926_);
v___x_940_ = lean_array_fget_borrowed(v_as_909_, v_lo_910_);
v___x_941_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(v___x_939_, v___x_940_);
if (v___x_941_ == 0)
{
v___y_934_ = v_as_909_;
goto v___jp_933_;
}
else
{
lean_object* v___x_942_; 
v___x_942_ = lean_array_fswap(v_as_909_, v_lo_910_, v_mid_926_);
v___y_934_ = v___x_942_;
goto v___jp_933_;
}
v___jp_927_:
{
lean_object* v___x_929_; lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_929_ = lean_array_fget_borrowed(v___y_928_, v_mid_926_);
v___x_930_ = lean_array_fget_borrowed(v___y_928_, v_hi_911_);
v___x_931_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(v___x_929_, v___x_930_);
if (v___x_931_ == 0)
{
lean_dec(v_mid_926_);
v___y_913_ = v___y_928_;
goto v___jp_912_;
}
else
{
lean_object* v___x_932_; 
v___x_932_ = lean_array_fswap(v___y_928_, v_mid_926_, v_hi_911_);
lean_dec(v_mid_926_);
v___y_913_ = v___x_932_;
goto v___jp_912_;
}
}
v___jp_933_:
{
lean_object* v___x_935_; lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_935_ = lean_array_fget_borrowed(v___y_934_, v_hi_911_);
v___x_936_ = lean_array_fget_borrowed(v___y_934_, v_lo_910_);
v___x_937_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___lam__0(v___x_935_, v___x_936_);
if (v___x_937_ == 0)
{
v___y_928_ = v___y_934_;
goto v___jp_927_;
}
else
{
lean_object* v___x_938_; 
v___x_938_ = lean_array_fswap(v___y_934_, v_lo_910_, v_hi_911_);
v___y_928_ = v___x_938_;
goto v___jp_927_;
}
}
}
v___jp_912_:
{
lean_object* v_pivot_914_; lean_object* v___x_915_; lean_object* v_fst_916_; lean_object* v_snd_917_; uint8_t v___x_918_; 
v_pivot_914_ = lean_array_fget(v___y_913_, v_hi_911_);
lean_inc_n(v_lo_910_, 2);
v___x_915_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg(v_hi_911_, v_pivot_914_, v___y_913_, v_lo_910_, v_lo_910_);
lean_dec(v_pivot_914_);
v_fst_916_ = lean_ctor_get(v___x_915_, 0);
lean_inc(v_fst_916_);
v_snd_917_ = lean_ctor_get(v___x_915_, 1);
lean_inc(v_snd_917_);
lean_dec_ref(v___x_915_);
v___x_918_ = lean_nat_dec_le(v_hi_911_, v_fst_916_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_919_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(v_n_908_, v_snd_917_, v_lo_910_, v_fst_916_);
v___x_920_ = lean_unsigned_to_nat(1u);
v___x_921_ = lean_nat_add(v_fst_916_, v___x_920_);
lean_dec(v_fst_916_);
v_as_909_ = v___x_919_;
v_lo_910_ = v___x_921_;
goto _start;
}
else
{
lean_dec(v_fst_916_);
lean_dec(v_lo_910_);
return v_snd_917_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg___boxed(lean_object* v_n_943_, lean_object* v_as_944_, lean_object* v_lo_945_, lean_object* v_hi_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(v_n_943_, v_as_944_, v_lo_945_, v_hi_946_);
lean_dec(v_hi_946_);
lean_dec(v_n_943_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_mergeStamps(lean_object* v_old_950_, lean_object* v_changed_951_, lean_object* v_hashes_952_, lean_object* v_new_953_){
_start:
{
lean_object* v_i_954_; lean_object* v___y_956_; lean_object* v___x_969_; lean_object* v___y_971_; lean_object* v___y_972_; uint8_t v___x_974_; 
v_i_954_ = lean_unsigned_to_nat(0u);
v___x_969_ = lean_array_get_size(v_new_953_);
v___x_974_ = lean_nat_dec_eq(v___x_969_, v_i_954_);
if (v___x_974_ == 0)
{
lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___y_978_; uint8_t v___x_980_; 
v___x_975_ = lean_unsigned_to_nat(1u);
v___x_976_ = lean_nat_sub(v___x_969_, v___x_975_);
v___x_980_ = lean_nat_dec_le(v_i_954_, v___x_976_);
if (v___x_980_ == 0)
{
lean_inc(v___x_976_);
v___y_978_ = v___x_976_;
goto v___jp_977_;
}
else
{
v___y_978_ = v_i_954_;
goto v___jp_977_;
}
v___jp_977_:
{
uint8_t v___x_979_; 
v___x_979_ = lean_nat_dec_le(v___y_978_, v___x_976_);
if (v___x_979_ == 0)
{
lean_dec(v___x_976_);
lean_inc(v___y_978_);
v___y_971_ = v___y_978_;
v___y_972_ = v___y_978_;
goto v___jp_970_;
}
else
{
v___y_971_ = v___y_978_;
v___y_972_ = v___x_976_;
goto v___jp_970_;
}
}
}
else
{
v___y_956_ = v_new_953_;
goto v___jp_955_;
}
v___jp_955_:
{
lean_object* v_count_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v_out_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v_snd_964_; lean_object* v_fst_965_; lean_object* v_snd_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v_count_957_ = lean_ctor_get(v_old_950_, 1);
lean_inc(v_count_957_);
v___x_958_ = lean_array_get_size(v___y_956_);
v___x_959_ = lean_nat_add(v_count_957_, v___x_958_);
v_out_960_ = lean_mk_empty_array_with_capacity(v___x_959_);
lean_dec(v___x_959_);
v___x_961_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_mergeStamps___closed__0));
v___x_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_962_, 0, v_out_960_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg(v_count_957_, v_old_950_, v___x_958_, v___y_956_, v_hashes_952_, v_changed_951_, v___x_962_);
lean_dec(v_count_957_);
v_snd_964_ = lean_ctor_get(v___x_963_, 1);
lean_inc(v_snd_964_);
v_fst_965_ = lean_ctor_get(v___x_963_, 0);
lean_inc(v_fst_965_);
lean_dec_ref(v___x_963_);
v_snd_966_ = lean_ctor_get(v_snd_964_, 1);
lean_inc(v_snd_966_);
lean_dec(v_snd_964_);
v___x_967_ = l_Array_extract___redArg(v___y_956_, v_snd_966_, v___x_958_);
lean_dec_ref(v___y_956_);
v___x_968_ = l_Array_append___redArg(v_fst_965_, v___x_967_);
lean_dec_ref(v___x_967_);
return v___x_968_;
}
v___jp_970_:
{
lean_object* v___x_973_; 
v___x_973_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(v___x_969_, v_new_953_, v___y_971_, v___y_972_);
lean_dec(v___y_972_);
v___y_956_ = v___x_973_;
goto v___jp_955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_mergeStamps___boxed(lean_object* v_old_981_, lean_object* v_changed_982_, lean_object* v_hashes_983_, lean_object* v_new_984_){
_start:
{
lean_object* v_res_985_; 
v_res_985_ = l___private_Lake_Build_StampStore_0__Lake_mergeStamps(v_old_981_, v_changed_982_, v_hashes_983_, v_new_984_);
lean_dec_ref(v_hashes_983_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0(lean_object* v___x_986_, lean_object* v___y_987_, uint64_t v___x_988_, lean_object* v_inst_989_, lean_object* v_a_990_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___redArg(v___x_986_, v___y_987_, v___x_988_, v_a_990_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0___boxed(lean_object* v___x_992_, lean_object* v___y_993_, lean_object* v___x_994_, lean_object* v_inst_995_, lean_object* v_a_996_){
_start:
{
uint64_t v___x_2181__boxed_997_; lean_object* v_res_998_; 
v___x_2181__boxed_997_ = lean_unbox_uint64(v___x_994_);
lean_dec_ref(v___x_994_);
v_res_998_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__0(v___x_992_, v___y_993_, v___x_2181__boxed_997_, v_inst_995_, v_a_996_);
lean_dec_ref(v___y_993_);
lean_dec(v___x_992_);
return v_res_998_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1(lean_object* v_00_u03b2_999_, lean_object* v_m_1000_, uint64_t v_a_1001_){
_start:
{
uint8_t v___x_1002_; 
v___x_1002_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___redArg(v_m_1000_, v_a_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1___boxed(lean_object* v_00_u03b2_1003_, lean_object* v_m_1004_, lean_object* v_a_1005_){
_start:
{
uint64_t v_a_boxed_1006_; uint8_t v_res_1007_; lean_object* v_r_1008_; 
v_a_boxed_1006_ = lean_unbox_uint64(v_a_1005_);
lean_dec_ref(v_a_1005_);
v_res_1007_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1(v_00_u03b2_1003_, v_m_1004_, v_a_boxed_1006_);
lean_dec_ref(v_m_1004_);
v_r_1008_ = lean_box(v_res_1007_);
return v_r_1008_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2(lean_object* v___x_1009_, lean_object* v_old_1010_, lean_object* v___x_1011_, lean_object* v___y_1012_, lean_object* v_hashes_1013_, lean_object* v_changed_1014_, lean_object* v_inst_1015_, lean_object* v_a_1016_){
_start:
{
lean_object* v___x_1017_; 
v___x_1017_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___redArg(v___x_1009_, v_old_1010_, v___x_1011_, v___y_1012_, v_hashes_1013_, v_changed_1014_, v_a_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2___boxed(lean_object* v___x_1018_, lean_object* v_old_1019_, lean_object* v___x_1020_, lean_object* v___y_1021_, lean_object* v_hashes_1022_, lean_object* v_changed_1023_, lean_object* v_inst_1024_, lean_object* v_a_1025_){
_start:
{
lean_object* v_res_1026_; 
v_res_1026_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__2(v___x_1018_, v_old_1019_, v___x_1020_, v___y_1021_, v_hashes_1022_, v_changed_1023_, v_inst_1024_, v_a_1025_);
lean_dec_ref(v_hashes_1022_);
lean_dec_ref(v___y_1021_);
lean_dec(v___x_1020_);
lean_dec(v___x_1018_);
return v_res_1026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3(lean_object* v_n_1027_, lean_object* v_as_1028_, lean_object* v_lo_1029_, lean_object* v_hi_1030_, lean_object* v_w_1031_, lean_object* v_hlo_1032_, lean_object* v_hhi_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___redArg(v_n_1027_, v_as_1028_, v_lo_1029_, v_hi_1030_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3___boxed(lean_object* v_n_1035_, lean_object* v_as_1036_, lean_object* v_lo_1037_, lean_object* v_hi_1038_, lean_object* v_w_1039_, lean_object* v_hlo_1040_, lean_object* v_hhi_1041_){
_start:
{
lean_object* v_res_1042_; 
v_res_1042_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3(v_n_1035_, v_as_1036_, v_lo_1037_, v_hi_1038_, v_w_1039_, v_hlo_1040_, v_hhi_1041_);
lean_dec(v_hi_1038_);
lean_dec(v_n_1035_);
return v_res_1042_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1(lean_object* v_00_u03b2_1043_, uint64_t v_a_1044_, lean_object* v_x_1045_){
_start:
{
uint8_t v___x_1046_; 
v___x_1046_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(v_a_1044_, v_x_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___boxed(lean_object* v_00_u03b2_1047_, lean_object* v_a_1048_, lean_object* v_x_1049_){
_start:
{
uint64_t v_a_boxed_1050_; uint8_t v_res_1051_; lean_object* v_r_1052_; 
v_a_boxed_1050_ = lean_unbox_uint64(v_a_1048_);
lean_dec_ref(v_a_1048_);
v_res_1051_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1(v_00_u03b2_1047_, v_a_boxed_1050_, v_x_1049_);
lean_dec(v_x_1049_);
v_r_1052_ = lean_box(v_res_1051_);
return v_r_1052_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4(lean_object* v_n_1053_, lean_object* v_lo_1054_, lean_object* v_hi_1055_, lean_object* v_hhi_1056_, lean_object* v_pivot_1057_, lean_object* v_as_1058_, lean_object* v_i_1059_, lean_object* v_k_1060_, lean_object* v_ilo_1061_, lean_object* v_ik_1062_, lean_object* v_w_1063_){
_start:
{
lean_object* v___x_1064_; 
v___x_1064_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___redArg(v_hi_1055_, v_pivot_1057_, v_as_1058_, v_i_1059_, v_k_1060_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4___boxed(lean_object* v_n_1065_, lean_object* v_lo_1066_, lean_object* v_hi_1067_, lean_object* v_hhi_1068_, lean_object* v_pivot_1069_, lean_object* v_as_1070_, lean_object* v_i_1071_, lean_object* v_k_1072_, lean_object* v_ilo_1073_, lean_object* v_ik_1074_, lean_object* v_w_1075_){
_start:
{
lean_object* v_res_1076_; 
v_res_1076_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__3_spec__4(v_n_1065_, v_lo_1066_, v_hi_1067_, v_hhi_1068_, v_pivot_1069_, v_as_1070_, v_i_1071_, v_k_1072_, v_ilo_1073_, v_ik_1074_, v_w_1075_);
lean_dec_ref(v_pivot_1069_);
lean_dec(v_hi_1067_);
lean_dec(v_lo_1066_);
lean_dec(v_n_1065_);
return v_res_1076_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2(lean_object* v_as_1077_, size_t v_i_1078_, size_t v_stop_1079_, lean_object* v_b_1080_){
_start:
{
uint8_t v___x_1081_; 
v___x_1081_ = lean_usize_dec_eq(v_i_1078_, v_stop_1079_);
if (v___x_1081_ == 0)
{
lean_object* v___x_1082_; lean_object* v_snd_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; size_t v___x_1086_; size_t v___x_1087_; 
v___x_1082_ = lean_array_uget_borrowed(v_as_1077_, v_i_1078_);
v_snd_1083_ = lean_ctor_get(v___x_1082_, 1);
v___x_1084_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_size(v_snd_1083_);
v___x_1085_ = lean_nat_add(v_b_1080_, v___x_1084_);
lean_dec(v___x_1084_);
lean_dec(v_b_1080_);
v___x_1086_ = ((size_t)1ULL);
v___x_1087_ = lean_usize_add(v_i_1078_, v___x_1086_);
v_i_1078_ = v___x_1087_;
v_b_1080_ = v___x_1085_;
goto _start;
}
else
{
return v_b_1080_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2___boxed(lean_object* v_as_1089_, lean_object* v_i_1090_, lean_object* v_stop_1091_, lean_object* v_b_1092_){
_start:
{
size_t v_i_boxed_1093_; size_t v_stop_boxed_1094_; lean_object* v_res_1095_; 
v_i_boxed_1093_ = lean_unbox_usize(v_i_1090_);
lean_dec(v_i_1090_);
v_stop_boxed_1094_ = lean_unbox_usize(v_stop_1091_);
lean_dec(v_stop_1091_);
v_res_1095_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2(v_as_1089_, v_i_boxed_1093_, v_stop_boxed_1094_, v_b_1092_);
lean_dec_ref(v_as_1089_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1(lean_object* v_old_1096_, lean_object* v_as_1097_, size_t v_sz_1098_, size_t v_i_1099_, lean_object* v_b_1100_){
_start:
{
lean_object* v_a_1102_; uint8_t v___x_1106_; 
v___x_1106_ = lean_usize_dec_lt(v_i_1099_, v_sz_1098_);
if (v___x_1106_ == 0)
{
return v_b_1100_;
}
else
{
lean_object* v_a_1107_; lean_object* v_snd_1108_; 
v_a_1107_ = lean_array_uget_borrowed(v_as_1097_, v_i_1099_);
v_snd_1108_ = lean_ctor_get(v_a_1107_, 1);
if (lean_obj_tag(v_snd_1108_) == 0)
{
lean_object* v_start_1109_; lean_object* v_stop_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_start_1109_ = lean_ctor_get(v_snd_1108_, 0);
v_stop_1110_ = lean_ctor_get(v_snd_1108_, 1);
v___x_1111_ = lean_byte_array_size(v_b_1100_);
v___x_1112_ = lean_nat_sub(v_stop_1110_, v_start_1109_);
lean_inc(v_start_1109_);
v___x_1113_ = lean_byte_array_copy_slice(v_old_1096_, v_start_1109_, v_b_1100_, v___x_1111_, v___x_1112_, v___x_1106_);
v_a_1102_ = v___x_1113_;
goto v___jp_1101_;
}
else
{
lean_object* v_key_1114_; lean_object* v_value_1115_; lean_object* v___x_1116_; uint64_t v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; uint64_t v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v_key_1114_ = lean_ctor_get(v_snd_1108_, 0);
v_value_1115_ = lean_ctor_get(v_snd_1108_, 1);
v___x_1116_ = lean_byte_array_size(v_key_1114_);
v___x_1117_ = lean_uint64_of_nat(v___x_1116_);
v___x_1118_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v_b_1100_, v___x_1117_);
v___x_1119_ = lean_byte_array_size(v_value_1115_);
v___x_1120_ = lean_uint64_of_nat(v___x_1119_);
v___x_1121_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v___x_1118_, v___x_1120_);
v___x_1122_ = lean_unsigned_to_nat(0u);
v___x_1123_ = lean_byte_array_size(v___x_1121_);
v___x_1124_ = 0;
v___x_1125_ = lean_byte_array_copy_slice(v_key_1114_, v___x_1122_, v___x_1121_, v___x_1123_, v___x_1116_, v___x_1124_);
v___x_1126_ = lean_byte_array_size(v___x_1125_);
v___x_1127_ = lean_byte_array_copy_slice(v_value_1115_, v___x_1122_, v___x_1125_, v___x_1126_, v___x_1119_, v___x_1124_);
v_a_1102_ = v___x_1127_;
goto v___jp_1101_;
}
}
v___jp_1101_:
{
size_t v___x_1103_; size_t v___x_1104_; 
v___x_1103_ = ((size_t)1ULL);
v___x_1104_ = lean_usize_add(v_i_1099_, v___x_1103_);
v_i_1099_ = v___x_1104_;
v_b_1100_ = v_a_1102_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1___boxed(lean_object* v_old_1128_, lean_object* v_as_1129_, lean_object* v_sz_1130_, lean_object* v_i_1131_, lean_object* v_b_1132_){
_start:
{
size_t v_sz_boxed_1133_; size_t v_i_boxed_1134_; lean_object* v_res_1135_; 
v_sz_boxed_1133_ = lean_unbox_usize(v_sz_1130_);
lean_dec(v_sz_1130_);
v_i_boxed_1134_ = lean_unbox_usize(v_i_1131_);
lean_dec(v_i_1131_);
v_res_1135_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1(v_old_1128_, v_as_1129_, v_sz_boxed_1133_, v_i_boxed_1134_, v_b_1132_);
lean_dec_ref(v_as_1129_);
lean_dec_ref(v_old_1128_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0(lean_object* v_as_1136_, size_t v_sz_1137_, size_t v_i_1138_, lean_object* v_b_1139_){
_start:
{
uint8_t v___x_1140_; 
v___x_1140_ = lean_usize_dec_lt(v_i_1138_, v_sz_1137_);
if (v___x_1140_ == 0)
{
return v_b_1139_;
}
else
{
lean_object* v_a_1141_; lean_object* v_fst_1142_; lean_object* v_snd_1143_; lean_object* v_fst_1144_; lean_object* v_snd_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1161_; 
v_a_1141_ = lean_array_uget_borrowed(v_as_1136_, v_i_1138_);
v_fst_1142_ = lean_ctor_get(v_a_1141_, 0);
v_snd_1143_ = lean_ctor_get(v_a_1141_, 1);
v_fst_1144_ = lean_ctor_get(v_b_1139_, 0);
v_snd_1145_ = lean_ctor_get(v_b_1139_, 1);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_b_1139_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1147_ = v_b_1139_;
v_isShared_1148_ = v_isSharedCheck_1161_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_snd_1145_);
lean_inc(v_fst_1144_);
lean_dec(v_b_1139_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1161_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
uint64_t v___x_1149_; lean_object* v___x_1150_; uint64_t v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1156_; 
v___x_1149_ = lean_unbox_uint64(v_fst_1142_);
v___x_1150_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v_fst_1144_, v___x_1149_);
v___x_1151_ = lean_uint64_of_nat(v_snd_1145_);
v___x_1152_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v___x_1150_, v___x_1151_);
v___x_1153_ = l___private_Lake_Build_StampStore_0__Lake_StampPiece_size(v_snd_1143_);
v___x_1154_ = lean_nat_add(v_snd_1145_, v___x_1153_);
lean_dec(v___x_1153_);
lean_dec(v_snd_1145_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 1, v___x_1154_);
lean_ctor_set(v___x_1147_, 0, v___x_1152_);
v___x_1156_ = v___x_1147_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v___x_1152_);
lean_ctor_set(v_reuseFailAlloc_1160_, 1, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
size_t v___x_1157_; size_t v___x_1158_; 
v___x_1157_ = ((size_t)1ULL);
v___x_1158_ = lean_usize_add(v_i_1138_, v___x_1157_);
v_i_1138_ = v___x_1158_;
v_b_1139_ = v___x_1156_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0___boxed(lean_object* v_as_1162_, lean_object* v_sz_1163_, lean_object* v_i_1164_, lean_object* v_b_1165_){
_start:
{
size_t v_sz_boxed_1166_; size_t v_i_boxed_1167_; lean_object* v_res_1168_; 
v_sz_boxed_1166_ = lean_unbox_usize(v_sz_1163_);
lean_dec(v_sz_1163_);
v_i_boxed_1167_ = lean_unbox_usize(v_i_1164_);
lean_dec(v_i_1164_);
v_res_1168_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0(v_as_1162_, v_sz_boxed_1166_, v_i_boxed_1167_, v_b_1165_);
lean_dec_ref(v_as_1162_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_encodeStamps(lean_object* v_old_1169_, lean_object* v_pieces_1170_){
_start:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v_off_1175_; lean_object* v___y_1177_; lean_object* v___x_1191_; uint8_t v___x_1192_; 
v___x_1171_ = lean_unsigned_to_nat(24u);
v___x_1172_ = lean_unsigned_to_nat(16u);
v___x_1173_ = lean_array_get_size(v_pieces_1170_);
v___x_1174_ = lean_nat_mul(v___x_1172_, v___x_1173_);
v_off_1175_ = lean_nat_add(v___x_1171_, v___x_1174_);
lean_dec(v___x_1174_);
v___x_1191_ = lean_unsigned_to_nat(0u);
v___x_1192_ = lean_nat_dec_lt(v___x_1191_, v___x_1173_);
if (v___x_1192_ == 0)
{
lean_inc(v_off_1175_);
v___y_1177_ = v_off_1175_;
goto v___jp_1176_;
}
else
{
size_t v___x_1193_; size_t v___x_1194_; lean_object* v___x_1195_; 
v___x_1193_ = ((size_t)0ULL);
v___x_1194_ = lean_usize_of_nat(v___x_1173_);
lean_inc(v_off_1175_);
v___x_1195_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__2(v_pieces_1170_, v___x_1193_, v___x_1194_, v_off_1175_);
v___y_1177_ = v___x_1195_;
goto v___jp_1176_;
}
v___jp_1176_:
{
lean_object* v___x_1178_; uint64_t v___x_1179_; lean_object* v___x_1180_; uint64_t v___x_1181_; lean_object* v_header_1182_; uint64_t v___x_1183_; lean_object* v_bs_1184_; lean_object* v___x_1185_; size_t v_sz_1186_; size_t v___x_1187_; lean_object* v___x_1188_; lean_object* v_fst_1189_; lean_object* v___x_1190_; 
v___x_1178_ = lean_mk_empty_byte_array(v___y_1177_);
v___x_1179_ = 3553425048978279244ULL;
v___x_1180_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v___x_1178_, v___x_1179_);
v___x_1181_ = lean_uint64_of_nat(v___x_1173_);
v_header_1182_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v___x_1180_, v___x_1181_);
v___x_1183_ = lean_uint64_of_nat(v___y_1177_);
lean_dec(v___y_1177_);
v_bs_1184_ = l___private_Lake_Build_StampStore_0__Lake_pushU64(v_header_1182_, v___x_1183_);
v___x_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1185_, 0, v_bs_1184_);
lean_ctor_set(v___x_1185_, 1, v_off_1175_);
v_sz_1186_ = lean_array_size(v_pieces_1170_);
v___x_1187_ = ((size_t)0ULL);
v___x_1188_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__0(v_pieces_1170_, v_sz_1186_, v___x_1187_, v___x_1185_);
v_fst_1189_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_fst_1189_);
lean_dec_ref(v___x_1188_);
v___x_1190_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_encodeStamps_spec__1(v_old_1169_, v_pieces_1170_, v_sz_1186_, v___x_1187_, v_fst_1189_);
return v___x_1190_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_encodeStamps___boxed(lean_object* v_old_1196_, lean_object* v_pieces_1197_){
_start:
{
lean_object* v_res_1198_; 
v_res_1198_ = l___private_Lake_Build_StampStore_0__Lake_encodeStamps(v_old_1196_, v_pieces_1197_);
lean_dec_ref(v_pieces_1197_);
lean_dec_ref(v_old_1196_);
return v_res_1198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_newPiece(lean_object* v_key_1199_, lean_object* v_value_1200_){
_start:
{
uint64_t v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1201_ = lean_string_hash(v_key_1199_);
v___x_1202_ = lean_string_to_utf8(v_key_1199_);
v___x_1203_ = lean_string_to_utf8(v_value_1200_);
v___x_1204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1204_, 0, v___x_1202_);
lean_ctor_set(v___x_1204_, 1, v___x_1203_);
v___x_1205_ = lean_box_uint64(v___x_1201_);
v___x_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1205_);
lean_ctor_set(v___x_1206_, 1, v___x_1204_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Lake_readStampFile(lean_object* v_file_1209_){
_start:
{
lean_object* v___x_1211_; 
v___x_1211_ = l_IO_FS_readBinFile(v_file_1209_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_object* v_a_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v_a_1212_ = lean_ctor_get(v___x_1211_, 0);
lean_inc(v_a_1212_);
lean_dec_ref_known(v___x_1211_, 1);
v___x_1213_ = l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes(v_a_1212_);
v___x_1214_ = l___private_Lake_Build_StampStore_0__Lake_StampData_toArray(v___x_1213_);
return v___x_1214_;
}
else
{
lean_object* v___x_1215_; 
lean_dec_ref_known(v___x_1211_, 1);
v___x_1215_ = ((lean_object*)(l_Lake_readStampFile___closed__0));
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_readStampFile___boxed(lean_object* v_file_1216_, lean_object* v_a_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = l_Lake_readStampFile(v_file_1216_);
lean_dec_ref(v_file_1216_);
return v_res_1218_;
}
}
LEAN_EXPORT uint8_t l_Lake_writeStampFile___lam__0(lean_object* v_x_1219_){
_start:
{
uint8_t v___x_1220_; 
v___x_1220_ = 0;
return v___x_1220_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeStampFile___lam__0___boxed(lean_object* v_x_1221_){
_start:
{
uint8_t v_res_1222_; lean_object* v_r_1223_; 
v_res_1222_ = l_Lake_writeStampFile___lam__0(v_x_1221_);
lean_dec_ref(v_x_1221_);
v_r_1223_ = lean_box(v_res_1222_);
return v_r_1223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0(size_t v_sz_1224_, size_t v_i_1225_, lean_object* v_bs_1226_){
_start:
{
uint8_t v___x_1227_; 
v___x_1227_ = lean_usize_dec_lt(v_i_1225_, v_sz_1224_);
if (v___x_1227_ == 0)
{
return v_bs_1226_;
}
else
{
lean_object* v_v_1228_; lean_object* v_fst_1229_; lean_object* v_snd_1230_; lean_object* v___x_1231_; lean_object* v_bs_x27_1232_; lean_object* v___x_1233_; size_t v___x_1234_; size_t v___x_1235_; lean_object* v___x_1236_; 
v_v_1228_ = lean_array_uget_borrowed(v_bs_1226_, v_i_1225_);
v_fst_1229_ = lean_ctor_get(v_v_1228_, 0);
lean_inc(v_fst_1229_);
v_snd_1230_ = lean_ctor_get(v_v_1228_, 1);
lean_inc(v_snd_1230_);
v___x_1231_ = lean_unsigned_to_nat(0u);
v_bs_x27_1232_ = lean_array_uset(v_bs_1226_, v_i_1225_, v___x_1231_);
v___x_1233_ = l___private_Lake_Build_StampStore_0__Lake_newPiece(v_fst_1229_, v_snd_1230_);
v___x_1234_ = ((size_t)1ULL);
v___x_1235_ = lean_usize_add(v_i_1225_, v___x_1234_);
v___x_1236_ = lean_array_uset(v_bs_x27_1232_, v_i_1225_, v___x_1233_);
v_i_1225_ = v___x_1235_;
v_bs_1226_ = v___x_1236_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0___boxed(lean_object* v_sz_1238_, lean_object* v_i_1239_, lean_object* v_bs_1240_){
_start:
{
size_t v_sz_boxed_1241_; size_t v_i_boxed_1242_; lean_object* v_res_1243_; 
v_sz_boxed_1241_ = lean_unbox_usize(v_sz_1238_);
lean_dec(v_sz_1238_);
v_i_boxed_1242_ = lean_unbox_usize(v_i_1239_);
lean_dec(v_i_1239_);
v_res_1243_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0(v_sz_boxed_1241_, v_i_boxed_1242_, v_bs_1240_);
return v_res_1243_;
}
}
static lean_object* _init_l_Lake_writeStampFile___closed__2(void){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1246_ = lean_box(0);
v___x_1247_ = lean_unsigned_to_nat(16u);
v___x_1248_ = lean_mk_array(v___x_1247_, v___x_1246_);
return v___x_1248_;
}
}
static lean_object* _init_l_Lake_writeStampFile___closed__3(void){
_start:
{
lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1249_ = lean_obj_once(&l_Lake_writeStampFile___closed__2, &l_Lake_writeStampFile___closed__2_once, _init_l_Lake_writeStampFile___closed__2);
v___x_1250_ = lean_unsigned_to_nat(0u);
v___x_1251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
lean_ctor_set(v___x_1251_, 1, v___x_1249_);
return v___x_1251_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeStampFile(lean_object* v_file_1252_, lean_object* v_records_1253_){
_start:
{
lean_object* v___f_1255_; uint32_t v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___f_1255_ = ((lean_object*)(l_Lake_writeStampFile___closed__0));
v___x_1256_ = lean_io_process_get_pid();
v___x_1257_ = lean_uint32_to_nat(v___x_1256_);
v___x_1258_ = l_Nat_reprFast(v___x_1257_);
v___x_1259_ = ((lean_object*)(l_Lake_writeStampFile___closed__1));
v___x_1260_ = lean_string_append(v___x_1258_, v___x_1259_);
lean_inc_ref_n(v_file_1252_, 2);
v___x_1261_ = l_System_FilePath_addExtension(v_file_1252_, v___x_1260_);
lean_dec_ref(v___x_1260_);
v___x_1262_ = l_Lake_createParentDirs(v_file_1252_);
if (lean_obj_tag(v___x_1262_) == 0)
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; size_t v_sz_1266_; size_t v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
lean_dec_ref_known(v___x_1262_, 1);
v___x_1263_ = l_ByteArray_empty;
v___x_1264_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
v___x_1265_ = lean_obj_once(&l_Lake_writeStampFile___closed__3, &l_Lake_writeStampFile___closed__3_once, _init_l_Lake_writeStampFile___closed__3);
v_sz_1266_ = lean_array_size(v_records_1253_);
v___x_1267_ = ((size_t)0ULL);
v___x_1268_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_writeStampFile_spec__0(v_sz_1266_, v___x_1267_, v_records_1253_);
v___x_1269_ = l___private_Lake_Build_StampStore_0__Lake_mergeStamps(v___x_1264_, v___f_1255_, v___x_1265_, v___x_1268_);
v___x_1270_ = l___private_Lake_Build_StampStore_0__Lake_encodeStamps(v___x_1263_, v___x_1269_);
lean_dec_ref(v___x_1269_);
v___x_1271_ = l_Lake_writeBinFileFlushed(v___x_1261_, v___x_1270_);
lean_dec_ref(v___x_1270_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v___x_1272_; 
lean_dec_ref_known(v___x_1271_, 1);
v___x_1272_ = lean_io_rename(v___x_1261_, v_file_1252_);
lean_dec_ref(v_file_1252_);
lean_dec_ref(v___x_1261_);
return v___x_1272_;
}
else
{
lean_dec_ref(v___x_1261_);
lean_dec_ref(v_file_1252_);
return v___x_1271_;
}
}
else
{
lean_dec_ref(v___x_1261_);
lean_dec_ref(v_records_1253_);
lean_dec_ref(v_file_1252_);
return v___x_1262_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeStampFile___boxed(lean_object* v_file_1273_, lean_object* v_records_1274_, lean_object* v_a_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l_Lake_writeStampFile(v_file_1273_, v_records_1274_);
return v_res_1276_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1277_ = lean_box(0);
v___x_1278_ = lean_unsigned_to_nat(16u);
v___x_1279_ = lean_mk_array(v___x_1278_, v___x_1277_);
return v___x_1279_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1280_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_, &l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once, _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__0_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_);
v___x_1281_ = lean_unsigned_to_nat(0u);
v___x_1282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1281_);
lean_ctor_set(v___x_1282_, 1, v___x_1280_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1284_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_, &l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once, _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_);
v___x_1285_ = l_Std_Mutex_new___redArg(v___x_1284_);
v___x_1286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1285_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2____boxed(lean_object* v_a_1287_){
_start:
{
lean_object* v_res_1288_; 
v_res_1288_ = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_();
return v_res_1288_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorIdx___impl(lean_object* v_x_1289_){
_start:
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_obj_tag_nat(v_x_1289_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorIdx___impl___boxed(lean_object* v_x_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorIdx___impl(v_x_1291_);
lean_dec(v_x_1291_);
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(lean_object* v_t_1293_, lean_object* v_k_1294_){
_start:
{
if (lean_obj_tag(v_t_1293_) == 0)
{
lean_object* v_value_1295_; lean_object* v_keep_1296_; lean_object* v___x_1297_; 
v_value_1295_ = lean_ctor_get(v_t_1293_, 0);
lean_inc_ref(v_value_1295_);
v_keep_1296_ = lean_ctor_get(v_t_1293_, 1);
lean_inc_ref(v_keep_1296_);
lean_dec_ref_known(v_t_1293_, 2);
v___x_1297_ = lean_apply_2(v_k_1294_, v_value_1295_, v_keep_1296_);
return v___x_1297_;
}
else
{
return v_k_1294_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim(lean_object* v_motive_1298_, lean_object* v_ctorIdx_1299_, lean_object* v_t_1300_, lean_object* v_h_1301_, lean_object* v_k_1302_){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(v_t_1300_, v_k_1302_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___boxed(lean_object* v_motive_1304_, lean_object* v_ctorIdx_1305_, lean_object* v_t_1306_, lean_object* v_h_1307_, lean_object* v_k_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim(v_motive_1304_, v_ctorIdx_1305_, v_t_1306_, v_h_1307_, v_k_1308_);
lean_dec(v_ctorIdx_1305_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_set_elim___redArg(lean_object* v_t_1310_, lean_object* v_set_1311_){
_start:
{
lean_object* v___x_1312_; 
v___x_1312_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(v_t_1310_, v_set_1311_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_set_elim(lean_object* v_motive_1313_, lean_object* v_t_1314_, lean_object* v_h_1315_, lean_object* v_set_1316_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(v_t_1314_, v_set_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_remove_elim___redArg(lean_object* v_t_1318_, lean_object* v_remove_1319_){
_start:
{
lean_object* v___x_1320_; 
v___x_1320_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(v_t_1318_, v_remove_1319_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_StampChange_remove_elim(lean_object* v_motive_1321_, lean_object* v_t_1322_, lean_object* v_h_1323_, lean_object* v_remove_1324_){
_start:
{
lean_object* v___x_1325_; 
v___x_1325_ = l___private_Lake_Build_StampStore_0__Lake_StampChange_ctorElim___redArg(v_t_1322_, v_remove_1324_);
return v___x_1325_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1332_ = ((lean_object*)(l_Lake_instInhabitedStampPending_default___closed__0));
v___x_1333_ = lean_st_mk_ref(v___x_1332_);
v___x_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2____boxed(lean_object* v_a_1335_){
_start:
{
lean_object* v_res_1336_; 
v_res_1336_ = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2_();
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
v___x_1344_ = ((lean_object*)(l_Lake_instInhabitedStampWriter_default___closed__0));
v___x_1345_ = l_Std_Mutex_new___redArg(v___x_1344_);
v___x_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1345_);
return v___x_1346_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2____boxed(lean_object* v_a_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2_();
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1350_ = lean_box(0);
v___x_1351_ = l_Std_Mutex_new___redArg(v___x_1350_);
v___x_1352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1352_, 0, v___x_1351_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2____boxed(lean_object* v_a_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2_();
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_readStamps(lean_object* v_file_1355_){
_start:
{
lean_object* v___x_1357_; 
v___x_1357_ = l_IO_FS_readBinFile(v_file_1355_);
if (lean_obj_tag(v___x_1357_) == 0)
{
lean_object* v_a_1358_; lean_object* v___x_1359_; 
v_a_1358_ = lean_ctor_get(v___x_1357_, 0);
lean_inc(v_a_1358_);
lean_dec_ref_known(v___x_1357_, 1);
v___x_1359_ = l___private_Lake_Build_StampStore_0__Lake_StampData_ofBytes(v_a_1358_);
return v___x_1359_;
}
else
{
lean_object* v___x_1360_; 
lean_dec_ref_known(v___x_1357_, 1);
v___x_1360_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_StampData_ofBytes_spec__0___redArg___closed__0);
return v___x_1360_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_readStamps___boxed(lean_object* v_file_1361_, lean_object* v_a_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l___private_Lake_Build_StampStore_0__Lake_readStamps(v_file_1361_);
lean_dec_ref(v_file_1361_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(lean_object* v_mutex_1364_, lean_object* v_k_1365_){
_start:
{
lean_object* v_ref_1367_; lean_object* v_mutex_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v_ref_1367_ = lean_ctor_get(v_mutex_1364_, 0);
lean_inc(v_ref_1367_);
v_mutex_1368_ = lean_ctor_get(v_mutex_1364_, 1);
lean_inc(v_mutex_1368_);
lean_dec_ref(v_mutex_1364_);
v___x_1369_ = lean_io_basemutex_lock(v_mutex_1368_);
v___x_1370_ = lean_apply_2(v_k_1365_, v_ref_1367_, lean_box(0));
v___x_1371_ = lean_io_basemutex_unlock(v_mutex_1368_);
lean_dec(v_mutex_1368_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg___boxed(lean_object* v_mutex_1372_, lean_object* v_k_1373_, lean_object* v___y_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v_mutex_1372_, v_k_1373_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2(lean_object* v_00_u03b1_1376_, lean_object* v_00_u03b2_1377_, lean_object* v_mutex_1378_, lean_object* v_k_1379_){
_start:
{
lean_object* v___x_1381_; 
v___x_1381_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v_mutex_1378_, v_k_1379_);
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___boxed(lean_object* v_00_u03b1_1382_, lean_object* v_00_u03b2_1383_, lean_object* v_mutex_1384_, lean_object* v_k_1385_, lean_object* v___y_1386_){
_start:
{
lean_object* v_res_1387_; 
v_res_1387_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2(v_00_u03b1_1382_, v_00_u03b2_1383_, v_mutex_1384_, v_k_1385_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4___redArg(lean_object* v_a_1388_, lean_object* v_b_1389_, lean_object* v_x_1390_){
_start:
{
if (lean_obj_tag(v_x_1390_) == 0)
{
lean_dec(v_b_1389_);
lean_dec_ref(v_a_1388_);
return v_x_1390_;
}
else
{
lean_object* v_key_1391_; lean_object* v_value_1392_; lean_object* v_tail_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1405_; 
v_key_1391_ = lean_ctor_get(v_x_1390_, 0);
v_value_1392_ = lean_ctor_get(v_x_1390_, 1);
v_tail_1393_ = lean_ctor_get(v_x_1390_, 2);
v_isSharedCheck_1405_ = !lean_is_exclusive(v_x_1390_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1395_ = v_x_1390_;
v_isShared_1396_ = v_isSharedCheck_1405_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_tail_1393_);
lean_inc(v_value_1392_);
lean_inc(v_key_1391_);
lean_dec(v_x_1390_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1405_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
uint8_t v___x_1397_; 
v___x_1397_ = lean_string_dec_eq(v_key_1391_, v_a_1388_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1400_; 
v___x_1398_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4___redArg(v_a_1388_, v_b_1389_, v_tail_1393_);
if (v_isShared_1396_ == 0)
{
lean_ctor_set(v___x_1395_, 2, v___x_1398_);
v___x_1400_ = v___x_1395_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_key_1391_);
lean_ctor_set(v_reuseFailAlloc_1401_, 1, v_value_1392_);
lean_ctor_set(v_reuseFailAlloc_1401_, 2, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
else
{
lean_object* v___x_1403_; 
lean_dec(v_value_1392_);
lean_dec(v_key_1391_);
if (v_isShared_1396_ == 0)
{
lean_ctor_set(v___x_1395_, 1, v_b_1389_);
lean_ctor_set(v___x_1395_, 0, v_a_1388_);
v___x_1403_ = v___x_1395_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1404_; 
v_reuseFailAlloc_1404_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1404_, 0, v_a_1388_);
lean_ctor_set(v_reuseFailAlloc_1404_, 1, v_b_1389_);
lean_ctor_set(v_reuseFailAlloc_1404_, 2, v_tail_1393_);
v___x_1403_ = v_reuseFailAlloc_1404_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
return v___x_1403_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6___redArg(lean_object* v_x_1406_, lean_object* v_x_1407_){
_start:
{
if (lean_obj_tag(v_x_1407_) == 0)
{
return v_x_1406_;
}
else
{
lean_object* v_key_1408_; lean_object* v_value_1409_; lean_object* v_tail_1410_; lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1433_; 
v_key_1408_ = lean_ctor_get(v_x_1407_, 0);
v_value_1409_ = lean_ctor_get(v_x_1407_, 1);
v_tail_1410_ = lean_ctor_get(v_x_1407_, 2);
v_isSharedCheck_1433_ = !lean_is_exclusive(v_x_1407_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1412_ = v_x_1407_;
v_isShared_1413_ = v_isSharedCheck_1433_;
goto v_resetjp_1411_;
}
else
{
lean_inc(v_tail_1410_);
lean_inc(v_value_1409_);
lean_inc(v_key_1408_);
lean_dec(v_x_1407_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1433_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
lean_object* v___x_1414_; uint64_t v___x_1415_; uint64_t v___x_1416_; uint64_t v___x_1417_; uint64_t v_fold_1418_; uint64_t v___x_1419_; uint64_t v___x_1420_; uint64_t v___x_1421_; size_t v___x_1422_; size_t v___x_1423_; size_t v___x_1424_; size_t v___x_1425_; size_t v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1429_; 
v___x_1414_ = lean_array_get_size(v_x_1406_);
v___x_1415_ = l_System_instHashableFilePath_hash(v_key_1408_);
v___x_1416_ = 32ULL;
v___x_1417_ = lean_uint64_shift_right(v___x_1415_, v___x_1416_);
v_fold_1418_ = lean_uint64_xor(v___x_1415_, v___x_1417_);
v___x_1419_ = 16ULL;
v___x_1420_ = lean_uint64_shift_right(v_fold_1418_, v___x_1419_);
v___x_1421_ = lean_uint64_xor(v_fold_1418_, v___x_1420_);
v___x_1422_ = lean_uint64_to_usize(v___x_1421_);
v___x_1423_ = lean_usize_of_nat(v___x_1414_);
v___x_1424_ = ((size_t)1ULL);
v___x_1425_ = lean_usize_sub(v___x_1423_, v___x_1424_);
v___x_1426_ = lean_usize_land(v___x_1422_, v___x_1425_);
v___x_1427_ = lean_array_uget_borrowed(v_x_1406_, v___x_1426_);
lean_inc(v___x_1427_);
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 2, v___x_1427_);
v___x_1429_ = v___x_1412_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_key_1408_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_value_1409_);
lean_ctor_set(v_reuseFailAlloc_1432_, 2, v___x_1427_);
v___x_1429_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
lean_object* v___x_1430_; 
v___x_1430_ = lean_array_uset(v_x_1406_, v___x_1426_, v___x_1429_);
v_x_1406_ = v___x_1430_;
v_x_1407_ = v_tail_1410_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5___redArg(lean_object* v_i_1434_, lean_object* v_source_1435_, lean_object* v_target_1436_){
_start:
{
lean_object* v___x_1437_; uint8_t v___x_1438_; 
v___x_1437_ = lean_array_get_size(v_source_1435_);
v___x_1438_ = lean_nat_dec_lt(v_i_1434_, v___x_1437_);
if (v___x_1438_ == 0)
{
lean_dec_ref(v_source_1435_);
lean_dec(v_i_1434_);
return v_target_1436_;
}
else
{
lean_object* v_es_1439_; lean_object* v___x_1440_; lean_object* v_source_1441_; lean_object* v_target_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; 
v_es_1439_ = lean_array_fget(v_source_1435_, v_i_1434_);
v___x_1440_ = lean_box(0);
v_source_1441_ = lean_array_fset(v_source_1435_, v_i_1434_, v___x_1440_);
v_target_1442_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6___redArg(v_target_1436_, v_es_1439_);
v___x_1443_ = lean_unsigned_to_nat(1u);
v___x_1444_ = lean_nat_add(v_i_1434_, v___x_1443_);
lean_dec(v_i_1434_);
v_i_1434_ = v___x_1444_;
v_source_1435_ = v_source_1441_;
v_target_1436_ = v_target_1442_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3___redArg(lean_object* v_data_1446_){
_start:
{
lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v_nbuckets_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1447_ = lean_array_get_size(v_data_1446_);
v___x_1448_ = lean_unsigned_to_nat(2u);
v_nbuckets_1449_ = lean_nat_mul(v___x_1447_, v___x_1448_);
v___x_1450_ = lean_unsigned_to_nat(0u);
v___x_1451_ = lean_box(0);
v___x_1452_ = lean_mk_array(v_nbuckets_1449_, v___x_1451_);
v___x_1453_ = lean_array_propagate_mark(v_data_1446_, v___x_1452_);
v___x_1454_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5___redArg(v___x_1450_, v_data_1446_, v___x_1453_);
return v___x_1454_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(lean_object* v_a_1455_, lean_object* v_x_1456_){
_start:
{
if (lean_obj_tag(v_x_1456_) == 0)
{
uint8_t v___x_1457_; 
v___x_1457_ = 0;
return v___x_1457_;
}
else
{
lean_object* v_key_1458_; lean_object* v_tail_1459_; uint8_t v___x_1460_; 
v_key_1458_ = lean_ctor_get(v_x_1456_, 0);
v_tail_1459_ = lean_ctor_get(v_x_1456_, 2);
v___x_1460_ = lean_string_dec_eq(v_key_1458_, v_a_1455_);
if (v___x_1460_ == 0)
{
v_x_1456_ = v_tail_1459_;
goto _start;
}
else
{
return v___x_1460_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg___boxed(lean_object* v_a_1462_, lean_object* v_x_1463_){
_start:
{
uint8_t v_res_1464_; lean_object* v_r_1465_; 
v_res_1464_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(v_a_1462_, v_x_1463_);
lean_dec(v_x_1463_);
lean_dec_ref(v_a_1462_);
v_r_1465_ = lean_box(v_res_1464_);
return v_r_1465_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(lean_object* v_m_1466_, lean_object* v_a_1467_, lean_object* v_b_1468_){
_start:
{
lean_object* v_size_1469_; lean_object* v_buckets_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1513_; 
v_size_1469_ = lean_ctor_get(v_m_1466_, 0);
v_buckets_1470_ = lean_ctor_get(v_m_1466_, 1);
v_isSharedCheck_1513_ = !lean_is_exclusive(v_m_1466_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1472_ = v_m_1466_;
v_isShared_1473_ = v_isSharedCheck_1513_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_buckets_1470_);
lean_inc(v_size_1469_);
lean_dec(v_m_1466_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1513_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1474_; uint64_t v___x_1475_; uint64_t v___x_1476_; uint64_t v___x_1477_; uint64_t v_fold_1478_; uint64_t v___x_1479_; uint64_t v___x_1480_; uint64_t v___x_1481_; size_t v___x_1482_; size_t v___x_1483_; size_t v___x_1484_; size_t v___x_1485_; size_t v___x_1486_; lean_object* v_bkt_1487_; uint8_t v___x_1488_; 
v___x_1474_ = lean_array_get_size(v_buckets_1470_);
v___x_1475_ = l_System_instHashableFilePath_hash(v_a_1467_);
v___x_1476_ = 32ULL;
v___x_1477_ = lean_uint64_shift_right(v___x_1475_, v___x_1476_);
v_fold_1478_ = lean_uint64_xor(v___x_1475_, v___x_1477_);
v___x_1479_ = 16ULL;
v___x_1480_ = lean_uint64_shift_right(v_fold_1478_, v___x_1479_);
v___x_1481_ = lean_uint64_xor(v_fold_1478_, v___x_1480_);
v___x_1482_ = lean_uint64_to_usize(v___x_1481_);
v___x_1483_ = lean_usize_of_nat(v___x_1474_);
v___x_1484_ = ((size_t)1ULL);
v___x_1485_ = lean_usize_sub(v___x_1483_, v___x_1484_);
v___x_1486_ = lean_usize_land(v___x_1482_, v___x_1485_);
v_bkt_1487_ = lean_array_uget_borrowed(v_buckets_1470_, v___x_1486_);
v___x_1488_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(v_a_1467_, v_bkt_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; lean_object* v_size_x27_1490_; lean_object* v___x_1491_; lean_object* v_buckets_x27_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; uint8_t v___x_1498_; 
v___x_1489_ = lean_unsigned_to_nat(1u);
v_size_x27_1490_ = lean_nat_add(v_size_1469_, v___x_1489_);
lean_dec(v_size_1469_);
lean_inc(v_bkt_1487_);
v___x_1491_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1491_, 0, v_a_1467_);
lean_ctor_set(v___x_1491_, 1, v_b_1468_);
lean_ctor_set(v___x_1491_, 2, v_bkt_1487_);
v_buckets_x27_1492_ = lean_array_uset(v_buckets_1470_, v___x_1486_, v___x_1491_);
v___x_1493_ = lean_unsigned_to_nat(4u);
v___x_1494_ = lean_nat_mul(v_size_x27_1490_, v___x_1493_);
v___x_1495_ = lean_unsigned_to_nat(3u);
v___x_1496_ = lean_nat_div(v___x_1494_, v___x_1495_);
lean_dec(v___x_1494_);
v___x_1497_ = lean_array_get_size(v_buckets_x27_1492_);
v___x_1498_ = lean_nat_dec_le(v___x_1496_, v___x_1497_);
lean_dec(v___x_1496_);
if (v___x_1498_ == 0)
{
lean_object* v_val_1499_; lean_object* v___x_1501_; 
v_val_1499_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3___redArg(v_buckets_x27_1492_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v_val_1499_);
lean_ctor_set(v___x_1472_, 0, v_size_x27_1490_);
v___x_1501_ = v___x_1472_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_size_x27_1490_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_val_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
else
{
lean_object* v___x_1504_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v_buckets_x27_1492_);
lean_ctor_set(v___x_1472_, 0, v_size_x27_1490_);
v___x_1504_ = v___x_1472_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v_size_x27_1490_);
lean_ctor_set(v_reuseFailAlloc_1505_, 1, v_buckets_x27_1492_);
v___x_1504_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
return v___x_1504_;
}
}
}
else
{
lean_object* v___x_1506_; lean_object* v_buckets_x27_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1511_; 
lean_inc(v_bkt_1487_);
v___x_1506_ = lean_box(0);
v_buckets_x27_1507_ = lean_array_uset(v_buckets_1470_, v___x_1486_, v___x_1506_);
v___x_1508_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4___redArg(v_a_1467_, v_b_1468_, v_bkt_1487_);
v___x_1509_ = lean_array_uset(v_buckets_x27_1507_, v___x_1486_, v___x_1508_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v___x_1509_);
v___x_1511_ = v___x_1472_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v_size_1469_);
lean_ctor_set(v_reuseFailAlloc_1512_, 1, v___x_1509_);
v___x_1511_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
return v___x_1511_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg(lean_object* v_a_1514_, lean_object* v_x_1515_){
_start:
{
if (lean_obj_tag(v_x_1515_) == 0)
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_box(0);
return v___x_1516_;
}
else
{
lean_object* v_key_1517_; lean_object* v_value_1518_; lean_object* v_tail_1519_; uint8_t v___x_1520_; 
v_key_1517_ = lean_ctor_get(v_x_1515_, 0);
v_value_1518_ = lean_ctor_get(v_x_1515_, 1);
v_tail_1519_ = lean_ctor_get(v_x_1515_, 2);
v___x_1520_ = lean_string_dec_eq(v_key_1517_, v_a_1514_);
if (v___x_1520_ == 0)
{
v_x_1515_ = v_tail_1519_;
goto _start;
}
else
{
lean_object* v___x_1522_; 
lean_inc(v_value_1518_);
v___x_1522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1522_, 0, v_value_1518_);
return v___x_1522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg___boxed(lean_object* v_a_1523_, lean_object* v_x_1524_){
_start:
{
lean_object* v_res_1525_; 
v_res_1525_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg(v_a_1523_, v_x_1524_);
lean_dec(v_x_1524_);
lean_dec_ref(v_a_1523_);
return v_res_1525_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(lean_object* v_m_1526_, lean_object* v_a_1527_){
_start:
{
lean_object* v_buckets_1528_; lean_object* v___x_1529_; uint64_t v___x_1530_; uint64_t v___x_1531_; uint64_t v___x_1532_; uint64_t v_fold_1533_; uint64_t v___x_1534_; uint64_t v___x_1535_; uint64_t v___x_1536_; size_t v___x_1537_; size_t v___x_1538_; size_t v___x_1539_; size_t v___x_1540_; size_t v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v_buckets_1528_ = lean_ctor_get(v_m_1526_, 1);
v___x_1529_ = lean_array_get_size(v_buckets_1528_);
v___x_1530_ = l_System_instHashableFilePath_hash(v_a_1527_);
v___x_1531_ = 32ULL;
v___x_1532_ = lean_uint64_shift_right(v___x_1530_, v___x_1531_);
v_fold_1533_ = lean_uint64_xor(v___x_1530_, v___x_1532_);
v___x_1534_ = 16ULL;
v___x_1535_ = lean_uint64_shift_right(v_fold_1533_, v___x_1534_);
v___x_1536_ = lean_uint64_xor(v_fold_1533_, v___x_1535_);
v___x_1537_ = lean_uint64_to_usize(v___x_1536_);
v___x_1538_ = lean_usize_of_nat(v___x_1529_);
v___x_1539_ = ((size_t)1ULL);
v___x_1540_ = lean_usize_sub(v___x_1538_, v___x_1539_);
v___x_1541_ = lean_usize_land(v___x_1537_, v___x_1540_);
v___x_1542_ = lean_array_uget_borrowed(v_buckets_1528_, v___x_1541_);
v___x_1543_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg(v_a_1527_, v___x_1542_);
return v___x_1543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg___boxed(lean_object* v_m_1544_, lean_object* v_a_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(v_m_1544_, v_a_1545_);
lean_dec_ref(v_a_1545_);
lean_dec_ref(v_m_1544_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0(lean_object* v_file_1547_, lean_object* v___y_1548_){
_start:
{
lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1550_ = lean_st_ref_get(v___y_1548_);
v___x_1551_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(v___x_1550_, v_file_1547_);
lean_dec(v___x_1550_);
if (lean_obj_tag(v___x_1551_) == 1)
{
lean_object* v_val_1552_; 
lean_dec_ref(v_file_1547_);
v_val_1552_ = lean_ctor_get(v___x_1551_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v___x_1551_, 1);
return v_val_1552_;
}
else
{
lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
lean_dec(v___x_1551_);
lean_inc_ref(v_file_1547_);
v___x_1553_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_readStamps___boxed), 2, 1);
lean_closure_set(v___x_1553_, 0, v_file_1547_);
v___x_1554_ = lean_unsigned_to_nat(9u);
v___x_1555_ = lean_io_as_task(v___x_1553_, v___x_1554_);
v___x_1556_ = lean_st_ref_take(v___y_1548_);
lean_inc_ref(v___x_1555_);
v___x_1557_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(v___x_1556_, v_file_1547_, v___x_1555_);
v___x_1558_ = lean_st_ref_put(v___y_1548_, v___x_1557_);
return v___x_1555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0___boxed(lean_object* v_file_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0(v_file_1559_, v___y_1560_);
lean_dec(v___y_1560_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad(lean_object* v_file_1563_){
_start:
{
lean_object* v___f_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___f_1565_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_stampLoad___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1565_, 0, v_file_1563_);
v___x_1566_ = l___private_Lake_Build_StampStore_0__Lake_stampFiles;
v___x_1567_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v___x_1566_, v___f_1565_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_stampLoad___boxed(lean_object* v_file_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v_res_1570_; 
v_res_1570_ = l___private_Lake_Build_StampStore_0__Lake_stampLoad(v_file_1568_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0(lean_object* v_00_u03b2_1571_, lean_object* v_m_1572_, lean_object* v_a_1573_){
_start:
{
lean_object* v___x_1574_; 
v___x_1574_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(v_m_1572_, v_a_1573_);
return v___x_1574_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___boxed(lean_object* v_00_u03b2_1575_, lean_object* v_m_1576_, lean_object* v_a_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0(v_00_u03b2_1575_, v_m_1576_, v_a_1577_);
lean_dec_ref(v_a_1577_);
lean_dec_ref(v_m_1576_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1(lean_object* v_00_u03b2_1579_, lean_object* v_m_1580_, lean_object* v_a_1581_, lean_object* v_b_1582_){
_start:
{
lean_object* v___x_1583_; 
v___x_1583_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(v_m_1580_, v_a_1581_, v_b_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0(lean_object* v_00_u03b2_1584_, lean_object* v_a_1585_, lean_object* v_x_1586_){
_start:
{
lean_object* v___x_1587_; 
v___x_1587_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___redArg(v_a_1585_, v_x_1586_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1588_, lean_object* v_a_1589_, lean_object* v_x_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0_spec__0(v_00_u03b2_1588_, v_a_1589_, v_x_1590_);
lean_dec(v_x_1590_);
lean_dec_ref(v_a_1589_);
return v_res_1591_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2(lean_object* v_00_u03b2_1592_, lean_object* v_a_1593_, lean_object* v_x_1594_){
_start:
{
uint8_t v___x_1595_; 
v___x_1595_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(v_a_1593_, v_x_1594_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1596_, lean_object* v_a_1597_, lean_object* v_x_1598_){
_start:
{
uint8_t v_res_1599_; lean_object* v_r_1600_; 
v_res_1599_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2(v_00_u03b2_1596_, v_a_1597_, v_x_1598_);
lean_dec(v_x_1598_);
lean_dec_ref(v_a_1597_);
v_r_1600_ = lean_box(v_res_1599_);
return v_r_1600_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3(lean_object* v_00_u03b2_1601_, lean_object* v_data_1602_){
_start:
{
lean_object* v___x_1603_; 
v___x_1603_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3___redArg(v_data_1602_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4(lean_object* v_00_u03b2_1604_, lean_object* v_a_1605_, lean_object* v_b_1606_, lean_object* v_x_1607_){
_start:
{
lean_object* v___x_1608_; 
v___x_1608_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__4___redArg(v_a_1605_, v_b_1606_, v_x_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_1609_, lean_object* v_i_1610_, lean_object* v_source_1611_, lean_object* v_target_1612_){
_start:
{
lean_object* v___x_1613_; 
v___x_1613_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5___redArg(v_i_1610_, v_source_1611_, v_target_1612_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6(lean_object* v_00_u03b2_1614_, lean_object* v_x_1615_, lean_object* v_x_1616_){
_start:
{
lean_object* v___x_1617_; 
v___x_1617_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3_spec__5_spec__6___redArg(v_x_1615_, v_x_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_openStamps_spec__0(lean_object* v_x_1618_, lean_object* v_x_1619_){
_start:
{
if (lean_obj_tag(v_x_1618_) == 0)
{
if (lean_obj_tag(v_x_1619_) == 0)
{
uint8_t v___x_1620_; 
v___x_1620_ = 1;
return v___x_1620_;
}
else
{
uint8_t v___x_1621_; 
v___x_1621_ = 0;
return v___x_1621_;
}
}
else
{
if (lean_obj_tag(v_x_1619_) == 0)
{
uint8_t v___x_1622_; 
v___x_1622_ = 0;
return v___x_1622_;
}
else
{
lean_object* v_val_1623_; lean_object* v_val_1624_; uint8_t v___x_1625_; 
v_val_1623_ = lean_ctor_get(v_x_1618_, 0);
v_val_1624_ = lean_ctor_get(v_x_1619_, 0);
v___x_1625_ = lean_string_dec_eq(v_val_1623_, v_val_1624_);
return v___x_1625_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_openStamps_spec__0___boxed(lean_object* v_x_1626_, lean_object* v_x_1627_){
_start:
{
uint8_t v_res_1628_; lean_object* v_r_1629_; 
v_res_1628_ = l_instBEqOption_beq___at___00Lake_openStamps_spec__0(v_x_1626_, v_x_1627_);
lean_dec(v_x_1627_);
lean_dec(v_x_1626_);
v_r_1629_ = lean_box(v_res_1628_);
return v_r_1629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1(lean_object* v_as_1633_, size_t v_sz_1634_, size_t v_i_1635_, lean_object* v_b_1636_){
_start:
{
lean_object* v_a_1639_; uint8_t v___x_1643_; 
v___x_1643_ = lean_usize_dec_lt(v_i_1635_, v_sz_1634_);
if (v___x_1643_ == 0)
{
return v_b_1636_;
}
else
{
lean_object* v_a_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; uint8_t v___x_1648_; 
v_a_1644_ = lean_array_uget_borrowed(v_as_1633_, v_i_1635_);
lean_inc(v_a_1644_);
v___x_1645_ = l_IO_FS_DirEntry_path(v_a_1644_);
lean_inc_ref(v___x_1645_);
v___x_1646_ = l_System_FilePath_extension(v___x_1645_);
v___x_1647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___closed__1));
v___x_1648_ = l_instBEqOption_beq___at___00Lake_openStamps_spec__0(v___x_1646_, v___x_1647_);
lean_dec(v___x_1646_);
if (v___x_1648_ == 0)
{
lean_dec_ref(v___x_1645_);
v_a_1639_ = v_b_1636_;
goto v___jp_1638_;
}
else
{
lean_object* v___x_1649_; lean_object* v___x_1650_; 
lean_inc_ref(v___x_1645_);
v___x_1649_ = l___private_Lake_Build_StampStore_0__Lake_stampLoad(v___x_1645_);
v___x_1650_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(v_b_1636_, v___x_1645_, v___x_1649_);
v_a_1639_ = v___x_1650_;
goto v___jp_1638_;
}
}
v___jp_1638_:
{
size_t v___x_1640_; size_t v___x_1641_; 
v___x_1640_ = ((size_t)1ULL);
v___x_1641_ = lean_usize_add(v_i_1635_, v___x_1640_);
v_i_1635_ = v___x_1641_;
v_b_1636_ = v_a_1639_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1___boxed(lean_object* v_as_1651_, lean_object* v_sz_1652_, lean_object* v_i_1653_, lean_object* v_b_1654_, lean_object* v___y_1655_){
_start:
{
size_t v_sz_boxed_1656_; size_t v_i_boxed_1657_; lean_object* v_res_1658_; 
v_sz_boxed_1656_ = lean_unbox_usize(v_sz_1652_);
lean_dec(v_sz_1652_);
v_i_boxed_1657_ = lean_unbox_usize(v_i_1653_);
lean_dec(v_i_1653_);
v_res_1658_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1(v_as_1651_, v_sz_boxed_1656_, v_i_boxed_1657_, v_b_1654_);
lean_dec_ref(v_as_1651_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2(lean_object* v_as_1659_, size_t v_sz_1660_, size_t v_i_1661_, lean_object* v_b_1662_){
_start:
{
lean_object* v_a_1665_; uint8_t v___x_1669_; 
v___x_1669_ = lean_usize_dec_lt(v_i_1661_, v_sz_1660_);
if (v___x_1669_ == 0)
{
return v_b_1662_;
}
else
{
lean_object* v_a_1670_; lean_object* v___x_1671_; 
v_a_1670_ = lean_array_uget_borrowed(v_as_1659_, v_i_1661_);
v___x_1671_ = lean_io_read_dir(v_a_1670_);
if (lean_obj_tag(v___x_1671_) == 0)
{
lean_object* v_a_1672_; size_t v_sz_1673_; size_t v___x_1674_; lean_object* v___x_1675_; 
v_a_1672_ = lean_ctor_get(v___x_1671_, 0);
lean_inc(v_a_1672_);
lean_dec_ref_known(v___x_1671_, 1);
v_sz_1673_ = lean_array_size(v_a_1672_);
v___x_1674_ = ((size_t)0ULL);
v___x_1675_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__1(v_a_1672_, v_sz_1673_, v___x_1674_, v_b_1662_);
lean_dec(v_a_1672_);
v_a_1665_ = v___x_1675_;
goto v___jp_1664_;
}
else
{
lean_dec_ref_known(v___x_1671_, 1);
v_a_1665_ = v_b_1662_;
goto v___jp_1664_;
}
}
v___jp_1664_:
{
size_t v___x_1666_; size_t v___x_1667_; 
v___x_1666_ = ((size_t)1ULL);
v___x_1667_ = lean_usize_add(v_i_1661_, v___x_1666_);
v_i_1661_ = v___x_1667_;
v_b_1662_ = v_a_1665_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2___boxed(lean_object* v_as_1676_, lean_object* v_sz_1677_, lean_object* v_i_1678_, lean_object* v_b_1679_, lean_object* v___y_1680_){
_start:
{
size_t v_sz_boxed_1681_; size_t v_i_boxed_1682_; lean_object* v_res_1683_; 
v_sz_boxed_1681_ = lean_unbox_usize(v_sz_1677_);
lean_dec(v_sz_1677_);
v_i_boxed_1682_ = lean_unbox_usize(v_i_1678_);
lean_dec(v_i_1678_);
v_res_1683_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2(v_as_1676_, v_sz_boxed_1681_, v_i_boxed_1682_, v_b_1679_);
lean_dec_ref(v_as_1676_);
return v_res_1683_;
}
}
LEAN_EXPORT lean_object* l_Lake_openStamps(lean_object* v_dirs_1684_){
_start:
{
lean_object* v_files_1686_; size_t v_sz_1687_; size_t v___x_1688_; lean_object* v___x_1689_; 
v_files_1686_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_, &l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once, _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_);
v_sz_1687_ = lean_array_size(v_dirs_1684_);
v___x_1688_ = ((size_t)0ULL);
v___x_1689_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_openStamps_spec__2(v_dirs_1684_, v_sz_1687_, v___x_1688_, v_files_1686_);
return v___x_1689_;
}
}
LEAN_EXPORT lean_object* l_Lake_openStamps___boxed(lean_object* v_dirs_1690_, lean_object* v_a_1691_){
_start:
{
lean_object* v_res_1692_; 
v_res_1692_ = l_Lake_openStamps(v_dirs_1690_);
lean_dec_ref(v_dirs_1690_);
return v_res_1692_;
}
}
LEAN_EXPORT lean_object* l_Lake_StampView_find_x3f(lean_object* v_view_1693_, lean_object* v_file_1694_, lean_object* v_key_1695_){
_start:
{
lean_object* v___x_1697_; 
v___x_1697_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__0___redArg(v_view_1693_, v_file_1694_);
if (lean_obj_tag(v___x_1697_) == 1)
{
lean_object* v_val_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v_val_1698_ = lean_ctor_get(v___x_1697_, 0);
lean_inc(v_val_1698_);
lean_dec_ref_known(v___x_1697_, 1);
v___x_1699_ = lean_io_wait(v_val_1698_);
v___x_1700_ = l___private_Lake_Build_StampStore_0__Lake_StampData_find_x3f(v___x_1699_, v_key_1695_);
return v___x_1700_;
}
else
{
lean_object* v___x_1701_; 
lean_dec(v___x_1697_);
lean_dec_ref(v_key_1695_);
v___x_1701_ = lean_box(0);
return v___x_1701_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StampView_find_x3f___boxed(lean_object* v_view_1702_, lean_object* v_file_1703_, lean_object* v_key_1704_, lean_object* v_a_1705_){
_start:
{
lean_object* v_res_1706_; 
v_res_1706_ = l_Lake_StampView_find_x3f(v_view_1702_, v_file_1703_, v_key_1704_);
lean_dec_ref(v_file_1703_);
lean_dec_ref(v_view_1702_);
return v_res_1706_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_stampQuietNanos(void){
_start:
{
lean_object* v___x_1707_; 
v___x_1707_ = lean_unsigned_to_nat(100000000u);
return v___x_1707_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_stampMaxWaitNanos(void){
_start:
{
lean_object* v___x_1708_; 
v___x_1708_ = lean_unsigned_to_nat(1000000000u);
return v___x_1708_;
}
}
static uint32_t _init_l___private_Lake_Build_StampStore_0__Lake_stampWriterSliceMs(void){
_start:
{
uint32_t v___x_1709_; 
v___x_1709_ = 10;
return v___x_1709_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_stampLockWaitMs(void){
_start:
{
lean_object* v___x_1710_; 
v___x_1710_ = lean_unsigned_to_nat(5000u);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg(lean_object* v_mutex_1711_, lean_object* v_k_1712_){
_start:
{
lean_object* v_ref_1714_; lean_object* v_mutex_1715_; lean_object* v___x_1716_; lean_object* v_r_1717_; 
v_ref_1714_ = lean_ctor_get(v_mutex_1711_, 0);
lean_inc(v_ref_1714_);
v_mutex_1715_ = lean_ctor_get(v_mutex_1711_, 1);
lean_inc(v_mutex_1715_);
lean_dec_ref(v_mutex_1711_);
v___x_1716_ = lean_io_basemutex_lock(v_mutex_1715_);
v_r_1717_ = lean_apply_2(v_k_1712_, v_ref_1714_, lean_box(0));
if (lean_obj_tag(v_r_1717_) == 0)
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1726_; 
v_a_1718_ = lean_ctor_get(v_r_1717_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_r_1717_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1720_ = v_r_1717_;
v_isShared_1721_ = v_isSharedCheck_1726_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v_r_1717_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1726_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1722_; lean_object* v___x_1724_; 
v___x_1722_ = lean_io_basemutex_unlock(v_mutex_1715_);
lean_dec(v_mutex_1715_);
if (v_isShared_1721_ == 0)
{
v___x_1724_ = v___x_1720_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_a_1718_);
v___x_1724_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
return v___x_1724_;
}
}
}
else
{
lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1735_; 
v_a_1727_ = lean_ctor_get(v_r_1717_, 0);
v_isSharedCheck_1735_ = !lean_is_exclusive(v_r_1717_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1729_ = v_r_1717_;
v_isShared_1730_ = v_isSharedCheck_1735_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_dec(v_r_1717_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1735_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1731_; lean_object* v___x_1733_; 
v___x_1731_ = lean_io_basemutex_unlock(v_mutex_1715_);
lean_dec(v_mutex_1715_);
if (v_isShared_1730_ == 0)
{
v___x_1733_ = v___x_1729_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_a_1727_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg___boxed(lean_object* v_mutex_1736_, lean_object* v_k_1737_, lean_object* v___y_1738_){
_start:
{
lean_object* v_res_1739_; 
v_res_1739_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg(v_mutex_1736_, v_k_1737_);
return v_res_1739_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4(lean_object* v_00_u03b1_1740_, lean_object* v_00_u03b2_1741_, lean_object* v_mutex_1742_, lean_object* v_k_1743_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg(v_mutex_1742_, v_k_1743_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___boxed(lean_object* v_00_u03b1_1746_, lean_object* v_00_u03b2_1747_, lean_object* v_mutex_1748_, lean_object* v_k_1749_, lean_object* v___y_1750_){
_start:
{
lean_object* v_res_1751_; 
v_res_1751_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4(v_00_u03b1_1746_, v_00_u03b2_1747_, v_mutex_1748_, v_k_1749_);
return v_res_1751_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(lean_object* v_a_1752_, lean_object* v_x_1753_){
_start:
{
if (lean_obj_tag(v_x_1753_) == 0)
{
uint8_t v___x_1754_; 
v___x_1754_ = 0;
return v___x_1754_;
}
else
{
lean_object* v_key_1755_; lean_object* v_tail_1756_; uint8_t v___x_1757_; 
v_key_1755_ = lean_ctor_get(v_x_1753_, 0);
v_tail_1756_ = lean_ctor_get(v_x_1753_, 2);
v___x_1757_ = lean_string_dec_eq(v_key_1755_, v_a_1752_);
if (v___x_1757_ == 0)
{
v_x_1753_ = v_tail_1756_;
goto _start;
}
else
{
return v___x_1757_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg___boxed(lean_object* v_a_1759_, lean_object* v_x_1760_){
_start:
{
uint8_t v_res_1761_; lean_object* v_r_1762_; 
v_res_1761_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(v_a_1759_, v_x_1760_);
lean_dec(v_x_1760_);
lean_dec_ref(v_a_1759_);
v_r_1762_ = lean_box(v_res_1761_);
return v_r_1762_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg(lean_object* v_m_1763_, lean_object* v_a_1764_){
_start:
{
lean_object* v_buckets_1765_; lean_object* v___x_1766_; uint64_t v___x_1767_; uint64_t v___x_1768_; uint64_t v___x_1769_; uint64_t v_fold_1770_; uint64_t v___x_1771_; uint64_t v___x_1772_; uint64_t v___x_1773_; size_t v___x_1774_; size_t v___x_1775_; size_t v___x_1776_; size_t v___x_1777_; size_t v___x_1778_; lean_object* v___x_1779_; uint8_t v___x_1780_; 
v_buckets_1765_ = lean_ctor_get(v_m_1763_, 1);
v___x_1766_ = lean_array_get_size(v_buckets_1765_);
v___x_1767_ = lean_string_hash(v_a_1764_);
v___x_1768_ = 32ULL;
v___x_1769_ = lean_uint64_shift_right(v___x_1767_, v___x_1768_);
v_fold_1770_ = lean_uint64_xor(v___x_1767_, v___x_1769_);
v___x_1771_ = 16ULL;
v___x_1772_ = lean_uint64_shift_right(v_fold_1770_, v___x_1771_);
v___x_1773_ = lean_uint64_xor(v_fold_1770_, v___x_1772_);
v___x_1774_ = lean_uint64_to_usize(v___x_1773_);
v___x_1775_ = lean_usize_of_nat(v___x_1766_);
v___x_1776_ = ((size_t)1ULL);
v___x_1777_ = lean_usize_sub(v___x_1775_, v___x_1776_);
v___x_1778_ = lean_usize_land(v___x_1774_, v___x_1777_);
v___x_1779_ = lean_array_uget_borrowed(v_buckets_1765_, v___x_1778_);
v___x_1780_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(v_a_1764_, v___x_1779_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg___boxed(lean_object* v_m_1781_, lean_object* v_a_1782_){
_start:
{
uint8_t v_res_1783_; lean_object* v_r_1784_; 
v_res_1783_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg(v_m_1781_, v_a_1782_);
lean_dec_ref(v_a_1782_);
lean_dec_ref(v_m_1781_);
v_r_1784_ = lean_box(v_res_1783_);
return v_r_1784_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0(lean_object* v_changes_1785_, lean_object* v___y_1786_){
_start:
{
uint8_t v___x_1787_; 
v___x_1787_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg(v_changes_1785_, v___y_1786_);
return v___x_1787_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0___boxed(lean_object* v_changes_1788_, lean_object* v___y_1789_){
_start:
{
uint8_t v_res_1790_; lean_object* v_r_1791_; 
v_res_1790_ = l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0(v_changes_1788_, v___y_1789_);
lean_dec_ref(v___y_1789_);
lean_dec_ref(v_changes_1788_);
v_r_1791_ = lean_box(v_res_1790_);
return v_r_1791_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1(lean_object* v___x_1792_, lean_object* v___x_1793_, lean_object* v_file_1794_, lean_object* v___y_1795_){
_start:
{
lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1797_ = lean_st_ref_take(v___y_1795_);
v___x_1798_ = lean_box(0);
v___x_1799_ = lean_array_get_size(v___x_1792_);
v___x_1800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1800_, 0, v___x_1793_);
lean_ctor_set(v___x_1800_, 1, v___x_1799_);
v___x_1801_ = lean_task_pure(v___x_1800_);
v___x_1802_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1___redArg(v___x_1797_, v_file_1794_, v___x_1801_);
v___x_1803_ = lean_st_ref_put(v___y_1795_, v___x_1802_);
v___x_1804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1804_, 0, v___x_1798_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1___boxed(lean_object* v___x_1805_, lean_object* v___x_1806_, lean_object* v_file_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_){
_start:
{
lean_object* v_res_1810_; 
v_res_1810_ = l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1(v___x_1805_, v___x_1806_, v_file_1807_, v___y_1808_);
lean_dec(v___y_1808_);
lean_dec_ref(v___x_1805_);
return v_res_1810_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2(lean_object* v_a_1811_){
_start:
{
if (lean_obj_tag(v_a_1811_) == 1)
{
lean_object* v_val_1813_; lean_object* v___x_1814_; 
v_val_1813_ = lean_ctor_get(v_a_1811_, 0);
v___x_1814_ = lean_io_prim_handle_unlock(v_val_1813_);
return v___x_1814_;
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = lean_box(0);
v___x_1816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1816_, 0, v___x_1815_);
return v___x_1816_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2___boxed(lean_object* v_a_1817_, lean_object* v___y_1818_){
_start:
{
lean_object* v_res_1819_; 
v_res_1819_ = l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2(v_a_1817_);
lean_dec(v_a_1817_);
return v_res_1819_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9___redArg(lean_object* v_x_1820_, lean_object* v_x_1821_){
_start:
{
if (lean_obj_tag(v_x_1821_) == 0)
{
return v_x_1820_;
}
else
{
lean_object* v_key_1822_; lean_object* v_value_1823_; lean_object* v_tail_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1848_; 
v_key_1822_ = lean_ctor_get(v_x_1821_, 0);
v_value_1823_ = lean_ctor_get(v_x_1821_, 1);
v_tail_1824_ = lean_ctor_get(v_x_1821_, 2);
v_isSharedCheck_1848_ = !lean_is_exclusive(v_x_1821_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1826_ = v_x_1821_;
v_isShared_1827_ = v_isSharedCheck_1848_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_tail_1824_);
lean_inc(v_value_1823_);
lean_inc(v_key_1822_);
lean_dec(v_x_1821_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1848_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v___x_1828_; uint64_t v___x_1829_; uint64_t v___x_1830_; uint64_t v___x_1831_; uint64_t v___x_1832_; uint64_t v_fold_1833_; uint64_t v___x_1834_; uint64_t v___x_1835_; uint64_t v___x_1836_; size_t v___x_1837_; size_t v___x_1838_; size_t v___x_1839_; size_t v___x_1840_; size_t v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1844_; 
v___x_1828_ = lean_array_get_size(v_x_1820_);
v___x_1829_ = 32ULL;
v___x_1830_ = lean_unbox_uint64(v_key_1822_);
v___x_1831_ = lean_uint64_shift_right(v___x_1830_, v___x_1829_);
v___x_1832_ = lean_unbox_uint64(v_key_1822_);
v_fold_1833_ = lean_uint64_xor(v___x_1832_, v___x_1831_);
v___x_1834_ = 16ULL;
v___x_1835_ = lean_uint64_shift_right(v_fold_1833_, v___x_1834_);
v___x_1836_ = lean_uint64_xor(v_fold_1833_, v___x_1835_);
v___x_1837_ = lean_uint64_to_usize(v___x_1836_);
v___x_1838_ = lean_usize_of_nat(v___x_1828_);
v___x_1839_ = ((size_t)1ULL);
v___x_1840_ = lean_usize_sub(v___x_1838_, v___x_1839_);
v___x_1841_ = lean_usize_land(v___x_1837_, v___x_1840_);
v___x_1842_ = lean_array_uget_borrowed(v_x_1820_, v___x_1841_);
lean_inc(v___x_1842_);
if (v_isShared_1827_ == 0)
{
lean_ctor_set(v___x_1826_, 2, v___x_1842_);
v___x_1844_ = v___x_1826_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v_key_1822_);
lean_ctor_set(v_reuseFailAlloc_1847_, 1, v_value_1823_);
lean_ctor_set(v_reuseFailAlloc_1847_, 2, v___x_1842_);
v___x_1844_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
lean_object* v___x_1845_; 
v___x_1845_ = lean_array_uset(v_x_1820_, v___x_1841_, v___x_1844_);
v_x_1820_ = v___x_1845_;
v_x_1821_ = v_tail_1824_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2___redArg(lean_object* v_i_1849_, lean_object* v_source_1850_, lean_object* v_target_1851_){
_start:
{
lean_object* v___x_1852_; uint8_t v___x_1853_; 
v___x_1852_ = lean_array_get_size(v_source_1850_);
v___x_1853_ = lean_nat_dec_lt(v_i_1849_, v___x_1852_);
if (v___x_1853_ == 0)
{
lean_dec_ref(v_source_1850_);
lean_dec(v_i_1849_);
return v_target_1851_;
}
else
{
lean_object* v_es_1854_; lean_object* v___x_1855_; lean_object* v_source_1856_; lean_object* v_target_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; 
v_es_1854_ = lean_array_fget(v_source_1850_, v_i_1849_);
v___x_1855_ = lean_box(0);
v_source_1856_ = lean_array_fset(v_source_1850_, v_i_1849_, v___x_1855_);
v_target_1857_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9___redArg(v_target_1851_, v_es_1854_);
v___x_1858_ = lean_unsigned_to_nat(1u);
v___x_1859_ = lean_nat_add(v_i_1849_, v___x_1858_);
lean_dec(v_i_1849_);
v_i_1849_ = v___x_1859_;
v_source_1850_ = v_source_1856_;
v_target_1851_ = v_target_1857_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0___redArg(lean_object* v_data_1861_){
_start:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v_nbuckets_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1862_ = lean_array_get_size(v_data_1861_);
v___x_1863_ = lean_unsigned_to_nat(2u);
v_nbuckets_1864_ = lean_nat_mul(v___x_1862_, v___x_1863_);
v___x_1865_ = lean_unsigned_to_nat(0u);
v___x_1866_ = lean_box(0);
v___x_1867_ = lean_mk_array(v_nbuckets_1864_, v___x_1866_);
v___x_1868_ = lean_array_propagate_mark(v_data_1861_, v___x_1867_);
v___x_1869_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2___redArg(v___x_1865_, v_data_1861_, v___x_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg(lean_object* v_m_1870_, uint64_t v_a_1871_, lean_object* v_b_1872_){
_start:
{
lean_object* v_size_1873_; lean_object* v_buckets_1874_; lean_object* v___x_1875_; uint64_t v___x_1876_; uint64_t v___x_1877_; uint64_t v_fold_1878_; uint64_t v___x_1879_; uint64_t v___x_1880_; uint64_t v___x_1881_; size_t v___x_1882_; size_t v___x_1883_; size_t v___x_1884_; size_t v___x_1885_; size_t v___x_1886_; lean_object* v_bkt_1887_; uint8_t v___x_1888_; 
v_size_1873_ = lean_ctor_get(v_m_1870_, 0);
v_buckets_1874_ = lean_ctor_get(v_m_1870_, 1);
v___x_1875_ = lean_array_get_size(v_buckets_1874_);
v___x_1876_ = 32ULL;
v___x_1877_ = lean_uint64_shift_right(v_a_1871_, v___x_1876_);
v_fold_1878_ = lean_uint64_xor(v_a_1871_, v___x_1877_);
v___x_1879_ = 16ULL;
v___x_1880_ = lean_uint64_shift_right(v_fold_1878_, v___x_1879_);
v___x_1881_ = lean_uint64_xor(v_fold_1878_, v___x_1880_);
v___x_1882_ = lean_uint64_to_usize(v___x_1881_);
v___x_1883_ = lean_usize_of_nat(v___x_1875_);
v___x_1884_ = ((size_t)1ULL);
v___x_1885_ = lean_usize_sub(v___x_1883_, v___x_1884_);
v___x_1886_ = lean_usize_land(v___x_1882_, v___x_1885_);
v_bkt_1887_ = lean_array_uget_borrowed(v_buckets_1874_, v___x_1886_);
v___x_1888_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_mergeStamps_spec__1_spec__1___redArg(v_a_1871_, v_bkt_1887_);
if (v___x_1888_ == 0)
{
lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1910_; 
lean_inc_ref(v_buckets_1874_);
lean_inc(v_size_1873_);
v_isSharedCheck_1910_ = !lean_is_exclusive(v_m_1870_);
if (v_isSharedCheck_1910_ == 0)
{
lean_object* v_unused_1911_; lean_object* v_unused_1912_; 
v_unused_1911_ = lean_ctor_get(v_m_1870_, 1);
lean_dec(v_unused_1911_);
v_unused_1912_ = lean_ctor_get(v_m_1870_, 0);
lean_dec(v_unused_1912_);
v___x_1890_ = v_m_1870_;
v_isShared_1891_ = v_isSharedCheck_1910_;
goto v_resetjp_1889_;
}
else
{
lean_dec(v_m_1870_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1910_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1892_; lean_object* v_size_x27_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v_buckets_x27_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; uint8_t v___x_1902_; 
v___x_1892_ = lean_unsigned_to_nat(1u);
v_size_x27_1893_ = lean_nat_add(v_size_1873_, v___x_1892_);
lean_dec(v_size_1873_);
v___x_1894_ = lean_box_uint64(v_a_1871_);
lean_inc(v_bkt_1887_);
v___x_1895_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1894_);
lean_ctor_set(v___x_1895_, 1, v_b_1872_);
lean_ctor_set(v___x_1895_, 2, v_bkt_1887_);
v_buckets_x27_1896_ = lean_array_uset(v_buckets_1874_, v___x_1886_, v___x_1895_);
v___x_1897_ = lean_unsigned_to_nat(4u);
v___x_1898_ = lean_nat_mul(v_size_x27_1893_, v___x_1897_);
v___x_1899_ = lean_unsigned_to_nat(3u);
v___x_1900_ = lean_nat_div(v___x_1898_, v___x_1899_);
lean_dec(v___x_1898_);
v___x_1901_ = lean_array_get_size(v_buckets_x27_1896_);
v___x_1902_ = lean_nat_dec_le(v___x_1900_, v___x_1901_);
lean_dec(v___x_1900_);
if (v___x_1902_ == 0)
{
lean_object* v_val_1903_; lean_object* v___x_1905_; 
v_val_1903_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0___redArg(v_buckets_x27_1896_);
if (v_isShared_1891_ == 0)
{
lean_ctor_set(v___x_1890_, 1, v_val_1903_);
lean_ctor_set(v___x_1890_, 0, v_size_x27_1893_);
v___x_1905_ = v___x_1890_;
goto v_reusejp_1904_;
}
else
{
lean_object* v_reuseFailAlloc_1906_; 
v_reuseFailAlloc_1906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1906_, 0, v_size_x27_1893_);
lean_ctor_set(v_reuseFailAlloc_1906_, 1, v_val_1903_);
v___x_1905_ = v_reuseFailAlloc_1906_;
goto v_reusejp_1904_;
}
v_reusejp_1904_:
{
return v___x_1905_;
}
}
else
{
lean_object* v___x_1908_; 
if (v_isShared_1891_ == 0)
{
lean_ctor_set(v___x_1890_, 1, v_buckets_x27_1896_);
lean_ctor_set(v___x_1890_, 0, v_size_x27_1893_);
v___x_1908_ = v___x_1890_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v_size_x27_1893_);
lean_ctor_set(v_reuseFailAlloc_1909_, 1, v_buckets_x27_1896_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
}
else
{
lean_dec(v_b_1872_);
return v_m_1870_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg___boxed(lean_object* v_m_1913_, lean_object* v_a_1914_, lean_object* v_b_1915_){
_start:
{
uint64_t v_a_boxed_1916_; lean_object* v_res_1917_; 
v_a_boxed_1916_ = lean_unbox_uint64(v_a_1914_);
lean_dec_ref(v_a_1914_);
v_res_1917_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg(v_m_1913_, v_a_boxed_1916_, v_b_1915_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5(lean_object* v_x_1918_, lean_object* v_x_1919_){
_start:
{
if (lean_obj_tag(v_x_1919_) == 0)
{
return v_x_1918_;
}
else
{
lean_object* v_key_1920_; lean_object* v_tail_1921_; uint64_t v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; 
v_key_1920_ = lean_ctor_get(v_x_1919_, 0);
v_tail_1921_ = lean_ctor_get(v_x_1919_, 2);
v___x_1922_ = lean_string_hash(v_key_1920_);
v___x_1923_ = lean_box(0);
v___x_1924_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg(v_x_1918_, v___x_1922_, v___x_1923_);
v_x_1918_ = v___x_1924_;
v_x_1919_ = v_tail_1921_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5___boxed(lean_object* v_x_1926_, lean_object* v_x_1927_){
_start:
{
lean_object* v_res_1928_; 
v_res_1928_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5(v_x_1926_, v_x_1927_);
lean_dec(v_x_1927_);
return v_res_1928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6(lean_object* v_as_1929_, size_t v_i_1930_, size_t v_stop_1931_, lean_object* v_b_1932_){
_start:
{
uint8_t v___x_1933_; 
v___x_1933_ = lean_usize_dec_eq(v_i_1930_, v_stop_1931_);
if (v___x_1933_ == 0)
{
lean_object* v___x_1934_; lean_object* v___x_1935_; size_t v___x_1936_; size_t v___x_1937_; 
v___x_1934_ = lean_array_uget_borrowed(v_as_1929_, v_i_1930_);
v___x_1935_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__5(v_b_1932_, v___x_1934_);
v___x_1936_ = ((size_t)1ULL);
v___x_1937_ = lean_usize_add(v_i_1930_, v___x_1936_);
v_i_1930_ = v___x_1937_;
v_b_1932_ = v___x_1935_;
goto _start;
}
else
{
return v_b_1932_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6___boxed(lean_object* v_as_1939_, lean_object* v_i_1940_, lean_object* v_stop_1941_, lean_object* v_b_1942_){
_start:
{
size_t v_i_boxed_1943_; size_t v_stop_boxed_1944_; lean_object* v_res_1945_; 
v_i_boxed_1943_ = lean_unbox_usize(v_i_1940_);
lean_dec(v_i_1940_);
v_stop_boxed_1944_ = lean_unbox_usize(v_stop_1941_);
lean_dec(v_stop_1941_);
v_res_1945_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6(v_as_1939_, v_i_boxed_1943_, v_stop_boxed_1944_, v_b_1942_);
lean_dec_ref(v_as_1939_);
return v_res_1945_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1(lean_object* v_val_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_){
_start:
{
if (lean_obj_tag(v_a_1948_) == 0)
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
lean_dec_ref(v_a_1947_);
lean_dec_ref(v_val_1946_);
v___x_1951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1951_, 0, v_a_1949_);
v___x_1952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1951_);
return v___x_1952_;
}
else
{
lean_object* v_key_1953_; lean_object* v_value_1954_; lean_object* v_tail_1955_; lean_object* v___y_1957_; uint8_t v___y_1958_; lean_object* v_fst_1962_; lean_object* v_snd_1963_; lean_object* v___x_1965_; uint8_t v_isShared_1966_; uint8_t v_isSharedCheck_2000_; 
v_key_1953_ = lean_ctor_get(v_a_1948_, 0);
lean_inc(v_key_1953_);
v_value_1954_ = lean_ctor_get(v_a_1948_, 1);
lean_inc(v_value_1954_);
v_tail_1955_ = lean_ctor_get(v_a_1948_, 2);
lean_inc(v_tail_1955_);
lean_dec_ref_known(v_a_1948_, 3);
v_fst_1962_ = lean_ctor_get(v_a_1949_, 0);
v_snd_1963_ = lean_ctor_get(v_a_1949_, 1);
v_isSharedCheck_2000_ = !lean_is_exclusive(v_a_1949_);
if (v_isSharedCheck_2000_ == 0)
{
v___x_1965_ = v_a_1949_;
v_isShared_1966_ = v_isSharedCheck_2000_;
goto v_resetjp_1964_;
}
else
{
lean_inc(v_snd_1963_);
lean_inc(v_fst_1962_);
lean_dec(v_a_1949_);
v___x_1965_ = lean_box(0);
v_isShared_1966_ = v_isSharedCheck_2000_;
goto v_resetjp_1964_;
}
v___jp_1956_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1959_ = lean_box(v___y_1958_);
v___x_1960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1960_, 0, v___y_1957_);
lean_ctor_set(v___x_1960_, 1, v___x_1959_);
v_a_1948_ = v_tail_1955_;
v_a_1949_ = v___x_1960_;
goto _start;
}
v_resetjp_1964_:
{
if (lean_obj_tag(v_value_1954_) == 0)
{
lean_object* v_value_1976_; lean_object* v_keep_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1999_; 
v_value_1976_ = lean_ctor_get(v_value_1954_, 0);
v_keep_1977_ = lean_ctor_get(v_value_1954_, 1);
v_isSharedCheck_1999_ = !lean_is_exclusive(v_value_1954_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1979_ = v_value_1954_;
v_isShared_1980_ = v_isSharedCheck_1999_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_keep_1977_);
lean_inc(v_value_1976_);
lean_dec(v_value_1954_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1999_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1981_; uint8_t v___x_1982_; 
lean_inc_ref(v_a_1947_);
v___x_1981_ = lean_apply_2(v_keep_1977_, v_a_1947_, lean_box(0));
v___x_1982_ = lean_unbox(v___x_1981_);
if (v___x_1982_ == 0)
{
lean_del_object(v___x_1979_);
lean_dec_ref(v_value_1976_);
goto v___jp_1967_;
}
else
{
lean_object* v___x_1983_; lean_object* v___x_1984_; uint8_t v_changed_1986_; uint8_t v___x_1992_; 
lean_del_object(v___x_1965_);
lean_inc_ref(v_value_1976_);
lean_inc(v_key_1953_);
v___x_1983_ = l___private_Lake_Build_StampStore_0__Lake_newPiece(v_key_1953_, v_value_1976_);
v___x_1984_ = lean_array_push(v_fst_1962_, v___x_1983_);
v___x_1992_ = lean_unbox(v_snd_1963_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; lean_object* v___x_1994_; uint8_t v___x_1995_; 
lean_inc_ref(v_val_1946_);
v___x_1993_ = l___private_Lake_Build_StampStore_0__Lake_StampData_find_x3f(v_val_1946_, v_key_1953_);
v___x_1994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1994_, 0, v_value_1976_);
v___x_1995_ = l_instBEqOption_beq___at___00Lake_openStamps_spec__0(v___x_1993_, v___x_1994_);
lean_dec_ref_known(v___x_1994_, 1);
lean_dec(v___x_1993_);
if (v___x_1995_ == 0)
{
uint8_t v___x_1996_; 
lean_dec(v_snd_1963_);
v___x_1996_ = lean_unbox(v___x_1981_);
v_changed_1986_ = v___x_1996_;
goto v___jp_1985_;
}
else
{
uint8_t v___x_1997_; 
v___x_1997_ = lean_unbox(v_snd_1963_);
lean_dec(v_snd_1963_);
v_changed_1986_ = v___x_1997_;
goto v___jp_1985_;
}
}
else
{
uint8_t v___x_1998_; 
lean_dec_ref(v_value_1976_);
lean_dec(v_key_1953_);
v___x_1998_ = lean_unbox(v_snd_1963_);
lean_dec(v_snd_1963_);
v_changed_1986_ = v___x_1998_;
goto v___jp_1985_;
}
v___jp_1985_:
{
lean_object* v___x_1987_; lean_object* v___x_1989_; 
v___x_1987_ = lean_box(v_changed_1986_);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 1, v___x_1987_);
lean_ctor_set(v___x_1979_, 0, v___x_1984_);
v___x_1989_ = v___x_1979_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v___x_1984_);
lean_ctor_set(v_reuseFailAlloc_1991_, 1, v___x_1987_);
v___x_1989_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
v_a_1948_ = v_tail_1955_;
v_a_1949_ = v___x_1989_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_value_1954_);
goto v___jp_1967_;
}
v___jp_1967_:
{
uint8_t v___x_1968_; 
v___x_1968_ = lean_unbox(v_snd_1963_);
if (v___x_1968_ == 0)
{
lean_object* v___x_1969_; 
lean_del_object(v___x_1965_);
lean_inc_ref(v_val_1946_);
v___x_1969_ = l___private_Lake_Build_StampStore_0__Lake_StampData_find_x3f(v_val_1946_, v_key_1953_);
if (lean_obj_tag(v___x_1969_) == 0)
{
uint8_t v___x_1970_; 
v___x_1970_ = lean_unbox(v_snd_1963_);
lean_dec(v_snd_1963_);
v___y_1957_ = v_fst_1962_;
v___y_1958_ = v___x_1970_;
goto v___jp_1956_;
}
else
{
uint8_t v___x_1971_; 
lean_dec_ref_known(v___x_1969_, 1);
lean_dec(v_snd_1963_);
v___x_1971_ = 1;
v___y_1957_ = v_fst_1962_;
v___y_1958_ = v___x_1971_;
goto v___jp_1956_;
}
}
else
{
lean_object* v___x_1973_; 
lean_dec(v_key_1953_);
if (v_isShared_1966_ == 0)
{
v___x_1973_ = v___x_1965_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v_fst_1962_);
lean_ctor_set(v_reuseFailAlloc_1975_, 1, v_snd_1963_);
v___x_1973_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
v_a_1948_ = v_tail_1955_;
v_a_1949_ = v___x_1973_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1___boxed(lean_object* v_val_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_, lean_object* v___y_2005_){
_start:
{
lean_object* v_res_2006_; 
v_res_2006_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1(v_val_2001_, v_a_2002_, v_a_2003_, v_a_2004_);
return v_res_2006_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2(lean_object* v_val_2007_, lean_object* v_a_2008_, lean_object* v_as_2009_, size_t v_sz_2010_, size_t v_i_2011_, lean_object* v_b_2012_){
_start:
{
uint8_t v___x_2014_; 
v___x_2014_ = lean_usize_dec_lt(v_i_2011_, v_sz_2010_);
if (v___x_2014_ == 0)
{
lean_object* v___x_2015_; 
lean_dec_ref(v_a_2008_);
lean_dec_ref(v_val_2007_);
v___x_2015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2015_, 0, v_b_2012_);
return v___x_2015_;
}
else
{
lean_object* v_a_2016_; lean_object* v___x_2017_; 
v_a_2016_ = lean_array_uget_borrowed(v_as_2009_, v_i_2011_);
lean_inc(v_a_2016_);
lean_inc_ref(v_a_2008_);
lean_inc_ref(v_val_2007_);
v___x_2017_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__1(v_val_2007_, v_a_2008_, v_a_2016_, v_b_2012_);
if (lean_obj_tag(v___x_2017_) == 0)
{
lean_object* v_a_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2030_; 
v_a_2018_ = lean_ctor_get(v___x_2017_, 0);
v_isSharedCheck_2030_ = !lean_is_exclusive(v___x_2017_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2020_ = v___x_2017_;
v_isShared_2021_ = v_isSharedCheck_2030_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_a_2018_);
lean_dec(v___x_2017_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2030_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
if (lean_obj_tag(v_a_2018_) == 0)
{
lean_object* v_a_2022_; lean_object* v___x_2024_; 
lean_dec_ref(v_a_2008_);
lean_dec_ref(v_val_2007_);
v_a_2022_ = lean_ctor_get(v_a_2018_, 0);
lean_inc(v_a_2022_);
lean_dec_ref_known(v_a_2018_, 1);
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 0, v_a_2022_);
v___x_2024_ = v___x_2020_;
goto v_reusejp_2023_;
}
else
{
lean_object* v_reuseFailAlloc_2025_; 
v_reuseFailAlloc_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2025_, 0, v_a_2022_);
v___x_2024_ = v_reuseFailAlloc_2025_;
goto v_reusejp_2023_;
}
v_reusejp_2023_:
{
return v___x_2024_;
}
}
else
{
lean_object* v_a_2026_; size_t v___x_2027_; size_t v___x_2028_; 
lean_del_object(v___x_2020_);
v_a_2026_ = lean_ctor_get(v_a_2018_, 0);
lean_inc(v_a_2026_);
lean_dec_ref_known(v_a_2018_, 1);
v___x_2027_ = ((size_t)1ULL);
v___x_2028_ = lean_usize_add(v_i_2011_, v___x_2027_);
v_i_2011_ = v___x_2028_;
v_b_2012_ = v_a_2026_;
goto _start;
}
}
}
else
{
lean_object* v_a_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2038_; 
lean_dec_ref(v_a_2008_);
lean_dec_ref(v_val_2007_);
v_a_2031_ = lean_ctor_get(v___x_2017_, 0);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_2017_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2033_ = v___x_2017_;
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_a_2031_);
lean_dec(v___x_2017_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2036_; 
if (v_isShared_2034_ == 0)
{
v___x_2036_ = v___x_2033_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_a_2031_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2___boxed(lean_object* v_val_2039_, lean_object* v_a_2040_, lean_object* v_as_2041_, lean_object* v_sz_2042_, lean_object* v_i_2043_, lean_object* v_b_2044_, lean_object* v___y_2045_){
_start:
{
size_t v_sz_boxed_2046_; size_t v_i_boxed_2047_; lean_object* v_res_2048_; 
v_sz_boxed_2046_ = lean_unbox_usize(v_sz_2042_);
lean_dec(v_sz_2042_);
v_i_boxed_2047_ = lean_unbox_usize(v_i_2043_);
lean_dec(v_i_2043_);
v_res_2048_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2(v_val_2039_, v_a_2040_, v_as_2041_, v_sz_boxed_2046_, v_i_boxed_2047_, v_b_2044_);
lean_dec_ref(v_as_2041_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg(lean_object* v_a_2052_, lean_object* v_a_2053_){
_start:
{
uint8_t v___x_2055_; lean_object* v___x_2056_; 
v___x_2055_ = 1;
v___x_2056_ = lean_io_prim_handle_try_lock(v_a_2052_, v___x_2055_);
if (lean_obj_tag(v___x_2056_) == 0)
{
lean_object* v_a_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2076_; 
v_a_2057_ = lean_ctor_get(v___x_2056_, 0);
v_isSharedCheck_2076_ = !lean_is_exclusive(v___x_2056_);
if (v_isSharedCheck_2076_ == 0)
{
v___x_2059_ = v___x_2056_;
v_isShared_2060_ = v_isSharedCheck_2076_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_a_2057_);
lean_dec(v___x_2056_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2076_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
uint8_t v___x_2061_; 
v___x_2061_ = lean_unbox(v_a_2057_);
lean_dec(v_a_2057_);
if (v___x_2061_ == 0)
{
lean_object* v___x_2062_; uint8_t v___x_2063_; 
v___x_2062_ = lean_unsigned_to_nat(5000u);
v___x_2063_ = lean_nat_dec_le(v___x_2062_, v_a_2053_);
if (v___x_2063_ == 0)
{
uint32_t v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
lean_del_object(v___x_2059_);
v___x_2064_ = 10;
v___x_2065_ = l_IO_sleep(v___x_2064_);
v___x_2066_ = lean_unsigned_to_nat(10u);
v___x_2067_ = lean_nat_add(v_a_2053_, v___x_2066_);
lean_dec(v_a_2053_);
v_a_2053_ = v___x_2067_;
goto _start;
}
else
{
lean_object* v___x_2069_; lean_object* v___x_2071_; 
lean_dec(v_a_2053_);
v___x_2069_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___closed__1));
if (v_isShared_2060_ == 0)
{
lean_ctor_set_tag(v___x_2059_, 1);
lean_ctor_set(v___x_2059_, 0, v___x_2069_);
v___x_2071_ = v___x_2059_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v___x_2069_);
v___x_2071_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
return v___x_2071_;
}
}
}
else
{
lean_object* v___x_2074_; 
if (v_isShared_2060_ == 0)
{
lean_ctor_set(v___x_2059_, 0, v_a_2053_);
v___x_2074_ = v___x_2059_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v_a_2053_);
v___x_2074_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
return v___x_2074_;
}
}
}
}
else
{
lean_object* v_a_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2084_; 
lean_dec(v_a_2053_);
v_a_2077_ = lean_ctor_get(v___x_2056_, 0);
v_isSharedCheck_2084_ = !lean_is_exclusive(v___x_2056_);
if (v_isSharedCheck_2084_ == 0)
{
v___x_2079_ = v___x_2056_;
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_a_2077_);
lean_dec(v___x_2056_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2082_; 
if (v_isShared_2080_ == 0)
{
v___x_2082_ = v___x_2079_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_a_2077_);
v___x_2082_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
return v___x_2082_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg___boxed(lean_object* v_a_2085_, lean_object* v_a_2086_, lean_object* v___y_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg(v_a_2085_, v_a_2086_);
lean_dec(v_a_2085_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges(lean_object* v_file_2097_, lean_object* v_changes_2098_){
_start:
{
lean_object* v___f_2100_; uint32_t v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___y_2111_; lean_object* v___y_2114_; lean_object* v___y_2118_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___y_2121_; lean_object* v_a_2131_; lean_object* v___x_2156_; 
lean_inc_ref(v_changes_2098_);
v___f_2100_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2100_, 0, v_changes_2098_);
v___x_2101_ = lean_io_process_get_pid();
v___x_2102_ = lean_uint32_to_nat(v___x_2101_);
v___x_2103_ = l_Nat_reprFast(v___x_2102_);
v___x_2104_ = ((lean_object*)(l_Lake_writeStampFile___closed__1));
v___x_2105_ = lean_string_append(v___x_2103_, v___x_2104_);
lean_inc_ref_n(v_file_2097_, 2);
v___x_2106_ = l_System_FilePath_addExtension(v_file_2097_, v___x_2105_);
lean_dec_ref(v___x_2105_);
v___x_2156_ = l_Lake_createParentDirs(v_file_2097_);
if (lean_obj_tag(v___x_2156_) == 0)
{
lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; lean_object* v___x_2160_; 
lean_dec_ref_known(v___x_2156_, 1);
v___x_2157_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__3));
lean_inc_ref(v_file_2097_);
v___x_2158_ = l_System_FilePath_addExtension(v_file_2097_, v___x_2157_);
v___x_2159_ = 4;
v___x_2160_ = lean_io_prim_handle_mk(v___x_2158_, v___x_2159_);
lean_dec_ref(v___x_2158_);
if (lean_obj_tag(v___x_2160_) == 0)
{
lean_object* v_a_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; 
v_a_2161_ = lean_ctor_get(v___x_2160_, 0);
lean_inc(v_a_2161_);
lean_dec_ref_known(v___x_2160_, 1);
v___x_2162_ = lean_unsigned_to_nat(0u);
v___x_2163_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg(v_a_2161_, v___x_2162_);
if (lean_obj_tag(v___x_2163_) == 0)
{
lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2163_);
if (v_isSharedCheck_2170_ == 0)
{
lean_object* v_unused_2171_; 
v_unused_2171_ = lean_ctor_get(v___x_2163_, 0);
lean_dec(v_unused_2171_);
v___x_2165_ = v___x_2163_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_dec(v___x_2163_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
lean_ctor_set_tag(v___x_2165_, 1);
lean_ctor_set(v___x_2165_, 0, v_a_2161_);
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_a_2161_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
v_a_2131_ = v___x_2168_;
goto v___jp_2130_;
}
}
}
else
{
lean_dec_ref_known(v___x_2163_, 1);
lean_dec(v_a_2161_);
goto v___jp_2154_;
}
}
else
{
lean_dec_ref_known(v___x_2160_, 1);
goto v___jp_2154_;
}
}
else
{
lean_dec_ref_known(v___x_2156_, 1);
lean_dec_ref(v___f_2100_);
lean_dec_ref(v_changes_2098_);
lean_dec_ref(v_file_2097_);
goto v___jp_2107_;
}
v___jp_2107_:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; 
v___x_2108_ = lean_box(0);
v___x_2109_ = l_Lake_removeFileIfExists(v___x_2106_);
lean_dec_ref(v___x_2106_);
lean_dec_ref(v___x_2109_);
return v___x_2108_;
}
v___jp_2110_:
{
lean_object* v___x_2112_; 
v___x_2112_ = lean_apply_1(v___y_2111_, lean_box(0));
lean_dec_ref(v___x_2112_);
goto v___jp_2107_;
}
v___jp_2113_:
{
lean_object* v___x_2115_; 
v___x_2115_ = lean_apply_1(v___y_2114_, lean_box(0));
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v___x_2116_; 
lean_dec_ref_known(v___x_2115_, 1);
lean_dec_ref(v___x_2106_);
v___x_2116_ = lean_box(0);
return v___x_2116_;
}
else
{
lean_dec_ref_known(v___x_2115_, 1);
goto v___jp_2107_;
}
}
v___jp_2117_:
{
lean_object* v_bytes_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___f_2125_; lean_object* v___x_2126_; 
v_bytes_2122_ = lean_ctor_get(v___y_2120_, 0);
lean_inc_ref(v_bytes_2122_);
v___x_2123_ = l___private_Lake_Build_StampStore_0__Lake_mergeStamps(v___y_2120_, v___f_2100_, v___y_2121_, v___y_2119_);
lean_dec_ref(v___y_2121_);
v___x_2124_ = l___private_Lake_Build_StampStore_0__Lake_encodeStamps(v_bytes_2122_, v___x_2123_);
lean_dec_ref(v_bytes_2122_);
lean_inc_ref(v_file_2097_);
lean_inc_ref(v___x_2124_);
v___f_2125_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2125_, 0, v___x_2123_);
lean_closure_set(v___f_2125_, 1, v___x_2124_);
lean_closure_set(v___f_2125_, 2, v_file_2097_);
v___x_2126_ = l_Lake_writeBinFileFlushed(v___x_2106_, v___x_2124_);
lean_dec_ref(v___x_2124_);
if (lean_obj_tag(v___x_2126_) == 0)
{
lean_object* v___x_2127_; 
lean_dec_ref_known(v___x_2126_, 1);
v___x_2127_ = lean_io_rename(v___x_2106_, v_file_2097_);
lean_dec_ref(v_file_2097_);
if (lean_obj_tag(v___x_2127_) == 0)
{
lean_object* v___x_2128_; lean_object* v___x_2129_; 
lean_dec_ref_known(v___x_2127_, 1);
v___x_2128_ = l___private_Lake_Build_StampStore_0__Lake_stampFiles;
v___x_2129_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__4___redArg(v___x_2128_, v___f_2125_);
if (lean_obj_tag(v___x_2129_) == 0)
{
lean_dec_ref_known(v___x_2129_, 1);
v___y_2114_ = v___y_2118_;
goto v___jp_2113_;
}
else
{
lean_dec_ref_known(v___x_2129_, 1);
v___y_2111_ = v___y_2118_;
goto v___jp_2110_;
}
}
else
{
lean_dec_ref_known(v___x_2127_, 1);
lean_dec_ref(v___f_2125_);
v___y_2111_ = v___y_2118_;
goto v___jp_2110_;
}
}
else
{
lean_dec_ref_known(v___x_2126_, 1);
lean_dec_ref(v___f_2125_);
lean_dec_ref(v_file_2097_);
v___y_2111_ = v___y_2118_;
goto v___jp_2110_;
}
}
v___jp_2130_:
{
lean_object* v___y_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; 
v___y_2132_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___lam__2___boxed), 2, 1);
lean_closure_set(v___y_2132_, 0, v_a_2131_);
v___x_2133_ = l___private_Lake_Build_StampStore_0__Lake_readStamps(v_file_2097_);
v___x_2134_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__0));
v___x_2135_ = l_Lake_writeFileFlushed(v___x_2106_, v___x_2134_);
if (lean_obj_tag(v___x_2135_) == 0)
{
lean_object* v___x_2136_; 
lean_dec_ref_known(v___x_2135_, 1);
v___x_2136_ = lean_io_metadata(v___x_2106_);
if (lean_obj_tag(v___x_2136_) == 0)
{
lean_object* v_a_2137_; lean_object* v_buckets_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; size_t v_sz_2141_; size_t v___x_2142_; lean_object* v___x_2143_; 
v_a_2137_ = lean_ctor_get(v___x_2136_, 0);
lean_inc(v_a_2137_);
lean_dec_ref_known(v___x_2136_, 1);
v_buckets_2138_ = lean_ctor_get(v_changes_2098_, 1);
lean_inc_ref(v_buckets_2138_);
lean_dec_ref(v_changes_2098_);
v___x_2139_ = lean_unsigned_to_nat(0u);
v___x_2140_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___closed__2));
v_sz_2141_ = lean_array_size(v_buckets_2138_);
v___x_2142_ = ((size_t)0ULL);
lean_inc_ref(v___x_2133_);
v___x_2143_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__2(v___x_2133_, v_a_2137_, v_buckets_2138_, v_sz_2141_, v___x_2142_, v___x_2140_);
if (lean_obj_tag(v___x_2143_) == 0)
{
lean_object* v_a_2144_; lean_object* v_snd_2145_; uint8_t v___x_2146_; 
v_a_2144_ = lean_ctor_get(v___x_2143_, 0);
lean_inc(v_a_2144_);
lean_dec_ref_known(v___x_2143_, 1);
v_snd_2145_ = lean_ctor_get(v_a_2144_, 1);
v___x_2146_ = lean_unbox(v_snd_2145_);
if (v___x_2146_ == 0)
{
lean_object* v___x_2147_; 
lean_dec(v_a_2144_);
lean_dec_ref(v_buckets_2138_);
lean_dec_ref(v___x_2133_);
lean_dec_ref(v___f_2100_);
lean_dec_ref(v_file_2097_);
v___x_2147_ = lean_io_remove_file(v___x_2106_);
if (lean_obj_tag(v___x_2147_) == 0)
{
lean_dec_ref_known(v___x_2147_, 1);
v___y_2114_ = v___y_2132_;
goto v___jp_2113_;
}
else
{
lean_dec_ref_known(v___x_2147_, 1);
v___y_2111_ = v___y_2132_;
goto v___jp_2110_;
}
}
else
{
lean_object* v_fst_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; uint8_t v___x_2151_; 
v_fst_2148_ = lean_ctor_get(v_a_2144_, 0);
lean_inc(v_fst_2148_);
lean_dec(v_a_2144_);
v___x_2149_ = lean_obj_once(&l_Lake_writeStampFile___closed__3, &l_Lake_writeStampFile___closed__3_once, _init_l_Lake_writeStampFile___closed__3);
v___x_2150_ = lean_array_get_size(v_buckets_2138_);
v___x_2151_ = lean_nat_dec_lt(v___x_2139_, v___x_2150_);
if (v___x_2151_ == 0)
{
lean_dec_ref(v_buckets_2138_);
v___y_2118_ = v___y_2132_;
v___y_2119_ = v_fst_2148_;
v___y_2120_ = v___x_2133_;
v___y_2121_ = v___x_2149_;
goto v___jp_2117_;
}
else
{
size_t v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_usize_of_nat(v___x_2150_);
v___x_2153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__6(v_buckets_2138_, v___x_2142_, v___x_2152_, v___x_2149_);
lean_dec_ref(v_buckets_2138_);
v___y_2118_ = v___y_2132_;
v___y_2119_ = v_fst_2148_;
v___y_2120_ = v___x_2133_;
v___y_2121_ = v___x_2153_;
goto v___jp_2117_;
}
}
}
else
{
lean_dec_ref_known(v___x_2143_, 1);
lean_dec_ref(v_buckets_2138_);
lean_dec_ref(v___x_2133_);
lean_dec_ref(v___f_2100_);
lean_dec_ref(v_file_2097_);
v___y_2111_ = v___y_2132_;
goto v___jp_2110_;
}
}
else
{
lean_dec_ref_known(v___x_2136_, 1);
lean_dec_ref(v___x_2133_);
lean_dec_ref(v___f_2100_);
lean_dec_ref(v_changes_2098_);
lean_dec_ref(v_file_2097_);
v___y_2111_ = v___y_2132_;
goto v___jp_2110_;
}
}
else
{
lean_dec_ref_known(v___x_2135_, 1);
lean_dec_ref(v___x_2133_);
lean_dec_ref(v___f_2100_);
lean_dec_ref(v_changes_2098_);
lean_dec_ref(v_file_2097_);
v___y_2111_ = v___y_2132_;
goto v___jp_2110_;
}
}
v___jp_2154_:
{
lean_object* v___x_2155_; 
v___x_2155_ = lean_box(0);
v_a_2131_ = v___x_2155_;
goto v___jp_2130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___boxed(lean_object* v_file_2172_, lean_object* v_changes_2173_, lean_object* v_a_2174_){
_start:
{
lean_object* v_res_2175_; 
v_res_2175_ = l___private_Lake_Build_StampStore_0__Lake_writeStampChanges(v_file_2172_, v_changes_2173_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0(lean_object* v_00_u03b2_2176_, lean_object* v_m_2177_, uint64_t v_a_2178_, lean_object* v_b_2179_){
_start:
{
lean_object* v___x_2180_; 
v___x_2180_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___redArg(v_m_2177_, v_a_2178_, v_b_2179_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0___boxed(lean_object* v_00_u03b2_2181_, lean_object* v_m_2182_, lean_object* v_a_2183_, lean_object* v_b_2184_){
_start:
{
uint64_t v_a_boxed_2185_; lean_object* v_res_2186_; 
v_a_boxed_2185_ = lean_unbox_uint64(v_a_2183_);
lean_dec_ref(v_a_2183_);
v_res_2186_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0(v_00_u03b2_2181_, v_m_2182_, v_a_boxed_2185_, v_b_2184_);
return v_res_2186_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3(lean_object* v_00_u03b2_2187_, lean_object* v_m_2188_, lean_object* v_a_2189_){
_start:
{
uint8_t v___x_2190_; 
v___x_2190_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___redArg(v_m_2188_, v_a_2189_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3___boxed(lean_object* v_00_u03b2_2191_, lean_object* v_m_2192_, lean_object* v_a_2193_){
_start:
{
uint8_t v_res_2194_; lean_object* v_r_2195_; 
v_res_2194_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3(v_00_u03b2_2191_, v_m_2192_, v_a_2193_);
lean_dec_ref(v_a_2193_);
lean_dec_ref(v_m_2192_);
v_r_2195_ = lean_box(v_res_2194_);
return v_r_2195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7(lean_object* v_a_2196_, lean_object* v_inst_2197_, lean_object* v_a_2198_){
_start:
{
lean_object* v___x_2200_; 
v___x_2200_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___redArg(v_a_2196_, v_a_2198_);
return v___x_2200_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7___boxed(lean_object* v_a_2201_, lean_object* v_inst_2202_, lean_object* v_a_2203_, lean_object* v___y_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__7(v_a_2201_, v_inst_2202_, v_a_2203_);
lean_dec(v_a_2201_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0(lean_object* v_00_u03b2_2206_, lean_object* v_data_2207_){
_start:
{
lean_object* v___x_2208_; 
v___x_2208_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0___redArg(v_data_2207_);
return v___x_2208_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4(lean_object* v_00_u03b2_2209_, lean_object* v_a_2210_, lean_object* v_x_2211_){
_start:
{
uint8_t v___x_2212_; 
v___x_2212_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(v_a_2210_, v_x_2211_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___boxed(lean_object* v_00_u03b2_2213_, lean_object* v_a_2214_, lean_object* v_x_2215_){
_start:
{
uint8_t v_res_2216_; lean_object* v_r_2217_; 
v_res_2216_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4(v_00_u03b2_2213_, v_a_2214_, v_x_2215_);
lean_dec(v_x_2215_);
lean_dec_ref(v_a_2214_);
v_r_2217_ = lean_box(v_res_2216_);
return v_r_2217_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2218_, lean_object* v_i_2219_, lean_object* v_source_2220_, lean_object* v_target_2221_){
_start:
{
lean_object* v___x_2222_; 
v___x_2222_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2___redArg(v_i_2219_, v_source_2220_, v_target_2221_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9(lean_object* v_00_u03b2_2223_, lean_object* v_x_2224_, lean_object* v_x_2225_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__0_spec__0_spec__2_spec__9___redArg(v_x_2224_, v_x_2225_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6(lean_object* v_x_2227_, lean_object* v_x_2228_){
_start:
{
if (lean_obj_tag(v_x_2228_) == 0)
{
lean_inc(v_x_2227_);
return v_x_2227_;
}
else
{
lean_object* v_key_2229_; lean_object* v_tail_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; 
v_key_2229_ = lean_ctor_get(v_x_2228_, 0);
v_tail_2230_ = lean_ctor_get(v_x_2228_, 2);
v___x_2231_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6(v_x_2227_, v_tail_2230_);
lean_inc(v_key_2229_);
v___x_2232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2232_, 0, v_key_2229_);
lean_ctor_set(v___x_2232_, 1, v___x_2231_);
return v___x_2232_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6___boxed(lean_object* v_x_2233_, lean_object* v_x_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6(v_x_2233_, v_x_2234_);
lean_dec(v_x_2234_);
lean_dec(v_x_2233_);
return v_res_2235_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7(lean_object* v_as_2236_, size_t v_i_2237_, size_t v_stop_2238_, lean_object* v_b_2239_){
_start:
{
uint8_t v___x_2240_; 
v___x_2240_ = lean_usize_dec_eq(v_i_2237_, v_stop_2238_);
if (v___x_2240_ == 0)
{
size_t v___x_2241_; size_t v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; 
v___x_2241_ = ((size_t)1ULL);
v___x_2242_ = lean_usize_sub(v_i_2237_, v___x_2241_);
v___x_2243_ = lean_array_uget_borrowed(v_as_2236_, v___x_2242_);
v___x_2244_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__6(v_b_2239_, v___x_2243_);
lean_dec(v_b_2239_);
v_i_2237_ = v___x_2242_;
v_b_2239_ = v___x_2244_;
goto _start;
}
else
{
return v_b_2239_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7___boxed(lean_object* v_as_2246_, lean_object* v_i_2247_, lean_object* v_stop_2248_, lean_object* v_b_2249_){
_start:
{
size_t v_i_boxed_2250_; size_t v_stop_boxed_2251_; lean_object* v_res_2252_; 
v_i_boxed_2250_ = lean_unbox_usize(v_i_2247_);
lean_dec(v_i_2247_);
v_stop_boxed_2251_ = lean_unbox_usize(v_stop_2248_);
lean_dec(v_stop_2248_);
v_res_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7(v_as_2246_, v_i_boxed_2250_, v_stop_boxed_2251_, v_b_2249_);
lean_dec_ref(v_as_2246_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg(lean_object* v_as_x27_2253_, lean_object* v_b_2254_){
_start:
{
if (lean_obj_tag(v_as_x27_2253_) == 0)
{
return v_b_2254_;
}
else
{
lean_object* v_head_2256_; lean_object* v_tail_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v_head_2256_ = lean_ctor_get(v_as_x27_2253_, 0);
v_tail_2257_ = lean_ctor_get(v_as_x27_2253_, 1);
v___x_2258_ = lean_box(0);
lean_inc(v_head_2256_);
v___x_2259_ = lean_io_wait(v_head_2256_);
lean_dec(v___x_2259_);
v_as_x27_2253_ = v_tail_2257_;
v_b_2254_ = v___x_2258_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg___boxed(lean_object* v_as_x27_2261_, lean_object* v_b_2262_, lean_object* v___y_2263_){
_start:
{
lean_object* v_res_2264_; 
v_res_2264_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg(v_as_x27_2261_, v_b_2262_);
lean_dec(v_as_x27_2261_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2___redArg(lean_object* v_a_2265_, lean_object* v_b_2266_, lean_object* v_x_2267_){
_start:
{
if (lean_obj_tag(v_x_2267_) == 0)
{
lean_dec(v_b_2266_);
lean_dec_ref(v_a_2265_);
return v_x_2267_;
}
else
{
lean_object* v_key_2268_; lean_object* v_value_2269_; lean_object* v_tail_2270_; lean_object* v___x_2272_; uint8_t v_isShared_2273_; uint8_t v_isSharedCheck_2282_; 
v_key_2268_ = lean_ctor_get(v_x_2267_, 0);
v_value_2269_ = lean_ctor_get(v_x_2267_, 1);
v_tail_2270_ = lean_ctor_get(v_x_2267_, 2);
v_isSharedCheck_2282_ = !lean_is_exclusive(v_x_2267_);
if (v_isSharedCheck_2282_ == 0)
{
v___x_2272_ = v_x_2267_;
v_isShared_2273_ = v_isSharedCheck_2282_;
goto v_resetjp_2271_;
}
else
{
lean_inc(v_tail_2270_);
lean_inc(v_value_2269_);
lean_inc(v_key_2268_);
lean_dec(v_x_2267_);
v___x_2272_ = lean_box(0);
v_isShared_2273_ = v_isSharedCheck_2282_;
goto v_resetjp_2271_;
}
v_resetjp_2271_:
{
uint8_t v___x_2274_; 
v___x_2274_ = lean_string_dec_eq(v_key_2268_, v_a_2265_);
if (v___x_2274_ == 0)
{
lean_object* v___x_2275_; lean_object* v___x_2277_; 
v___x_2275_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2___redArg(v_a_2265_, v_b_2266_, v_tail_2270_);
if (v_isShared_2273_ == 0)
{
lean_ctor_set(v___x_2272_, 2, v___x_2275_);
v___x_2277_ = v___x_2272_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_key_2268_);
lean_ctor_set(v_reuseFailAlloc_2278_, 1, v_value_2269_);
lean_ctor_set(v_reuseFailAlloc_2278_, 2, v___x_2275_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
else
{
lean_object* v___x_2280_; 
lean_dec(v_value_2269_);
lean_dec(v_key_2268_);
if (v_isShared_2273_ == 0)
{
lean_ctor_set(v___x_2272_, 1, v_b_2266_);
lean_ctor_set(v___x_2272_, 0, v_a_2265_);
v___x_2280_ = v___x_2272_;
goto v_reusejp_2279_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v_a_2265_);
lean_ctor_set(v_reuseFailAlloc_2281_, 1, v_b_2266_);
lean_ctor_set(v_reuseFailAlloc_2281_, 2, v_tail_2270_);
v___x_2280_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2279_;
}
v_reusejp_2279_:
{
return v___x_2280_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9___redArg(lean_object* v_x_2283_, lean_object* v_x_2284_){
_start:
{
if (lean_obj_tag(v_x_2284_) == 0)
{
return v_x_2283_;
}
else
{
lean_object* v_key_2285_; lean_object* v_value_2286_; lean_object* v_tail_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2310_; 
v_key_2285_ = lean_ctor_get(v_x_2284_, 0);
v_value_2286_ = lean_ctor_get(v_x_2284_, 1);
v_tail_2287_ = lean_ctor_get(v_x_2284_, 2);
v_isSharedCheck_2310_ = !lean_is_exclusive(v_x_2284_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2289_ = v_x_2284_;
v_isShared_2290_ = v_isSharedCheck_2310_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_tail_2287_);
lean_inc(v_value_2286_);
lean_inc(v_key_2285_);
lean_dec(v_x_2284_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2310_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
lean_object* v___x_2291_; uint64_t v___x_2292_; uint64_t v___x_2293_; uint64_t v___x_2294_; uint64_t v_fold_2295_; uint64_t v___x_2296_; uint64_t v___x_2297_; uint64_t v___x_2298_; size_t v___x_2299_; size_t v___x_2300_; size_t v___x_2301_; size_t v___x_2302_; size_t v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2306_; 
v___x_2291_ = lean_array_get_size(v_x_2283_);
v___x_2292_ = lean_string_hash(v_key_2285_);
v___x_2293_ = 32ULL;
v___x_2294_ = lean_uint64_shift_right(v___x_2292_, v___x_2293_);
v_fold_2295_ = lean_uint64_xor(v___x_2292_, v___x_2294_);
v___x_2296_ = 16ULL;
v___x_2297_ = lean_uint64_shift_right(v_fold_2295_, v___x_2296_);
v___x_2298_ = lean_uint64_xor(v_fold_2295_, v___x_2297_);
v___x_2299_ = lean_uint64_to_usize(v___x_2298_);
v___x_2300_ = lean_usize_of_nat(v___x_2291_);
v___x_2301_ = ((size_t)1ULL);
v___x_2302_ = lean_usize_sub(v___x_2300_, v___x_2301_);
v___x_2303_ = lean_usize_land(v___x_2299_, v___x_2302_);
v___x_2304_ = lean_array_uget_borrowed(v_x_2283_, v___x_2303_);
lean_inc(v___x_2304_);
if (v_isShared_2290_ == 0)
{
lean_ctor_set(v___x_2289_, 2, v___x_2304_);
v___x_2306_ = v___x_2289_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v_key_2285_);
lean_ctor_set(v_reuseFailAlloc_2309_, 1, v_value_2286_);
lean_ctor_set(v_reuseFailAlloc_2309_, 2, v___x_2304_);
v___x_2306_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
lean_object* v___x_2307_; 
v___x_2307_ = lean_array_uset(v_x_2283_, v___x_2303_, v___x_2306_);
v_x_2283_ = v___x_2307_;
v_x_2284_ = v_tail_2287_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2___redArg(lean_object* v_i_2311_, lean_object* v_source_2312_, lean_object* v_target_2313_){
_start:
{
lean_object* v___x_2314_; uint8_t v___x_2315_; 
v___x_2314_ = lean_array_get_size(v_source_2312_);
v___x_2315_ = lean_nat_dec_lt(v_i_2311_, v___x_2314_);
if (v___x_2315_ == 0)
{
lean_dec_ref(v_source_2312_);
lean_dec(v_i_2311_);
return v_target_2313_;
}
else
{
lean_object* v_es_2316_; lean_object* v___x_2317_; lean_object* v_source_2318_; lean_object* v_target_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; 
v_es_2316_ = lean_array_fget(v_source_2312_, v_i_2311_);
v___x_2317_ = lean_box(0);
v_source_2318_ = lean_array_fset(v_source_2312_, v_i_2311_, v___x_2317_);
v_target_2319_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9___redArg(v_target_2313_, v_es_2316_);
v___x_2320_ = lean_unsigned_to_nat(1u);
v___x_2321_ = lean_nat_add(v_i_2311_, v___x_2320_);
lean_dec(v_i_2311_);
v_i_2311_ = v___x_2321_;
v_source_2312_ = v_source_2318_;
v_target_2313_ = v_target_2319_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1___redArg(lean_object* v_data_2323_){
_start:
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v_nbuckets_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; 
v___x_2324_ = lean_array_get_size(v_data_2323_);
v___x_2325_ = lean_unsigned_to_nat(2u);
v_nbuckets_2326_ = lean_nat_mul(v___x_2324_, v___x_2325_);
v___x_2327_ = lean_unsigned_to_nat(0u);
v___x_2328_ = lean_box(0);
v___x_2329_ = lean_mk_array(v_nbuckets_2326_, v___x_2328_);
v___x_2330_ = lean_array_propagate_mark(v_data_2323_, v___x_2329_);
v___x_2331_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2___redArg(v___x_2327_, v_data_2323_, v___x_2330_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1___redArg(lean_object* v_m_2332_, lean_object* v_a_2333_, lean_object* v_b_2334_){
_start:
{
lean_object* v_size_2335_; lean_object* v_buckets_2336_; lean_object* v___x_2338_; uint8_t v_isShared_2339_; uint8_t v_isSharedCheck_2379_; 
v_size_2335_ = lean_ctor_get(v_m_2332_, 0);
v_buckets_2336_ = lean_ctor_get(v_m_2332_, 1);
v_isSharedCheck_2379_ = !lean_is_exclusive(v_m_2332_);
if (v_isSharedCheck_2379_ == 0)
{
v___x_2338_ = v_m_2332_;
v_isShared_2339_ = v_isSharedCheck_2379_;
goto v_resetjp_2337_;
}
else
{
lean_inc(v_buckets_2336_);
lean_inc(v_size_2335_);
lean_dec(v_m_2332_);
v___x_2338_ = lean_box(0);
v_isShared_2339_ = v_isSharedCheck_2379_;
goto v_resetjp_2337_;
}
v_resetjp_2337_:
{
lean_object* v___x_2340_; uint64_t v___x_2341_; uint64_t v___x_2342_; uint64_t v___x_2343_; uint64_t v_fold_2344_; uint64_t v___x_2345_; uint64_t v___x_2346_; uint64_t v___x_2347_; size_t v___x_2348_; size_t v___x_2349_; size_t v___x_2350_; size_t v___x_2351_; size_t v___x_2352_; lean_object* v_bkt_2353_; uint8_t v___x_2354_; 
v___x_2340_ = lean_array_get_size(v_buckets_2336_);
v___x_2341_ = lean_string_hash(v_a_2333_);
v___x_2342_ = 32ULL;
v___x_2343_ = lean_uint64_shift_right(v___x_2341_, v___x_2342_);
v_fold_2344_ = lean_uint64_xor(v___x_2341_, v___x_2343_);
v___x_2345_ = 16ULL;
v___x_2346_ = lean_uint64_shift_right(v_fold_2344_, v___x_2345_);
v___x_2347_ = lean_uint64_xor(v_fold_2344_, v___x_2346_);
v___x_2348_ = lean_uint64_to_usize(v___x_2347_);
v___x_2349_ = lean_usize_of_nat(v___x_2340_);
v___x_2350_ = ((size_t)1ULL);
v___x_2351_ = lean_usize_sub(v___x_2349_, v___x_2350_);
v___x_2352_ = lean_usize_land(v___x_2348_, v___x_2351_);
v_bkt_2353_ = lean_array_uget_borrowed(v_buckets_2336_, v___x_2352_);
v___x_2354_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_StampStore_0__Lake_writeStampChanges_spec__3_spec__4___redArg(v_a_2333_, v_bkt_2353_);
if (v___x_2354_ == 0)
{
lean_object* v___x_2355_; lean_object* v_size_x27_2356_; lean_object* v___x_2357_; lean_object* v_buckets_x27_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; uint8_t v___x_2364_; 
v___x_2355_ = lean_unsigned_to_nat(1u);
v_size_x27_2356_ = lean_nat_add(v_size_2335_, v___x_2355_);
lean_dec(v_size_2335_);
lean_inc(v_bkt_2353_);
v___x_2357_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2357_, 0, v_a_2333_);
lean_ctor_set(v___x_2357_, 1, v_b_2334_);
lean_ctor_set(v___x_2357_, 2, v_bkt_2353_);
v_buckets_x27_2358_ = lean_array_uset(v_buckets_2336_, v___x_2352_, v___x_2357_);
v___x_2359_ = lean_unsigned_to_nat(4u);
v___x_2360_ = lean_nat_mul(v_size_x27_2356_, v___x_2359_);
v___x_2361_ = lean_unsigned_to_nat(3u);
v___x_2362_ = lean_nat_div(v___x_2360_, v___x_2361_);
lean_dec(v___x_2360_);
v___x_2363_ = lean_array_get_size(v_buckets_x27_2358_);
v___x_2364_ = lean_nat_dec_le(v___x_2362_, v___x_2363_);
lean_dec(v___x_2362_);
if (v___x_2364_ == 0)
{
lean_object* v_val_2365_; lean_object* v___x_2367_; 
v_val_2365_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1___redArg(v_buckets_x27_2358_);
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v_val_2365_);
lean_ctor_set(v___x_2338_, 0, v_size_x27_2356_);
v___x_2367_ = v___x_2338_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v_size_x27_2356_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_val_2365_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
else
{
lean_object* v___x_2370_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v_buckets_x27_2358_);
lean_ctor_set(v___x_2338_, 0, v_size_x27_2356_);
v___x_2370_ = v___x_2338_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v_size_x27_2356_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v_buckets_x27_2358_);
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
lean_object* v___x_2372_; lean_object* v_buckets_x27_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2377_; 
lean_inc(v_bkt_2353_);
v___x_2372_ = lean_box(0);
v_buckets_x27_2373_ = lean_array_uset(v_buckets_2336_, v___x_2352_, v___x_2372_);
v___x_2374_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2___redArg(v_a_2333_, v_b_2334_, v_bkt_2353_);
v___x_2375_ = lean_array_uset(v_buckets_x27_2373_, v___x_2352_, v___x_2374_);
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v___x_2375_);
v___x_2377_ = v___x_2338_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v_size_2335_);
lean_ctor_set(v_reuseFailAlloc_2378_, 1, v___x_2375_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2(lean_object* v_file_2380_, lean_object* v_x_2381_, lean_object* v_x_2382_){
_start:
{
if (lean_obj_tag(v_x_2382_) == 0)
{
return v_x_2381_;
}
else
{
lean_object* v_head_2383_; lean_object* v_snd_2384_; lean_object* v_tail_2385_; lean_object* v_fst_2386_; lean_object* v_fst_2387_; lean_object* v_snd_2388_; uint8_t v___x_2389_; 
v_head_2383_ = lean_ctor_get(v_x_2382_, 0);
lean_inc(v_head_2383_);
v_snd_2384_ = lean_ctor_get(v_head_2383_, 1);
lean_inc(v_snd_2384_);
v_tail_2385_ = lean_ctor_get(v_x_2382_, 1);
lean_inc(v_tail_2385_);
lean_dec_ref_known(v_x_2382_, 2);
v_fst_2386_ = lean_ctor_get(v_head_2383_, 0);
lean_inc(v_fst_2386_);
lean_dec(v_head_2383_);
v_fst_2387_ = lean_ctor_get(v_snd_2384_, 0);
lean_inc(v_fst_2387_);
v_snd_2388_ = lean_ctor_get(v_snd_2384_, 1);
lean_inc(v_snd_2388_);
lean_dec(v_snd_2384_);
v___x_2389_ = lean_string_dec_eq(v_fst_2386_, v_file_2380_);
lean_dec(v_fst_2386_);
if (v___x_2389_ == 0)
{
lean_dec(v_snd_2388_);
lean_dec(v_fst_2387_);
v_x_2382_ = v_tail_2385_;
goto _start;
}
else
{
lean_object* v___x_2391_; 
v___x_2391_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1___redArg(v_x_2381_, v_fst_2387_, v_snd_2388_);
v_x_2381_ = v___x_2391_;
v_x_2382_ = v_tail_2385_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2___boxed(lean_object* v_file_2393_, lean_object* v_x_2394_, lean_object* v_x_2395_){
_start:
{
lean_object* v_res_2396_; 
v_res_2396_ = l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2(v_file_2393_, v_x_2394_, v_x_2395_);
lean_dec_ref(v_file_2393_);
return v_res_2396_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3(lean_object* v_changes_2397_, lean_object* v_x_2398_, lean_object* v_x_2399_){
_start:
{
if (lean_obj_tag(v_x_2398_) == 0)
{
lean_object* v___x_2401_; 
lean_dec(v_changes_2397_);
v___x_2401_ = l_List_reverse___redArg(v_x_2399_);
return v___x_2401_;
}
else
{
lean_object* v_head_2402_; lean_object* v_tail_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2416_; 
v_head_2402_ = lean_ctor_get(v_x_2398_, 0);
v_tail_2403_ = lean_ctor_get(v_x_2398_, 1);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_x_2398_);
if (v_isSharedCheck_2416_ == 0)
{
v___x_2405_ = v_x_2398_;
v_isShared_2406_ = v_isSharedCheck_2416_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_tail_2403_);
lean_inc(v_head_2402_);
lean_dec(v_x_2398_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2416_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2413_; 
v___x_2407_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_, &l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once, _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_);
lean_inc(v_changes_2397_);
v___x_2408_ = l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__2(v_head_2402_, v___x_2407_, v_changes_2397_);
v___x_2409_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeStampChanges___boxed), 3, 2);
lean_closure_set(v___x_2409_, 0, v_head_2402_);
lean_closure_set(v___x_2409_, 1, v___x_2408_);
v___x_2410_ = lean_unsigned_to_nat(9u);
v___x_2411_ = lean_io_as_task(v___x_2409_, v___x_2410_);
if (v_isShared_2406_ == 0)
{
lean_ctor_set(v___x_2405_, 1, v_x_2399_);
lean_ctor_set(v___x_2405_, 0, v___x_2411_);
v___x_2413_ = v___x_2405_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v___x_2411_);
lean_ctor_set(v_reuseFailAlloc_2415_, 1, v_x_2399_);
v___x_2413_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
v_x_2398_ = v_tail_2403_;
v_x_2399_ = v___x_2413_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3___boxed(lean_object* v_changes_2417_, lean_object* v_x_2418_, lean_object* v_x_2419_, lean_object* v___y_2420_){
_start:
{
lean_object* v_res_2421_; 
v_res_2421_ = l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3(v_changes_2417_, v_x_2418_, v_x_2419_);
return v_res_2421_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0___redArg(lean_object* v_m_2422_, lean_object* v_a_2423_, lean_object* v_b_2424_){
_start:
{
lean_object* v_size_2425_; lean_object* v_buckets_2426_; lean_object* v___x_2427_; uint64_t v___x_2428_; uint64_t v___x_2429_; uint64_t v___x_2430_; uint64_t v_fold_2431_; uint64_t v___x_2432_; uint64_t v___x_2433_; uint64_t v___x_2434_; size_t v___x_2435_; size_t v___x_2436_; size_t v___x_2437_; size_t v___x_2438_; size_t v___x_2439_; lean_object* v_bkt_2440_; uint8_t v___x_2441_; 
v_size_2425_ = lean_ctor_get(v_m_2422_, 0);
v_buckets_2426_ = lean_ctor_get(v_m_2422_, 1);
v___x_2427_ = lean_array_get_size(v_buckets_2426_);
v___x_2428_ = l_System_instHashableFilePath_hash(v_a_2423_);
v___x_2429_ = 32ULL;
v___x_2430_ = lean_uint64_shift_right(v___x_2428_, v___x_2429_);
v_fold_2431_ = lean_uint64_xor(v___x_2428_, v___x_2430_);
v___x_2432_ = 16ULL;
v___x_2433_ = lean_uint64_shift_right(v_fold_2431_, v___x_2432_);
v___x_2434_ = lean_uint64_xor(v_fold_2431_, v___x_2433_);
v___x_2435_ = lean_uint64_to_usize(v___x_2434_);
v___x_2436_ = lean_usize_of_nat(v___x_2427_);
v___x_2437_ = ((size_t)1ULL);
v___x_2438_ = lean_usize_sub(v___x_2436_, v___x_2437_);
v___x_2439_ = lean_usize_land(v___x_2435_, v___x_2438_);
v_bkt_2440_ = lean_array_uget_borrowed(v_buckets_2426_, v___x_2439_);
v___x_2441_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__2___redArg(v_a_2423_, v_bkt_2440_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2462_; 
lean_inc_ref(v_buckets_2426_);
lean_inc(v_size_2425_);
v_isSharedCheck_2462_ = !lean_is_exclusive(v_m_2422_);
if (v_isSharedCheck_2462_ == 0)
{
lean_object* v_unused_2463_; lean_object* v_unused_2464_; 
v_unused_2463_ = lean_ctor_get(v_m_2422_, 1);
lean_dec(v_unused_2463_);
v_unused_2464_ = lean_ctor_get(v_m_2422_, 0);
lean_dec(v_unused_2464_);
v___x_2443_ = v_m_2422_;
v_isShared_2444_ = v_isSharedCheck_2462_;
goto v_resetjp_2442_;
}
else
{
lean_dec(v_m_2422_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2462_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
lean_object* v___x_2445_; lean_object* v_size_x27_2446_; lean_object* v___x_2447_; lean_object* v_buckets_x27_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; uint8_t v___x_2454_; 
v___x_2445_ = lean_unsigned_to_nat(1u);
v_size_x27_2446_ = lean_nat_add(v_size_2425_, v___x_2445_);
lean_dec(v_size_2425_);
lean_inc(v_bkt_2440_);
v___x_2447_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2447_, 0, v_a_2423_);
lean_ctor_set(v___x_2447_, 1, v_b_2424_);
lean_ctor_set(v___x_2447_, 2, v_bkt_2440_);
v_buckets_x27_2448_ = lean_array_uset(v_buckets_2426_, v___x_2439_, v___x_2447_);
v___x_2449_ = lean_unsigned_to_nat(4u);
v___x_2450_ = lean_nat_mul(v_size_x27_2446_, v___x_2449_);
v___x_2451_ = lean_unsigned_to_nat(3u);
v___x_2452_ = lean_nat_div(v___x_2450_, v___x_2451_);
lean_dec(v___x_2450_);
v___x_2453_ = lean_array_get_size(v_buckets_x27_2448_);
v___x_2454_ = lean_nat_dec_le(v___x_2452_, v___x_2453_);
lean_dec(v___x_2452_);
if (v___x_2454_ == 0)
{
lean_object* v_val_2455_; lean_object* v___x_2457_; 
v_val_2455_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__1_spec__3___redArg(v_buckets_x27_2448_);
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 1, v_val_2455_);
lean_ctor_set(v___x_2443_, 0, v_size_x27_2446_);
v___x_2457_ = v___x_2443_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v_size_x27_2446_);
lean_ctor_set(v_reuseFailAlloc_2458_, 1, v_val_2455_);
v___x_2457_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
return v___x_2457_;
}
}
else
{
lean_object* v___x_2460_; 
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 1, v_buckets_x27_2448_);
lean_ctor_set(v___x_2443_, 0, v_size_x27_2446_);
v___x_2460_ = v___x_2443_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_size_x27_2446_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v_buckets_x27_2448_);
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
else
{
lean_dec(v_b_2424_);
lean_dec_ref(v_a_2423_);
return v_m_2422_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__5(lean_object* v_x_2465_, lean_object* v_x_2466_){
_start:
{
if (lean_obj_tag(v_x_2466_) == 0)
{
return v_x_2465_;
}
else
{
lean_object* v_head_2467_; lean_object* v_tail_2468_; lean_object* v_fst_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
v_head_2467_ = lean_ctor_get(v_x_2466_, 0);
lean_inc(v_head_2467_);
v_tail_2468_ = lean_ctor_get(v_x_2466_, 1);
lean_inc(v_tail_2468_);
lean_dec_ref_known(v_x_2466_, 2);
v_fst_2469_ = lean_ctor_get(v_head_2467_, 0);
lean_inc(v_fst_2469_);
lean_dec(v_head_2467_);
v___x_2470_ = lean_box(0);
v___x_2471_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0___redArg(v_x_2465_, v_fst_2469_, v___x_2470_);
v_x_2465_ = v___x_2471_;
v_x_2466_ = v_tail_2468_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampFiles(lean_object* v_changes_2473_){
_start:
{
lean_object* v___y_2476_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v_files_2483_; lean_object* v_buckets_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; uint8_t v___x_2487_; 
v___x_2481_ = lean_unsigned_to_nat(0u);
v___x_2482_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_, &l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2__once, _init_l___private_Lake_Build_StampStore_0__Lake_initFn___closed__1_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_);
lean_inc(v_changes_2473_);
v_files_2483_ = l_List_foldl___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__5(v___x_2482_, v_changes_2473_);
v_buckets_2484_ = lean_ctor_get(v_files_2483_, 1);
lean_inc_ref(v_buckets_2484_);
lean_dec_ref(v_files_2483_);
v___x_2485_ = lean_box(0);
v___x_2486_ = lean_array_get_size(v_buckets_2484_);
v___x_2487_ = lean_nat_dec_lt(v___x_2481_, v___x_2486_);
if (v___x_2487_ == 0)
{
lean_dec_ref(v_buckets_2484_);
v___y_2476_ = v___x_2485_;
goto v___jp_2475_;
}
else
{
size_t v___x_2488_; size_t v___x_2489_; lean_object* v___x_2490_; 
v___x_2488_ = lean_usize_of_nat(v___x_2486_);
v___x_2489_ = ((size_t)0ULL);
v___x_2490_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__7(v_buckets_2484_, v___x_2488_, v___x_2489_, v___x_2485_);
lean_dec_ref(v_buckets_2484_);
v___y_2476_ = v___x_2490_;
goto v___jp_2475_;
}
v___jp_2475_:
{
lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; 
v___x_2477_ = lean_box(0);
v___x_2478_ = l_List_mapM_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__3(v_changes_2473_, v___y_2476_, v___x_2477_);
v___x_2479_ = lean_box(0);
v___x_2480_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg(v___x_2478_, v___x_2479_);
lean_dec(v___x_2478_);
return v___x_2479_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeStampFiles___boxed(lean_object* v_changes_2491_, lean_object* v_a_2492_){
_start:
{
lean_object* v_res_2493_; 
v_res_2493_ = l___private_Lake_Build_StampStore_0__Lake_writeStampFiles(v_changes_2491_);
return v_res_2493_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0(lean_object* v_00_u03b2_2494_, lean_object* v_m_2495_, lean_object* v_a_2496_, lean_object* v_b_2497_){
_start:
{
lean_object* v___x_2498_; 
v___x_2498_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__0___redArg(v_m_2495_, v_a_2496_, v_b_2497_);
return v___x_2498_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1(lean_object* v_00_u03b2_2499_, lean_object* v_m_2500_, lean_object* v_a_2501_, lean_object* v_b_2502_){
_start:
{
lean_object* v___x_2503_; 
v___x_2503_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1___redArg(v_m_2500_, v_a_2501_, v_b_2502_);
return v___x_2503_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4(lean_object* v_as_2504_, lean_object* v_as_x27_2505_, lean_object* v_b_2506_, lean_object* v_a_2507_){
_start:
{
lean_object* v___x_2509_; 
v___x_2509_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___redArg(v_as_x27_2505_, v_b_2506_);
return v___x_2509_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4___boxed(lean_object* v_as_2510_, lean_object* v_as_x27_2511_, lean_object* v_b_2512_, lean_object* v_a_2513_, lean_object* v___y_2514_){
_start:
{
lean_object* v_res_2515_; 
v_res_2515_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__4(v_as_2510_, v_as_x27_2511_, v_b_2512_, v_a_2513_);
lean_dec(v_as_x27_2511_);
lean_dec(v_as_2510_);
return v_res_2515_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1(lean_object* v_00_u03b2_2516_, lean_object* v_data_2517_){
_start:
{
lean_object* v___x_2518_; 
v___x_2518_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1___redArg(v_data_2517_);
return v___x_2518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2(lean_object* v_00_u03b2_2519_, lean_object* v_a_2520_, lean_object* v_b_2521_, lean_object* v_x_2522_){
_start:
{
lean_object* v___x_2523_; 
v___x_2523_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__2___redArg(v_a_2520_, v_b_2521_, v_x_2522_);
return v___x_2523_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_2524_, lean_object* v_i_2525_, lean_object* v_source_2526_, lean_object* v_target_2527_){
_start:
{
lean_object* v___x_2528_; 
v___x_2528_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2___redArg(v_i_2525_, v_source_2526_, v_target_2527_);
return v___x_2528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9(lean_object* v_00_u03b2_2529_, lean_object* v_x_2530_, lean_object* v_x_2531_){
_start:
{
lean_object* v___x_2532_; 
v___x_2532_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_StampStore_0__Lake_writeStampFiles_spec__1_spec__1_spec__2_spec__9___redArg(v_x_2530_, v_x_2531_);
return v___x_2532_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0(lean_object* v___x_2533_, lean_object* v___y_2534_){
_start:
{
lean_object* v___x_2536_; lean_object* v_changes_2537_; lean_object* v_newest_2538_; lean_object* v_oldest_2539_; lean_object* v___x_2541_; uint8_t v_isShared_2542_; uint8_t v_isSharedCheck_2550_; 
v___x_2536_ = lean_st_ref_take(v___x_2533_);
v_changes_2537_ = lean_ctor_get(v___x_2536_, 0);
v_newest_2538_ = lean_ctor_get(v___x_2536_, 1);
v_oldest_2539_ = lean_ctor_get(v___x_2536_, 2);
v_isSharedCheck_2550_ = !lean_is_exclusive(v___x_2536_);
if (v_isSharedCheck_2550_ == 0)
{
v___x_2541_ = v___x_2536_;
v_isShared_2542_ = v_isSharedCheck_2550_;
goto v_resetjp_2540_;
}
else
{
lean_inc(v_oldest_2539_);
lean_inc(v_newest_2538_);
lean_inc(v_changes_2537_);
lean_dec(v___x_2536_);
v___x_2541_ = lean_box(0);
v_isShared_2542_ = v_isSharedCheck_2550_;
goto v_resetjp_2540_;
}
v_resetjp_2540_:
{
lean_object* v___x_2543_; lean_object* v___x_2545_; 
v___x_2543_ = lean_box(0);
if (v_isShared_2542_ == 0)
{
lean_ctor_set(v___x_2541_, 0, v___x_2543_);
v___x_2545_ = v___x_2541_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v___x_2543_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v_newest_2538_);
lean_ctor_set(v_reuseFailAlloc_2549_, 2, v_oldest_2539_);
v___x_2545_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2546_ = lean_st_ref_put(v___x_2533_, v___x_2545_);
v___x_2547_ = l_List_reverse___redArg(v_changes_2537_);
v___x_2548_ = l___private_Lake_Build_StampStore_0__Lake_writeStampFiles(v___x_2547_);
return v___x_2548_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0___boxed(lean_object* v___x_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_){
_start:
{
lean_object* v_res_2554_; 
v_res_2554_ = l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0(v___x_2551_, v___y_2552_);
lean_dec(v___y_2552_);
lean_dec(v___x_2551_);
return v_res_2554_;
}
}
static lean_object* _init_l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0(void){
_start:
{
lean_object* v___x_2555_; lean_object* v___f_2556_; 
v___x_2555_ = l___private_Lake_Build_StampStore_0__Lake_stampPending;
v___f_2556_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeQueued___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2556_, 0, v___x_2555_);
return v___f_2556_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued(){
_start:
{
lean_object* v___x_2558_; lean_object* v___f_2559_; lean_object* v___x_2560_; 
v___x_2558_ = l___private_Lake_Build_StampStore_0__Lake_stampWriting;
v___f_2559_ = lean_obj_once(&l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0, &l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0_once, _init_l___private_Lake_Build_StampStore_0__Lake_writeQueued___closed__0);
v___x_2560_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v___x_2558_, v___f_2559_);
return v___x_2560_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeQueued___boxed(lean_object* v_a_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l___private_Lake_Build_StampStore_0__Lake_writeQueued();
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0(lean_object* v___y_2563_){
_start:
{
lean_object* v___x_2565_; 
v___x_2565_ = lean_st_ref_get(v___y_2563_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0___boxed(lean_object* v___y_2566_, lean_object* v___y_2567_){
_start:
{
lean_object* v_res_2568_; 
v_res_2568_ = l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___lam__0(v___y_2566_);
lean_dec(v___y_2566_);
return v_res_2568_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet(lean_object* v_generation_2570_, lean_object* v_notBefore_2571_){
_start:
{
lean_object* v___f_2573_; uint32_t v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; uint8_t v_building_2580_; 
v___f_2573_ = ((lean_object*)(l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___closed__0));
v___x_2574_ = 10;
v___x_2575_ = l_IO_sleep(v___x_2574_);
v___x_2576_ = l___private_Lake_Build_StampStore_0__Lake_stampWriter;
v___x_2577_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v___x_2576_, v___f_2573_);
v_building_2580_ = lean_ctor_get_uint8(v___x_2577_, sizeof(void*)*2);
if (v_building_2580_ == 0)
{
lean_dec(v___x_2577_);
lean_dec(v_notBefore_2571_);
goto v___jp_2578_;
}
else
{
lean_object* v_generation_2581_; uint8_t v___x_2582_; 
v_generation_2581_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_generation_2581_);
lean_dec(v___x_2577_);
v___x_2582_ = lean_nat_dec_eq(v_generation_2581_, v_generation_2570_);
lean_dec(v_generation_2581_);
if (v___x_2582_ == 0)
{
lean_dec(v_notBefore_2571_);
goto v___jp_2578_;
}
else
{
lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v_changes_2594_; lean_object* v_newest_2595_; lean_object* v_oldest_2596_; uint8_t v___x_2597_; 
v___x_2583_ = lean_io_mono_nanos_now();
v___x_2584_ = l___private_Lake_Build_StampStore_0__Lake_stampPending;
v___x_2585_ = lean_st_ref_get(v___x_2584_);
v_changes_2594_ = lean_ctor_get(v___x_2585_, 0);
lean_inc(v_changes_2594_);
v_newest_2595_ = lean_ctor_get(v___x_2585_, 1);
lean_inc(v_newest_2595_);
v_oldest_2596_ = lean_ctor_get(v___x_2585_, 2);
lean_inc(v_oldest_2596_);
lean_dec(v___x_2585_);
v___x_2597_ = l_List_isEmpty___redArg(v_changes_2594_);
lean_dec(v_changes_2594_);
if (v___x_2597_ == 0)
{
uint8_t v___x_2598_; 
v___x_2598_ = lean_nat_dec_lt(v___x_2583_, v_notBefore_2571_);
if (v___x_2598_ == 0)
{
lean_object* v___x_2599_; lean_object* v___x_2600_; uint8_t v___x_2601_; 
v___x_2599_ = lean_nat_sub(v___x_2583_, v_newest_2595_);
lean_dec(v_newest_2595_);
v___x_2600_ = lean_unsigned_to_nat(100000000u);
v___x_2601_ = lean_nat_dec_lt(v___x_2599_, v___x_2600_);
lean_dec(v___x_2599_);
if (v___x_2601_ == 0)
{
lean_dec(v_oldest_2596_);
lean_dec(v_notBefore_2571_);
goto v___jp_2586_;
}
else
{
lean_object* v___x_2602_; lean_object* v___x_2603_; uint8_t v___x_2604_; 
v___x_2602_ = lean_nat_sub(v___x_2583_, v_oldest_2596_);
lean_dec(v_oldest_2596_);
v___x_2603_ = lean_unsigned_to_nat(1000000000u);
v___x_2604_ = lean_nat_dec_lt(v___x_2602_, v___x_2603_);
lean_dec(v___x_2602_);
if (v___x_2604_ == 0)
{
lean_dec(v_notBefore_2571_);
goto v___jp_2586_;
}
else
{
lean_dec(v___x_2583_);
goto _start;
}
}
}
else
{
lean_dec(v_oldest_2596_);
lean_dec(v_newest_2595_);
lean_dec(v___x_2583_);
goto _start;
}
}
else
{
lean_dec(v_oldest_2596_);
lean_dec(v_newest_2595_);
lean_dec(v___x_2583_);
goto _start;
}
v___jp_2586_:
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; 
v___x_2587_ = l___private_Lake_Build_StampStore_0__Lake_writeQueued();
v___x_2588_ = lean_io_mono_nanos_now();
v___x_2589_ = lean_unsigned_to_nat(9u);
v___x_2590_ = lean_nat_sub(v___x_2588_, v___x_2583_);
lean_dec(v___x_2583_);
v___x_2591_ = lean_nat_mul(v___x_2589_, v___x_2590_);
lean_dec(v___x_2590_);
v___x_2592_ = lean_nat_add(v___x_2588_, v___x_2591_);
lean_dec(v___x_2591_);
lean_dec(v___x_2588_);
v_notBefore_2571_ = v___x_2592_;
goto _start;
}
}
}
v___jp_2578_:
{
lean_object* v___x_2579_; 
v___x_2579_ = lean_box(0);
return v___x_2579_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___boxed(lean_object* v_generation_2608_, lean_object* v_notBefore_2609_, lean_object* v_a_2610_){
_start:
{
lean_object* v_res_2611_; 
v_res_2611_ = l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet(v_generation_2608_, v_notBefore_2609_);
lean_dec(v_generation_2608_);
return v_res_2611_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_queueChange(lean_object* v_change_2612_){
_start:
{
lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v_changes_2617_; lean_object* v_oldest_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2632_; 
v___x_2614_ = lean_io_mono_nanos_now();
v___x_2615_ = l___private_Lake_Build_StampStore_0__Lake_stampPending;
v___x_2616_ = lean_st_ref_take(v___x_2615_);
v_changes_2617_ = lean_ctor_get(v___x_2616_, 0);
v_oldest_2618_ = lean_ctor_get(v___x_2616_, 2);
v_isSharedCheck_2632_ = !lean_is_exclusive(v___x_2616_);
if (v_isSharedCheck_2632_ == 0)
{
lean_object* v_unused_2633_; 
v_unused_2633_ = lean_ctor_get(v___x_2616_, 1);
lean_dec(v_unused_2633_);
v___x_2620_ = v___x_2616_;
v_isShared_2621_ = v_isSharedCheck_2632_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_oldest_2618_);
lean_inc(v_changes_2617_);
lean_dec(v___x_2616_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2632_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v___x_2622_; uint8_t v___x_2623_; 
lean_inc(v_changes_2617_);
v___x_2622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2622_, 0, v_change_2612_);
lean_ctor_set(v___x_2622_, 1, v_changes_2617_);
v___x_2623_ = l_List_isEmpty___redArg(v_changes_2617_);
lean_dec(v_changes_2617_);
if (v___x_2623_ == 0)
{
lean_object* v___x_2625_; 
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 1, v___x_2614_);
lean_ctor_set(v___x_2620_, 0, v___x_2622_);
v___x_2625_ = v___x_2620_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v___x_2622_);
lean_ctor_set(v_reuseFailAlloc_2627_, 1, v___x_2614_);
lean_ctor_set(v_reuseFailAlloc_2627_, 2, v_oldest_2618_);
v___x_2625_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
lean_object* v___x_2626_; 
v___x_2626_ = lean_st_ref_put(v___x_2615_, v___x_2625_);
return v___x_2626_;
}
}
else
{
lean_object* v___x_2629_; 
lean_dec(v_oldest_2618_);
lean_inc(v___x_2614_);
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 2, v___x_2614_);
lean_ctor_set(v___x_2620_, 1, v___x_2614_);
lean_ctor_set(v___x_2620_, 0, v___x_2622_);
v___x_2629_ = v___x_2620_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2631_; 
v_reuseFailAlloc_2631_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2631_, 0, v___x_2622_);
lean_ctor_set(v_reuseFailAlloc_2631_, 1, v___x_2614_);
lean_ctor_set(v_reuseFailAlloc_2631_, 2, v___x_2614_);
v___x_2629_ = v_reuseFailAlloc_2631_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
lean_object* v___x_2630_; 
v___x_2630_ = lean_st_ref_put(v___x_2615_, v___x_2629_);
return v___x_2630_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_StampStore_0__Lake_queueChange___boxed(lean_object* v_change_2634_, lean_object* v_a_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l___private_Lake_Build_StampStore_0__Lake_queueChange(v_change_2634_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l_Lake_setStamp(lean_object* v_file_2637_, lean_object* v_key_2638_, lean_object* v_value_2639_, lean_object* v_keep_2640_){
_start:
{
lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2642_, 0, v_value_2639_);
lean_ctor_set(v___x_2642_, 1, v_keep_2640_);
v___x_2643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2643_, 0, v_key_2638_);
lean_ctor_set(v___x_2643_, 1, v___x_2642_);
v___x_2644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2644_, 0, v_file_2637_);
lean_ctor_set(v___x_2644_, 1, v___x_2643_);
v___x_2645_ = l___private_Lake_Build_StampStore_0__Lake_queueChange(v___x_2644_);
return v___x_2645_;
}
}
LEAN_EXPORT lean_object* l_Lake_setStamp___boxed(lean_object* v_file_2646_, lean_object* v_key_2647_, lean_object* v_value_2648_, lean_object* v_keep_2649_, lean_object* v_a_2650_){
_start:
{
lean_object* v_res_2651_; 
v_res_2651_ = l_Lake_setStamp(v_file_2646_, v_key_2647_, v_value_2648_, v_keep_2649_);
return v_res_2651_;
}
}
LEAN_EXPORT lean_object* l_Lake_removeStamp(lean_object* v_file_2652_, lean_object* v_key_2653_){
_start:
{
lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; 
v___x_2655_ = lean_box(1);
v___x_2656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2656_, 0, v_key_2653_);
lean_ctor_set(v___x_2656_, 1, v___x_2655_);
v___x_2657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2657_, 0, v_file_2652_);
lean_ctor_set(v___x_2657_, 1, v___x_2656_);
v___x_2658_ = l___private_Lake_Build_StampStore_0__Lake_queueChange(v___x_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l_Lake_removeStamp___boxed(lean_object* v_file_2659_, lean_object* v_key_2660_, lean_object* v_a_2661_){
_start:
{
lean_object* v_res_2662_; 
v_res_2662_ = l_Lake_removeStamp(v_file_2659_, v_key_2660_);
return v_res_2662_;
}
}
LEAN_EXPORT lean_object* l_Lake_startStampWrites___lam__0(lean_object* v___y_2663_){
_start:
{
lean_object* v___x_2665_; lean_object* v_generation_2666_; lean_object* v___x_2668_; uint8_t v_isShared_2669_; uint8_t v_isSharedCheck_2683_; 
v___x_2665_ = lean_st_ref_get(v___y_2663_);
v_generation_2666_ = lean_ctor_get(v___x_2665_, 0);
v_isSharedCheck_2683_ = !lean_is_exclusive(v___x_2665_);
if (v_isSharedCheck_2683_ == 0)
{
lean_object* v_unused_2684_; 
v_unused_2684_ = lean_ctor_get(v___x_2665_, 1);
lean_dec(v_unused_2684_);
v___x_2668_ = v___x_2665_;
v_isShared_2669_ = v_isSharedCheck_2683_;
goto v_resetjp_2667_;
}
else
{
lean_inc(v_generation_2666_);
lean_dec(v___x_2665_);
v___x_2668_ = lean_box(0);
v_isShared_2669_ = v_isSharedCheck_2683_;
goto v_resetjp_2667_;
}
v_resetjp_2667_:
{
lean_object* v___x_2670_; lean_object* v_generation_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; uint8_t v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2679_; 
v___x_2670_ = lean_unsigned_to_nat(1u);
v_generation_2671_ = lean_nat_add(v_generation_2666_, v___x_2670_);
lean_dec(v_generation_2666_);
v___x_2672_ = lean_unsigned_to_nat(0u);
lean_inc(v_generation_2671_);
v___x_2673_ = lean_alloc_closure((void*)(l___private_Lake_Build_StampStore_0__Lake_writeWhenQuiet___boxed), 3, 2);
lean_closure_set(v___x_2673_, 0, v_generation_2671_);
lean_closure_set(v___x_2673_, 1, v___x_2672_);
v___x_2674_ = lean_unsigned_to_nat(9u);
v___x_2675_ = lean_io_as_task(v___x_2673_, v___x_2674_);
v___x_2676_ = 1;
v___x_2677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2677_, 0, v___x_2675_);
if (v_isShared_2669_ == 0)
{
lean_ctor_set(v___x_2668_, 1, v___x_2677_);
lean_ctor_set(v___x_2668_, 0, v_generation_2671_);
v___x_2679_ = v___x_2668_;
goto v_reusejp_2678_;
}
else
{
lean_object* v_reuseFailAlloc_2682_; 
v_reuseFailAlloc_2682_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2682_, 0, v_generation_2671_);
lean_ctor_set(v_reuseFailAlloc_2682_, 1, v___x_2677_);
v___x_2679_ = v_reuseFailAlloc_2682_;
goto v_reusejp_2678_;
}
v_reusejp_2678_:
{
lean_object* v___x_2680_; lean_object* v___x_2681_; 
lean_ctor_set_uint8(v___x_2679_, sizeof(void*)*2, v___x_2676_);
v___x_2680_ = lean_box(0);
v___x_2681_ = lean_st_ref_swap(v___y_2663_, v___x_2679_);
lean_dec(v___x_2681_);
return v___x_2680_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_startStampWrites___lam__0___boxed(lean_object* v___y_2685_, lean_object* v___y_2686_){
_start:
{
lean_object* v_res_2687_; 
v_res_2687_ = l_Lake_startStampWrites___lam__0(v___y_2685_);
lean_dec(v___y_2685_);
return v_res_2687_;
}
}
LEAN_EXPORT lean_object* l_Lake_startStampWrites(){
_start:
{
lean_object* v___f_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
v___f_2690_ = ((lean_object*)(l_Lake_startStampWrites___closed__0));
v___x_2691_ = l___private_Lake_Build_StampStore_0__Lake_stampWriter;
v___x_2692_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v___x_2691_, v___f_2690_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Lake_startStampWrites___boxed(lean_object* v_a_2693_){
_start:
{
lean_object* v_res_2694_; 
v_res_2694_ = l_Lake_startStampWrites();
return v_res_2694_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeStamps___lam__0(lean_object* v___y_2695_){
_start:
{
lean_object* v___x_2697_; lean_object* v_generation_2698_; lean_object* v_writer_2699_; lean_object* v___x_2701_; uint8_t v_isShared_2702_; uint8_t v_isSharedCheck_2709_; 
v___x_2697_ = lean_st_ref_take(v___y_2695_);
v_generation_2698_ = lean_ctor_get(v___x_2697_, 0);
v_writer_2699_ = lean_ctor_get(v___x_2697_, 1);
v_isSharedCheck_2709_ = !lean_is_exclusive(v___x_2697_);
if (v_isSharedCheck_2709_ == 0)
{
v___x_2701_ = v___x_2697_;
v_isShared_2702_ = v_isSharedCheck_2709_;
goto v_resetjp_2700_;
}
else
{
lean_inc(v_writer_2699_);
lean_inc(v_generation_2698_);
lean_dec(v___x_2697_);
v___x_2701_ = lean_box(0);
v_isShared_2702_ = v_isSharedCheck_2709_;
goto v_resetjp_2700_;
}
v_resetjp_2700_:
{
uint8_t v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2706_; 
v___x_2703_ = 0;
v___x_2704_ = lean_box(0);
if (v_isShared_2702_ == 0)
{
lean_ctor_set(v___x_2701_, 1, v___x_2704_);
v___x_2706_ = v___x_2701_;
goto v_reusejp_2705_;
}
else
{
lean_object* v_reuseFailAlloc_2708_; 
v_reuseFailAlloc_2708_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2708_, 0, v_generation_2698_);
lean_ctor_set(v_reuseFailAlloc_2708_, 1, v___x_2704_);
v___x_2706_ = v_reuseFailAlloc_2708_;
goto v_reusejp_2705_;
}
v_reusejp_2705_:
{
lean_object* v___x_2707_; 
lean_ctor_set_uint8(v___x_2706_, sizeof(void*)*2, v___x_2703_);
v___x_2707_ = lean_st_ref_put(v___y_2695_, v___x_2706_);
return v_writer_2699_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeStamps___lam__0___boxed(lean_object* v___y_2710_, lean_object* v___y_2711_){
_start:
{
lean_object* v_res_2712_; 
v_res_2712_ = l_Lake_writeStamps___lam__0(v___y_2710_);
lean_dec(v___y_2710_);
return v_res_2712_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeStamps(){
_start:
{
lean_object* v___f_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___f_2715_ = ((lean_object*)(l_Lake_writeStamps___closed__0));
v___x_2716_ = l___private_Lake_Build_StampStore_0__Lake_stampWriter;
v___x_2717_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_StampStore_0__Lake_stampLoad_spec__2___redArg(v___x_2716_, v___f_2715_);
if (lean_obj_tag(v___x_2717_) == 1)
{
lean_object* v_val_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
v_val_2718_ = lean_ctor_get(v___x_2717_, 0);
lean_inc(v_val_2718_);
lean_dec_ref_known(v___x_2717_, 1);
v___x_2719_ = lean_io_wait(v_val_2718_);
lean_dec(v___x_2719_);
v___x_2720_ = l___private_Lake_Build_StampStore_0__Lake_writeQueued();
return v___x_2720_;
}
else
{
lean_object* v___x_2721_; 
lean_dec(v___x_2717_);
v___x_2721_ = l___private_Lake_Build_StampStore_0__Lake_writeQueued();
return v___x_2721_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeStamps___boxed(lean_object* v_a_2722_){
_start:
{
lean_object* v_res_2723_; 
v_res_2723_ = l_Lake_writeStamps();
return v_res_2723_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_StampStore(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Build_StampStore_0__Lake_stampMagic = _init_l___private_Lake_Build_StampStore_0__Lake_stampMagic();
res = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1593977740____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_StampStore_0__Lake_stampFiles = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampFiles);
lean_dec_ref(res);
res = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_2354744564____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_StampStore_0__Lake_stampPending = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampPending);
lean_dec_ref(res);
res = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_1728614735____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_StampStore_0__Lake_stampWriter = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampWriter);
lean_dec_ref(res);
res = l___private_Lake_Build_StampStore_0__Lake_initFn_00___x40_Lake_Build_StampStore_412200354____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_StampStore_0__Lake_stampWriting = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampWriting);
lean_dec_ref(res);
l___private_Lake_Build_StampStore_0__Lake_stampQuietNanos = _init_l___private_Lake_Build_StampStore_0__Lake_stampQuietNanos();
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampQuietNanos);
l___private_Lake_Build_StampStore_0__Lake_stampMaxWaitNanos = _init_l___private_Lake_Build_StampStore_0__Lake_stampMaxWaitNanos();
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampMaxWaitNanos);
l___private_Lake_Build_StampStore_0__Lake_stampWriterSliceMs = _init_l___private_Lake_Build_StampStore_0__Lake_stampWriterSliceMs();
l___private_Lake_Build_StampStore_0__Lake_stampLockWaitMs = _init_l___private_Lake_Build_StampStore_0__Lake_stampLockWaitMs();
lean_mark_persistent(l___private_Lake_Build_StampStore_0__Lake_stampLockWaitMs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_StampStore(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_StampStore(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_StampStore(builtin);
}
#ifdef __cplusplus
}
#endif
