// Lean compiler output
// Module: Lake.Build.Usage.Files
// Imports: public import Lake.Build.Trace public import Lake.Util.Sha256 public import Lean.Util.ModuleUsage.Basic public import Lean.Data.PersistentHashMap public import Std.Sync.Mutex import Lean.Util.ReadRecord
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
lean_object* lean_st_ref_get(lean_object*);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_usage_file_stamp(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqFileStamp_beq(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_byte_array_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_byte_array_size(lean_object*);
uint64_t lean_read_record_digest(lean_object*, size_t);
lean_object* lean_usage_read_file_stamped(lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* lean_usage_file_sha256_stamped(lean_object*);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_usage_stamps_fine(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__0;
static lean_once_cell_t l_Lake_Usage_FileMemo_new___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_FileMemo_new___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new();
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_findIn_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_findIn_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1_value;
static const lean_string_object l_Lake_Usage_FileMemo_sha256File___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " is not a SHA-256"};
static const lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___closed__2 = (const lean_object*)&l_Lake_Usage_FileMemo_sha256File___lam__1___closed__2_value;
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
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new(){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_5_ = lean_obj_once(&l_Lake_Usage_FileMemo_new___closed__1, &l_Lake_Usage_FileMemo_new___closed__1_once, _init_l_Lake_Usage_FileMemo_new___closed__1);
v___x_6_ = lean_st_mk_ref(v___x_5_);
v___x_7_ = lean_st_mk_ref(v___x_5_);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v___x_6_);
lean_ctor_set(v___x_8_, 1, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_new___boxed(lean_object* v_a_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lake_Usage_FileMemo_new();
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_11_, lean_object* v_vals_12_, lean_object* v_i_13_, lean_object* v_k_14_){
_start:
{
lean_object* v___x_15_; uint8_t v___x_16_; 
v___x_15_ = lean_array_get_size(v_keys_11_);
v___x_16_ = lean_nat_dec_lt(v_i_13_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; 
lean_dec(v_i_13_);
v___x_17_ = lean_box(0);
return v___x_17_;
}
else
{
lean_object* v_k_x27_18_; uint8_t v___x_19_; 
v_k_x27_18_ = lean_array_fget_borrowed(v_keys_11_, v_i_13_);
v___x_19_ = lean_string_dec_eq(v_k_14_, v_k_x27_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_20_ = lean_unsigned_to_nat(1u);
v___x_21_ = lean_nat_add(v_i_13_, v___x_20_);
lean_dec(v_i_13_);
v_i_13_ = v___x_21_;
goto _start;
}
else
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_array_fget_borrowed(v_vals_12_, v_i_13_);
lean_dec(v_i_13_);
lean_inc(v___x_23_);
v___x_24_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
return v___x_24_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_25_, lean_object* v_vals_26_, lean_object* v_i_27_, lean_object* v_k_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg(v_keys_25_, v_vals_26_, v_i_27_, v_k_28_);
lean_dec_ref(v_k_28_);
lean_dec_ref(v_vals_26_);
lean_dec_ref(v_keys_25_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg(lean_object* v_x_30_, size_t v_x_31_, lean_object* v_x_32_){
_start:
{
if (lean_obj_tag(v_x_30_) == 0)
{
lean_object* v_es_33_; lean_object* v___x_34_; size_t v___x_35_; size_t v___x_36_; lean_object* v_j_37_; lean_object* v___x_38_; 
v_es_33_ = lean_ctor_get(v_x_30_, 0);
v___x_34_ = lean_box(2);
v___x_35_ = ((size_t)31ULL);
v___x_36_ = lean_usize_land(v_x_31_, v___x_35_);
v_j_37_ = lean_usize_to_nat(v___x_36_);
v___x_38_ = lean_array_get_borrowed(v___x_34_, v_es_33_, v_j_37_);
lean_dec(v_j_37_);
switch(lean_obj_tag(v___x_38_))
{
case 0:
{
lean_object* v_key_39_; lean_object* v_val_40_; uint8_t v___x_41_; 
v_key_39_ = lean_ctor_get(v___x_38_, 0);
v_val_40_ = lean_ctor_get(v___x_38_, 1);
v___x_41_ = lean_string_dec_eq(v_x_32_, v_key_39_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
v___x_42_ = lean_box(0);
return v___x_42_;
}
else
{
lean_object* v___x_43_; 
lean_inc(v_val_40_);
v___x_43_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_43_, 0, v_val_40_);
return v___x_43_;
}
}
case 1:
{
lean_object* v_node_44_; size_t v___x_45_; size_t v___x_46_; 
v_node_44_ = lean_ctor_get(v___x_38_, 0);
v___x_45_ = ((size_t)5ULL);
v___x_46_ = lean_usize_shift_right(v_x_31_, v___x_45_);
v_x_30_ = v_node_44_;
v_x_31_ = v___x_46_;
goto _start;
}
default: 
{
lean_object* v___x_48_; 
v___x_48_ = lean_box(0);
return v___x_48_;
}
}
}
else
{
lean_object* v_ks_49_; lean_object* v_vs_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v_ks_49_ = lean_ctor_get(v_x_30_, 0);
v_vs_50_ = lean_ctor_get(v_x_30_, 1);
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg(v_ks_49_, v_vs_50_, v___x_51_, v_x_32_);
return v___x_52_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_53_, lean_object* v_x_54_, lean_object* v_x_55_){
_start:
{
size_t v_x_464__boxed_56_; lean_object* v_res_57_; 
v_x_464__boxed_56_ = lean_unbox_usize(v_x_54_);
lean_dec(v_x_54_);
v_res_57_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg(v_x_53_, v_x_464__boxed_56_, v_x_55_);
lean_dec_ref(v_x_55_);
lean_dec_ref(v_x_53_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(lean_object* v_x_58_, lean_object* v_x_59_){
_start:
{
uint64_t v___x_60_; size_t v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_string_hash(v_x_59_);
v___x_61_ = lean_uint64_to_usize(v___x_60_);
v___x_62_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg(v_x_58_, v___x_61_, v_x_59_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg___boxed(lean_object* v_x_63_, lean_object* v_x_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v_x_63_, v_x_64_);
lean_dec_ref(v_x_64_);
lean_dec_ref(v_x_63_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_findIn_x3f(lean_object* v_digests_66_, lean_object* v_path_67_){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v_digests_66_, v_path_67_);
if (lean_obj_tag(v___x_71_) == 1)
{
lean_object* v_val_72_; lean_object* v___x_73_; 
v_val_72_ = lean_ctor_get(v___x_71_, 0);
v___x_73_ = lean_usage_file_stamp(v_path_67_);
if (lean_obj_tag(v___x_73_) == 0)
{
lean_object* v_a_74_; 
v_a_74_ = lean_ctor_get(v___x_73_, 0);
lean_inc(v_a_74_);
lean_dec_ref_known(v___x_73_, 1);
if (lean_obj_tag(v_a_74_) == 1)
{
lean_object* v_val_75_; lean_object* v_stamp_76_; uint8_t v___x_77_; 
v_val_75_ = lean_ctor_get(v_a_74_, 0);
lean_inc(v_val_75_);
lean_dec_ref_known(v_a_74_, 1);
v_stamp_76_ = lean_ctor_get(v_val_72_, 0);
v___x_77_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_val_75_, v_stamp_76_);
lean_dec(v_val_75_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; 
lean_dec_ref_known(v___x_71_, 1);
v___x_78_ = lean_box(0);
return v___x_78_;
}
else
{
return v___x_71_;
}
}
else
{
lean_dec(v_a_74_);
lean_dec_ref_known(v___x_71_, 1);
goto v___jp_69_;
}
}
else
{
lean_dec_ref_known(v___x_73_, 1);
lean_dec_ref_known(v___x_71_, 1);
goto v___jp_69_;
}
}
else
{
lean_object* v___x_79_; 
lean_dec(v___x_71_);
v___x_79_ = lean_box(0);
return v___x_79_;
}
v___jp_69_:
{
lean_object* v___x_70_; 
v___x_70_ = lean_box(0);
return v___x_70_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_findIn_x3f___boxed(lean_object* v_digests_80_, lean_object* v_path_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lake_Usage_FileMemo_findIn_x3f(v_digests_80_, v_path_81_);
lean_dec_ref(v_path_81_);
lean_dec_ref(v_digests_80_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0(lean_object* v_00_u03b2_84_, lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v_x_85_, v_x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___boxed(lean_object* v_00_u03b2_88_, lean_object* v_x_89_, lean_object* v_x_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0(v_00_u03b2_88_, v_x_89_, v_x_90_);
lean_dec_ref(v_x_90_);
lean_dec_ref(v_x_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0(lean_object* v_00_u03b2_92_, lean_object* v_x_93_, size_t v_x_94_, lean_object* v_x_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___redArg(v_x_93_, v_x_94_, v_x_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_97_, lean_object* v_x_98_, lean_object* v_x_99_, lean_object* v_x_100_){
_start:
{
size_t v_x_555__boxed_101_; lean_object* v_res_102_; 
v_x_555__boxed_101_ = lean_unbox_usize(v_x_99_);
lean_dec(v_x_99_);
v_res_102_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0(v_00_u03b2_97_, v_x_98_, v_x_555__boxed_101_, v_x_100_);
lean_dec_ref(v_x_100_);
lean_dec_ref(v_x_98_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_103_, lean_object* v_keys_104_, lean_object* v_vals_105_, lean_object* v_heq_106_, lean_object* v_i_107_, lean_object* v_k_108_){
_start:
{
lean_object* v___x_109_; 
v___x_109_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___redArg(v_keys_104_, v_vals_105_, v_i_107_, v_k_108_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_110_, lean_object* v_keys_111_, lean_object* v_vals_112_, lean_object* v_heq_113_, lean_object* v_i_114_, lean_object* v_k_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0_spec__0_spec__1(v_00_u03b2_110_, v_keys_111_, v_vals_112_, v_heq_113_, v_i_114_, v_k_115_);
lean_dec_ref(v_k_115_);
lean_dec_ref(v_vals_112_);
lean_dec_ref(v_keys_111_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f(lean_object* v_m_117_, lean_object* v_path_118_){
_start:
{
lean_object* v_digests_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v_digests_120_ = lean_ctor_get(v_m_117_, 0);
v___x_121_ = lean_st_ref_get(v_digests_120_);
v___x_122_ = l_Lake_Usage_FileMemo_findIn_x3f(v___x_121_, v_path_118_);
lean_dec(v___x_121_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_find_x3f___boxed(lean_object* v_m_123_, lean_object* v_path_124_, lean_object* v_a_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_Lake_Usage_FileMemo_find_x3f(v_m_123_, v_path_124_);
lean_dec_ref(v_path_124_);
lean_dec_ref(v_m_123_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(lean_object* v_mutex_127_, lean_object* v_k_128_){
_start:
{
lean_object* v_ref_130_; lean_object* v_mutex_131_; lean_object* v___x_132_; lean_object* v_r_133_; 
v_ref_130_ = lean_ctor_get(v_mutex_127_, 0);
lean_inc(v_ref_130_);
v_mutex_131_ = lean_ctor_get(v_mutex_127_, 1);
lean_inc(v_mutex_131_);
lean_dec_ref(v_mutex_127_);
v___x_132_ = lean_io_basemutex_lock(v_mutex_131_);
v_r_133_ = lean_apply_2(v_k_128_, v_ref_130_, lean_box(0));
if (lean_obj_tag(v_r_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_142_; 
v_a_134_ = lean_ctor_get(v_r_133_, 0);
v_isSharedCheck_142_ = !lean_is_exclusive(v_r_133_);
if (v_isSharedCheck_142_ == 0)
{
v___x_136_ = v_r_133_;
v_isShared_137_ = v_isSharedCheck_142_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_a_134_);
lean_dec(v_r_133_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_142_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v___x_138_; lean_object* v___x_140_; 
v___x_138_ = lean_io_basemutex_unlock(v_mutex_131_);
lean_dec(v_mutex_131_);
if (v_isShared_137_ == 0)
{
v___x_140_ = v___x_136_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_a_134_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
return v___x_140_;
}
}
}
else
{
lean_object* v_a_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_151_; 
v_a_143_ = lean_ctor_get(v_r_133_, 0);
v_isSharedCheck_151_ = !lean_is_exclusive(v_r_133_);
if (v_isSharedCheck_151_ == 0)
{
v___x_145_ = v_r_133_;
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_a_143_);
lean_dec(v_r_133_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = lean_io_basemutex_unlock(v_mutex_131_);
lean_dec(v_mutex_131_);
if (v_isShared_146_ == 0)
{
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v_a_143_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg___boxed(lean_object* v_mutex_152_, lean_object* v_k_153_, lean_object* v___y_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_mutex_152_, v_k_153_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(lean_object* v_00_u03b1_156_, lean_object* v_00_u03b2_157_, lean_object* v_mutex_158_, lean_object* v_k_159_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_mutex_158_, v_k_159_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___boxed(lean_object* v_00_u03b1_162_, lean_object* v_00_u03b2_163_, lean_object* v_mutex_164_, lean_object* v_k_165_, lean_object* v___y_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0(v_00_u03b1_162_, v_00_u03b2_163_, v_mutex_164_, v_k_165_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(lean_object* v_act_168_, lean_object* v___y_169_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = lean_apply_1(v_act_168_, lean_box(0));
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed(lean_object* v_act_172_, lean_object* v___y_173_, lean_object* v___y_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0(v_act_172_, v___y_173_);
lean_dec(v___y_173_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3___redArg(lean_object* v_x_176_, lean_object* v_x_177_, lean_object* v_x_178_, lean_object* v_x_179_){
_start:
{
lean_object* v_ks_180_; lean_object* v_vs_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_205_; 
v_ks_180_ = lean_ctor_get(v_x_176_, 0);
v_vs_181_ = lean_ctor_get(v_x_176_, 1);
v_isSharedCheck_205_ = !lean_is_exclusive(v_x_176_);
if (v_isSharedCheck_205_ == 0)
{
v___x_183_ = v_x_176_;
v_isShared_184_ = v_isSharedCheck_205_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_vs_181_);
lean_inc(v_ks_180_);
lean_dec(v_x_176_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_205_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = lean_array_get_size(v_ks_180_);
v___x_186_ = lean_nat_dec_lt(v_x_177_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_190_; 
lean_dec(v_x_177_);
v___x_187_ = lean_array_push(v_ks_180_, v_x_178_);
v___x_188_ = lean_array_push(v_vs_181_, v_x_179_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 1, v___x_188_);
lean_ctor_set(v___x_183_, 0, v___x_187_);
v___x_190_ = v___x_183_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_187_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v___x_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
else
{
lean_object* v_k_x27_192_; uint8_t v___x_193_; 
v_k_x27_192_ = lean_array_fget_borrowed(v_ks_180_, v_x_177_);
v___x_193_ = lean_string_dec_eq(v_x_178_, v_k_x27_192_);
if (v___x_193_ == 0)
{
lean_object* v___x_195_; 
if (v_isShared_184_ == 0)
{
v___x_195_ = v___x_183_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_ks_180_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v_vs_181_);
v___x_195_ = v_reuseFailAlloc_199_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_196_ = lean_unsigned_to_nat(1u);
v___x_197_ = lean_nat_add(v_x_177_, v___x_196_);
lean_dec(v_x_177_);
v_x_176_ = v___x_195_;
v_x_177_ = v___x_197_;
goto _start;
}
}
else
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_203_; 
v___x_200_ = lean_array_fset(v_ks_180_, v_x_177_, v_x_178_);
v___x_201_ = lean_array_fset(v_vs_181_, v_x_177_, v_x_179_);
lean_dec(v_x_177_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 1, v___x_201_);
lean_ctor_set(v___x_183_, 0, v___x_200_);
v___x_203_ = v___x_183_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v___x_200_);
lean_ctor_set(v_reuseFailAlloc_204_, 1, v___x_201_);
v___x_203_ = v_reuseFailAlloc_204_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
return v___x_203_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2___redArg(lean_object* v_n_206_, lean_object* v_k_207_, lean_object* v_v_208_){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = lean_unsigned_to_nat(0u);
v___x_210_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3___redArg(v_n_206_, v___x_209_, v_k_207_, v_v_208_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(lean_object* v_x_212_, size_t v_x_213_, size_t v_x_214_, lean_object* v_x_215_, lean_object* v_x_216_){
_start:
{
if (lean_obj_tag(v_x_212_) == 0)
{
lean_object* v_es_217_; size_t v___x_218_; size_t v___x_219_; lean_object* v_j_220_; lean_object* v___x_221_; uint8_t v___x_222_; 
v_es_217_ = lean_ctor_get(v_x_212_, 0);
v___x_218_ = ((size_t)31ULL);
v___x_219_ = lean_usize_land(v_x_213_, v___x_218_);
v_j_220_ = lean_usize_to_nat(v___x_219_);
v___x_221_ = lean_array_get_size(v_es_217_);
v___x_222_ = lean_nat_dec_lt(v_j_220_, v___x_221_);
if (v___x_222_ == 0)
{
lean_dec(v_j_220_);
lean_dec(v_x_216_);
lean_dec_ref(v_x_215_);
return v_x_212_;
}
else
{
lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_261_; 
lean_inc_ref(v_es_217_);
v_isSharedCheck_261_ = !lean_is_exclusive(v_x_212_);
if (v_isSharedCheck_261_ == 0)
{
lean_object* v_unused_262_; 
v_unused_262_ = lean_ctor_get(v_x_212_, 0);
lean_dec(v_unused_262_);
v___x_224_ = v_x_212_;
v_isShared_225_ = v_isSharedCheck_261_;
goto v_resetjp_223_;
}
else
{
lean_dec(v_x_212_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_261_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v_v_226_; lean_object* v___x_227_; lean_object* v_xs_x27_228_; lean_object* v___y_230_; 
v_v_226_ = lean_array_fget(v_es_217_, v_j_220_);
v___x_227_ = lean_box(0);
v_xs_x27_228_ = lean_array_fset(v_es_217_, v_j_220_, v___x_227_);
switch(lean_obj_tag(v_v_226_))
{
case 0:
{
lean_object* v_key_235_; lean_object* v_val_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_246_; 
v_key_235_ = lean_ctor_get(v_v_226_, 0);
v_val_236_ = lean_ctor_get(v_v_226_, 1);
v_isSharedCheck_246_ = !lean_is_exclusive(v_v_226_);
if (v_isSharedCheck_246_ == 0)
{
v___x_238_ = v_v_226_;
v_isShared_239_ = v_isSharedCheck_246_;
goto v_resetjp_237_;
}
else
{
lean_inc(v_val_236_);
lean_inc(v_key_235_);
lean_dec(v_v_226_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_246_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
uint8_t v___x_240_; 
v___x_240_ = lean_string_dec_eq(v_x_215_, v_key_235_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; lean_object* v___x_242_; 
lean_del_object(v___x_238_);
v___x_241_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_235_, v_val_236_, v_x_215_, v_x_216_);
v___x_242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
v___y_230_ = v___x_242_;
goto v___jp_229_;
}
else
{
lean_object* v___x_244_; 
lean_dec(v_val_236_);
lean_dec(v_key_235_);
if (v_isShared_239_ == 0)
{
lean_ctor_set(v___x_238_, 1, v_x_216_);
lean_ctor_set(v___x_238_, 0, v_x_215_);
v___x_244_ = v___x_238_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_x_215_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v_x_216_);
v___x_244_ = v_reuseFailAlloc_245_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
v___y_230_ = v___x_244_;
goto v___jp_229_;
}
}
}
}
case 1:
{
lean_object* v_node_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_259_; 
v_node_247_ = lean_ctor_get(v_v_226_, 0);
v_isSharedCheck_259_ = !lean_is_exclusive(v_v_226_);
if (v_isSharedCheck_259_ == 0)
{
v___x_249_ = v_v_226_;
v_isShared_250_ = v_isSharedCheck_259_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_node_247_);
lean_dec(v_v_226_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_259_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
size_t v___x_251_; size_t v___x_252_; size_t v___x_253_; size_t v___x_254_; lean_object* v___x_255_; lean_object* v___x_257_; 
v___x_251_ = ((size_t)5ULL);
v___x_252_ = lean_usize_shift_right(v_x_213_, v___x_251_);
v___x_253_ = ((size_t)1ULL);
v___x_254_ = lean_usize_add(v_x_214_, v___x_253_);
v___x_255_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(v_node_247_, v___x_252_, v___x_254_, v_x_215_, v_x_216_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 0, v___x_255_);
v___x_257_ = v___x_249_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_255_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
v___y_230_ = v___x_257_;
goto v___jp_229_;
}
}
}
default: 
{
lean_object* v___x_260_; 
v___x_260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_260_, 0, v_x_215_);
lean_ctor_set(v___x_260_, 1, v_x_216_);
v___y_230_ = v___x_260_;
goto v___jp_229_;
}
}
v___jp_229_:
{
lean_object* v___x_231_; lean_object* v___x_233_; 
v___x_231_ = lean_array_fset(v_xs_x27_228_, v_j_220_, v___y_230_);
lean_dec(v_j_220_);
if (v_isShared_225_ == 0)
{
lean_ctor_set(v___x_224_, 0, v___x_231_);
v___x_233_ = v___x_224_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_234_; 
v_reuseFailAlloc_234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_234_, 0, v___x_231_);
v___x_233_ = v_reuseFailAlloc_234_;
goto v_reusejp_232_;
}
v_reusejp_232_:
{
return v___x_233_;
}
}
}
}
}
else
{
lean_object* v_ks_263_; lean_object* v_vs_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_282_; 
v_ks_263_ = lean_ctor_get(v_x_212_, 0);
v_vs_264_ = lean_ctor_get(v_x_212_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v_x_212_);
if (v_isSharedCheck_282_ == 0)
{
v___x_266_ = v_x_212_;
v_isShared_267_ = v_isSharedCheck_282_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_vs_264_);
lean_inc(v_ks_263_);
lean_dec(v_x_212_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_282_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
lean_object* v___x_269_; 
if (v_isShared_267_ == 0)
{
v___x_269_ = v___x_266_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_ks_263_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_vs_264_);
v___x_269_ = v_reuseFailAlloc_281_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
lean_object* v_newNode_270_; size_t v___x_271_; uint8_t v___x_272_; 
v_newNode_270_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2___redArg(v___x_269_, v_x_215_, v_x_216_);
v___x_271_ = ((size_t)7ULL);
v___x_272_ = lean_usize_dec_le(v___x_271_, v_x_214_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; lean_object* v___x_274_; uint8_t v___x_275_; 
v___x_273_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_270_);
v___x_274_ = lean_unsigned_to_nat(4u);
v___x_275_ = lean_nat_dec_lt(v___x_273_, v___x_274_);
lean_dec(v___x_273_);
if (v___x_275_ == 0)
{
lean_object* v_ks_276_; lean_object* v_vs_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v_ks_276_ = lean_ctor_get(v_newNode_270_, 0);
lean_inc_ref(v_ks_276_);
v_vs_277_ = lean_ctor_get(v_newNode_270_, 1);
lean_inc_ref(v_vs_277_);
lean_dec_ref(v_newNode_270_);
v___x_278_ = lean_unsigned_to_nat(0u);
v___x_279_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___closed__0);
v___x_280_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg(v_x_214_, v_ks_276_, v_vs_277_, v___x_278_, v___x_279_);
lean_dec_ref(v_vs_277_);
lean_dec_ref(v_ks_276_);
return v___x_280_;
}
else
{
return v_newNode_270_;
}
}
else
{
return v_newNode_270_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg(size_t v_depth_283_, lean_object* v_keys_284_, lean_object* v_vals_285_, lean_object* v_i_286_, lean_object* v_entries_287_){
_start:
{
lean_object* v___x_288_; uint8_t v___x_289_; 
v___x_288_ = lean_array_get_size(v_keys_284_);
v___x_289_ = lean_nat_dec_lt(v_i_286_, v___x_288_);
if (v___x_289_ == 0)
{
lean_dec(v_i_286_);
return v_entries_287_;
}
else
{
lean_object* v_k_290_; lean_object* v_v_291_; uint64_t v___x_292_; size_t v_h_293_; size_t v___x_294_; lean_object* v___x_295_; size_t v___x_296_; size_t v___x_297_; size_t v___x_298_; size_t v_h_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
v_k_290_ = lean_array_fget_borrowed(v_keys_284_, v_i_286_);
v_v_291_ = lean_array_fget_borrowed(v_vals_285_, v_i_286_);
v___x_292_ = lean_string_hash(v_k_290_);
v_h_293_ = lean_uint64_to_usize(v___x_292_);
v___x_294_ = ((size_t)5ULL);
v___x_295_ = lean_unsigned_to_nat(1u);
v___x_296_ = ((size_t)1ULL);
v___x_297_ = lean_usize_sub(v_depth_283_, v___x_296_);
v___x_298_ = lean_usize_mul(v___x_294_, v___x_297_);
v_h_299_ = lean_usize_shift_right(v_h_293_, v___x_298_);
v___x_300_ = lean_nat_add(v_i_286_, v___x_295_);
lean_dec(v_i_286_);
lean_inc(v_v_291_);
lean_inc(v_k_290_);
v___x_301_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(v_entries_287_, v_h_299_, v_depth_283_, v_k_290_, v_v_291_);
v_i_286_ = v___x_300_;
v_entries_287_ = v___x_301_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_depth_303_, lean_object* v_keys_304_, lean_object* v_vals_305_, lean_object* v_i_306_, lean_object* v_entries_307_){
_start:
{
size_t v_depth_boxed_308_; lean_object* v_res_309_; 
v_depth_boxed_308_ = lean_unbox_usize(v_depth_303_);
lean_dec(v_depth_303_);
v_res_309_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg(v_depth_boxed_308_, v_keys_304_, v_vals_305_, v_i_306_, v_entries_307_);
lean_dec_ref(v_vals_305_);
lean_dec_ref(v_keys_304_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg___boxed(lean_object* v_x_310_, lean_object* v_x_311_, lean_object* v_x_312_, lean_object* v_x_313_, lean_object* v_x_314_){
_start:
{
size_t v_x_1000__boxed_315_; size_t v_x_1001__boxed_316_; lean_object* v_res_317_; 
v_x_1000__boxed_315_ = lean_unbox_usize(v_x_311_);
lean_dec(v_x_311_);
v_x_1001__boxed_316_ = lean_unbox_usize(v_x_312_);
lean_dec(v_x_312_);
v_res_317_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(v_x_310_, v_x_1000__boxed_315_, v_x_1001__boxed_316_, v_x_313_, v_x_314_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(lean_object* v_x_318_, lean_object* v_x_319_, lean_object* v_x_320_){
_start:
{
uint64_t v___x_321_; size_t v___x_322_; size_t v___x_323_; lean_object* v___x_324_; 
v___x_321_ = lean_string_hash(v_x_319_);
v___x_322_ = lean_uint64_to_usize(v___x_321_);
v___x_323_ = ((size_t)1ULL);
v___x_324_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(v_x_318_, v___x_322_, v___x_323_, v_x_319_, v_x_320_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(lean_object* v_m_325_, lean_object* v_path_326_, lean_object* v_act_327_){
_start:
{
lean_object* v___f_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v_locks_332_; lean_object* v___x_333_; lean_object* v_fst_335_; lean_object* v_snd_336_; lean_object* v___x_339_; 
v___f_329_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_329_, 0, v_act_327_);
v___x_330_ = lean_box(0);
v___x_331_ = l_Std_Mutex_new___redArg(v___x_330_);
v_locks_332_ = lean_ctor_get(v_m_325_, 1);
v___x_333_ = lean_st_ref_take(v_locks_332_);
v___x_339_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v___x_333_, v_path_326_);
if (lean_obj_tag(v___x_339_) == 0)
{
lean_object* v___x_340_; 
lean_inc_ref(v___x_331_);
v___x_340_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(v___x_333_, v_path_326_, v___x_331_);
v_fst_335_ = v___x_331_;
v_snd_336_ = v___x_340_;
goto v___jp_334_;
}
else
{
lean_object* v_val_341_; 
lean_dec_ref(v___x_331_);
lean_dec_ref(v_path_326_);
v_val_341_ = lean_ctor_get(v___x_339_, 0);
lean_inc(v_val_341_);
lean_dec_ref_known(v___x_339_, 1);
v_fst_335_ = v_val_341_;
v_snd_336_ = v___x_333_;
goto v___jp_334_;
}
v___jp_334_:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = lean_st_ref_put(v_locks_332_, v_snd_336_);
v___x_338_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__0___redArg(v_fst_335_, v___f_329_);
return v___x_338_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg___boxed(lean_object* v_m_342_, lean_object* v_path_343_, lean_object* v_act_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_342_, v_path_343_, v_act_344_);
lean_dec_ref(v_m_342_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(lean_object* v_00_u03b1_347_, lean_object* v_m_348_, lean_object* v_path_349_, lean_object* v_act_350_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_348_, v_path_349_, v_act_350_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___boxed(lean_object* v_00_u03b1_353_, lean_object* v_m_354_, lean_object* v_path_355_, lean_object* v_act_356_, lean_object* v_a_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading(v_00_u03b1_353_, v_m_354_, v_path_355_, v_act_356_);
lean_dec_ref(v_m_354_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1(lean_object* v_00_u03b2_359_, lean_object* v_x_360_, lean_object* v_x_361_, lean_object* v_x_362_){
_start:
{
lean_object* v___x_363_; 
v___x_363_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(v_x_360_, v_x_361_, v_x_362_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1(lean_object* v_00_u03b2_364_, lean_object* v_x_365_, size_t v_x_366_, size_t v_x_367_, lean_object* v_x_368_, lean_object* v_x_369_){
_start:
{
lean_object* v___x_370_; 
v___x_370_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___redArg(v_x_365_, v_x_366_, v_x_367_, v_x_368_, v_x_369_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1___boxed(lean_object* v_00_u03b2_371_, lean_object* v_x_372_, lean_object* v_x_373_, lean_object* v_x_374_, lean_object* v_x_375_, lean_object* v_x_376_){
_start:
{
size_t v_x_1206__boxed_377_; size_t v_x_1207__boxed_378_; lean_object* v_res_379_; 
v_x_1206__boxed_377_ = lean_unbox_usize(v_x_373_);
lean_dec(v_x_373_);
v_x_1207__boxed_378_ = lean_unbox_usize(v_x_374_);
lean_dec(v_x_374_);
v_res_379_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1(v_00_u03b2_371_, v_x_372_, v_x_1206__boxed_377_, v_x_1207__boxed_378_, v_x_375_, v_x_376_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_380_, lean_object* v_n_381_, lean_object* v_k_382_, lean_object* v_v_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2___redArg(v_n_381_, v_k_382_, v_v_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_385_, size_t v_depth_386_, lean_object* v_keys_387_, lean_object* v_vals_388_, lean_object* v_heq_389_, lean_object* v_i_390_, lean_object* v_entries_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___redArg(v_depth_386_, v_keys_387_, v_vals_388_, v_i_390_, v_entries_391_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_393_, lean_object* v_depth_394_, lean_object* v_keys_395_, lean_object* v_vals_396_, lean_object* v_heq_397_, lean_object* v_i_398_, lean_object* v_entries_399_){
_start:
{
size_t v_depth_boxed_400_; lean_object* v_res_401_; 
v_depth_boxed_400_ = lean_unbox_usize(v_depth_394_);
lean_dec(v_depth_394_);
v_res_401_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__3(v_00_u03b2_393_, v_depth_boxed_400_, v_keys_395_, v_vals_396_, v_heq_397_, v_i_398_, v_entries_399_);
lean_dec_ref(v_vals_396_);
lean_dec_ref(v_keys_395_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_402_, lean_object* v_x_403_, lean_object* v_x_404_, lean_object* v_x_405_, lean_object* v_x_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1_spec__1_spec__2_spec__3___redArg(v_x_403_, v_x_404_, v_x_405_, v_x_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0(lean_object* v_d_408_){
_start:
{
lean_object* v_sha256_410_; lean_object* v___x_411_; 
v_sha256_410_ = lean_ctor_get(v_d_408_, 1);
lean_inc_ref(v_sha256_410_);
v___x_411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_411_, 0, v_sha256_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__0___boxed(lean_object* v_d_412_, lean_object* v___y_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lake_Usage_FileMemo_sha256File___lam__0(v_d_412_);
lean_dec_ref(v_d_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1(lean_object* v_m_419_, lean_object* v_path_420_, lean_object* v___f_421_){
_start:
{
lean_object* v___x_423_; 
v___x_423_ = l_Lake_Usage_FileMemo_find_x3f(v_m_419_, v_path_420_);
if (lean_obj_tag(v___x_423_) == 1)
{
lean_object* v_val_424_; lean_object* v___x_425_; 
lean_dec_ref(v_path_420_);
v_val_424_ = lean_ctor_get(v___x_423_, 0);
lean_inc(v_val_424_);
lean_dec_ref_known(v___x_423_, 1);
v___x_425_ = lean_apply_2(v___f_421_, v_val_424_, lean_box(0));
return v___x_425_;
}
else
{
lean_object* v___x_426_; 
lean_dec(v___x_423_);
lean_dec_ref(v___f_421_);
v___x_426_ = lean_usage_file_sha256_stamped(v_path_420_);
if (lean_obj_tag(v___x_426_) == 0)
{
lean_object* v_a_427_; lean_object* v___x_429_; uint8_t v_isShared_430_; uint8_t v_isSharedCheck_459_; 
v_a_427_ = lean_ctor_get(v___x_426_, 0);
v_isSharedCheck_459_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_459_ == 0)
{
v___x_429_ = v___x_426_;
v_isShared_430_ = v_isSharedCheck_459_;
goto v_resetjp_428_;
}
else
{
lean_inc(v_a_427_);
lean_dec(v___x_426_);
v___x_429_ = lean_box(0);
v_isShared_430_ = v_isSharedCheck_459_;
goto v_resetjp_428_;
}
v_resetjp_428_:
{
lean_object* v_fst_431_; lean_object* v_snd_432_; lean_object* v___x_433_; 
v_fst_431_ = lean_ctor_get(v_a_427_, 0);
lean_inc_n(v_fst_431_, 2);
v_snd_432_ = lean_ctor_get(v_a_427_, 1);
lean_inc(v_snd_432_);
lean_dec(v_a_427_);
v___x_433_ = l_Lake_Sha256_ofHex_x3f(v_fst_431_);
if (lean_obj_tag(v___x_433_) == 1)
{
lean_dec(v_fst_431_);
if (lean_obj_tag(v_snd_432_) == 1)
{
lean_object* v_val_434_; lean_object* v_val_435_; lean_object* v_digests_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
v_val_434_ = lean_ctor_get(v___x_433_, 0);
lean_inc_n(v_val_434_, 2);
lean_dec_ref_known(v___x_433_, 1);
v_val_435_ = lean_ctor_get(v_snd_432_, 0);
lean_inc(v_val_435_);
lean_dec_ref_known(v_snd_432_, 1);
v_digests_436_ = lean_ctor_get(v_m_419_, 0);
v___x_437_ = lean_st_ref_take(v_digests_436_);
v___x_438_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
v___x_439_ = lean_box(0);
v___x_440_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_440_, 0, v_val_435_);
lean_ctor_set(v___x_440_, 1, v_val_434_);
lean_ctor_set(v___x_440_, 2, v___x_438_);
lean_ctor_set(v___x_440_, 3, v___x_439_);
v___x_441_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(v___x_437_, v_path_420_, v___x_440_);
v___x_442_ = lean_st_ref_put(v_digests_436_, v___x_441_);
if (v_isShared_430_ == 0)
{
lean_ctor_set(v___x_429_, 0, v_val_434_);
v___x_444_ = v___x_429_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_val_434_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
else
{
lean_object* v_val_446_; lean_object* v___x_448_; 
lean_dec(v_snd_432_);
lean_dec_ref(v_path_420_);
v_val_446_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_val_446_);
lean_dec_ref_known(v___x_433_, 1);
if (v_isShared_430_ == 0)
{
lean_ctor_set(v___x_429_, 0, v_val_446_);
v___x_448_ = v___x_429_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_val_446_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
else
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_457_; 
lean_dec(v___x_433_);
lean_dec(v_snd_432_);
v___x_450_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1));
v___x_451_ = lean_string_append(v_path_420_, v___x_450_);
v___x_452_ = lean_string_append(v___x_451_, v_fst_431_);
lean_dec(v_fst_431_);
v___x_453_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__2));
v___x_454_ = lean_string_append(v___x_452_, v___x_453_);
v___x_455_ = lean_mk_io_user_error(v___x_454_);
if (v_isShared_430_ == 0)
{
lean_ctor_set_tag(v___x_429_, 1);
lean_ctor_set(v___x_429_, 0, v___x_455_);
v___x_457_ = v___x_429_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v___x_455_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
return v___x_457_;
}
}
}
}
else
{
lean_object* v_a_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_467_; 
lean_dec_ref(v_path_420_);
v_a_460_ = lean_ctor_get(v___x_426_, 0);
v_isSharedCheck_467_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_467_ == 0)
{
v___x_462_ = v___x_426_;
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_a_460_);
lean_dec(v___x_426_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
if (v_isShared_463_ == 0)
{
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_a_460_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___lam__1___boxed(lean_object* v_m_468_, lean_object* v_path_469_, lean_object* v___f_470_, lean_object* v___y_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Lake_Usage_FileMemo_sha256File___lam__1(v_m_468_, v_path_469_, v___f_470_);
lean_dec_ref(v_m_468_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File(lean_object* v_m_474_, lean_object* v_path_475_){
_start:
{
lean_object* v___f_477_; lean_object* v___f_478_; lean_object* v___x_479_; 
v___f_477_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___closed__0));
lean_inc_ref(v_path_475_);
lean_inc_ref(v_m_474_);
v___f_478_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_sha256File___lam__1___boxed), 4, 3);
lean_closure_set(v___f_478_, 0, v_m_474_);
lean_closure_set(v___f_478_, 1, v_path_475_);
lean_closure_set(v___f_478_, 2, v___f_477_);
v___x_479_ = l_Lake_Usage_FileMemo_find_x3f(v_m_474_, v_path_475_);
if (lean_obj_tag(v___x_479_) == 1)
{
lean_object* v_val_480_; lean_object* v___x_481_; 
lean_dec_ref(v___f_478_);
lean_dec_ref(v_path_475_);
lean_dec_ref(v_m_474_);
v_val_480_ = lean_ctor_get(v___x_479_, 0);
lean_inc(v_val_480_);
lean_dec_ref_known(v___x_479_, 1);
v___x_481_ = l_Lake_Usage_FileMemo_sha256File___lam__0(v_val_480_);
lean_dec(v_val_480_);
return v___x_481_;
}
else
{
lean_object* v___x_482_; 
lean_dec(v___x_479_);
v___x_482_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_474_, v_path_475_, v___f_478_);
lean_dec_ref(v_m_474_);
return v___x_482_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_sha256File___boxed(lean_object* v_m_483_, lean_object* v_path_484_, lean_object* v_a_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Lake_Usage_FileMemo_sha256File(v_m_483_, v_path_484_);
return v_res_486_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(lean_object* v_x_487_, lean_object* v_x_488_){
_start:
{
if (lean_obj_tag(v_x_487_) == 0)
{
if (lean_obj_tag(v_x_488_) == 0)
{
uint8_t v___x_489_; 
v___x_489_ = 1;
return v___x_489_;
}
else
{
uint8_t v___x_490_; 
v___x_490_ = 0;
return v___x_490_;
}
}
else
{
if (lean_obj_tag(v_x_488_) == 0)
{
uint8_t v___x_491_; 
v___x_491_ = 0;
return v___x_491_;
}
else
{
lean_object* v_val_492_; lean_object* v_val_493_; uint8_t v___x_494_; 
v_val_492_ = lean_ctor_get(v_x_487_, 0);
v_val_493_ = lean_ctor_get(v_x_488_, 0);
v___x_494_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_val_492_, v_val_493_);
return v___x_494_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1___boxed(lean_object* v_x_495_, lean_object* v_x_496_){
_start:
{
uint8_t v_res_497_; lean_object* v_r_498_; 
v_res_497_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(v_x_495_, v_x_496_);
lean_dec(v_x_496_);
lean_dec(v_x_495_);
v_r_498_ = lean_box(v_res_497_);
return v_r_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0(lean_object* v_x_499_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = lean_box(0);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__0___boxed(lean_object* v_x_502_, lean_object* v___y_503_){
_start:
{
lean_object* v_res_504_; 
v_res_504_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v_x_502_);
lean_dec(v_x_502_);
return v_res_504_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(lean_object* v___x_505_, lean_object* v_as_506_, size_t v_i_507_, size_t v_stop_508_){
_start:
{
uint8_t v___x_509_; 
v___x_509_ = lean_usize_dec_eq(v_i_507_, v_stop_508_);
if (v___x_509_ == 0)
{
lean_object* v___x_510_; lean_object* v_fst_511_; uint8_t v___x_512_; 
v___x_510_ = lean_array_uget_borrowed(v_as_506_, v_i_507_);
v_fst_511_ = lean_ctor_get(v___x_510_, 0);
v___x_512_ = lean_nat_dec_eq(v_fst_511_, v___x_505_);
if (v___x_512_ == 0)
{
size_t v___x_513_; size_t v___x_514_; 
v___x_513_ = ((size_t)1ULL);
v___x_514_ = lean_usize_add(v_i_507_, v___x_513_);
v_i_507_ = v___x_514_;
goto _start;
}
else
{
return v___x_512_;
}
}
else
{
uint8_t v___x_516_; 
v___x_516_ = 0;
return v___x_516_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0___boxed(lean_object* v___x_517_, lean_object* v_as_518_, lean_object* v_i_519_, lean_object* v_stop_520_){
_start:
{
size_t v_i_boxed_521_; size_t v_stop_boxed_522_; uint8_t v_res_523_; lean_object* v_r_524_; 
v_i_boxed_521_ = lean_unbox_usize(v_i_519_);
lean_dec(v_i_519_);
v_stop_boxed_522_ = lean_unbox_usize(v_stop_520_);
lean_dec(v_stop_520_);
v_res_523_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(v___x_517_, v_as_518_, v_i_boxed_521_, v_stop_boxed_522_);
lean_dec_ref(v_as_518_);
lean_dec(v___x_517_);
v_r_524_ = lean_box(v_res_523_);
return v_r_524_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2(lean_object* v_path_525_, lean_object* v_m_526_, lean_object* v___f_527_){
_start:
{
uint64_t v___y_530_; lean_object* v___y_531_; lean_object* v___y_536_; uint64_t v___y_537_; lean_object* v___y_538_; lean_object* v___y_539_; lean_object* v___y_540_; lean_object* v___y_541_; lean_object* v___y_548_; uint64_t v___y_549_; lean_object* v___y_550_; lean_object* v___y_551_; lean_object* v___y_552_; lean_object* v___y_553_; lean_object* v___y_554_; lean_object* v___y_557_; uint64_t v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v___y_564_; lean_object* v___y_572_; uint64_t v___y_573_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_578_; lean_object* v_fst_581_; lean_object* v_fst_582_; lean_object* v_snd_583_; lean_object* v___y_608_; lean_object* v___x_671_; 
v___x_671_ = l_Lake_Usage_FileMemo_find_x3f(v_m_526_, v_path_525_);
if (lean_obj_tag(v___x_671_) == 1)
{
lean_object* v_val_672_; lean_object* v_hash_x3f_673_; 
v_val_672_ = lean_ctor_get(v___x_671_, 0);
v_hash_x3f_673_ = lean_ctor_get(v_val_672_, 3);
lean_inc(v_hash_x3f_673_);
if (lean_obj_tag(v_hash_x3f_673_) == 1)
{
lean_object* v_sha256_674_; lean_object* v_val_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_683_; 
lean_inc(v_val_672_);
lean_dec_ref_known(v___x_671_, 1);
lean_dec_ref(v___f_527_);
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v_sha256_674_ = lean_ctor_get(v_val_672_, 1);
lean_inc_ref(v_sha256_674_);
lean_dec(v_val_672_);
v_val_675_ = lean_ctor_get(v_hash_x3f_673_, 0);
v_isSharedCheck_683_ = !lean_is_exclusive(v_hash_x3f_673_);
if (v_isSharedCheck_683_ == 0)
{
v___x_677_ = v_hash_x3f_673_;
v_isShared_678_ = v_isSharedCheck_683_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_val_675_);
lean_dec(v_hash_x3f_673_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_683_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_679_, 0, v_sha256_674_);
lean_ctor_set(v___x_679_, 1, v_val_675_);
if (v_isShared_678_ == 0)
{
lean_ctor_set_tag(v___x_677_, 0);
lean_ctor_set(v___x_677_, 0, v___x_679_);
v___x_681_ = v___x_677_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v___x_679_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
else
{
lean_object* v___x_684_; 
lean_dec(v_hash_x3f_673_);
v___x_684_ = lean_apply_2(v___f_527_, v___x_671_, lean_box(0));
v___y_608_ = v___x_684_;
goto v___jp_607_;
}
}
else
{
lean_object* v___x_685_; 
v___x_685_ = lean_apply_2(v___f_527_, v___x_671_, lean_box(0));
v___y_608_ = v___x_685_;
goto v___jp_607_;
}
v___jp_529_:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_532_ = lean_box_uint64(v___y_530_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___y_531_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___x_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
return v___x_534_;
}
v___jp_535_:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_542_ = lean_box_uint64(v___y_537_);
v___x_543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_543_, 0, v___x_542_);
lean_inc_ref(v___y_539_);
v___x_544_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_544_, 0, v___y_538_);
lean_ctor_set(v___x_544_, 1, v___y_539_);
lean_ctor_set(v___x_544_, 2, v___y_541_);
lean_ctor_set(v___x_544_, 3, v___x_543_);
v___x_545_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(v___y_536_, v_path_525_, v___x_544_);
v___x_546_ = lean_st_ref_put(v___y_540_, v___x_545_);
lean_dec(v___y_540_);
v___y_530_ = v___y_537_;
v___y_531_ = v___y_539_;
goto v___jp_529_;
}
v___jp_547_:
{
lean_object* v___x_555_; 
v___x_555_ = lean_array_push(v___y_550_, v___y_554_);
v___y_536_ = v___y_548_;
v___y_537_ = v___y_549_;
v___y_538_ = v___y_551_;
v___y_539_ = v___y_552_;
v___y_540_ = v___y_553_;
v___y_541_ = v___x_555_;
goto v___jp_535_;
}
v___jp_556_:
{
lean_object* v___x_565_; lean_object* v___x_566_; uint8_t v___x_567_; 
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_array_get_size(v___y_564_);
v___x_567_ = lean_nat_dec_lt(v___x_565_, v___x_566_);
if (v___x_567_ == 0)
{
lean_dec(v___y_559_);
v___y_548_ = v___y_557_;
v___y_549_ = v___y_558_;
v___y_550_ = v___y_564_;
v___y_551_ = v___y_560_;
v___y_552_ = v___y_561_;
v___y_553_ = v___y_562_;
v___y_554_ = v___y_563_;
goto v___jp_547_;
}
else
{
if (v___x_567_ == 0)
{
lean_dec(v___y_559_);
v___y_548_ = v___y_557_;
v___y_549_ = v___y_558_;
v___y_550_ = v___y_564_;
v___y_551_ = v___y_560_;
v___y_552_ = v___y_561_;
v___y_553_ = v___y_562_;
v___y_554_ = v___y_563_;
goto v___jp_547_;
}
else
{
size_t v___x_568_; size_t v___x_569_; uint8_t v___x_570_; 
v___x_568_ = ((size_t)0ULL);
v___x_569_ = lean_usize_of_nat(v___x_566_);
v___x_570_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_FileMemo_digestFile_spec__0(v___y_559_, v___y_564_, v___x_568_, v___x_569_);
lean_dec(v___y_559_);
if (v___x_570_ == 0)
{
v___y_548_ = v___y_557_;
v___y_549_ = v___y_558_;
v___y_550_ = v___y_564_;
v___y_551_ = v___y_560_;
v___y_552_ = v___y_561_;
v___y_553_ = v___y_562_;
v___y_554_ = v___y_563_;
goto v___jp_547_;
}
else
{
lean_dec_ref(v___y_563_);
v___y_536_ = v___y_557_;
v___y_537_ = v___y_558_;
v___y_538_ = v___y_560_;
v___y_539_ = v___y_561_;
v___y_540_ = v___y_562_;
v___y_541_ = v___y_564_;
goto v___jp_535_;
}
}
}
}
v___jp_571_:
{
lean_object* v___x_579_; 
v___x_579_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
v___y_557_ = v___y_572_;
v___y_558_ = v___y_573_;
v___y_559_ = v___y_574_;
v___y_560_ = v___y_575_;
v___y_561_ = v___y_576_;
v___y_562_ = v___y_577_;
v___y_563_ = v___y_578_;
v___y_564_ = v___x_579_;
goto v___jp_556_;
}
v___jp_580_:
{
uint64_t v___x_584_; uint64_t v___x_585_; uint64_t v___x_586_; 
v___x_584_ = l_Lake_Hash_nil;
v___x_585_ = lean_byte_array_hash(v_fst_581_);
v___x_586_ = lean_uint64_mix_hash(v___x_584_, v___x_585_);
if (lean_obj_tag(v_snd_583_) == 1)
{
lean_object* v_val_587_; lean_object* v_digests_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_605_; 
v_val_587_ = lean_ctor_get(v_snd_583_, 0);
lean_inc(v_val_587_);
lean_dec_ref_known(v_snd_583_, 1);
v_digests_588_ = lean_ctor_get(v_m_526_, 0);
v_isSharedCheck_605_ = !lean_is_exclusive(v_m_526_);
if (v_isSharedCheck_605_ == 0)
{
lean_object* v_unused_606_; 
v_unused_606_ = lean_ctor_get(v_m_526_, 1);
lean_dec(v_unused_606_);
v___x_590_ = v_m_526_;
v_isShared_591_ = v_isSharedCheck_605_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_digests_588_);
lean_dec(v_m_526_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_605_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_592_; size_t v___x_593_; uint64_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_597_; 
v___x_592_ = lean_byte_array_size(v_fst_581_);
v___x_593_ = lean_usize_of_nat(v___x_592_);
v___x_594_ = lean_read_record_digest(v_fst_581_, v___x_593_);
lean_dec_ref(v_fst_581_);
v___x_595_ = lean_box_uint64(v___x_594_);
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v___x_595_);
lean_ctor_set(v___x_590_, 0, v___x_592_);
v___x_597_ = v___x_590_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v___x_592_);
lean_ctor_set(v_reuseFailAlloc_604_, 1, v___x_595_);
v___x_597_ = v_reuseFailAlloc_604_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_598_ = lean_st_ref_take(v_digests_588_);
v___x_599_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v___x_598_, v_path_525_);
if (lean_obj_tag(v___x_599_) == 0)
{
v___y_572_ = v___x_598_;
v___y_573_ = v___x_586_;
v___y_574_ = v___x_592_;
v___y_575_ = v_val_587_;
v___y_576_ = v_fst_582_;
v___y_577_ = v_digests_588_;
v___y_578_ = v___x_597_;
goto v___jp_571_;
}
else
{
lean_object* v_val_600_; lean_object* v_stamp_601_; lean_object* v_fnvs_602_; uint8_t v___x_603_; 
v_val_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_val_600_);
lean_dec_ref_known(v___x_599_, 1);
v_stamp_601_ = lean_ctor_get(v_val_600_, 0);
lean_inc_ref(v_stamp_601_);
v_fnvs_602_ = lean_ctor_get(v_val_600_, 2);
lean_inc_ref(v_fnvs_602_);
lean_dec(v_val_600_);
v___x_603_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_stamp_601_, v_val_587_);
lean_dec_ref(v_stamp_601_);
if (v___x_603_ == 0)
{
lean_dec_ref(v_fnvs_602_);
v___y_572_ = v___x_598_;
v___y_573_ = v___x_586_;
v___y_574_ = v___x_592_;
v___y_575_ = v_val_587_;
v___y_576_ = v_fst_582_;
v___y_577_ = v_digests_588_;
v___y_578_ = v___x_597_;
goto v___jp_571_;
}
else
{
v___y_557_ = v___x_598_;
v___y_558_ = v___x_586_;
v___y_559_ = v___x_592_;
v___y_560_ = v_val_587_;
v___y_561_ = v_fst_582_;
v___y_562_ = v_digests_588_;
v___y_563_ = v___x_597_;
v___y_564_ = v_fnvs_602_;
goto v___jp_556_;
}
}
}
}
}
else
{
lean_dec(v_snd_583_);
lean_dec_ref(v_fst_581_);
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v___y_530_ = v___x_586_;
v___y_531_ = v_fst_582_;
goto v___jp_529_;
}
}
v___jp_607_:
{
if (lean_obj_tag(v___y_608_) == 1)
{
lean_object* v_val_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v_val_609_ = lean_ctor_get(v___y_608_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___y_608_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___y_608_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_val_609_);
lean_dec(v___y_608_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 0);
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_val_609_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
else
{
lean_object* v___x_617_; 
lean_dec(v___y_608_);
v___x_617_ = lean_usage_read_file_stamped(v_path_525_);
if (lean_obj_tag(v___x_617_) == 0)
{
lean_object* v_a_618_; lean_object* v_fst_619_; lean_object* v_snd_620_; lean_object* v___x_621_; 
v_a_618_ = lean_ctor_get(v___x_617_, 0);
lean_inc(v_a_618_);
lean_dec_ref_known(v___x_617_, 1);
v_fst_619_ = lean_ctor_get(v_a_618_, 0);
lean_inc(v_fst_619_);
v_snd_620_ = lean_ctor_get(v_a_618_, 1);
lean_inc(v_snd_620_);
lean_dec(v_a_618_);
v___x_621_ = l_Lake_sha256Bytes(v_fst_619_);
v_fst_581_ = v_fst_619_;
v_fst_582_ = v___x_621_;
v_snd_583_ = v_snd_620_;
goto v___jp_580_;
}
else
{
lean_object* v___x_622_; 
lean_dec_ref_known(v___x_617_, 1);
v___x_622_ = lean_usage_file_sha256_stamped(v_path_525_);
if (lean_obj_tag(v___x_622_) == 0)
{
lean_object* v_a_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_662_; 
v_a_623_ = lean_ctor_get(v___x_622_, 0);
v_isSharedCheck_662_ = !lean_is_exclusive(v___x_622_);
if (v_isSharedCheck_662_ == 0)
{
v___x_625_ = v___x_622_;
v_isShared_626_ = v_isSharedCheck_662_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_a_623_);
lean_dec(v___x_622_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_662_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v_fst_627_; lean_object* v_snd_628_; lean_object* v___x_629_; 
v_fst_627_ = lean_ctor_get(v_a_623_, 0);
lean_inc_n(v_fst_627_, 2);
v_snd_628_ = lean_ctor_get(v_a_623_, 1);
lean_inc(v_snd_628_);
lean_dec(v_a_623_);
v___x_629_ = l_Lake_Sha256_ofHex_x3f(v_fst_627_);
if (lean_obj_tag(v___x_629_) == 1)
{
lean_object* v_val_630_; lean_object* v___x_631_; 
lean_dec(v_fst_627_);
lean_del_object(v___x_625_);
v_val_630_ = lean_ctor_get(v___x_629_, 0);
lean_inc(v_val_630_);
lean_dec_ref_known(v___x_629_, 1);
v___x_631_ = l_IO_FS_readBinFile(v_path_525_);
if (lean_obj_tag(v___x_631_) == 0)
{
lean_object* v_a_632_; lean_object* v___x_633_; 
v_a_632_ = lean_ctor_get(v___x_631_, 0);
lean_inc(v_a_632_);
lean_dec_ref_known(v___x_631_, 1);
v___x_633_ = lean_usage_file_stamp(v_path_525_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v_a_634_; uint8_t v___x_635_; 
v_a_634_ = lean_ctor_get(v___x_633_, 0);
lean_inc(v_a_634_);
lean_dec_ref_known(v___x_633_, 1);
v___x_635_ = l_instBEqOption_beq___at___00Lake_Usage_FileMemo_digestFile_spec__1(v_a_634_, v_snd_628_);
lean_dec(v_a_634_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; 
lean_dec(v_snd_628_);
v___x_636_ = lean_box(0);
v_fst_581_ = v_a_632_;
v_fst_582_ = v_val_630_;
v_snd_583_ = v___x_636_;
goto v___jp_580_;
}
else
{
v_fst_581_ = v_a_632_;
v_fst_582_ = v_val_630_;
v_snd_583_ = v_snd_628_;
goto v___jp_580_;
}
}
else
{
lean_object* v_a_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_644_; 
lean_dec(v_a_632_);
lean_dec(v_val_630_);
lean_dec(v_snd_628_);
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v_a_637_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_644_ == 0)
{
v___x_639_ = v___x_633_;
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_a_637_);
lean_dec(v___x_633_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_642_; 
if (v_isShared_640_ == 0)
{
v___x_642_ = v___x_639_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v_a_637_);
v___x_642_ = v_reuseFailAlloc_643_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
return v___x_642_;
}
}
}
}
else
{
lean_object* v_a_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_652_; 
lean_dec(v_val_630_);
lean_dec(v_snd_628_);
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v_a_645_ = lean_ctor_get(v___x_631_, 0);
v_isSharedCheck_652_ = !lean_is_exclusive(v___x_631_);
if (v_isSharedCheck_652_ == 0)
{
v___x_647_ = v___x_631_;
v_isShared_648_ = v_isSharedCheck_652_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_a_645_);
lean_dec(v___x_631_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_652_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_650_; 
if (v_isShared_648_ == 0)
{
v___x_650_ = v___x_647_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v_a_645_);
v___x_650_ = v_reuseFailAlloc_651_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
return v___x_650_;
}
}
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_660_; 
lean_dec(v___x_629_);
lean_dec(v_snd_628_);
lean_dec_ref(v_m_526_);
v___x_653_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__1));
v___x_654_ = lean_string_append(v_path_525_, v___x_653_);
v___x_655_ = lean_string_append(v___x_654_, v_fst_627_);
lean_dec(v_fst_627_);
v___x_656_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__2));
v___x_657_ = lean_string_append(v___x_655_, v___x_656_);
v___x_658_ = lean_mk_io_user_error(v___x_657_);
if (v_isShared_626_ == 0)
{
lean_ctor_set_tag(v___x_625_, 1);
lean_ctor_set(v___x_625_, 0, v___x_658_);
v___x_660_ = v___x_625_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___x_658_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
else
{
lean_object* v_a_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_670_; 
lean_dec_ref(v_m_526_);
lean_dec_ref(v_path_525_);
v_a_663_ = lean_ctor_get(v___x_622_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v___x_622_);
if (v_isSharedCheck_670_ == 0)
{
v___x_665_ = v___x_622_;
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_a_663_);
lean_dec(v___x_622_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_668_; 
if (v_isShared_666_ == 0)
{
v___x_668_ = v___x_665_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v_a_663_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___lam__2___boxed(lean_object* v_path_686_, lean_object* v_m_687_, lean_object* v___f_688_, lean_object* v___y_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lake_Usage_FileMemo_digestFile___lam__2(v_path_686_, v_m_687_, v___f_688_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile(lean_object* v_m_692_, lean_object* v_path_693_){
_start:
{
lean_object* v___f_695_; lean_object* v___f_696_; lean_object* v___y_698_; lean_object* v___x_708_; 
v___f_695_ = ((lean_object*)(l_Lake_Usage_FileMemo_digestFile___closed__0));
lean_inc_ref(v_m_692_);
lean_inc_ref(v_path_693_);
v___f_696_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_digestFile___lam__2___boxed), 4, 3);
lean_closure_set(v___f_696_, 0, v_path_693_);
lean_closure_set(v___f_696_, 1, v_m_692_);
lean_closure_set(v___f_696_, 2, v___f_695_);
v___x_708_ = l_Lake_Usage_FileMemo_find_x3f(v_m_692_, v_path_693_);
if (lean_obj_tag(v___x_708_) == 1)
{
lean_object* v_val_709_; lean_object* v_hash_x3f_710_; 
v_val_709_ = lean_ctor_get(v___x_708_, 0);
v_hash_x3f_710_ = lean_ctor_get(v_val_709_, 3);
lean_inc(v_hash_x3f_710_);
if (lean_obj_tag(v_hash_x3f_710_) == 1)
{
lean_object* v_sha256_711_; lean_object* v_val_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_720_; 
lean_inc(v_val_709_);
lean_dec_ref_known(v___x_708_, 1);
lean_dec_ref(v___f_696_);
lean_dec_ref(v_path_693_);
lean_dec_ref(v_m_692_);
v_sha256_711_ = lean_ctor_get(v_val_709_, 1);
lean_inc_ref(v_sha256_711_);
lean_dec(v_val_709_);
v_val_712_ = lean_ctor_get(v_hash_x3f_710_, 0);
v_isSharedCheck_720_ = !lean_is_exclusive(v_hash_x3f_710_);
if (v_isSharedCheck_720_ == 0)
{
v___x_714_ = v_hash_x3f_710_;
v_isShared_715_ = v_isSharedCheck_720_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_val_712_);
lean_dec(v_hash_x3f_710_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_720_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_716_, 0, v_sha256_711_);
lean_ctor_set(v___x_716_, 1, v_val_712_);
if (v_isShared_715_ == 0)
{
lean_ctor_set_tag(v___x_714_, 0);
lean_ctor_set(v___x_714_, 0, v___x_716_);
v___x_718_ = v___x_714_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_716_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
return v___x_718_;
}
}
}
else
{
lean_object* v___x_721_; 
lean_dec(v_hash_x3f_710_);
v___x_721_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v___x_708_);
lean_dec_ref_known(v___x_708_, 1);
v___y_698_ = v___x_721_;
goto v___jp_697_;
}
}
else
{
lean_object* v___x_722_; 
v___x_722_ = l_Lake_Usage_FileMemo_digestFile___lam__0(v___x_708_);
lean_dec(v___x_708_);
v___y_698_ = v___x_722_;
goto v___jp_697_;
}
v___jp_697_:
{
if (lean_obj_tag(v___y_698_) == 1)
{
lean_object* v_val_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_706_; 
lean_dec_ref(v___f_696_);
lean_dec_ref(v_path_693_);
lean_dec_ref(v_m_692_);
v_val_699_ = lean_ctor_get(v___y_698_, 0);
v_isSharedCheck_706_ = !lean_is_exclusive(v___y_698_);
if (v_isSharedCheck_706_ == 0)
{
v___x_701_ = v___y_698_;
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_val_699_);
lean_dec(v___y_698_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_704_; 
if (v_isShared_702_ == 0)
{
lean_ctor_set_tag(v___x_701_, 0);
v___x_704_ = v___x_701_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_val_699_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
else
{
lean_object* v___x_707_; 
lean_dec(v___y_698_);
v___x_707_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_692_, v_path_693_, v___f_696_);
lean_dec_ref(v_m_692_);
return v___x_707_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_digestFile___boxed(lean_object* v_m_723_, lean_object* v_path_724_, lean_object* v_a_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Lake_Usage_FileMemo_digestFile(v_m_723_, v_path_724_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f(lean_object* v_m_727_, lean_object* v_path_728_){
_start:
{
lean_object* v___x_730_; 
v___x_730_ = lean_usage_stamps_fine(v_path_728_);
if (lean_obj_tag(v___x_730_) == 0)
{
lean_object* v_a_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_759_; 
v_a_731_ = lean_ctor_get(v___x_730_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_759_ == 0)
{
v___x_733_ = v___x_730_;
v_isShared_734_ = v_isSharedCheck_759_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_a_731_);
lean_dec(v___x_730_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_759_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
uint8_t v___x_735_; 
v___x_735_ = lean_unbox(v_a_731_);
lean_dec(v_a_731_);
if (v___x_735_ == 0)
{
lean_object* v___x_736_; lean_object* v___x_738_; 
lean_dec_ref(v_path_728_);
lean_dec_ref(v_m_727_);
v___x_736_ = lean_box(0);
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 0, v___x_736_);
v___x_738_ = v___x_733_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v___x_736_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
else
{
lean_object* v___x_740_; 
lean_del_object(v___x_733_);
v___x_740_ = l_Lake_Usage_FileMemo_sha256File(v_m_727_, v_path_728_);
if (lean_obj_tag(v___x_740_) == 0)
{
lean_object* v_a_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_749_; 
v_a_741_ = lean_ctor_get(v___x_740_, 0);
v_isSharedCheck_749_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_749_ == 0)
{
v___x_743_ = v___x_740_;
v_isShared_744_ = v_isSharedCheck_749_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_a_741_);
lean_dec(v___x_740_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_749_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_745_; lean_object* v___x_747_; 
v___x_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_745_, 0, v_a_741_);
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 0, v___x_745_);
v___x_747_ = v___x_743_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v___x_745_);
v___x_747_ = v_reuseFailAlloc_748_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
return v___x_747_;
}
}
}
else
{
lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_757_; 
v_isSharedCheck_757_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_757_ == 0)
{
lean_object* v_unused_758_; 
v_unused_758_ = lean_ctor_get(v___x_740_, 0);
lean_dec(v_unused_758_);
v___x_751_ = v___x_740_;
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
else
{
lean_dec(v___x_740_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_753_; lean_object* v___x_755_; 
v___x_753_ = lean_box(0);
if (v_isShared_752_ == 0)
{
lean_ctor_set_tag(v___x_751_, 0);
lean_ctor_set(v___x_751_, 0, v___x_753_);
v___x_755_ = v___x_751_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v___x_753_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
}
}
}
else
{
lean_object* v_a_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_767_; 
lean_dec_ref(v_path_728_);
lean_dec_ref(v_m_727_);
v_a_760_ = lean_ctor_get(v___x_730_, 0);
v_isSharedCheck_767_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_767_ == 0)
{
v___x_762_ = v___x_730_;
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_a_760_);
lean_dec(v___x_730_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
lean_object* v___x_765_; 
if (v_isShared_763_ == 0)
{
v___x_765_ = v___x_762_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_a_760_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedSha256_x3f___boxed(lean_object* v_m_768_, lean_object* v_path_769_, lean_object* v_a_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lake_Usage_FileMemo_checkedSha256_x3f(v_m_768_, v_path_769_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(lean_object* v_r_772_){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_774_, 0, v_r_772_);
v___x_775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0___boxed(lean_object* v_r_776_, lean_object* v___y_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v_r_776_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(lean_object* v_n_782_, lean_object* v_as_783_, size_t v_sz_784_, size_t v_i_785_, lean_object* v_b_786_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = lean_usize_dec_lt(v_i_785_, v_sz_784_);
if (v___x_787_ == 0)
{
lean_inc_ref(v_b_786_);
return v_b_786_;
}
else
{
lean_object* v_a_788_; lean_object* v_fst_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v_a_788_ = lean_array_uget_borrowed(v_as_783_, v_i_785_);
v_fst_789_ = lean_ctor_get(v_a_788_, 0);
v___x_790_ = lean_box(0);
v___x_791_ = lean_nat_dec_eq(v_fst_789_, v_n_782_);
if (v___x_791_ == 0)
{
lean_object* v___x_792_; size_t v___x_793_; size_t v___x_794_; 
v___x_792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v___x_793_ = ((size_t)1ULL);
v___x_794_ = lean_usize_add(v_i_785_, v___x_793_);
v_i_785_ = v___x_794_;
v_b_786_ = v___x_792_;
goto _start;
}
else
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
lean_inc(v_a_788_);
v___x_796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_796_, 0, v_a_788_);
v___x_797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_797_, 0, v___x_796_);
v___x_798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
lean_ctor_set(v___x_798_, 1, v___x_790_);
return v___x_798_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___boxed(lean_object* v_n_799_, lean_object* v_as_800_, lean_object* v_sz_801_, lean_object* v_i_802_, lean_object* v_b_803_){
_start:
{
size_t v_sz_boxed_804_; size_t v_i_boxed_805_; lean_object* v_res_806_; 
v_sz_boxed_804_ = lean_unbox_usize(v_sz_801_);
lean_dec(v_sz_801_);
v_i_boxed_805_ = lean_unbox_usize(v_i_802_);
lean_dec(v_i_802_);
v_res_806_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_799_, v_as_800_, v_sz_boxed_804_, v_i_boxed_805_, v_b_803_);
lean_dec_ref(v_b_803_);
lean_dec_ref(v_as_800_);
lean_dec(v_n_799_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1(lean_object* v_path_807_, lean_object* v_n_808_, lean_object* v_m_809_, lean_object* v___f_810_){
_start:
{
lean_object* v___y_813_; lean_object* v___y_814_; lean_object* v___y_819_; lean_object* v___y_820_; lean_object* v___y_821_; lean_object* v___y_822_; lean_object* v___y_827_; lean_object* v___y_828_; lean_object* v___y_829_; lean_object* v___y_830_; lean_object* v___y_846_; lean_object* v___y_847_; lean_object* v___y_848_; lean_object* v___y_849_; lean_object* v___x_907_; 
v___x_907_ = l_Lake_Usage_FileMemo_find_x3f(v_m_809_, v_path_807_);
if (lean_obj_tag(v___x_907_) == 1)
{
lean_object* v_val_908_; lean_object* v_stamp_909_; lean_object* v_fnvs_910_; uint64_t v_size_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
v_val_908_ = lean_ctor_get(v___x_907_, 0);
lean_inc(v_val_908_);
lean_dec_ref_known(v___x_907_, 1);
v_stamp_909_ = lean_ctor_get(v_val_908_, 0);
lean_inc_ref(v_stamp_909_);
v_fnvs_910_ = lean_ctor_get(v_val_908_, 2);
lean_inc_ref(v_fnvs_910_);
lean_dec(v_val_908_);
v_size_911_ = lean_ctor_get_uint64(v_stamp_909_, 16);
lean_dec_ref(v_stamp_909_);
v___x_912_ = lean_uint64_to_nat(v_size_911_);
v___x_913_ = lean_nat_dec_lt(v___x_912_, v_n_808_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; size_t v_sz_915_; size_t v___x_916_; lean_object* v___x_917_; lean_object* v_fst_918_; 
v___x_914_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v_sz_915_ = lean_array_size(v_fnvs_910_);
v___x_916_ = ((size_t)0ULL);
v___x_917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_808_, v_fnvs_910_, v_sz_915_, v___x_916_, v___x_914_);
lean_dec_ref(v_fnvs_910_);
v_fst_918_ = lean_ctor_get(v___x_917_, 0);
lean_inc(v_fst_918_);
lean_dec_ref(v___x_917_);
if (lean_obj_tag(v_fst_918_) == 0)
{
lean_dec(v___x_912_);
lean_dec_ref(v___f_810_);
goto v___jp_886_;
}
else
{
lean_object* v_val_919_; 
v_val_919_ = lean_ctor_get(v_fst_918_, 0);
lean_inc(v_val_919_);
lean_dec_ref_known(v_fst_918_, 1);
if (lean_obj_tag(v_val_919_) == 0)
{
lean_dec(v___x_912_);
lean_dec_ref(v___f_810_);
goto v___jp_886_;
}
else
{
lean_object* v_val_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_937_; 
lean_dec(v_n_808_);
lean_dec_ref(v_path_807_);
v_val_920_ = lean_ctor_get(v_val_919_, 0);
v_isSharedCheck_937_ = !lean_is_exclusive(v_val_919_);
if (v_isSharedCheck_937_ == 0)
{
v___x_922_ = v_val_919_;
v_isShared_923_ = v_isSharedCheck_937_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_val_920_);
lean_dec(v_val_919_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_937_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v_snd_924_; lean_object* v___x_926_; uint8_t v_isShared_927_; uint8_t v_isSharedCheck_935_; 
v_snd_924_ = lean_ctor_get(v_val_920_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v_val_920_);
if (v_isSharedCheck_935_ == 0)
{
lean_object* v_unused_936_; 
v_unused_936_ = lean_ctor_get(v_val_920_, 0);
lean_dec(v_unused_936_);
v___x_926_ = v_val_920_;
v_isShared_927_ = v_isSharedCheck_935_;
goto v_resetjp_925_;
}
else
{
lean_inc(v_snd_924_);
lean_dec(v_val_920_);
v___x_926_ = lean_box(0);
v_isShared_927_ = v_isSharedCheck_935_;
goto v_resetjp_925_;
}
v_resetjp_925_:
{
lean_object* v___x_929_; 
if (v_isShared_923_ == 0)
{
lean_ctor_set(v___x_922_, 0, v_snd_924_);
v___x_929_ = v___x_922_;
goto v_reusejp_928_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v_snd_924_);
v___x_929_ = v_reuseFailAlloc_934_;
goto v_reusejp_928_;
}
v_reusejp_928_:
{
lean_object* v___x_931_; 
if (v_isShared_927_ == 0)
{
lean_ctor_set(v___x_926_, 1, v___x_929_);
lean_ctor_set(v___x_926_, 0, v___x_912_);
v___x_931_ = v___x_926_;
goto v_reusejp_930_;
}
else
{
lean_object* v_reuseFailAlloc_933_; 
v_reuseFailAlloc_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_933_, 0, v___x_912_);
lean_ctor_set(v_reuseFailAlloc_933_, 1, v___x_929_);
v___x_931_ = v_reuseFailAlloc_933_;
goto v_reusejp_930_;
}
v_reusejp_930_:
{
lean_object* v___x_932_; 
v___x_932_ = lean_apply_2(v___f_810_, v___x_931_, lean_box(0));
return v___x_932_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
lean_dec_ref(v_fnvs_910_);
lean_dec(v_n_808_);
lean_dec_ref(v_path_807_);
v___x_938_ = lean_box(0);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_912_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v___x_940_ = lean_apply_2(v___f_810_, v___x_939_, lean_box(0));
return v___x_940_;
}
}
else
{
lean_dec(v___x_907_);
lean_dec_ref(v___f_810_);
goto v___jp_886_;
}
v___jp_812_:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v___y_813_);
lean_ctor_set(v___x_815_, 1, v___y_814_);
v___x_816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_816_, 0, v___x_815_);
v___x_817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
return v___x_817_;
}
v___jp_818_:
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_823_ = lean_st_ref_take(v___y_820_);
v___x_824_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading_spec__1___redArg(v___x_823_, v_path_807_, v___y_822_);
v___x_825_ = lean_st_ref_put(v___y_820_, v___x_824_);
v___y_813_ = v___y_819_;
v___y_814_ = v___y_821_;
goto v___jp_812_;
}
v___jp_826_:
{
if (lean_obj_tag(v___y_829_) == 0)
{
lean_dec(v_n_808_);
v___y_819_ = v___y_827_;
v___y_820_ = v___y_828_;
v___y_821_ = v___y_829_;
v___y_822_ = v___y_830_;
goto v___jp_818_;
}
else
{
lean_object* v_val_831_; lean_object* v_stamp_832_; lean_object* v_sha256_833_; lean_object* v_fnvs_834_; lean_object* v_hash_x3f_835_; lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_844_; 
v_val_831_ = lean_ctor_get(v___y_829_, 0);
v_stamp_832_ = lean_ctor_get(v___y_830_, 0);
v_sha256_833_ = lean_ctor_get(v___y_830_, 1);
v_fnvs_834_ = lean_ctor_get(v___y_830_, 2);
v_hash_x3f_835_ = lean_ctor_get(v___y_830_, 3);
v_isSharedCheck_844_ = !lean_is_exclusive(v___y_830_);
if (v_isSharedCheck_844_ == 0)
{
v___x_837_ = v___y_830_;
v_isShared_838_ = v_isSharedCheck_844_;
goto v_resetjp_836_;
}
else
{
lean_inc(v_hash_x3f_835_);
lean_inc(v_fnvs_834_);
lean_inc(v_sha256_833_);
lean_inc(v_stamp_832_);
lean_dec(v___y_830_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_844_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_842_; 
lean_inc(v_val_831_);
v___x_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_839_, 0, v_n_808_);
lean_ctor_set(v___x_839_, 1, v_val_831_);
v___x_840_ = lean_array_push(v_fnvs_834_, v___x_839_);
if (v_isShared_838_ == 0)
{
lean_ctor_set(v___x_837_, 2, v___x_840_);
v___x_842_ = v___x_837_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v_stamp_832_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_sha256_833_);
lean_ctor_set(v_reuseFailAlloc_843_, 2, v___x_840_);
lean_ctor_set(v_reuseFailAlloc_843_, 3, v_hash_x3f_835_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
v___y_819_ = v___y_827_;
v___y_820_ = v___y_828_;
v___y_821_ = v___y_829_;
v___y_822_ = v___x_842_;
goto v___jp_818_;
}
}
}
}
v___jp_845_:
{
if (lean_obj_tag(v___y_847_) == 1)
{
lean_object* v_val_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_885_; 
v_val_850_ = lean_ctor_get(v___y_847_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___y_847_);
if (v_isSharedCheck_885_ == 0)
{
v___x_852_ = v___y_847_;
v_isShared_853_ = v_isSharedCheck_885_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_val_850_);
lean_dec(v___y_847_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_885_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v_digests_854_; uint64_t v___x_855_; uint64_t v___x_856_; uint64_t v___x_857_; lean_object* v___x_858_; lean_object* v___x_860_; 
v_digests_854_ = lean_ctor_get(v_m_809_, 0);
v___x_855_ = l_Lake_Hash_nil;
v___x_856_ = lean_byte_array_hash(v___y_848_);
v___x_857_ = lean_uint64_mix_hash(v___x_855_, v___x_856_);
v___x_858_ = lean_box_uint64(v___x_857_);
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 0, v___x_858_);
v___x_860_ = v___x_852_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_858_);
v___x_860_ = v_reuseFailAlloc_884_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
lean_object* v___x_861_; lean_object* v___x_862_; 
v___x_861_ = lean_st_ref_get(v_digests_854_);
v___x_862_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_FileMemo_findIn_x3f_spec__0___redArg(v___x_861_, v_path_807_);
lean_dec(v___x_861_);
if (lean_obj_tag(v___x_862_) == 0)
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_863_ = l_Lake_sha256Bytes(v___y_848_);
lean_dec_ref(v___y_848_);
v___x_864_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
v___x_865_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_865_, 0, v_val_850_);
lean_ctor_set(v___x_865_, 1, v___x_863_);
lean_ctor_set(v___x_865_, 2, v___x_864_);
lean_ctor_set(v___x_865_, 3, v___x_860_);
v___y_827_ = v___y_846_;
v___y_828_ = v_digests_854_;
v___y_829_ = v___y_849_;
v___y_830_ = v___x_865_;
goto v___jp_826_;
}
else
{
lean_object* v_val_866_; lean_object* v_stamp_867_; lean_object* v_sha256_868_; lean_object* v_fnvs_869_; lean_object* v___x_871_; uint8_t v_isShared_872_; uint8_t v_isSharedCheck_882_; 
v_val_866_ = lean_ctor_get(v___x_862_, 0);
lean_inc(v_val_866_);
lean_dec_ref_known(v___x_862_, 1);
v_stamp_867_ = lean_ctor_get(v_val_866_, 0);
v_sha256_868_ = lean_ctor_get(v_val_866_, 1);
v_fnvs_869_ = lean_ctor_get(v_val_866_, 2);
v_isSharedCheck_882_ = !lean_is_exclusive(v_val_866_);
if (v_isSharedCheck_882_ == 0)
{
lean_object* v_unused_883_; 
v_unused_883_ = lean_ctor_get(v_val_866_, 3);
lean_dec(v_unused_883_);
v___x_871_ = v_val_866_;
v_isShared_872_ = v_isSharedCheck_882_;
goto v_resetjp_870_;
}
else
{
lean_inc(v_fnvs_869_);
lean_inc(v_sha256_868_);
lean_inc(v_stamp_867_);
lean_dec(v_val_866_);
v___x_871_ = lean_box(0);
v_isShared_872_ = v_isSharedCheck_882_;
goto v_resetjp_870_;
}
v_resetjp_870_:
{
uint8_t v___x_873_; 
v___x_873_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_stamp_867_, v_val_850_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_877_; 
lean_dec_ref(v_fnvs_869_);
lean_dec_ref(v_sha256_868_);
lean_dec_ref(v_stamp_867_);
v___x_874_ = l_Lake_sha256Bytes(v___y_848_);
lean_dec_ref(v___y_848_);
v___x_875_ = ((lean_object*)(l_Lake_Usage_FileMemo_sha256File___lam__1___closed__0));
if (v_isShared_872_ == 0)
{
lean_ctor_set(v___x_871_, 3, v___x_860_);
lean_ctor_set(v___x_871_, 2, v___x_875_);
lean_ctor_set(v___x_871_, 1, v___x_874_);
lean_ctor_set(v___x_871_, 0, v_val_850_);
v___x_877_ = v___x_871_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_val_850_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v___x_874_);
lean_ctor_set(v_reuseFailAlloc_878_, 2, v___x_875_);
lean_ctor_set(v_reuseFailAlloc_878_, 3, v___x_860_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
v___y_827_ = v___y_846_;
v___y_828_ = v_digests_854_;
v___y_829_ = v___y_849_;
v___y_830_ = v___x_877_;
goto v___jp_826_;
}
}
else
{
lean_object* v___x_880_; 
lean_dec(v_val_850_);
lean_dec_ref(v___y_848_);
if (v_isShared_872_ == 0)
{
lean_ctor_set(v___x_871_, 3, v___x_860_);
v___x_880_ = v___x_871_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_stamp_867_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v_sha256_868_);
lean_ctor_set(v_reuseFailAlloc_881_, 2, v_fnvs_869_);
lean_ctor_set(v_reuseFailAlloc_881_, 3, v___x_860_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
v___y_827_ = v___y_846_;
v___y_828_ = v_digests_854_;
v___y_829_ = v___y_849_;
v___y_830_ = v___x_880_;
goto v___jp_826_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v___y_848_);
lean_dec(v___y_847_);
lean_dec(v_n_808_);
lean_dec_ref(v_path_807_);
v___y_813_ = v___y_846_;
v___y_814_ = v___y_849_;
goto v___jp_812_;
}
}
v___jp_886_:
{
lean_object* v___x_887_; 
v___x_887_ = lean_usage_read_file_stamped(v_path_807_);
if (lean_obj_tag(v___x_887_) == 0)
{
lean_object* v_a_888_; lean_object* v_fst_889_; lean_object* v_snd_890_; lean_object* v___x_891_; uint8_t v___x_892_; 
v_a_888_ = lean_ctor_get(v___x_887_, 0);
lean_inc(v_a_888_);
lean_dec_ref_known(v___x_887_, 1);
v_fst_889_ = lean_ctor_get(v_a_888_, 0);
lean_inc(v_fst_889_);
v_snd_890_ = lean_ctor_get(v_a_888_, 1);
lean_inc(v_snd_890_);
lean_dec(v_a_888_);
v___x_891_ = lean_byte_array_size(v_fst_889_);
v___x_892_ = lean_nat_dec_le(v_n_808_, v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; 
v___x_893_ = lean_box(0);
v___y_846_ = v___x_891_;
v___y_847_ = v_snd_890_;
v___y_848_ = v_fst_889_;
v___y_849_ = v___x_893_;
goto v___jp_845_;
}
else
{
size_t v___x_894_; uint64_t v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_894_ = lean_usize_of_nat(v_n_808_);
v___x_895_ = lean_read_record_digest(v_fst_889_, v___x_894_);
v___x_896_ = lean_box_uint64(v___x_895_);
v___x_897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_897_, 0, v___x_896_);
v___y_846_ = v___x_891_;
v___y_847_ = v_snd_890_;
v___y_848_ = v_fst_889_;
v___y_849_ = v___x_897_;
goto v___jp_845_;
}
}
else
{
lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_905_; 
lean_dec(v_n_808_);
lean_dec_ref(v_path_807_);
v_isSharedCheck_905_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_905_ == 0)
{
lean_object* v_unused_906_; 
v_unused_906_ = lean_ctor_get(v___x_887_, 0);
lean_dec(v_unused_906_);
v___x_899_ = v___x_887_;
v_isShared_900_ = v_isSharedCheck_905_;
goto v_resetjp_898_;
}
else
{
lean_dec(v___x_887_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_905_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_901_; lean_object* v___x_903_; 
v___x_901_ = lean_box(0);
if (v_isShared_900_ == 0)
{
lean_ctor_set_tag(v___x_899_, 0);
lean_ctor_set(v___x_899_, 0, v___x_901_);
v___x_903_ = v___x_899_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v___x_901_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
return v___x_903_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1___boxed(lean_object* v_path_941_, lean_object* v_n_942_, lean_object* v_m_943_, lean_object* v___f_944_, lean_object* v___y_945_){
_start:
{
lean_object* v_res_946_; 
v_res_946_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1(v_path_941_, v_n_942_, v_m_943_, v___f_944_);
lean_dec_ref(v_m_943_);
return v_res_946_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f(lean_object* v_m_948_, lean_object* v_path_949_, lean_object* v_n_950_){
_start:
{
lean_object* v___f_952_; lean_object* v___f_953_; lean_object* v___x_954_; 
v___f_952_ = ((lean_object*)(l_Lake_Usage_FileMemo_checkedPrefix_x3f___closed__0));
lean_inc_ref(v_m_948_);
lean_inc(v_n_950_);
lean_inc_ref(v_path_949_);
v___f_953_ = lean_alloc_closure((void*)(l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__1___boxed), 5, 4);
lean_closure_set(v___f_953_, 0, v_path_949_);
lean_closure_set(v___f_953_, 1, v_n_950_);
lean_closure_set(v___f_953_, 2, v_m_948_);
lean_closure_set(v___f_953_, 3, v___f_952_);
v___x_954_ = lean_usage_stamps_fine(v_path_949_);
if (lean_obj_tag(v___x_954_) == 0)
{
lean_object* v_a_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_1001_; 
v_a_955_ = lean_ctor_get(v___x_954_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_954_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_957_ = v___x_954_;
v_isShared_958_ = v_isSharedCheck_1001_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_a_955_);
lean_dec(v___x_954_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_1001_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
uint8_t v___x_959_; 
v___x_959_ = lean_unbox(v_a_955_);
lean_dec(v_a_955_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_962_; 
lean_dec_ref(v___f_953_);
lean_dec(v_n_950_);
lean_dec_ref(v_path_949_);
lean_dec_ref(v_m_948_);
v___x_960_ = lean_box(0);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 0, v___x_960_);
v___x_962_ = v___x_957_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v___x_960_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
return v___x_962_;
}
}
else
{
lean_object* v___x_964_; 
lean_del_object(v___x_957_);
v___x_964_ = l_Lake_Usage_FileMemo_find_x3f(v_m_948_, v_path_949_);
if (lean_obj_tag(v___x_964_) == 1)
{
lean_object* v_val_965_; lean_object* v_stamp_966_; lean_object* v_fnvs_967_; uint64_t v_size_968_; lean_object* v___x_969_; uint8_t v___x_970_; 
v_val_965_ = lean_ctor_get(v___x_964_, 0);
lean_inc(v_val_965_);
lean_dec_ref_known(v___x_964_, 1);
v_stamp_966_ = lean_ctor_get(v_val_965_, 0);
lean_inc_ref(v_stamp_966_);
v_fnvs_967_ = lean_ctor_get(v_val_965_, 2);
lean_inc_ref(v_fnvs_967_);
lean_dec(v_val_965_);
v_size_968_ = lean_ctor_get_uint64(v_stamp_966_, 16);
lean_dec_ref(v_stamp_966_);
v___x_969_ = lean_uint64_to_nat(v_size_968_);
v___x_970_ = lean_nat_dec_lt(v___x_969_, v_n_950_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; size_t v_sz_972_; size_t v___x_973_; lean_object* v___x_974_; lean_object* v_fst_975_; 
v___x_971_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0___closed__0));
v_sz_972_ = lean_array_size(v_fnvs_967_);
v___x_973_ = ((size_t)0ULL);
v___x_974_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_FileMemo_checkedPrefix_x3f_spec__0(v_n_950_, v_fnvs_967_, v_sz_972_, v___x_973_, v___x_971_);
lean_dec_ref(v_fnvs_967_);
lean_dec(v_n_950_);
v_fst_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_fst_975_);
lean_dec_ref(v___x_974_);
if (lean_obj_tag(v_fst_975_) == 0)
{
lean_object* v___x_976_; 
lean_dec(v___x_969_);
v___x_976_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_948_, v_path_949_, v___f_953_);
lean_dec_ref(v_m_948_);
return v___x_976_;
}
else
{
lean_object* v_val_977_; 
v_val_977_ = lean_ctor_get(v_fst_975_, 0);
lean_inc(v_val_977_);
lean_dec_ref_known(v_fst_975_, 1);
if (lean_obj_tag(v_val_977_) == 0)
{
lean_object* v___x_978_; 
lean_dec(v___x_969_);
v___x_978_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_948_, v_path_949_, v___f_953_);
lean_dec_ref(v_m_948_);
return v___x_978_;
}
else
{
lean_object* v_val_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_996_; 
lean_dec_ref(v___f_953_);
lean_dec_ref(v_path_949_);
lean_dec_ref(v_m_948_);
v_val_979_ = lean_ctor_get(v_val_977_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v_val_977_);
if (v_isSharedCheck_996_ == 0)
{
v___x_981_ = v_val_977_;
v_isShared_982_ = v_isSharedCheck_996_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_val_979_);
lean_dec(v_val_977_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_996_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_snd_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_994_; 
v_snd_983_ = lean_ctor_get(v_val_979_, 1);
v_isSharedCheck_994_ = !lean_is_exclusive(v_val_979_);
if (v_isSharedCheck_994_ == 0)
{
lean_object* v_unused_995_; 
v_unused_995_ = lean_ctor_get(v_val_979_, 0);
lean_dec(v_unused_995_);
v___x_985_ = v_val_979_;
v_isShared_986_ = v_isSharedCheck_994_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_snd_983_);
lean_dec(v_val_979_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_994_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_988_; 
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 0, v_snd_983_);
v___x_988_ = v___x_981_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_snd_983_);
v___x_988_ = v_reuseFailAlloc_993_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
lean_object* v___x_990_; 
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v___x_988_);
lean_ctor_set(v___x_985_, 0, v___x_969_);
v___x_990_ = v___x_985_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v___x_969_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v___x_988_);
v___x_990_ = v_reuseFailAlloc_992_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
lean_object* v___x_991_; 
v___x_991_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v___x_990_);
return v___x_991_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
lean_dec_ref(v_fnvs_967_);
lean_dec_ref(v___f_953_);
lean_dec(v_n_950_);
lean_dec_ref(v_path_949_);
lean_dec_ref(v_m_948_);
v___x_997_ = lean_box(0);
v___x_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_969_);
lean_ctor_set(v___x_998_, 1, v___x_997_);
v___x_999_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f___lam__0(v___x_998_);
return v___x_999_;
}
}
else
{
lean_object* v___x_1000_; 
lean_dec(v___x_964_);
lean_dec(v_n_950_);
v___x_1000_ = l___private_Lake_Build_Usage_Files_0__Lake_Usage_FileMemo_reading___redArg(v_m_948_, v_path_949_, v___f_953_);
lean_dec_ref(v_m_948_);
return v___x_1000_;
}
}
}
}
else
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1009_; 
lean_dec_ref(v___f_953_);
lean_dec(v_n_950_);
lean_dec_ref(v_path_949_);
lean_dec_ref(v_m_948_);
v_a_1002_ = lean_ctor_get(v___x_954_, 0);
v_isSharedCheck_1009_ = !lean_is_exclusive(v___x_954_);
if (v_isSharedCheck_1009_ == 0)
{
v___x_1004_ = v___x_954_;
v_isShared_1005_ = v_isSharedCheck_1009_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v___x_954_);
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
}
LEAN_EXPORT lean_object* l_Lake_Usage_FileMemo_checkedPrefix_x3f___boxed(lean_object* v_m_1010_, lean_object* v_path_1011_, lean_object* v_n_1012_, lean_object* v_a_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Lake_Usage_FileMemo_checkedPrefix_x3f(v_m_1010_, v_path_1011_, v_n_1012_);
return v_res_1014_;
}
}
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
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
