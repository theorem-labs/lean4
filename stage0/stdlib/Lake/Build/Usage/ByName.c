// Lean compiler output
// Module: Lake.Build.Usage.ByName
// Imports: public import Lake.Build.Usage.Store public import Lake.Build.Usage.Closure import Init.While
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
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Memo_toolchainModule_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_Usage_libRelPath(lean_object*, lean_object*);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* l_Lake_Usage_ToolchainTable_add(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_ModuleSetup_toolchainByName(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Lake_Usage_Closure_ofSetup(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_NameMap_contains___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "the toolchain's manifest lists no record of "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2___boxed(lean_object**);
LEAN_EXPORT uint8_t l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0;
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "the build has no header of "};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "the toolchain has no record of "};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "the toolchain has no module "};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "the build's table is of the toolchain "};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1;
static lean_once_cell_t l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2;
static const lean_array_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "the setup lists a module with the name of a toolchain's below "};
static const lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_filledClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_filledClosure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_closure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_closure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(lean_object* v_init_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v_k_3_; lean_object* v_v_4_; lean_object* v_l_5_; lean_object* v_r_6_; lean_object* v___x_7_; uint8_t v___x_8_; 
v_k_3_ = lean_ctor_get(v_x_2_, 1);
lean_inc(v_k_3_);
v_v_4_ = lean_ctor_get(v_x_2_, 2);
lean_inc(v_v_4_);
v_l_5_ = lean_ctor_get(v_x_2_, 3);
lean_inc(v_l_5_);
v_r_6_ = lean_ctor_get(v_x_2_, 4);
lean_inc(v_r_6_);
lean_dec_ref_known(v_x_2_, 5);
v___x_7_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(v_init_1_, v_l_5_);
v___x_8_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_k_3_, v___x_7_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
v___x_9_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_3_, v_v_4_, v___x_7_);
v_init_1_ = v___x_9_;
v_x_2_ = v_r_6_;
goto _start;
}
else
{
lean_dec(v_v_4_);
lean_dec(v_k_3_);
v_init_1_ = v___x_7_;
v_x_2_ = v_r_6_;
goto _start;
}
}
else
{
return v_init_1_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(lean_object* v_init_12_, lean_object* v_x_13_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
lean_object* v_k_14_; lean_object* v_v_15_; lean_object* v_l_16_; lean_object* v_r_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v_k_14_ = lean_ctor_get(v_x_13_, 1);
lean_inc(v_k_14_);
v_v_15_ = lean_ctor_get(v_x_13_, 2);
lean_inc(v_v_15_);
v_l_16_ = lean_ctor_get(v_x_13_, 3);
lean_inc(v_l_16_);
v_r_17_ = lean_ctor_get(v_x_13_, 4);
lean_inc(v_r_17_);
lean_dec_ref_known(v_x_13_, 5);
v___x_18_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(v_init_12_, v_l_16_);
v___x_19_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_14_, v_v_15_, v___x_18_);
v_init_12_ = v___x_19_;
v_x_13_ = v_r_17_;
goto _start;
}
else
{
return v_init_12_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(lean_object* v_first_21_, lean_object* v_second_22_){
_start:
{
lean_object* v___y_24_; lean_object* v___y_25_; lean_object* v___y_30_; 
if (lean_obj_tag(v_first_21_) == 0)
{
lean_object* v_size_33_; 
v_size_33_ = lean_ctor_get(v_first_21_, 0);
lean_inc(v_size_33_);
v___y_30_ = v_size_33_;
goto v___jp_29_;
}
else
{
lean_object* v___x_34_; 
v___x_34_ = lean_unsigned_to_nat(0u);
v___y_30_ = v___x_34_;
goto v___jp_29_;
}
v___jp_23_:
{
uint8_t v___x_26_; 
v___x_26_ = lean_nat_dec_le(v___y_24_, v___y_25_);
lean_dec(v___y_25_);
lean_dec(v___y_24_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; 
v___x_27_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(v_first_21_, v_second_22_);
return v___x_27_;
}
else
{
lean_object* v___x_28_; 
v___x_28_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(v_second_22_, v_first_21_);
return v___x_28_;
}
}
v___jp_29_:
{
if (lean_obj_tag(v_second_22_) == 0)
{
lean_object* v_size_31_; 
v_size_31_ = lean_ctor_get(v_second_22_, 0);
lean_inc(v_size_31_);
v___y_24_ = v___y_30_;
v___y_25_ = v_size_31_;
goto v___jp_23_;
}
else
{
lean_object* v___x_32_; 
v___x_32_ = lean_unsigned_to_nat(0u);
v___y_24_ = v___y_30_;
v___y_25_ = v___x_32_;
goto v___jp_23_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries(lean_object* v_00_u03b1_35_, lean_object* v_first_36_, lean_object* v_second_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(v_first_36_, v_second_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0___redArg(lean_object* v_init_39_, lean_object* v_t_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(v_init_39_, v_t_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0(lean_object* v_00_u03b1_42_, lean_object* v_init_43_, lean_object* v_t_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(v_init_43_, v_t_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1___redArg(lean_object* v_init_46_, lean_object* v_t_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(v_init_46_, v_t_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1(lean_object* v_00_u03b1_49_, lean_object* v_init_50_, lean_object* v_t_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(v_init_50_, v_t_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0(lean_object* v_00_u03b1_53_, lean_object* v_init_54_, lean_object* v_x_55_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__0_spec__0___redArg(v_init_54_, v_x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2(lean_object* v_00_u03b1_57_, lean_object* v_init_58_, lean_object* v_x_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries_spec__1_spec__2___redArg(v_init_58_, v_x_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0(size_t v_sz_61_, size_t v_i_62_, lean_object* v_bs_63_){
_start:
{
uint8_t v___x_64_; 
v___x_64_ = lean_usize_dec_lt(v_i_62_, v_sz_61_);
if (v___x_64_ == 0)
{
return v_bs_63_;
}
else
{
lean_object* v_v_65_; lean_object* v_module_66_; lean_object* v___x_67_; lean_object* v_bs_x27_68_; size_t v___x_69_; size_t v___x_70_; lean_object* v___x_71_; 
v_v_65_ = lean_array_uget_borrowed(v_bs_63_, v_i_62_);
v_module_66_ = lean_ctor_get(v_v_65_, 0);
lean_inc(v_module_66_);
v___x_67_ = lean_unsigned_to_nat(0u);
v_bs_x27_68_ = lean_array_uset(v_bs_63_, v_i_62_, v___x_67_);
v___x_69_ = ((size_t)1ULL);
v___x_70_ = lean_usize_add(v_i_62_, v___x_69_);
v___x_71_ = lean_array_uset(v_bs_x27_68_, v_i_62_, v_module_66_);
v_i_62_ = v___x_70_;
v_bs_63_ = v___x_71_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0___boxed(lean_object* v_sz_73_, lean_object* v_i_74_, lean_object* v_bs_75_){
_start:
{
size_t v_sz_boxed_76_; size_t v_i_boxed_77_; lean_object* v_res_78_; 
v_sz_boxed_76_ = lean_unbox_usize(v_sz_73_);
lean_dec(v_sz_73_);
v_i_boxed_77_ = lean_unbox_usize(v_i_74_);
lean_dec(v_i_74_);
v_res_78_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0(v_sz_boxed_76_, v_i_boxed_77_, v_bs_75_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0(lean_object* v_imports_79_, lean_object* v___x_80_, lean_object* v___x_81_, lean_object* v_____r_82_, lean_object* v_contribDigests_83_){
_start:
{
size_t v_sz_85_; size_t v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
v_sz_85_ = lean_array_size(v_imports_79_);
v___x_86_ = ((size_t)0ULL);
v___x_87_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__0(v_sz_85_, v___x_86_, v_imports_79_);
v___x_88_ = l_Array_append___redArg(v___x_80_, v___x_87_);
lean_dec_ref(v___x_87_);
v___x_89_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_81_);
lean_ctor_set(v___x_89_, 1, v_contribDigests_83_);
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_88_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
v___x_92_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_92_, 0, v___x_91_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0___boxed(lean_object* v_imports_93_, lean_object* v___x_94_, lean_object* v___x_95_, lean_object* v_____r_96_, lean_object* v_contribDigests_97_, lean_object* v___y_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0(v_imports_93_, v___x_94_, v___x_95_, v_____r_96_, v_contribDigests_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg(lean_object* v_skip_106_, lean_object* v_memo_107_, lean_object* v_libDir_108_, lean_object* v_exact_x3f_109_, lean_object* v_a_110_){
_start:
{
lean_object* v___y_113_; lean_object* v_snd_133_; lean_object* v_fst_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_219_; 
v_snd_133_ = lean_ctor_get(v_a_110_, 1);
v_fst_134_ = lean_ctor_get(v_a_110_, 0);
v_isSharedCheck_219_ = !lean_is_exclusive(v_a_110_);
if (v_isSharedCheck_219_ == 0)
{
v___x_136_ = v_a_110_;
v_isShared_137_ = v_isSharedCheck_219_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_snd_133_);
lean_inc(v_fst_134_);
lean_dec(v_a_110_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_219_;
goto v_resetjp_135_;
}
v___jp_112_:
{
if (lean_obj_tag(v___y_113_) == 0)
{
lean_object* v_a_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_124_; 
v_a_114_ = lean_ctor_get(v___y_113_, 0);
v_isSharedCheck_124_ = !lean_is_exclusive(v___y_113_);
if (v_isSharedCheck_124_ == 0)
{
v___x_116_ = v___y_113_;
v_isShared_117_ = v_isSharedCheck_124_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_a_114_);
lean_dec(v___y_113_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_124_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
if (lean_obj_tag(v_a_114_) == 0)
{
lean_object* v_a_118_; lean_object* v___x_120_; 
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
v_a_118_ = lean_ctor_get(v_a_114_, 0);
lean_inc(v_a_118_);
lean_dec_ref_known(v_a_114_, 1);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 0, v_a_118_);
v___x_120_ = v___x_116_;
goto v_reusejp_119_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v_a_118_);
v___x_120_ = v_reuseFailAlloc_121_;
goto v_reusejp_119_;
}
v_reusejp_119_:
{
return v___x_120_;
}
}
else
{
lean_object* v_a_122_; 
lean_del_object(v___x_116_);
v_a_122_ = lean_ctor_get(v_a_114_, 0);
lean_inc(v_a_122_);
lean_dec_ref_known(v_a_114_, 1);
v_a_110_ = v_a_122_;
goto _start;
}
}
}
else
{
lean_object* v_a_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_132_; 
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
v_a_125_ = lean_ctor_get(v___y_113_, 0);
v_isSharedCheck_132_ = !lean_is_exclusive(v___y_113_);
if (v_isSharedCheck_132_ == 0)
{
v___x_127_ = v___y_113_;
v_isShared_128_ = v_isSharedCheck_132_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_a_125_);
lean_dec(v___y_113_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_132_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_130_; 
if (v_isShared_128_ == 0)
{
v___x_130_ = v___x_127_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v_a_125_);
v___x_130_ = v_reuseFailAlloc_131_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
return v___x_130_;
}
}
}
}
v_resetjp_135_:
{
lean_object* v_fst_138_; lean_object* v_snd_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_218_; 
v_fst_138_ = lean_ctor_get(v_snd_133_, 0);
v_snd_139_ = lean_ctor_get(v_snd_133_, 1);
v_isSharedCheck_218_ = !lean_is_exclusive(v_snd_133_);
if (v_isSharedCheck_218_ == 0)
{
v___x_141_ = v_snd_133_;
v_isShared_142_ = v_isSharedCheck_218_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_snd_139_);
lean_inc(v_fst_138_);
lean_dec(v_snd_133_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_218_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_143_ = lean_array_get_size(v_fst_134_);
v___x_144_ = lean_unsigned_to_nat(1u);
v___x_145_ = lean_nat_sub(v___x_143_, v___x_144_);
v___x_146_ = lean_nat_dec_lt(v___x_145_, v___x_143_);
if (v___x_146_ == 0)
{
lean_object* v___x_148_; 
lean_dec(v___x_145_);
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
if (v_isShared_142_ == 0)
{
v___x_148_ = v___x_141_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v_fst_138_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v_snd_139_);
v___x_148_ = v_reuseFailAlloc_153_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v___x_150_; 
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 1, v___x_148_);
v___x_150_ = v___x_136_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_fst_134_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___x_148_);
v___x_150_ = v_reuseFailAlloc_152_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
lean_object* v___x_151_; 
v___x_151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_151_, 0, v___x_150_);
return v___x_151_;
}
}
}
else
{
lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_164_; 
v___x_154_ = lean_array_fget(v_fst_134_, v___x_145_);
lean_dec(v___x_145_);
v___x_155_ = lean_array_pop(v_fst_134_);
v___x_164_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v___x_154_, v_fst_138_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; uint8_t v___x_166_; 
lean_inc_ref(v_skip_106_);
lean_inc(v___x_154_);
v___x_165_ = lean_apply_1(v_skip_106_, v___x_154_);
v___x_166_ = lean_unbox(v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; 
lean_del_object(v___x_141_);
lean_del_object(v___x_136_);
lean_inc(v___x_154_);
lean_inc_ref(v_exact_x3f_109_);
lean_inc_ref(v_libDir_108_);
v___x_167_ = l_Lake_Usage_Memo_toolchainModule_x3f(v_memo_107_, v_libDir_108_, v_exact_x3f_109_, v___x_154_);
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v_a_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_209_; 
v_a_168_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_209_ == 0)
{
v___x_170_ = v___x_167_;
v_isShared_171_ = v_isSharedCheck_209_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_a_168_);
lean_dec(v___x_167_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_209_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
if (lean_obj_tag(v_a_168_) == 1)
{
lean_object* v_val_180_; lean_object* v_arts_181_; lean_object* v_contrib_x3f_182_; lean_object* v_imports_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_205_; 
v_val_180_ = lean_ctor_get(v_a_168_, 0);
lean_inc(v_val_180_);
lean_dec_ref_known(v_a_168_, 1);
v_arts_181_ = lean_ctor_get(v_val_180_, 0);
v_contrib_x3f_182_ = lean_ctor_get(v_val_180_, 1);
v_imports_183_ = lean_ctor_get(v_val_180_, 2);
v_isSharedCheck_205_ = !lean_is_exclusive(v_val_180_);
if (v_isSharedCheck_205_ == 0)
{
v___x_185_ = v_val_180_;
v_isShared_186_ = v_isSharedCheck_205_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_imports_183_);
lean_inc(v_contrib_x3f_182_);
lean_inc(v_arts_181_);
lean_dec(v_val_180_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_205_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___x_187_; lean_object* v___x_189_; 
v___x_187_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__1));
lean_inc(v_contrib_x3f_182_);
if (v_isShared_186_ == 0)
{
lean_ctor_set(v___x_185_, 2, v___x_187_);
v___x_189_ = v___x_185_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_arts_181_);
lean_ctor_set(v_reuseFailAlloc_204_, 1, v_contrib_x3f_182_);
lean_ctor_set(v_reuseFailAlloc_204_, 2, v___x_187_);
v___x_189_ = v_reuseFailAlloc_204_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
lean_object* v___x_190_; 
lean_inc(v___x_154_);
v___x_190_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_154_, v___x_189_, v_fst_138_);
if (lean_obj_tag(v_contrib_x3f_182_) == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; 
lean_del_object(v___x_170_);
lean_dec(v___x_154_);
v___x_191_ = lean_box(0);
v___x_192_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0(v_imports_183_, v___x_155_, v___x_190_, v___x_191_, v_snd_139_);
v___y_113_ = v___x_192_;
goto v___jp_112_;
}
else
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
lean_dec_ref_known(v_contrib_x3f_182_, 1);
v___x_193_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__2));
v___x_194_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__3));
lean_inc(v___x_154_);
v___x_195_ = l_Lake_Usage_libRelPath(v___x_154_, v___x_194_);
v___x_196_ = lean_string_append(v___x_193_, v___x_195_);
lean_dec_ref(v___x_195_);
lean_inc_ref(v_exact_x3f_109_);
v___x_197_ = lean_apply_1(v_exact_x3f_109_, v___x_196_);
if (lean_obj_tag(v___x_197_) == 0)
{
lean_dec(v___x_190_);
lean_dec_ref(v_imports_183_);
lean_dec_ref(v___x_155_);
lean_dec(v_snd_139_);
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
goto v___jp_172_;
}
else
{
lean_object* v_val_198_; lean_object* v___x_199_; 
v_val_198_ = lean_ctor_get(v___x_197_, 0);
lean_inc(v_val_198_);
lean_dec_ref_known(v___x_197_, 1);
v___x_199_ = l_Lake_Sha256_ofHex_x3f(v_val_198_);
if (lean_obj_tag(v___x_199_) == 1)
{
lean_object* v_val_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
lean_del_object(v___x_170_);
v_val_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_val_200_);
lean_dec_ref_known(v___x_199_, 1);
v___x_201_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_154_, v_val_200_, v_snd_139_);
v___x_202_ = lean_box(0);
v___x_203_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___lam__0(v_imports_183_, v___x_155_, v___x_190_, v___x_202_, v___x_201_);
v___y_113_ = v___x_203_;
goto v___jp_112_;
}
else
{
lean_dec(v___x_199_);
lean_dec(v___x_190_);
lean_dec_ref(v_imports_183_);
lean_dec_ref(v___x_155_);
lean_dec(v_snd_139_);
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
goto v___jp_172_;
}
}
}
}
}
}
else
{
lean_object* v___x_206_; lean_object* v___x_207_; 
lean_del_object(v___x_170_);
lean_dec(v_a_168_);
lean_dec(v___x_154_);
v___x_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_206_, 0, v_fst_138_);
lean_ctor_set(v___x_206_, 1, v_snd_139_);
v___x_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_155_);
lean_ctor_set(v___x_207_, 1, v___x_206_);
v_a_110_ = v___x_207_;
goto _start;
}
v___jp_172_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_173_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__0));
v___x_174_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_154_, v___x_146_);
v___x_175_ = lean_string_append(v___x_173_, v___x_174_);
lean_dec_ref(v___x_174_);
v___x_176_ = lean_mk_io_user_error(v___x_175_);
if (v_isShared_171_ == 0)
{
lean_ctor_set_tag(v___x_170_, 1);
lean_ctor_set(v___x_170_, 0, v___x_176_);
v___x_178_ = v___x_170_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_176_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
else
{
lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_217_; 
lean_dec_ref(v___x_155_);
lean_dec(v___x_154_);
lean_dec(v_snd_139_);
lean_dec(v_fst_138_);
lean_dec_ref(v_exact_x3f_109_);
lean_dec_ref(v_libDir_108_);
lean_dec_ref(v_skip_106_);
v_a_210_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_217_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_217_ == 0)
{
v___x_212_ = v___x_167_;
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_210_);
lean_dec(v___x_167_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v___x_215_; 
if (v_isShared_213_ == 0)
{
v___x_215_ = v___x_212_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_a_210_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
else
{
lean_dec(v___x_154_);
goto v___jp_156_;
}
}
else
{
lean_dec(v___x_154_);
goto v___jp_156_;
}
v___jp_156_:
{
lean_object* v___x_158_; 
if (v_isShared_142_ == 0)
{
v___x_158_ = v___x_141_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_fst_138_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v_snd_139_);
v___x_158_ = v_reuseFailAlloc_163_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
lean_object* v___x_160_; 
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 1, v___x_158_);
lean_ctor_set(v___x_136_, 0, v___x_155_);
v___x_160_ = v___x_136_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_155_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v___x_158_);
v___x_160_ = v_reuseFailAlloc_162_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
v_a_110_ = v___x_160_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___boxed(lean_object* v_skip_220_, lean_object* v_memo_221_, lean_object* v_libDir_222_, lean_object* v_exact_x3f_223_, lean_object* v_a_224_, lean_object* v___y_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg(v_skip_220_, v_memo_221_, v_libDir_222_, v_exact_x3f_223_, v_a_224_);
lean_dec_ref(v_memo_221_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain(lean_object* v_memo_231_, lean_object* v_root_232_, lean_object* v_exact_x3f_233_, lean_object* v_roots_234_, lean_object* v_skip_235_){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v_libDir_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_237_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__0));
v___x_238_ = l_System_FilePath_join(v_root_232_, v___x_237_);
v___x_239_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__1));
v_libDir_240_ = l_System_FilePath_join(v___x_238_, v___x_239_);
v___x_241_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__2));
v___x_242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_242_, 0, v_roots_234_);
lean_ctor_set(v___x_242_, 1, v___x_241_);
v___x_243_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg(v_skip_235_, v_memo_231_, v_libDir_240_, v_exact_x3f_233_, v___x_242_);
if (lean_obj_tag(v___x_243_) == 0)
{
lean_object* v_a_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_261_; 
v_a_244_ = lean_ctor_get(v___x_243_, 0);
v_isSharedCheck_261_ = !lean_is_exclusive(v___x_243_);
if (v_isSharedCheck_261_ == 0)
{
v___x_246_ = v___x_243_;
v_isShared_247_ = v_isSharedCheck_261_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_a_244_);
lean_dec(v___x_243_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_261_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v_snd_248_; lean_object* v_fst_249_; lean_object* v_snd_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_260_; 
v_snd_248_ = lean_ctor_get(v_a_244_, 1);
lean_inc(v_snd_248_);
lean_dec(v_a_244_);
v_fst_249_ = lean_ctor_get(v_snd_248_, 0);
v_snd_250_ = lean_ctor_get(v_snd_248_, 1);
v_isSharedCheck_260_ = !lean_is_exclusive(v_snd_248_);
if (v_isSharedCheck_260_ == 0)
{
v___x_252_ = v_snd_248_;
v_isShared_253_ = v_isSharedCheck_260_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_snd_250_);
lean_inc(v_fst_249_);
lean_dec(v_snd_248_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_260_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_255_; 
if (v_isShared_253_ == 0)
{
v___x_255_ = v___x_252_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_fst_249_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_snd_250_);
v___x_255_ = v_reuseFailAlloc_259_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
lean_object* v___x_257_; 
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 0, v___x_255_);
v___x_257_ = v___x_246_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_255_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
}
}
}
else
{
lean_object* v_a_262_; lean_object* v___x_264_; uint8_t v_isShared_265_; uint8_t v_isSharedCheck_269_; 
v_a_262_ = lean_ctor_get(v___x_243_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v___x_243_);
if (v_isSharedCheck_269_ == 0)
{
v___x_264_ = v___x_243_;
v_isShared_265_ = v_isSharedCheck_269_;
goto v_resetjp_263_;
}
else
{
lean_inc(v_a_262_);
lean_dec(v___x_243_);
v___x_264_ = lean_box(0);
v_isShared_265_ = v_isSharedCheck_269_;
goto v_resetjp_263_;
}
v_resetjp_263_:
{
lean_object* v___x_267_; 
if (v_isShared_265_ == 0)
{
v___x_267_ = v___x_264_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_a_262_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___boxed(lean_object* v_memo_270_, lean_object* v_root_271_, lean_object* v_exact_x3f_272_, lean_object* v_roots_273_, lean_object* v_skip_274_, lean_object* v_a_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain(v_memo_270_, v_root_271_, v_exact_x3f_272_, v_roots_273_, v_skip_274_);
lean_dec_ref(v_memo_270_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1(lean_object* v_skip_277_, lean_object* v_memo_278_, lean_object* v_libDir_279_, lean_object* v_exact_x3f_280_, lean_object* v_inst_281_, lean_object* v_a_282_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg(v_skip_277_, v_memo_278_, v_libDir_279_, v_exact_x3f_280_, v_a_282_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___boxed(lean_object* v_skip_285_, lean_object* v_memo_286_, lean_object* v_libDir_287_, lean_object* v_exact_x3f_288_, lean_object* v_inst_289_, lean_object* v_a_290_, lean_object* v___y_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1(v_skip_285_, v_memo_286_, v_libDir_287_, v_exact_x3f_288_, v_inst_289_, v_a_290_);
lean_dec_ref(v_memo_286_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0(lean_object* v_00___295_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = ((lean_object*)(l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0___closed__0));
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__1(lean_object* v_old_297_, lean_object* v_new_298_){
_start:
{
lean_object* v_importArts_299_; lean_object* v_contribDigests_300_; lean_object* v_importArts_301_; lean_object* v_contribDigests_302_; lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_311_; 
v_importArts_299_ = lean_ctor_get(v_new_298_, 0);
lean_inc(v_importArts_299_);
v_contribDigests_300_ = lean_ctor_get(v_new_298_, 1);
lean_inc(v_contribDigests_300_);
lean_dec_ref(v_new_298_);
v_importArts_301_ = lean_ctor_get(v_old_297_, 0);
v_contribDigests_302_ = lean_ctor_get(v_old_297_, 1);
v_isSharedCheck_311_ = !lean_is_exclusive(v_old_297_);
if (v_isSharedCheck_311_ == 0)
{
v___x_304_ = v_old_297_;
v_isShared_305_ = v_isSharedCheck_311_;
goto v_resetjp_303_;
}
else
{
lean_inc(v_contribDigests_302_);
lean_inc(v_importArts_301_);
lean_dec(v_old_297_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_311_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_309_; 
v___x_306_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(v_importArts_299_, v_importArts_301_);
v___x_307_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(v_contribDigests_300_, v_contribDigests_302_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 1, v___x_307_);
lean_ctor_set(v___x_304_, 0, v___x_306_);
v___x_309_ = v___x_304_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v___x_306_);
lean_ctor_set(v_reuseFailAlloc_310_, 1, v___x_307_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2(lean_object* v_importArts_312_, lean_object* v_name_313_, lean_object* v_package_x3f_314_, uint8_t v_isModule_315_, lean_object* v_imports_x3f_316_, lean_object* v_dynlibs_317_, lean_object* v_plugins_318_, lean_object* v_options_319_, uint8_t v_importArtsComplete_320_, lean_object* v_toolchainByName_x3f_321_, lean_object* v_contribDigests_322_, lean_object* v_module_323_, lean_object* v_sourcePath_324_, lean_object* v_sourceName_325_, lean_object* v_source_326_, uint8_t v_isModule_327_, uint8_t v_isPrelude_328_, uint8_t v_precompile_329_, lean_object* v_imports_330_, lean_object* v_leanPath_331_, lean_object* v_leanFlags_332_, lean_object* v_env_333_, lean_object* v_plugins_334_, lean_object* v_dynlibs_335_, lean_object* v_natives_336_, lean_object* v_compilerDigest_337_, lean_object* v_coreContribDigest_338_, lean_object* v_toolchainGithash_339_, lean_object* v_toolchainDigest_340_, lean_object* v_release_341_, lean_object* v_toolchainRoot_342_, lean_object* v_runtimeDigest_343_, lean_object* v_platform_344_, lean_object* v_launcher_x3f_345_, lean_object* v_entries_346_){
_start:
{
lean_object* v_importArts_347_; lean_object* v_contribDigests_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v_importArts_347_ = lean_ctor_get(v_entries_346_, 0);
lean_inc(v_importArts_347_);
v_contribDigests_348_ = lean_ctor_get(v_entries_346_, 1);
lean_inc(v_contribDigests_348_);
lean_dec_ref(v_entries_346_);
v___x_349_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(v_importArts_312_, v_importArts_347_);
v___x_350_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_350_, 0, v_name_313_);
lean_ctor_set(v___x_350_, 1, v_package_x3f_314_);
lean_ctor_set(v___x_350_, 2, v_imports_x3f_316_);
lean_ctor_set(v___x_350_, 3, v___x_349_);
lean_ctor_set(v___x_350_, 4, v_dynlibs_317_);
lean_ctor_set(v___x_350_, 5, v_plugins_318_);
lean_ctor_set(v___x_350_, 6, v_options_319_);
lean_ctor_set(v___x_350_, 7, v_toolchainByName_x3f_321_);
lean_ctor_set_uint8(v___x_350_, sizeof(void*)*8, v_isModule_315_);
lean_ctor_set_uint8(v___x_350_, sizeof(void*)*8 + 1, v_importArtsComplete_320_);
v___x_351_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_mergeEntries___redArg(v_contribDigests_322_, v_contribDigests_348_);
v___x_352_ = lean_alloc_ctor(0, 22, 3);
lean_ctor_set(v___x_352_, 0, v_module_323_);
lean_ctor_set(v___x_352_, 1, v_sourcePath_324_);
lean_ctor_set(v___x_352_, 2, v_sourceName_325_);
lean_ctor_set(v___x_352_, 3, v_source_326_);
lean_ctor_set(v___x_352_, 4, v_imports_330_);
lean_ctor_set(v___x_352_, 5, v___x_350_);
lean_ctor_set(v___x_352_, 6, v_leanPath_331_);
lean_ctor_set(v___x_352_, 7, v_leanFlags_332_);
lean_ctor_set(v___x_352_, 8, v_env_333_);
lean_ctor_set(v___x_352_, 9, v_plugins_334_);
lean_ctor_set(v___x_352_, 10, v_dynlibs_335_);
lean_ctor_set(v___x_352_, 11, v_natives_336_);
lean_ctor_set(v___x_352_, 12, v_compilerDigest_337_);
lean_ctor_set(v___x_352_, 13, v_coreContribDigest_338_);
lean_ctor_set(v___x_352_, 14, v_toolchainGithash_339_);
lean_ctor_set(v___x_352_, 15, v_toolchainDigest_340_);
lean_ctor_set(v___x_352_, 16, v_release_341_);
lean_ctor_set(v___x_352_, 17, v_toolchainRoot_342_);
lean_ctor_set(v___x_352_, 18, v_runtimeDigest_343_);
lean_ctor_set(v___x_352_, 19, v_platform_344_);
lean_ctor_set(v___x_352_, 20, v___x_351_);
lean_ctor_set(v___x_352_, 21, v_launcher_x3f_345_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*22, v_isModule_327_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*22 + 1, v_isPrelude_328_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*22 + 2, v_precompile_329_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2___boxed(lean_object** _args){
lean_object* v_importArts_353_ = _args[0];
lean_object* v_name_354_ = _args[1];
lean_object* v_package_x3f_355_ = _args[2];
lean_object* v_isModule_356_ = _args[3];
lean_object* v_imports_x3f_357_ = _args[4];
lean_object* v_dynlibs_358_ = _args[5];
lean_object* v_plugins_359_ = _args[6];
lean_object* v_options_360_ = _args[7];
lean_object* v_importArtsComplete_361_ = _args[8];
lean_object* v_toolchainByName_x3f_362_ = _args[9];
lean_object* v_contribDigests_363_ = _args[10];
lean_object* v_module_364_ = _args[11];
lean_object* v_sourcePath_365_ = _args[12];
lean_object* v_sourceName_366_ = _args[13];
lean_object* v_source_367_ = _args[14];
lean_object* v_isModule_368_ = _args[15];
lean_object* v_isPrelude_369_ = _args[16];
lean_object* v_precompile_370_ = _args[17];
lean_object* v_imports_371_ = _args[18];
lean_object* v_leanPath_372_ = _args[19];
lean_object* v_leanFlags_373_ = _args[20];
lean_object* v_env_374_ = _args[21];
lean_object* v_plugins_375_ = _args[22];
lean_object* v_dynlibs_376_ = _args[23];
lean_object* v_natives_377_ = _args[24];
lean_object* v_compilerDigest_378_ = _args[25];
lean_object* v_coreContribDigest_379_ = _args[26];
lean_object* v_toolchainGithash_380_ = _args[27];
lean_object* v_toolchainDigest_381_ = _args[28];
lean_object* v_release_382_ = _args[29];
lean_object* v_toolchainRoot_383_ = _args[30];
lean_object* v_runtimeDigest_384_ = _args[31];
lean_object* v_platform_385_ = _args[32];
lean_object* v_launcher_x3f_386_ = _args[33];
lean_object* v_entries_387_ = _args[34];
_start:
{
uint8_t v_isModule_boxed_388_; uint8_t v_importArtsComplete_boxed_389_; uint8_t v_isModule_boxed_390_; uint8_t v_isPrelude_boxed_391_; uint8_t v_precompile_boxed_392_; lean_object* v_res_393_; 
v_isModule_boxed_388_ = lean_unbox(v_isModule_356_);
v_importArtsComplete_boxed_389_ = lean_unbox(v_importArtsComplete_361_);
v_isModule_boxed_390_ = lean_unbox(v_isModule_368_);
v_isPrelude_boxed_391_ = lean_unbox(v_isPrelude_369_);
v_precompile_boxed_392_ = lean_unbox(v_precompile_370_);
v_res_393_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2(v_importArts_353_, v_name_354_, v_package_x3f_355_, v_isModule_boxed_388_, v_imports_x3f_357_, v_dynlibs_358_, v_plugins_359_, v_options_360_, v_importArtsComplete_boxed_389_, v_toolchainByName_x3f_362_, v_contribDigests_363_, v_module_364_, v_sourcePath_365_, v_sourceName_366_, v_source_367_, v_isModule_boxed_390_, v_isPrelude_boxed_391_, v_precompile_boxed_392_, v_imports_371_, v_leanPath_372_, v_leanFlags_373_, v_env_374_, v_plugins_375_, v_dynlibs_376_, v_natives_377_, v_compilerDigest_378_, v_coreContribDigest_379_, v_toolchainGithash_380_, v_toolchainDigest_381_, v_release_382_, v_toolchainRoot_383_, v_runtimeDigest_384_, v_platform_385_, v_launcher_x3f_386_, v_entries_387_);
return v_res_393_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3(lean_object* v_importArts_394_, lean_object* v_importArts_395_, uint8_t v___x_396_, lean_object* v_n_397_){
_start:
{
uint8_t v___x_398_; 
v___x_398_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_397_, v_importArts_394_);
if (v___x_398_ == 0)
{
uint8_t v___x_399_; 
v___x_399_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_397_, v_importArts_395_);
return v___x_399_;
}
else
{
return v___x_396_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3___boxed(lean_object* v_importArts_400_, lean_object* v_importArts_401_, lean_object* v___x_402_, lean_object* v_n_403_){
_start:
{
uint8_t v___x_3126__boxed_404_; uint8_t v_res_405_; lean_object* v_r_406_; 
v___x_3126__boxed_404_ = lean_unbox(v___x_402_);
v_res_405_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3(v_importArts_400_, v_importArts_401_, v___x_3126__boxed_404_, v_n_403_);
lean_dec(v_n_403_);
lean_dec(v_importArts_401_);
lean_dec(v_importArts_400_);
v_r_406_ = lean_box(v_res_405_);
return v_r_406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0(lean_object* v___y_407_, lean_object* v_listed_408_, lean_object* v_as_409_, size_t v_i_410_, size_t v_stop_411_, lean_object* v_b_412_){
_start:
{
lean_object* v___y_414_; uint8_t v___x_418_; 
v___x_418_ = lean_usize_dec_eq(v_i_410_, v_stop_411_);
if (v___x_418_ == 0)
{
lean_object* v_importArts_419_; lean_object* v___x_420_; lean_object* v_module_421_; uint8_t v___x_422_; 
v_importArts_419_ = lean_ctor_get(v___y_407_, 0);
v___x_420_ = lean_array_uget_borrowed(v_as_409_, v_i_410_);
v_module_421_ = lean_ctor_get(v___x_420_, 0);
v___x_422_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_module_421_, v_importArts_419_);
if (v___x_422_ == 0)
{
uint8_t v___x_423_; 
v___x_423_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_module_421_, v_listed_408_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; 
lean_inc(v_module_421_);
v___x_424_ = lean_array_push(v_b_412_, v_module_421_);
v___y_414_ = v___x_424_;
goto v___jp_413_;
}
else
{
v___y_414_ = v_b_412_;
goto v___jp_413_;
}
}
else
{
v___y_414_ = v_b_412_;
goto v___jp_413_;
}
}
else
{
return v_b_412_;
}
v___jp_413_:
{
size_t v___x_415_; size_t v___x_416_; 
v___x_415_ = ((size_t)1ULL);
v___x_416_ = lean_usize_add(v_i_410_, v___x_415_);
v_i_410_ = v___x_416_;
v_b_412_ = v___y_414_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0___boxed(lean_object* v___y_425_, lean_object* v_listed_426_, lean_object* v_as_427_, lean_object* v_i_428_, lean_object* v_stop_429_, lean_object* v_b_430_){
_start:
{
size_t v_i_boxed_431_; size_t v_stop_boxed_432_; lean_object* v_res_433_; 
v_i_boxed_431_ = lean_unbox_usize(v_i_428_);
lean_dec(v_i_428_);
v_stop_boxed_432_ = lean_unbox_usize(v_stop_429_);
lean_dec(v_stop_429_);
v_res_433_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0(v___y_425_, v_listed_426_, v_as_427_, v_i_boxed_431_, v_stop_boxed_432_, v_b_430_);
lean_dec_ref(v_as_427_);
lean_dec(v_listed_426_);
lean_dec_ref(v___y_425_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(lean_object* v___y_436_, lean_object* v_listed_437_, lean_object* v_as_438_, lean_object* v_start_439_, lean_object* v_stop_440_){
_start:
{
lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_441_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___closed__0));
v___x_442_ = lean_nat_dec_lt(v_start_439_, v_stop_440_);
if (v___x_442_ == 0)
{
return v___x_441_;
}
else
{
lean_object* v___x_443_; uint8_t v___x_444_; 
v___x_443_ = lean_array_get_size(v_as_438_);
v___x_444_ = lean_nat_dec_le(v_stop_440_, v___x_443_);
if (v___x_444_ == 0)
{
uint8_t v___x_445_; 
v___x_445_ = lean_nat_dec_lt(v_start_439_, v___x_443_);
if (v___x_445_ == 0)
{
return v___x_441_;
}
else
{
size_t v___x_446_; size_t v___x_447_; lean_object* v___x_448_; 
v___x_446_ = lean_usize_of_nat(v_start_439_);
v___x_447_ = lean_usize_of_nat(v___x_443_);
v___x_448_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0(v___y_436_, v_listed_437_, v_as_438_, v___x_446_, v___x_447_, v___x_441_);
return v___x_448_;
}
}
else
{
size_t v___x_449_; size_t v___x_450_; lean_object* v___x_451_; 
v___x_449_ = lean_usize_of_nat(v_start_439_);
v___x_450_ = lean_usize_of_nat(v_stop_440_);
v___x_451_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0_spec__0(v___y_436_, v_listed_437_, v_as_438_, v___x_449_, v___x_450_, v___x_441_);
return v___x_451_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0___boxed(lean_object* v___y_452_, lean_object* v_listed_453_, lean_object* v_as_454_, lean_object* v_start_455_, lean_object* v_stop_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(v___y_452_, v_listed_453_, v_as_454_, v_start_455_, v_stop_456_);
lean_dec(v_stop_456_);
lean_dec(v_start_455_);
lean_dec_ref(v_as_454_);
lean_dec(v_listed_453_);
lean_dec_ref(v___y_452_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(lean_object* v_contrib_458_, lean_object* v___y_459_, lean_object* v_listed_460_, lean_object* v_init_461_, lean_object* v_x_462_){
_start:
{
if (lean_obj_tag(v_x_462_) == 0)
{
lean_object* v_k_464_; lean_object* v_l_465_; lean_object* v_r_466_; lean_object* v___x_467_; 
v_k_464_ = lean_ctor_get(v_x_462_, 1);
lean_inc(v_k_464_);
v_l_465_ = lean_ctor_get(v_x_462_, 3);
lean_inc(v_l_465_);
v_r_466_ = lean_ctor_get(v_x_462_, 4);
lean_inc(v_r_466_);
lean_dec_ref_known(v_x_462_, 5);
lean_inc_ref(v_contrib_458_);
v___x_467_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(v_contrib_458_, v___y_459_, v_listed_460_, v_init_461_, v_l_465_);
if (lean_obj_tag(v___x_467_) == 0)
{
lean_object* v_a_468_; lean_object* v_a_469_; lean_object* v___x_470_; 
v_a_468_ = lean_ctor_get(v___x_467_, 0);
lean_inc(v_a_468_);
lean_dec_ref_known(v___x_467_, 1);
v_a_469_ = lean_ctor_get(v_a_468_, 0);
lean_inc(v_a_469_);
lean_dec(v_a_468_);
lean_inc_ref(v_contrib_458_);
v___x_470_ = lean_apply_2(v_contrib_458_, v_k_464_, lean_box(0));
if (lean_obj_tag(v___x_470_) == 0)
{
lean_object* v_a_471_; lean_object* v_head_472_; lean_object* v_toContribHeader_473_; lean_object* v_imports_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v_a_471_ = lean_ctor_get(v___x_470_, 0);
lean_inc(v_a_471_);
lean_dec_ref_known(v___x_470_, 1);
v_head_472_ = lean_ctor_get(v_a_471_, 0);
lean_inc_ref(v_head_472_);
lean_dec(v_a_471_);
v_toContribHeader_473_ = lean_ctor_get(v_head_472_, 0);
lean_inc_ref(v_toContribHeader_473_);
lean_dec_ref(v_head_472_);
v_imports_474_ = lean_ctor_get(v_toContribHeader_473_, 1);
lean_inc_ref(v_imports_474_);
lean_dec_ref(v_toContribHeader_473_);
v___x_475_ = lean_unsigned_to_nat(0u);
v___x_476_ = lean_array_get_size(v_imports_474_);
v___x_477_ = l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(v___y_459_, v_listed_460_, v_imports_474_, v___x_475_, v___x_476_);
lean_dec_ref(v_imports_474_);
v___x_478_ = l_Array_append___redArg(v_a_469_, v___x_477_);
lean_dec_ref(v___x_477_);
v_init_461_ = v___x_478_;
v_x_462_ = v_r_466_;
goto _start;
}
else
{
lean_object* v_a_480_; lean_object* v___x_482_; uint8_t v_isShared_483_; uint8_t v_isSharedCheck_487_; 
lean_dec(v_a_469_);
lean_dec(v_r_466_);
lean_dec_ref(v_contrib_458_);
v_a_480_ = lean_ctor_get(v___x_470_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v___x_470_);
if (v_isSharedCheck_487_ == 0)
{
v___x_482_ = v___x_470_;
v_isShared_483_ = v_isSharedCheck_487_;
goto v_resetjp_481_;
}
else
{
lean_inc(v_a_480_);
lean_dec(v___x_470_);
v___x_482_ = lean_box(0);
v_isShared_483_ = v_isSharedCheck_487_;
goto v_resetjp_481_;
}
v_resetjp_481_:
{
lean_object* v___x_485_; 
if (v_isShared_483_ == 0)
{
v___x_485_ = v___x_482_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v_a_480_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
}
else
{
lean_dec(v_r_466_);
lean_dec(v_k_464_);
lean_dec_ref(v_contrib_458_);
return v___x_467_;
}
}
else
{
lean_object* v___x_488_; lean_object* v___x_489_; 
lean_dec_ref(v_contrib_458_);
v___x_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_488_, 0, v_init_461_);
v___x_489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_489_, 0, v___x_488_);
return v___x_489_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6___boxed(lean_object* v_contrib_490_, lean_object* v___y_491_, lean_object* v_listed_492_, lean_object* v_init_493_, lean_object* v_x_494_, lean_object* v___y_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(v_contrib_490_, v___y_491_, v_listed_492_, v_init_493_, v_x_494_);
lean_dec(v_listed_492_);
lean_dec_ref(v___y_491_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3(lean_object* v_contrib_497_, lean_object* v___y_498_, lean_object* v_listed_499_, lean_object* v_init_500_, lean_object* v_x_501_){
_start:
{
if (lean_obj_tag(v_x_501_) == 0)
{
lean_object* v_k_503_; lean_object* v_l_504_; lean_object* v_r_505_; lean_object* v___x_506_; 
v_k_503_ = lean_ctor_get(v_x_501_, 1);
lean_inc(v_k_503_);
v_l_504_ = lean_ctor_get(v_x_501_, 3);
lean_inc(v_l_504_);
v_r_505_ = lean_ctor_get(v_x_501_, 4);
lean_inc(v_r_505_);
lean_dec_ref_known(v_x_501_, 5);
lean_inc_ref(v_contrib_497_);
v___x_506_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(v_contrib_497_, v___y_498_, v_listed_499_, v_init_500_, v_l_504_);
if (lean_obj_tag(v___x_506_) == 0)
{
lean_object* v_a_507_; lean_object* v_a_508_; lean_object* v___x_509_; 
v_a_507_ = lean_ctor_get(v___x_506_, 0);
lean_inc(v_a_507_);
lean_dec_ref_known(v___x_506_, 1);
v_a_508_ = lean_ctor_get(v_a_507_, 0);
lean_inc(v_a_508_);
lean_dec(v_a_507_);
lean_inc_ref(v_contrib_497_);
v___x_509_ = lean_apply_2(v_contrib_497_, v_k_503_, lean_box(0));
if (lean_obj_tag(v___x_509_) == 0)
{
lean_object* v_a_510_; lean_object* v_head_511_; lean_object* v_toContribHeader_512_; lean_object* v_imports_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; 
v_a_510_ = lean_ctor_get(v___x_509_, 0);
lean_inc(v_a_510_);
lean_dec_ref_known(v___x_509_, 1);
v_head_511_ = lean_ctor_get(v_a_510_, 0);
lean_inc_ref(v_head_511_);
lean_dec(v_a_510_);
v_toContribHeader_512_ = lean_ctor_get(v_head_511_, 0);
lean_inc_ref(v_toContribHeader_512_);
lean_dec_ref(v_head_511_);
v_imports_513_ = lean_ctor_get(v_toContribHeader_512_, 1);
lean_inc_ref(v_imports_513_);
lean_dec_ref(v_toContribHeader_512_);
v___x_514_ = lean_unsigned_to_nat(0u);
v___x_515_ = lean_array_get_size(v_imports_513_);
v___x_516_ = l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(v___y_498_, v_listed_499_, v_imports_513_, v___x_514_, v___x_515_);
lean_dec_ref(v_imports_513_);
v___x_517_ = l_Array_append___redArg(v_a_508_, v___x_516_);
lean_dec_ref(v___x_516_);
v___x_518_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3_spec__6(v_contrib_497_, v___y_498_, v_listed_499_, v___x_517_, v_r_505_);
return v___x_518_;
}
else
{
lean_object* v_a_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_526_; 
lean_dec(v_a_508_);
lean_dec(v_r_505_);
lean_dec_ref(v_contrib_497_);
v_a_519_ = lean_ctor_get(v___x_509_, 0);
v_isSharedCheck_526_ = !lean_is_exclusive(v___x_509_);
if (v_isSharedCheck_526_ == 0)
{
v___x_521_ = v___x_509_;
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
else
{
lean_inc(v_a_519_);
lean_dec(v___x_509_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_524_; 
if (v_isShared_522_ == 0)
{
v___x_524_ = v___x_521_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_a_519_);
v___x_524_ = v_reuseFailAlloc_525_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
return v___x_524_;
}
}
}
}
else
{
lean_dec(v_r_505_);
lean_dec(v_k_503_);
lean_dec_ref(v_contrib_497_);
return v___x_506_;
}
}
else
{
lean_object* v___x_527_; lean_object* v___x_528_; 
lean_dec_ref(v_contrib_497_);
v___x_527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_527_, 0, v_init_500_);
v___x_528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_528_, 0, v___x_527_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3___boxed(lean_object* v_contrib_529_, lean_object* v___y_530_, lean_object* v_listed_531_, lean_object* v_init_532_, lean_object* v_x_533_, lean_object* v___y_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3(v_contrib_529_, v___y_530_, v_listed_531_, v_init_532_, v_x_533_);
lean_dec(v_listed_531_);
lean_dec_ref(v___y_530_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg(lean_object* v_keys_536_, lean_object* v_vals_537_, lean_object* v_i_538_, lean_object* v_k_539_){
_start:
{
lean_object* v___x_540_; uint8_t v___x_541_; 
v___x_540_ = lean_array_get_size(v_keys_536_);
v___x_541_ = lean_nat_dec_lt(v_i_538_, v___x_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; 
lean_dec(v_i_538_);
v___x_542_ = lean_box(0);
return v___x_542_;
}
else
{
lean_object* v_k_x27_543_; uint8_t v___x_544_; 
v_k_x27_543_ = lean_array_fget_borrowed(v_keys_536_, v_i_538_);
v___x_544_ = lean_string_dec_eq(v_k_539_, v_k_x27_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = lean_unsigned_to_nat(1u);
v___x_546_ = lean_nat_add(v_i_538_, v___x_545_);
lean_dec(v_i_538_);
v_i_538_ = v___x_546_;
goto _start;
}
else
{
lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_548_ = lean_array_fget_borrowed(v_vals_537_, v_i_538_);
lean_dec(v_i_538_);
lean_inc(v___x_548_);
v___x_549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
return v___x_549_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg___boxed(lean_object* v_keys_550_, lean_object* v_vals_551_, lean_object* v_i_552_, lean_object* v_k_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg(v_keys_550_, v_vals_551_, v_i_552_, v_k_553_);
lean_dec_ref(v_k_553_);
lean_dec_ref(v_vals_551_);
lean_dec_ref(v_keys_550_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg(lean_object* v_x_555_, size_t v_x_556_, lean_object* v_x_557_){
_start:
{
if (lean_obj_tag(v_x_555_) == 0)
{
lean_object* v_es_558_; lean_object* v___x_559_; size_t v___x_560_; size_t v___x_561_; lean_object* v_j_562_; lean_object* v___x_563_; 
v_es_558_ = lean_ctor_get(v_x_555_, 0);
v___x_559_ = lean_box(2);
v___x_560_ = ((size_t)31ULL);
v___x_561_ = lean_usize_land(v_x_556_, v___x_560_);
v_j_562_ = lean_usize_to_nat(v___x_561_);
v___x_563_ = lean_array_get_borrowed(v___x_559_, v_es_558_, v_j_562_);
lean_dec(v_j_562_);
switch(lean_obj_tag(v___x_563_))
{
case 0:
{
lean_object* v_key_564_; lean_object* v_val_565_; uint8_t v___x_566_; 
v_key_564_ = lean_ctor_get(v___x_563_, 0);
v_val_565_ = lean_ctor_get(v___x_563_, 1);
v___x_566_ = lean_string_dec_eq(v_x_557_, v_key_564_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; 
v___x_567_ = lean_box(0);
return v___x_567_;
}
else
{
lean_object* v___x_568_; 
lean_inc(v_val_565_);
v___x_568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_568_, 0, v_val_565_);
return v___x_568_;
}
}
case 1:
{
lean_object* v_node_569_; size_t v___x_570_; size_t v___x_571_; 
v_node_569_ = lean_ctor_get(v___x_563_, 0);
v___x_570_ = ((size_t)5ULL);
v___x_571_ = lean_usize_shift_right(v_x_556_, v___x_570_);
v_x_555_ = v_node_569_;
v_x_556_ = v___x_571_;
goto _start;
}
default: 
{
lean_object* v___x_573_; 
v___x_573_ = lean_box(0);
return v___x_573_;
}
}
}
else
{
lean_object* v_ks_574_; lean_object* v_vs_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v_ks_574_ = lean_ctor_get(v_x_555_, 0);
v_vs_575_ = lean_ctor_get(v_x_555_, 1);
v___x_576_ = lean_unsigned_to_nat(0u);
v___x_577_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg(v_ks_574_, v_vs_575_, v___x_576_, v_x_557_);
return v___x_577_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg___boxed(lean_object* v_x_578_, lean_object* v_x_579_, lean_object* v_x_580_){
_start:
{
size_t v_x_3324__boxed_581_; lean_object* v_res_582_; 
v_x_3324__boxed_581_ = lean_unbox_usize(v_x_579_);
lean_dec(v_x_579_);
v_res_582_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg(v_x_578_, v_x_3324__boxed_581_, v_x_580_);
lean_dec_ref(v_x_580_);
lean_dec_ref(v_x_578_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(lean_object* v_x_583_, lean_object* v_x_584_){
_start:
{
uint64_t v___x_585_; size_t v___x_586_; lean_object* v___x_587_; 
v___x_585_ = lean_string_hash(v_x_584_);
v___x_586_ = lean_uint64_to_usize(v___x_585_);
v___x_587_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg(v_x_583_, v___x_586_, v_x_584_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg___boxed(lean_object* v_x_588_, lean_object* v_x_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(v_x_588_, v_x_589_);
lean_dec_ref(v_x_589_);
lean_dec_ref(v_x_588_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_x_591_, lean_object* v_x_592_, lean_object* v_x_593_, lean_object* v_x_594_){
_start:
{
lean_object* v_ks_595_; lean_object* v_vs_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_620_; 
v_ks_595_ = lean_ctor_get(v_x_591_, 0);
v_vs_596_ = lean_ctor_get(v_x_591_, 1);
v_isSharedCheck_620_ = !lean_is_exclusive(v_x_591_);
if (v_isSharedCheck_620_ == 0)
{
v___x_598_ = v_x_591_;
v_isShared_599_ = v_isSharedCheck_620_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_vs_596_);
lean_inc(v_ks_595_);
lean_dec(v_x_591_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_620_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_600_ = lean_array_get_size(v_ks_595_);
v___x_601_ = lean_nat_dec_lt(v_x_592_, v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_605_; 
lean_dec(v_x_592_);
v___x_602_ = lean_array_push(v_ks_595_, v_x_593_);
v___x_603_ = lean_array_push(v_vs_596_, v_x_594_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 1, v___x_603_);
lean_ctor_set(v___x_598_, 0, v___x_602_);
v___x_605_ = v___x_598_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_602_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v___x_603_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
return v___x_605_;
}
}
else
{
lean_object* v_k_x27_607_; uint8_t v___x_608_; 
v_k_x27_607_ = lean_array_fget_borrowed(v_ks_595_, v_x_592_);
v___x_608_ = lean_string_dec_eq(v_x_593_, v_k_x27_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_610_; 
if (v_isShared_599_ == 0)
{
v___x_610_ = v___x_598_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v_ks_595_);
lean_ctor_set(v_reuseFailAlloc_614_, 1, v_vs_596_);
v___x_610_ = v_reuseFailAlloc_614_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_611_ = lean_unsigned_to_nat(1u);
v___x_612_ = lean_nat_add(v_x_592_, v___x_611_);
lean_dec(v_x_592_);
v_x_591_ = v___x_610_;
v_x_592_ = v___x_612_;
goto _start;
}
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_618_; 
v___x_615_ = lean_array_fset(v_ks_595_, v_x_592_, v_x_593_);
v___x_616_ = lean_array_fset(v_vs_596_, v_x_592_, v_x_594_);
lean_dec(v_x_592_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 1, v___x_616_);
lean_ctor_set(v___x_598_, 0, v___x_615_);
v___x_618_ = v___x_598_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v___x_615_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v___x_616_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3___redArg(lean_object* v_n_621_, lean_object* v_k_622_, lean_object* v_v_623_){
_start:
{
lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_624_ = lean_unsigned_to_nat(0u);
v___x_625_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6___redArg(v_n_621_, v___x_624_, v_k_622_, v_v_623_);
return v___x_625_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_626_; 
v___x_626_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(lean_object* v_x_627_, size_t v_x_628_, size_t v_x_629_, lean_object* v_x_630_, lean_object* v_x_631_){
_start:
{
if (lean_obj_tag(v_x_627_) == 0)
{
lean_object* v_es_632_; size_t v___x_633_; size_t v___x_634_; lean_object* v_j_635_; lean_object* v___x_636_; uint8_t v___x_637_; 
v_es_632_ = lean_ctor_get(v_x_627_, 0);
v___x_633_ = ((size_t)31ULL);
v___x_634_ = lean_usize_land(v_x_628_, v___x_633_);
v_j_635_ = lean_usize_to_nat(v___x_634_);
v___x_636_ = lean_array_get_size(v_es_632_);
v___x_637_ = lean_nat_dec_lt(v_j_635_, v___x_636_);
if (v___x_637_ == 0)
{
lean_dec(v_j_635_);
lean_dec(v_x_631_);
lean_dec_ref(v_x_630_);
return v_x_627_;
}
else
{
lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_676_; 
lean_inc_ref(v_es_632_);
v_isSharedCheck_676_ = !lean_is_exclusive(v_x_627_);
if (v_isSharedCheck_676_ == 0)
{
lean_object* v_unused_677_; 
v_unused_677_ = lean_ctor_get(v_x_627_, 0);
lean_dec(v_unused_677_);
v___x_639_ = v_x_627_;
v_isShared_640_ = v_isSharedCheck_676_;
goto v_resetjp_638_;
}
else
{
lean_dec(v_x_627_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_676_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v_v_641_; lean_object* v___x_642_; lean_object* v_xs_x27_643_; lean_object* v___y_645_; 
v_v_641_ = lean_array_fget(v_es_632_, v_j_635_);
v___x_642_ = lean_box(0);
v_xs_x27_643_ = lean_array_fset(v_es_632_, v_j_635_, v___x_642_);
switch(lean_obj_tag(v_v_641_))
{
case 0:
{
lean_object* v_key_650_; lean_object* v_val_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_661_; 
v_key_650_ = lean_ctor_get(v_v_641_, 0);
v_val_651_ = lean_ctor_get(v_v_641_, 1);
v_isSharedCheck_661_ = !lean_is_exclusive(v_v_641_);
if (v_isSharedCheck_661_ == 0)
{
v___x_653_ = v_v_641_;
v_isShared_654_ = v_isSharedCheck_661_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_val_651_);
lean_inc(v_key_650_);
lean_dec(v_v_641_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_661_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
uint8_t v___x_655_; 
v___x_655_ = lean_string_dec_eq(v_x_630_, v_key_650_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; 
lean_del_object(v___x_653_);
v___x_656_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_650_, v_val_651_, v_x_630_, v_x_631_);
v___x_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_657_, 0, v___x_656_);
v___y_645_ = v___x_657_;
goto v___jp_644_;
}
else
{
lean_object* v___x_659_; 
lean_dec(v_val_651_);
lean_dec(v_key_650_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v_x_631_);
lean_ctor_set(v___x_653_, 0, v_x_630_);
v___x_659_ = v___x_653_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v_x_630_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v_x_631_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
v___y_645_ = v___x_659_;
goto v___jp_644_;
}
}
}
}
case 1:
{
lean_object* v_node_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_674_; 
v_node_662_ = lean_ctor_get(v_v_641_, 0);
v_isSharedCheck_674_ = !lean_is_exclusive(v_v_641_);
if (v_isSharedCheck_674_ == 0)
{
v___x_664_ = v_v_641_;
v_isShared_665_ = v_isSharedCheck_674_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_node_662_);
lean_dec(v_v_641_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_674_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
size_t v___x_666_; size_t v___x_667_; size_t v___x_668_; size_t v___x_669_; lean_object* v___x_670_; lean_object* v___x_672_; 
v___x_666_ = ((size_t)5ULL);
v___x_667_ = lean_usize_shift_right(v_x_628_, v___x_666_);
v___x_668_ = ((size_t)1ULL);
v___x_669_ = lean_usize_add(v_x_629_, v___x_668_);
v___x_670_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(v_node_662_, v___x_667_, v___x_669_, v_x_630_, v_x_631_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_670_);
v___x_672_ = v___x_664_;
goto v_reusejp_671_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v___x_670_);
v___x_672_ = v_reuseFailAlloc_673_;
goto v_reusejp_671_;
}
v_reusejp_671_:
{
v___y_645_ = v___x_672_;
goto v___jp_644_;
}
}
}
default: 
{
lean_object* v___x_675_; 
v___x_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_675_, 0, v_x_630_);
lean_ctor_set(v___x_675_, 1, v_x_631_);
v___y_645_ = v___x_675_;
goto v___jp_644_;
}
}
v___jp_644_:
{
lean_object* v___x_646_; lean_object* v___x_648_; 
v___x_646_ = lean_array_fset(v_xs_x27_643_, v_j_635_, v___y_645_);
lean_dec(v_j_635_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_646_);
v___x_648_ = v___x_639_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_646_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
}
}
}
else
{
lean_object* v_ks_678_; lean_object* v_vs_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_697_; 
v_ks_678_ = lean_ctor_get(v_x_627_, 0);
v_vs_679_ = lean_ctor_get(v_x_627_, 1);
v_isSharedCheck_697_ = !lean_is_exclusive(v_x_627_);
if (v_isSharedCheck_697_ == 0)
{
v___x_681_ = v_x_627_;
v_isShared_682_ = v_isSharedCheck_697_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_vs_679_);
lean_inc(v_ks_678_);
lean_dec(v_x_627_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_697_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_684_; 
if (v_isShared_682_ == 0)
{
v___x_684_ = v___x_681_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_ks_678_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v_vs_679_);
v___x_684_ = v_reuseFailAlloc_696_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
lean_object* v_newNode_685_; size_t v___x_686_; uint8_t v___x_687_; 
v_newNode_685_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3___redArg(v___x_684_, v_x_630_, v_x_631_);
v___x_686_ = ((size_t)7ULL);
v___x_687_ = lean_usize_dec_le(v___x_686_, v_x_629_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_688_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_685_);
v___x_689_ = lean_unsigned_to_nat(4u);
v___x_690_ = lean_nat_dec_lt(v___x_688_, v___x_689_);
lean_dec(v___x_688_);
if (v___x_690_ == 0)
{
lean_object* v_ks_691_; lean_object* v_vs_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v_ks_691_ = lean_ctor_get(v_newNode_685_, 0);
lean_inc_ref(v_ks_691_);
v_vs_692_ = lean_ctor_get(v_newNode_685_, 1);
lean_inc_ref(v_vs_692_);
lean_dec_ref(v_newNode_685_);
v___x_693_ = lean_unsigned_to_nat(0u);
v___x_694_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___closed__0);
v___x_695_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg(v_x_629_, v_ks_691_, v_vs_692_, v___x_693_, v___x_694_);
lean_dec_ref(v_vs_692_);
lean_dec_ref(v_ks_691_);
return v___x_695_;
}
else
{
return v_newNode_685_;
}
}
else
{
return v_newNode_685_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg(size_t v_depth_698_, lean_object* v_keys_699_, lean_object* v_vals_700_, lean_object* v_i_701_, lean_object* v_entries_702_){
_start:
{
lean_object* v___x_703_; uint8_t v___x_704_; 
v___x_703_ = lean_array_get_size(v_keys_699_);
v___x_704_ = lean_nat_dec_lt(v_i_701_, v___x_703_);
if (v___x_704_ == 0)
{
lean_dec(v_i_701_);
return v_entries_702_;
}
else
{
lean_object* v_k_705_; lean_object* v_v_706_; uint64_t v___x_707_; size_t v_h_708_; size_t v___x_709_; lean_object* v___x_710_; size_t v___x_711_; size_t v___x_712_; size_t v___x_713_; size_t v_h_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
v_k_705_ = lean_array_fget_borrowed(v_keys_699_, v_i_701_);
v_v_706_ = lean_array_fget_borrowed(v_vals_700_, v_i_701_);
v___x_707_ = lean_string_hash(v_k_705_);
v_h_708_ = lean_uint64_to_usize(v___x_707_);
v___x_709_ = ((size_t)5ULL);
v___x_710_ = lean_unsigned_to_nat(1u);
v___x_711_ = ((size_t)1ULL);
v___x_712_ = lean_usize_sub(v_depth_698_, v___x_711_);
v___x_713_ = lean_usize_mul(v___x_709_, v___x_712_);
v_h_714_ = lean_usize_shift_right(v_h_708_, v___x_713_);
v___x_715_ = lean_nat_add(v_i_701_, v___x_710_);
lean_dec(v_i_701_);
lean_inc(v_v_706_);
lean_inc(v_k_705_);
v___x_716_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(v_entries_702_, v_h_714_, v_depth_698_, v_k_705_, v_v_706_);
v_i_701_ = v___x_715_;
v_entries_702_ = v___x_716_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_depth_718_, lean_object* v_keys_719_, lean_object* v_vals_720_, lean_object* v_i_721_, lean_object* v_entries_722_){
_start:
{
size_t v_depth_boxed_723_; lean_object* v_res_724_; 
v_depth_boxed_723_ = lean_unbox_usize(v_depth_718_);
lean_dec(v_depth_718_);
v_res_724_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg(v_depth_boxed_723_, v_keys_719_, v_vals_720_, v_i_721_, v_entries_722_);
lean_dec_ref(v_vals_720_);
lean_dec_ref(v_keys_719_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg___boxed(lean_object* v_x_725_, lean_object* v_x_726_, lean_object* v_x_727_, lean_object* v_x_728_, lean_object* v_x_729_){
_start:
{
size_t v_x_3459__boxed_730_; size_t v_x_3460__boxed_731_; lean_object* v_res_732_; 
v_x_3459__boxed_730_ = lean_unbox_usize(v_x_726_);
lean_dec(v_x_726_);
v_x_3460__boxed_731_ = lean_unbox_usize(v_x_727_);
lean_dec(v_x_727_);
v_res_732_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(v_x_725_, v_x_3459__boxed_730_, v_x_3460__boxed_731_, v_x_728_, v_x_729_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1___redArg(lean_object* v_x_733_, lean_object* v_x_734_, lean_object* v_x_735_){
_start:
{
uint64_t v___x_736_; size_t v___x_737_; size_t v___x_738_; lean_object* v___x_739_; 
v___x_736_ = lean_string_hash(v_x_734_);
v___x_737_ = lean_uint64_to_usize(v___x_736_);
v___x_738_ = ((size_t)1ULL);
v___x_739_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(v_x_733_, v___x_737_, v___x_738_, v_x_734_, v_x_735_);
return v___x_739_;
}
}
static lean_object* _init_l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0(void){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = lean_box(0);
v___x_741_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__0(v___x_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries(lean_object* v_spec_742_, lean_object* v_memo_743_, lean_object* v_root_744_, lean_object* v_exact_x3f_745_, lean_object* v_contrib_746_){
_start:
{
lean_object* v_module_748_; lean_object* v_sourcePath_749_; lean_object* v_sourceName_750_; lean_object* v_source_751_; uint8_t v_isModule_752_; uint8_t v_isPrelude_753_; uint8_t v_precompile_754_; lean_object* v_imports_755_; lean_object* v_setup_756_; lean_object* v_leanPath_757_; lean_object* v_leanFlags_758_; lean_object* v_env_759_; lean_object* v_plugins_760_; lean_object* v_dynlibs_761_; lean_object* v_natives_762_; lean_object* v_compilerDigest_763_; lean_object* v_coreContribDigest_764_; lean_object* v_toolchainGithash_765_; lean_object* v_toolchainDigest_766_; lean_object* v_release_767_; lean_object* v_toolchainRoot_768_; lean_object* v_runtimeDigest_769_; lean_object* v_platform_770_; lean_object* v_contribDigests_771_; lean_object* v_launcher_x3f_772_; uint8_t v___x_773_; 
v_module_748_ = lean_ctor_get(v_spec_742_, 0);
v_sourcePath_749_ = lean_ctor_get(v_spec_742_, 1);
v_sourceName_750_ = lean_ctor_get(v_spec_742_, 2);
v_source_751_ = lean_ctor_get(v_spec_742_, 3);
v_isModule_752_ = lean_ctor_get_uint8(v_spec_742_, sizeof(void*)*22);
v_isPrelude_753_ = lean_ctor_get_uint8(v_spec_742_, sizeof(void*)*22 + 1);
v_precompile_754_ = lean_ctor_get_uint8(v_spec_742_, sizeof(void*)*22 + 2);
v_imports_755_ = lean_ctor_get(v_spec_742_, 4);
v_setup_756_ = lean_ctor_get(v_spec_742_, 5);
v_leanPath_757_ = lean_ctor_get(v_spec_742_, 6);
v_leanFlags_758_ = lean_ctor_get(v_spec_742_, 7);
v_env_759_ = lean_ctor_get(v_spec_742_, 8);
v_plugins_760_ = lean_ctor_get(v_spec_742_, 9);
v_dynlibs_761_ = lean_ctor_get(v_spec_742_, 10);
v_natives_762_ = lean_ctor_get(v_spec_742_, 11);
v_compilerDigest_763_ = lean_ctor_get(v_spec_742_, 12);
v_coreContribDigest_764_ = lean_ctor_get(v_spec_742_, 13);
v_toolchainGithash_765_ = lean_ctor_get(v_spec_742_, 14);
v_toolchainDigest_766_ = lean_ctor_get(v_spec_742_, 15);
v_release_767_ = lean_ctor_get(v_spec_742_, 16);
v_toolchainRoot_768_ = lean_ctor_get(v_spec_742_, 17);
v_runtimeDigest_769_ = lean_ctor_get(v_spec_742_, 18);
v_platform_770_ = lean_ctor_get(v_spec_742_, 19);
v_contribDigests_771_ = lean_ctor_get(v_spec_742_, 20);
v_launcher_x3f_772_ = lean_ctor_get(v_spec_742_, 21);
v___x_773_ = l_Lean_ModuleSetup_toolchainByName(v_setup_756_);
if (v___x_773_ == 0)
{
lean_object* v___x_774_; 
lean_dec_ref(v_contrib_746_);
lean_dec_ref(v_exact_x3f_745_);
lean_dec_ref(v_root_744_);
v___x_774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_774_, 0, v_spec_742_);
return v___x_774_;
}
else
{
lean_object* v_name_775_; lean_object* v_package_x3f_776_; uint8_t v_isModule_777_; lean_object* v_imports_x3f_778_; lean_object* v_importArts_779_; lean_object* v_dynlibs_780_; lean_object* v_plugins_781_; lean_object* v_options_782_; uint8_t v_importArtsComplete_783_; lean_object* v_toolchainByName_x3f_784_; lean_object* v_toolchainEntries_785_; lean_object* v___y_787_; lean_object* v___y_788_; lean_object* v___y_789_; lean_object* v___y_790_; lean_object* v___y_791_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___f_803_; lean_object* v___y_805_; lean_object* v_a_806_; lean_object* v___x_841_; lean_object* v___y_843_; lean_object* v___x_858_; 
lean_inc_n(v_launcher_x3f_772_, 2);
lean_inc_n(v_contribDigests_771_, 2);
lean_inc_ref_n(v_platform_770_, 2);
lean_inc_n(v_runtimeDigest_769_, 2);
lean_inc_ref_n(v_toolchainRoot_768_, 2);
lean_inc_ref_n(v_release_767_, 2);
lean_inc_ref_n(v_toolchainDigest_766_, 2);
lean_inc_ref_n(v_toolchainGithash_765_, 2);
lean_inc_ref_n(v_coreContribDigest_764_, 2);
lean_inc_ref_n(v_compilerDigest_763_, 2);
lean_inc_ref_n(v_natives_762_, 2);
lean_inc_ref_n(v_dynlibs_761_, 2);
lean_inc_ref_n(v_plugins_760_, 2);
lean_inc_ref_n(v_env_759_, 2);
lean_inc_ref_n(v_leanFlags_758_, 2);
lean_inc_ref_n(v_leanPath_757_, 2);
lean_inc_ref(v_setup_756_);
lean_inc_ref_n(v_imports_755_, 2);
lean_inc_ref_n(v_source_751_, 2);
lean_inc_ref_n(v_sourceName_750_, 2);
lean_inc_ref_n(v_sourcePath_749_, 2);
lean_inc_n(v_module_748_, 2);
lean_dec_ref(v_spec_742_);
v_name_775_ = lean_ctor_get(v_setup_756_, 0);
lean_inc_n(v_name_775_, 2);
v_package_x3f_776_ = lean_ctor_get(v_setup_756_, 1);
lean_inc_n(v_package_x3f_776_, 2);
v_isModule_777_ = lean_ctor_get_uint8(v_setup_756_, sizeof(void*)*8);
v_imports_x3f_778_ = lean_ctor_get(v_setup_756_, 2);
lean_inc_n(v_imports_x3f_778_, 2);
v_importArts_779_ = lean_ctor_get(v_setup_756_, 3);
lean_inc_n(v_importArts_779_, 2);
v_dynlibs_780_ = lean_ctor_get(v_setup_756_, 4);
lean_inc_ref_n(v_dynlibs_780_, 2);
v_plugins_781_ = lean_ctor_get(v_setup_756_, 5);
lean_inc_ref_n(v_plugins_781_, 2);
v_options_782_ = lean_ctor_get(v_setup_756_, 6);
lean_inc_n(v_options_782_, 2);
v_importArtsComplete_783_ = lean_ctor_get_uint8(v_setup_756_, sizeof(void*)*8 + 1);
v_toolchainByName_x3f_784_ = lean_ctor_get(v_setup_756_, 7);
lean_inc_n(v_toolchainByName_x3f_784_, 2);
lean_dec_ref(v_setup_756_);
v_toolchainEntries_785_ = lean_ctor_get(v_memo_743_, 10);
v___x_798_ = lean_box(v_isModule_777_);
v___x_799_ = lean_box(v_importArtsComplete_783_);
v___x_800_ = lean_box(v_isModule_752_);
v___x_801_ = lean_box(v_isPrelude_753_);
v___x_802_ = lean_box(v_precompile_754_);
v___f_803_ = lean_alloc_closure((void*)(l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2___boxed), 35, 34);
lean_closure_set(v___f_803_, 0, v_importArts_779_);
lean_closure_set(v___f_803_, 1, v_name_775_);
lean_closure_set(v___f_803_, 2, v_package_x3f_776_);
lean_closure_set(v___f_803_, 3, v___x_798_);
lean_closure_set(v___f_803_, 4, v_imports_x3f_778_);
lean_closure_set(v___f_803_, 5, v_dynlibs_780_);
lean_closure_set(v___f_803_, 6, v_plugins_781_);
lean_closure_set(v___f_803_, 7, v_options_782_);
lean_closure_set(v___f_803_, 8, v___x_799_);
lean_closure_set(v___f_803_, 9, v_toolchainByName_x3f_784_);
lean_closure_set(v___f_803_, 10, v_contribDigests_771_);
lean_closure_set(v___f_803_, 11, v_module_748_);
lean_closure_set(v___f_803_, 12, v_sourcePath_749_);
lean_closure_set(v___f_803_, 13, v_sourceName_750_);
lean_closure_set(v___f_803_, 14, v_source_751_);
lean_closure_set(v___f_803_, 15, v___x_800_);
lean_closure_set(v___f_803_, 16, v___x_801_);
lean_closure_set(v___f_803_, 17, v___x_802_);
lean_closure_set(v___f_803_, 18, v_imports_755_);
lean_closure_set(v___f_803_, 19, v_leanPath_757_);
lean_closure_set(v___f_803_, 20, v_leanFlags_758_);
lean_closure_set(v___f_803_, 21, v_env_759_);
lean_closure_set(v___f_803_, 22, v_plugins_760_);
lean_closure_set(v___f_803_, 23, v_dynlibs_761_);
lean_closure_set(v___f_803_, 24, v_natives_762_);
lean_closure_set(v___f_803_, 25, v_compilerDigest_763_);
lean_closure_set(v___f_803_, 26, v_coreContribDigest_764_);
lean_closure_set(v___f_803_, 27, v_toolchainGithash_765_);
lean_closure_set(v___f_803_, 28, v_toolchainDigest_766_);
lean_closure_set(v___f_803_, 29, v_release_767_);
lean_closure_set(v___f_803_, 30, v_toolchainRoot_768_);
lean_closure_set(v___f_803_, 31, v_runtimeDigest_769_);
lean_closure_set(v___f_803_, 32, v_platform_770_);
lean_closure_set(v___f_803_, 33, v_launcher_x3f_772_);
v___x_841_ = lean_st_ref_get(v_toolchainEntries_785_);
v___x_858_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(v___x_841_, v_root_744_);
lean_dec(v___x_841_);
if (lean_obj_tag(v___x_858_) == 0)
{
lean_object* v___x_859_; 
v___x_859_ = lean_obj_once(&l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0, &l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0_once, _init_l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0);
v___y_843_ = v___x_859_;
goto v___jp_842_;
}
else
{
lean_object* v_val_860_; 
v_val_860_ = lean_ctor_get(v___x_858_, 0);
lean_inc(v_val_860_);
lean_dec_ref_known(v___x_858_, 1);
v___y_843_ = v_val_860_;
goto v___jp_842_;
}
v___jp_786_:
{
lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
lean_inc_ref(v___y_787_);
v___x_792_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__1(v___y_791_, v___y_787_);
v___x_793_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1___redArg(v___y_788_, v_root_744_, v___x_792_);
v___x_794_ = lean_st_ref_put(v_toolchainEntries_785_, v___x_793_);
v___x_795_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__1(v___y_790_, v___y_787_);
v___x_796_ = lean_apply_1(v___y_789_, v___x_795_);
v___x_797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_797_, 0, v___x_796_);
return v___x_797_;
}
v___jp_804_:
{
lean_object* v___x_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_807_ = lean_array_get_size(v_a_806_);
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = lean_nat_dec_eq(v___x_807_, v___x_808_);
if (v___x_809_ == 0)
{
lean_object* v_importArts_810_; lean_object* v___x_811_; lean_object* v___f_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v_importArts_810_ = lean_ctor_get(v___y_805_, 0);
v___x_811_ = lean_box(v___x_773_);
lean_inc(v_importArts_779_);
lean_inc_n(v_importArts_810_, 2);
v___f_812_ = lean_alloc_closure((void*)(l_Lake_Usage_CompileSpec_withToolchainEntries___lam__3___boxed), 4, 3);
lean_closure_set(v___f_812_, 0, v_importArts_810_);
lean_closure_set(v___f_812_, 1, v_importArts_779_);
lean_closure_set(v___f_812_, 2, v___x_811_);
v___x_813_ = lean_alloc_closure((void*)(l_Lean_NameMap_contains___boxed), 3, 2);
lean_closure_set(v___x_813_, 0, lean_box(0));
lean_closure_set(v___x_813_, 1, v_importArts_810_);
lean_inc_ref(v_a_806_);
lean_inc_ref(v_exact_x3f_745_);
lean_inc_ref(v_root_744_);
v___x_814_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain(v_memo_743_, v_root_744_, v_exact_x3f_745_, v_a_806_, v___x_813_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v_a_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
lean_dec_ref(v___f_812_);
lean_dec_ref(v_a_806_);
lean_dec(v_toolchainByName_x3f_784_);
lean_dec(v_options_782_);
lean_dec_ref(v_plugins_781_);
lean_dec_ref(v_dynlibs_780_);
lean_dec(v_importArts_779_);
lean_dec(v_imports_x3f_778_);
lean_dec(v_package_x3f_776_);
lean_dec(v_name_775_);
lean_dec(v_launcher_x3f_772_);
lean_dec(v_contribDigests_771_);
lean_dec_ref(v_platform_770_);
lean_dec(v_runtimeDigest_769_);
lean_dec_ref(v_toolchainRoot_768_);
lean_dec_ref(v_release_767_);
lean_dec_ref(v_toolchainDigest_766_);
lean_dec_ref(v_toolchainGithash_765_);
lean_dec_ref(v_coreContribDigest_764_);
lean_dec_ref(v_compilerDigest_763_);
lean_dec_ref(v_natives_762_);
lean_dec_ref(v_dynlibs_761_);
lean_dec_ref(v_plugins_760_);
lean_dec_ref(v_env_759_);
lean_dec_ref(v_leanFlags_758_);
lean_dec_ref(v_leanPath_757_);
lean_dec_ref(v_imports_755_);
lean_dec_ref(v_source_751_);
lean_dec_ref(v_sourceName_750_);
lean_dec_ref(v_sourcePath_749_);
lean_dec(v_module_748_);
lean_dec_ref(v_exact_x3f_745_);
v_a_815_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_815_);
lean_dec_ref_known(v___x_814_, 1);
v___x_816_ = lean_st_ref_take(v_toolchainEntries_785_);
v___x_817_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(v___x_816_, v_root_744_);
if (lean_obj_tag(v___x_817_) == 0)
{
lean_object* v___x_818_; 
v___x_818_ = lean_obj_once(&l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0, &l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0_once, _init_l_Lake_Usage_CompileSpec_withToolchainEntries___closed__0);
v___y_787_ = v_a_815_;
v___y_788_ = v___x_816_;
v___y_789_ = v___f_803_;
v___y_790_ = v___y_805_;
v___y_791_ = v___x_818_;
goto v___jp_786_;
}
else
{
lean_object* v_val_819_; 
v_val_819_ = lean_ctor_get(v___x_817_, 0);
lean_inc(v_val_819_);
lean_dec_ref_known(v___x_817_, 1);
v___y_787_ = v_a_815_;
v___y_788_ = v___x_816_;
v___y_789_ = v___f_803_;
v___y_790_ = v___y_805_;
v___y_791_ = v_val_819_;
goto v___jp_786_;
}
}
else
{
lean_object* v___x_820_; 
lean_dec_ref_known(v___x_814_, 1);
lean_dec_ref(v___f_803_);
v___x_820_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain(v_memo_743_, v_root_744_, v_exact_x3f_745_, v_a_806_, v___f_812_);
if (lean_obj_tag(v___x_820_) == 0)
{
lean_object* v_a_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_830_; 
v_a_821_ = lean_ctor_get(v___x_820_, 0);
v_isSharedCheck_830_ = !lean_is_exclusive(v___x_820_);
if (v_isSharedCheck_830_ == 0)
{
v___x_823_ = v___x_820_;
v_isShared_824_ = v_isSharedCheck_830_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_a_821_);
lean_dec(v___x_820_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_830_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_828_; 
v___x_825_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__1(v___y_805_, v_a_821_);
v___x_826_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2(v_importArts_779_, v_name_775_, v_package_x3f_776_, v_isModule_777_, v_imports_x3f_778_, v_dynlibs_780_, v_plugins_781_, v_options_782_, v_importArtsComplete_783_, v_toolchainByName_x3f_784_, v_contribDigests_771_, v_module_748_, v_sourcePath_749_, v_sourceName_750_, v_source_751_, v_isModule_752_, v_isPrelude_753_, v_precompile_754_, v_imports_755_, v_leanPath_757_, v_leanFlags_758_, v_env_759_, v_plugins_760_, v_dynlibs_761_, v_natives_762_, v_compilerDigest_763_, v_coreContribDigest_764_, v_toolchainGithash_765_, v_toolchainDigest_766_, v_release_767_, v_toolchainRoot_768_, v_runtimeDigest_769_, v_platform_770_, v_launcher_x3f_772_, v___x_825_);
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 0, v___x_826_);
v___x_828_ = v___x_823_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v___x_826_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
else
{
lean_object* v_a_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_838_; 
lean_dec_ref(v___y_805_);
lean_dec(v_toolchainByName_x3f_784_);
lean_dec(v_options_782_);
lean_dec_ref(v_plugins_781_);
lean_dec_ref(v_dynlibs_780_);
lean_dec(v_importArts_779_);
lean_dec(v_imports_x3f_778_);
lean_dec(v_package_x3f_776_);
lean_dec(v_name_775_);
lean_dec(v_launcher_x3f_772_);
lean_dec(v_contribDigests_771_);
lean_dec_ref(v_platform_770_);
lean_dec(v_runtimeDigest_769_);
lean_dec_ref(v_toolchainRoot_768_);
lean_dec_ref(v_release_767_);
lean_dec_ref(v_toolchainDigest_766_);
lean_dec_ref(v_toolchainGithash_765_);
lean_dec_ref(v_coreContribDigest_764_);
lean_dec_ref(v_compilerDigest_763_);
lean_dec_ref(v_natives_762_);
lean_dec_ref(v_dynlibs_761_);
lean_dec_ref(v_plugins_760_);
lean_dec_ref(v_env_759_);
lean_dec_ref(v_leanFlags_758_);
lean_dec_ref(v_leanPath_757_);
lean_dec_ref(v_imports_755_);
lean_dec_ref(v_source_751_);
lean_dec_ref(v_sourceName_750_);
lean_dec_ref(v_sourcePath_749_);
lean_dec(v_module_748_);
v_a_831_ = lean_ctor_get(v___x_820_, 0);
v_isSharedCheck_838_ = !lean_is_exclusive(v___x_820_);
if (v_isSharedCheck_838_ == 0)
{
v___x_833_ = v___x_820_;
v_isShared_834_ = v_isSharedCheck_838_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_a_831_);
lean_dec(v___x_820_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_838_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
lean_object* v___x_836_; 
if (v_isShared_834_ == 0)
{
v___x_836_ = v___x_833_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v_a_831_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
}
}
else
{
lean_object* v___x_839_; lean_object* v___x_840_; 
lean_dec_ref(v_a_806_);
lean_dec_ref(v___f_803_);
lean_dec_ref(v_exact_x3f_745_);
lean_dec_ref(v_root_744_);
v___x_839_ = l_Lake_Usage_CompileSpec_withToolchainEntries___lam__2(v_importArts_779_, v_name_775_, v_package_x3f_776_, v_isModule_777_, v_imports_x3f_778_, v_dynlibs_780_, v_plugins_781_, v_options_782_, v_importArtsComplete_783_, v_toolchainByName_x3f_784_, v_contribDigests_771_, v_module_748_, v_sourcePath_749_, v_sourceName_750_, v_source_751_, v_isModule_752_, v_isPrelude_753_, v_precompile_754_, v_imports_755_, v_leanPath_757_, v_leanFlags_758_, v_env_759_, v_plugins_760_, v_dynlibs_761_, v_natives_762_, v_compilerDigest_763_, v_coreContribDigest_764_, v_toolchainGithash_765_, v_toolchainDigest_766_, v_release_767_, v_toolchainRoot_768_, v_runtimeDigest_769_, v_platform_770_, v_launcher_x3f_772_, v___y_805_);
v___x_840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_840_, 0, v___x_839_);
return v___x_840_;
}
}
v___jp_842_:
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_844_ = lean_unsigned_to_nat(0u);
v___x_845_ = lean_array_get_size(v_imports_755_);
v___x_846_ = l_Array_filterMapM___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__0(v___y_843_, v_importArts_779_, v_imports_755_, v___x_844_, v___x_845_);
lean_inc(v_importArts_779_);
v___x_847_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__3(v_contrib_746_, v___y_843_, v_importArts_779_, v___x_846_, v_importArts_779_);
if (lean_obj_tag(v___x_847_) == 0)
{
lean_object* v_a_848_; lean_object* v_a_849_; 
v_a_848_ = lean_ctor_get(v___x_847_, 0);
lean_inc(v_a_848_);
lean_dec_ref_known(v___x_847_, 1);
v_a_849_ = lean_ctor_get(v_a_848_, 0);
lean_inc(v_a_849_);
lean_dec(v_a_848_);
v___y_805_ = v___y_843_;
v_a_806_ = v_a_849_;
goto v___jp_804_;
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
lean_dec_ref(v___y_843_);
lean_dec_ref(v___f_803_);
lean_dec(v_toolchainByName_x3f_784_);
lean_dec(v_options_782_);
lean_dec_ref(v_plugins_781_);
lean_dec_ref(v_dynlibs_780_);
lean_dec(v_importArts_779_);
lean_dec(v_imports_x3f_778_);
lean_dec(v_package_x3f_776_);
lean_dec(v_name_775_);
lean_dec(v_launcher_x3f_772_);
lean_dec(v_contribDigests_771_);
lean_dec_ref(v_platform_770_);
lean_dec(v_runtimeDigest_769_);
lean_dec_ref(v_toolchainRoot_768_);
lean_dec_ref(v_release_767_);
lean_dec_ref(v_toolchainDigest_766_);
lean_dec_ref(v_toolchainGithash_765_);
lean_dec_ref(v_coreContribDigest_764_);
lean_dec_ref(v_compilerDigest_763_);
lean_dec_ref(v_natives_762_);
lean_dec_ref(v_dynlibs_761_);
lean_dec_ref(v_plugins_760_);
lean_dec_ref(v_env_759_);
lean_dec_ref(v_leanFlags_758_);
lean_dec_ref(v_leanPath_757_);
lean_dec_ref(v_imports_755_);
lean_dec_ref(v_source_751_);
lean_dec_ref(v_sourceName_750_);
lean_dec_ref(v_sourcePath_749_);
lean_dec(v_module_748_);
lean_dec_ref(v_exact_x3f_745_);
lean_dec_ref(v_root_744_);
v_a_850_ = lean_ctor_get(v___x_847_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_847_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_847_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_withToolchainEntries___boxed(lean_object* v_spec_861_, lean_object* v_memo_862_, lean_object* v_root_863_, lean_object* v_exact_x3f_864_, lean_object* v_contrib_865_, lean_object* v_a_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Lake_Usage_CompileSpec_withToolchainEntries(v_spec_861_, v_memo_862_, v_root_863_, v_exact_x3f_864_, v_contrib_865_);
lean_dec_ref(v_memo_862_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1(lean_object* v_00_u03b2_868_, lean_object* v_x_869_, lean_object* v_x_870_, lean_object* v_x_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1___redArg(v_x_869_, v_x_870_, v_x_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2(lean_object* v_00_u03b2_873_, lean_object* v_x_874_, lean_object* v_x_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(v_x_874_, v_x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___boxed(lean_object* v_00_u03b2_877_, lean_object* v_x_878_, lean_object* v_x_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2(v_00_u03b2_877_, v_x_878_, v_x_879_);
lean_dec_ref(v_x_879_);
lean_dec_ref(v_x_878_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2(lean_object* v_00_u03b2_881_, lean_object* v_x_882_, size_t v_x_883_, size_t v_x_884_, lean_object* v_x_885_, lean_object* v_x_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___redArg(v_x_882_, v_x_883_, v_x_884_, v_x_885_, v_x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2___boxed(lean_object* v_00_u03b2_888_, lean_object* v_x_889_, lean_object* v_x_890_, lean_object* v_x_891_, lean_object* v_x_892_, lean_object* v_x_893_){
_start:
{
size_t v_x_3806__boxed_894_; size_t v_x_3807__boxed_895_; lean_object* v_res_896_; 
v_x_3806__boxed_894_ = lean_unbox_usize(v_x_890_);
lean_dec(v_x_890_);
v_x_3807__boxed_895_ = lean_unbox_usize(v_x_891_);
lean_dec(v_x_891_);
v_res_896_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2(v_00_u03b2_888_, v_x_889_, v_x_3806__boxed_894_, v_x_3807__boxed_895_, v_x_892_, v_x_893_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4(lean_object* v_00_u03b2_897_, lean_object* v_x_898_, size_t v_x_899_, lean_object* v_x_900_){
_start:
{
lean_object* v___x_901_; 
v___x_901_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___redArg(v_x_898_, v_x_899_, v_x_900_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4___boxed(lean_object* v_00_u03b2_902_, lean_object* v_x_903_, lean_object* v_x_904_, lean_object* v_x_905_){
_start:
{
size_t v_x_3823__boxed_906_; lean_object* v_res_907_; 
v_x_3823__boxed_906_ = lean_unbox_usize(v_x_904_);
lean_dec(v_x_904_);
v_res_907_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4(v_00_u03b2_902_, v_x_903_, v_x_3823__boxed_906_, v_x_905_);
lean_dec_ref(v_x_905_);
lean_dec_ref(v_x_903_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_908_, lean_object* v_n_909_, lean_object* v_k_910_, lean_object* v_v_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3___redArg(v_n_909_, v_k_910_, v_v_911_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_913_, size_t v_depth_914_, lean_object* v_keys_915_, lean_object* v_vals_916_, lean_object* v_heq_917_, lean_object* v_i_918_, lean_object* v_entries_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___redArg(v_depth_914_, v_keys_915_, v_vals_916_, v_i_918_, v_entries_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b2_921_, lean_object* v_depth_922_, lean_object* v_keys_923_, lean_object* v_vals_924_, lean_object* v_heq_925_, lean_object* v_i_926_, lean_object* v_entries_927_){
_start:
{
size_t v_depth_boxed_928_; lean_object* v_res_929_; 
v_depth_boxed_928_ = lean_unbox_usize(v_depth_922_);
lean_dec(v_depth_922_);
v_res_929_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__4(v_00_u03b2_921_, v_depth_boxed_928_, v_keys_923_, v_vals_924_, v_heq_925_, v_i_926_, v_entries_927_);
lean_dec_ref(v_vals_924_);
lean_dec_ref(v_keys_923_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7(lean_object* v_00_u03b2_930_, lean_object* v_keys_931_, lean_object* v_vals_932_, lean_object* v_heq_933_, lean_object* v_i_934_, lean_object* v_k_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___redArg(v_keys_931_, v_vals_932_, v_i_934_, v_k_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7___boxed(lean_object* v_00_u03b2_937_, lean_object* v_keys_938_, lean_object* v_vals_939_, lean_object* v_heq_940_, lean_object* v_i_941_, lean_object* v_k_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2_spec__4_spec__7(v_00_u03b2_937_, v_keys_938_, v_vals_939_, v_heq_940_, v_i_941_, v_k_942_);
lean_dec_ref(v_k_942_);
lean_dec_ref(v_vals_939_);
lean_dec_ref(v_keys_938_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_944_, lean_object* v_x_945_, lean_object* v_x_946_, lean_object* v_x_947_, lean_object* v_x_948_){
_start:
{
lean_object* v___x_949_; 
v___x_949_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__1_spec__2_spec__3_spec__6___redArg(v_x_945_, v_x_946_, v_x_947_, v_x_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0(lean_object* v_memo_953_, lean_object* v___x_954_, lean_object* v_exact_x3f_955_, uint8_t v___x_956_, lean_object* v_heads_957_, lean_object* v_n_958_){
_start:
{
lean_object* v___x_960_; 
lean_inc(v_n_958_);
lean_inc_ref(v_exact_x3f_955_);
lean_inc_ref(v___x_954_);
v___x_960_ = l_Lake_Usage_Memo_toolchainModule_x3f(v_memo_953_, v___x_954_, v_exact_x3f_955_, v_n_958_);
if (lean_obj_tag(v___x_960_) == 0)
{
lean_object* v_a_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_1034_; 
v_a_961_ = lean_ctor_get(v___x_960_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_963_ = v___x_960_;
v_isShared_964_ = v_isSharedCheck_1034_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_a_961_);
lean_dec(v___x_960_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_1034_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
if (lean_obj_tag(v_a_961_) == 1)
{
lean_object* v_val_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_1028_; 
v_val_973_ = lean_ctor_get(v_a_961_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v_a_961_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_975_ = v_a_961_;
v_isShared_976_ = v_isSharedCheck_1028_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_val_973_);
lean_dec(v_a_961_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_1028_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v_contrib_x3f_977_; 
v_contrib_x3f_977_ = lean_ctor_get(v_val_973_, 1);
lean_inc(v_contrib_x3f_977_);
if (lean_obj_tag(v_contrib_x3f_977_) == 1)
{
lean_object* v_arts_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_1018_; 
lean_del_object(v___x_975_);
v_arts_978_ = lean_ctor_get(v_val_973_, 0);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_val_973_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; lean_object* v_unused_1020_; 
v_unused_1019_ = lean_ctor_get(v_val_973_, 2);
lean_dec(v_unused_1019_);
v_unused_1020_ = lean_ctor_get(v_val_973_, 1);
lean_dec(v_unused_1020_);
v___x_980_ = v_val_973_;
v_isShared_981_ = v_isSharedCheck_1018_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_arts_978_);
lean_dec(v_val_973_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_1018_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v_val_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v_val_982_ = lean_ctor_get(v_contrib_x3f_977_, 0);
v___x_983_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__2));
v___x_984_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__3));
lean_inc(v_n_958_);
v___x_985_ = l_Lake_Usage_libRelPath(v_n_958_, v___x_984_);
v___x_986_ = lean_string_append(v___x_983_, v___x_985_);
lean_dec_ref(v___x_985_);
v___x_987_ = lean_apply_1(v_exact_x3f_955_, v___x_986_);
if (lean_obj_tag(v___x_987_) == 0)
{
lean_del_object(v___x_980_);
lean_dec_ref(v_arts_978_);
lean_dec_ref_known(v_contrib_x3f_977_, 1);
lean_dec_ref(v___x_954_);
goto v___jp_965_;
}
else
{
lean_object* v_val_988_; lean_object* v___x_989_; 
v_val_988_ = lean_ctor_get(v___x_987_, 0);
lean_inc(v_val_988_);
lean_dec_ref_known(v___x_987_, 1);
v___x_989_ = l_Lake_Sha256_ofHex_x3f(v_val_988_);
if (lean_obj_tag(v___x_989_) == 1)
{
lean_object* v_val_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_1017_; 
lean_del_object(v___x_963_);
lean_dec(v_n_958_);
v_val_990_ = lean_ctor_get(v___x_989_, 0);
v_isSharedCheck_1017_ = !lean_is_exclusive(v___x_989_);
if (v_isSharedCheck_1017_ == 0)
{
v___x_992_ = v___x_989_;
v_isShared_993_ = v_isSharedCheck_1017_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_val_990_);
lean_dec(v___x_989_);
v___x_992_ = lean_box(0);
v_isShared_993_ = v_isSharedCheck_1017_;
goto v_resetjp_991_;
}
v_resetjp_991_:
{
lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
lean_inc(v_val_982_);
v___x_994_ = l_System_FilePath_join(v___x_954_, v_val_982_);
v___x_995_ = lean_st_ref_get(v_heads_957_);
v___x_996_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_Usage_CompileSpec_withToolchainEntries_spec__2___redArg(v___x_995_, v___x_994_);
lean_dec(v___x_995_);
if (lean_obj_tag(v___x_996_) == 1)
{
lean_object* v_val_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1010_; 
lean_del_object(v___x_992_);
v_val_997_ = lean_ctor_get(v___x_996_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v___x_996_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_999_ = v___x_996_;
v_isShared_1000_ = v_isSharedCheck_1010_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_val_997_);
lean_dec(v___x_996_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1010_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1001_; lean_object* v___x_1003_; 
v___x_1001_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__1));
if (v_isShared_981_ == 0)
{
lean_ctor_set(v___x_980_, 2, v___x_1001_);
v___x_1003_ = v___x_980_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_arts_978_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v_contrib_x3f_977_);
lean_ctor_set(v_reuseFailAlloc_1009_, 2, v___x_1001_);
v___x_1003_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1004_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1004_, 0, v_val_997_);
lean_ctor_set(v___x_1004_, 1, v_val_990_);
lean_ctor_set(v___x_1004_, 2, v___x_994_);
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1003_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 0, v___x_1005_);
v___x_1007_ = v___x_999_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v___x_1005_);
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
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1015_; 
lean_dec(v___x_996_);
lean_dec(v_val_990_);
lean_del_object(v___x_980_);
lean_dec_ref(v_arts_978_);
lean_dec_ref_known(v_contrib_x3f_977_, 1);
v___x_1011_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__0));
v___x_1012_ = lean_string_append(v___x_1011_, v___x_994_);
lean_dec_ref(v___x_994_);
v___x_1013_ = lean_mk_io_user_error(v___x_1012_);
if (v_isShared_993_ == 0)
{
lean_ctor_set(v___x_992_, 0, v___x_1013_);
v___x_1015_ = v___x_992_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1013_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
}
else
{
lean_dec(v___x_989_);
lean_del_object(v___x_980_);
lean_dec_ref_known(v_contrib_x3f_977_, 1);
lean_dec_ref(v_arts_978_);
lean_dec_ref(v___x_954_);
goto v___jp_965_;
}
}
}
}
else
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1026_; 
lean_dec(v_contrib_x3f_977_);
lean_dec(v_val_973_);
lean_del_object(v___x_963_);
lean_dec_ref(v_exact_x3f_955_);
lean_dec_ref(v___x_954_);
v___x_1021_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__1));
v___x_1022_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_958_, v___x_956_);
v___x_1023_ = lean_string_append(v___x_1021_, v___x_1022_);
lean_dec_ref(v___x_1022_);
v___x_1024_ = lean_mk_io_user_error(v___x_1023_);
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_1024_);
v___x_1026_ = v___x_975_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v___x_1024_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
}
}
else
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
lean_del_object(v___x_963_);
lean_dec(v_a_961_);
lean_dec_ref(v_exact_x3f_955_);
lean_dec_ref(v___x_954_);
v___x_1029_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___closed__2));
v___x_1030_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_958_, v___x_956_);
v___x_1031_ = lean_string_append(v___x_1029_, v___x_1030_);
lean_dec_ref(v___x_1030_);
v___x_1032_ = lean_mk_io_user_error(v___x_1031_);
v___x_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1033_, 0, v___x_1032_);
return v___x_1033_;
}
v___jp_965_:
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_971_; 
v___x_966_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain_spec__1___redArg___closed__0));
v___x_967_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_958_, v___x_956_);
v___x_968_ = lean_string_append(v___x_966_, v___x_967_);
lean_dec_ref(v___x_967_);
v___x_969_ = lean_mk_io_user_error(v___x_968_);
if (v_isShared_964_ == 0)
{
lean_ctor_set_tag(v___x_963_, 1);
lean_ctor_set(v___x_963_, 0, v___x_969_);
v___x_971_ = v___x_963_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_969_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
return v___x_971_;
}
}
}
}
else
{
lean_object* v_a_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1042_; 
lean_dec(v_n_958_);
lean_dec_ref(v_exact_x3f_955_);
lean_dec_ref(v___x_954_);
v_a_1035_ = lean_ctor_get(v___x_960_, 0);
v_isSharedCheck_1042_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_1037_ = v___x_960_;
v_isShared_1038_ = v_isSharedCheck_1042_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_a_1035_);
lean_dec(v___x_960_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1042_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___x_1040_; 
if (v_isShared_1038_ == 0)
{
v___x_1040_ = v___x_1037_;
goto v_reusejp_1039_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v_a_1035_);
v___x_1040_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1039_;
}
v_reusejp_1039_:
{
return v___x_1040_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___boxed(lean_object* v_memo_1043_, lean_object* v___x_1044_, lean_object* v_exact_x3f_1045_, lean_object* v___x_1046_, lean_object* v_heads_1047_, lean_object* v_n_1048_, lean_object* v___y_1049_){
_start:
{
uint8_t v___x_1549__boxed_1050_; lean_object* v_res_1051_; 
v___x_1549__boxed_1050_ = lean_unbox(v___x_1046_);
v_res_1051_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0(v_memo_1043_, v___x_1044_, v_exact_x3f_1045_, v___x_1549__boxed_1050_, v_heads_1047_, v_n_1048_);
lean_dec(v_heads_1047_);
lean_dec_ref(v_memo_1043_);
return v_res_1051_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1(void){
_start:
{
lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1053_ = lean_box(0);
v___x_1054_ = lean_unsigned_to_nat(16u);
v___x_1055_ = lean_mk_array(v___x_1054_, v___x_1053_);
return v___x_1055_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2(void){
_start:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1056_ = lean_obj_once(&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1, &l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1_once, _init_l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__1);
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1057_);
lean_ctor_set(v___x_1058_, 1, v___x_1056_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow(lean_object* v_memo_1061_, lean_object* v_root_1062_, lean_object* v_exact_x3f_1063_, lean_object* v_m_1064_){
_start:
{
lean_object* v_heads_1066_; lean_object* v_toolchainTable_1067_; lean_object* v___x_1068_; lean_object* v___y_1070_; lean_object* v_root_1071_; 
v_heads_1066_ = lean_ctor_get(v_memo_1061_, 1);
lean_inc(v_heads_1066_);
v_toolchainTable_1067_ = lean_ctor_get(v_memo_1061_, 11);
lean_inc(v_toolchainTable_1067_);
v___x_1068_ = lean_st_ref_get(v_toolchainTable_1067_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; 
v___x_1103_ = lean_obj_once(&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2, &l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2_once, _init_l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2);
v___x_1104_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__3));
lean_inc_ref_n(v_root_1062_, 2);
v___x_1105_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1105_, 0, v_root_1062_);
lean_ctor_set(v___x_1105_, 1, v___x_1103_);
lean_ctor_set(v___x_1105_, 2, v___x_1104_);
lean_ctor_set(v___x_1105_, 3, v___x_1103_);
v___y_1070_ = v___x_1105_;
v_root_1071_ = v_root_1062_;
goto v___jp_1069_;
}
else
{
lean_object* v_val_1106_; lean_object* v_root_1107_; 
v_val_1106_ = lean_ctor_get(v___x_1068_, 0);
lean_inc(v_val_1106_);
lean_dec_ref_known(v___x_1068_, 1);
v_root_1107_ = lean_ctor_get(v_val_1106_, 0);
lean_inc_ref(v_root_1107_);
v___y_1070_ = v_val_1106_;
v_root_1071_ = v_root_1107_;
goto v___jp_1069_;
}
v___jp_1069_:
{
uint8_t v___x_1072_; 
v___x_1072_ = lean_string_dec_eq(v_root_1071_, v_root_1062_);
if (v___x_1072_ == 0)
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; 
lean_dec_ref(v___y_1070_);
lean_dec(v_toolchainTable_1067_);
lean_dec(v_heads_1066_);
lean_dec(v_m_1064_);
lean_dec_ref(v_exact_x3f_1063_);
lean_dec_ref(v_root_1062_);
lean_dec_ref(v_memo_1061_);
v___x_1073_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__0));
v___x_1074_ = lean_string_append(v___x_1073_, v_root_1071_);
lean_dec_ref(v_root_1071_);
v___x_1075_ = lean_mk_io_user_error(v___x_1074_);
v___x_1076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1075_);
return v___x_1076_;
}
else
{
lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___f_1082_; lean_object* v___x_1083_; 
lean_dec_ref(v_root_1071_);
v___x_1077_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__0));
v___x_1078_ = l_System_FilePath_join(v_root_1062_, v___x_1077_);
v___x_1079_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_walkToolchain___closed__1));
v___x_1080_ = l_System_FilePath_join(v___x_1078_, v___x_1079_);
v___x_1081_ = lean_box(v___x_1072_);
v___f_1082_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___lam__0___boxed), 7, 5);
lean_closure_set(v___f_1082_, 0, v_memo_1061_);
lean_closure_set(v___f_1082_, 1, v___x_1080_);
lean_closure_set(v___f_1082_, 2, v_exact_x3f_1063_);
lean_closure_set(v___f_1082_, 3, v___x_1081_);
lean_closure_set(v___f_1082_, 4, v_heads_1066_);
v___x_1083_ = l_Lake_Usage_ToolchainTable_add(v___y_1070_, v___f_1082_, v_m_1064_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1094_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
v_isSharedCheck_1094_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1086_ = v___x_1083_;
v_isShared_1087_ = v_isSharedCheck_1094_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v___x_1083_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1094_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v_fst_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1092_; 
v_fst_1088_ = lean_ctor_get(v_a_1084_, 0);
lean_inc_n(v_fst_1088_, 2);
lean_dec(v_a_1084_);
v___x_1089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1089_, 0, v_fst_1088_);
v___x_1090_ = lean_st_ref_swap(v_toolchainTable_1067_, v___x_1089_);
lean_dec(v_toolchainTable_1067_);
lean_dec(v___x_1090_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 0, v_fst_1088_);
v___x_1092_ = v___x_1086_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v_fst_1088_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
else
{
lean_object* v_a_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1102_; 
lean_dec(v_toolchainTable_1067_);
v_a_1095_ = lean_ctor_get(v___x_1083_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1097_ = v___x_1083_;
v_isShared_1098_ = v_isSharedCheck_1102_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_a_1095_);
lean_dec(v___x_1083_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1102_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___x_1100_; 
if (v_isShared_1098_ == 0)
{
v___x_1100_ = v___x_1097_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v_a_1095_);
v___x_1100_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
return v___x_1100_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___boxed(lean_object* v_memo_1108_, lean_object* v_root_1109_, lean_object* v_exact_x3f_1110_, lean_object* v_m_1111_, lean_object* v_a_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow(v_memo_1108_, v_root_1109_, v_exact_x3f_1110_, v_m_1111_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg(lean_object* v_mutex_1114_, lean_object* v_k_1115_){
_start:
{
lean_object* v_ref_1117_; lean_object* v_mutex_1118_; lean_object* v___x_1119_; lean_object* v_r_1120_; 
v_ref_1117_ = lean_ctor_get(v_mutex_1114_, 0);
lean_inc(v_ref_1117_);
v_mutex_1118_ = lean_ctor_get(v_mutex_1114_, 1);
lean_inc(v_mutex_1118_);
lean_dec_ref(v_mutex_1114_);
v___x_1119_ = lean_io_basemutex_lock(v_mutex_1118_);
v_r_1120_ = lean_apply_2(v_k_1115_, v_ref_1117_, lean_box(0));
if (lean_obj_tag(v_r_1120_) == 0)
{
lean_object* v_a_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1129_; 
v_a_1121_ = lean_ctor_get(v_r_1120_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v_r_1120_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1123_ = v_r_1120_;
v_isShared_1124_ = v_isSharedCheck_1129_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_a_1121_);
lean_dec(v_r_1120_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1129_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v___x_1125_; lean_object* v___x_1127_; 
v___x_1125_ = lean_io_basemutex_unlock(v_mutex_1118_);
lean_dec(v_mutex_1118_);
if (v_isShared_1124_ == 0)
{
v___x_1127_ = v___x_1123_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_a_1121_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
else
{
lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1138_; 
v_a_1130_ = lean_ctor_get(v_r_1120_, 0);
v_isSharedCheck_1138_ = !lean_is_exclusive(v_r_1120_);
if (v_isSharedCheck_1138_ == 0)
{
v___x_1132_ = v_r_1120_;
v_isShared_1133_ = v_isSharedCheck_1138_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_dec(v_r_1120_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1138_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1134_; lean_object* v___x_1136_; 
v___x_1134_ = lean_io_basemutex_unlock(v_mutex_1118_);
lean_dec(v_mutex_1118_);
if (v_isShared_1133_ == 0)
{
v___x_1136_ = v___x_1132_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v_a_1130_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
return v___x_1136_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg___boxed(lean_object* v_mutex_1139_, lean_object* v_k_1140_, lean_object* v___y_1141_){
_start:
{
lean_object* v_res_1142_; 
v_res_1142_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg(v_mutex_1139_, v_k_1140_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0(lean_object* v_00_u03b1_1143_, lean_object* v_00_u03b2_1144_, lean_object* v_mutex_1145_, lean_object* v_k_1146_){
_start:
{
lean_object* v___x_1148_; 
v___x_1148_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg(v_mutex_1145_, v_k_1146_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___boxed(lean_object* v_00_u03b1_1149_, lean_object* v_00_u03b2_1150_, lean_object* v_mutex_1151_, lean_object* v_k_1152_, lean_object* v___y_1153_){
_start:
{
lean_object* v_res_1154_; 
v_res_1154_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0(v_00_u03b1_1149_, v_00_u03b2_1150_, v_mutex_1151_, v_k_1152_);
return v_res_1154_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0(lean_object* v_memo_1155_, lean_object* v_root_1156_, lean_object* v_exact_x3f_1157_, lean_object* v_m_1158_, lean_object* v___y_1159_){
_start:
{
lean_object* v___x_1161_; 
v___x_1161_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow(v_memo_1155_, v_root_1156_, v_exact_x3f_1157_, v_m_1158_);
return v___x_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0___boxed(lean_object* v_memo_1162_, lean_object* v_root_1163_, lean_object* v_exact_x3f_1164_, lean_object* v_m_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0(v_memo_1162_, v_root_1163_, v_exact_x3f_1164_, v_m_1165_, v___y_1166_);
lean_dec(v___y_1166_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith(lean_object* v_memo_1169_, lean_object* v_root_1170_, lean_object* v_exact_x3f_1171_, lean_object* v_m_1172_){
_start:
{
lean_object* v_toolchainTableLock_1174_; lean_object* v___f_1175_; lean_object* v___x_1176_; 
v_toolchainTableLock_1174_ = lean_ctor_get(v_memo_1169_, 13);
lean_inc_ref(v_toolchainTableLock_1174_);
v___f_1175_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1175_, 0, v_memo_1169_);
lean_closure_set(v___f_1175_, 1, v_root_1170_);
lean_closure_set(v___f_1175_, 2, v_exact_x3f_1171_);
lean_closure_set(v___f_1175_, 3, v_m_1172_);
v___x_1176_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_spec__0___redArg(v_toolchainTableLock_1174_, v___f_1175_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith___boxed(lean_object* v_memo_1177_, lean_object* v_root_1178_, lean_object* v_exact_x3f_1179_, lean_object* v_m_1180_, lean_object* v_a_1181_){
_start:
{
lean_object* v_res_1182_; 
v_res_1182_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith(v_memo_1177_, v_root_1178_, v_exact_x3f_1179_, v_m_1180_);
return v_res_1182_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg(lean_object* v_a_1183_, lean_object* v_x_1184_){
_start:
{
if (lean_obj_tag(v_x_1184_) == 0)
{
uint8_t v___x_1185_; 
v___x_1185_ = 0;
return v___x_1185_;
}
else
{
lean_object* v_key_1186_; lean_object* v_tail_1187_; uint8_t v___x_1188_; 
v_key_1186_ = lean_ctor_get(v_x_1184_, 0);
v_tail_1187_ = lean_ctor_get(v_x_1184_, 2);
v___x_1188_ = lean_name_eq(v_key_1186_, v_a_1183_);
if (v___x_1188_ == 0)
{
v_x_1184_ = v_tail_1187_;
goto _start;
}
else
{
return v___x_1188_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_a_1190_, lean_object* v_x_1191_){
_start:
{
uint8_t v_res_1192_; lean_object* v_r_1193_; 
v_res_1192_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg(v_a_1190_, v_x_1191_);
lean_dec(v_x_1191_);
lean_dec(v_a_1190_);
v_r_1193_ = lean_box(v_res_1192_);
return v_r_1193_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg(lean_object* v_m_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_buckets_1196_; lean_object* v___x_1197_; uint64_t v___y_1199_; 
v_buckets_1196_ = lean_ctor_get(v_m_1194_, 1);
v___x_1197_ = lean_array_get_size(v_buckets_1196_);
if (lean_obj_tag(v_a_1195_) == 0)
{
uint64_t v___x_1213_; 
v___x_1213_ = 1723ULL;
v___y_1199_ = v___x_1213_;
goto v___jp_1198_;
}
else
{
uint64_t v_hash_1214_; 
v_hash_1214_ = lean_ctor_get_uint64(v_a_1195_, sizeof(void*)*2);
v___y_1199_ = v_hash_1214_;
goto v___jp_1198_;
}
v___jp_1198_:
{
uint64_t v___x_1200_; uint64_t v___x_1201_; uint64_t v_fold_1202_; uint64_t v___x_1203_; uint64_t v___x_1204_; uint64_t v___x_1205_; size_t v___x_1206_; size_t v___x_1207_; size_t v___x_1208_; size_t v___x_1209_; size_t v___x_1210_; lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1200_ = 32ULL;
v___x_1201_ = lean_uint64_shift_right(v___y_1199_, v___x_1200_);
v_fold_1202_ = lean_uint64_xor(v___y_1199_, v___x_1201_);
v___x_1203_ = 16ULL;
v___x_1204_ = lean_uint64_shift_right(v_fold_1202_, v___x_1203_);
v___x_1205_ = lean_uint64_xor(v_fold_1202_, v___x_1204_);
v___x_1206_ = lean_uint64_to_usize(v___x_1205_);
v___x_1207_ = lean_usize_of_nat(v___x_1197_);
v___x_1208_ = ((size_t)1ULL);
v___x_1209_ = lean_usize_sub(v___x_1207_, v___x_1208_);
v___x_1210_ = lean_usize_land(v___x_1206_, v___x_1209_);
v___x_1211_ = lean_array_uget_borrowed(v_buckets_1196_, v___x_1210_);
v___x_1212_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg(v_a_1195_, v___x_1211_);
return v___x_1212_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg___boxed(lean_object* v_m_1215_, lean_object* v_a_1216_){
_start:
{
uint8_t v_res_1217_; lean_object* v_r_1218_; 
v_res_1217_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg(v_m_1215_, v_a_1216_);
lean_dec(v_a_1216_);
lean_dec_ref(v_m_1215_);
v_r_1218_ = lean_box(v_res_1217_);
return v_r_1218_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1(lean_object* v_t_1222_, uint8_t v___x_1223_, lean_object* v_init_1224_, lean_object* v_x_1225_){
_start:
{
if (lean_obj_tag(v_x_1225_) == 0)
{
lean_object* v_k_1226_; lean_object* v_l_1227_; lean_object* v_r_1228_; lean_object* v___x_1229_; 
v_k_1226_ = lean_ctor_get(v_x_1225_, 1);
v_l_1227_ = lean_ctor_get(v_x_1225_, 3);
v_r_1228_ = lean_ctor_get(v_x_1225_, 4);
v___x_1229_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1(v_t_1222_, v___x_1223_, v_init_1224_, v_l_1227_);
if (lean_obj_tag(v___x_1229_) == 0)
{
return v___x_1229_;
}
else
{
lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1244_; 
v_isSharedCheck_1244_ = !lean_is_exclusive(v___x_1229_);
if (v_isSharedCheck_1244_ == 0)
{
lean_object* v_unused_1245_; 
v_unused_1245_ = lean_ctor_get(v___x_1229_, 0);
lean_dec(v_unused_1245_);
v___x_1231_ = v___x_1229_;
v_isShared_1232_ = v_isSharedCheck_1244_;
goto v_resetjp_1230_;
}
else
{
lean_dec(v___x_1229_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1244_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
lean_object* v_places_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
v_places_1233_ = lean_ctor_get(v_t_1222_, 1);
v___x_1234_ = lean_box(0);
v___x_1235_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg(v_places_1233_, v_k_1226_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; 
lean_del_object(v___x_1231_);
v___x_1236_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___closed__0));
v_init_1224_ = v___x_1236_;
v_x_1225_ = v_r_1228_;
goto _start;
}
else
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1242_; 
v___x_1238_ = lean_box(v___x_1223_);
v___x_1239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
v___x_1240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1240_, 0, v___x_1239_);
lean_ctor_set(v___x_1240_, 1, v___x_1234_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set_tag(v___x_1231_, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1240_);
v___x_1242_ = v___x_1231_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v___x_1240_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
return v___x_1242_;
}
}
}
}
}
else
{
lean_object* v___x_1246_; 
v___x_1246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1246_, 0, v_init_1224_);
return v___x_1246_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___boxed(lean_object* v_t_1247_, lean_object* v___x_1248_, lean_object* v_init_1249_, lean_object* v_x_1250_){
_start:
{
uint8_t v___x_2316__boxed_1251_; lean_object* v_res_1252_; 
v___x_2316__boxed_1251_ = lean_unbox(v___x_1248_);
v_res_1252_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1(v_t_1247_, v___x_2316__boxed_1251_, v_init_1249_, v_x_1250_);
lean_dec(v_x_1250_);
lean_dec_ref(v_t_1247_);
return v_res_1252_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0(lean_object* v_setup_1253_, lean_object* v_root_1254_, uint8_t v_isModule_1255_, lean_object* v_t_1256_){
_start:
{
lean_object* v___y_1258_; lean_object* v_importArts_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v_a_1267_; 
v_importArts_1264_ = lean_ctor_get(v_setup_1253_, 3);
v___x_1265_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1___closed__0));
v___x_1266_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__1(v_t_1256_, v_isModule_1255_, v___x_1265_, v_importArts_1264_);
v_a_1267_ = lean_ctor_get(v___x_1266_, 0);
lean_inc(v_a_1267_);
lean_dec_ref(v___x_1266_);
v___y_1258_ = v_a_1267_;
goto v___jp_1257_;
v___jp_1257_:
{
lean_object* v_fst_1259_; 
v_fst_1259_ = lean_ctor_get(v___y_1258_, 0);
lean_inc(v_fst_1259_);
lean_dec_ref(v___y_1258_);
if (lean_obj_tag(v_fst_1259_) == 0)
{
lean_object* v_root_1260_; uint8_t v___x_1261_; 
v_root_1260_ = lean_ctor_get(v_t_1256_, 0);
v___x_1261_ = lean_string_dec_eq(v_root_1260_, v_root_1254_);
return v___x_1261_;
}
else
{
lean_object* v_val_1262_; uint8_t v___x_1263_; 
v_val_1262_ = lean_ctor_get(v_fst_1259_, 0);
lean_inc(v_val_1262_);
lean_dec_ref_known(v_fst_1259_, 1);
v___x_1263_ = lean_unbox(v_val_1262_);
lean_dec(v_val_1262_);
return v___x_1263_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0___boxed(lean_object* v_setup_1268_, lean_object* v_root_1269_, lean_object* v_isModule_1270_, lean_object* v_t_1271_){
_start:
{
uint8_t v_isModule_boxed_1272_; uint8_t v_res_1273_; lean_object* v_r_1274_; 
v_isModule_boxed_1272_ = lean_unbox(v_isModule_1270_);
v_res_1273_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0(v_setup_1268_, v_root_1269_, v_isModule_boxed_1272_, v_t_1271_);
lean_dec_ref(v_t_1271_);
lean_dec_ref(v_root_1269_);
lean_dec_ref(v_setup_1268_);
v_r_1274_ = lean_box(v_res_1273_);
return v_r_1274_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1(lean_object* v_memo_1276_, lean_object* v_root_1277_, lean_object* v_exact_x3f_1278_, lean_object* v___f_1279_, uint8_t v___x_1280_, lean_object* v_m_1281_){
_start:
{
lean_object* v___x_1283_; 
lean_inc(v_m_1281_);
v___x_1283_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith(v_memo_1276_, v_root_1277_, v_exact_x3f_1278_, v_m_1281_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; lean_object* v___x_1285_; uint8_t v___x_1286_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_a_1284_);
v___x_1285_ = lean_apply_1(v___f_1279_, v_a_1284_);
v___x_1286_ = lean_unbox(v___x_1285_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1297_; 
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1297_ == 0)
{
lean_object* v_unused_1298_; 
v_unused_1298_ = lean_ctor_get(v___x_1283_, 0);
lean_dec(v_unused_1298_);
v___x_1288_ = v___x_1283_;
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
else
{
lean_dec(v___x_1283_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1295_; 
v___x_1290_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___closed__0));
v___x_1291_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_1281_, v___x_1280_);
v___x_1292_ = lean_string_append(v___x_1290_, v___x_1291_);
lean_dec_ref(v___x_1291_);
v___x_1293_ = lean_mk_io_user_error(v___x_1292_);
if (v_isShared_1289_ == 0)
{
lean_ctor_set_tag(v___x_1288_, 1);
lean_ctor_set(v___x_1288_, 0, v___x_1293_);
v___x_1295_ = v___x_1288_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
else
{
lean_dec(v_m_1281_);
return v___x_1283_;
}
}
else
{
lean_dec(v_m_1281_);
lean_dec_ref(v___f_1279_);
return v___x_1283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___boxed(lean_object* v_memo_1299_, lean_object* v_root_1300_, lean_object* v_exact_x3f_1301_, lean_object* v___f_1302_, lean_object* v___x_1303_, lean_object* v_m_1304_, lean_object* v___y_1305_){
_start:
{
uint8_t v___x_2393__boxed_1306_; lean_object* v_res_1307_; 
v___x_2393__boxed_1306_ = lean_unbox(v___x_1303_);
v_res_1307_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1(v_memo_1299_, v_root_1300_, v_exact_x3f_1301_, v___f_1302_, v___x_2393__boxed_1306_, v_m_1304_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f(lean_object* v_spec_1308_, lean_object* v_memo_1309_, lean_object* v_root_1310_, lean_object* v_exact_x3f_1311_, lean_object* v_contrib_1312_){
_start:
{
uint8_t v_isModule_1317_; lean_object* v_imports_1318_; lean_object* v_setup_1319_; uint8_t v___x_1320_; 
v_isModule_1317_ = lean_ctor_get_uint8(v_spec_1308_, sizeof(void*)*22);
v_imports_1318_ = lean_ctor_get(v_spec_1308_, 4);
lean_inc_ref(v_imports_1318_);
v_setup_1319_ = lean_ctor_get(v_spec_1308_, 5);
lean_inc_ref(v_setup_1319_);
lean_dec_ref(v_spec_1308_);
v___x_1320_ = l_Lean_ModuleSetup_toolchainByName(v_setup_1319_);
if (v___x_1320_ == 0)
{
lean_dec_ref(v_setup_1319_);
lean_dec_ref(v_imports_1318_);
lean_dec_ref(v_contrib_1312_);
lean_dec_ref(v_exact_x3f_1311_);
lean_dec_ref(v_root_1310_);
lean_dec_ref(v_memo_1309_);
goto v___jp_1314_;
}
else
{
if (v_isModule_1317_ == 0)
{
lean_object* v_toolchainTable_1321_; lean_object* v_ownWalks_1322_; lean_object* v___x_1323_; lean_object* v___f_1324_; lean_object* v___y_1326_; lean_object* v___x_1359_; 
v_toolchainTable_1321_ = lean_ctor_get(v_memo_1309_, 11);
v_ownWalks_1322_ = lean_ctor_get(v_memo_1309_, 12);
v___x_1323_ = lean_box(v_isModule_1317_);
lean_inc_ref(v_root_1310_);
lean_inc_ref(v_setup_1319_);
v___f_1324_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1324_, 0, v_setup_1319_);
lean_closure_set(v___f_1324_, 1, v_root_1310_);
lean_closure_set(v___f_1324_, 2, v___x_1323_);
v___x_1359_ = lean_st_ref_get(v_toolchainTable_1321_);
if (lean_obj_tag(v___x_1359_) == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; uint8_t v___x_1365_; 
v___x_1360_ = lean_st_ref_take(v_ownWalks_1322_);
v___x_1361_ = lean_unsigned_to_nat(1u);
v___x_1362_ = lean_nat_sub(v___x_1360_, v___x_1361_);
v___x_1363_ = lean_st_ref_put(v_ownWalks_1322_, v___x_1362_);
v___x_1364_ = lean_unsigned_to_nat(0u);
v___x_1365_ = lean_nat_dec_lt(v___x_1364_, v___x_1360_);
lean_dec(v___x_1360_);
if (v___x_1365_ == 0)
{
goto v___jp_1353_;
}
else
{
lean_object* v___x_1366_; lean_object* v___x_1367_; 
lean_dec_ref(v___f_1324_);
lean_dec_ref(v_setup_1319_);
lean_dec_ref(v_imports_1318_);
lean_dec_ref(v_contrib_1312_);
lean_dec_ref(v_exact_x3f_1311_);
lean_dec_ref(v_root_1310_);
lean_dec_ref(v_memo_1309_);
v___x_1366_ = lean_box(0);
v___x_1367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
return v___x_1367_;
}
}
else
{
lean_dec_ref_known(v___x_1359_, 1);
goto v___jp_1353_;
}
v___jp_1325_:
{
uint8_t v___x_1327_; 
v___x_1327_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__0(v_setup_1319_, v_root_1310_, v_isModule_1317_, v___y_1326_);
if (v___x_1327_ == 0)
{
lean_object* v___x_1328_; lean_object* v___x_1329_; 
lean_dec_ref(v___y_1326_);
lean_dec_ref(v___f_1324_);
lean_dec_ref(v_setup_1319_);
lean_dec_ref(v_imports_1318_);
lean_dec_ref(v_contrib_1312_);
lean_dec_ref(v_exact_x3f_1311_);
lean_dec_ref(v_root_1310_);
lean_dec_ref(v_memo_1309_);
v___x_1328_ = lean_box(0);
v___x_1329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1329_, 0, v___x_1328_);
return v___x_1329_;
}
else
{
lean_object* v___x_1330_; lean_object* v___f_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1330_ = lean_box(v___x_1327_);
v___f_1331_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___lam__1___boxed), 7, 5);
lean_closure_set(v___f_1331_, 0, v_memo_1309_);
lean_closure_set(v___f_1331_, 1, v_root_1310_);
lean_closure_set(v___f_1331_, 2, v_exact_x3f_1311_);
lean_closure_set(v___f_1331_, 3, v___f_1324_);
lean_closure_set(v___f_1331_, 4, v___x_1330_);
v___x_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1332_, 0, v___y_1326_);
lean_ctor_set(v___x_1332_, 1, v___f_1331_);
v___x_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
v___x_1334_ = l_Lake_Usage_Closure_ofSetup(v_setup_1319_, v_contrib_1312_, v_imports_1318_, v_isModule_1317_, v___x_1333_);
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v_a_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1343_; 
v_a_1335_ = lean_ctor_get(v___x_1334_, 0);
v_isSharedCheck_1343_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1343_ == 0)
{
v___x_1337_ = v___x_1334_;
v_isShared_1338_ = v_isSharedCheck_1343_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_a_1335_);
lean_dec(v___x_1334_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1343_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1339_; lean_object* v___x_1341_; 
v___x_1339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1339_, 0, v_a_1335_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 0, v___x_1339_);
v___x_1341_ = v___x_1337_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v___x_1339_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
else
{
lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1351_; 
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1351_ == 0)
{
lean_object* v_unused_1352_; 
v_unused_1352_ = lean_ctor_get(v___x_1334_, 0);
lean_dec(v_unused_1352_);
v___x_1345_ = v___x_1334_;
v_isShared_1346_ = v_isSharedCheck_1351_;
goto v_resetjp_1344_;
}
else
{
lean_dec(v___x_1334_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1351_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1347_; lean_object* v___x_1349_; 
v___x_1347_ = lean_box(0);
if (v_isShared_1346_ == 0)
{
lean_ctor_set_tag(v___x_1345_, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1347_);
v___x_1349_ = v___x_1345_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v___x_1347_);
v___x_1349_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
return v___x_1349_;
}
}
}
}
}
v___jp_1353_:
{
lean_object* v___x_1354_; 
v___x_1354_ = lean_st_ref_get(v_toolchainTable_1321_);
if (lean_obj_tag(v___x_1354_) == 0)
{
lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; 
v___x_1355_ = lean_obj_once(&l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2, &l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2_once, _init_l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__2);
v___x_1356_ = ((lean_object*)(l___private_Lake_Build_Usage_ByName_0__Lake_Usage_Memo_tableWith_grow___closed__3));
lean_inc_ref(v_root_1310_);
v___x_1357_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1357_, 0, v_root_1310_);
lean_ctor_set(v___x_1357_, 1, v___x_1355_);
lean_ctor_set(v___x_1357_, 2, v___x_1356_);
lean_ctor_set(v___x_1357_, 3, v___x_1355_);
v___y_1326_ = v___x_1357_;
goto v___jp_1325_;
}
else
{
lean_object* v_val_1358_; 
v_val_1358_ = lean_ctor_get(v___x_1354_, 0);
lean_inc(v_val_1358_);
lean_dec_ref_known(v___x_1354_, 1);
v___y_1326_ = v_val_1358_;
goto v___jp_1325_;
}
}
}
else
{
lean_dec_ref(v_setup_1319_);
lean_dec_ref(v_imports_1318_);
lean_dec_ref(v_contrib_1312_);
lean_dec_ref(v_exact_x3f_1311_);
lean_dec_ref(v_root_1310_);
lean_dec_ref(v_memo_1309_);
goto v___jp_1314_;
}
}
v___jp_1314_:
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
v___x_1315_ = lean_box(0);
v___x_1316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1316_, 0, v___x_1315_);
return v___x_1316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f___boxed(lean_object* v_spec_1368_, lean_object* v_memo_1369_, lean_object* v_root_1370_, lean_object* v_exact_x3f_1371_, lean_object* v_contrib_1372_, lean_object* v_a_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f(v_spec_1368_, v_memo_1369_, v_root_1370_, v_exact_x3f_1371_, v_contrib_1372_);
return v_res_1374_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0(lean_object* v_00_u03b2_1375_, lean_object* v_m_1376_, lean_object* v_a_1377_){
_start:
{
uint8_t v___x_1378_; 
v___x_1378_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___redArg(v_m_1376_, v_a_1377_);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0___boxed(lean_object* v_00_u03b2_1379_, lean_object* v_m_1380_, lean_object* v_a_1381_){
_start:
{
uint8_t v_res_1382_; lean_object* v_r_1383_; 
v_res_1382_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0(v_00_u03b2_1379_, v_m_1380_, v_a_1381_);
lean_dec(v_a_1381_);
lean_dec_ref(v_m_1380_);
v_r_1383_ = lean_box(v_res_1382_);
return v_r_1383_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0(lean_object* v_00_u03b2_1384_, lean_object* v_a_1385_, lean_object* v_x_1386_){
_start:
{
uint8_t v___x_1387_; 
v___x_1387_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___redArg(v_a_1385_, v_x_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1388_, lean_object* v_a_1389_, lean_object* v_x_1390_){
_start:
{
uint8_t v_res_1391_; lean_object* v_r_1392_; 
v_res_1391_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f_spec__0_spec__0(v_00_u03b2_1388_, v_a_1389_, v_x_1390_);
lean_dec(v_x_1390_);
lean_dec(v_a_1389_);
v_r_1392_ = lean_box(v_res_1391_);
return v_r_1392_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_filledClosure(lean_object* v_spec_1393_, lean_object* v_memo_1394_, lean_object* v_root_1395_, lean_object* v_exact_x3f_1396_, lean_object* v_contrib_1397_){
_start:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
lean_inc_ref(v_contrib_1397_);
lean_inc_ref(v_spec_1393_);
v___x_1399_ = lean_apply_1(v_contrib_1397_, v_spec_1393_);
v___x_1400_ = l_Lake_Usage_CompileSpec_withToolchainEntries(v_spec_1393_, v_memo_1394_, v_root_1395_, v_exact_x3f_1396_, v___x_1399_);
if (lean_obj_tag(v___x_1400_) == 0)
{
lean_object* v_a_1401_; uint8_t v_isModule_1402_; lean_object* v_imports_1403_; lean_object* v_setup_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; 
v_a_1401_ = lean_ctor_get(v___x_1400_, 0);
lean_inc_n(v_a_1401_, 2);
lean_dec_ref_known(v___x_1400_, 1);
v_isModule_1402_ = lean_ctor_get_uint8(v_a_1401_, sizeof(void*)*22);
v_imports_1403_ = lean_ctor_get(v_a_1401_, 4);
v_setup_1404_ = lean_ctor_get(v_a_1401_, 5);
v___x_1405_ = lean_apply_1(v_contrib_1397_, v_a_1401_);
v___x_1406_ = lean_box(0);
lean_inc_ref(v_imports_1403_);
lean_inc_ref(v_setup_1404_);
v___x_1407_ = l_Lake_Usage_Closure_ofSetup(v_setup_1404_, v___x_1405_, v_imports_1403_, v_isModule_1402_, v___x_1406_);
if (lean_obj_tag(v___x_1407_) == 0)
{
lean_object* v_a_1408_; lean_object* v___x_1410_; uint8_t v_isShared_1411_; uint8_t v_isSharedCheck_1416_; 
v_a_1408_ = lean_ctor_get(v___x_1407_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___x_1407_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1410_ = v___x_1407_;
v_isShared_1411_ = v_isSharedCheck_1416_;
goto v_resetjp_1409_;
}
else
{
lean_inc(v_a_1408_);
lean_dec(v___x_1407_);
v___x_1410_ = lean_box(0);
v_isShared_1411_ = v_isSharedCheck_1416_;
goto v_resetjp_1409_;
}
v_resetjp_1409_:
{
lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1412_, 0, v_a_1401_);
lean_ctor_set(v___x_1412_, 1, v_a_1408_);
if (v_isShared_1411_ == 0)
{
lean_ctor_set(v___x_1410_, 0, v___x_1412_);
v___x_1414_ = v___x_1410_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1412_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
else
{
lean_object* v_a_1417_; lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1424_; 
lean_dec(v_a_1401_);
v_a_1417_ = lean_ctor_get(v___x_1407_, 0);
v_isSharedCheck_1424_ = !lean_is_exclusive(v___x_1407_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1419_ = v___x_1407_;
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
else
{
lean_inc(v_a_1417_);
lean_dec(v___x_1407_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v___x_1422_; 
if (v_isShared_1420_ == 0)
{
v___x_1422_ = v___x_1419_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v_a_1417_);
v___x_1422_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
return v___x_1422_;
}
}
}
}
else
{
lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1432_; 
lean_dec_ref(v_contrib_1397_);
v_a_1425_ = lean_ctor_get(v___x_1400_, 0);
v_isSharedCheck_1432_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1427_ = v___x_1400_;
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_dec(v___x_1400_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v___x_1430_; 
if (v_isShared_1428_ == 0)
{
v___x_1430_ = v___x_1427_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_a_1425_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_filledClosure___boxed(lean_object* v_spec_1433_, lean_object* v_memo_1434_, lean_object* v_root_1435_, lean_object* v_exact_x3f_1436_, lean_object* v_contrib_1437_, lean_object* v_a_1438_){
_start:
{
lean_object* v_res_1439_; 
v_res_1439_ = l_Lake_Usage_CompileSpec_filledClosure(v_spec_1433_, v_memo_1434_, v_root_1435_, v_exact_x3f_1436_, v_contrib_1437_);
lean_dec_ref(v_memo_1434_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_closure(lean_object* v_spec_1440_, lean_object* v_memo_1441_, lean_object* v_root_1442_, lean_object* v_exact_x3f_1443_, lean_object* v_contrib_1444_){
_start:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1458_; 
lean_inc_ref(v_contrib_1444_);
lean_inc_ref_n(v_spec_1440_, 2);
v___x_1446_ = lean_apply_1(v_contrib_1444_, v_spec_1440_);
lean_inc_ref(v_exact_x3f_1443_);
lean_inc_ref(v_root_1442_);
lean_inc_ref(v_memo_1441_);
v___x_1447_ = l___private_Lake_Build_Usage_ByName_0__Lake_Usage_CompileSpec_tableClosure_x3f(v_spec_1440_, v_memo_1441_, v_root_1442_, v_exact_x3f_1443_, v___x_1446_);
v_a_1448_ = lean_ctor_get(v___x_1447_, 0);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1447_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1450_ = v___x_1447_;
v_isShared_1451_ = v_isSharedCheck_1458_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v___x_1447_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1458_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
if (lean_obj_tag(v_a_1448_) == 1)
{
lean_object* v_val_1452_; lean_object* v___x_1453_; lean_object* v___x_1455_; 
lean_dec_ref(v_contrib_1444_);
lean_dec_ref(v_exact_x3f_1443_);
lean_dec_ref(v_root_1442_);
lean_dec_ref(v_memo_1441_);
v_val_1452_ = lean_ctor_get(v_a_1448_, 0);
lean_inc(v_val_1452_);
lean_dec_ref_known(v_a_1448_, 1);
v___x_1453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1453_, 0, v_spec_1440_);
lean_ctor_set(v___x_1453_, 1, v_val_1452_);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v___x_1453_);
v___x_1455_ = v___x_1450_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v___x_1453_);
v___x_1455_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
return v___x_1455_;
}
}
else
{
lean_object* v___x_1457_; 
lean_del_object(v___x_1450_);
lean_dec(v_a_1448_);
v___x_1457_ = l_Lake_Usage_CompileSpec_filledClosure(v_spec_1440_, v_memo_1441_, v_root_1442_, v_exact_x3f_1443_, v_contrib_1444_);
lean_dec_ref(v_memo_1441_);
return v___x_1457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_CompileSpec_closure___boxed(lean_object* v_spec_1459_, lean_object* v_memo_1460_, lean_object* v_root_1461_, lean_object* v_exact_x3f_1462_, lean_object* v_contrib_1463_, lean_object* v_a_1464_){
_start:
{
lean_object* v_res_1465_; 
v_res_1465_ = l_Lake_Usage_CompileSpec_closure(v_spec_1459_, v_memo_1460_, v_root_1461_, v_exact_x3f_1462_, v_contrib_1463_);
return v_res_1465_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_ByName(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_ByName(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_ByName(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_ByName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_ByName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_ByName(builtin);
}
#ifdef __cplusplus
}
#endif
