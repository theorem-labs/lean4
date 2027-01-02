// Lean compiler output
// Module: Lake.Build.Usage.Files
// Imports: public import Lake.Build.Trace public import Lake.Util.Sha256 public import Lean.Util.ModuleUsage.Basic public import Lean.Data.PersistentHashMap public import Std.Sync.Mutex public import Lake.Build.StampStore import Init.Data.String.Legacy import Init.Data.String.Search import Lean.Util.ReadRecord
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
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_usage_file_stamp(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqFileStamp_beq(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_get(lean_object*);
uint64_t l_System_instHashableFilePath_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* l_Lake_StampView_find_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_Hash_ofHex_x3f(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_usage_stamps_fine(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lake_setStamp(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_byte_array_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_byte_array_size(lean_object*);
uint64_t lean_read_record_digest(lean_object*, size_t);
lean_object* lean_usage_read_file_stamped(lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* lean_usage_file_sha256_stamped(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_st_mk_ref(lean_object*);
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__0;
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__1;
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__2;
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__3;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new();
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carryInto(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carryInto___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue(lean_object*);
static lean_once_cell_t l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_FileMemo_remember___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_FileMemo_remember___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_FileMemo_remember___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lake_Usage_FileMemo_remember___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_remember___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_FileMemo_carrySummary_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "usage: "};
static const lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_carrySummary_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_FileMemo_carrySummary_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " files' SHA-256 taken from "};
static const lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_FileMemo_carrySummary_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_FileMemo_carrySummary_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_FileMemo_carrySummary_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_FileMemo_carrySummary_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = " kept there for later builds"};
static const lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_FileMemo_carrySummary_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " is not a SHA-256"};
static const lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_FileMemo_sha256File___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_FileMemo_sha256File___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_FileMemo_sha256File___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_FileMemo_digestFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_FileMemo_digestFile___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_FileMemo_digestFile___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_digestFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_FileMemo_checkedPrefix_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_checkedPrefix_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake_Usage_FileMemo_new___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lake_Usage_FileMemo_new___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lake_Usage_FileMemo_new___closed__0, &l_Lake_Usage_FileMemo_new___closed__0_once, _init_l_Lake_Usage_FileMemo_new___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lake_Usage_FileMemo_new___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_unsigned_to_nat(16u);
v___x_6_ = lean_mk_array(v___x_5_, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lake_Usage_FileMemo_new___closed__3(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = lean_obj_once(&l_Lake_Usage_FileMemo_new___closed__2, &l_Lake_Usage_FileMemo_new___closed__2_once, _init_l_Lake_Usage_FileMemo_new___closed__2);
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_7_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new(){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_11_ = lean_obj_once(&l_Lake_Usage_FileMemo_new___closed__1, &l_Lake_Usage_FileMemo_new___closed__1_once, _init_l_Lake_Usage_FileMemo_new___closed__1);
v___x_12_ = lean_st_mk_ref(v___x_11_);
v___x_13_ = lean_st_mk_ref(v___x_11_);
v___x_14_ = lean_box(0);
v___x_15_ = lean_st_mk_ref(v___x_14_);
v___x_16_ = lean_unsigned_to_nat(0u);
v___x_17_ = lean_obj_once(&l_Lake_Usage_FileMemo_new___closed__3, &l_Lake_Usage_FileMemo_new___closed__3_once, _init_l_Lake_Usage_FileMemo_new___closed__3);
v___x_18_ = lean_st_mk_ref(v___x_17_);
v___x_19_ = lean_st_mk_ref(v___x_16_);
v___x_20_ = lean_st_mk_ref(v___x_16_);
v___x_21_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_21_, 0, v___x_12_);
lean_ctor_set(v___x_21_, 1, v___x_13_);
lean_ctor_set(v___x_21_, 2, v___x_15_);
lean_ctor_set(v___x_21_, 3, v___x_18_);
lean_ctor_set(v___x_21_, 4, v___x_19_);
lean_ctor_set(v___x_21_, 5, v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new___boxed(lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lake_Usage_FileMemo_new();
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carryInto(lean_object* v_m_24_, lean_object* v_file_25_, lean_object* v_view_26_, uint8_t v_consult_27_){
_start:
{
lean_object* v_carry_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v_carry_29_ = lean_ctor_get(v_m_24_, 2);
v___x_30_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_30_, 0, v_file_25_);
lean_ctor_set(v___x_30_, 1, v_view_26_);
lean_ctor_set_uint8(v___x_30_, sizeof(void*)*2, v_consult_27_);
v___x_31_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_31_, 0, v___x_30_);
v___x_32_ = lean_box(0);
v___x_33_ = lean_st_ref_swap(v_carry_29_, v___x_31_);
lean_dec(v___x_33_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carryInto___boxed(lean_object* v_m_34_, lean_object* v_file_35_, lean_object* v_view_36_, lean_object* v_consult_37_, lean_object* v_a_38_){
_start:
{
uint8_t v_consult_boxed_39_; lean_object* v_res_40_; 
v_consult_boxed_39_ = lean_unbox(v_consult_37_);
v_res_40_ = l_Lake_Usage_FileMemo_carryInto(v_m_34_, v_file_35_, v_view_36_, v_consult_boxed_39_);
lean_dec_ref(v_m_34_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue(lean_object* v_d_43_){
_start:
{
lean_object* v_stamp_44_; lean_object* v_sha256_45_; lean_object* v_hash_x3f_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___y_50_; 
v_stamp_44_ = lean_ctor_get(v_d_43_, 0);
lean_inc_ref(v_stamp_44_);
v_sha256_45_ = lean_ctor_get(v_d_43_, 1);
lean_inc_ref(v_sha256_45_);
v_hash_x3f_46_ = lean_ctor_get(v_d_43_, 3);
lean_inc(v_hash_x3f_46_);
lean_dec_ref(v_d_43_);
v___x_47_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__0));
v___x_48_ = lean_string_append(v_sha256_45_, v___x_47_);
if (lean_obj_tag(v_hash_x3f_46_) == 0)
{
lean_object* v___x_92_; 
v___x_92_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__1));
v___y_50_ = v___x_92_;
goto v___jp_49_;
}
else
{
lean_object* v_val_93_; uint64_t v___x_94_; lean_object* v___x_95_; 
v_val_93_ = lean_ctor_get(v_hash_x3f_46_, 0);
lean_inc(v_val_93_);
lean_dec_ref_known(v_hash_x3f_46_, 1);
v___x_94_ = lean_unbox_uint64(v_val_93_);
lean_dec(v_val_93_);
v___x_95_ = l_Lake_lowerHexUInt64(v___x_94_);
v___y_50_ = v___x_95_;
goto v___jp_49_;
}
v___jp_49_:
{
uint64_t v_dev_51_; uint64_t v_ino_52_; uint64_t v_size_53_; uint64_t v_mtimeSec_54_; uint64_t v_mtimeNsec_55_; uint64_t v_ctimeSec_56_; uint64_t v_ctimeNsec_57_; uint64_t v_kind_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_dev_51_ = lean_ctor_get_uint64(v_stamp_44_, 0);
v_ino_52_ = lean_ctor_get_uint64(v_stamp_44_, 8);
v_size_53_ = lean_ctor_get_uint64(v_stamp_44_, 16);
v_mtimeSec_54_ = lean_ctor_get_uint64(v_stamp_44_, 24);
v_mtimeNsec_55_ = lean_ctor_get_uint64(v_stamp_44_, 32);
v_ctimeSec_56_ = lean_ctor_get_uint64(v_stamp_44_, 40);
v_ctimeNsec_57_ = lean_ctor_get_uint64(v_stamp_44_, 48);
v_kind_58_ = lean_ctor_get_uint64(v_stamp_44_, 56);
lean_dec_ref(v_stamp_44_);
v___x_59_ = lean_string_append(v___x_48_, v___y_50_);
lean_dec_ref(v___y_50_);
v___x_60_ = lean_string_append(v___x_59_, v___x_47_);
v___x_61_ = lean_uint64_to_nat(v_dev_51_);
v___x_62_ = l_Nat_reprFast(v___x_61_);
v___x_63_ = lean_string_append(v___x_60_, v___x_62_);
lean_dec_ref(v___x_62_);
v___x_64_ = lean_string_append(v___x_63_, v___x_47_);
v___x_65_ = lean_uint64_to_nat(v_ino_52_);
v___x_66_ = l_Nat_reprFast(v___x_65_);
v___x_67_ = lean_string_append(v___x_64_, v___x_66_);
lean_dec_ref(v___x_66_);
v___x_68_ = lean_string_append(v___x_67_, v___x_47_);
v___x_69_ = lean_uint64_to_nat(v_size_53_);
v___x_70_ = l_Nat_reprFast(v___x_69_);
v___x_71_ = lean_string_append(v___x_68_, v___x_70_);
lean_dec_ref(v___x_70_);
v___x_72_ = lean_string_append(v___x_71_, v___x_47_);
v___x_73_ = lean_uint64_to_nat(v_mtimeSec_54_);
v___x_74_ = l_Nat_reprFast(v___x_73_);
v___x_75_ = lean_string_append(v___x_72_, v___x_74_);
lean_dec_ref(v___x_74_);
v___x_76_ = lean_string_append(v___x_75_, v___x_47_);
v___x_77_ = lean_uint64_to_nat(v_mtimeNsec_55_);
v___x_78_ = l_Nat_reprFast(v___x_77_);
v___x_79_ = lean_string_append(v___x_76_, v___x_78_);
lean_dec_ref(v___x_78_);
v___x_80_ = lean_string_append(v___x_79_, v___x_47_);
v___x_81_ = lean_uint64_to_nat(v_ctimeSec_56_);
v___x_82_ = l_Nat_reprFast(v___x_81_);
v___x_83_ = lean_string_append(v___x_80_, v___x_82_);
lean_dec_ref(v___x_82_);
v___x_84_ = lean_string_append(v___x_83_, v___x_47_);
v___x_85_ = lean_uint64_to_nat(v_ctimeNsec_57_);
v___x_86_ = l_Nat_reprFast(v___x_85_);
v___x_87_ = lean_string_append(v___x_84_, v___x_86_);
lean_dec_ref(v___x_86_);
v___x_88_ = lean_string_append(v___x_87_, v___x_47_);
v___x_89_ = lean_uint64_to_nat(v_kind_58_);
v___x_90_ = l_Nat_reprFast(v___x_89_);
v___x_91_ = lean_string_append(v___x_88_, v___x_90_);
lean_dec_ref(v___x_90_);
return v___x_91_;
}
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0(void){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_cstr_to_nat("18446744073709551616");
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(lean_object* v_x_97_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lean_string_utf8_byte_size(v_x_97_);
v___x_100_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_100_, 0, v_x_97_);
lean_ctor_set(v___x_100_, 1, v___x_98_);
lean_ctor_set(v___x_100_, 2, v___x_99_);
v___x_101_ = l_String_Slice_toNat_x3f(v___x_100_);
lean_dec_ref_known(v___x_100_, 3);
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v___x_102_; 
v___x_102_ = lean_box(0);
return v___x_102_;
}
else
{
lean_object* v_val_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_115_; 
v_val_103_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_115_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_115_ == 0)
{
v___x_105_ = v___x_101_;
v_isShared_106_ = v_isSharedCheck_115_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_val_103_);
lean_dec(v___x_101_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_115_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_107_ = lean_obj_once(&l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0, &l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0_once, _init_l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0___closed__0);
v___x_108_ = lean_nat_dec_lt(v_val_103_, v___x_107_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; 
lean_del_object(v___x_105_);
lean_dec(v_val_103_);
v___x_109_ = lean_box(0);
return v___x_109_;
}
else
{
uint64_t v___x_110_; lean_object* v___x_111_; lean_object* v___x_113_; 
v___x_110_ = lean_uint64_of_nat(v_val_103_);
lean_dec(v_val_103_);
v___x_111_ = lean_box_uint64(v___x_110_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 0, v___x_111_);
v___x_113_ = v___x_105_;
goto v_reusejp_112_;
}
else
{
lean_object* v_reuseFailAlloc_114_; 
v_reuseFailAlloc_114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_114_, 0, v___x_111_);
v___x_113_ = v_reuseFailAlloc_114_;
goto v_reusejp_112_;
}
v_reusejp_112_:
{
return v___x_113_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f(lean_object* v_v_118_){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_119_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__0));
v___x_120_ = lean_unsigned_to_nat(0u);
v___x_121_ = lean_box(0);
v___x_122_ = l_String_splitOnAux(v_v_118_, v___x_119_, v___x_120_, v___x_120_, v___x_120_, v___x_121_);
if (lean_obj_tag(v___x_122_) == 1)
{
lean_object* v_tail_123_; 
v_tail_123_ = lean_ctor_get(v___x_122_, 1);
lean_inc(v_tail_123_);
if (lean_obj_tag(v_tail_123_) == 1)
{
lean_object* v_tail_124_; 
v_tail_124_ = lean_ctor_get(v_tail_123_, 1);
lean_inc(v_tail_124_);
if (lean_obj_tag(v_tail_124_) == 1)
{
lean_object* v_tail_125_; 
v_tail_125_ = lean_ctor_get(v_tail_124_, 1);
lean_inc(v_tail_125_);
if (lean_obj_tag(v_tail_125_) == 1)
{
lean_object* v_tail_126_; 
v_tail_126_ = lean_ctor_get(v_tail_125_, 1);
lean_inc(v_tail_126_);
if (lean_obj_tag(v_tail_126_) == 1)
{
lean_object* v_tail_127_; 
v_tail_127_ = lean_ctor_get(v_tail_126_, 1);
lean_inc(v_tail_127_);
if (lean_obj_tag(v_tail_127_) == 1)
{
lean_object* v_tail_128_; 
v_tail_128_ = lean_ctor_get(v_tail_127_, 1);
lean_inc(v_tail_128_);
if (lean_obj_tag(v_tail_128_) == 1)
{
lean_object* v_tail_129_; 
v_tail_129_ = lean_ctor_get(v_tail_128_, 1);
lean_inc(v_tail_129_);
if (lean_obj_tag(v_tail_129_) == 1)
{
lean_object* v_tail_130_; 
v_tail_130_ = lean_ctor_get(v_tail_129_, 1);
lean_inc(v_tail_130_);
if (lean_obj_tag(v_tail_130_) == 1)
{
lean_object* v_tail_131_; 
v_tail_131_ = lean_ctor_get(v_tail_130_, 1);
lean_inc(v_tail_131_);
if (lean_obj_tag(v_tail_131_) == 1)
{
lean_object* v_tail_132_; 
v_tail_132_ = lean_ctor_get(v_tail_131_, 1);
if (lean_obj_tag(v_tail_132_) == 0)
{
lean_object* v_head_133_; lean_object* v_head_134_; lean_object* v_head_135_; lean_object* v_head_136_; lean_object* v_head_137_; lean_object* v_head_138_; lean_object* v_head_139_; lean_object* v_head_140_; lean_object* v_head_141_; lean_object* v_head_142_; lean_object* v___x_143_; 
v_head_133_ = lean_ctor_get(v___x_122_, 0);
lean_inc(v_head_133_);
lean_dec_ref_known(v___x_122_, 2);
v_head_134_ = lean_ctor_get(v_tail_123_, 0);
lean_inc(v_head_134_);
lean_dec_ref_known(v_tail_123_, 2);
v_head_135_ = lean_ctor_get(v_tail_124_, 0);
lean_inc(v_head_135_);
lean_dec_ref_known(v_tail_124_, 2);
v_head_136_ = lean_ctor_get(v_tail_125_, 0);
lean_inc(v_head_136_);
lean_dec_ref_known(v_tail_125_, 2);
v_head_137_ = lean_ctor_get(v_tail_126_, 0);
lean_inc(v_head_137_);
lean_dec_ref_known(v_tail_126_, 2);
v_head_138_ = lean_ctor_get(v_tail_127_, 0);
lean_inc(v_head_138_);
lean_dec_ref_known(v_tail_127_, 2);
v_head_139_ = lean_ctor_get(v_tail_128_, 0);
lean_inc(v_head_139_);
lean_dec_ref_known(v_tail_128_, 2);
v_head_140_ = lean_ctor_get(v_tail_129_, 0);
lean_inc(v_head_140_);
lean_dec_ref_known(v_tail_129_, 2);
v_head_141_ = lean_ctor_get(v_tail_130_, 0);
lean_inc(v_head_141_);
lean_dec_ref_known(v_tail_130_, 2);
v_head_142_ = lean_ctor_get(v_tail_131_, 0);
lean_inc(v_head_142_);
lean_dec_ref_known(v_tail_131_, 2);
v___x_143_ = l_Lake_Sha256_ofHex_x3f(v_head_133_);
if (lean_obj_tag(v___x_143_) == 0)
{
lean_object* v___x_144_; 
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
lean_dec(v_head_138_);
lean_dec(v_head_137_);
lean_dec(v_head_136_);
lean_dec(v_head_135_);
lean_dec(v_head_134_);
v___x_144_ = lean_box(0);
return v___x_144_;
}
else
{
lean_object* v_val_145_; lean_object* v_hash_x3f_147_; lean_object* v___x_190_; uint8_t v___x_191_; 
v_val_145_ = lean_ctor_get(v___x_143_, 0);
lean_inc(v_val_145_);
lean_dec_ref_known(v___x_143_, 1);
v___x_190_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue___closed__1));
v___x_191_ = lean_string_dec_eq(v_head_134_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
v___x_192_ = l_Lake_Hash_ofHex_x3f(v_head_134_);
lean_dec(v_head_134_);
if (lean_obj_tag(v___x_192_) == 0)
{
lean_object* v___x_193_; 
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
lean_dec(v_head_138_);
lean_dec(v_head_137_);
lean_dec(v_head_136_);
lean_dec(v_head_135_);
v___x_193_ = lean_box(0);
return v___x_193_;
}
else
{
v_hash_x3f_147_ = v___x_192_;
goto v___jp_146_;
}
}
else
{
lean_object* v___x_194_; 
lean_dec(v_head_134_);
v___x_194_ = lean_box(0);
v_hash_x3f_147_ = v___x_194_;
goto v___jp_146_;
}
v___jp_146_:
{
lean_object* v___x_148_; 
v___x_148_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_135_);
if (lean_obj_tag(v___x_148_) == 0)
{
lean_object* v___x_149_; 
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
lean_dec(v_head_138_);
lean_dec(v_head_137_);
lean_dec(v_head_136_);
v___x_149_ = lean_box(0);
return v___x_149_;
}
else
{
lean_object* v_val_150_; lean_object* v___x_151_; 
v_val_150_ = lean_ctor_get(v___x_148_, 0);
lean_inc(v_val_150_);
lean_dec_ref_known(v___x_148_, 1);
v___x_151_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_136_);
if (lean_obj_tag(v___x_151_) == 0)
{
lean_object* v___x_152_; 
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
lean_dec(v_head_138_);
lean_dec(v_head_137_);
v___x_152_ = lean_box(0);
return v___x_152_;
}
else
{
lean_object* v_val_153_; lean_object* v___x_154_; 
v_val_153_ = lean_ctor_get(v___x_151_, 0);
lean_inc(v_val_153_);
lean_dec_ref_known(v___x_151_, 1);
v___x_154_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_137_);
if (lean_obj_tag(v___x_154_) == 0)
{
lean_object* v___x_155_; 
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
lean_dec(v_head_138_);
v___x_155_ = lean_box(0);
return v___x_155_;
}
else
{
lean_object* v_val_156_; lean_object* v___x_157_; 
v_val_156_ = lean_ctor_get(v___x_154_, 0);
lean_inc(v_val_156_);
lean_dec_ref_known(v___x_154_, 1);
v___x_157_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_138_);
if (lean_obj_tag(v___x_157_) == 0)
{
lean_object* v___x_158_; 
lean_dec(v_val_156_);
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
lean_dec(v_head_139_);
v___x_158_ = lean_box(0);
return v___x_158_;
}
else
{
lean_object* v_val_159_; lean_object* v___x_160_; 
v_val_159_ = lean_ctor_get(v___x_157_, 0);
lean_inc(v_val_159_);
lean_dec_ref_known(v___x_157_, 1);
v___x_160_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_139_);
if (lean_obj_tag(v___x_160_) == 0)
{
lean_object* v___x_161_; 
lean_dec(v_val_159_);
lean_dec(v_val_156_);
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
lean_dec(v_head_140_);
v___x_161_ = lean_box(0);
return v___x_161_;
}
else
{
lean_object* v_val_162_; lean_object* v___x_163_; 
v_val_162_ = lean_ctor_get(v___x_160_, 0);
lean_inc(v_val_162_);
lean_dec_ref_known(v___x_160_, 1);
v___x_163_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_140_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v___x_164_; 
lean_dec(v_val_162_);
lean_dec(v_val_159_);
lean_dec(v_val_156_);
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
lean_dec(v_head_141_);
v___x_164_ = lean_box(0);
return v___x_164_;
}
else
{
lean_object* v_val_165_; lean_object* v___x_166_; 
v_val_165_ = lean_ctor_get(v___x_163_, 0);
lean_inc(v_val_165_);
lean_dec_ref_known(v___x_163_, 1);
v___x_166_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_141_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v___x_167_; 
lean_dec(v_val_165_);
lean_dec(v_val_162_);
lean_dec(v_val_159_);
lean_dec(v_val_156_);
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
lean_dec(v_head_142_);
v___x_167_ = lean_box(0);
return v___x_167_;
}
else
{
lean_object* v_val_168_; lean_object* v___x_169_; 
v_val_168_ = lean_ctor_get(v___x_166_, 0);
lean_inc(v_val_168_);
lean_dec_ref_known(v___x_166_, 1);
v___x_169_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___lam__0(v_head_142_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v___x_170_; 
lean_dec(v_val_168_);
lean_dec(v_val_165_);
lean_dec(v_val_162_);
lean_dec(v_val_159_);
lean_dec(v_val_156_);
lean_dec(v_val_153_);
lean_dec(v_val_150_);
lean_dec(v_hash_x3f_147_);
lean_dec(v_val_145_);
v___x_170_ = lean_box(0);
return v___x_170_;
}
else
{
lean_object* v_val_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_189_; 
v_val_171_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_189_ == 0)
{
v___x_173_ = v___x_169_;
v_isShared_174_ = v_isSharedCheck_189_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_val_171_);
lean_dec(v___x_169_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_189_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; uint64_t v___x_176_; uint64_t v___x_177_; uint64_t v___x_178_; uint64_t v___x_179_; uint64_t v___x_180_; uint64_t v___x_181_; uint64_t v___x_182_; uint64_t v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
v___x_175_ = lean_alloc_ctor(0, 0, 64);
v___x_176_ = lean_unbox_uint64(v_val_150_);
lean_dec(v_val_150_);
lean_ctor_set_uint64(v___x_175_, 0, v___x_176_);
v___x_177_ = lean_unbox_uint64(v_val_153_);
lean_dec(v_val_153_);
lean_ctor_set_uint64(v___x_175_, 8, v___x_177_);
v___x_178_ = lean_unbox_uint64(v_val_156_);
lean_dec(v_val_156_);
lean_ctor_set_uint64(v___x_175_, 16, v___x_178_);
v___x_179_ = lean_unbox_uint64(v_val_159_);
lean_dec(v_val_159_);
lean_ctor_set_uint64(v___x_175_, 24, v___x_179_);
v___x_180_ = lean_unbox_uint64(v_val_162_);
lean_dec(v_val_162_);
lean_ctor_set_uint64(v___x_175_, 32, v___x_180_);
v___x_181_ = lean_unbox_uint64(v_val_165_);
lean_dec(v_val_165_);
lean_ctor_set_uint64(v___x_175_, 40, v___x_181_);
v___x_182_ = lean_unbox_uint64(v_val_168_);
lean_dec(v_val_168_);
lean_ctor_set_uint64(v___x_175_, 48, v___x_182_);
v___x_183_ = lean_unbox_uint64(v_val_171_);
lean_dec(v_val_171_);
lean_ctor_set_uint64(v___x_175_, 56, v___x_183_);
v___x_184_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0));
v___x_185_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_185_, 0, v___x_175_);
lean_ctor_set(v___x_185_, 1, v_val_145_);
lean_ctor_set(v___x_185_, 2, v___x_184_);
lean_ctor_set(v___x_185_, 3, v_hash_x3f_147_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_185_);
v___x_187_ = v___x_173_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v___x_185_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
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
}
}
else
{
lean_object* v___x_195_; 
lean_dec_ref_known(v_tail_131_, 2);
lean_dec_ref_known(v_tail_130_, 2);
lean_dec_ref_known(v_tail_129_, 2);
lean_dec_ref_known(v_tail_128_, 2);
lean_dec_ref_known(v_tail_127_, 2);
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_195_ = lean_box(0);
return v___x_195_;
}
}
else
{
lean_object* v___x_196_; 
lean_dec_ref_known(v_tail_130_, 2);
lean_dec(v_tail_131_);
lean_dec_ref_known(v_tail_129_, 2);
lean_dec_ref_known(v_tail_128_, 2);
lean_dec_ref_known(v_tail_127_, 2);
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_196_ = lean_box(0);
return v___x_196_;
}
}
else
{
lean_object* v___x_197_; 
lean_dec_ref_known(v_tail_129_, 2);
lean_dec(v_tail_130_);
lean_dec_ref_known(v_tail_128_, 2);
lean_dec_ref_known(v_tail_127_, 2);
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_197_ = lean_box(0);
return v___x_197_;
}
}
else
{
lean_object* v___x_198_; 
lean_dec_ref_known(v_tail_128_, 2);
lean_dec(v_tail_129_);
lean_dec_ref_known(v_tail_127_, 2);
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_198_ = lean_box(0);
return v___x_198_;
}
}
else
{
lean_object* v___x_199_; 
lean_dec(v_tail_128_);
lean_dec_ref_known(v_tail_127_, 2);
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_199_ = lean_box(0);
return v___x_199_;
}
}
else
{
lean_object* v___x_200_; 
lean_dec_ref_known(v_tail_126_, 2);
lean_dec(v_tail_127_);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_200_ = lean_box(0);
return v___x_200_;
}
}
else
{
lean_object* v___x_201_; 
lean_dec(v_tail_126_);
lean_dec_ref_known(v_tail_125_, 2);
lean_dec_ref_known(v_tail_124_, 2);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_201_ = lean_box(0);
return v___x_201_;
}
}
else
{
lean_object* v___x_202_; 
lean_dec_ref_known(v_tail_124_, 2);
lean_dec(v_tail_125_);
lean_dec_ref_known(v_tail_123_, 2);
lean_dec_ref_known(v___x_122_, 2);
v___x_202_ = lean_box(0);
return v___x_202_;
}
}
else
{
lean_object* v___x_203_; 
lean_dec_ref_known(v_tail_123_, 2);
lean_dec(v_tail_124_);
lean_dec_ref_known(v___x_122_, 2);
v___x_203_ = lean_box(0);
return v___x_203_;
}
}
else
{
lean_object* v___x_204_; 
lean_dec_ref_known(v___x_122_, 2);
lean_dec(v_tail_123_);
v___x_204_ = lean_box(0);
return v___x_204_;
}
}
else
{
lean_object* v___x_205_; 
lean_dec(v___x_122_);
v___x_205_ = lean_box(0);
return v___x_205_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___boxed(lean_object* v_v_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f(v_v_206_);
lean_dec_ref(v_v_206_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg(lean_object* v_a_208_, lean_object* v_x_209_){
_start:
{
if (lean_obj_tag(v_x_209_) == 0)
{
lean_object* v___x_210_; 
v___x_210_ = lean_box(0);
return v___x_210_;
}
else
{
lean_object* v_key_211_; lean_object* v_value_212_; lean_object* v_tail_213_; uint8_t v___x_214_; 
v_key_211_ = lean_ctor_get(v_x_209_, 0);
v_value_212_ = lean_ctor_get(v_x_209_, 1);
v_tail_213_ = lean_ctor_get(v_x_209_, 2);
v___x_214_ = lean_string_dec_eq(v_key_211_, v_a_208_);
if (v___x_214_ == 0)
{
v_x_209_ = v_tail_213_;
goto _start;
}
else
{
lean_object* v___x_216_; 
lean_inc(v_value_212_);
v___x_216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_216_, 0, v_value_212_);
return v___x_216_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg___boxed(lean_object* v_a_217_, lean_object* v_x_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg(v_a_217_, v_x_218_);
lean_dec(v_x_218_);
lean_dec_ref(v_a_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg(lean_object* v_m_220_, lean_object* v_a_221_){
_start:
{
lean_object* v_buckets_222_; lean_object* v___x_223_; uint64_t v___x_224_; uint64_t v___x_225_; uint64_t v___x_226_; uint64_t v_fold_227_; uint64_t v___x_228_; uint64_t v___x_229_; uint64_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; size_t v___x_234_; size_t v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v_buckets_222_ = lean_ctor_get(v_m_220_, 1);
v___x_223_ = lean_array_get_size(v_buckets_222_);
v___x_224_ = l_System_instHashableFilePath_hash(v_a_221_);
v___x_225_ = 32ULL;
v___x_226_ = lean_uint64_shift_right(v___x_224_, v___x_225_);
v_fold_227_ = lean_uint64_xor(v___x_224_, v___x_226_);
v___x_228_ = 16ULL;
v___x_229_ = lean_uint64_shift_right(v_fold_227_, v___x_228_);
v___x_230_ = lean_uint64_xor(v_fold_227_, v___x_229_);
v___x_231_ = lean_uint64_to_usize(v___x_230_);
v___x_232_ = lean_usize_of_nat(v___x_223_);
v___x_233_ = ((size_t)1ULL);
v___x_234_ = lean_usize_sub(v___x_232_, v___x_233_);
v___x_235_ = lean_usize_land(v___x_231_, v___x_234_);
v___x_236_ = lean_array_uget_borrowed(v_buckets_222_, v___x_235_);
v___x_237_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg(v_a_221_, v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg___boxed(lean_object* v_m_238_, lean_object* v_a_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg(v_m_238_, v_a_239_);
lean_dec_ref(v_a_239_);
lean_dec_ref(v_m_238_);
return v_res_240_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready(lean_object* v_c_241_){
_start:
{
lean_object* v_file_243_; lean_object* v_view_244_; lean_object* v___x_245_; 
v_file_243_ = lean_ctor_get(v_c_241_, 0);
v_view_244_ = lean_ctor_get(v_c_241_, 1);
v___x_245_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg(v_view_244_, v_file_243_);
if (lean_obj_tag(v___x_245_) == 1)
{
lean_object* v_val_246_; uint8_t v___x_247_; 
v_val_246_ = lean_ctor_get(v___x_245_, 0);
lean_inc(v_val_246_);
lean_dec_ref_known(v___x_245_, 1);
v___x_247_ = lean_io_get_task_state(v_val_246_);
lean_dec(v_val_246_);
if (v___x_247_ == 2)
{
uint8_t v___x_248_; 
v___x_248_ = 1;
return v___x_248_;
}
else
{
uint8_t v___x_249_; 
v___x_249_ = 0;
return v___x_249_;
}
}
else
{
uint8_t v___x_250_; 
lean_dec(v___x_245_);
v___x_250_ = 1;
return v___x_250_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready___boxed(lean_object* v_c_251_, lean_object* v_a_252_){
_start:
{
uint8_t v_res_253_; lean_object* v_r_254_; 
v_res_253_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready(v_c_251_);
lean_dec_ref(v_c_251_);
v_r_254_ = lean_box(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0(lean_object* v_00_u03b2_255_, lean_object* v_m_256_, lean_object* v_a_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___redArg(v_m_256_, v_a_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0___boxed(lean_object* v_00_u03b2_259_, lean_object* v_m_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0(v_00_u03b2_259_, v_m_260_, v_a_261_);
lean_dec_ref(v_a_261_);
lean_dec_ref(v_m_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0(lean_object* v_00_u03b2_263_, lean_object* v_a_264_, lean_object* v_x_265_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___redArg(v_a_264_, v_x_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0___boxed(lean_object* v_00_u03b2_267_, lean_object* v_a_268_, lean_object* v_x_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready_spec__0_spec__0(v_00_u03b2_267_, v_a_268_, v_x_269_);
lean_dec(v_x_269_);
lean_dec_ref(v_a_268_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f(lean_object* v_m_271_, lean_object* v_key_272_){
_start:
{
lean_object* v_carry_274_; lean_object* v___x_275_; 
v_carry_274_ = lean_ctor_get(v_m_271_, 2);
v___x_275_ = lean_st_ref_get(v_carry_274_);
if (lean_obj_tag(v___x_275_) == 1)
{
lean_object* v_val_276_; uint8_t v___x_277_; uint8_t v_consult_280_; 
v_val_276_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_val_276_);
lean_dec_ref_known(v___x_275_, 1);
v___x_277_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready(v_val_276_);
v_consult_280_ = lean_ctor_get_uint8(v_val_276_, sizeof(void*)*2);
if (v_consult_280_ == 0)
{
lean_dec(v_val_276_);
lean_dec_ref(v_key_272_);
goto v___jp_278_;
}
else
{
if (v___x_277_ == 0)
{
lean_dec(v_val_276_);
lean_dec_ref(v_key_272_);
goto v___jp_278_;
}
else
{
lean_object* v_file_281_; lean_object* v_view_282_; lean_object* v___x_283_; 
v_file_281_ = lean_ctor_get(v_val_276_, 0);
lean_inc_ref(v_file_281_);
v_view_282_ = lean_ctor_get(v_val_276_, 1);
lean_inc_ref(v_view_282_);
lean_dec(v_val_276_);
v___x_283_ = l_Lake_StampView_find_x3f(v_view_282_, v_file_281_, v_key_272_);
lean_dec_ref(v_file_281_);
lean_dec_ref(v_view_282_);
if (lean_obj_tag(v___x_283_) == 0)
{
lean_object* v___x_284_; 
v___x_284_ = lean_box(0);
return v___x_284_;
}
else
{
lean_object* v_val_285_; lean_object* v___x_286_; 
v_val_285_ = lean_ctor_get(v___x_283_, 0);
lean_inc(v_val_285_);
lean_dec_ref_known(v___x_283_, 1);
v___x_286_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f(v_val_285_);
lean_dec(v_val_285_);
return v___x_286_;
}
}
}
v___jp_278_:
{
lean_object* v___x_279_; 
v___x_279_ = lean_box(0);
return v___x_279_;
}
}
else
{
lean_object* v___x_287_; 
lean_dec(v___x_275_);
lean_dec_ref(v_key_272_);
v___x_287_ = lean_box(0);
return v___x_287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f___boxed(lean_object* v_m_288_, lean_object* v_key_289_, lean_object* v_a_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f(v_m_288_, v_key_289_);
lean_dec_ref(v_m_288_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8___redArg(lean_object* v_x_292_, lean_object* v_x_293_, lean_object* v_x_294_, lean_object* v_x_295_){
_start:
{
lean_object* v_ks_296_; lean_object* v_vs_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_321_; 
v_ks_296_ = lean_ctor_get(v_x_292_, 0);
v_vs_297_ = lean_ctor_get(v_x_292_, 1);
v_isSharedCheck_321_ = !lean_is_exclusive(v_x_292_);
if (v_isSharedCheck_321_ == 0)
{
v___x_299_ = v_x_292_;
v_isShared_300_ = v_isSharedCheck_321_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_vs_297_);
lean_inc(v_ks_296_);
lean_dec(v_x_292_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_321_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_301_; uint8_t v___x_302_; 
v___x_301_ = lean_array_get_size(v_ks_296_);
v___x_302_ = lean_nat_dec_lt(v_x_293_, v___x_301_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_306_; 
lean_dec(v_x_293_);
v___x_303_ = lean_array_push(v_ks_296_, v_x_294_);
v___x_304_ = lean_array_push(v_vs_297_, v_x_295_);
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 1, v___x_304_);
lean_ctor_set(v___x_299_, 0, v___x_303_);
v___x_306_ = v___x_299_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v___x_303_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v___x_304_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
else
{
lean_object* v_k_x27_308_; uint8_t v___x_309_; 
v_k_x27_308_ = lean_array_fget_borrowed(v_ks_296_, v_x_293_);
v___x_309_ = lean_string_dec_eq(v_x_294_, v_k_x27_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_311_; 
if (v_isShared_300_ == 0)
{
v___x_311_ = v___x_299_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_ks_296_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v_vs_297_);
v___x_311_ = v_reuseFailAlloc_315_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = lean_unsigned_to_nat(1u);
v___x_313_ = lean_nat_add(v_x_293_, v___x_312_);
lean_dec(v_x_293_);
v_x_292_ = v___x_311_;
v_x_293_ = v___x_313_;
goto _start;
}
}
else
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_319_; 
v___x_316_ = lean_array_fset(v_ks_296_, v_x_293_, v_x_294_);
v___x_317_ = lean_array_fset(v_vs_297_, v_x_293_, v_x_295_);
lean_dec(v_x_293_);
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 1, v___x_317_);
lean_ctor_set(v___x_299_, 0, v___x_316_);
v___x_319_ = v___x_299_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v___x_316_);
lean_ctor_set(v_reuseFailAlloc_320_, 1, v___x_317_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7___redArg(lean_object* v_n_322_, lean_object* v_k_323_, lean_object* v_v_324_){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8___redArg(v_n_322_, v___x_325_, v_k_323_, v_v_324_);
return v___x_326_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(lean_object* v_x_328_, size_t v_x_329_, size_t v_x_330_, lean_object* v_x_331_, lean_object* v_x_332_){
_start:
{
if (lean_obj_tag(v_x_328_) == 0)
{
lean_object* v_es_333_; size_t v___x_334_; size_t v___x_335_; lean_object* v_j_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v_es_333_ = lean_ctor_get(v_x_328_, 0);
v___x_334_ = ((size_t)31ULL);
v___x_335_ = lean_usize_land(v_x_329_, v___x_334_);
v_j_336_ = lean_usize_to_nat(v___x_335_);
v___x_337_ = lean_array_get_size(v_es_333_);
v___x_338_ = lean_nat_dec_lt(v_j_336_, v___x_337_);
if (v___x_338_ == 0)
{
lean_dec(v_j_336_);
lean_dec(v_x_332_);
lean_dec_ref(v_x_331_);
return v_x_328_;
}
else
{
lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_377_; 
lean_inc_ref(v_es_333_);
v_isSharedCheck_377_ = !lean_is_exclusive(v_x_328_);
if (v_isSharedCheck_377_ == 0)
{
lean_object* v_unused_378_; 
v_unused_378_ = lean_ctor_get(v_x_328_, 0);
lean_dec(v_unused_378_);
v___x_340_ = v_x_328_;
v_isShared_341_ = v_isSharedCheck_377_;
goto v_resetjp_339_;
}
else
{
lean_dec(v_x_328_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_377_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v_v_342_; lean_object* v___x_343_; lean_object* v_xs_x27_344_; lean_object* v___y_346_; 
v_v_342_ = lean_array_fget(v_es_333_, v_j_336_);
v___x_343_ = lean_box(0);
v_xs_x27_344_ = lean_array_fset(v_es_333_, v_j_336_, v___x_343_);
switch(lean_obj_tag(v_v_342_))
{
case 0:
{
lean_object* v_key_351_; lean_object* v_val_352_; lean_object* v___x_354_; uint8_t v_isShared_355_; uint8_t v_isSharedCheck_362_; 
v_key_351_ = lean_ctor_get(v_v_342_, 0);
v_val_352_ = lean_ctor_get(v_v_342_, 1);
v_isSharedCheck_362_ = !lean_is_exclusive(v_v_342_);
if (v_isSharedCheck_362_ == 0)
{
v___x_354_ = v_v_342_;
v_isShared_355_ = v_isSharedCheck_362_;
goto v_resetjp_353_;
}
else
{
lean_inc(v_val_352_);
lean_inc(v_key_351_);
lean_dec(v_v_342_);
v___x_354_ = lean_box(0);
v_isShared_355_ = v_isSharedCheck_362_;
goto v_resetjp_353_;
}
v_resetjp_353_:
{
uint8_t v___x_356_; 
v___x_356_ = lean_string_dec_eq(v_x_331_, v_key_351_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; 
lean_del_object(v___x_354_);
v___x_357_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_351_, v_val_352_, v_x_331_, v_x_332_);
v___x_358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
v___y_346_ = v___x_358_;
goto v___jp_345_;
}
else
{
lean_object* v___x_360_; 
lean_dec(v_val_352_);
lean_dec(v_key_351_);
if (v_isShared_355_ == 0)
{
lean_ctor_set(v___x_354_, 1, v_x_332_);
lean_ctor_set(v___x_354_, 0, v_x_331_);
v___x_360_ = v___x_354_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v_x_331_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_x_332_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
v___y_346_ = v___x_360_;
goto v___jp_345_;
}
}
}
}
case 1:
{
lean_object* v_node_363_; lean_object* v___x_365_; uint8_t v_isShared_366_; uint8_t v_isSharedCheck_375_; 
v_node_363_ = lean_ctor_get(v_v_342_, 0);
v_isSharedCheck_375_ = !lean_is_exclusive(v_v_342_);
if (v_isSharedCheck_375_ == 0)
{
v___x_365_ = v_v_342_;
v_isShared_366_ = v_isSharedCheck_375_;
goto v_resetjp_364_;
}
else
{
lean_inc(v_node_363_);
lean_dec(v_v_342_);
v___x_365_ = lean_box(0);
v_isShared_366_ = v_isSharedCheck_375_;
goto v_resetjp_364_;
}
v_resetjp_364_:
{
size_t v___x_367_; size_t v___x_368_; size_t v___x_369_; size_t v___x_370_; lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_367_ = ((size_t)5ULL);
v___x_368_ = lean_usize_shift_right(v_x_329_, v___x_367_);
v___x_369_ = ((size_t)1ULL);
v___x_370_ = lean_usize_add(v_x_330_, v___x_369_);
v___x_371_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(v_node_363_, v___x_368_, v___x_370_, v_x_331_, v_x_332_);
if (v_isShared_366_ == 0)
{
lean_ctor_set(v___x_365_, 0, v___x_371_);
v___x_373_ = v___x_365_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_371_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
v___y_346_ = v___x_373_;
goto v___jp_345_;
}
}
}
default: 
{
lean_object* v___x_376_; 
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v_x_331_);
lean_ctor_set(v___x_376_, 1, v_x_332_);
v___y_346_ = v___x_376_;
goto v___jp_345_;
}
}
v___jp_345_:
{
lean_object* v___x_347_; lean_object* v___x_349_; 
v___x_347_ = lean_array_fset(v_xs_x27_344_, v_j_336_, v___y_346_);
lean_dec(v_j_336_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 0, v___x_347_);
v___x_349_ = v___x_340_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v___x_347_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
}
}
}
else
{
lean_object* v_ks_379_; lean_object* v_vs_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_398_; 
v_ks_379_ = lean_ctor_get(v_x_328_, 0);
v_vs_380_ = lean_ctor_get(v_x_328_, 1);
v_isSharedCheck_398_ = !lean_is_exclusive(v_x_328_);
if (v_isSharedCheck_398_ == 0)
{
v___x_382_ = v_x_328_;
v_isShared_383_ = v_isSharedCheck_398_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_vs_380_);
lean_inc(v_ks_379_);
lean_dec(v_x_328_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_398_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_385_; 
if (v_isShared_383_ == 0)
{
v___x_385_ = v___x_382_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_ks_379_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_vs_380_);
v___x_385_ = v_reuseFailAlloc_397_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
lean_object* v_newNode_386_; size_t v___x_387_; uint8_t v___x_388_; 
v_newNode_386_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7___redArg(v___x_385_, v_x_331_, v_x_332_);
v___x_387_ = ((size_t)7ULL);
v___x_388_ = lean_usize_dec_le(v___x_387_, v_x_330_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_386_);
v___x_390_ = lean_unsigned_to_nat(4u);
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_390_);
lean_dec(v___x_389_);
if (v___x_391_ == 0)
{
lean_object* v_ks_392_; lean_object* v_vs_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v_ks_392_ = lean_ctor_get(v_newNode_386_, 0);
lean_inc_ref(v_ks_392_);
v_vs_393_ = lean_ctor_get(v_newNode_386_, 1);
lean_inc_ref(v_vs_393_);
lean_dec_ref(v_newNode_386_);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___closed__0);
v___x_396_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg(v_x_330_, v_ks_392_, v_vs_393_, v___x_394_, v___x_395_);
lean_dec_ref(v_vs_393_);
lean_dec_ref(v_ks_392_);
return v___x_396_;
}
else
{
return v_newNode_386_;
}
}
else
{
return v_newNode_386_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg(size_t v_depth_399_, lean_object* v_keys_400_, lean_object* v_vals_401_, lean_object* v_i_402_, lean_object* v_entries_403_){
_start:
{
lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_404_ = lean_array_get_size(v_keys_400_);
v___x_405_ = lean_nat_dec_lt(v_i_402_, v___x_404_);
if (v___x_405_ == 0)
{
lean_dec(v_i_402_);
return v_entries_403_;
}
else
{
lean_object* v_k_406_; lean_object* v_v_407_; uint64_t v___x_408_; size_t v_h_409_; size_t v___x_410_; lean_object* v___x_411_; size_t v___x_412_; size_t v___x_413_; size_t v___x_414_; size_t v_h_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v_k_406_ = lean_array_fget_borrowed(v_keys_400_, v_i_402_);
v_v_407_ = lean_array_fget_borrowed(v_vals_401_, v_i_402_);
v___x_408_ = lean_string_hash(v_k_406_);
v_h_409_ = lean_uint64_to_usize(v___x_408_);
v___x_410_ = ((size_t)5ULL);
v___x_411_ = lean_unsigned_to_nat(1u);
v___x_412_ = ((size_t)1ULL);
v___x_413_ = lean_usize_sub(v_depth_399_, v___x_412_);
v___x_414_ = lean_usize_mul(v___x_410_, v___x_413_);
v_h_415_ = lean_usize_shift_right(v_h_409_, v___x_414_);
v___x_416_ = lean_nat_add(v_i_402_, v___x_411_);
lean_dec(v_i_402_);
lean_inc(v_v_407_);
lean_inc(v_k_406_);
v___x_417_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(v_entries_403_, v_h_415_, v_depth_399_, v_k_406_, v_v_407_);
v_i_402_ = v___x_416_;
v_entries_403_ = v___x_417_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg___boxed(lean_object* v_depth_419_, lean_object* v_keys_420_, lean_object* v_vals_421_, lean_object* v_i_422_, lean_object* v_entries_423_){
_start:
{
size_t v_depth_boxed_424_; lean_object* v_res_425_; 
v_depth_boxed_424_ = lean_unbox_usize(v_depth_419_);
lean_dec(v_depth_419_);
v_res_425_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg(v_depth_boxed_424_, v_keys_420_, v_vals_421_, v_i_422_, v_entries_423_);
lean_dec_ref(v_vals_421_);
lean_dec_ref(v_keys_420_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg___boxed(lean_object* v_x_426_, lean_object* v_x_427_, lean_object* v_x_428_, lean_object* v_x_429_, lean_object* v_x_430_){
_start:
{
size_t v_x_1861__boxed_431_; size_t v_x_1862__boxed_432_; lean_object* v_res_433_; 
v_x_1861__boxed_431_ = lean_unbox_usize(v_x_427_);
lean_dec(v_x_427_);
v_x_1862__boxed_432_ = lean_unbox_usize(v_x_428_);
lean_dec(v_x_428_);
v_res_433_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(v_x_426_, v_x_1861__boxed_431_, v_x_1862__boxed_432_, v_x_429_, v_x_430_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(lean_object* v_x_434_, lean_object* v_x_435_, lean_object* v_x_436_){
_start:
{
uint64_t v___x_437_; size_t v___x_438_; size_t v___x_439_; lean_object* v___x_440_; 
v___x_437_ = lean_string_hash(v_x_435_);
v___x_438_ = lean_uint64_to_usize(v___x_437_);
v___x_439_ = ((size_t)1ULL);
v___x_440_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(v_x_434_, v___x_438_, v___x_439_, v_x_435_, v_x_436_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_441_, lean_object* v_vals_442_, lean_object* v_i_443_, lean_object* v_k_444_){
_start:
{
lean_object* v___x_445_; uint8_t v___x_446_; 
v___x_445_ = lean_array_get_size(v_keys_441_);
v___x_446_ = lean_nat_dec_lt(v_i_443_, v___x_445_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; 
lean_dec(v_i_443_);
v___x_447_ = lean_box(0);
return v___x_447_;
}
else
{
lean_object* v_k_x27_448_; uint8_t v___x_449_; 
v_k_x27_448_ = lean_array_fget_borrowed(v_keys_441_, v_i_443_);
v___x_449_ = lean_string_dec_eq(v_k_444_, v_k_x27_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_450_ = lean_unsigned_to_nat(1u);
v___x_451_ = lean_nat_add(v_i_443_, v___x_450_);
lean_dec(v_i_443_);
v_i_443_ = v___x_451_;
goto _start;
}
else
{
lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_453_ = lean_array_fget_borrowed(v_vals_442_, v_i_443_);
lean_dec(v_i_443_);
lean_inc(v___x_453_);
v___x_454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
return v___x_454_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_455_, lean_object* v_vals_456_, lean_object* v_i_457_, lean_object* v_k_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_455_, v_vals_456_, v_i_457_, v_k_458_);
lean_dec_ref(v_k_458_);
lean_dec_ref(v_vals_456_);
lean_dec_ref(v_keys_455_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg(lean_object* v_x_460_, size_t v_x_461_, lean_object* v_x_462_){
_start:
{
if (lean_obj_tag(v_x_460_) == 0)
{
lean_object* v_es_463_; lean_object* v___x_464_; size_t v___x_465_; size_t v___x_466_; lean_object* v_j_467_; lean_object* v___x_468_; 
v_es_463_ = lean_ctor_get(v_x_460_, 0);
v___x_464_ = lean_box(2);
v___x_465_ = ((size_t)31ULL);
v___x_466_ = lean_usize_land(v_x_461_, v___x_465_);
v_j_467_ = lean_usize_to_nat(v___x_466_);
v___x_468_ = lean_array_get_borrowed(v___x_464_, v_es_463_, v_j_467_);
lean_dec(v_j_467_);
switch(lean_obj_tag(v___x_468_))
{
case 0:
{
lean_object* v_key_469_; lean_object* v_val_470_; uint8_t v___x_471_; 
v_key_469_ = lean_ctor_get(v___x_468_, 0);
v_val_470_ = lean_ctor_get(v___x_468_, 1);
v___x_471_ = lean_string_dec_eq(v_x_462_, v_key_469_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; 
v___x_472_ = lean_box(0);
return v___x_472_;
}
else
{
lean_object* v___x_473_; 
lean_inc(v_val_470_);
v___x_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_473_, 0, v_val_470_);
return v___x_473_;
}
}
case 1:
{
lean_object* v_node_474_; size_t v___x_475_; size_t v___x_476_; 
v_node_474_ = lean_ctor_get(v___x_468_, 0);
v___x_475_ = ((size_t)5ULL);
v___x_476_ = lean_usize_shift_right(v_x_461_, v___x_475_);
v_x_460_ = v_node_474_;
v_x_461_ = v___x_476_;
goto _start;
}
default: 
{
lean_object* v___x_478_; 
v___x_478_ = lean_box(0);
return v___x_478_;
}
}
}
else
{
lean_object* v_ks_479_; lean_object* v_vs_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v_ks_479_ = lean_ctor_get(v_x_460_, 0);
v_vs_480_ = lean_ctor_get(v_x_460_, 1);
v___x_481_ = lean_unsigned_to_nat(0u);
v___x_482_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg(v_ks_479_, v_vs_480_, v___x_481_, v_x_462_);
return v___x_482_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_483_, lean_object* v_x_484_, lean_object* v_x_485_){
_start:
{
size_t v_x_2045__boxed_486_; lean_object* v_res_487_; 
v_x_2045__boxed_486_ = lean_unbox_usize(v_x_484_);
lean_dec(v_x_484_);
v_res_487_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg(v_x_483_, v_x_2045__boxed_486_, v_x_485_);
lean_dec_ref(v_x_485_);
lean_dec_ref(v_x_483_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(lean_object* v_x_488_, lean_object* v_x_489_){
_start:
{
uint64_t v___x_490_; size_t v___x_491_; lean_object* v___x_492_; 
v___x_490_ = lean_string_hash(v_x_489_);
v___x_491_ = lean_uint64_to_usize(v___x_490_);
v___x_492_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg(v_x_488_, v___x_491_, v_x_489_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg___boxed(lean_object* v_x_493_, lean_object* v_x_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v_x_493_, v_x_494_);
lean_dec_ref(v_x_494_);
lean_dec_ref(v_x_493_);
return v_res_495_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg(lean_object* v_keys_496_, lean_object* v_i_497_, lean_object* v_k_498_){
_start:
{
lean_object* v___x_499_; uint8_t v___x_500_; 
v___x_499_ = lean_array_get_size(v_keys_496_);
v___x_500_ = lean_nat_dec_lt(v_i_497_, v___x_499_);
if (v___x_500_ == 0)
{
lean_dec(v_i_497_);
return v___x_500_;
}
else
{
lean_object* v_k_x27_501_; uint8_t v___x_502_; 
v_k_x27_501_ = lean_array_fget_borrowed(v_keys_496_, v_i_497_);
v___x_502_ = lean_string_dec_eq(v_k_498_, v_k_x27_501_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_503_ = lean_unsigned_to_nat(1u);
v___x_504_ = lean_nat_add(v_i_497_, v___x_503_);
lean_dec(v_i_497_);
v_i_497_ = v___x_504_;
goto _start;
}
else
{
lean_dec(v_i_497_);
return v___x_500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_keys_506_, lean_object* v_i_507_, lean_object* v_k_508_){
_start:
{
uint8_t v_res_509_; lean_object* v_r_510_; 
v_res_509_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg(v_keys_506_, v_i_507_, v_k_508_);
lean_dec_ref(v_k_508_);
lean_dec_ref(v_keys_506_);
v_r_510_ = lean_box(v_res_509_);
return v_r_510_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg(lean_object* v_x_511_, size_t v_x_512_, lean_object* v_x_513_){
_start:
{
if (lean_obj_tag(v_x_511_) == 0)
{
lean_object* v_es_514_; lean_object* v___x_515_; size_t v___x_516_; size_t v___x_517_; lean_object* v_j_518_; lean_object* v___x_519_; 
v_es_514_ = lean_ctor_get(v_x_511_, 0);
v___x_515_ = lean_box(2);
v___x_516_ = ((size_t)31ULL);
v___x_517_ = lean_usize_land(v_x_512_, v___x_516_);
v_j_518_ = lean_usize_to_nat(v___x_517_);
v___x_519_ = lean_array_get_borrowed(v___x_515_, v_es_514_, v_j_518_);
lean_dec(v_j_518_);
switch(lean_obj_tag(v___x_519_))
{
case 0:
{
lean_object* v_key_520_; uint8_t v___x_521_; 
v_key_520_ = lean_ctor_get(v___x_519_, 0);
v___x_521_ = lean_string_dec_eq(v_x_513_, v_key_520_);
return v___x_521_;
}
case 1:
{
lean_object* v_node_522_; size_t v___x_523_; size_t v___x_524_; 
v_node_522_ = lean_ctor_get(v___x_519_, 0);
v___x_523_ = ((size_t)5ULL);
v___x_524_ = lean_usize_shift_right(v_x_512_, v___x_523_);
v_x_511_ = v_node_522_;
v_x_512_ = v___x_524_;
goto _start;
}
default: 
{
uint8_t v___x_526_; 
v___x_526_ = 0;
return v___x_526_;
}
}
}
else
{
lean_object* v_ks_527_; lean_object* v___x_528_; uint8_t v___x_529_; 
v_ks_527_ = lean_ctor_get(v_x_511_, 0);
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg(v_ks_527_, v___x_528_, v_x_513_);
return v___x_529_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_x_530_, lean_object* v_x_531_, lean_object* v_x_532_){
_start:
{
size_t v_x_2116__boxed_533_; uint8_t v_res_534_; lean_object* v_r_535_; 
v_x_2116__boxed_533_ = lean_unbox_usize(v_x_531_);
lean_dec(v_x_531_);
v_res_534_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg(v_x_530_, v_x_2116__boxed_533_, v_x_532_);
lean_dec_ref(v_x_532_);
lean_dec_ref(v_x_530_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg(lean_object* v_x_536_, lean_object* v_x_537_){
_start:
{
uint64_t v___x_538_; size_t v___x_539_; uint8_t v___x_540_; 
v___x_538_ = lean_string_hash(v_x_537_);
v___x_539_ = lean_uint64_to_usize(v___x_538_);
v___x_540_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg(v_x_536_, v___x_539_, v_x_537_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg___boxed(lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
uint8_t v_res_543_; lean_object* v_r_544_; 
v_res_543_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg(v_x_541_, v_x_542_);
lean_dec_ref(v_x_542_);
lean_dec_ref(v_x_541_);
v_r_544_ = lean_box(v_res_543_);
return v_r_544_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f(lean_object* v_m_545_, lean_object* v_path_546_){
_start:
{
lean_object* v_digests_550_; lean_object* v_carried_551_; lean_object* v___y_553_; uint8_t v_fst_554_; lean_object* v_snd_555_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v_val_564_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v_carried_x3f_578_; 
v_digests_550_ = lean_ctor_get(v_m_545_, 0);
v_carried_551_ = lean_ctor_get(v_m_545_, 4);
v___x_575_ = lean_st_ref_get(v_digests_550_);
v___x_576_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v___x_575_, v_path_546_);
lean_dec(v___x_575_);
if (lean_obj_tag(v___x_576_) == 0)
{
lean_object* v___x_581_; 
lean_inc_ref(v_path_546_);
v___x_581_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_carriedDigest_x3f(v_m_545_, v_path_546_);
v_carried_x3f_578_ = v___x_581_;
goto v___jp_577_;
}
else
{
lean_object* v___x_582_; 
v___x_582_ = lean_box(0);
v_carried_x3f_578_ = v___x_582_;
goto v___jp_577_;
}
v___jp_548_:
{
lean_object* v___x_549_; 
v___x_549_ = lean_box(0);
return v___x_549_;
}
v___jp_552_:
{
lean_object* v___x_556_; 
v___x_556_ = lean_st_ref_put(v_digests_550_, v_snd_555_);
if (v_fst_554_ == 0)
{
return v___y_553_;
}
else
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_557_ = lean_st_ref_take(v_carried_551_);
v___x_558_ = lean_unsigned_to_nat(1u);
v___x_559_ = lean_nat_add(v___x_557_, v___x_558_);
lean_dec(v___x_557_);
v___x_560_ = lean_st_ref_put(v_carried_551_, v___x_559_);
return v___y_553_;
}
}
v___jp_561_:
{
lean_object* v___x_565_; 
v___x_565_ = lean_usage_file_stamp(v_path_546_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; 
v_a_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_a_566_);
lean_dec_ref_known(v___x_565_, 1);
if (lean_obj_tag(v_a_566_) == 1)
{
lean_object* v_val_567_; lean_object* v_stamp_568_; uint8_t v___x_569_; 
v_val_567_ = lean_ctor_get(v_a_566_, 0);
lean_inc(v_val_567_);
lean_dec_ref_known(v_a_566_, 1);
v_stamp_568_ = lean_ctor_get(v_val_564_, 0);
v___x_569_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_val_567_, v_stamp_568_);
lean_dec(v_val_567_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
lean_dec_ref(v_val_564_);
lean_dec(v___y_563_);
lean_dec(v___y_562_);
lean_dec_ref(v_path_546_);
v___x_570_ = lean_box(0);
return v___x_570_;
}
else
{
if (lean_obj_tag(v___y_562_) == 0)
{
lean_dec_ref(v_val_564_);
lean_dec_ref(v_path_546_);
return v___y_563_;
}
else
{
lean_object* v___x_571_; uint8_t v___x_572_; 
lean_dec_ref_known(v___y_562_, 1);
v___x_571_ = lean_st_ref_take(v_digests_550_);
v___x_572_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg(v___x_571_, v_path_546_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; 
v___x_573_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(v___x_571_, v_path_546_, v_val_564_);
v___y_553_ = v___y_563_;
v_fst_554_ = v___x_569_;
v_snd_555_ = v___x_573_;
goto v___jp_552_;
}
else
{
uint8_t v___x_574_; 
lean_dec_ref(v_val_564_);
lean_dec_ref(v_path_546_);
v___x_574_ = 0;
v___y_553_ = v___y_563_;
v_fst_554_ = v___x_574_;
v_snd_555_ = v___x_571_;
goto v___jp_552_;
}
}
}
}
else
{
lean_dec(v_a_566_);
lean_dec_ref(v_val_564_);
lean_dec(v___y_563_);
lean_dec(v___y_562_);
lean_dec_ref(v_path_546_);
goto v___jp_548_;
}
}
else
{
lean_dec_ref_known(v___x_565_, 1);
lean_dec_ref(v_val_564_);
lean_dec(v___y_563_);
lean_dec(v___y_562_);
lean_dec_ref(v_path_546_);
goto v___jp_548_;
}
}
v___jp_577_:
{
if (lean_obj_tag(v___x_576_) == 0)
{
if (lean_obj_tag(v_carried_x3f_578_) == 1)
{
lean_object* v_val_579_; 
v_val_579_ = lean_ctor_get(v_carried_x3f_578_, 0);
lean_inc(v_val_579_);
lean_inc_ref(v_carried_x3f_578_);
v___y_562_ = v_carried_x3f_578_;
v___y_563_ = v_carried_x3f_578_;
v_val_564_ = v_val_579_;
goto v___jp_561_;
}
else
{
lean_dec(v_carried_x3f_578_);
lean_dec_ref(v_path_546_);
return v___x_576_;
}
}
else
{
lean_object* v_val_580_; 
v_val_580_ = lean_ctor_get(v___x_576_, 0);
lean_inc(v_val_580_);
v___y_562_ = v_carried_x3f_578_;
v___y_563_ = v___x_576_;
v_val_564_ = v_val_580_;
goto v___jp_561_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f___boxed(lean_object* v_m_583_, lean_object* v_path_584_, lean_object* v_a_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l_Lake_Usage_FileMemo_find_x3f(v_m_583_, v_path_584_);
lean_dec_ref(v_m_583_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0(lean_object* v_00_u03b2_587_, lean_object* v_x_588_, lean_object* v_x_589_){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v_x_588_, v_x_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___boxed(lean_object* v_00_u03b2_591_, lean_object* v_x_592_, lean_object* v_x_593_){
_start:
{
lean_object* v_res_594_; 
v_res_594_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0(v_00_u03b2_591_, v_x_592_, v_x_593_);
lean_dec_ref(v_x_593_);
lean_dec_ref(v_x_592_);
return v_res_594_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1(lean_object* v_00_u03b2_595_, lean_object* v_x_596_, lean_object* v_x_597_){
_start:
{
uint8_t v___x_598_; 
v___x_598_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___redArg(v_x_596_, v_x_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1___boxed(lean_object* v_00_u03b2_599_, lean_object* v_x_600_, lean_object* v_x_601_){
_start:
{
uint8_t v_res_602_; lean_object* v_r_603_; 
v_res_602_ = l_Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1(v_00_u03b2_599_, v_x_600_, v_x_601_);
lean_dec_ref(v_x_601_);
lean_dec_ref(v_x_600_);
v_r_603_ = lean_box(v_res_602_);
return v_r_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2(lean_object* v_00_u03b2_604_, lean_object* v_x_605_, lean_object* v_x_606_, lean_object* v_x_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(v_x_605_, v_x_606_, v_x_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0(lean_object* v_00_u03b2_609_, lean_object* v_x_610_, size_t v_x_611_, lean_object* v_x_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___redArg(v_x_610_, v_x_611_, v_x_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_614_, lean_object* v_x_615_, lean_object* v_x_616_, lean_object* v_x_617_){
_start:
{
size_t v_x_2261__boxed_618_; lean_object* v_res_619_; 
v_x_2261__boxed_618_ = lean_unbox_usize(v_x_616_);
lean_dec(v_x_616_);
v_res_619_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0(v_00_u03b2_614_, v_x_615_, v_x_2261__boxed_618_, v_x_617_);
lean_dec_ref(v_x_617_);
lean_dec_ref(v_x_615_);
return v_res_619_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2(lean_object* v_00_u03b2_620_, lean_object* v_x_621_, size_t v_x_622_, lean_object* v_x_623_){
_start:
{
uint8_t v___x_624_; 
v___x_624_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___redArg(v_x_621_, v_x_622_, v_x_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b2_625_, lean_object* v_x_626_, lean_object* v_x_627_, lean_object* v_x_628_){
_start:
{
size_t v_x_2272__boxed_629_; uint8_t v_res_630_; lean_object* v_r_631_; 
v_x_2272__boxed_629_ = lean_unbox_usize(v_x_627_);
lean_dec(v_x_627_);
v_res_630_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2(v_00_u03b2_625_, v_x_626_, v_x_2272__boxed_629_, v_x_628_);
lean_dec_ref(v_x_628_);
lean_dec_ref(v_x_626_);
v_r_631_ = lean_box(v_res_630_);
return v_r_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4(lean_object* v_00_u03b2_632_, lean_object* v_x_633_, size_t v_x_634_, size_t v_x_635_, lean_object* v_x_636_, lean_object* v_x_637_){
_start:
{
lean_object* v___x_638_; 
v___x_638_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___redArg(v_x_633_, v_x_634_, v_x_635_, v_x_636_, v_x_637_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4___boxed(lean_object* v_00_u03b2_639_, lean_object* v_x_640_, lean_object* v_x_641_, lean_object* v_x_642_, lean_object* v_x_643_, lean_object* v_x_644_){
_start:
{
size_t v_x_2283__boxed_645_; size_t v_x_2284__boxed_646_; lean_object* v_res_647_; 
v_x_2283__boxed_645_ = lean_unbox_usize(v_x_641_);
lean_dec(v_x_641_);
v_x_2284__boxed_646_ = lean_unbox_usize(v_x_642_);
lean_dec(v_x_642_);
v_res_647_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4(v_00_u03b2_639_, v_x_640_, v_x_2283__boxed_645_, v_x_2284__boxed_646_, v_x_643_, v_x_644_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_648_, lean_object* v_keys_649_, lean_object* v_vals_650_, lean_object* v_heq_651_, lean_object* v_i_652_, lean_object* v_k_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_649_, v_vals_650_, v_i_652_, v_k_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_655_, lean_object* v_keys_656_, lean_object* v_vals_657_, lean_object* v_heq_658_, lean_object* v_i_659_, lean_object* v_k_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0_spec__0_spec__1(v_00_u03b2_655_, v_keys_656_, v_vals_657_, v_heq_658_, v_i_659_, v_k_660_);
lean_dec_ref(v_k_660_);
lean_dec_ref(v_vals_657_);
lean_dec_ref(v_keys_656_);
return v_res_661_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_662_, lean_object* v_keys_663_, lean_object* v_vals_664_, lean_object* v_heq_665_, lean_object* v_i_666_, lean_object* v_k_667_){
_start:
{
uint8_t v___x_668_; 
v___x_668_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___redArg(v_keys_663_, v_i_666_, v_k_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b2_669_, lean_object* v_keys_670_, lean_object* v_vals_671_, lean_object* v_heq_672_, lean_object* v_i_673_, lean_object* v_k_674_){
_start:
{
uint8_t v_res_675_; lean_object* v_r_676_; 
v_res_675_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_Usage_FileMemo_find_x3f_spec__1_spec__2_spec__4(v_00_u03b2_669_, v_keys_670_, v_vals_671_, v_heq_672_, v_i_673_, v_k_674_);
lean_dec_ref(v_k_674_);
lean_dec_ref(v_vals_671_);
lean_dec_ref(v_keys_670_);
v_r_676_ = lean_box(v_res_675_);
return v_r_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7(lean_object* v_00_u03b2_677_, lean_object* v_n_678_, lean_object* v_k_679_, lean_object* v_v_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7___redArg(v_n_678_, v_k_679_, v_v_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8(lean_object* v_00_u03b2_682_, size_t v_depth_683_, lean_object* v_keys_684_, lean_object* v_vals_685_, lean_object* v_heq_686_, lean_object* v_i_687_, lean_object* v_entries_688_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___redArg(v_depth_683_, v_keys_684_, v_vals_685_, v_i_687_, v_entries_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8___boxed(lean_object* v_00_u03b2_690_, lean_object* v_depth_691_, lean_object* v_keys_692_, lean_object* v_vals_693_, lean_object* v_heq_694_, lean_object* v_i_695_, lean_object* v_entries_696_){
_start:
{
size_t v_depth_boxed_697_; lean_object* v_res_698_; 
v_depth_boxed_697_ = lean_unbox_usize(v_depth_691_);
lean_dec(v_depth_691_);
v_res_698_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__8(v_00_u03b2_690_, v_depth_boxed_697_, v_keys_692_, v_vals_693_, v_heq_694_, v_i_695_, v_entries_696_);
lean_dec_ref(v_vals_693_);
lean_dec_ref(v_keys_692_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8(lean_object* v_00_u03b2_699_, lean_object* v_x_700_, lean_object* v_x_701_, lean_object* v_x_702_, lean_object* v_x_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2_spec__4_spec__7_spec__8___redArg(v_x_700_, v_x_701_, v_x_702_, v_x_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg(uint64_t v_a_705_, lean_object* v_x_706_){
_start:
{
if (lean_obj_tag(v_x_706_) == 0)
{
lean_object* v___x_707_; 
v___x_707_ = lean_box(0);
return v___x_707_;
}
else
{
lean_object* v_key_708_; lean_object* v_value_709_; lean_object* v_tail_710_; uint64_t v___x_711_; uint8_t v___x_712_; 
v_key_708_ = lean_ctor_get(v_x_706_, 0);
v_value_709_ = lean_ctor_get(v_x_706_, 1);
v_tail_710_ = lean_ctor_get(v_x_706_, 2);
v___x_711_ = lean_unbox_uint64(v_key_708_);
v___x_712_ = lean_uint64_dec_eq(v___x_711_, v_a_705_);
if (v___x_712_ == 0)
{
v_x_706_ = v_tail_710_;
goto _start;
}
else
{
lean_object* v___x_714_; 
lean_inc(v_value_709_);
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v_value_709_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg___boxed(lean_object* v_a_715_, lean_object* v_x_716_){
_start:
{
uint64_t v_a_boxed_717_; lean_object* v_res_718_; 
v_a_boxed_717_ = lean_unbox_uint64(v_a_715_);
lean_dec_ref(v_a_715_);
v_res_718_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg(v_a_boxed_717_, v_x_716_);
lean_dec(v_x_716_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg(lean_object* v_m_719_, uint64_t v_a_720_){
_start:
{
lean_object* v_buckets_721_; lean_object* v___x_722_; uint64_t v___x_723_; uint64_t v___x_724_; uint64_t v_fold_725_; uint64_t v___x_726_; uint64_t v___x_727_; uint64_t v___x_728_; size_t v___x_729_; size_t v___x_730_; size_t v___x_731_; size_t v___x_732_; size_t v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; 
v_buckets_721_ = lean_ctor_get(v_m_719_, 1);
v___x_722_ = lean_array_get_size(v_buckets_721_);
v___x_723_ = 32ULL;
v___x_724_ = lean_uint64_shift_right(v_a_720_, v___x_723_);
v_fold_725_ = lean_uint64_xor(v_a_720_, v___x_724_);
v___x_726_ = 16ULL;
v___x_727_ = lean_uint64_shift_right(v_fold_725_, v___x_726_);
v___x_728_ = lean_uint64_xor(v_fold_725_, v___x_727_);
v___x_729_ = lean_uint64_to_usize(v___x_728_);
v___x_730_ = lean_usize_of_nat(v___x_722_);
v___x_731_ = ((size_t)1ULL);
v___x_732_ = lean_usize_sub(v___x_730_, v___x_731_);
v___x_733_ = lean_usize_land(v___x_729_, v___x_732_);
v___x_734_ = lean_array_uget_borrowed(v_buckets_721_, v___x_733_);
v___x_735_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg(v_a_720_, v___x_734_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg___boxed(lean_object* v_m_736_, lean_object* v_a_737_){
_start:
{
uint64_t v_a_boxed_738_; lean_object* v_res_739_; 
v_a_boxed_738_ = lean_unbox_uint64(v_a_737_);
lean_dec_ref(v_a_737_);
v_res_739_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg(v_m_736_, v_a_boxed_738_);
lean_dec_ref(v_m_736_);
return v_res_739_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg(uint64_t v_a_740_, lean_object* v_x_741_){
_start:
{
if (lean_obj_tag(v_x_741_) == 0)
{
uint8_t v___x_742_; 
v___x_742_ = 0;
return v___x_742_;
}
else
{
lean_object* v_key_743_; lean_object* v_tail_744_; uint64_t v___x_745_; uint8_t v___x_746_; 
v_key_743_ = lean_ctor_get(v_x_741_, 0);
v_tail_744_ = lean_ctor_get(v_x_741_, 2);
v___x_745_ = lean_unbox_uint64(v_key_743_);
v___x_746_ = lean_uint64_dec_eq(v___x_745_, v_a_740_);
if (v___x_746_ == 0)
{
v_x_741_ = v_tail_744_;
goto _start;
}
else
{
return v___x_746_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg___boxed(lean_object* v_a_748_, lean_object* v_x_749_){
_start:
{
uint64_t v_a_boxed_750_; uint8_t v_res_751_; lean_object* v_r_752_; 
v_a_boxed_750_ = lean_unbox_uint64(v_a_748_);
lean_dec_ref(v_a_748_);
v_res_751_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg(v_a_boxed_750_, v_x_749_);
lean_dec(v_x_749_);
v_r_752_ = lean_box(v_res_751_);
return v_r_752_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(uint64_t v_a_753_, lean_object* v_b_754_, lean_object* v_x_755_){
_start:
{
if (lean_obj_tag(v_x_755_) == 0)
{
lean_dec(v_b_754_);
return v_x_755_;
}
else
{
lean_object* v_key_756_; lean_object* v_value_757_; lean_object* v_tail_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_772_; 
v_key_756_ = lean_ctor_get(v_x_755_, 0);
v_value_757_ = lean_ctor_get(v_x_755_, 1);
v_tail_758_ = lean_ctor_get(v_x_755_, 2);
v_isSharedCheck_772_ = !lean_is_exclusive(v_x_755_);
if (v_isSharedCheck_772_ == 0)
{
v___x_760_ = v_x_755_;
v_isShared_761_ = v_isSharedCheck_772_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_tail_758_);
lean_inc(v_value_757_);
lean_inc(v_key_756_);
lean_dec(v_x_755_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_772_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
uint64_t v___x_762_; uint8_t v___x_763_; 
v___x_762_ = lean_unbox_uint64(v_key_756_);
v___x_763_ = lean_uint64_dec_eq(v___x_762_, v_a_753_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; lean_object* v___x_766_; 
v___x_764_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(v_a_753_, v_b_754_, v_tail_758_);
if (v_isShared_761_ == 0)
{
lean_ctor_set(v___x_760_, 2, v___x_764_);
v___x_766_ = v___x_760_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v_key_756_);
lean_ctor_set(v_reuseFailAlloc_767_, 1, v_value_757_);
lean_ctor_set(v_reuseFailAlloc_767_, 2, v___x_764_);
v___x_766_ = v_reuseFailAlloc_767_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
return v___x_766_;
}
}
else
{
lean_object* v___x_768_; lean_object* v___x_770_; 
lean_dec(v_value_757_);
lean_dec(v_key_756_);
v___x_768_ = lean_box_uint64(v_a_753_);
if (v_isShared_761_ == 0)
{
lean_ctor_set(v___x_760_, 1, v_b_754_);
lean_ctor_set(v___x_760_, 0, v___x_768_);
v___x_770_ = v___x_760_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v___x_768_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v_b_754_);
lean_ctor_set(v_reuseFailAlloc_771_, 2, v_tail_758_);
v___x_770_ = v_reuseFailAlloc_771_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
return v___x_770_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg___boxed(lean_object* v_a_773_, lean_object* v_b_774_, lean_object* v_x_775_){
_start:
{
uint64_t v_a_boxed_776_; lean_object* v_res_777_; 
v_a_boxed_776_ = lean_unbox_uint64(v_a_773_);
lean_dec_ref(v_a_773_);
v_res_777_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(v_a_boxed_776_, v_b_774_, v_x_775_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_778_, lean_object* v_x_779_){
_start:
{
if (lean_obj_tag(v_x_779_) == 0)
{
return v_x_778_;
}
else
{
lean_object* v_key_780_; lean_object* v_value_781_; lean_object* v_tail_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_806_; 
v_key_780_ = lean_ctor_get(v_x_779_, 0);
v_value_781_ = lean_ctor_get(v_x_779_, 1);
v_tail_782_ = lean_ctor_get(v_x_779_, 2);
v_isSharedCheck_806_ = !lean_is_exclusive(v_x_779_);
if (v_isSharedCheck_806_ == 0)
{
v___x_784_ = v_x_779_;
v_isShared_785_ = v_isSharedCheck_806_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_tail_782_);
lean_inc(v_value_781_);
lean_inc(v_key_780_);
lean_dec(v_x_779_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_806_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_786_; uint64_t v___x_787_; uint64_t v___x_788_; uint64_t v___x_789_; uint64_t v___x_790_; uint64_t v_fold_791_; uint64_t v___x_792_; uint64_t v___x_793_; uint64_t v___x_794_; size_t v___x_795_; size_t v___x_796_; size_t v___x_797_; size_t v___x_798_; size_t v___x_799_; lean_object* v___x_800_; lean_object* v___x_802_; 
v___x_786_ = lean_array_get_size(v_x_778_);
v___x_787_ = 32ULL;
v___x_788_ = lean_unbox_uint64(v_key_780_);
v___x_789_ = lean_uint64_shift_right(v___x_788_, v___x_787_);
v___x_790_ = lean_unbox_uint64(v_key_780_);
v_fold_791_ = lean_uint64_xor(v___x_790_, v___x_789_);
v___x_792_ = 16ULL;
v___x_793_ = lean_uint64_shift_right(v_fold_791_, v___x_792_);
v___x_794_ = lean_uint64_xor(v_fold_791_, v___x_793_);
v___x_795_ = lean_uint64_to_usize(v___x_794_);
v___x_796_ = lean_usize_of_nat(v___x_786_);
v___x_797_ = ((size_t)1ULL);
v___x_798_ = lean_usize_sub(v___x_796_, v___x_797_);
v___x_799_ = lean_usize_land(v___x_795_, v___x_798_);
v___x_800_ = lean_array_uget_borrowed(v_x_778_, v___x_799_);
lean_inc(v___x_800_);
if (v_isShared_785_ == 0)
{
lean_ctor_set(v___x_784_, 2, v___x_800_);
v___x_802_ = v___x_784_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_key_780_);
lean_ctor_set(v_reuseFailAlloc_805_, 1, v_value_781_);
lean_ctor_set(v_reuseFailAlloc_805_, 2, v___x_800_);
v___x_802_ = v_reuseFailAlloc_805_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
lean_object* v___x_803_; 
v___x_803_ = lean_array_uset(v_x_778_, v___x_799_, v___x_802_);
v_x_778_ = v___x_803_;
v_x_779_ = v_tail_782_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2___redArg(lean_object* v_i_807_, lean_object* v_source_808_, lean_object* v_target_809_){
_start:
{
lean_object* v___x_810_; uint8_t v___x_811_; 
v___x_810_ = lean_array_get_size(v_source_808_);
v___x_811_ = lean_nat_dec_lt(v_i_807_, v___x_810_);
if (v___x_811_ == 0)
{
lean_dec_ref(v_source_808_);
lean_dec(v_i_807_);
return v_target_809_;
}
else
{
lean_object* v_es_812_; lean_object* v___x_813_; lean_object* v_source_814_; lean_object* v_target_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v_es_812_ = lean_array_fget(v_source_808_, v_i_807_);
v___x_813_ = lean_box(0);
v_source_814_ = lean_array_fset(v_source_808_, v_i_807_, v___x_813_);
v_target_815_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4___redArg(v_target_809_, v_es_812_);
v___x_816_ = lean_unsigned_to_nat(1u);
v___x_817_ = lean_nat_add(v_i_807_, v___x_816_);
lean_dec(v_i_807_);
v_i_807_ = v___x_817_;
v_source_808_ = v_source_814_;
v_target_809_ = v_target_815_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1___redArg(lean_object* v_data_819_){
_start:
{
lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v_nbuckets_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_820_ = lean_array_get_size(v_data_819_);
v___x_821_ = lean_unsigned_to_nat(2u);
v_nbuckets_822_ = lean_nat_mul(v___x_820_, v___x_821_);
v___x_823_ = lean_unsigned_to_nat(0u);
v___x_824_ = lean_box(0);
v___x_825_ = lean_mk_array(v_nbuckets_822_, v___x_824_);
v___x_826_ = lean_array_propagate_mark(v_data_819_, v___x_825_);
v___x_827_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2___redArg(v___x_823_, v_data_819_, v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg(lean_object* v_m_828_, uint64_t v_a_829_, lean_object* v_b_830_){
_start:
{
lean_object* v_size_831_; lean_object* v_buckets_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_875_; 
v_size_831_ = lean_ctor_get(v_m_828_, 0);
v_buckets_832_ = lean_ctor_get(v_m_828_, 1);
v_isSharedCheck_875_ = !lean_is_exclusive(v_m_828_);
if (v_isSharedCheck_875_ == 0)
{
v___x_834_ = v_m_828_;
v_isShared_835_ = v_isSharedCheck_875_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_buckets_832_);
lean_inc(v_size_831_);
lean_dec(v_m_828_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_875_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_836_; uint64_t v___x_837_; uint64_t v___x_838_; uint64_t v_fold_839_; uint64_t v___x_840_; uint64_t v___x_841_; uint64_t v___x_842_; size_t v___x_843_; size_t v___x_844_; size_t v___x_845_; size_t v___x_846_; size_t v___x_847_; lean_object* v_bkt_848_; uint8_t v___x_849_; 
v___x_836_ = lean_array_get_size(v_buckets_832_);
v___x_837_ = 32ULL;
v___x_838_ = lean_uint64_shift_right(v_a_829_, v___x_837_);
v_fold_839_ = lean_uint64_xor(v_a_829_, v___x_838_);
v___x_840_ = 16ULL;
v___x_841_ = lean_uint64_shift_right(v_fold_839_, v___x_840_);
v___x_842_ = lean_uint64_xor(v_fold_839_, v___x_841_);
v___x_843_ = lean_uint64_to_usize(v___x_842_);
v___x_844_ = lean_usize_of_nat(v___x_836_);
v___x_845_ = ((size_t)1ULL);
v___x_846_ = lean_usize_sub(v___x_844_, v___x_845_);
v___x_847_ = lean_usize_land(v___x_843_, v___x_846_);
v_bkt_848_ = lean_array_uget_borrowed(v_buckets_832_, v___x_847_);
v___x_849_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg(v_a_829_, v_bkt_848_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; lean_object* v_size_x27_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v_buckets_x27_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; uint8_t v___x_860_; 
v___x_850_ = lean_unsigned_to_nat(1u);
v_size_x27_851_ = lean_nat_add(v_size_831_, v___x_850_);
lean_dec(v_size_831_);
v___x_852_ = lean_box_uint64(v_a_829_);
lean_inc(v_bkt_848_);
v___x_853_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_853_, 0, v___x_852_);
lean_ctor_set(v___x_853_, 1, v_b_830_);
lean_ctor_set(v___x_853_, 2, v_bkt_848_);
v_buckets_x27_854_ = lean_array_uset(v_buckets_832_, v___x_847_, v___x_853_);
v___x_855_ = lean_unsigned_to_nat(4u);
v___x_856_ = lean_nat_mul(v_size_x27_851_, v___x_855_);
v___x_857_ = lean_unsigned_to_nat(3u);
v___x_858_ = lean_nat_div(v___x_856_, v___x_857_);
lean_dec(v___x_856_);
v___x_859_ = lean_array_get_size(v_buckets_x27_854_);
v___x_860_ = lean_nat_dec_le(v___x_858_, v___x_859_);
lean_dec(v___x_858_);
if (v___x_860_ == 0)
{
lean_object* v_val_861_; lean_object* v___x_863_; 
v_val_861_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1___redArg(v_buckets_x27_854_);
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 1, v_val_861_);
lean_ctor_set(v___x_834_, 0, v_size_x27_851_);
v___x_863_ = v___x_834_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v_size_x27_851_);
lean_ctor_set(v_reuseFailAlloc_864_, 1, v_val_861_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
else
{
lean_object* v___x_866_; 
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 1, v_buckets_x27_854_);
lean_ctor_set(v___x_834_, 0, v_size_x27_851_);
v___x_866_ = v___x_834_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_size_x27_851_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v_buckets_x27_854_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
}
}
}
else
{
lean_object* v___x_868_; lean_object* v_buckets_x27_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_873_; 
lean_inc(v_bkt_848_);
v___x_868_ = lean_box(0);
v_buckets_x27_869_ = lean_array_uset(v_buckets_832_, v___x_847_, v___x_868_);
v___x_870_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(v_a_829_, v_b_830_, v_bkt_848_);
v___x_871_ = lean_array_uset(v_buckets_x27_869_, v___x_847_, v___x_870_);
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 1, v___x_871_);
v___x_873_ = v___x_834_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_874_; 
v_reuseFailAlloc_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_874_, 0, v_size_831_);
lean_ctor_set(v_reuseFailAlloc_874_, 1, v___x_871_);
v___x_873_ = v_reuseFailAlloc_874_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
return v___x_873_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg___boxed(lean_object* v_m_876_, lean_object* v_a_877_, lean_object* v_b_878_){
_start:
{
uint64_t v_a_boxed_879_; lean_object* v_res_880_; 
v_a_boxed_879_ = lean_unbox_uint64(v_a_877_);
lean_dec_ref(v_a_877_);
v_res_880_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg(v_m_876_, v_a_boxed_879_, v_b_878_);
return v_res_880_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine(lean_object* v_m_881_, lean_object* v_path_882_, uint64_t v_dev_883_){
_start:
{
lean_object* v_fineDevs_885_; uint8_t v___y_887_; lean_object* v___x_892_; lean_object* v___x_893_; 
v_fineDevs_885_ = lean_ctor_get(v_m_881_, 3);
v___x_892_ = lean_st_ref_get(v_fineDevs_885_);
v___x_893_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg(v___x_892_, v_dev_883_);
lean_dec(v___x_892_);
if (lean_obj_tag(v___x_893_) == 1)
{
lean_object* v_val_894_; uint8_t v___x_895_; 
v_val_894_ = lean_ctor_get(v___x_893_, 0);
lean_inc(v_val_894_);
lean_dec_ref_known(v___x_893_, 1);
v___x_895_ = lean_unbox(v_val_894_);
lean_dec(v_val_894_);
return v___x_895_;
}
else
{
lean_object* v___x_896_; 
lean_dec(v___x_893_);
v___x_896_ = lean_usage_stamps_fine(v_path_882_);
if (lean_obj_tag(v___x_896_) == 0)
{
lean_object* v_a_897_; uint8_t v___x_898_; 
v_a_897_ = lean_ctor_get(v___x_896_, 0);
lean_inc(v_a_897_);
lean_dec_ref_known(v___x_896_, 1);
v___x_898_ = lean_unbox(v_a_897_);
lean_dec(v_a_897_);
v___y_887_ = v___x_898_;
goto v___jp_886_;
}
else
{
uint8_t v___x_899_; 
lean_dec_ref_known(v___x_896_, 1);
v___x_899_ = 0;
v___y_887_ = v___x_899_;
goto v___jp_886_;
}
}
v___jp_886_:
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_888_ = lean_st_ref_take(v_fineDevs_885_);
v___x_889_ = lean_box(v___y_887_);
v___x_890_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg(v___x_888_, v_dev_883_, v___x_889_);
v___x_891_ = lean_st_ref_put(v_fineDevs_885_, v___x_890_);
return v___y_887_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine___boxed(lean_object* v_m_900_, lean_object* v_path_901_, lean_object* v_dev_902_, lean_object* v_a_903_){
_start:
{
uint64_t v_dev_boxed_904_; uint8_t v_res_905_; lean_object* v_r_906_; 
v_dev_boxed_904_ = lean_unbox_uint64(v_dev_902_);
lean_dec_ref(v_dev_902_);
v_res_905_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine(v_m_900_, v_path_901_, v_dev_boxed_904_);
lean_dec_ref(v_path_901_);
lean_dec_ref(v_m_900_);
v_r_906_ = lean_box(v_res_905_);
return v_r_906_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0(lean_object* v_00_u03b2_907_, lean_object* v_m_908_, uint64_t v_a_909_, lean_object* v_b_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___redArg(v_m_908_, v_a_909_, v_b_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0___boxed(lean_object* v_00_u03b2_912_, lean_object* v_m_913_, lean_object* v_a_914_, lean_object* v_b_915_){
_start:
{
uint64_t v_a_boxed_916_; lean_object* v_res_917_; 
v_a_boxed_916_ = lean_unbox_uint64(v_a_914_);
lean_dec_ref(v_a_914_);
v_res_917_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0(v_00_u03b2_912_, v_m_913_, v_a_boxed_916_, v_b_915_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1(lean_object* v_00_u03b2_918_, lean_object* v_m_919_, uint64_t v_a_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___redArg(v_m_919_, v_a_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1___boxed(lean_object* v_00_u03b2_922_, lean_object* v_m_923_, lean_object* v_a_924_){
_start:
{
uint64_t v_a_boxed_925_; lean_object* v_res_926_; 
v_a_boxed_925_ = lean_unbox_uint64(v_a_924_);
lean_dec_ref(v_a_924_);
v_res_926_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1(v_00_u03b2_922_, v_m_923_, v_a_boxed_925_);
lean_dec_ref(v_m_923_);
return v_res_926_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0(lean_object* v_00_u03b2_927_, uint64_t v_a_928_, lean_object* v_x_929_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___redArg(v_a_928_, v_x_929_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0___boxed(lean_object* v_00_u03b2_931_, lean_object* v_a_932_, lean_object* v_x_933_){
_start:
{
uint64_t v_a_boxed_934_; uint8_t v_res_935_; lean_object* v_r_936_; 
v_a_boxed_934_ = lean_unbox_uint64(v_a_932_);
lean_dec_ref(v_a_932_);
v_res_935_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__0(v_00_u03b2_931_, v_a_boxed_934_, v_x_933_);
lean_dec(v_x_933_);
v_r_936_ = lean_box(v_res_935_);
return v_r_936_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1(lean_object* v_00_u03b2_937_, lean_object* v_data_938_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1___redArg(v_data_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2(lean_object* v_00_u03b2_940_, uint64_t v_a_941_, lean_object* v_b_942_, lean_object* v_x_943_){
_start:
{
lean_object* v___x_944_; 
v___x_944_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___redArg(v_a_941_, v_b_942_, v_x_943_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2___boxed(lean_object* v_00_u03b2_945_, lean_object* v_a_946_, lean_object* v_b_947_, lean_object* v_x_948_){
_start:
{
uint64_t v_a_boxed_949_; lean_object* v_res_950_; 
v_a_boxed_949_ = lean_unbox_uint64(v_a_946_);
lean_dec_ref(v_a_946_);
v_res_950_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__2(v_00_u03b2_945_, v_a_boxed_949_, v_b_947_, v_x_948_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4(lean_object* v_00_u03b2_951_, uint64_t v_a_952_, lean_object* v_x_953_){
_start:
{
lean_object* v___x_954_; 
v___x_954_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___redArg(v_a_952_, v_x_953_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4___boxed(lean_object* v_00_u03b2_955_, lean_object* v_a_956_, lean_object* v_x_957_){
_start:
{
uint64_t v_a_boxed_958_; lean_object* v_res_959_; 
v_a_boxed_958_ = lean_unbox_uint64(v_a_956_);
lean_dec_ref(v_a_956_);
v_res_959_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__1_spec__4(v_00_u03b2_955_, v_a_boxed_958_, v_x_957_);
lean_dec(v_x_957_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_960_, lean_object* v_i_961_, lean_object* v_source_962_, lean_object* v_target_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2___redArg(v_i_961_, v_source_962_, v_target_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_965_, lean_object* v_x_966_, lean_object* v_x_967_){
_start:
{
lean_object* v___x_968_; 
v___x_968_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine_spec__0_spec__1_spec__2_spec__4___redArg(v_x_966_, v_x_967_);
return v___x_968_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0(lean_object* v_x_969_, lean_object* v_x_970_){
_start:
{
if (lean_obj_tag(v_x_969_) == 0)
{
if (lean_obj_tag(v_x_970_) == 0)
{
uint8_t v___x_971_; 
v___x_971_ = 1;
return v___x_971_;
}
else
{
uint8_t v___x_972_; 
v___x_972_ = 0;
return v___x_972_;
}
}
else
{
if (lean_obj_tag(v_x_970_) == 0)
{
uint8_t v___x_973_; 
v___x_973_ = 0;
return v___x_973_;
}
else
{
lean_object* v_val_974_; lean_object* v_val_975_; uint8_t v___x_976_; 
v_val_974_ = lean_ctor_get(v_x_969_, 0);
v_val_975_ = lean_ctor_get(v_x_970_, 0);
v___x_976_ = lean_string_dec_eq(v_val_974_, v_val_975_);
return v___x_976_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0___boxed(lean_object* v_x_977_, lean_object* v_x_978_){
_start:
{
uint8_t v_res_979_; lean_object* v_r_980_; 
v_res_979_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0(v_x_977_, v_x_978_);
lean_dec(v_x_978_);
lean_dec(v_x_977_);
v_r_980_ = lean_box(v_res_979_);
return v_r_980_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_FileMemo_remember___lam__0(uint8_t v___x_981_, lean_object* v_x_982_){
_start:
{
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember___lam__0___boxed(lean_object* v___x_984_, lean_object* v_x_985_, lean_object* v___y_986_){
_start:
{
uint8_t v___x_799__boxed_987_; uint8_t v_res_988_; lean_object* v_r_989_; 
v___x_799__boxed_987_ = lean_unbox(v___x_984_);
v_res_988_ = l_Lake_Usage_FileMemo_remember___lam__0(v___x_799__boxed_987_, v_x_985_);
lean_dec_ref(v_x_985_);
v_r_989_ = lean_box(v_res_988_);
return v_r_989_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember(lean_object* v_m_993_, lean_object* v_path_994_, lean_object* v_d_995_){
_start:
{
lean_object* v_digests_997_; lean_object* v_carry_998_; lean_object* v_kept_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v_digests_997_ = lean_ctor_get(v_m_993_, 0);
v_carry_998_ = lean_ctor_get(v_m_993_, 2);
v_kept_999_ = lean_ctor_get(v_m_993_, 5);
v___x_1000_ = lean_st_ref_take(v_digests_997_);
lean_inc_ref(v_d_995_);
lean_inc_ref(v_path_994_);
v___x_1001_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(v___x_1000_, v_path_994_, v_d_995_);
v___x_1002_ = lean_st_ref_put(v_digests_997_, v___x_1001_);
v___x_1003_ = lean_st_ref_get(v_carry_998_);
if (lean_obj_tag(v___x_1003_) == 1)
{
lean_object* v_stamp_1004_; lean_object* v_val_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1033_; 
v_stamp_1004_ = lean_ctor_get(v_d_995_, 0);
v_val_1005_ = lean_ctor_get(v___x_1003_, 0);
v_isSharedCheck_1033_ = !lean_is_exclusive(v___x_1003_);
if (v_isSharedCheck_1033_ == 0)
{
v___x_1007_ = v___x_1003_;
v_isShared_1008_ = v_isSharedCheck_1033_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_val_1005_);
lean_dec(v___x_1003_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1033_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
uint64_t v_dev_1009_; uint64_t v_ctimeNsec_1010_; uint64_t v___x_1011_; uint8_t v___x_1012_; 
v_dev_1009_ = lean_ctor_get_uint64(v_stamp_1004_, 0);
v_ctimeNsec_1010_ = lean_ctor_get_uint64(v_stamp_1004_, 48);
v___x_1011_ = 0ULL;
v___x_1012_ = lean_uint64_dec_eq(v_ctimeNsec_1010_, v___x_1011_);
if (v___x_1012_ == 0)
{
lean_object* v___f_1013_; uint8_t v___x_1014_; 
v___f_1013_ = ((lean_object*)(l_Lake_Usage_FileMemo_remember___closed__0));
v___x_1014_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_fine(v_m_993_, v_path_994_, v_dev_1009_);
if (v___x_1014_ == 0)
{
lean_object* v___x_1015_; 
lean_del_object(v___x_1007_);
lean_dec(v_val_1005_);
lean_dec_ref(v_d_995_);
lean_dec_ref(v_path_994_);
v___x_1015_ = lean_box(0);
return v___x_1015_;
}
else
{
lean_object* v___x_1016_; uint8_t v___x_1017_; lean_object* v_file_1018_; lean_object* v_view_1019_; lean_object* v___x_1020_; 
v___x_1016_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_carryValue(v_d_995_);
v___x_1017_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileCarry_ready(v_val_1005_);
v_file_1018_ = lean_ctor_get(v_val_1005_, 0);
lean_inc_ref(v_file_1018_);
v_view_1019_ = lean_ctor_get(v_val_1005_, 1);
lean_inc_ref(v_view_1019_);
lean_dec(v_val_1005_);
lean_inc_ref(v_path_994_);
v___x_1020_ = l_Lake_StampView_find_x3f(v_view_1019_, v_file_1018_, v_path_994_);
lean_dec_ref(v_view_1019_);
if (v___x_1017_ == 0)
{
lean_dec(v___x_1020_);
lean_del_object(v___x_1007_);
goto v___jp_1021_;
}
else
{
lean_object* v___x_1028_; 
lean_inc_ref(v___x_1016_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v___x_1016_);
v___x_1028_ = v___x_1007_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v___x_1016_);
v___x_1028_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
uint8_t v___x_1029_; 
v___x_1029_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_remember_spec__0(v___x_1020_, v___x_1028_);
lean_dec_ref(v___x_1028_);
lean_dec(v___x_1020_);
if (v___x_1029_ == 0)
{
goto v___jp_1021_;
}
else
{
lean_object* v___x_1030_; 
lean_dec_ref(v_file_1018_);
lean_dec_ref(v___x_1016_);
lean_dec_ref(v_path_994_);
v___x_1030_ = lean_box(0);
return v___x_1030_;
}
}
}
v___jp_1021_:
{
lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1022_ = l_Lake_setStamp(v_file_1018_, v_path_994_, v___x_1016_, v___f_1013_);
v___x_1023_ = lean_st_ref_take(v_kept_999_);
v___x_1024_ = lean_unsigned_to_nat(1u);
v___x_1025_ = lean_nat_add(v___x_1023_, v___x_1024_);
lean_dec(v___x_1023_);
v___x_1026_ = lean_st_ref_put(v_kept_999_, v___x_1025_);
return v___x_1026_;
}
}
}
else
{
lean_object* v___x_1032_; 
lean_del_object(v___x_1007_);
lean_dec(v_val_1005_);
lean_dec_ref(v_d_995_);
lean_dec_ref(v_path_994_);
v___x_1032_ = lean_box(0);
return v___x_1032_;
}
}
}
else
{
lean_object* v___x_1034_; 
lean_dec(v___x_1003_);
lean_dec_ref(v_d_995_);
lean_dec_ref(v_path_994_);
v___x_1034_ = lean_box(0);
return v___x_1034_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_remember___boxed(lean_object* v_m_1035_, lean_object* v_path_1036_, lean_object* v_d_1037_, lean_object* v_a_1038_){
_start:
{
lean_object* v_res_1039_; 
v_res_1039_ = l_Lake_Usage_FileMemo_remember(v_m_1035_, v_path_1036_, v_d_1037_);
lean_dec_ref(v_m_1035_);
return v_res_1039_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f(lean_object* v_m_1044_){
_start:
{
lean_object* v_carry_1046_; lean_object* v_carried_1047_; lean_object* v_kept_1048_; lean_object* v___x_1049_; 
v_carry_1046_ = lean_ctor_get(v_m_1044_, 2);
v_carried_1047_ = lean_ctor_get(v_m_1044_, 4);
v_kept_1048_ = lean_ctor_get(v_m_1044_, 5);
v___x_1049_ = lean_st_ref_get(v_carry_1046_);
if (lean_obj_tag(v___x_1049_) == 1)
{
lean_object* v_val_1050_; lean_object* v___x_1052_; uint8_t v_isShared_1053_; uint8_t v_isSharedCheck_1072_; 
v_val_1050_ = lean_ctor_get(v___x_1049_, 0);
v_isSharedCheck_1072_ = !lean_is_exclusive(v___x_1049_);
if (v_isSharedCheck_1072_ == 0)
{
v___x_1052_ = v___x_1049_;
v_isShared_1053_ = v_isSharedCheck_1072_;
goto v_resetjp_1051_;
}
else
{
lean_inc(v_val_1050_);
lean_dec(v___x_1049_);
v___x_1052_ = lean_box(0);
v_isShared_1053_ = v_isSharedCheck_1072_;
goto v_resetjp_1051_;
}
v_resetjp_1051_:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v_file_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1070_; 
v___x_1054_ = lean_st_ref_get(v_carried_1047_);
v___x_1055_ = lean_st_ref_get(v_kept_1048_);
v_file_1056_ = lean_ctor_get(v_val_1050_, 0);
lean_inc_ref(v_file_1056_);
lean_dec(v_val_1050_);
v___x_1057_ = ((lean_object*)(l_Lake_Usage_FileMemo_carrySummary_x3f___closed__0));
v___x_1058_ = l_Nat_reprFast(v___x_1054_);
v___x_1059_ = lean_string_append(v___x_1057_, v___x_1058_);
lean_dec_ref(v___x_1058_);
v___x_1060_ = ((lean_object*)(l_Lake_Usage_FileMemo_carrySummary_x3f___closed__1));
v___x_1061_ = lean_string_append(v___x_1059_, v___x_1060_);
v___x_1062_ = lean_string_append(v___x_1061_, v_file_1056_);
lean_dec_ref(v_file_1056_);
v___x_1063_ = ((lean_object*)(l_Lake_Usage_FileMemo_carrySummary_x3f___closed__2));
v___x_1064_ = lean_string_append(v___x_1062_, v___x_1063_);
v___x_1065_ = l_Nat_reprFast(v___x_1055_);
v___x_1066_ = lean_string_append(v___x_1064_, v___x_1065_);
lean_dec_ref(v___x_1065_);
v___x_1067_ = ((lean_object*)(l_Lake_Usage_FileMemo_carrySummary_x3f___closed__3));
v___x_1068_ = lean_string_append(v___x_1066_, v___x_1067_);
if (v_isShared_1053_ == 0)
{
lean_ctor_set(v___x_1052_, 0, v___x_1068_);
v___x_1070_ = v___x_1052_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v___x_1068_);
v___x_1070_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
return v___x_1070_;
}
}
}
else
{
lean_object* v___x_1073_; 
lean_dec(v___x_1049_);
v___x_1073_ = lean_box(0);
return v___x_1073_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_carrySummary_x3f___boxed(lean_object* v_m_1074_, lean_object* v_a_1075_){
_start:
{
lean_object* v_res_1076_; 
v_res_1076_ = l_Lake_Usage_FileMemo_carrySummary_x3f(v_m_1074_);
lean_dec_ref(v_m_1074_);
return v_res_1076_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(lean_object* v_mutex_1077_, lean_object* v_k_1078_){
_start:
{
lean_object* v_ref_1080_; lean_object* v_mutex_1081_; lean_object* v___x_1082_; lean_object* v_r_1083_; 
v_ref_1080_ = lean_ctor_get(v_mutex_1077_, 0);
lean_inc(v_ref_1080_);
v_mutex_1081_ = lean_ctor_get(v_mutex_1077_, 1);
lean_inc(v_mutex_1081_);
lean_dec_ref(v_mutex_1077_);
v___x_1082_ = lean_io_basemutex_lock(v_mutex_1081_);
v_r_1083_ = lean_apply_2(v_k_1078_, v_ref_1080_, lean_box(0));
if (lean_obj_tag(v_r_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1092_; 
v_a_1084_ = lean_ctor_get(v_r_1083_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_r_1083_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1086_ = v_r_1083_;
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v_r_1083_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1088_ = lean_io_basemutex_unlock(v_mutex_1081_);
lean_dec(v_mutex_1081_);
if (v_isShared_1087_ == 0)
{
v___x_1090_ = v___x_1086_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_a_1084_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
else
{
lean_object* v_a_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1101_; 
v_a_1093_ = lean_ctor_get(v_r_1083_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_r_1083_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1095_ = v_r_1083_;
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_a_1093_);
lean_dec(v_r_1083_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1097_; lean_object* v___x_1099_; 
v___x_1097_ = lean_io_basemutex_unlock(v_mutex_1081_);
lean_dec(v_mutex_1081_);
if (v_isShared_1096_ == 0)
{
v___x_1099_ = v___x_1095_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1093_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg___boxed(lean_object* v_mutex_1102_, lean_object* v_k_1103_, lean_object* v___y_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_mutex_1102_, v_k_1103_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(lean_object* v_00_u03b1_1106_, lean_object* v_00_u03b2_1107_, lean_object* v_mutex_1108_, lean_object* v_k_1109_){
_start:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_mutex_1108_, v_k_1109_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___boxed(lean_object* v_00_u03b1_1112_, lean_object* v_00_u03b2_1113_, lean_object* v_mutex_1114_, lean_object* v_k_1115_, lean_object* v___y_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(v_00_u03b1_1112_, v_00_u03b2_1113_, v_mutex_1114_, v_k_1115_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(lean_object* v_act_1118_, lean_object* v___y_1119_){
_start:
{
lean_object* v___x_1121_; 
v___x_1121_ = lean_apply_1(v_act_1118_, lean_box(0));
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed(lean_object* v_act_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(v_act_1122_, v___y_1123_);
lean_dec(v___y_1123_);
return v_res_1125_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(lean_object* v_m_1126_, lean_object* v_path_1127_, lean_object* v_act_1128_){
_start:
{
lean_object* v___f_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v_locks_1133_; lean_object* v___x_1134_; lean_object* v_fst_1136_; lean_object* v_snd_1137_; lean_object* v___x_1140_; 
v___f_1130_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1130_, 0, v_act_1128_);
v___x_1131_ = lean_box(0);
v___x_1132_ = l_Std_Mutex_new___redArg(v___x_1131_);
v_locks_1133_ = lean_ctor_get(v_m_1126_, 1);
v___x_1134_ = lean_st_ref_take(v_locks_1133_);
v___x_1140_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v___x_1134_, v_path_1127_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v___x_1141_; 
lean_inc_ref(v___x_1132_);
v___x_1141_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_FileMemo_find_x3f_spec__2___redArg(v___x_1134_, v_path_1127_, v___x_1132_);
v_fst_1136_ = v___x_1132_;
v_snd_1137_ = v___x_1141_;
goto v___jp_1135_;
}
else
{
lean_object* v_val_1142_; 
lean_dec_ref(v___x_1132_);
lean_dec_ref(v_path_1127_);
v_val_1142_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_val_1142_);
lean_dec_ref_known(v___x_1140_, 1);
v_fst_1136_ = v_val_1142_;
v_snd_1137_ = v___x_1134_;
goto v___jp_1135_;
}
v___jp_1135_:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1138_ = lean_st_ref_put(v_locks_1133_, v_snd_1137_);
v___x_1139_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_fst_1136_, v___f_1130_);
return v___x_1139_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___boxed(lean_object* v_m_1143_, lean_object* v_path_1144_, lean_object* v_act_1145_, lean_object* v_a_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1143_, v_path_1144_, v_act_1145_);
lean_dec_ref(v_m_1143_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(lean_object* v_00_u03b1_1148_, lean_object* v_m_1149_, lean_object* v_path_1150_, lean_object* v_act_1151_){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1149_, v_path_1150_, v_act_1151_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___boxed(lean_object* v_00_u03b1_1154_, lean_object* v_m_1155_, lean_object* v_path_1156_, lean_object* v_act_1157_, lean_object* v_a_1158_){
_start:
{
lean_object* v_res_1159_; 
v_res_1159_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(v_00_u03b1_1154_, v_m_1155_, v_path_1156_, v_act_1157_);
lean_dec_ref(v_m_1155_);
return v_res_1159_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0(lean_object* v_d_1160_){
_start:
{
lean_object* v_sha256_1162_; lean_object* v___x_1163_; 
v_sha256_1162_ = lean_ctor_get(v_d_1160_, 1);
lean_inc_ref(v_sha256_1162_);
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v_sha256_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0___boxed(lean_object* v_d_1164_, lean_object* v___y_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_Lake_Usage_FileMemo_sha256File___lam__0(v_d_1164_);
lean_dec_ref(v_d_1164_);
return v_res_1166_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1(lean_object* v_m_1169_, lean_object* v_path_1170_, lean_object* v___f_1171_){
_start:
{
lean_object* v___x_1173_; 
lean_inc_ref(v_path_1170_);
v___x_1173_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1169_, v_path_1170_);
if (lean_obj_tag(v___x_1173_) == 1)
{
lean_object* v_val_1174_; lean_object* v___x_1175_; 
lean_dec_ref(v_path_1170_);
v_val_1174_ = lean_ctor_get(v___x_1173_, 0);
lean_inc(v_val_1174_);
lean_dec_ref_known(v___x_1173_, 1);
v___x_1175_ = lean_apply_2(v___f_1171_, v_val_1174_, lean_box(0));
return v___x_1175_;
}
else
{
lean_object* v___x_1176_; 
lean_dec(v___x_1173_);
lean_dec_ref(v___f_1171_);
v___x_1176_ = lean_usage_file_sha256_stamped(v_path_1170_);
if (lean_obj_tag(v___x_1176_) == 0)
{
lean_object* v_a_1177_; lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1206_; 
v_a_1177_ = lean_ctor_get(v___x_1176_, 0);
v_isSharedCheck_1206_ = !lean_is_exclusive(v___x_1176_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1179_ = v___x_1176_;
v_isShared_1180_ = v_isSharedCheck_1206_;
goto v_resetjp_1178_;
}
else
{
lean_inc(v_a_1177_);
lean_dec(v___x_1176_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1206_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v_fst_1181_; lean_object* v_snd_1182_; lean_object* v___x_1183_; 
v_fst_1181_ = lean_ctor_get(v_a_1177_, 0);
lean_inc_n(v_fst_1181_, 2);
v_snd_1182_ = lean_ctor_get(v_a_1177_, 1);
lean_inc(v_snd_1182_);
lean_dec(v_a_1177_);
v___x_1183_ = l_Lake_Sha256_ofHex_x3f(v_fst_1181_);
if (lean_obj_tag(v___x_1183_) == 1)
{
lean_dec(v_fst_1181_);
if (lean_obj_tag(v_snd_1182_) == 1)
{
lean_object* v_val_1184_; lean_object* v_val_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1191_; 
v_val_1184_ = lean_ctor_get(v___x_1183_, 0);
lean_inc_n(v_val_1184_, 2);
lean_dec_ref_known(v___x_1183_, 1);
v_val_1185_ = lean_ctor_get(v_snd_1182_, 0);
lean_inc(v_val_1185_);
lean_dec_ref_known(v_snd_1182_, 1);
v___x_1186_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0));
v___x_1187_ = lean_box(0);
v___x_1188_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1188_, 0, v_val_1185_);
lean_ctor_set(v___x_1188_, 1, v_val_1184_);
lean_ctor_set(v___x_1188_, 2, v___x_1186_);
lean_ctor_set(v___x_1188_, 3, v___x_1187_);
v___x_1189_ = l_Lake_Usage_FileMemo_remember(v_m_1169_, v_path_1170_, v___x_1188_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 0, v_val_1184_);
v___x_1191_ = v___x_1179_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_val_1184_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
return v___x_1191_;
}
}
else
{
lean_object* v_val_1193_; lean_object* v___x_1195_; 
lean_dec(v_snd_1182_);
lean_dec_ref(v_path_1170_);
v_val_1193_ = lean_ctor_get(v___x_1183_, 0);
lean_inc(v_val_1193_);
lean_dec_ref_known(v___x_1183_, 1);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 0, v_val_1193_);
v___x_1195_ = v___x_1179_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_val_1193_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
else
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1204_; 
lean_dec(v___x_1183_);
lean_dec(v_snd_1182_);
v___x_1197_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
v___x_1198_ = lean_string_append(v_path_1170_, v___x_1197_);
v___x_1199_ = lean_string_append(v___x_1198_, v_fst_1181_);
lean_dec(v_fst_1181_);
v___x_1200_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1));
v___x_1201_ = lean_string_append(v___x_1199_, v___x_1200_);
v___x_1202_ = lean_mk_io_user_error(v___x_1201_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set_tag(v___x_1179_, 1);
lean_ctor_set(v___x_1179_, 0, v___x_1202_);
v___x_1204_ = v___x_1179_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1202_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
}
}
else
{
lean_object* v_a_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1214_; 
lean_dec_ref(v_path_1170_);
v_a_1207_ = lean_ctor_get(v___x_1176_, 0);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1176_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1209_ = v___x_1176_;
v_isShared_1210_ = v_isSharedCheck_1214_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_a_1207_);
lean_dec(v___x_1176_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1214_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v___x_1212_; 
if (v_isShared_1210_ == 0)
{
v___x_1212_ = v___x_1209_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_a_1207_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___boxed(lean_object* v_m_1215_, lean_object* v_path_1216_, lean_object* v___f_1217_, lean_object* v___y_1218_){
_start:
{
lean_object* v_res_1219_; 
v_res_1219_ = l_Lake_Usage_FileMemo_sha256File___lam__1(v_m_1215_, v_path_1216_, v___f_1217_);
lean_dec_ref(v_m_1215_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File(lean_object* v_m_1221_, lean_object* v_path_1222_){
_start:
{
lean_object* v___f_1224_; lean_object* v___f_1225_; lean_object* v___x_1226_; 
v___f_1224_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___closed__0));
lean_inc_ref_n(v_path_1222_, 2);
lean_inc_ref(v_m_1221_);
v___f_1225_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_sha256File___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1225_, 0, v_m_1221_);
lean_closure_set(v___f_1225_, 1, v_path_1222_);
lean_closure_set(v___f_1225_, 2, v___f_1224_);
v___x_1226_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1221_, v_path_1222_);
if (lean_obj_tag(v___x_1226_) == 1)
{
lean_object* v_val_1227_; lean_object* v___x_1228_; 
lean_dec_ref(v___f_1225_);
lean_dec_ref(v_path_1222_);
lean_dec_ref(v_m_1221_);
v_val_1227_ = lean_ctor_get(v___x_1226_, 0);
lean_inc(v_val_1227_);
lean_dec_ref_known(v___x_1226_, 1);
v___x_1228_ = l_Lake_Usage_FileMemo_sha256File___lam__0(v_val_1227_);
lean_dec(v_val_1227_);
return v___x_1228_;
}
else
{
lean_object* v___x_1229_; 
lean_dec(v___x_1226_);
v___x_1229_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1221_, v_path_1222_, v___f_1225_);
lean_dec_ref(v_m_1221_);
return v___x_1229_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___boxed(lean_object* v_m_1230_, lean_object* v_path_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_Lake_Usage_FileMemo_sha256File(v_m_1230_, v_path_1231_);
return v_res_1233_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(lean_object* v_x_1234_, lean_object* v_x_1235_){
_start:
{
if (lean_obj_tag(v_x_1234_) == 0)
{
if (lean_obj_tag(v_x_1235_) == 0)
{
uint8_t v___x_1236_; 
v___x_1236_ = 1;
return v___x_1236_;
}
else
{
uint8_t v___x_1237_; 
v___x_1237_ = 0;
return v___x_1237_;
}
}
else
{
if (lean_obj_tag(v_x_1235_) == 0)
{
uint8_t v___x_1238_; 
v___x_1238_ = 0;
return v___x_1238_;
}
else
{
lean_object* v_val_1239_; lean_object* v_val_1240_; uint8_t v___x_1241_; 
v_val_1239_ = lean_ctor_get(v_x_1234_, 0);
v_val_1240_ = lean_ctor_get(v_x_1235_, 0);
v___x_1241_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_val_1239_, v_val_1240_);
return v___x_1241_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1___boxed(lean_object* v_x_1242_, lean_object* v_x_1243_){
_start:
{
uint8_t v_res_1244_; lean_object* v_r_1245_; 
v_res_1244_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(v_x_1242_, v_x_1243_);
lean_dec(v_x_1243_);
lean_dec(v_x_1242_);
v_r_1245_ = lean_box(v_res_1244_);
return v_r_1245_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0(lean_object* v_x_1246_){
_start:
{
lean_object* v___x_1248_; 
v___x_1248_ = lean_box(0);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0___boxed(lean_object* v_x_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v_x_1249_);
lean_dec(v_x_1249_);
return v_res_1251_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(lean_object* v___x_1252_, lean_object* v_as_1253_, size_t v_i_1254_, size_t v_stop_1255_){
_start:
{
uint8_t v___x_1256_; 
v___x_1256_ = lean_usize_dec_eq(v_i_1254_, v_stop_1255_);
if (v___x_1256_ == 0)
{
lean_object* v___x_1257_; lean_object* v_fst_1258_; uint8_t v___x_1259_; 
v___x_1257_ = lean_array_uget_borrowed(v_as_1253_, v_i_1254_);
v_fst_1258_ = lean_ctor_get(v___x_1257_, 0);
v___x_1259_ = lean_nat_dec_eq(v_fst_1258_, v___x_1252_);
if (v___x_1259_ == 0)
{
size_t v___x_1260_; size_t v___x_1261_; 
v___x_1260_ = ((size_t)1ULL);
v___x_1261_ = lean_usize_add(v_i_1254_, v___x_1260_);
v_i_1254_ = v___x_1261_;
goto _start;
}
else
{
return v___x_1259_;
}
}
else
{
uint8_t v___x_1263_; 
v___x_1263_ = 0;
return v___x_1263_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0___boxed(lean_object* v___x_1264_, lean_object* v_as_1265_, lean_object* v_i_1266_, lean_object* v_stop_1267_){
_start:
{
size_t v_i_boxed_1268_; size_t v_stop_boxed_1269_; uint8_t v_res_1270_; lean_object* v_r_1271_; 
v_i_boxed_1268_ = lean_unbox_usize(v_i_1266_);
lean_dec(v_i_1266_);
v_stop_boxed_1269_ = lean_unbox_usize(v_stop_1267_);
lean_dec(v_stop_1267_);
v_res_1270_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(v___x_1264_, v_as_1265_, v_i_boxed_1268_, v_stop_boxed_1269_);
lean_dec_ref(v_as_1265_);
lean_dec(v___x_1264_);
v_r_1271_ = lean_box(v_res_1270_);
return v_r_1271_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2(lean_object* v_m_1272_, lean_object* v_path_1273_, lean_object* v___f_1274_){
_start:
{
uint64_t v___y_1277_; lean_object* v___y_1278_; lean_object* v___y_1283_; uint64_t v___y_1284_; lean_object* v___y_1285_; lean_object* v___y_1286_; uint64_t v___y_1292_; lean_object* v___y_1293_; lean_object* v___y_1294_; lean_object* v___y_1295_; lean_object* v___y_1296_; lean_object* v___y_1299_; uint64_t v___y_1300_; lean_object* v___y_1301_; lean_object* v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; uint64_t v___y_1312_; lean_object* v___y_1313_; lean_object* v___y_1314_; lean_object* v___y_1315_; lean_object* v___y_1316_; lean_object* v_fst_1319_; lean_object* v_fst_1320_; lean_object* v_snd_1321_; lean_object* v___y_1339_; lean_object* v___x_1402_; 
lean_inc_ref(v_path_1273_);
v___x_1402_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1272_, v_path_1273_);
if (lean_obj_tag(v___x_1402_) == 1)
{
lean_object* v_val_1403_; lean_object* v_hash_x3f_1404_; 
v_val_1403_ = lean_ctor_get(v___x_1402_, 0);
v_hash_x3f_1404_ = lean_ctor_get(v_val_1403_, 3);
lean_inc(v_hash_x3f_1404_);
if (lean_obj_tag(v_hash_x3f_1404_) == 1)
{
lean_object* v_sha256_1405_; lean_object* v_val_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1414_; 
lean_inc(v_val_1403_);
lean_dec_ref_known(v___x_1402_, 1);
lean_dec_ref(v___f_1274_);
lean_dec_ref(v_path_1273_);
v_sha256_1405_ = lean_ctor_get(v_val_1403_, 1);
lean_inc_ref(v_sha256_1405_);
lean_dec(v_val_1403_);
v_val_1406_ = lean_ctor_get(v_hash_x3f_1404_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_hash_x3f_1404_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1408_ = v_hash_x3f_1404_;
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_val_1406_);
lean_dec(v_hash_x3f_1404_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1410_; lean_object* v___x_1412_; 
v___x_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1410_, 0, v_sha256_1405_);
lean_ctor_set(v___x_1410_, 1, v_val_1406_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set_tag(v___x_1408_, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1410_);
v___x_1412_ = v___x_1408_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v___x_1410_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
else
{
lean_object* v___x_1415_; 
lean_dec(v_hash_x3f_1404_);
v___x_1415_ = lean_apply_2(v___f_1274_, v___x_1402_, lean_box(0));
v___y_1339_ = v___x_1415_;
goto v___jp_1338_;
}
}
else
{
lean_object* v___x_1416_; 
v___x_1416_ = lean_apply_2(v___f_1274_, v___x_1402_, lean_box(0));
v___y_1339_ = v___x_1416_;
goto v___jp_1338_;
}
v___jp_1276_:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v___x_1279_ = lean_box_uint64(v___y_1277_);
v___x_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___y_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
v___x_1281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
return v___x_1281_;
}
v___jp_1282_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1287_ = lean_box_uint64(v___y_1284_);
v___x_1288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1288_, 0, v___x_1287_);
lean_inc_ref(v___y_1283_);
v___x_1289_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1289_, 0, v___y_1285_);
lean_ctor_set(v___x_1289_, 1, v___y_1283_);
lean_ctor_set(v___x_1289_, 2, v___y_1286_);
lean_ctor_set(v___x_1289_, 3, v___x_1288_);
v___x_1290_ = l_Lake_Usage_FileMemo_remember(v_m_1272_, v_path_1273_, v___x_1289_);
v___y_1277_ = v___y_1284_;
v___y_1278_ = v___y_1283_;
goto v___jp_1276_;
}
v___jp_1291_:
{
lean_object* v___x_1297_; 
v___x_1297_ = lean_array_push(v___y_1296_, v___y_1295_);
v___y_1283_ = v___y_1293_;
v___y_1284_ = v___y_1292_;
v___y_1285_ = v___y_1294_;
v___y_1286_ = v___x_1297_;
goto v___jp_1282_;
}
v___jp_1298_:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; uint8_t v___x_1307_; 
v___x_1305_ = lean_unsigned_to_nat(0u);
v___x_1306_ = lean_array_get_size(v___y_1304_);
v___x_1307_ = lean_nat_dec_lt(v___x_1305_, v___x_1306_);
if (v___x_1307_ == 0)
{
lean_dec(v___y_1303_);
v___y_1292_ = v___y_1300_;
v___y_1293_ = v___y_1299_;
v___y_1294_ = v___y_1301_;
v___y_1295_ = v___y_1302_;
v___y_1296_ = v___y_1304_;
goto v___jp_1291_;
}
else
{
if (v___x_1307_ == 0)
{
lean_dec(v___y_1303_);
v___y_1292_ = v___y_1300_;
v___y_1293_ = v___y_1299_;
v___y_1294_ = v___y_1301_;
v___y_1295_ = v___y_1302_;
v___y_1296_ = v___y_1304_;
goto v___jp_1291_;
}
else
{
size_t v___x_1308_; size_t v___x_1309_; uint8_t v___x_1310_; 
v___x_1308_ = ((size_t)0ULL);
v___x_1309_ = lean_usize_of_nat(v___x_1306_);
v___x_1310_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(v___y_1303_, v___y_1304_, v___x_1308_, v___x_1309_);
lean_dec(v___y_1303_);
if (v___x_1310_ == 0)
{
v___y_1292_ = v___y_1300_;
v___y_1293_ = v___y_1299_;
v___y_1294_ = v___y_1301_;
v___y_1295_ = v___y_1302_;
v___y_1296_ = v___y_1304_;
goto v___jp_1291_;
}
else
{
lean_dec_ref(v___y_1302_);
v___y_1283_ = v___y_1299_;
v___y_1284_ = v___y_1300_;
v___y_1285_ = v___y_1301_;
v___y_1286_ = v___y_1304_;
goto v___jp_1282_;
}
}
}
}
v___jp_1311_:
{
lean_object* v___x_1317_; 
v___x_1317_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0));
v___y_1299_ = v___y_1313_;
v___y_1300_ = v___y_1312_;
v___y_1301_ = v___y_1314_;
v___y_1302_ = v___y_1315_;
v___y_1303_ = v___y_1316_;
v___y_1304_ = v___x_1317_;
goto v___jp_1298_;
}
v___jp_1318_:
{
uint64_t v___x_1322_; uint64_t v___x_1323_; uint64_t v___x_1324_; 
v___x_1322_ = l_Lake_Hash_nil;
v___x_1323_ = lean_byte_array_hash(v_fst_1319_);
v___x_1324_ = lean_uint64_mix_hash(v___x_1322_, v___x_1323_);
if (lean_obj_tag(v_snd_1321_) == 1)
{
lean_object* v_val_1325_; lean_object* v_digests_1326_; lean_object* v___x_1327_; size_t v___x_1328_; uint64_t v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; 
v_val_1325_ = lean_ctor_get(v_snd_1321_, 0);
lean_inc(v_val_1325_);
lean_dec_ref_known(v_snd_1321_, 1);
v_digests_1326_ = lean_ctor_get(v_m_1272_, 0);
v___x_1327_ = lean_byte_array_size(v_fst_1319_);
v___x_1328_ = lean_usize_of_nat(v___x_1327_);
v___x_1329_ = lean_read_record_digest(v_fst_1319_, v___x_1328_);
lean_dec_ref(v_fst_1319_);
v___x_1330_ = lean_box_uint64(v___x_1329_);
v___x_1331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1327_);
lean_ctor_set(v___x_1331_, 1, v___x_1330_);
v___x_1332_ = lean_st_ref_get(v_digests_1326_);
v___x_1333_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v___x_1332_, v_path_1273_);
lean_dec(v___x_1332_);
if (lean_obj_tag(v___x_1333_) == 0)
{
v___y_1312_ = v___x_1324_;
v___y_1313_ = v_fst_1320_;
v___y_1314_ = v_val_1325_;
v___y_1315_ = v___x_1331_;
v___y_1316_ = v___x_1327_;
goto v___jp_1311_;
}
else
{
lean_object* v_val_1334_; lean_object* v_stamp_1335_; lean_object* v_fnvs_1336_; uint8_t v___x_1337_; 
v_val_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_val_1334_);
lean_dec_ref_known(v___x_1333_, 1);
v_stamp_1335_ = lean_ctor_get(v_val_1334_, 0);
lean_inc_ref(v_stamp_1335_);
v_fnvs_1336_ = lean_ctor_get(v_val_1334_, 2);
lean_inc_ref(v_fnvs_1336_);
lean_dec(v_val_1334_);
v___x_1337_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_stamp_1335_, v_val_1325_);
lean_dec_ref(v_stamp_1335_);
if (v___x_1337_ == 0)
{
lean_dec_ref(v_fnvs_1336_);
v___y_1312_ = v___x_1324_;
v___y_1313_ = v_fst_1320_;
v___y_1314_ = v_val_1325_;
v___y_1315_ = v___x_1331_;
v___y_1316_ = v___x_1327_;
goto v___jp_1311_;
}
else
{
v___y_1299_ = v_fst_1320_;
v___y_1300_ = v___x_1324_;
v___y_1301_ = v_val_1325_;
v___y_1302_ = v___x_1331_;
v___y_1303_ = v___x_1327_;
v___y_1304_ = v_fnvs_1336_;
goto v___jp_1298_;
}
}
}
else
{
lean_dec(v_snd_1321_);
lean_dec_ref(v_fst_1319_);
lean_dec_ref(v_path_1273_);
v___y_1277_ = v___x_1324_;
v___y_1278_ = v_fst_1320_;
goto v___jp_1276_;
}
}
v___jp_1338_:
{
if (lean_obj_tag(v___y_1339_) == 1)
{
lean_object* v_val_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1347_; 
lean_dec_ref(v_path_1273_);
v_val_1340_ = lean_ctor_get(v___y_1339_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v___y_1339_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1342_ = v___y_1339_;
v_isShared_1343_ = v_isSharedCheck_1347_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_val_1340_);
lean_dec(v___y_1339_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1347_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
lean_object* v___x_1345_; 
if (v_isShared_1343_ == 0)
{
lean_ctor_set_tag(v___x_1342_, 0);
v___x_1345_ = v___x_1342_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v_val_1340_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
else
{
lean_object* v___x_1348_; 
lean_dec(v___y_1339_);
v___x_1348_ = lean_usage_read_file_stamped(v_path_1273_);
if (lean_obj_tag(v___x_1348_) == 0)
{
lean_object* v_a_1349_; lean_object* v_fst_1350_; lean_object* v_snd_1351_; lean_object* v___x_1352_; 
v_a_1349_ = lean_ctor_get(v___x_1348_, 0);
lean_inc(v_a_1349_);
lean_dec_ref_known(v___x_1348_, 1);
v_fst_1350_ = lean_ctor_get(v_a_1349_, 0);
lean_inc(v_fst_1350_);
v_snd_1351_ = lean_ctor_get(v_a_1349_, 1);
lean_inc(v_snd_1351_);
lean_dec(v_a_1349_);
v___x_1352_ = l_Lake_sha256Bytes(v_fst_1350_);
v_fst_1319_ = v_fst_1350_;
v_fst_1320_ = v___x_1352_;
v_snd_1321_ = v_snd_1351_;
goto v___jp_1318_;
}
else
{
lean_object* v___x_1353_; 
lean_dec_ref_known(v___x_1348_, 1);
v___x_1353_ = lean_usage_file_sha256_stamped(v_path_1273_);
if (lean_obj_tag(v___x_1353_) == 0)
{
lean_object* v_a_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1393_; 
v_a_1354_ = lean_ctor_get(v___x_1353_, 0);
v_isSharedCheck_1393_ = !lean_is_exclusive(v___x_1353_);
if (v_isSharedCheck_1393_ == 0)
{
v___x_1356_ = v___x_1353_;
v_isShared_1357_ = v_isSharedCheck_1393_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_a_1354_);
lean_dec(v___x_1353_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1393_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v_fst_1358_; lean_object* v_snd_1359_; lean_object* v___x_1360_; 
v_fst_1358_ = lean_ctor_get(v_a_1354_, 0);
lean_inc_n(v_fst_1358_, 2);
v_snd_1359_ = lean_ctor_get(v_a_1354_, 1);
lean_inc(v_snd_1359_);
lean_dec(v_a_1354_);
v___x_1360_ = l_Lake_Sha256_ofHex_x3f(v_fst_1358_);
if (lean_obj_tag(v___x_1360_) == 1)
{
lean_object* v_val_1361_; lean_object* v___x_1362_; 
lean_dec(v_fst_1358_);
lean_del_object(v___x_1356_);
v_val_1361_ = lean_ctor_get(v___x_1360_, 0);
lean_inc(v_val_1361_);
lean_dec_ref_known(v___x_1360_, 1);
v___x_1362_ = l_IO_FS_readBinFile(v_path_1273_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; lean_object* v___x_1364_; 
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
lean_inc(v_a_1363_);
lean_dec_ref_known(v___x_1362_, 1);
v___x_1364_ = lean_usage_file_stamp(v_path_1273_);
if (lean_obj_tag(v___x_1364_) == 0)
{
lean_object* v_a_1365_; uint8_t v___x_1366_; 
v_a_1365_ = lean_ctor_get(v___x_1364_, 0);
lean_inc(v_a_1365_);
lean_dec_ref_known(v___x_1364_, 1);
v___x_1366_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(v_a_1365_, v_snd_1359_);
lean_dec(v_a_1365_);
if (v___x_1366_ == 0)
{
lean_object* v___x_1367_; 
lean_dec(v_snd_1359_);
v___x_1367_ = lean_box(0);
v_fst_1319_ = v_a_1363_;
v_fst_1320_ = v_val_1361_;
v_snd_1321_ = v___x_1367_;
goto v___jp_1318_;
}
else
{
v_fst_1319_ = v_a_1363_;
v_fst_1320_ = v_val_1361_;
v_snd_1321_ = v_snd_1359_;
goto v___jp_1318_;
}
}
else
{
lean_object* v_a_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1375_; 
lean_dec(v_a_1363_);
lean_dec(v_val_1361_);
lean_dec(v_snd_1359_);
lean_dec_ref(v_path_1273_);
v_a_1368_ = lean_ctor_get(v___x_1364_, 0);
v_isSharedCheck_1375_ = !lean_is_exclusive(v___x_1364_);
if (v_isSharedCheck_1375_ == 0)
{
v___x_1370_ = v___x_1364_;
v_isShared_1371_ = v_isSharedCheck_1375_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_a_1368_);
lean_dec(v___x_1364_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1375_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1373_; 
if (v_isShared_1371_ == 0)
{
v___x_1373_ = v___x_1370_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v_a_1368_);
v___x_1373_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
return v___x_1373_;
}
}
}
}
else
{
lean_object* v_a_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1383_; 
lean_dec(v_val_1361_);
lean_dec(v_snd_1359_);
lean_dec_ref(v_path_1273_);
v_a_1376_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1383_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1383_ == 0)
{
v___x_1378_ = v___x_1362_;
v_isShared_1379_ = v_isSharedCheck_1383_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_a_1376_);
lean_dec(v___x_1362_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1383_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1381_; 
if (v_isShared_1379_ == 0)
{
v___x_1381_ = v___x_1378_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v_a_1376_);
v___x_1381_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
return v___x_1381_;
}
}
}
}
else
{
lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1391_; 
lean_dec(v___x_1360_);
lean_dec(v_snd_1359_);
v___x_1384_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
v___x_1385_ = lean_string_append(v_path_1273_, v___x_1384_);
v___x_1386_ = lean_string_append(v___x_1385_, v_fst_1358_);
lean_dec(v_fst_1358_);
v___x_1387_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1));
v___x_1388_ = lean_string_append(v___x_1386_, v___x_1387_);
v___x_1389_ = lean_mk_io_user_error(v___x_1388_);
if (v_isShared_1357_ == 0)
{
lean_ctor_set_tag(v___x_1356_, 1);
lean_ctor_set(v___x_1356_, 0, v___x_1389_);
v___x_1391_ = v___x_1356_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v___x_1389_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
}
}
else
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1401_; 
lean_dec_ref(v_path_1273_);
v_a_1394_ = lean_ctor_get(v___x_1353_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1353_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1396_ = v___x_1353_;
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1353_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___x_1399_; 
if (v_isShared_1397_ == 0)
{
v___x_1399_ = v___x_1396_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_a_1394_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2___boxed(lean_object* v_m_1417_, lean_object* v_path_1418_, lean_object* v___f_1419_, lean_object* v___y_1420_){
_start:
{
lean_object* v_res_1421_; 
v_res_1421_ = l_Lake_Usage_FileMemo_digestFile___lam__2(v_m_1417_, v_path_1418_, v___f_1419_);
lean_dec_ref(v_m_1417_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile(lean_object* v_m_1423_, lean_object* v_path_1424_){
_start:
{
lean_object* v___f_1426_; lean_object* v___f_1427_; lean_object* v___y_1429_; lean_object* v___x_1439_; 
v___f_1426_ = ((lean_object*)(l_Lake_Usage_FileMemo_digestFile___closed__0));
lean_inc_ref_n(v_path_1424_, 2);
lean_inc_ref(v_m_1423_);
v___f_1427_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_digestFile___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1427_, 0, v_m_1423_);
lean_closure_set(v___f_1427_, 1, v_path_1424_);
lean_closure_set(v___f_1427_, 2, v___f_1426_);
v___x_1439_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1423_, v_path_1424_);
if (lean_obj_tag(v___x_1439_) == 1)
{
lean_object* v_val_1440_; lean_object* v_hash_x3f_1441_; 
v_val_1440_ = lean_ctor_get(v___x_1439_, 0);
v_hash_x3f_1441_ = lean_ctor_get(v_val_1440_, 3);
lean_inc(v_hash_x3f_1441_);
if (lean_obj_tag(v_hash_x3f_1441_) == 1)
{
lean_object* v_sha256_1442_; lean_object* v_val_1443_; lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1451_; 
lean_inc(v_val_1440_);
lean_dec_ref_known(v___x_1439_, 1);
lean_dec_ref(v___f_1427_);
lean_dec_ref(v_path_1424_);
lean_dec_ref(v_m_1423_);
v_sha256_1442_ = lean_ctor_get(v_val_1440_, 1);
lean_inc_ref(v_sha256_1442_);
lean_dec(v_val_1440_);
v_val_1443_ = lean_ctor_get(v_hash_x3f_1441_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_hash_x3f_1441_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1445_ = v_hash_x3f_1441_;
v_isShared_1446_ = v_isSharedCheck_1451_;
goto v_resetjp_1444_;
}
else
{
lean_inc(v_val_1443_);
lean_dec(v_hash_x3f_1441_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1451_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
lean_object* v___x_1447_; lean_object* v___x_1449_; 
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v_sha256_1442_);
lean_ctor_set(v___x_1447_, 1, v_val_1443_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set_tag(v___x_1445_, 0);
lean_ctor_set(v___x_1445_, 0, v___x_1447_);
v___x_1449_ = v___x_1445_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___x_1447_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
else
{
lean_object* v___x_1452_; 
lean_dec(v_hash_x3f_1441_);
v___x_1452_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v___x_1439_);
lean_dec_ref_known(v___x_1439_, 1);
v___y_1429_ = v___x_1452_;
goto v___jp_1428_;
}
}
else
{
lean_object* v___x_1453_; 
v___x_1453_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v___x_1439_);
lean_dec(v___x_1439_);
v___y_1429_ = v___x_1453_;
goto v___jp_1428_;
}
v___jp_1428_:
{
if (lean_obj_tag(v___y_1429_) == 1)
{
lean_object* v_val_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1437_; 
lean_dec_ref(v___f_1427_);
lean_dec_ref(v_path_1424_);
lean_dec_ref(v_m_1423_);
v_val_1430_ = lean_ctor_get(v___y_1429_, 0);
v_isSharedCheck_1437_ = !lean_is_exclusive(v___y_1429_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1432_ = v___y_1429_;
v_isShared_1433_ = v_isSharedCheck_1437_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_val_1430_);
lean_dec(v___y_1429_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1437_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
lean_object* v___x_1435_; 
if (v_isShared_1433_ == 0)
{
lean_ctor_set_tag(v___x_1432_, 0);
v___x_1435_ = v___x_1432_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_val_1430_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
else
{
lean_object* v___x_1438_; 
lean_dec(v___y_1429_);
v___x_1438_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1423_, v_path_1424_, v___f_1427_);
lean_dec_ref(v_m_1423_);
return v___x_1438_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___boxed(lean_object* v_m_1454_, lean_object* v_path_1455_, lean_object* v_a_1456_){
_start:
{
lean_object* v_res_1457_; 
v_res_1457_ = l_Lake_Usage_FileMemo_digestFile(v_m_1454_, v_path_1455_);
return v_res_1457_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f(lean_object* v_m_1458_, lean_object* v_path_1459_){
_start:
{
lean_object* v___x_1461_; 
v___x_1461_ = lean_usage_stamps_fine(v_path_1459_);
if (lean_obj_tag(v___x_1461_) == 0)
{
lean_object* v_a_1462_; lean_object* v___x_1464_; uint8_t v_isShared_1465_; uint8_t v_isSharedCheck_1490_; 
v_a_1462_ = lean_ctor_get(v___x_1461_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1461_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1464_ = v___x_1461_;
v_isShared_1465_ = v_isSharedCheck_1490_;
goto v_resetjp_1463_;
}
else
{
lean_inc(v_a_1462_);
lean_dec(v___x_1461_);
v___x_1464_ = lean_box(0);
v_isShared_1465_ = v_isSharedCheck_1490_;
goto v_resetjp_1463_;
}
v_resetjp_1463_:
{
uint8_t v___x_1466_; 
v___x_1466_ = lean_unbox(v_a_1462_);
lean_dec(v_a_1462_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; lean_object* v___x_1469_; 
lean_dec_ref(v_path_1459_);
lean_dec_ref(v_m_1458_);
v___x_1467_ = lean_box(0);
if (v_isShared_1465_ == 0)
{
lean_ctor_set(v___x_1464_, 0, v___x_1467_);
v___x_1469_ = v___x_1464_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v___x_1467_);
v___x_1469_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
return v___x_1469_;
}
}
else
{
lean_object* v___x_1471_; 
lean_del_object(v___x_1464_);
v___x_1471_ = l_Lake_Usage_FileMemo_sha256File(v_m_1458_, v_path_1459_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1480_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1480_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1480_ == 0)
{
v___x_1474_ = v___x_1471_;
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1471_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1480_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1476_; lean_object* v___x_1478_; 
v___x_1476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1476_, 0, v_a_1472_);
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 0, v___x_1476_);
v___x_1478_ = v___x_1474_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
return v___x_1478_;
}
}
}
else
{
lean_object* v___x_1482_; uint8_t v_isShared_1483_; uint8_t v_isSharedCheck_1488_; 
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1488_ == 0)
{
lean_object* v_unused_1489_; 
v_unused_1489_ = lean_ctor_get(v___x_1471_, 0);
lean_dec(v_unused_1489_);
v___x_1482_ = v___x_1471_;
v_isShared_1483_ = v_isSharedCheck_1488_;
goto v_resetjp_1481_;
}
else
{
lean_dec(v___x_1471_);
v___x_1482_ = lean_box(0);
v_isShared_1483_ = v_isSharedCheck_1488_;
goto v_resetjp_1481_;
}
v_resetjp_1481_:
{
lean_object* v___x_1484_; lean_object* v___x_1486_; 
v___x_1484_ = lean_box(0);
if (v_isShared_1483_ == 0)
{
lean_ctor_set_tag(v___x_1482_, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1484_);
v___x_1486_ = v___x_1482_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v___x_1484_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
}
}
else
{
lean_object* v_a_1491_; lean_object* v___x_1493_; uint8_t v_isShared_1494_; uint8_t v_isSharedCheck_1498_; 
lean_dec_ref(v_path_1459_);
lean_dec_ref(v_m_1458_);
v_a_1491_ = lean_ctor_get(v___x_1461_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1461_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1493_ = v___x_1461_;
v_isShared_1494_ = v_isSharedCheck_1498_;
goto v_resetjp_1492_;
}
else
{
lean_inc(v_a_1491_);
lean_dec(v___x_1461_);
v___x_1493_ = lean_box(0);
v_isShared_1494_ = v_isSharedCheck_1498_;
goto v_resetjp_1492_;
}
v_resetjp_1492_:
{
lean_object* v___x_1496_; 
if (v_isShared_1494_ == 0)
{
v___x_1496_ = v___x_1493_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v_a_1491_);
v___x_1496_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
return v___x_1496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f___boxed(lean_object* v_m_1499_, lean_object* v_path_1500_, lean_object* v_a_1501_){
_start:
{
lean_object* v_res_1502_; 
v_res_1502_ = l_Lake_Usage_FileMemo_checkedSha256_x3f(v_m_1499_, v_path_1500_);
return v_res_1502_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(lean_object* v_r_1503_){
_start:
{
lean_object* v___x_1505_; lean_object* v___x_1506_; 
v___x_1505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1505_, 0, v_r_1503_);
v___x_1506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1506_, 0, v___x_1505_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0___boxed(lean_object* v_r_1507_, lean_object* v___y_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v_r_1507_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(lean_object* v_n_1513_, lean_object* v_as_1514_, size_t v_sz_1515_, size_t v_i_1516_, lean_object* v_b_1517_){
_start:
{
uint8_t v___x_1518_; 
v___x_1518_ = lean_usize_dec_lt(v_i_1516_, v_sz_1515_);
if (v___x_1518_ == 0)
{
lean_inc_ref(v_b_1517_);
return v_b_1517_;
}
else
{
lean_object* v_a_1519_; lean_object* v_fst_1520_; lean_object* v___x_1521_; uint8_t v___x_1522_; 
v_a_1519_ = lean_array_uget_borrowed(v_as_1514_, v_i_1516_);
v_fst_1520_ = lean_ctor_get(v_a_1519_, 0);
v___x_1521_ = lean_box(0);
v___x_1522_ = lean_nat_dec_eq(v_fst_1520_, v_n_1513_);
if (v___x_1522_ == 0)
{
lean_object* v___x_1523_; size_t v___x_1524_; size_t v___x_1525_; 
v___x_1523_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v___x_1524_ = ((size_t)1ULL);
v___x_1525_ = lean_usize_add(v_i_1516_, v___x_1524_);
v_i_1516_ = v___x_1525_;
v_b_1517_ = v___x_1523_;
goto _start;
}
else
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
lean_inc(v_a_1519_);
v___x_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1527_, 0, v_a_1519_);
v___x_1528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1527_);
v___x_1529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1528_);
lean_ctor_set(v___x_1529_, 1, v___x_1521_);
return v___x_1529_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___boxed(lean_object* v_n_1530_, lean_object* v_as_1531_, lean_object* v_sz_1532_, lean_object* v_i_1533_, lean_object* v_b_1534_){
_start:
{
size_t v_sz_boxed_1535_; size_t v_i_boxed_1536_; lean_object* v_res_1537_; 
v_sz_boxed_1535_ = lean_unbox_usize(v_sz_1532_);
lean_dec(v_sz_1532_);
v_i_boxed_1536_ = lean_unbox_usize(v_i_1533_);
lean_dec(v_i_1533_);
v_res_1537_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_1530_, v_as_1531_, v_sz_boxed_1535_, v_i_boxed_1536_, v_b_1534_);
lean_dec_ref(v_b_1534_);
lean_dec_ref(v_as_1531_);
lean_dec(v_n_1530_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1(lean_object* v_m_1538_, lean_object* v_path_1539_, lean_object* v_n_1540_, lean_object* v___f_1541_){
_start:
{
lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1550_; lean_object* v___y_1551_; lean_object* v___y_1552_; lean_object* v___y_1555_; lean_object* v___y_1556_; lean_object* v___y_1557_; lean_object* v___y_1573_; lean_object* v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1576_; lean_object* v___x_1634_; 
lean_inc_ref(v_path_1539_);
v___x_1634_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1538_, v_path_1539_);
if (lean_obj_tag(v___x_1634_) == 1)
{
lean_object* v_val_1635_; lean_object* v_stamp_1636_; lean_object* v_fnvs_1637_; uint64_t v_size_1638_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v_val_1635_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v___x_1634_, 1);
v_stamp_1636_ = lean_ctor_get(v_val_1635_, 0);
lean_inc_ref(v_stamp_1636_);
v_fnvs_1637_ = lean_ctor_get(v_val_1635_, 2);
lean_inc_ref(v_fnvs_1637_);
lean_dec(v_val_1635_);
v_size_1638_ = lean_ctor_get_uint64(v_stamp_1636_, 16);
lean_dec_ref(v_stamp_1636_);
v___x_1639_ = lean_uint64_to_nat(v_size_1638_);
v___x_1640_ = lean_nat_dec_lt(v___x_1639_, v_n_1540_);
if (v___x_1640_ == 0)
{
lean_object* v___x_1641_; size_t v_sz_1642_; size_t v___x_1643_; lean_object* v___x_1644_; lean_object* v_fst_1645_; 
v___x_1641_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v_sz_1642_ = lean_array_size(v_fnvs_1637_);
v___x_1643_ = ((size_t)0ULL);
v___x_1644_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_1540_, v_fnvs_1637_, v_sz_1642_, v___x_1643_, v___x_1641_);
lean_dec_ref(v_fnvs_1637_);
v_fst_1645_ = lean_ctor_get(v___x_1644_, 0);
lean_inc(v_fst_1645_);
lean_dec_ref(v___x_1644_);
if (lean_obj_tag(v_fst_1645_) == 0)
{
lean_dec(v___x_1639_);
lean_dec_ref(v___f_1541_);
goto v___jp_1613_;
}
else
{
lean_object* v_val_1646_; 
v_val_1646_ = lean_ctor_get(v_fst_1645_, 0);
lean_inc(v_val_1646_);
lean_dec_ref_known(v_fst_1645_, 1);
if (lean_obj_tag(v_val_1646_) == 0)
{
lean_dec(v___x_1639_);
lean_dec_ref(v___f_1541_);
goto v___jp_1613_;
}
else
{
lean_object* v_val_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1664_; 
lean_dec(v_n_1540_);
lean_dec_ref(v_path_1539_);
v_val_1647_ = lean_ctor_get(v_val_1646_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v_val_1646_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1649_ = v_val_1646_;
v_isShared_1650_ = v_isSharedCheck_1664_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_val_1647_);
lean_dec(v_val_1646_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1664_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v_snd_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1662_; 
v_snd_1651_ = lean_ctor_get(v_val_1647_, 1);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_val_1647_);
if (v_isSharedCheck_1662_ == 0)
{
lean_object* v_unused_1663_; 
v_unused_1663_ = lean_ctor_get(v_val_1647_, 0);
lean_dec(v_unused_1663_);
v___x_1653_ = v_val_1647_;
v_isShared_1654_ = v_isSharedCheck_1662_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_snd_1651_);
lean_dec(v_val_1647_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1662_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
lean_object* v___x_1656_; 
if (v_isShared_1650_ == 0)
{
lean_ctor_set(v___x_1649_, 0, v_snd_1651_);
v___x_1656_ = v___x_1649_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v_snd_1651_);
v___x_1656_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
lean_object* v___x_1658_; 
if (v_isShared_1654_ == 0)
{
lean_ctor_set(v___x_1653_, 1, v___x_1656_);
lean_ctor_set(v___x_1653_, 0, v___x_1639_);
v___x_1658_ = v___x_1653_;
goto v_reusejp_1657_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v___x_1656_);
v___x_1658_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1657_;
}
v_reusejp_1657_:
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_apply_2(v___f_1541_, v___x_1658_, lean_box(0));
return v___x_1659_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
lean_dec_ref(v_fnvs_1637_);
lean_dec(v_n_1540_);
lean_dec_ref(v_path_1539_);
v___x_1665_ = lean_box(0);
v___x_1666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1639_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
v___x_1667_ = lean_apply_2(v___f_1541_, v___x_1666_, lean_box(0));
return v___x_1667_;
}
}
else
{
lean_dec(v___x_1634_);
lean_dec_ref(v___f_1541_);
goto v___jp_1613_;
}
v___jp_1543_:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
v___x_1546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1546_, 0, v___y_1544_);
lean_ctor_set(v___x_1546_, 1, v___y_1545_);
v___x_1547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1547_, 0, v___x_1546_);
v___x_1548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1548_, 0, v___x_1547_);
return v___x_1548_;
}
v___jp_1549_:
{
lean_object* v___x_1553_; 
v___x_1553_ = l_Lake_Usage_FileMemo_remember(v_m_1538_, v_path_1539_, v___y_1552_);
v___y_1544_ = v___y_1550_;
v___y_1545_ = v___y_1551_;
goto v___jp_1543_;
}
v___jp_1554_:
{
if (lean_obj_tag(v___y_1556_) == 0)
{
lean_dec(v_n_1540_);
v___y_1550_ = v___y_1555_;
v___y_1551_ = v___y_1556_;
v___y_1552_ = v___y_1557_;
goto v___jp_1549_;
}
else
{
lean_object* v_val_1558_; lean_object* v_stamp_1559_; lean_object* v_sha256_1560_; lean_object* v_fnvs_1561_; lean_object* v_hash_x3f_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1571_; 
v_val_1558_ = lean_ctor_get(v___y_1556_, 0);
v_stamp_1559_ = lean_ctor_get(v___y_1557_, 0);
v_sha256_1560_ = lean_ctor_get(v___y_1557_, 1);
v_fnvs_1561_ = lean_ctor_get(v___y_1557_, 2);
v_hash_x3f_1562_ = lean_ctor_get(v___y_1557_, 3);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___y_1557_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1564_ = v___y_1557_;
v_isShared_1565_ = v_isSharedCheck_1571_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_hash_x3f_1562_);
lean_inc(v_fnvs_1561_);
lean_inc(v_sha256_1560_);
lean_inc(v_stamp_1559_);
lean_dec(v___y_1557_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1571_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1569_; 
lean_inc(v_val_1558_);
v___x_1566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1566_, 0, v_n_1540_);
lean_ctor_set(v___x_1566_, 1, v_val_1558_);
v___x_1567_ = lean_array_push(v_fnvs_1561_, v___x_1566_);
if (v_isShared_1565_ == 0)
{
lean_ctor_set(v___x_1564_, 2, v___x_1567_);
v___x_1569_ = v___x_1564_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v_stamp_1559_);
lean_ctor_set(v_reuseFailAlloc_1570_, 1, v_sha256_1560_);
lean_ctor_set(v_reuseFailAlloc_1570_, 2, v___x_1567_);
lean_ctor_set(v_reuseFailAlloc_1570_, 3, v_hash_x3f_1562_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
v___y_1550_ = v___y_1555_;
v___y_1551_ = v___y_1556_;
v___y_1552_ = v___x_1569_;
goto v___jp_1549_;
}
}
}
}
v___jp_1572_:
{
if (lean_obj_tag(v___y_1575_) == 1)
{
lean_object* v_val_1577_; lean_object* v___x_1579_; uint8_t v_isShared_1580_; uint8_t v_isSharedCheck_1612_; 
v_val_1577_ = lean_ctor_get(v___y_1575_, 0);
v_isSharedCheck_1612_ = !lean_is_exclusive(v___y_1575_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1579_ = v___y_1575_;
v_isShared_1580_ = v_isSharedCheck_1612_;
goto v_resetjp_1578_;
}
else
{
lean_inc(v_val_1577_);
lean_dec(v___y_1575_);
v___x_1579_ = lean_box(0);
v_isShared_1580_ = v_isSharedCheck_1612_;
goto v_resetjp_1578_;
}
v_resetjp_1578_:
{
lean_object* v_digests_1581_; uint64_t v___x_1582_; uint64_t v___x_1583_; uint64_t v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1587_; 
v_digests_1581_ = lean_ctor_get(v_m_1538_, 0);
v___x_1582_ = l_Lake_Hash_nil;
v___x_1583_ = lean_byte_array_hash(v___y_1574_);
v___x_1584_ = lean_uint64_mix_hash(v___x_1582_, v___x_1583_);
v___x_1585_ = lean_box_uint64(v___x_1584_);
if (v_isShared_1580_ == 0)
{
lean_ctor_set(v___x_1579_, 0, v___x_1585_);
v___x_1587_ = v___x_1579_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1585_);
v___x_1587_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1588_ = lean_st_ref_get(v_digests_1581_);
v___x_1589_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_find_x3f_spec__0___redArg(v___x_1588_, v_path_1539_);
lean_dec(v___x_1588_);
if (lean_obj_tag(v___x_1589_) == 0)
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; 
v___x_1590_ = l_Lake_sha256Bytes(v___y_1574_);
lean_dec_ref(v___y_1574_);
v___x_1591_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0));
v___x_1592_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1592_, 0, v_val_1577_);
lean_ctor_set(v___x_1592_, 1, v___x_1590_);
lean_ctor_set(v___x_1592_, 2, v___x_1591_);
lean_ctor_set(v___x_1592_, 3, v___x_1587_);
v___y_1555_ = v___y_1573_;
v___y_1556_ = v___y_1576_;
v___y_1557_ = v___x_1592_;
goto v___jp_1554_;
}
else
{
lean_object* v_val_1593_; lean_object* v_stamp_1594_; lean_object* v_sha256_1595_; lean_object* v_fnvs_1596_; lean_object* v___x_1598_; uint8_t v_isShared_1599_; uint8_t v_isSharedCheck_1609_; 
v_val_1593_ = lean_ctor_get(v___x_1589_, 0);
lean_inc(v_val_1593_);
lean_dec_ref_known(v___x_1589_, 1);
v_stamp_1594_ = lean_ctor_get(v_val_1593_, 0);
v_sha256_1595_ = lean_ctor_get(v_val_1593_, 1);
v_fnvs_1596_ = lean_ctor_get(v_val_1593_, 2);
v_isSharedCheck_1609_ = !lean_is_exclusive(v_val_1593_);
if (v_isSharedCheck_1609_ == 0)
{
lean_object* v_unused_1610_; 
v_unused_1610_ = lean_ctor_get(v_val_1593_, 3);
lean_dec(v_unused_1610_);
v___x_1598_ = v_val_1593_;
v_isShared_1599_ = v_isSharedCheck_1609_;
goto v_resetjp_1597_;
}
else
{
lean_inc(v_fnvs_1596_);
lean_inc(v_sha256_1595_);
lean_inc(v_stamp_1594_);
lean_dec(v_val_1593_);
v___x_1598_ = lean_box(0);
v_isShared_1599_ = v_isSharedCheck_1609_;
goto v_resetjp_1597_;
}
v_resetjp_1597_:
{
uint8_t v___x_1600_; 
v___x_1600_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_stamp_1594_, v_val_1577_);
if (v___x_1600_ == 0)
{
lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1604_; 
lean_dec_ref(v_fnvs_1596_);
lean_dec_ref(v_sha256_1595_);
lean_dec_ref(v_stamp_1594_);
v___x_1601_ = l_Lake_sha256Bytes(v___y_1574_);
lean_dec_ref(v___y_1574_);
v___x_1602_ = ((lean_object*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileDigest_ofCarryValue_x3f___closed__0));
if (v_isShared_1599_ == 0)
{
lean_ctor_set(v___x_1598_, 3, v___x_1587_);
lean_ctor_set(v___x_1598_, 2, v___x_1602_);
lean_ctor_set(v___x_1598_, 1, v___x_1601_);
lean_ctor_set(v___x_1598_, 0, v_val_1577_);
v___x_1604_ = v___x_1598_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1605_; 
v_reuseFailAlloc_1605_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1605_, 0, v_val_1577_);
lean_ctor_set(v_reuseFailAlloc_1605_, 1, v___x_1601_);
lean_ctor_set(v_reuseFailAlloc_1605_, 2, v___x_1602_);
lean_ctor_set(v_reuseFailAlloc_1605_, 3, v___x_1587_);
v___x_1604_ = v_reuseFailAlloc_1605_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
v___y_1555_ = v___y_1573_;
v___y_1556_ = v___y_1576_;
v___y_1557_ = v___x_1604_;
goto v___jp_1554_;
}
}
else
{
lean_object* v___x_1607_; 
lean_dec(v_val_1577_);
lean_dec_ref(v___y_1574_);
if (v_isShared_1599_ == 0)
{
lean_ctor_set(v___x_1598_, 3, v___x_1587_);
v___x_1607_ = v___x_1598_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_stamp_1594_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v_sha256_1595_);
lean_ctor_set(v_reuseFailAlloc_1608_, 2, v_fnvs_1596_);
lean_ctor_set(v_reuseFailAlloc_1608_, 3, v___x_1587_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
v___y_1555_ = v___y_1573_;
v___y_1556_ = v___y_1576_;
v___y_1557_ = v___x_1607_;
goto v___jp_1554_;
}
}
}
}
}
}
}
else
{
lean_dec(v___y_1575_);
lean_dec_ref(v___y_1574_);
lean_dec(v_n_1540_);
lean_dec_ref(v_path_1539_);
v___y_1544_ = v___y_1573_;
v___y_1545_ = v___y_1576_;
goto v___jp_1543_;
}
}
v___jp_1613_:
{
lean_object* v___x_1614_; 
v___x_1614_ = lean_usage_read_file_stamped(v_path_1539_);
if (lean_obj_tag(v___x_1614_) == 0)
{
lean_object* v_a_1615_; lean_object* v_fst_1616_; lean_object* v_snd_1617_; lean_object* v___x_1618_; uint8_t v___x_1619_; 
v_a_1615_ = lean_ctor_get(v___x_1614_, 0);
lean_inc(v_a_1615_);
lean_dec_ref_known(v___x_1614_, 1);
v_fst_1616_ = lean_ctor_get(v_a_1615_, 0);
lean_inc(v_fst_1616_);
v_snd_1617_ = lean_ctor_get(v_a_1615_, 1);
lean_inc(v_snd_1617_);
lean_dec(v_a_1615_);
v___x_1618_ = lean_byte_array_size(v_fst_1616_);
v___x_1619_ = lean_nat_dec_le(v_n_1540_, v___x_1618_);
if (v___x_1619_ == 0)
{
lean_object* v___x_1620_; 
v___x_1620_ = lean_box(0);
v___y_1573_ = v___x_1618_;
v___y_1574_ = v_fst_1616_;
v___y_1575_ = v_snd_1617_;
v___y_1576_ = v___x_1620_;
goto v___jp_1572_;
}
else
{
size_t v___x_1621_; uint64_t v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
v___x_1621_ = lean_usize_of_nat(v_n_1540_);
v___x_1622_ = lean_read_record_digest(v_fst_1616_, v___x_1621_);
v___x_1623_ = lean_box_uint64(v___x_1622_);
v___x_1624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1623_);
v___y_1573_ = v___x_1618_;
v___y_1574_ = v_fst_1616_;
v___y_1575_ = v_snd_1617_;
v___y_1576_ = v___x_1624_;
goto v___jp_1572_;
}
}
else
{
lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1632_; 
lean_dec(v_n_1540_);
lean_dec_ref(v_path_1539_);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1614_);
if (v_isSharedCheck_1632_ == 0)
{
lean_object* v_unused_1633_; 
v_unused_1633_ = lean_ctor_get(v___x_1614_, 0);
lean_dec(v_unused_1633_);
v___x_1626_ = v___x_1614_;
v_isShared_1627_ = v_isSharedCheck_1632_;
goto v_resetjp_1625_;
}
else
{
lean_dec(v___x_1614_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1632_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1628_; lean_object* v___x_1630_; 
v___x_1628_ = lean_box(0);
if (v_isShared_1627_ == 0)
{
lean_ctor_set_tag(v___x_1626_, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1628_);
v___x_1630_ = v___x_1626_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v___x_1628_);
v___x_1630_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
return v___x_1630_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1___boxed(lean_object* v_m_1668_, lean_object* v_path_1669_, lean_object* v_n_1670_, lean_object* v___f_1671_, lean_object* v___y_1672_){
_start:
{
lean_object* v_res_1673_; 
v_res_1673_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1(v_m_1668_, v_path_1669_, v_n_1670_, v___f_1671_);
lean_dec_ref(v_m_1668_);
return v_res_1673_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f(lean_object* v_m_1675_, lean_object* v_path_1676_, lean_object* v_n_1677_){
_start:
{
lean_object* v___f_1679_; lean_object* v___f_1680_; lean_object* v___x_1681_; 
v___f_1679_ = ((lean_object*)(l_Lake_Usage_FileMemo_checkedPrefix_x3f___closed__0));
lean_inc(v_n_1677_);
lean_inc_ref(v_path_1676_);
lean_inc_ref(v_m_1675_);
v___f_1680_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1___boxed), 5, 4);
lean_closure_set(v___f_1680_, 0, v_m_1675_);
lean_closure_set(v___f_1680_, 1, v_path_1676_);
lean_closure_set(v___f_1680_, 2, v_n_1677_);
lean_closure_set(v___f_1680_, 3, v___f_1679_);
v___x_1681_ = lean_usage_stamps_fine(v_path_1676_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1728_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1728_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1684_ = v___x_1681_;
v_isShared_1685_ = v_isSharedCheck_1728_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1681_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1728_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
uint8_t v___x_1686_; 
v___x_1686_ = lean_unbox(v_a_1682_);
lean_dec(v_a_1682_);
if (v___x_1686_ == 0)
{
lean_object* v___x_1687_; lean_object* v___x_1689_; 
lean_dec_ref(v___f_1680_);
lean_dec(v_n_1677_);
lean_dec_ref(v_path_1676_);
lean_dec_ref(v_m_1675_);
v___x_1687_ = lean_box(0);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v___x_1687_);
v___x_1689_ = v___x_1684_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
else
{
lean_object* v___x_1691_; 
lean_del_object(v___x_1684_);
lean_inc_ref(v_path_1676_);
v___x_1691_ = l_Lake_Usage_FileMemo_find_x3f(v_m_1675_, v_path_1676_);
if (lean_obj_tag(v___x_1691_) == 1)
{
lean_object* v_val_1692_; lean_object* v_stamp_1693_; lean_object* v_fnvs_1694_; uint64_t v_size_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v_val_1692_ = lean_ctor_get(v___x_1691_, 0);
lean_inc(v_val_1692_);
lean_dec_ref_known(v___x_1691_, 1);
v_stamp_1693_ = lean_ctor_get(v_val_1692_, 0);
lean_inc_ref(v_stamp_1693_);
v_fnvs_1694_ = lean_ctor_get(v_val_1692_, 2);
lean_inc_ref(v_fnvs_1694_);
lean_dec(v_val_1692_);
v_size_1695_ = lean_ctor_get_uint64(v_stamp_1693_, 16);
lean_dec_ref(v_stamp_1693_);
v___x_1696_ = lean_uint64_to_nat(v_size_1695_);
v___x_1697_ = lean_nat_dec_lt(v___x_1696_, v_n_1677_);
if (v___x_1697_ == 0)
{
lean_object* v___x_1698_; size_t v_sz_1699_; size_t v___x_1700_; lean_object* v___x_1701_; lean_object* v_fst_1702_; 
v___x_1698_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v_sz_1699_ = lean_array_size(v_fnvs_1694_);
v___x_1700_ = ((size_t)0ULL);
v___x_1701_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_1677_, v_fnvs_1694_, v_sz_1699_, v___x_1700_, v___x_1698_);
lean_dec_ref(v_fnvs_1694_);
lean_dec(v_n_1677_);
v_fst_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_fst_1702_);
lean_dec_ref(v___x_1701_);
if (lean_obj_tag(v_fst_1702_) == 0)
{
lean_object* v___x_1703_; 
lean_dec(v___x_1696_);
v___x_1703_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1675_, v_path_1676_, v___f_1680_);
lean_dec_ref(v_m_1675_);
return v___x_1703_;
}
else
{
lean_object* v_val_1704_; 
v_val_1704_ = lean_ctor_get(v_fst_1702_, 0);
lean_inc(v_val_1704_);
lean_dec_ref_known(v_fst_1702_, 1);
if (lean_obj_tag(v_val_1704_) == 0)
{
lean_object* v___x_1705_; 
lean_dec(v___x_1696_);
v___x_1705_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1675_, v_path_1676_, v___f_1680_);
lean_dec_ref(v_m_1675_);
return v___x_1705_;
}
else
{
lean_object* v_val_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1723_; 
lean_dec_ref(v___f_1680_);
lean_dec_ref(v_path_1676_);
lean_dec_ref(v_m_1675_);
v_val_1706_ = lean_ctor_get(v_val_1704_, 0);
v_isSharedCheck_1723_ = !lean_is_exclusive(v_val_1704_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1708_ = v_val_1704_;
v_isShared_1709_ = v_isSharedCheck_1723_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_val_1706_);
lean_dec(v_val_1704_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1723_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v_snd_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1721_; 
v_snd_1710_ = lean_ctor_get(v_val_1706_, 1);
v_isSharedCheck_1721_ = !lean_is_exclusive(v_val_1706_);
if (v_isSharedCheck_1721_ == 0)
{
lean_object* v_unused_1722_; 
v_unused_1722_ = lean_ctor_get(v_val_1706_, 0);
lean_dec(v_unused_1722_);
v___x_1712_ = v_val_1706_;
v_isShared_1713_ = v_isSharedCheck_1721_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_snd_1710_);
lean_dec(v_val_1706_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1721_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 0, v_snd_1710_);
v___x_1715_ = v___x_1708_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v_snd_1710_);
v___x_1715_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
lean_object* v___x_1717_; 
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 1, v___x_1715_);
lean_ctor_set(v___x_1712_, 0, v___x_1696_);
v___x_1717_ = v___x_1712_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v___x_1696_);
lean_ctor_set(v_reuseFailAlloc_1719_, 1, v___x_1715_);
v___x_1717_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
lean_object* v___x_1718_; 
v___x_1718_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v___x_1717_);
return v___x_1718_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; 
lean_dec_ref(v_fnvs_1694_);
lean_dec_ref(v___f_1680_);
lean_dec(v_n_1677_);
lean_dec_ref(v_path_1676_);
lean_dec_ref(v_m_1675_);
v___x_1724_ = lean_box(0);
v___x_1725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1696_);
lean_ctor_set(v___x_1725_, 1, v___x_1724_);
v___x_1726_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v___x_1725_);
return v___x_1726_;
}
}
else
{
lean_object* v___x_1727_; 
lean_dec(v___x_1691_);
lean_dec(v_n_1677_);
v___x_1727_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_1675_, v_path_1676_, v___f_1680_);
lean_dec_ref(v_m_1675_);
return v___x_1727_;
}
}
}
}
else
{
lean_object* v_a_1729_; lean_object* v___x_1731_; uint8_t v_isShared_1732_; uint8_t v_isSharedCheck_1736_; 
lean_dec_ref(v___f_1680_);
lean_dec(v_n_1677_);
lean_dec_ref(v_path_1676_);
lean_dec_ref(v_m_1675_);
v_a_1729_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1731_ = v___x_1681_;
v_isShared_1732_ = v_isSharedCheck_1736_;
goto v_resetjp_1730_;
}
else
{
lean_inc(v_a_1729_);
lean_dec(v___x_1681_);
v___x_1731_ = lean_box(0);
v_isShared_1732_ = v_isSharedCheck_1736_;
goto v_resetjp_1730_;
}
v_resetjp_1730_:
{
lean_object* v___x_1734_; 
if (v_isShared_1732_ == 0)
{
v___x_1734_ = v___x_1731_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_a_1729_);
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
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___boxed(lean_object* v_m_1737_, lean_object* v_path_1738_, lean_object* v_n_1739_, lean_object* v_a_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f(v_m_1737_, v_path_1738_, v_n_1739_);
return v_res_1741_;
}
}
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Files(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Files(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Files(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Files(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Files(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Files(builtin);
}
#ifdef __cplusplus
}
#endif
