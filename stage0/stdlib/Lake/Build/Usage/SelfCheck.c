// Lean compiler output
// Module: Lake.Build.Usage.SelfCheck
// Imports: public import Lake.Build.Usage.Decide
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
lean_object* l_Lake_Usage_Memo_loadContrib(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_sealedDataModules;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_Usage_Rule_label(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_Usage_Reason_render(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
lean_object* l_Lake_Usage_checkNatives(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_ModuleUsage_unvouchedDigest;
lean_object* l_Lean_ModuleUsage_Keys_searchedMaps(lean_object*);
lean_object* l_Lean_ModuleUsage_NameHashes_ofNames(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lake_Usage_checkClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
lean_object* l_Lake_Usage_Memo_unvouched_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_NameHashes_contains(lean_object*, uint64_t);
lean_object* l_Lake_Usage_ClosureModule_views(lean_object*);
lean_object* l_Lean_ModuleUsage_ContribHeader_moduleDigest_x3f(lean_object*, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_Lake_Usage_producedContribSource(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_contribSource(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_ContribSource_once(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_compileIdentity(lean_object*);
extern lean_object* l_Lake_Usage_decisionVersion;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_Question_render(lean_object*);
lean_object* l_Lake_Usage_Answer_text(lean_object*);
lean_object* l_Lake_Usage_Admission_check(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lake_Usage_CompileSpec_closure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Closure_outside_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Closure_list(lean_object*, lean_object*);
lean_object* l_Lake_Usage_mayBeStrict(lean_object*);
lean_object* l_Lake_Usage_Memo_wholeClosure(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Answerer_ofClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Answerer_answer(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Answer_ofDigest(lean_object*);
lean_object* l_Lake_Usage_Store_readRoots(lean_object*, lean_object*);
lean_object* l_Lake_Usage_loadsRefusal_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lake_Usage_Rule_isClosure(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_SelfCheck_ok(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_ok___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_SelfCheck_compare___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_SelfCheck_compare___closed__0 = (const lean_object*)&l_Lake_Usage_SelfCheck_compare___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "planted"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 102, 160, 196, 55, 141, 9, 194)}};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__1_value;
static const lean_array_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3;
static lean_once_cell_t l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1_value;
static const lean_array_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "no refusal"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_USAGE_DELTA_CHECK: "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = ": the self-check leaves out what it has to look at: "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " gives "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = ", and over every module "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " opens "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " with `import all`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "the compile of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " read past the seal"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "the record of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " is incomplete"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " is "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'s"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " is another record of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " than the build's"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " answers no search of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no digest vouches for a view of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = " is no module of the toolchain's table"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "checkNatives"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "checkClosure"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unvouched\?"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " modules, of which "};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " in the closure's order"};
static const lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SelfCheck_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "this compile"};
static const lean_object* l_Lake_Usage_SelfCheck_run___closed__0 = (const lean_object*)&l_Lake_Usage_SelfCheck_run___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(17) << 1) | 1))}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_SelfCheck_record_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "searchLoads"};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__1_value;
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__1_value)}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_SelfCheck_record_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__3_value;
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__3_value)}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_SelfCheck_ok(lean_object* v_s_1_){
_start:
{
lean_object* v_misses_2_; lean_object* v_searchLoads_3_; lean_object* v___x_4_; lean_object* v___x_5_; uint8_t v___x_6_; 
v_misses_2_ = lean_ctor_get(v_s_1_, 2);
v_searchLoads_3_ = lean_ctor_get(v_s_1_, 3);
v___x_4_ = lean_array_get_size(v_misses_2_);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_nat_dec_eq(v___x_4_, v___x_5_);
if (v___x_6_ == 0)
{
return v___x_6_;
}
else
{
lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_7_ = lean_array_get_size(v_searchLoads_3_);
v___x_8_ = lean_nat_dec_eq(v___x_7_, v___x_5_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_ok___boxed(lean_object* v_s_9_){
_start:
{
uint8_t v_res_10_; lean_object* v_r_11_; 
v_res_10_ = l_Lake_Usage_SelfCheck_ok(v_s_9_);
lean_dec_ref(v_s_9_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(lean_object* v_answerer_12_, lean_object* v_trace_13_, lean_object* v_as_14_, size_t v_sz_15_, size_t v_i_16_, lean_object* v_b_17_){
_start:
{
lean_object* v_a_20_; uint8_t v___x_24_; 
v___x_24_ = lean_usize_dec_lt(v_i_16_, v_sz_15_);
if (v___x_24_ == 0)
{
lean_dec_ref(v_answerer_12_);
return v_b_17_;
}
else
{
lean_object* v_a_25_; lean_object* v_fst_26_; lean_object* v_snd_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_47_; 
v_a_25_ = lean_array_uget(v_as_14_, v_i_16_);
v_fst_26_ = lean_ctor_get(v_a_25_, 0);
v_snd_27_ = lean_ctor_get(v_a_25_, 1);
v_isSharedCheck_47_ = !lean_is_exclusive(v_a_25_);
if (v_isSharedCheck_47_ == 0)
{
v___x_29_ = v_a_25_;
v_isShared_30_ = v_isSharedCheck_47_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_snd_27_);
lean_inc(v_fst_26_);
lean_dec(v_a_25_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_47_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v___x_31_; lean_object* v_digest_39_; uint8_t v___x_40_; 
lean_inc(v_fst_26_);
lean_inc_ref(v_answerer_12_);
v___x_31_ = l_Lake_Usage_Answerer_answer(v_answerer_12_, v_fst_26_);
v_digest_39_ = lean_ctor_get(v___x_31_, 0);
v___x_40_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_digest_39_, v_snd_27_);
if (v___x_40_ == 0)
{
goto v___jp_32_;
}
else
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_42_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_27_, v___x_41_);
if (v___x_42_ == 0)
{
lean_dec_ref(v___x_31_);
lean_del_object(v___x_29_);
lean_dec(v_snd_27_);
lean_dec(v_fst_26_);
v_a_20_ = v_b_17_;
goto v___jp_19_;
}
else
{
lean_object* v_flags_43_; lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
v_flags_43_ = lean_ctor_get(v_trace_13_, 5);
v___x_44_ = lean_array_get_size(v_flags_43_);
v___x_45_ = lean_unsigned_to_nat(0u);
v___x_46_ = lean_nat_dec_eq(v___x_44_, v___x_45_);
if (v___x_46_ == 0)
{
lean_dec_ref(v___x_31_);
lean_del_object(v___x_29_);
lean_dec(v_snd_27_);
lean_dec(v_fst_26_);
v_a_20_ = v_b_17_;
goto v___jp_19_;
}
else
{
goto v___jp_32_;
}
}
}
v___jp_32_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = l_Lake_Usage_Answer_ofDigest(v_snd_27_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 1, v___x_31_);
lean_ctor_set(v___x_29_, 0, v___x_33_);
v___x_35_ = v___x_29_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_38_, 1, v___x_31_);
v___x_35_ = v_reuseFailAlloc_38_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v_fst_26_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
v___x_37_ = lean_array_push(v_b_17_, v___x_36_);
v_a_20_ = v___x_37_;
goto v___jp_19_;
}
}
}
}
v___jp_19_:
{
size_t v___x_21_; size_t v___x_22_; 
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_i_16_, v___x_21_);
v_i_16_ = v___x_22_;
v_b_17_ = v_a_20_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0___boxed(lean_object* v_answerer_48_, lean_object* v_trace_49_, lean_object* v_as_50_, lean_object* v_sz_51_, lean_object* v_i_52_, lean_object* v_b_53_, lean_object* v___y_54_){
_start:
{
size_t v_sz_boxed_55_; size_t v_i_boxed_56_; lean_object* v_res_57_; 
v_sz_boxed_55_ = lean_unbox_usize(v_sz_51_);
lean_dec(v_sz_51_);
v_i_boxed_56_ = lean_unbox_usize(v_i_52_);
lean_dec(v_i_52_);
v_res_57_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(v_answerer_48_, v_trace_49_, v_as_50_, v_sz_boxed_55_, v_i_boxed_56_, v_b_53_);
lean_dec_ref(v_as_50_);
lean_dec_ref(v_trace_49_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare(lean_object* v_trace_60_, lean_object* v_answerer_61_){
_start:
{
lean_object* v_module_63_; lean_object* v_questions_64_; lean_object* v_misses_65_; size_t v_sz_66_; size_t v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v_module_63_ = lean_ctor_get(v_trace_60_, 0);
v_questions_64_ = lean_ctor_get(v_trace_60_, 7);
v_misses_65_ = ((lean_object*)(l_Lake_Usage_SelfCheck_compare___closed__0));
v_sz_66_ = lean_array_size(v_questions_64_);
v___x_67_ = ((size_t)0ULL);
v___x_68_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(v_answerer_61_, v_trace_60_, v_questions_64_, v_sz_66_, v___x_67_, v_misses_65_);
v___x_69_ = lean_array_get_size(v_questions_64_);
v___x_70_ = lean_box(0);
lean_inc(v_module_63_);
v___x_71_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_71_, 0, v_module_63_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
lean_ctor_set(v___x_71_, 3, v_misses_65_);
lean_ctor_set(v___x_71_, 4, v___x_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare___boxed(lean_object* v_trace_72_, lean_object* v_answerer_73_, lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lake_Usage_SelfCheck_compare(v_trace_72_, v_answerer_73_);
lean_dec_ref(v_trace_72_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3(size_t v_sz_76_, size_t v_i_77_, lean_object* v_bs_78_){
_start:
{
uint8_t v___x_79_; 
v___x_79_ = lean_usize_dec_lt(v_i_77_, v_sz_76_);
if (v___x_79_ == 0)
{
return v_bs_78_;
}
else
{
lean_object* v_v_80_; lean_object* v_fst_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_95_; 
v_v_80_ = lean_array_uget(v_bs_78_, v_i_77_);
v_fst_81_ = lean_ctor_get(v_v_80_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v_v_80_);
if (v_isSharedCheck_95_ == 0)
{
lean_object* v_unused_96_; 
v_unused_96_ = lean_ctor_get(v_v_80_, 1);
lean_dec(v_unused_96_);
v___x_83_ = v_v_80_;
v_isShared_84_ = v_isSharedCheck_95_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_fst_81_);
lean_dec(v_v_80_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_95_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; lean_object* v_bs_x27_86_; lean_object* v___x_87_; lean_object* v___x_89_; 
v___x_85_ = lean_unsigned_to_nat(0u);
v_bs_x27_86_ = lean_array_uset(v_bs_78_, v_i_77_, v___x_85_);
v___x_87_ = l_Lean_ModuleUsage_unvouchedDigest;
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 1, v___x_87_);
v___x_89_ = v___x_83_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_fst_81_);
lean_ctor_set(v_reuseFailAlloc_94_, 1, v___x_87_);
v___x_89_ = v_reuseFailAlloc_94_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
size_t v___x_90_; size_t v___x_91_; lean_object* v___x_92_; 
v___x_90_ = ((size_t)1ULL);
v___x_91_ = lean_usize_add(v_i_77_, v___x_90_);
v___x_92_ = lean_array_uset(v_bs_x27_86_, v_i_77_, v___x_89_);
v_i_77_ = v___x_91_;
v_bs_78_ = v___x_92_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3___boxed(lean_object* v_sz_97_, lean_object* v_i_98_, lean_object* v_bs_99_){
_start:
{
size_t v_sz_boxed_100_; size_t v_i_boxed_101_; lean_object* v_res_102_; 
v_sz_boxed_100_ = lean_unbox_usize(v_sz_97_);
lean_dec(v_sz_97_);
v_i_boxed_101_ = lean_unbox_usize(v_i_98_);
lean_dec(v_i_98_);
v_res_102_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3(v_sz_boxed_100_, v_i_boxed_101_, v_bs_99_);
return v_res_102_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(lean_object* v_a_103_, lean_object* v_x_104_){
_start:
{
if (lean_obj_tag(v_x_104_) == 0)
{
uint8_t v___x_105_; 
v___x_105_ = 0;
return v___x_105_;
}
else
{
lean_object* v_key_106_; lean_object* v_tail_107_; uint8_t v___x_108_; 
v_key_106_ = lean_ctor_get(v_x_104_, 0);
v_tail_107_ = lean_ctor_get(v_x_104_, 2);
v___x_108_ = lean_name_eq(v_key_106_, v_a_103_);
if (v___x_108_ == 0)
{
v_x_104_ = v_tail_107_;
goto _start;
}
else
{
return v___x_108_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg___boxed(lean_object* v_a_110_, lean_object* v_x_111_){
_start:
{
uint8_t v_res_112_; lean_object* v_r_113_; 
v_res_112_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(v_a_110_, v_x_111_);
lean_dec(v_x_111_);
lean_dec(v_a_110_);
v_r_113_ = lean_box(v_res_112_);
return v_r_113_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg(lean_object* v_m_114_, lean_object* v_a_115_){
_start:
{
lean_object* v_buckets_116_; lean_object* v___x_117_; uint64_t v___y_119_; 
v_buckets_116_ = lean_ctor_get(v_m_114_, 1);
v___x_117_ = lean_array_get_size(v_buckets_116_);
if (lean_obj_tag(v_a_115_) == 0)
{
uint64_t v___x_133_; 
v___x_133_ = 1723ULL;
v___y_119_ = v___x_133_;
goto v___jp_118_;
}
else
{
uint64_t v_hash_134_; 
v_hash_134_ = lean_ctor_get_uint64(v_a_115_, sizeof(void*)*2);
v___y_119_ = v_hash_134_;
goto v___jp_118_;
}
v___jp_118_:
{
uint64_t v___x_120_; uint64_t v___x_121_; uint64_t v_fold_122_; uint64_t v___x_123_; uint64_t v___x_124_; uint64_t v___x_125_; size_t v___x_126_; size_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_120_ = 32ULL;
v___x_121_ = lean_uint64_shift_right(v___y_119_, v___x_120_);
v_fold_122_ = lean_uint64_xor(v___y_119_, v___x_121_);
v___x_123_ = 16ULL;
v___x_124_ = lean_uint64_shift_right(v_fold_122_, v___x_123_);
v___x_125_ = lean_uint64_xor(v_fold_122_, v___x_124_);
v___x_126_ = lean_uint64_to_usize(v___x_125_);
v___x_127_ = lean_usize_of_nat(v___x_117_);
v___x_128_ = ((size_t)1ULL);
v___x_129_ = lean_usize_sub(v___x_127_, v___x_128_);
v___x_130_ = lean_usize_land(v___x_126_, v___x_129_);
v___x_131_ = lean_array_uget_borrowed(v_buckets_116_, v___x_130_);
v___x_132_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(v_a_115_, v___x_131_);
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg___boxed(lean_object* v_m_135_, lean_object* v_a_136_){
_start:
{
uint8_t v_res_137_; lean_object* v_r_138_; 
v_res_137_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg(v_m_135_, v_a_136_);
lean_dec(v_a_136_);
lean_dec_ref(v_m_135_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2(lean_object* v___y_139_, lean_object* v_as_140_, lean_object* v_j_141_){
_start:
{
lean_object* v___x_142_; uint8_t v___x_143_; 
v___x_142_ = lean_array_get_size(v_as_140_);
v___x_143_ = lean_nat_dec_lt(v_j_141_, v___x_142_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; 
lean_dec(v_j_141_);
v___x_144_ = lean_box(0);
return v___x_144_;
}
else
{
lean_object* v___x_145_; lean_object* v_name_146_; uint8_t v___x_147_; 
v___x_145_ = lean_array_fget_borrowed(v_as_140_, v_j_141_);
v_name_146_ = lean_ctor_get(v___x_145_, 0);
v___x_147_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg(v___y_139_, v_name_146_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; 
v___x_148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_148_, 0, v_j_141_);
return v___x_148_;
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_149_ = lean_unsigned_to_nat(1u);
v___x_150_ = lean_nat_add(v_j_141_, v___x_149_);
lean_dec(v_j_141_);
v_j_141_ = v___x_150_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2___boxed(lean_object* v___y_152_, lean_object* v_as_153_, lean_object* v_j_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2(v___y_152_, v_as_153_, v_j_154_);
lean_dec_ref(v_as_153_);
lean_dec_ref(v___y_152_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7___redArg(lean_object* v_x_156_, lean_object* v_x_157_){
_start:
{
if (lean_obj_tag(v_x_157_) == 0)
{
return v_x_156_;
}
else
{
lean_object* v_key_158_; lean_object* v_value_159_; lean_object* v_tail_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_186_; 
v_key_158_ = lean_ctor_get(v_x_157_, 0);
v_value_159_ = lean_ctor_get(v_x_157_, 1);
v_tail_160_ = lean_ctor_get(v_x_157_, 2);
v_isSharedCheck_186_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_186_ == 0)
{
v___x_162_ = v_x_157_;
v_isShared_163_ = v_isSharedCheck_186_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_tail_160_);
lean_inc(v_value_159_);
lean_inc(v_key_158_);
lean_dec(v_x_157_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_186_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_164_; uint64_t v___y_166_; 
v___x_164_ = lean_array_get_size(v_x_156_);
if (lean_obj_tag(v_key_158_) == 0)
{
uint64_t v___x_184_; 
v___x_184_ = 1723ULL;
v___y_166_ = v___x_184_;
goto v___jp_165_;
}
else
{
uint64_t v_hash_185_; 
v_hash_185_ = lean_ctor_get_uint64(v_key_158_, sizeof(void*)*2);
v___y_166_ = v_hash_185_;
goto v___jp_165_;
}
v___jp_165_:
{
uint64_t v___x_167_; uint64_t v___x_168_; uint64_t v_fold_169_; uint64_t v___x_170_; uint64_t v___x_171_; uint64_t v___x_172_; size_t v___x_173_; size_t v___x_174_; size_t v___x_175_; size_t v___x_176_; size_t v___x_177_; lean_object* v___x_178_; lean_object* v___x_180_; 
v___x_167_ = 32ULL;
v___x_168_ = lean_uint64_shift_right(v___y_166_, v___x_167_);
v_fold_169_ = lean_uint64_xor(v___y_166_, v___x_168_);
v___x_170_ = 16ULL;
v___x_171_ = lean_uint64_shift_right(v_fold_169_, v___x_170_);
v___x_172_ = lean_uint64_xor(v_fold_169_, v___x_171_);
v___x_173_ = lean_uint64_to_usize(v___x_172_);
v___x_174_ = lean_usize_of_nat(v___x_164_);
v___x_175_ = ((size_t)1ULL);
v___x_176_ = lean_usize_sub(v___x_174_, v___x_175_);
v___x_177_ = lean_usize_land(v___x_173_, v___x_176_);
v___x_178_ = lean_array_uget_borrowed(v_x_156_, v___x_177_);
lean_inc(v___x_178_);
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 2, v___x_178_);
v___x_180_ = v___x_162_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v_key_158_);
lean_ctor_set(v_reuseFailAlloc_183_, 1, v_value_159_);
lean_ctor_set(v_reuseFailAlloc_183_, 2, v___x_178_);
v___x_180_ = v_reuseFailAlloc_183_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
lean_object* v___x_181_; 
v___x_181_ = lean_array_uset(v_x_156_, v___x_177_, v___x_180_);
v_x_156_ = v___x_181_;
v_x_157_ = v_tail_160_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2___redArg(lean_object* v_i_187_, lean_object* v_source_188_, lean_object* v_target_189_){
_start:
{
lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = lean_array_get_size(v_source_188_);
v___x_191_ = lean_nat_dec_lt(v_i_187_, v___x_190_);
if (v___x_191_ == 0)
{
lean_dec_ref(v_source_188_);
lean_dec(v_i_187_);
return v_target_189_;
}
else
{
lean_object* v_es_192_; lean_object* v___x_193_; lean_object* v_source_194_; lean_object* v_target_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v_es_192_ = lean_array_fget(v_source_188_, v_i_187_);
v___x_193_ = lean_box(0);
v_source_194_ = lean_array_fset(v_source_188_, v_i_187_, v___x_193_);
v_target_195_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7___redArg(v_target_189_, v_es_192_);
v___x_196_ = lean_unsigned_to_nat(1u);
v___x_197_ = lean_nat_add(v_i_187_, v___x_196_);
lean_dec(v_i_187_);
v_i_187_ = v___x_197_;
v_source_188_ = v_source_194_;
v_target_189_ = v_target_195_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1___redArg(lean_object* v_data_199_){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v_nbuckets_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_200_ = lean_array_get_size(v_data_199_);
v___x_201_ = lean_unsigned_to_nat(2u);
v_nbuckets_202_ = lean_nat_mul(v___x_200_, v___x_201_);
v___x_203_ = lean_unsigned_to_nat(0u);
v___x_204_ = lean_box(0);
v___x_205_ = lean_mk_array(v_nbuckets_202_, v___x_204_);
v___x_206_ = lean_array_propagate_mark(v_data_199_, v___x_205_);
v___x_207_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2___redArg(v___x_203_, v_data_199_, v___x_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0___redArg(lean_object* v_m_208_, lean_object* v_a_209_, lean_object* v_b_210_){
_start:
{
lean_object* v_size_211_; lean_object* v_buckets_212_; lean_object* v___x_213_; uint64_t v___y_215_; 
v_size_211_ = lean_ctor_get(v_m_208_, 0);
v_buckets_212_ = lean_ctor_get(v_m_208_, 1);
v___x_213_ = lean_array_get_size(v_buckets_212_);
if (lean_obj_tag(v_a_209_) == 0)
{
uint64_t v___x_252_; 
v___x_252_ = 1723ULL;
v___y_215_ = v___x_252_;
goto v___jp_214_;
}
else
{
uint64_t v_hash_253_; 
v_hash_253_ = lean_ctor_get_uint64(v_a_209_, sizeof(void*)*2);
v___y_215_ = v_hash_253_;
goto v___jp_214_;
}
v___jp_214_:
{
uint64_t v___x_216_; uint64_t v___x_217_; uint64_t v_fold_218_; uint64_t v___x_219_; uint64_t v___x_220_; uint64_t v___x_221_; size_t v___x_222_; size_t v___x_223_; size_t v___x_224_; size_t v___x_225_; size_t v___x_226_; lean_object* v_bkt_227_; uint8_t v___x_228_; 
v___x_216_ = 32ULL;
v___x_217_ = lean_uint64_shift_right(v___y_215_, v___x_216_);
v_fold_218_ = lean_uint64_xor(v___y_215_, v___x_217_);
v___x_219_ = 16ULL;
v___x_220_ = lean_uint64_shift_right(v_fold_218_, v___x_219_);
v___x_221_ = lean_uint64_xor(v_fold_218_, v___x_220_);
v___x_222_ = lean_uint64_to_usize(v___x_221_);
v___x_223_ = lean_usize_of_nat(v___x_213_);
v___x_224_ = ((size_t)1ULL);
v___x_225_ = lean_usize_sub(v___x_223_, v___x_224_);
v___x_226_ = lean_usize_land(v___x_222_, v___x_225_);
v_bkt_227_ = lean_array_uget_borrowed(v_buckets_212_, v___x_226_);
v___x_228_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(v_a_209_, v_bkt_227_);
if (v___x_228_ == 0)
{
lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_249_; 
lean_inc_ref(v_buckets_212_);
lean_inc(v_size_211_);
v_isSharedCheck_249_ = !lean_is_exclusive(v_m_208_);
if (v_isSharedCheck_249_ == 0)
{
lean_object* v_unused_250_; lean_object* v_unused_251_; 
v_unused_250_ = lean_ctor_get(v_m_208_, 1);
lean_dec(v_unused_250_);
v_unused_251_ = lean_ctor_get(v_m_208_, 0);
lean_dec(v_unused_251_);
v___x_230_ = v_m_208_;
v_isShared_231_ = v_isSharedCheck_249_;
goto v_resetjp_229_;
}
else
{
lean_dec(v_m_208_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_249_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___x_232_; lean_object* v_size_x27_233_; lean_object* v___x_234_; lean_object* v_buckets_x27_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_232_ = lean_unsigned_to_nat(1u);
v_size_x27_233_ = lean_nat_add(v_size_211_, v___x_232_);
lean_dec(v_size_211_);
lean_inc(v_bkt_227_);
v___x_234_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_234_, 0, v_a_209_);
lean_ctor_set(v___x_234_, 1, v_b_210_);
lean_ctor_set(v___x_234_, 2, v_bkt_227_);
v_buckets_x27_235_ = lean_array_uset(v_buckets_212_, v___x_226_, v___x_234_);
v___x_236_ = lean_unsigned_to_nat(4u);
v___x_237_ = lean_nat_mul(v_size_x27_233_, v___x_236_);
v___x_238_ = lean_unsigned_to_nat(3u);
v___x_239_ = lean_nat_div(v___x_237_, v___x_238_);
lean_dec(v___x_237_);
v___x_240_ = lean_array_get_size(v_buckets_x27_235_);
v___x_241_ = lean_nat_dec_le(v___x_239_, v___x_240_);
lean_dec(v___x_239_);
if (v___x_241_ == 0)
{
lean_object* v_val_242_; lean_object* v___x_244_; 
v_val_242_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1___redArg(v_buckets_x27_235_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 1, v_val_242_);
lean_ctor_set(v___x_230_, 0, v_size_x27_233_);
v___x_244_ = v___x_230_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_size_x27_233_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v_val_242_);
v___x_244_ = v_reuseFailAlloc_245_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
return v___x_244_;
}
}
else
{
lean_object* v___x_247_; 
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 1, v_buckets_x27_235_);
lean_ctor_set(v___x_230_, 0, v_size_x27_233_);
v___x_247_ = v___x_230_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_size_x27_233_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v_buckets_x27_235_);
v___x_247_ = v_reuseFailAlloc_248_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
return v___x_247_;
}
}
}
}
else
{
lean_dec(v_b_210_);
lean_dec(v_a_209_);
return v_m_208_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4(lean_object* v_as_254_, size_t v_i_255_, size_t v_stop_256_, lean_object* v_b_257_){
_start:
{
uint8_t v___x_258_; 
v___x_258_ = lean_usize_dec_eq(v_i_255_, v_stop_256_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; lean_object* v_name_260_; lean_object* v___x_261_; lean_object* v___x_262_; size_t v___x_263_; size_t v___x_264_; 
v___x_259_ = lean_array_uget_borrowed(v_as_254_, v_i_255_);
v_name_260_ = lean_ctor_get(v___x_259_, 0);
v___x_261_ = lean_box(0);
lean_inc(v_name_260_);
v___x_262_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0___redArg(v_b_257_, v_name_260_, v___x_261_);
v___x_263_ = ((size_t)1ULL);
v___x_264_ = lean_usize_add(v_i_255_, v___x_263_);
v_i_255_ = v___x_264_;
v_b_257_ = v___x_262_;
goto _start;
}
else
{
return v_b_257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4___boxed(lean_object* v_as_266_, lean_object* v_i_267_, lean_object* v_stop_268_, lean_object* v_b_269_){
_start:
{
size_t v_i_boxed_270_; size_t v_stop_boxed_271_; lean_object* v_res_272_; 
v_i_boxed_270_ = lean_unbox_usize(v_i_267_);
lean_dec(v_i_267_);
v_stop_boxed_271_ = lean_unbox_usize(v_stop_268_);
lean_dec(v_stop_268_);
v_res_272_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4(v_as_266_, v_i_boxed_270_, v_stop_boxed_271_, v_b_269_);
lean_dec_ref(v_as_266_);
return v_res_272_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3(void){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_280_ = lean_box(0);
v___x_281_ = lean_unsigned_to_nat(16u);
v___x_282_ = lean_mk_array(v___x_281_, v___x_280_);
return v___x_282_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4(void){
_start:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_283_ = lean_obj_once(&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3, &l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3_once, _init_l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__3);
v___x_284_ = lean_unsigned_to_nat(0u);
v___x_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_284_);
lean_ctor_set(v___x_285_, 1, v___x_283_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted(lean_object* v_c_286_, uint8_t v_plant_287_, lean_object* v_asked_288_){
_start:
{
lean_object* v_root_289_; lean_object* v_modules_290_; lean_object* v_position_291_; uint8_t v_inServer_292_; lean_object* v_imports_293_; lean_object* v_telling_x3f_294_; lean_object* v___y_296_; lean_object* v___y_297_; uint8_t v___y_298_; uint8_t v___y_299_; uint8_t v___y_300_; lean_object* v___y_301_; uint8_t v___y_302_; uint8_t v___y_303_; lean_object* v___y_304_; lean_object* v___y_305_; lean_object* v_sha256_306_; lean_object* v_path_307_; uint8_t v___y_308_; uint8_t v___y_309_; lean_object* v___y_310_; lean_object* v___x_315_; lean_object* v___y_317_; lean_object* v___x_491_; lean_object* v___y_493_; 
v_root_289_ = lean_ctor_get(v_c_286_, 0);
v_modules_290_ = lean_ctor_get(v_c_286_, 1);
v_position_291_ = lean_ctor_get(v_c_286_, 2);
v_inServer_292_ = lean_ctor_get_uint8(v_c_286_, sizeof(void*)*5);
v_imports_293_ = lean_ctor_get(v_c_286_, 3);
v_telling_x3f_294_ = lean_ctor_get(v_c_286_, 4);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_491_ = lean_obj_once(&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4, &l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4_once, _init_l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4);
if (lean_obj_tag(v_telling_x3f_294_) == 0)
{
lean_inc_ref(v_modules_290_);
v___y_493_ = v_modules_290_;
goto v___jp_492_;
}
else
{
lean_object* v_val_499_; lean_object* v_modules_500_; 
v_val_499_ = lean_ctor_get(v_telling_x3f_294_, 0);
v_modules_500_ = lean_ctor_get(v_val_499_, 0);
lean_inc_ref(v_modules_500_);
v___y_493_ = v_modules_500_;
goto v___jp_492_;
}
v___jp_295_:
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_311_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_311_, 0, v___y_310_);
lean_ctor_set(v___x_311_, 1, v_sha256_306_);
lean_ctor_set(v___x_311_, 2, v_path_307_);
v___x_312_ = lean_alloc_ctor(0, 4, 7);
lean_ctor_set(v___x_312_, 0, v___y_304_);
lean_ctor_set(v___x_312_, 1, v___y_296_);
lean_ctor_set(v___x_312_, 2, v___x_311_);
lean_ctor_set(v___x_312_, 3, v___y_297_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4, v___y_299_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 1, v___y_308_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 2, v___y_309_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 3, v___y_298_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 4, v___y_300_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 5, v___y_303_);
lean_ctor_set_uint8(v___x_312_, sizeof(void*)*4 + 6, v___y_302_);
v___x_313_ = lean_array_fset(v___y_301_, v___y_305_, v___x_312_);
lean_dec(v___y_305_);
v___x_314_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_314_, 0, v_root_289_);
lean_ctor_set(v___x_314_, 1, v___x_313_);
lean_ctor_set(v___x_314_, 2, v_position_291_);
lean_ctor_set(v___x_314_, 3, v_imports_293_);
lean_ctor_set(v___x_314_, 4, v_telling_x3f_294_);
lean_ctor_set_uint8(v___x_314_, sizeof(void*)*5, v_inServer_292_);
return v___x_314_;
}
v___jp_316_:
{
lean_object* v___x_318_; 
v___x_318_ = l_Array_findIdx_x3f_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__2(v___y_317_, v_modules_290_, v___x_315_);
lean_dec_ref(v___y_317_);
if (lean_obj_tag(v___x_318_) == 1)
{
lean_object* v_val_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v_val_319_ = lean_ctor_get(v___x_318_, 0);
lean_inc(v_val_319_);
lean_dec_ref_known(v___x_318_, 1);
v___x_320_ = lean_array_get_size(v_modules_290_);
v___x_321_ = lean_nat_dec_lt(v_val_319_, v___x_320_);
if (v___x_321_ == 0)
{
lean_dec(v_val_319_);
return v_c_286_;
}
else
{
lean_object* v_v_322_; lean_object* v_loaded_323_; lean_object* v_name_324_; uint8_t v_importAll_325_; uint8_t v_isExported_326_; uint8_t v_isMeta_327_; uint8_t v_irPhases_328_; uint8_t v_hasData_329_; uint8_t v_hasIR_330_; lean_object* v_arts_331_; uint8_t v_origin_332_; lean_object* v_place_x3f_333_; lean_object* v_head_334_; lean_object* v_sha256_335_; lean_object* v_path_336_; lean_object* v___x_337_; lean_object* v_xs_x27_338_; 
lean_inc(v_telling_x3f_294_);
lean_inc_ref(v_imports_293_);
lean_inc_ref(v_position_291_);
lean_inc_ref(v_modules_290_);
lean_inc(v_root_289_);
lean_dec_ref(v_c_286_);
v_v_322_ = lean_array_fget_borrowed(v_modules_290_, v_val_319_);
v_loaded_323_ = lean_ctor_get(v_v_322_, 2);
v_name_324_ = lean_ctor_get(v_v_322_, 0);
lean_inc(v_name_324_);
v_importAll_325_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4);
v_isExported_326_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 1);
v_isMeta_327_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 2);
v_irPhases_328_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 3);
v_hasData_329_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 4);
v_hasIR_330_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 5);
v_arts_331_ = lean_ctor_get(v_v_322_, 1);
lean_inc_ref(v_arts_331_);
v_origin_332_ = lean_ctor_get_uint8(v_v_322_, sizeof(void*)*4 + 6);
v_place_x3f_333_ = lean_ctor_get(v_v_322_, 3);
lean_inc(v_place_x3f_333_);
v_head_334_ = lean_ctor_get(v_loaded_323_, 0);
lean_inc_ref(v_head_334_);
v_sha256_335_ = lean_ctor_get(v_loaded_323_, 1);
lean_inc_ref(v_sha256_335_);
v_path_336_ = lean_ctor_get(v_loaded_323_, 2);
lean_inc_ref(v_path_336_);
v___x_337_ = lean_box(0);
v_xs_x27_338_ = lean_array_fset(v_modules_290_, v_val_319_, v___x_337_);
switch(v_plant_287_)
{
case 8:
{
lean_object* v_toContribHeader_339_; lean_object* v_declared_340_; lean_object* v_merges_341_; lean_object* v_initialized_342_; lean_object* v_unsearched_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_373_; 
v_toContribHeader_339_ = lean_ctor_get(v_head_334_, 0);
v_declared_340_ = lean_ctor_get(v_head_334_, 1);
v_merges_341_ = lean_ctor_get(v_head_334_, 2);
v_initialized_342_ = lean_ctor_get(v_head_334_, 3);
v_unsearched_343_ = lean_ctor_get(v_head_334_, 4);
v_isSharedCheck_373_ = !lean_is_exclusive(v_head_334_);
if (v_isSharedCheck_373_ == 0)
{
v___x_345_ = v_head_334_;
v_isShared_346_ = v_isSharedCheck_373_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_unsearched_343_);
lean_inc(v_initialized_342_);
lean_inc(v_merges_341_);
lean_inc(v_declared_340_);
lean_inc(v_toContribHeader_339_);
lean_dec(v_head_334_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_373_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v_module_347_; uint8_t v_provenance_348_; uint8_t v_isModule_349_; uint8_t v_isPrelude_350_; lean_object* v_imports_351_; lean_object* v_outputs_352_; uint8_t v_sealedRead_353_; uint8_t v_sealedInternals_354_; uint8_t v_complete_355_; uint8_t v_searchFree_356_; lean_object* v_searchLoads_357_; uint8_t v_readsGithash_358_; lean_object* v_sealedReaders_359_; lean_object* v_moduleDigest_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_372_; 
v_module_347_ = lean_ctor_get(v_toContribHeader_339_, 0);
v_provenance_348_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6);
v_isModule_349_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 1);
v_isPrelude_350_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 2);
v_imports_351_ = lean_ctor_get(v_toContribHeader_339_, 1);
v_outputs_352_ = lean_ctor_get(v_toContribHeader_339_, 2);
v_sealedRead_353_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 3);
v_sealedInternals_354_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 4);
v_complete_355_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 5);
v_searchFree_356_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 6);
v_searchLoads_357_ = lean_ctor_get(v_toContribHeader_339_, 3);
v_readsGithash_358_ = lean_ctor_get_uint8(v_toContribHeader_339_, sizeof(void*)*6 + 7);
v_sealedReaders_359_ = lean_ctor_get(v_toContribHeader_339_, 4);
v_moduleDigest_360_ = lean_ctor_get(v_toContribHeader_339_, 5);
v_isSharedCheck_372_ = !lean_is_exclusive(v_toContribHeader_339_);
if (v_isSharedCheck_372_ == 0)
{
v___x_362_ = v_toContribHeader_339_;
v_isShared_363_ = v_isSharedCheck_372_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_moduleDigest_360_);
lean_inc(v_sealedReaders_359_);
lean_inc(v_searchLoads_357_);
lean_inc(v_outputs_352_);
lean_inc(v_imports_351_);
lean_inc(v_module_347_);
lean_dec(v_toContribHeader_339_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_372_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_367_; 
v___x_364_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__0));
v___x_365_ = l_Lean_Name_str___override(v_module_347_, v___x_364_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v___x_365_);
v___x_367_ = v___x_362_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v___x_365_);
lean_ctor_set(v_reuseFailAlloc_371_, 1, v_imports_351_);
lean_ctor_set(v_reuseFailAlloc_371_, 2, v_outputs_352_);
lean_ctor_set(v_reuseFailAlloc_371_, 3, v_searchLoads_357_);
lean_ctor_set(v_reuseFailAlloc_371_, 4, v_sealedReaders_359_);
lean_ctor_set(v_reuseFailAlloc_371_, 5, v_moduleDigest_360_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6, v_provenance_348_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 1, v_isModule_349_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 2, v_isPrelude_350_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 3, v_sealedRead_353_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 4, v_sealedInternals_354_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 5, v_complete_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 6, v_searchFree_356_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*6 + 7, v_readsGithash_358_);
v___x_367_ = v_reuseFailAlloc_371_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
lean_object* v___x_369_; 
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 0, v___x_367_);
v___x_369_ = v___x_345_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v___x_367_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_declared_340_);
lean_ctor_set(v_reuseFailAlloc_370_, 2, v_merges_341_);
lean_ctor_set(v_reuseFailAlloc_370_, 3, v_initialized_342_);
lean_ctor_set(v_reuseFailAlloc_370_, 4, v_unsearched_343_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v___x_369_;
goto v___jp_295_;
}
}
}
}
}
case 9:
{
lean_object* v_toContribHeader_374_; lean_object* v_declared_375_; lean_object* v_merges_376_; lean_object* v_initialized_377_; lean_object* v_unsearched_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_406_; 
v_toContribHeader_374_ = lean_ctor_get(v_head_334_, 0);
v_declared_375_ = lean_ctor_get(v_head_334_, 1);
v_merges_376_ = lean_ctor_get(v_head_334_, 2);
v_initialized_377_ = lean_ctor_get(v_head_334_, 3);
v_unsearched_378_ = lean_ctor_get(v_head_334_, 4);
v_isSharedCheck_406_ = !lean_is_exclusive(v_head_334_);
if (v_isSharedCheck_406_ == 0)
{
v___x_380_ = v_head_334_;
v_isShared_381_ = v_isSharedCheck_406_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_unsearched_378_);
lean_inc(v_initialized_377_);
lean_inc(v_merges_376_);
lean_inc(v_declared_375_);
lean_inc(v_toContribHeader_374_);
lean_dec(v_head_334_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_406_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v_module_382_; uint8_t v_provenance_383_; uint8_t v_isModule_384_; uint8_t v_isPrelude_385_; lean_object* v_imports_386_; lean_object* v_outputs_387_; uint8_t v_sealedRead_388_; uint8_t v_sealedInternals_389_; uint8_t v_searchFree_390_; lean_object* v_searchLoads_391_; uint8_t v_readsGithash_392_; lean_object* v_sealedReaders_393_; lean_object* v_moduleDigest_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_405_; 
v_module_382_ = lean_ctor_get(v_toContribHeader_374_, 0);
v_provenance_383_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6);
v_isModule_384_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 1);
v_isPrelude_385_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 2);
v_imports_386_ = lean_ctor_get(v_toContribHeader_374_, 1);
v_outputs_387_ = lean_ctor_get(v_toContribHeader_374_, 2);
v_sealedRead_388_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 3);
v_sealedInternals_389_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 4);
v_searchFree_390_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 6);
v_searchLoads_391_ = lean_ctor_get(v_toContribHeader_374_, 3);
v_readsGithash_392_ = lean_ctor_get_uint8(v_toContribHeader_374_, sizeof(void*)*6 + 7);
v_sealedReaders_393_ = lean_ctor_get(v_toContribHeader_374_, 4);
v_moduleDigest_394_ = lean_ctor_get(v_toContribHeader_374_, 5);
v_isSharedCheck_405_ = !lean_is_exclusive(v_toContribHeader_374_);
if (v_isSharedCheck_405_ == 0)
{
v___x_396_ = v_toContribHeader_374_;
v_isShared_397_ = v_isSharedCheck_405_;
goto v_resetjp_395_;
}
else
{
lean_inc(v_moduleDigest_394_);
lean_inc(v_sealedReaders_393_);
lean_inc(v_searchLoads_391_);
lean_inc(v_outputs_387_);
lean_inc(v_imports_386_);
lean_inc(v_module_382_);
lean_dec(v_toContribHeader_374_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_405_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
uint8_t v___x_398_; lean_object* v___x_400_; 
v___x_398_ = 0;
if (v_isShared_397_ == 0)
{
v___x_400_ = v___x_396_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_module_382_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_imports_386_);
lean_ctor_set(v_reuseFailAlloc_404_, 2, v_outputs_387_);
lean_ctor_set(v_reuseFailAlloc_404_, 3, v_searchLoads_391_);
lean_ctor_set(v_reuseFailAlloc_404_, 4, v_sealedReaders_393_);
lean_ctor_set(v_reuseFailAlloc_404_, 5, v_moduleDigest_394_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6, v_provenance_383_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 1, v_isModule_384_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 2, v_isPrelude_385_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 3, v_sealedRead_388_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 4, v_sealedInternals_389_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 6, v_searchFree_390_);
lean_ctor_set_uint8(v_reuseFailAlloc_404_, sizeof(void*)*6 + 7, v_readsGithash_392_);
v___x_400_ = v_reuseFailAlloc_404_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
lean_object* v___x_402_; 
lean_ctor_set_uint8(v___x_400_, sizeof(void*)*6 + 5, v___x_398_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 0, v___x_400_);
v___x_402_ = v___x_380_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v___x_400_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_declared_375_);
lean_ctor_set(v_reuseFailAlloc_403_, 2, v_merges_376_);
lean_ctor_set(v_reuseFailAlloc_403_, 3, v_initialized_377_);
lean_ctor_set(v_reuseFailAlloc_403_, 4, v_unsearched_378_);
v___x_402_ = v_reuseFailAlloc_403_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v___x_402_;
goto v___jp_295_;
}
}
}
}
}
case 10:
{
lean_object* v_toContribHeader_407_; lean_object* v_declared_408_; lean_object* v_merges_409_; lean_object* v_initialized_410_; lean_object* v_unsearched_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_439_; 
v_toContribHeader_407_ = lean_ctor_get(v_head_334_, 0);
v_declared_408_ = lean_ctor_get(v_head_334_, 1);
v_merges_409_ = lean_ctor_get(v_head_334_, 2);
v_initialized_410_ = lean_ctor_get(v_head_334_, 3);
v_unsearched_411_ = lean_ctor_get(v_head_334_, 4);
v_isSharedCheck_439_ = !lean_is_exclusive(v_head_334_);
if (v_isSharedCheck_439_ == 0)
{
v___x_413_ = v_head_334_;
v_isShared_414_ = v_isSharedCheck_439_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_unsearched_411_);
lean_inc(v_initialized_410_);
lean_inc(v_merges_409_);
lean_inc(v_declared_408_);
lean_inc(v_toContribHeader_407_);
lean_dec(v_head_334_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_439_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v_module_415_; uint8_t v_provenance_416_; uint8_t v_isModule_417_; uint8_t v_isPrelude_418_; lean_object* v_imports_419_; lean_object* v_outputs_420_; uint8_t v_sealedInternals_421_; uint8_t v_complete_422_; uint8_t v_searchFree_423_; lean_object* v_searchLoads_424_; uint8_t v_readsGithash_425_; lean_object* v_moduleDigest_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_437_; 
v_module_415_ = lean_ctor_get(v_toContribHeader_407_, 0);
v_provenance_416_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6);
v_isModule_417_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 1);
v_isPrelude_418_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 2);
v_imports_419_ = lean_ctor_get(v_toContribHeader_407_, 1);
v_outputs_420_ = lean_ctor_get(v_toContribHeader_407_, 2);
v_sealedInternals_421_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 4);
v_complete_422_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 5);
v_searchFree_423_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 6);
v_searchLoads_424_ = lean_ctor_get(v_toContribHeader_407_, 3);
v_readsGithash_425_ = lean_ctor_get_uint8(v_toContribHeader_407_, sizeof(void*)*6 + 7);
v_moduleDigest_426_ = lean_ctor_get(v_toContribHeader_407_, 5);
v_isSharedCheck_437_ = !lean_is_exclusive(v_toContribHeader_407_);
if (v_isSharedCheck_437_ == 0)
{
lean_object* v_unused_438_; 
v_unused_438_ = lean_ctor_get(v_toContribHeader_407_, 4);
lean_dec(v_unused_438_);
v___x_428_ = v_toContribHeader_407_;
v_isShared_429_ = v_isSharedCheck_437_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_moduleDigest_426_);
lean_inc(v_searchLoads_424_);
lean_inc(v_outputs_420_);
lean_inc(v_imports_419_);
lean_inc(v_module_415_);
lean_dec(v_toContribHeader_407_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_437_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v___x_430_; lean_object* v___x_432_; 
v___x_430_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__2));
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 4, v___x_430_);
v___x_432_ = v___x_428_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_module_415_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_imports_419_);
lean_ctor_set(v_reuseFailAlloc_436_, 2, v_outputs_420_);
lean_ctor_set(v_reuseFailAlloc_436_, 3, v_searchLoads_424_);
lean_ctor_set(v_reuseFailAlloc_436_, 4, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_436_, 5, v_moduleDigest_426_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6, v_provenance_416_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 1, v_isModule_417_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 2, v_isPrelude_418_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 4, v_sealedInternals_421_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 5, v_complete_422_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 6, v_searchFree_423_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*6 + 7, v_readsGithash_425_);
v___x_432_ = v_reuseFailAlloc_436_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
lean_object* v___x_434_; 
lean_ctor_set_uint8(v___x_432_, sizeof(void*)*6 + 3, v___x_321_);
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 0, v___x_432_);
v___x_434_ = v___x_413_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_432_);
lean_ctor_set(v_reuseFailAlloc_435_, 1, v_declared_408_);
lean_ctor_set(v_reuseFailAlloc_435_, 2, v_merges_409_);
lean_ctor_set(v_reuseFailAlloc_435_, 3, v_initialized_410_);
lean_ctor_set(v_reuseFailAlloc_435_, 4, v_unsearched_411_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v___x_434_;
goto v___jp_295_;
}
}
}
}
}
case 11:
{
lean_object* v_toContribHeader_440_; lean_object* v_declared_441_; lean_object* v_merges_442_; lean_object* v_initialized_443_; lean_object* v_unsearched_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_475_; 
v_toContribHeader_440_ = lean_ctor_get(v_head_334_, 0);
v_declared_441_ = lean_ctor_get(v_head_334_, 1);
v_merges_442_ = lean_ctor_get(v_head_334_, 2);
v_initialized_443_ = lean_ctor_get(v_head_334_, 3);
v_unsearched_444_ = lean_ctor_get(v_head_334_, 4);
v_isSharedCheck_475_ = !lean_is_exclusive(v_head_334_);
if (v_isSharedCheck_475_ == 0)
{
v___x_446_ = v_head_334_;
v_isShared_447_ = v_isSharedCheck_475_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_unsearched_444_);
lean_inc(v_initialized_443_);
lean_inc(v_merges_442_);
lean_inc(v_declared_441_);
lean_inc(v_toContribHeader_440_);
lean_dec(v_head_334_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_475_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v_module_448_; uint8_t v_provenance_449_; uint8_t v_isModule_450_; uint8_t v_isPrelude_451_; lean_object* v_imports_452_; lean_object* v_outputs_453_; uint8_t v_sealedRead_454_; uint8_t v_sealedInternals_455_; uint8_t v_complete_456_; uint8_t v_searchFree_457_; lean_object* v_searchLoads_458_; uint8_t v_readsGithash_459_; lean_object* v_sealedReaders_460_; lean_object* v_moduleDigest_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_474_; 
v_module_448_ = lean_ctor_get(v_toContribHeader_440_, 0);
v_provenance_449_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6);
v_isModule_450_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 1);
v_isPrelude_451_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 2);
v_imports_452_ = lean_ctor_get(v_toContribHeader_440_, 1);
v_outputs_453_ = lean_ctor_get(v_toContribHeader_440_, 2);
v_sealedRead_454_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 3);
v_sealedInternals_455_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 4);
v_complete_456_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 5);
v_searchFree_457_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 6);
v_searchLoads_458_ = lean_ctor_get(v_toContribHeader_440_, 3);
v_readsGithash_459_ = lean_ctor_get_uint8(v_toContribHeader_440_, sizeof(void*)*6 + 7);
v_sealedReaders_460_ = lean_ctor_get(v_toContribHeader_440_, 4);
v_moduleDigest_461_ = lean_ctor_get(v_toContribHeader_440_, 5);
v_isSharedCheck_474_ = !lean_is_exclusive(v_toContribHeader_440_);
if (v_isSharedCheck_474_ == 0)
{
v___x_463_ = v_toContribHeader_440_;
v_isShared_464_ = v_isSharedCheck_474_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_moduleDigest_461_);
lean_inc(v_sealedReaders_460_);
lean_inc(v_searchLoads_458_);
lean_inc(v_outputs_453_);
lean_inc(v_imports_452_);
lean_inc(v_module_448_);
lean_dec(v_toContribHeader_440_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_474_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
size_t v_sz_465_; size_t v___x_466_; lean_object* v___x_467_; lean_object* v___x_469_; 
v_sz_465_ = lean_array_size(v_moduleDigest_461_);
v___x_466_ = ((size_t)0ULL);
v___x_467_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__3(v_sz_465_, v___x_466_, v_moduleDigest_461_);
if (v_isShared_464_ == 0)
{
lean_ctor_set(v___x_463_, 5, v___x_467_);
v___x_469_ = v___x_463_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_module_448_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v_imports_452_);
lean_ctor_set(v_reuseFailAlloc_473_, 2, v_outputs_453_);
lean_ctor_set(v_reuseFailAlloc_473_, 3, v_searchLoads_458_);
lean_ctor_set(v_reuseFailAlloc_473_, 4, v_sealedReaders_460_);
lean_ctor_set(v_reuseFailAlloc_473_, 5, v___x_467_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6, v_provenance_449_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 1, v_isModule_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 2, v_isPrelude_451_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 3, v_sealedRead_454_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 4, v_sealedInternals_455_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 5, v_complete_456_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 6, v_searchFree_457_);
lean_ctor_set_uint8(v_reuseFailAlloc_473_, sizeof(void*)*6 + 7, v_readsGithash_459_);
v___x_469_ = v_reuseFailAlloc_473_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
lean_object* v___x_471_; 
if (v_isShared_447_ == 0)
{
lean_ctor_set(v___x_446_, 0, v___x_469_);
v___x_471_ = v___x_446_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v___x_469_);
lean_ctor_set(v_reuseFailAlloc_472_, 1, v_declared_441_);
lean_ctor_set(v_reuseFailAlloc_472_, 2, v_merges_442_);
lean_ctor_set(v_reuseFailAlloc_472_, 3, v_initialized_443_);
lean_ctor_set(v_reuseFailAlloc_472_, 4, v_unsearched_444_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v___x_471_;
goto v___jp_295_;
}
}
}
}
}
case 12:
{
lean_object* v_toContribHeader_476_; lean_object* v_declared_477_; lean_object* v_merges_478_; lean_object* v_initialized_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_489_; 
v_toContribHeader_476_ = lean_ctor_get(v_head_334_, 0);
v_declared_477_ = lean_ctor_get(v_head_334_, 1);
v_merges_478_ = lean_ctor_get(v_head_334_, 2);
v_initialized_479_ = lean_ctor_get(v_head_334_, 3);
v_isSharedCheck_489_ = !lean_is_exclusive(v_head_334_);
if (v_isSharedCheck_489_ == 0)
{
lean_object* v_unused_490_; 
v_unused_490_ = lean_ctor_get(v_head_334_, 4);
lean_dec(v_unused_490_);
v___x_481_ = v_head_334_;
v_isShared_482_ = v_isSharedCheck_489_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_initialized_479_);
lean_inc(v_merges_478_);
lean_inc(v_declared_477_);
lean_inc(v_toContribHeader_476_);
lean_dec(v_head_334_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_489_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v_keys_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_487_; 
v_keys_483_ = lean_ctor_get(v_asked_288_, 0);
v___x_484_ = l_Lean_ModuleUsage_Keys_searchedMaps(v_keys_483_);
v___x_485_ = l_Lean_ModuleUsage_NameHashes_ofNames(v___x_484_);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 4, v___x_485_);
v___x_487_ = v___x_481_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v_toContribHeader_476_);
lean_ctor_set(v_reuseFailAlloc_488_, 1, v_declared_477_);
lean_ctor_set(v_reuseFailAlloc_488_, 2, v_merges_478_);
lean_ctor_set(v_reuseFailAlloc_488_, 3, v_initialized_479_);
lean_ctor_set(v_reuseFailAlloc_488_, 4, v___x_485_);
v___x_487_ = v_reuseFailAlloc_488_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v___x_487_;
goto v___jp_295_;
}
}
}
default: 
{
v___y_296_ = v_arts_331_;
v___y_297_ = v_place_x3f_333_;
v___y_298_ = v_irPhases_328_;
v___y_299_ = v_importAll_325_;
v___y_300_ = v_hasData_329_;
v___y_301_ = v_xs_x27_338_;
v___y_302_ = v_origin_332_;
v___y_303_ = v_hasIR_330_;
v___y_304_ = v_name_324_;
v___y_305_ = v_val_319_;
v_sha256_306_ = v_sha256_335_;
v_path_307_ = v_path_336_;
v___y_308_ = v_isExported_326_;
v___y_309_ = v_isMeta_327_;
v___y_310_ = v_head_334_;
goto v___jp_295_;
}
}
}
}
else
{
lean_dec(v___x_318_);
return v_c_286_;
}
}
v___jp_492_:
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = lean_array_get_size(v___y_493_);
v___x_495_ = lean_nat_dec_lt(v___x_315_, v___x_494_);
if (v___x_495_ == 0)
{
lean_dec_ref(v___y_493_);
v___y_317_ = v___x_491_;
goto v___jp_316_;
}
else
{
size_t v___x_496_; size_t v___x_497_; lean_object* v___x_498_; 
v___x_496_ = ((size_t)0ULL);
v___x_497_ = lean_usize_of_nat(v___x_494_);
v___x_498_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__4(v___y_493_, v___x_496_, v___x_497_, v___x_491_);
lean_dec_ref(v___y_493_);
v___y_317_ = v___x_498_;
goto v___jp_316_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___boxed(lean_object* v_c_501_, lean_object* v_plant_502_, lean_object* v_asked_503_){
_start:
{
uint8_t v_plant_boxed_504_; lean_object* v_res_505_; 
v_plant_boxed_504_ = lean_unbox(v_plant_502_);
v_res_505_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted(v_c_501_, v_plant_boxed_504_, v_asked_503_);
lean_dec_ref(v_asked_503_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0(lean_object* v_00_u03b2_506_, lean_object* v_m_507_, lean_object* v_a_508_, lean_object* v_b_509_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0___redArg(v_m_507_, v_a_508_, v_b_509_);
return v___x_510_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1(lean_object* v_00_u03b2_511_, lean_object* v_m_512_, lean_object* v_a_513_){
_start:
{
uint8_t v___x_514_; 
v___x_514_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___redArg(v_m_512_, v_a_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1___boxed(lean_object* v_00_u03b2_515_, lean_object* v_m_516_, lean_object* v_a_517_){
_start:
{
uint8_t v_res_518_; lean_object* v_r_519_; 
v_res_518_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__1(v_00_u03b2_515_, v_m_516_, v_a_517_);
lean_dec(v_a_517_);
lean_dec_ref(v_m_516_);
v_r_519_ = lean_box(v_res_518_);
return v_r_519_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0(lean_object* v_00_u03b2_520_, lean_object* v_a_521_, lean_object* v_x_522_){
_start:
{
uint8_t v___x_523_; 
v___x_523_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___redArg(v_a_521_, v_x_522_);
return v___x_523_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0___boxed(lean_object* v_00_u03b2_524_, lean_object* v_a_525_, lean_object* v_x_526_){
_start:
{
uint8_t v_res_527_; lean_object* v_r_528_; 
v_res_527_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__0(v_00_u03b2_524_, v_a_525_, v_x_526_);
lean_dec(v_x_526_);
lean_dec(v_a_525_);
v_r_528_ = lean_box(v_res_527_);
return v_r_528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1(lean_object* v_00_u03b2_529_, lean_object* v_data_530_){
_start:
{
lean_object* v___x_531_; 
v___x_531_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1___redArg(v_data_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_532_, lean_object* v_i_533_, lean_object* v_source_534_, lean_object* v_target_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2___redArg(v_i_533_, v_source_534_, v_target_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7(lean_object* v_00_u03b2_537_, lean_object* v_x_538_, lean_object* v_x_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted_spec__0_spec__1_spec__2_spec__7___redArg(v_x_538_, v_x_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__0(lean_object* v_h_541_){
_start:
{
lean_object* v_toContribHeader_542_; lean_object* v_declared_543_; lean_object* v_merges_544_; lean_object* v_initialized_545_; lean_object* v_unsearched_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_574_; 
v_toContribHeader_542_ = lean_ctor_get(v_h_541_, 0);
v_declared_543_ = lean_ctor_get(v_h_541_, 1);
v_merges_544_ = lean_ctor_get(v_h_541_, 2);
v_initialized_545_ = lean_ctor_get(v_h_541_, 3);
v_unsearched_546_ = lean_ctor_get(v_h_541_, 4);
v_isSharedCheck_574_ = !lean_is_exclusive(v_h_541_);
if (v_isSharedCheck_574_ == 0)
{
v___x_548_ = v_h_541_;
v_isShared_549_ = v_isSharedCheck_574_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_unsearched_546_);
lean_inc(v_initialized_545_);
lean_inc(v_merges_544_);
lean_inc(v_declared_543_);
lean_inc(v_toContribHeader_542_);
lean_dec(v_h_541_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_574_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v_module_550_; uint8_t v_provenance_551_; uint8_t v_isModule_552_; uint8_t v_isPrelude_553_; lean_object* v_imports_554_; lean_object* v_outputs_555_; uint8_t v_sealedRead_556_; uint8_t v_sealedInternals_557_; uint8_t v_searchFree_558_; lean_object* v_searchLoads_559_; uint8_t v_readsGithash_560_; lean_object* v_sealedReaders_561_; lean_object* v_moduleDigest_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_573_; 
v_module_550_ = lean_ctor_get(v_toContribHeader_542_, 0);
v_provenance_551_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6);
v_isModule_552_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 1);
v_isPrelude_553_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 2);
v_imports_554_ = lean_ctor_get(v_toContribHeader_542_, 1);
v_outputs_555_ = lean_ctor_get(v_toContribHeader_542_, 2);
v_sealedRead_556_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 3);
v_sealedInternals_557_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 4);
v_searchFree_558_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 6);
v_searchLoads_559_ = lean_ctor_get(v_toContribHeader_542_, 3);
v_readsGithash_560_ = lean_ctor_get_uint8(v_toContribHeader_542_, sizeof(void*)*6 + 7);
v_sealedReaders_561_ = lean_ctor_get(v_toContribHeader_542_, 4);
v_moduleDigest_562_ = lean_ctor_get(v_toContribHeader_542_, 5);
v_isSharedCheck_573_ = !lean_is_exclusive(v_toContribHeader_542_);
if (v_isSharedCheck_573_ == 0)
{
v___x_564_ = v_toContribHeader_542_;
v_isShared_565_ = v_isSharedCheck_573_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_moduleDigest_562_);
lean_inc(v_sealedReaders_561_);
lean_inc(v_searchLoads_559_);
lean_inc(v_outputs_555_);
lean_inc(v_imports_554_);
lean_inc(v_module_550_);
lean_dec(v_toContribHeader_542_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_573_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
uint8_t v___x_566_; lean_object* v___x_568_; 
v___x_566_ = 0;
if (v_isShared_565_ == 0)
{
v___x_568_ = v___x_564_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_module_550_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v_imports_554_);
lean_ctor_set(v_reuseFailAlloc_572_, 2, v_outputs_555_);
lean_ctor_set(v_reuseFailAlloc_572_, 3, v_searchLoads_559_);
lean_ctor_set(v_reuseFailAlloc_572_, 4, v_sealedReaders_561_);
lean_ctor_set(v_reuseFailAlloc_572_, 5, v_moduleDigest_562_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6, v_provenance_551_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 1, v_isModule_552_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 2, v_isPrelude_553_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 3, v_sealedRead_556_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 4, v_sealedInternals_557_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 6, v_searchFree_558_);
lean_ctor_set_uint8(v_reuseFailAlloc_572_, sizeof(void*)*6 + 7, v_readsGithash_560_);
v___x_568_ = v_reuseFailAlloc_572_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
lean_object* v___x_570_; 
lean_ctor_set_uint8(v___x_568_, sizeof(void*)*6 + 5, v___x_566_);
if (v_isShared_549_ == 0)
{
lean_ctor_set(v___x_548_, 0, v___x_568_);
v___x_570_ = v___x_548_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_568_);
lean_ctor_set(v_reuseFailAlloc_571_, 1, v_declared_543_);
lean_ctor_set(v_reuseFailAlloc_571_, 2, v_merges_544_);
lean_ctor_set(v_reuseFailAlloc_571_, 3, v_initialized_545_);
lean_ctor_set(v_reuseFailAlloc_571_, 4, v_unsearched_546_);
v___x_570_ = v_reuseFailAlloc_571_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
return v___x_570_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1(uint8_t v___x_575_, lean_object* v_h_576_){
_start:
{
lean_object* v_toContribHeader_577_; lean_object* v_declared_578_; lean_object* v_merges_579_; lean_object* v_initialized_580_; lean_object* v_unsearched_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_611_; 
v_toContribHeader_577_ = lean_ctor_get(v_h_576_, 0);
v_declared_578_ = lean_ctor_get(v_h_576_, 1);
v_merges_579_ = lean_ctor_get(v_h_576_, 2);
v_initialized_580_ = lean_ctor_get(v_h_576_, 3);
v_unsearched_581_ = lean_ctor_get(v_h_576_, 4);
v_isSharedCheck_611_ = !lean_is_exclusive(v_h_576_);
if (v_isSharedCheck_611_ == 0)
{
v___x_583_ = v_h_576_;
v_isShared_584_ = v_isSharedCheck_611_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_unsearched_581_);
lean_inc(v_initialized_580_);
lean_inc(v_merges_579_);
lean_inc(v_declared_578_);
lean_inc(v_toContribHeader_577_);
lean_dec(v_h_576_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_611_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v_module_585_; uint8_t v_provenance_586_; uint8_t v_isModule_587_; uint8_t v_isPrelude_588_; lean_object* v_imports_589_; lean_object* v_outputs_590_; uint8_t v_sealedInternals_591_; uint8_t v_complete_592_; uint8_t v_searchFree_593_; lean_object* v_searchLoads_594_; uint8_t v_readsGithash_595_; lean_object* v_moduleDigest_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_609_; 
v_module_585_ = lean_ctor_get(v_toContribHeader_577_, 0);
v_provenance_586_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6);
v_isModule_587_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 1);
v_isPrelude_588_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 2);
v_imports_589_ = lean_ctor_get(v_toContribHeader_577_, 1);
v_outputs_590_ = lean_ctor_get(v_toContribHeader_577_, 2);
v_sealedInternals_591_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 4);
v_complete_592_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 5);
v_searchFree_593_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 6);
v_searchLoads_594_ = lean_ctor_get(v_toContribHeader_577_, 3);
v_readsGithash_595_ = lean_ctor_get_uint8(v_toContribHeader_577_, sizeof(void*)*6 + 7);
v_moduleDigest_596_ = lean_ctor_get(v_toContribHeader_577_, 5);
v_isSharedCheck_609_ = !lean_is_exclusive(v_toContribHeader_577_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; 
v_unused_610_ = lean_ctor_get(v_toContribHeader_577_, 4);
lean_dec(v_unused_610_);
v___x_598_ = v_toContribHeader_577_;
v_isShared_599_ = v_isSharedCheck_609_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_moduleDigest_596_);
lean_inc(v_searchLoads_594_);
lean_inc(v_outputs_590_);
lean_inc(v_imports_589_);
lean_inc(v_module_585_);
lean_dec(v_toContribHeader_577_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_609_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_604_; 
v___x_600_ = lean_unsigned_to_nat(1u);
v___x_601_ = lean_mk_empty_array_with_capacity(v___x_600_);
lean_dec_ref(v___x_601_);
v___x_602_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__2));
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 4, v___x_602_);
v___x_604_ = v___x_598_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_module_585_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_imports_589_);
lean_ctor_set(v_reuseFailAlloc_608_, 2, v_outputs_590_);
lean_ctor_set(v_reuseFailAlloc_608_, 3, v_searchLoads_594_);
lean_ctor_set(v_reuseFailAlloc_608_, 4, v___x_602_);
lean_ctor_set(v_reuseFailAlloc_608_, 5, v_moduleDigest_596_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6, v_provenance_586_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 1, v_isModule_587_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 2, v_isPrelude_588_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 4, v_sealedInternals_591_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 5, v_complete_592_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 6, v_searchFree_593_);
lean_ctor_set_uint8(v_reuseFailAlloc_608_, sizeof(void*)*6 + 7, v_readsGithash_595_);
v___x_604_ = v_reuseFailAlloc_608_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
lean_object* v___x_606_; 
lean_ctor_set_uint8(v___x_604_, sizeof(void*)*6 + 3, v___x_575_);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v___x_604_);
v___x_606_ = v___x_583_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v___x_604_);
lean_ctor_set(v_reuseFailAlloc_607_, 1, v_declared_578_);
lean_ctor_set(v_reuseFailAlloc_607_, 2, v_merges_579_);
lean_ctor_set(v_reuseFailAlloc_607_, 3, v_initialized_580_);
lean_ctor_set(v_reuseFailAlloc_607_, 4, v_unsearched_581_);
v___x_606_ = v_reuseFailAlloc_607_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
return v___x_606_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1___boxed(lean_object* v___x_612_, lean_object* v_h_613_){
_start:
{
uint8_t v___x_2119__boxed_614_; lean_object* v_res_615_; 
v___x_2119__boxed_614_ = lean_unbox(v___x_612_);
v_res_615_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1(v___x_2119__boxed_614_, v_h_613_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2(lean_object* v___x_616_, lean_object* v___x_617_, uint8_t v___x_618_, lean_object* v_h_619_){
_start:
{
lean_object* v_toContribHeader_620_; lean_object* v_declared_621_; lean_object* v_merges_622_; lean_object* v_initialized_623_; lean_object* v_unsearched_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_657_; 
v_toContribHeader_620_ = lean_ctor_get(v_h_619_, 0);
v_declared_621_ = lean_ctor_get(v_h_619_, 1);
v_merges_622_ = lean_ctor_get(v_h_619_, 2);
v_initialized_623_ = lean_ctor_get(v_h_619_, 3);
v_unsearched_624_ = lean_ctor_get(v_h_619_, 4);
v_isSharedCheck_657_ = !lean_is_exclusive(v_h_619_);
if (v_isSharedCheck_657_ == 0)
{
v___x_626_ = v_h_619_;
v_isShared_627_ = v_isSharedCheck_657_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_unsearched_624_);
lean_inc(v_initialized_623_);
lean_inc(v_merges_622_);
lean_inc(v_declared_621_);
lean_inc(v_toContribHeader_620_);
lean_dec(v_h_619_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_657_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v_module_628_; uint8_t v_provenance_629_; uint8_t v_isModule_630_; uint8_t v_isPrelude_631_; lean_object* v_imports_632_; lean_object* v_outputs_633_; uint8_t v_sealedRead_634_; uint8_t v_sealedInternals_635_; uint8_t v_complete_636_; uint8_t v_searchFree_637_; lean_object* v_searchLoads_638_; uint8_t v_readsGithash_639_; lean_object* v_sealedReaders_640_; lean_object* v_moduleDigest_641_; lean_object* v___x_643_; uint8_t v_isShared_644_; uint8_t v_isSharedCheck_656_; 
v_module_628_ = lean_ctor_get(v_toContribHeader_620_, 0);
v_provenance_629_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6);
v_isModule_630_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 1);
v_isPrelude_631_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 2);
v_imports_632_ = lean_ctor_get(v_toContribHeader_620_, 1);
v_outputs_633_ = lean_ctor_get(v_toContribHeader_620_, 2);
v_sealedRead_634_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 3);
v_sealedInternals_635_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 4);
v_complete_636_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 5);
v_searchFree_637_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 6);
v_searchLoads_638_ = lean_ctor_get(v_toContribHeader_620_, 3);
v_readsGithash_639_ = lean_ctor_get_uint8(v_toContribHeader_620_, sizeof(void*)*6 + 7);
v_sealedReaders_640_ = lean_ctor_get(v_toContribHeader_620_, 4);
v_moduleDigest_641_ = lean_ctor_get(v_toContribHeader_620_, 5);
v_isSharedCheck_656_ = !lean_is_exclusive(v_toContribHeader_620_);
if (v_isSharedCheck_656_ == 0)
{
v___x_643_ = v_toContribHeader_620_;
v_isShared_644_ = v_isSharedCheck_656_;
goto v_resetjp_642_;
}
else
{
lean_inc(v_moduleDigest_641_);
lean_inc(v_sealedReaders_640_);
lean_inc(v_searchLoads_638_);
lean_inc(v_outputs_633_);
lean_inc(v_imports_632_);
lean_inc(v_module_628_);
lean_dec(v_toContribHeader_620_);
v___x_643_ = lean_box(0);
v_isShared_644_ = v_isSharedCheck_656_;
goto v_resetjp_642_;
}
v_resetjp_642_:
{
lean_object* v___x_645_; lean_object* v___x_646_; uint8_t v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_651_; 
v___x_645_ = l_Lean_sealedDataModules;
v___x_646_ = lean_array_get_borrowed(v___x_616_, v___x_645_, v___x_617_);
v___x_647_ = 0;
lean_inc(v___x_646_);
v___x_648_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_648_, 0, v___x_646_);
lean_ctor_set_uint8(v___x_648_, sizeof(void*)*1, v___x_618_);
lean_ctor_set_uint8(v___x_648_, sizeof(void*)*1 + 1, v___x_618_);
lean_ctor_set_uint8(v___x_648_, sizeof(void*)*1 + 2, v___x_647_);
v___x_649_ = lean_array_push(v_imports_632_, v___x_648_);
if (v_isShared_644_ == 0)
{
lean_ctor_set(v___x_643_, 1, v___x_649_);
v___x_651_ = v___x_643_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_655_; 
v_reuseFailAlloc_655_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_655_, 0, v_module_628_);
lean_ctor_set(v_reuseFailAlloc_655_, 1, v___x_649_);
lean_ctor_set(v_reuseFailAlloc_655_, 2, v_outputs_633_);
lean_ctor_set(v_reuseFailAlloc_655_, 3, v_searchLoads_638_);
lean_ctor_set(v_reuseFailAlloc_655_, 4, v_sealedReaders_640_);
lean_ctor_set(v_reuseFailAlloc_655_, 5, v_moduleDigest_641_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6, v_provenance_629_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 1, v_isModule_630_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 2, v_isPrelude_631_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 3, v_sealedRead_634_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 4, v_sealedInternals_635_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 5, v_complete_636_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 6, v_searchFree_637_);
lean_ctor_set_uint8(v_reuseFailAlloc_655_, sizeof(void*)*6 + 7, v_readsGithash_639_);
v___x_651_ = v_reuseFailAlloc_655_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
lean_object* v___x_653_; 
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 0, v___x_651_);
v___x_653_ = v___x_626_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_651_);
lean_ctor_set(v_reuseFailAlloc_654_, 1, v_declared_621_);
lean_ctor_set(v_reuseFailAlloc_654_, 2, v_merges_622_);
lean_ctor_set(v_reuseFailAlloc_654_, 3, v_initialized_623_);
lean_ctor_set(v_reuseFailAlloc_654_, 4, v_unsearched_624_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2___boxed(lean_object* v___x_658_, lean_object* v___x_659_, lean_object* v___x_660_, lean_object* v_h_661_){
_start:
{
uint8_t v___x_2162__boxed_662_; lean_object* v_res_663_; 
v___x_2162__boxed_662_ = lean_unbox(v___x_660_);
v_res_663_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2(v___x_658_, v___x_659_, v___x_2162__boxed_662_, v_h_661_);
lean_dec(v___x_659_);
lean_dec(v___x_658_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1(lean_object* v_as_664_, size_t v_i_665_, size_t v_stop_666_, lean_object* v_b_667_){
_start:
{
uint8_t v___x_668_; 
v___x_668_ = lean_usize_dec_eq(v_i_665_, v_stop_666_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; lean_object* v_modules_670_; lean_object* v___x_671_; size_t v___x_672_; size_t v___x_673_; 
v___x_669_ = lean_array_uget_borrowed(v_as_664_, v_i_665_);
v_modules_670_ = lean_ctor_get(v___x_669_, 2);
v___x_671_ = l_Array_append___redArg(v_b_667_, v_modules_670_);
v___x_672_ = ((size_t)1ULL);
v___x_673_ = lean_usize_add(v_i_665_, v___x_672_);
v_i_665_ = v___x_673_;
v_b_667_ = v___x_671_;
goto _start;
}
else
{
return v_b_667_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1___boxed(lean_object* v_as_675_, lean_object* v_i_676_, lean_object* v_stop_677_, lean_object* v_b_678_){
_start:
{
size_t v_i_boxed_679_; size_t v_stop_boxed_680_; lean_object* v_res_681_; 
v_i_boxed_679_ = lean_unbox_usize(v_i_676_);
lean_dec(v_i_676_);
v_stop_boxed_680_ = lean_unbox_usize(v_stop_677_);
lean_dec(v_stop_677_);
v_res_681_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1(v_as_675_, v_i_boxed_679_, v_stop_boxed_680_, v_b_678_);
lean_dec_ref(v_as_675_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_682_, lean_object* v_x_683_, lean_object* v_x_684_, lean_object* v_x_685_){
_start:
{
lean_object* v_ks_686_; lean_object* v_vs_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_711_; 
v_ks_686_ = lean_ctor_get(v_x_682_, 0);
v_vs_687_ = lean_ctor_get(v_x_682_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_x_682_);
if (v_isSharedCheck_711_ == 0)
{
v___x_689_ = v_x_682_;
v_isShared_690_ = v_isSharedCheck_711_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_vs_687_);
lean_inc(v_ks_686_);
lean_dec(v_x_682_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_711_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; uint8_t v___x_692_; 
v___x_691_ = lean_array_get_size(v_ks_686_);
v___x_692_ = lean_nat_dec_lt(v_x_683_, v___x_691_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_696_; 
lean_dec(v_x_683_);
v___x_693_ = lean_array_push(v_ks_686_, v_x_684_);
v___x_694_ = lean_array_push(v_vs_687_, v_x_685_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 1, v___x_694_);
lean_ctor_set(v___x_689_, 0, v___x_693_);
v___x_696_ = v___x_689_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v___x_693_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v___x_694_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
else
{
lean_object* v_k_x27_698_; uint8_t v___x_699_; 
v_k_x27_698_ = lean_array_fget_borrowed(v_ks_686_, v_x_683_);
v___x_699_ = lean_string_dec_eq(v_x_684_, v_k_x27_698_);
if (v___x_699_ == 0)
{
lean_object* v___x_701_; 
if (v_isShared_690_ == 0)
{
v___x_701_ = v___x_689_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_ks_686_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v_vs_687_);
v___x_701_ = v_reuseFailAlloc_705_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
lean_object* v___x_702_; lean_object* v___x_703_; 
v___x_702_ = lean_unsigned_to_nat(1u);
v___x_703_ = lean_nat_add(v_x_683_, v___x_702_);
lean_dec(v_x_683_);
v_x_682_ = v___x_701_;
v_x_683_ = v___x_703_;
goto _start;
}
}
else
{
lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_706_ = lean_array_fset(v_ks_686_, v_x_683_, v_x_684_);
v___x_707_ = lean_array_fset(v_vs_687_, v_x_683_, v_x_685_);
lean_dec(v_x_683_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 1, v___x_707_);
lean_ctor_set(v___x_689_, 0, v___x_706_);
v___x_709_ = v___x_689_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_706_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_707_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1___redArg(lean_object* v_n_712_, lean_object* v_k_713_, lean_object* v_v_714_){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_715_ = lean_unsigned_to_nat(0u);
v___x_716_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3___redArg(v_n_712_, v___x_715_, v_k_713_, v_v_714_);
return v___x_716_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(lean_object* v_x_718_, size_t v_x_719_, size_t v_x_720_, lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
if (lean_obj_tag(v_x_718_) == 0)
{
lean_object* v_es_723_; size_t v___x_724_; size_t v___x_725_; lean_object* v_j_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
v_es_723_ = lean_ctor_get(v_x_718_, 0);
v___x_724_ = ((size_t)31ULL);
v___x_725_ = lean_usize_land(v_x_719_, v___x_724_);
v_j_726_ = lean_usize_to_nat(v___x_725_);
v___x_727_ = lean_array_get_size(v_es_723_);
v___x_728_ = lean_nat_dec_lt(v_j_726_, v___x_727_);
if (v___x_728_ == 0)
{
lean_dec(v_j_726_);
lean_dec(v_x_722_);
lean_dec_ref(v_x_721_);
return v_x_718_;
}
else
{
lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_767_; 
lean_inc_ref(v_es_723_);
v_isSharedCheck_767_ = !lean_is_exclusive(v_x_718_);
if (v_isSharedCheck_767_ == 0)
{
lean_object* v_unused_768_; 
v_unused_768_ = lean_ctor_get(v_x_718_, 0);
lean_dec(v_unused_768_);
v___x_730_ = v_x_718_;
v_isShared_731_ = v_isSharedCheck_767_;
goto v_resetjp_729_;
}
else
{
lean_dec(v_x_718_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_767_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
lean_object* v_v_732_; lean_object* v___x_733_; lean_object* v_xs_x27_734_; lean_object* v___y_736_; 
v_v_732_ = lean_array_fget(v_es_723_, v_j_726_);
v___x_733_ = lean_box(0);
v_xs_x27_734_ = lean_array_fset(v_es_723_, v_j_726_, v___x_733_);
switch(lean_obj_tag(v_v_732_))
{
case 0:
{
lean_object* v_key_741_; lean_object* v_val_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_752_; 
v_key_741_ = lean_ctor_get(v_v_732_, 0);
v_val_742_ = lean_ctor_get(v_v_732_, 1);
v_isSharedCheck_752_ = !lean_is_exclusive(v_v_732_);
if (v_isSharedCheck_752_ == 0)
{
v___x_744_ = v_v_732_;
v_isShared_745_ = v_isSharedCheck_752_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_val_742_);
lean_inc(v_key_741_);
lean_dec(v_v_732_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_752_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
uint8_t v___x_746_; 
v___x_746_ = lean_string_dec_eq(v_x_721_, v_key_741_);
if (v___x_746_ == 0)
{
lean_object* v___x_747_; lean_object* v___x_748_; 
lean_del_object(v___x_744_);
v___x_747_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_741_, v_val_742_, v_x_721_, v_x_722_);
v___x_748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_748_, 0, v___x_747_);
v___y_736_ = v___x_748_;
goto v___jp_735_;
}
else
{
lean_object* v___x_750_; 
lean_dec(v_val_742_);
lean_dec(v_key_741_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 1, v_x_722_);
lean_ctor_set(v___x_744_, 0, v_x_721_);
v___x_750_ = v___x_744_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v_x_721_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v_x_722_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
v___y_736_ = v___x_750_;
goto v___jp_735_;
}
}
}
}
case 1:
{
lean_object* v_node_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_765_; 
v_node_753_ = lean_ctor_get(v_v_732_, 0);
v_isSharedCheck_765_ = !lean_is_exclusive(v_v_732_);
if (v_isSharedCheck_765_ == 0)
{
v___x_755_ = v_v_732_;
v_isShared_756_ = v_isSharedCheck_765_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_node_753_);
lean_dec(v_v_732_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_765_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
size_t v___x_757_; size_t v___x_758_; size_t v___x_759_; size_t v___x_760_; lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_757_ = ((size_t)5ULL);
v___x_758_ = lean_usize_shift_right(v_x_719_, v___x_757_);
v___x_759_ = ((size_t)1ULL);
v___x_760_ = lean_usize_add(v_x_720_, v___x_759_);
v___x_761_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(v_node_753_, v___x_758_, v___x_760_, v_x_721_, v_x_722_);
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 0, v___x_761_);
v___x_763_ = v___x_755_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v___x_761_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
v___y_736_ = v___x_763_;
goto v___jp_735_;
}
}
}
default: 
{
lean_object* v___x_766_; 
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v_x_721_);
lean_ctor_set(v___x_766_, 1, v_x_722_);
v___y_736_ = v___x_766_;
goto v___jp_735_;
}
}
v___jp_735_:
{
lean_object* v___x_737_; lean_object* v___x_739_; 
v___x_737_ = lean_array_fset(v_xs_x27_734_, v_j_726_, v___y_736_);
lean_dec(v_j_726_);
if (v_isShared_731_ == 0)
{
lean_ctor_set(v___x_730_, 0, v___x_737_);
v___x_739_ = v___x_730_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v___x_737_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
}
}
else
{
lean_object* v_ks_769_; lean_object* v_vs_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_788_; 
v_ks_769_ = lean_ctor_get(v_x_718_, 0);
v_vs_770_ = lean_ctor_get(v_x_718_, 1);
v_isSharedCheck_788_ = !lean_is_exclusive(v_x_718_);
if (v_isSharedCheck_788_ == 0)
{
v___x_772_ = v_x_718_;
v_isShared_773_ = v_isSharedCheck_788_;
goto v_resetjp_771_;
}
else
{
lean_inc(v_vs_770_);
lean_inc(v_ks_769_);
lean_dec(v_x_718_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_788_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
lean_object* v___x_775_; 
if (v_isShared_773_ == 0)
{
v___x_775_ = v___x_772_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v_ks_769_);
lean_ctor_set(v_reuseFailAlloc_787_, 1, v_vs_770_);
v___x_775_ = v_reuseFailAlloc_787_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v_newNode_776_; size_t v___x_777_; uint8_t v___x_778_; 
v_newNode_776_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1___redArg(v___x_775_, v_x_721_, v_x_722_);
v___x_777_ = ((size_t)7ULL);
v___x_778_ = lean_usize_dec_le(v___x_777_, v_x_720_);
if (v___x_778_ == 0)
{
lean_object* v___x_779_; lean_object* v___x_780_; uint8_t v___x_781_; 
v___x_779_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_776_);
v___x_780_ = lean_unsigned_to_nat(4u);
v___x_781_ = lean_nat_dec_lt(v___x_779_, v___x_780_);
lean_dec(v___x_779_);
if (v___x_781_ == 0)
{
lean_object* v_ks_782_; lean_object* v_vs_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; 
v_ks_782_ = lean_ctor_get(v_newNode_776_, 0);
lean_inc_ref(v_ks_782_);
v_vs_783_ = lean_ctor_get(v_newNode_776_, 1);
lean_inc_ref(v_vs_783_);
lean_dec_ref(v_newNode_776_);
v___x_784_ = lean_unsigned_to_nat(0u);
v___x_785_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___closed__0);
v___x_786_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg(v_x_720_, v_ks_782_, v_vs_783_, v___x_784_, v___x_785_);
lean_dec_ref(v_vs_783_);
lean_dec_ref(v_ks_782_);
return v___x_786_;
}
else
{
return v_newNode_776_;
}
}
else
{
return v_newNode_776_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg(size_t v_depth_789_, lean_object* v_keys_790_, lean_object* v_vals_791_, lean_object* v_i_792_, lean_object* v_entries_793_){
_start:
{
lean_object* v___x_794_; uint8_t v___x_795_; 
v___x_794_ = lean_array_get_size(v_keys_790_);
v___x_795_ = lean_nat_dec_lt(v_i_792_, v___x_794_);
if (v___x_795_ == 0)
{
lean_dec(v_i_792_);
return v_entries_793_;
}
else
{
lean_object* v_k_796_; lean_object* v_v_797_; uint64_t v___x_798_; size_t v_h_799_; size_t v___x_800_; lean_object* v___x_801_; size_t v___x_802_; size_t v___x_803_; size_t v___x_804_; size_t v_h_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v_k_796_ = lean_array_fget_borrowed(v_keys_790_, v_i_792_);
v_v_797_ = lean_array_fget_borrowed(v_vals_791_, v_i_792_);
v___x_798_ = lean_string_hash(v_k_796_);
v_h_799_ = lean_uint64_to_usize(v___x_798_);
v___x_800_ = ((size_t)5ULL);
v___x_801_ = lean_unsigned_to_nat(1u);
v___x_802_ = ((size_t)1ULL);
v___x_803_ = lean_usize_sub(v_depth_789_, v___x_802_);
v___x_804_ = lean_usize_mul(v___x_800_, v___x_803_);
v_h_805_ = lean_usize_shift_right(v_h_799_, v___x_804_);
v___x_806_ = lean_nat_add(v_i_792_, v___x_801_);
lean_dec(v_i_792_);
lean_inc(v_v_797_);
lean_inc(v_k_796_);
v___x_807_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(v_entries_793_, v_h_805_, v_depth_789_, v_k_796_, v_v_797_);
v_i_792_ = v___x_806_;
v_entries_793_ = v___x_807_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_809_, lean_object* v_keys_810_, lean_object* v_vals_811_, lean_object* v_i_812_, lean_object* v_entries_813_){
_start:
{
size_t v_depth_boxed_814_; lean_object* v_res_815_; 
v_depth_boxed_814_ = lean_unbox_usize(v_depth_809_);
lean_dec(v_depth_809_);
v_res_815_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg(v_depth_boxed_814_, v_keys_810_, v_vals_811_, v_i_812_, v_entries_813_);
lean_dec_ref(v_vals_811_);
lean_dec_ref(v_keys_810_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg___boxed(lean_object* v_x_816_, lean_object* v_x_817_, lean_object* v_x_818_, lean_object* v_x_819_, lean_object* v_x_820_){
_start:
{
size_t v_x_2296__boxed_821_; size_t v_x_2297__boxed_822_; lean_object* v_res_823_; 
v_x_2296__boxed_821_ = lean_unbox_usize(v_x_817_);
lean_dec(v_x_817_);
v_x_2297__boxed_822_ = lean_unbox_usize(v_x_818_);
lean_dec(v_x_818_);
v_res_823_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(v_x_816_, v_x_2296__boxed_821_, v_x_2297__boxed_822_, v_x_819_, v_x_820_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0___redArg(lean_object* v_x_824_, lean_object* v_x_825_, lean_object* v_x_826_){
_start:
{
uint64_t v___x_827_; size_t v___x_828_; size_t v___x_829_; lean_object* v___x_830_; 
v___x_827_ = lean_string_hash(v_x_825_);
v___x_828_ = lean_uint64_to_usize(v___x_827_);
v___x_829_ = ((size_t)1ULL);
v___x_830_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(v_x_824_, v___x_828_, v___x_829_, v_x_825_, v_x_826_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean(lean_object* v_memo_836_, lean_object* v_spec_837_, uint8_t v_plant_838_){
_start:
{
lean_object* v___y_841_; lean_object* v___y_842_; lean_object* v___y_843_; lean_object* v_val_844_; lean_object* v_natives_892_; lean_object* v___f_893_; lean_object* v___x_894_; lean_object* v___y_896_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; uint8_t v___x_922_; 
v_natives_892_ = lean_ctor_get(v_spec_837_, 11);
v___f_893_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__0));
v___x_894_ = lean_box(0);
v___x_919_ = lean_unsigned_to_nat(0u);
v___x_920_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__2));
v___x_921_ = lean_array_get_size(v_natives_892_);
v___x_922_ = lean_nat_dec_lt(v___x_919_, v___x_921_);
if (v___x_922_ == 0)
{
v___y_896_ = v___x_920_;
goto v___jp_895_;
}
else
{
size_t v___x_923_; size_t v___x_924_; lean_object* v___x_925_; 
v___x_923_ = ((size_t)0ULL);
v___x_924_ = lean_usize_of_nat(v___x_921_);
v___x_925_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__1(v_natives_892_, v___x_923_, v___x_924_, v___x_920_);
v___y_896_ = v___x_925_;
goto v___jp_895_;
}
v___jp_840_:
{
lean_object* v___x_845_; 
lean_inc_ref(v_memo_836_);
v___x_845_ = l_Lake_Usage_Memo_loadContrib(v_memo_836_, v___y_841_);
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v_a_846_; lean_object* v___x_848_; uint8_t v_isShared_849_; uint8_t v_isSharedCheck_883_; 
v_a_846_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_883_ == 0)
{
v___x_848_ = v___x_845_;
v_isShared_849_ = v_isSharedCheck_883_;
goto v_resetjp_847_;
}
else
{
lean_inc(v_a_846_);
lean_dec(v___x_845_);
v___x_848_ = lean_box(0);
v_isShared_849_ = v_isSharedCheck_883_;
goto v_resetjp_847_;
}
v_resetjp_847_:
{
if (lean_obj_tag(v_a_846_) == 0)
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_860_; 
lean_dec_ref(v_val_844_);
lean_dec(v___y_843_);
lean_dec_ref(v___y_842_);
lean_dec_ref(v_memo_836_);
v_a_850_ = lean_ctor_get(v_a_846_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v_a_846_);
if (v_isSharedCheck_860_ == 0)
{
v___x_852_ = v_a_846_;
v_isShared_853_ = v_isSharedCheck_860_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v_a_846_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_860_;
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
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_859_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
lean_object* v___x_857_; 
if (v_isShared_849_ == 0)
{
lean_ctor_set(v___x_848_, 0, v___x_855_);
v___x_857_ = v___x_848_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v___x_855_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
}
else
{
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_882_; 
v_a_861_ = lean_ctor_get(v_a_846_, 0);
v_isSharedCheck_882_ = !lean_is_exclusive(v_a_846_);
if (v_isSharedCheck_882_ == 0)
{
v___x_863_ = v_a_846_;
v_isShared_864_ = v_isSharedCheck_882_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v_a_846_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_882_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v_heads_865_; lean_object* v_cleanNatives_866_; lean_object* v___x_867_; lean_object* v_head_868_; lean_object* v_sha256_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_877_; 
v_heads_865_ = lean_ctor_get(v_memo_836_, 1);
lean_inc(v_heads_865_);
v_cleanNatives_866_ = lean_ctor_get(v_memo_836_, 30);
lean_inc(v_cleanNatives_866_);
lean_dec_ref(v_memo_836_);
v___x_867_ = lean_st_ref_take(v_heads_865_);
v_head_868_ = lean_ctor_get(v_a_861_, 0);
lean_inc_ref(v_head_868_);
v_sha256_869_ = lean_ctor_get(v_a_861_, 1);
lean_inc_ref(v_sha256_869_);
lean_dec(v_a_861_);
v___x_870_ = lean_apply_1(v_val_844_, v_head_868_);
v___x_871_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0___redArg(v___x_867_, v_sha256_869_, v___x_870_);
v___x_872_ = lean_st_ref_put(v_heads_865_, v___x_871_);
lean_dec(v_heads_865_);
v___x_873_ = lean_st_ref_take(v_cleanNatives_866_);
v___x_874_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0___redArg(v___x_873_, v___y_842_, v___y_843_);
v___x_875_ = lean_st_ref_put(v_cleanNatives_866_, v___x_874_);
lean_dec(v_cleanNatives_866_);
if (v_isShared_864_ == 0)
{
lean_ctor_set(v___x_863_, 0, v___x_875_);
v___x_877_ = v___x_863_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___x_875_);
v___x_877_ = v_reuseFailAlloc_881_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
lean_object* v___x_879_; 
if (v_isShared_849_ == 0)
{
lean_ctor_set(v___x_848_, 0, v___x_877_);
v___x_879_ = v___x_848_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v___x_877_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
}
}
}
else
{
lean_object* v_a_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_891_; 
lean_dec_ref(v_val_844_);
lean_dec(v___y_843_);
lean_dec_ref(v___y_842_);
lean_dec_ref(v_memo_836_);
v_a_884_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_891_ == 0)
{
v___x_886_ = v___x_845_;
v_isShared_887_ = v_isSharedCheck_891_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_a_884_);
lean_dec(v___x_845_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_891_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
lean_object* v___x_889_; 
if (v_isShared_887_ == 0)
{
v___x_889_ = v___x_886_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v_a_884_);
v___x_889_ = v_reuseFailAlloc_890_;
goto v_reusejp_888_;
}
v_reusejp_888_:
{
return v___x_889_;
}
}
}
}
v___jp_895_:
{
lean_object* v___x_897_; lean_object* v___x_898_; uint8_t v___x_899_; 
v___x_897_ = lean_unsigned_to_nat(0u);
v___x_898_ = lean_array_get_size(v___y_896_);
v___x_899_ = lean_nat_dec_lt(v___x_897_, v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_dec_ref(v___y_896_);
lean_dec_ref(v_memo_836_);
v___x_900_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1));
v___x_901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_901_, 0, v___x_900_);
return v___x_901_;
}
else
{
lean_object* v___x_902_; lean_object* v_snd_903_; 
v___x_902_ = lean_array_fget(v___y_896_, v___x_897_);
lean_dec_ref(v___y_896_);
v_snd_903_ = lean_ctor_get(v___x_902_, 1);
lean_inc(v_snd_903_);
switch(v_plant_838_)
{
case 13:
{
lean_object* v_fst_904_; lean_object* v_fst_905_; lean_object* v_snd_906_; 
v_fst_904_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_fst_904_);
lean_dec(v___x_902_);
v_fst_905_ = lean_ctor_get(v_snd_903_, 0);
lean_inc(v_fst_905_);
v_snd_906_ = lean_ctor_get(v_snd_903_, 1);
lean_inc(v_snd_906_);
lean_dec(v_snd_903_);
v___y_841_ = v_fst_905_;
v___y_842_ = v_snd_906_;
v___y_843_ = v_fst_904_;
v_val_844_ = v___f_893_;
goto v___jp_840_;
}
case 14:
{
lean_object* v_fst_907_; lean_object* v_fst_908_; lean_object* v_snd_909_; lean_object* v___x_910_; lean_object* v___f_911_; 
v_fst_907_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_fst_907_);
lean_dec(v___x_902_);
v_fst_908_ = lean_ctor_get(v_snd_903_, 0);
lean_inc(v_fst_908_);
v_snd_909_ = lean_ctor_get(v_snd_903_, 1);
lean_inc(v_snd_909_);
lean_dec(v_snd_903_);
v___x_910_ = lean_box(v___x_899_);
v___f_911_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__1___boxed), 2, 1);
lean_closure_set(v___f_911_, 0, v___x_910_);
v___y_841_ = v_fst_908_;
v___y_842_ = v_snd_909_;
v___y_843_ = v_fst_907_;
v_val_844_ = v___f_911_;
goto v___jp_840_;
}
case 15:
{
lean_object* v_fst_912_; lean_object* v_fst_913_; lean_object* v_snd_914_; lean_object* v___x_915_; lean_object* v___f_916_; 
v_fst_912_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_fst_912_);
lean_dec(v___x_902_);
v_fst_913_ = lean_ctor_get(v_snd_903_, 0);
lean_inc(v_fst_913_);
v_snd_914_ = lean_ctor_get(v_snd_903_, 1);
lean_inc(v_snd_914_);
lean_dec(v_snd_903_);
v___x_915_ = lean_box(v___x_899_);
v___f_916_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___lam__2___boxed), 4, 3);
lean_closure_set(v___f_916_, 0, v___x_894_);
lean_closure_set(v___f_916_, 1, v___x_897_);
lean_closure_set(v___f_916_, 2, v___x_915_);
v___y_841_ = v_fst_913_;
v___y_842_ = v_snd_914_;
v___y_843_ = v_fst_912_;
v_val_844_ = v___f_916_;
goto v___jp_840_;
}
default: 
{
lean_object* v___x_917_; lean_object* v___x_918_; 
lean_dec(v_snd_903_);
lean_dec(v___x_902_);
lean_dec_ref(v_memo_836_);
v___x_917_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1));
v___x_918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_918_, 0, v___x_917_);
return v___x_918_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___boxed(lean_object* v_memo_926_, lean_object* v_spec_927_, lean_object* v_plant_928_, lean_object* v_a_929_){
_start:
{
uint8_t v_plant_boxed_930_; lean_object* v_res_931_; 
v_plant_boxed_930_ = lean_unbox(v_plant_928_);
v_res_931_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean(v_memo_926_, v_spec_927_, v_plant_boxed_930_);
lean_dec_ref(v_spec_927_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0(lean_object* v_00_u03b2_932_, lean_object* v_x_933_, lean_object* v_x_934_, lean_object* v_x_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0___redArg(v_x_933_, v_x_934_, v_x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0(lean_object* v_00_u03b2_937_, lean_object* v_x_938_, size_t v_x_939_, size_t v_x_940_, lean_object* v_x_941_, lean_object* v_x_942_){
_start:
{
lean_object* v___x_943_; 
v___x_943_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___redArg(v_x_938_, v_x_939_, v_x_940_, v_x_941_, v_x_942_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0___boxed(lean_object* v_00_u03b2_944_, lean_object* v_x_945_, lean_object* v_x_946_, lean_object* v_x_947_, lean_object* v_x_948_, lean_object* v_x_949_){
_start:
{
size_t v_x_2652__boxed_950_; size_t v_x_2653__boxed_951_; lean_object* v_res_952_; 
v_x_2652__boxed_950_ = lean_unbox_usize(v_x_946_);
lean_dec(v_x_946_);
v_x_2653__boxed_951_ = lean_unbox_usize(v_x_947_);
lean_dec(v_x_947_);
v_res_952_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0(v_00_u03b2_944_, v_x_945_, v_x_2652__boxed_950_, v_x_2653__boxed_951_, v_x_948_, v_x_949_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_953_, lean_object* v_n_954_, lean_object* v_k_955_, lean_object* v_v_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1___redArg(v_n_954_, v_k_955_, v_v_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_958_, size_t v_depth_959_, lean_object* v_keys_960_, lean_object* v_vals_961_, lean_object* v_heq_962_, lean_object* v_i_963_, lean_object* v_entries_964_){
_start:
{
lean_object* v___x_965_; 
v___x_965_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___redArg(v_depth_959_, v_keys_960_, v_vals_961_, v_i_963_, v_entries_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_966_, lean_object* v_depth_967_, lean_object* v_keys_968_, lean_object* v_vals_969_, lean_object* v_heq_970_, lean_object* v_i_971_, lean_object* v_entries_972_){
_start:
{
size_t v_depth_boxed_973_; lean_object* v_res_974_; 
v_depth_boxed_973_ = lean_unbox_usize(v_depth_967_);
lean_dec(v_depth_967_);
v_res_974_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__2(v_00_u03b2_966_, v_depth_boxed_973_, v_keys_968_, v_vals_969_, v_heq_970_, v_i_971_, v_entries_972_);
lean_dec_ref(v_vals_969_);
lean_dec_ref(v_keys_968_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_975_, lean_object* v_x_976_, lean_object* v_x_977_, lean_object* v_x_978_, lean_object* v_x_979_){
_start:
{
lean_object* v___x_980_; 
v___x_980_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean_spec__0_spec__0_spec__1_spec__3___redArg(v_x_976_, v_x_977_, v_x_978_, v_x_979_);
return v___x_980_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1(lean_object* v_x_981_, lean_object* v_x_982_){
_start:
{
if (lean_obj_tag(v_x_981_) == 0)
{
if (lean_obj_tag(v_x_982_) == 0)
{
uint8_t v___x_983_; 
v___x_983_ = 1;
return v___x_983_;
}
else
{
uint8_t v___x_984_; 
v___x_984_ = 0;
return v___x_984_;
}
}
else
{
if (lean_obj_tag(v_x_982_) == 0)
{
uint8_t v___x_985_; 
v___x_985_ = 0;
return v___x_985_;
}
else
{
lean_object* v_val_986_; lean_object* v_val_987_; uint8_t v___x_988_; 
v_val_986_ = lean_ctor_get(v_x_981_, 0);
v_val_987_ = lean_ctor_get(v_x_982_, 0);
v___x_988_ = lean_name_eq(v_val_986_, v_val_987_);
return v___x_988_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1___boxed(lean_object* v_x_989_, lean_object* v_x_990_){
_start:
{
uint8_t v_res_991_; lean_object* v_r_992_; 
v_res_991_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1(v_x_989_, v_x_990_);
lean_dec(v_x_990_);
lean_dec(v_x_989_);
v_r_992_ = lean_box(v_res_991_);
return v_r_992_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6(lean_object* v_x_993_, lean_object* v_x_994_){
_start:
{
if (lean_obj_tag(v_x_993_) == 0)
{
if (lean_obj_tag(v_x_994_) == 0)
{
uint8_t v___x_995_; 
v___x_995_ = 1;
return v___x_995_;
}
else
{
uint8_t v___x_996_; 
v___x_996_ = 0;
return v___x_996_;
}
}
else
{
if (lean_obj_tag(v_x_994_) == 0)
{
uint8_t v___x_997_; 
v___x_997_ = 0;
return v___x_997_;
}
else
{
lean_object* v_val_998_; lean_object* v_val_999_; uint8_t v___x_1000_; 
v_val_998_ = lean_ctor_get(v_x_993_, 0);
v_val_999_ = lean_ctor_get(v_x_994_, 0);
v___x_1000_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_val_998_, v_val_999_);
return v___x_1000_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6___boxed(lean_object* v_x_1001_, lean_object* v_x_1002_){
_start:
{
uint8_t v_res_1003_; lean_object* v_r_1004_; 
v_res_1003_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6(v_x_1001_, v_x_1002_);
lean_dec(v_x_1002_);
lean_dec(v_x_1001_);
v_r_1004_ = lean_box(v_res_1003_);
return v_r_1004_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0(lean_object* v_x_1007_){
_start:
{
if (lean_obj_tag(v_x_1007_) == 0)
{
lean_object* v_a_1008_; lean_object* v_rule_1009_; lean_object* v_provider_x3f_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___y_1015_; 
v_a_1008_ = lean_ctor_get(v_x_1007_, 0);
lean_inc(v_a_1008_);
lean_dec_ref_known(v_x_1007_, 1);
v_rule_1009_ = lean_ctor_get(v_a_1008_, 0);
v_provider_x3f_1010_ = lean_ctor_get(v_a_1008_, 5);
v___x_1011_ = l_Lake_Usage_Rule_label(v_rule_1009_);
v___x_1012_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__0));
v___x_1013_ = lean_string_append(v___x_1011_, v___x_1012_);
if (lean_obj_tag(v_provider_x3f_1010_) == 0)
{
lean_object* v___x_1022_; 
v___x_1022_ = lean_box(0);
v___y_1015_ = v___x_1022_;
goto v___jp_1014_;
}
else
{
lean_object* v_val_1023_; 
v_val_1023_ = lean_ctor_get(v_provider_x3f_1010_, 0);
lean_inc(v_val_1023_);
v___y_1015_ = v_val_1023_;
goto v___jp_1014_;
}
v___jp_1014_:
{
uint8_t v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; 
v___x_1016_ = 1;
v___x_1017_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1015_, v___x_1016_);
v___x_1018_ = lean_string_append(v___x_1013_, v___x_1017_);
lean_dec_ref(v___x_1017_);
v___x_1019_ = lean_string_append(v___x_1018_, v___x_1012_);
v___x_1020_ = l_Lake_Usage_Reason_render(v_a_1008_);
lean_dec(v_a_1008_);
v___x_1021_ = lean_string_append(v___x_1019_, v___x_1020_);
lean_dec_ref(v___x_1020_);
return v___x_1021_;
}
}
else
{
lean_object* v___x_1024_; 
lean_dec_ref_known(v_x_1007_, 1);
v___x_1024_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__0___closed__1));
return v___x_1024_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1(lean_object* v_store_1027_, lean_object* v_spec_1028_, lean_object* v_what_1029_){
_start:
{
lean_object* v_memo_1031_; lean_object* v_compared_1032_; lean_object* v___x_1033_; lean_object* v___y_1035_; lean_object* v_fault_x3f_1038_; 
v_memo_1031_ = lean_ctor_get(v_store_1027_, 2);
v_compared_1032_ = lean_ctor_get(v_memo_1031_, 31);
v___x_1033_ = lean_st_ref_take(v_compared_1032_);
v_fault_x3f_1038_ = lean_ctor_get(v___x_1033_, 6);
if (lean_obj_tag(v_fault_x3f_1038_) == 0)
{
lean_object* v_checks_1039_; lean_object* v_tabled_1040_; lean_object* v_untold_1041_; lean_object* v_unsearched_1042_; lean_object* v_short_1043_; lean_object* v_natives_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1060_; 
v_checks_1039_ = lean_ctor_get(v___x_1033_, 0);
v_tabled_1040_ = lean_ctor_get(v___x_1033_, 1);
v_untold_1041_ = lean_ctor_get(v___x_1033_, 2);
v_unsearched_1042_ = lean_ctor_get(v___x_1033_, 3);
v_short_1043_ = lean_ctor_get(v___x_1033_, 4);
v_natives_1044_ = lean_ctor_get(v___x_1033_, 5);
v_isSharedCheck_1060_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1060_ == 0)
{
lean_object* v_unused_1061_; 
v_unused_1061_ = lean_ctor_get(v___x_1033_, 6);
lean_dec(v_unused_1061_);
v___x_1046_ = v___x_1033_;
v_isShared_1047_ = v_isSharedCheck_1060_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_natives_1044_);
lean_inc(v_short_1043_);
lean_inc(v_unsearched_1042_);
lean_inc(v_untold_1041_);
lean_inc(v_tabled_1040_);
lean_inc(v_checks_1039_);
lean_dec(v___x_1033_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1060_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v_module_1048_; lean_object* v___x_1049_; uint8_t v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1058_; 
v_module_1048_ = lean_ctor_get(v_spec_1028_, 0);
lean_inc(v_module_1048_);
lean_dec_ref(v_spec_1028_);
v___x_1049_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__0));
v___x_1050_ = 1;
v___x_1051_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1048_, v___x_1050_);
v___x_1052_ = lean_string_append(v___x_1049_, v___x_1051_);
lean_dec_ref(v___x_1051_);
v___x_1053_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__1));
v___x_1054_ = lean_string_append(v___x_1052_, v___x_1053_);
v___x_1055_ = lean_string_append(v___x_1054_, v_what_1029_);
v___x_1056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 6, v___x_1056_);
v___x_1058_ = v___x_1046_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v_checks_1039_);
lean_ctor_set(v_reuseFailAlloc_1059_, 1, v_tabled_1040_);
lean_ctor_set(v_reuseFailAlloc_1059_, 2, v_untold_1041_);
lean_ctor_set(v_reuseFailAlloc_1059_, 3, v_unsearched_1042_);
lean_ctor_set(v_reuseFailAlloc_1059_, 4, v_short_1043_);
lean_ctor_set(v_reuseFailAlloc_1059_, 5, v_natives_1044_);
lean_ctor_set(v_reuseFailAlloc_1059_, 6, v___x_1056_);
v___x_1058_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
v___y_1035_ = v___x_1058_;
goto v___jp_1034_;
}
}
}
else
{
lean_dec_ref(v_spec_1028_);
v___y_1035_ = v___x_1033_;
goto v___jp_1034_;
}
v___jp_1034_:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1036_ = lean_st_ref_put(v_compared_1032_, v___y_1035_);
v___x_1037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1036_);
return v___x_1037_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___boxed(lean_object* v_store_1062_, lean_object* v_spec_1063_, lean_object* v_what_1064_, lean_object* v___y_1065_){
_start:
{
lean_object* v_res_1066_; 
v_res_1066_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1(v_store_1062_, v_spec_1063_, v_what_1064_);
lean_dec_ref(v_what_1064_);
lean_dec_ref(v_store_1062_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(lean_object* v_text_1069_, lean_object* v_fault_1070_, lean_object* v_step_1071_, lean_object* v_every_1072_, lean_object* v_some_x27_1073_){
_start:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; uint8_t v___x_1077_; 
lean_inc_ref(v_text_1069_);
v___x_1075_ = lean_apply_1(v_text_1069_, v_every_1072_);
v___x_1076_ = lean_apply_1(v_text_1069_, v_some_x27_1073_);
v___x_1077_ = lean_string_dec_eq(v___x_1075_, v___x_1076_);
if (v___x_1077_ == 0)
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1078_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__0));
v___x_1079_ = lean_string_append(v_step_1071_, v___x_1078_);
v___x_1080_ = lean_string_append(v___x_1079_, v___x_1076_);
lean_dec_ref(v___x_1076_);
v___x_1081_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___closed__1));
v___x_1082_ = lean_string_append(v___x_1080_, v___x_1081_);
v___x_1083_ = lean_string_append(v___x_1082_, v___x_1075_);
lean_dec_ref(v___x_1075_);
v___x_1084_ = lean_apply_2(v_fault_1070_, v___x_1083_, lean_box(0));
return v___x_1084_;
}
else
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
lean_dec_ref(v___x_1076_);
lean_dec_ref(v___x_1075_);
lean_dec_ref(v_step_1071_);
lean_dec_ref(v_fault_1070_);
v___x_1085_ = lean_box(0);
v___x_1086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1085_);
return v___x_1086_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2___boxed(lean_object* v_text_1087_, lean_object* v_fault_1088_, lean_object* v_step_1089_, lean_object* v_every_1090_, lean_object* v_some_x27_1091_, lean_object* v___y_1092_){
_start:
{
lean_object* v_res_1093_; 
v_res_1093_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(v_text_1087_, v_fault_1088_, v_step_1089_, v_every_1090_, v_some_x27_1091_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__3(lean_object* v_x_1094_){
_start:
{
if (lean_obj_tag(v_x_1094_) == 0)
{
lean_object* v_a_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1102_; 
v_a_1095_ = lean_ctor_get(v_x_1094_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v_x_1094_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1097_ = v_x_1094_;
v_isShared_1098_ = v_isSharedCheck_1102_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_a_1095_);
lean_dec(v_x_1094_);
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
v_reuseFailAlloc_1101_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1112_; 
v_a_1103_ = lean_ctor_get(v_x_1094_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_x_1094_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1105_ = v_x_1094_;
v_isShared_1106_ = v_isSharedCheck_1112_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_a_1103_);
lean_dec(v_x_1094_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1112_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
if (lean_obj_tag(v_a_1103_) == 0)
{
lean_object* v___x_1107_; 
lean_del_object(v___x_1105_);
v___x_1107_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean___closed__1));
return v___x_1107_;
}
else
{
lean_object* v_val_1108_; lean_object* v___x_1110_; 
v_val_1108_ = lean_ctor_get(v_a_1103_, 0);
lean_inc(v_val_1108_);
lean_dec_ref_known(v_a_1103_, 1);
if (v_isShared_1106_ == 0)
{
lean_ctor_set_tag(v___x_1105_, 0);
lean_ctor_set(v___x_1105_, 0, v_val_1108_);
v___x_1110_ = v___x_1105_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_val_1108_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg(lean_object* v_keys_1113_, lean_object* v_vals_1114_, lean_object* v_i_1115_, lean_object* v_k_1116_){
_start:
{
lean_object* v___x_1117_; uint8_t v___x_1118_; 
v___x_1117_ = lean_array_get_size(v_keys_1113_);
v___x_1118_ = lean_nat_dec_lt(v_i_1115_, v___x_1117_);
if (v___x_1118_ == 0)
{
lean_object* v___x_1119_; 
lean_dec(v_i_1115_);
v___x_1119_ = lean_box(0);
return v___x_1119_;
}
else
{
lean_object* v_k_x27_1120_; uint8_t v___x_1121_; 
v_k_x27_1120_ = lean_array_fget_borrowed(v_keys_1113_, v_i_1115_);
v___x_1121_ = lean_string_dec_eq(v_k_1116_, v_k_x27_1120_);
if (v___x_1121_ == 0)
{
lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1122_ = lean_unsigned_to_nat(1u);
v___x_1123_ = lean_nat_add(v_i_1115_, v___x_1122_);
lean_dec(v_i_1115_);
v_i_1115_ = v___x_1123_;
goto _start;
}
else
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_array_fget_borrowed(v_vals_1114_, v_i_1115_);
lean_dec(v_i_1115_);
lean_inc(v___x_1125_);
v___x_1126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
return v___x_1126_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_keys_1127_, lean_object* v_vals_1128_, lean_object* v_i_1129_, lean_object* v_k_1130_){
_start:
{
lean_object* v_res_1131_; 
v_res_1131_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg(v_keys_1127_, v_vals_1128_, v_i_1129_, v_k_1130_);
lean_dec_ref(v_k_1130_);
lean_dec_ref(v_vals_1128_);
lean_dec_ref(v_keys_1127_);
return v_res_1131_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg(lean_object* v_x_1132_, size_t v_x_1133_, lean_object* v_x_1134_){
_start:
{
if (lean_obj_tag(v_x_1132_) == 0)
{
lean_object* v_es_1135_; lean_object* v___x_1136_; size_t v___x_1137_; size_t v___x_1138_; lean_object* v_j_1139_; lean_object* v___x_1140_; 
v_es_1135_ = lean_ctor_get(v_x_1132_, 0);
v___x_1136_ = lean_box(2);
v___x_1137_ = ((size_t)31ULL);
v___x_1138_ = lean_usize_land(v_x_1133_, v___x_1137_);
v_j_1139_ = lean_usize_to_nat(v___x_1138_);
v___x_1140_ = lean_array_get_borrowed(v___x_1136_, v_es_1135_, v_j_1139_);
lean_dec(v_j_1139_);
switch(lean_obj_tag(v___x_1140_))
{
case 0:
{
lean_object* v_key_1141_; lean_object* v_val_1142_; uint8_t v___x_1143_; 
v_key_1141_ = lean_ctor_get(v___x_1140_, 0);
v_val_1142_ = lean_ctor_get(v___x_1140_, 1);
v___x_1143_ = lean_string_dec_eq(v_x_1134_, v_key_1141_);
if (v___x_1143_ == 0)
{
lean_object* v___x_1144_; 
v___x_1144_ = lean_box(0);
return v___x_1144_;
}
else
{
lean_object* v___x_1145_; 
lean_inc(v_val_1142_);
v___x_1145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1145_, 0, v_val_1142_);
return v___x_1145_;
}
}
case 1:
{
lean_object* v_node_1146_; size_t v___x_1147_; size_t v___x_1148_; 
v_node_1146_ = lean_ctor_get(v___x_1140_, 0);
v___x_1147_ = ((size_t)5ULL);
v___x_1148_ = lean_usize_shift_right(v_x_1133_, v___x_1147_);
v_x_1132_ = v_node_1146_;
v_x_1133_ = v___x_1148_;
goto _start;
}
default: 
{
lean_object* v___x_1150_; 
v___x_1150_ = lean_box(0);
return v___x_1150_;
}
}
}
else
{
lean_object* v_ks_1151_; lean_object* v_vs_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v_ks_1151_ = lean_ctor_get(v_x_1132_, 0);
v_vs_1152_ = lean_ctor_get(v_x_1132_, 1);
v___x_1153_ = lean_unsigned_to_nat(0u);
v___x_1154_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg(v_ks_1151_, v_vs_1152_, v___x_1153_, v_x_1134_);
return v___x_1154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg___boxed(lean_object* v_x_1155_, lean_object* v_x_1156_, lean_object* v_x_1157_){
_start:
{
size_t v_x_9721__boxed_1158_; lean_object* v_res_1159_; 
v_x_9721__boxed_1158_ = lean_unbox_usize(v_x_1156_);
lean_dec(v_x_1156_);
v_res_1159_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg(v_x_1155_, v_x_9721__boxed_1158_, v_x_1157_);
lean_dec_ref(v_x_1157_);
lean_dec_ref(v_x_1155_);
return v_res_1159_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(lean_object* v_x_1160_, lean_object* v_x_1161_){
_start:
{
uint64_t v___x_1162_; size_t v___x_1163_; lean_object* v___x_1164_; 
v___x_1162_ = lean_string_hash(v_x_1161_);
v___x_1163_ = lean_uint64_to_usize(v___x_1162_);
v___x_1164_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg(v_x_1160_, v___x_1163_, v_x_1161_);
return v___x_1164_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg___boxed(lean_object* v_x_1165_, lean_object* v_x_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(v_x_1165_, v_x_1166_);
lean_dec_ref(v_x_1166_);
lean_dec_ref(v_x_1165_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(lean_object* v_store_1168_, lean_object* v_spec_1169_, uint8_t v___x_1170_, lean_object* v_what_1171_){
_start:
{
lean_object* v_memo_1173_; lean_object* v_compared_1174_; lean_object* v___x_1175_; lean_object* v___y_1177_; lean_object* v_fault_x3f_1180_; 
v_memo_1173_ = lean_ctor_get(v_store_1168_, 2);
v_compared_1174_ = lean_ctor_get(v_memo_1173_, 31);
v___x_1175_ = lean_st_ref_take(v_compared_1174_);
v_fault_x3f_1180_ = lean_ctor_get(v___x_1175_, 6);
if (lean_obj_tag(v_fault_x3f_1180_) == 0)
{
lean_object* v_checks_1181_; lean_object* v_tabled_1182_; lean_object* v_untold_1183_; lean_object* v_unsearched_1184_; lean_object* v_short_1185_; lean_object* v_natives_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1201_; 
v_checks_1181_ = lean_ctor_get(v___x_1175_, 0);
v_tabled_1182_ = lean_ctor_get(v___x_1175_, 1);
v_untold_1183_ = lean_ctor_get(v___x_1175_, 2);
v_unsearched_1184_ = lean_ctor_get(v___x_1175_, 3);
v_short_1185_ = lean_ctor_get(v___x_1175_, 4);
v_natives_1186_ = lean_ctor_get(v___x_1175_, 5);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1175_);
if (v_isSharedCheck_1201_ == 0)
{
lean_object* v_unused_1202_; 
v_unused_1202_ = lean_ctor_get(v___x_1175_, 6);
lean_dec(v_unused_1202_);
v___x_1188_ = v___x_1175_;
v_isShared_1189_ = v_isSharedCheck_1201_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_natives_1186_);
lean_inc(v_short_1185_);
lean_inc(v_unsearched_1184_);
lean_inc(v_untold_1183_);
lean_inc(v_tabled_1182_);
lean_inc(v_checks_1181_);
lean_dec(v___x_1175_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1201_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v_module_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1199_; 
v_module_1190_ = lean_ctor_get(v_spec_1169_, 0);
lean_inc(v_module_1190_);
lean_dec_ref(v_spec_1169_);
v___x_1191_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__0));
v___x_1192_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1190_, v___x_1170_);
v___x_1193_ = lean_string_append(v___x_1191_, v___x_1192_);
lean_dec_ref(v___x_1192_);
v___x_1194_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___closed__1));
v___x_1195_ = lean_string_append(v___x_1193_, v___x_1194_);
v___x_1196_ = lean_string_append(v___x_1195_, v_what_1171_);
v___x_1197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
if (v_isShared_1189_ == 0)
{
lean_ctor_set(v___x_1188_, 6, v___x_1197_);
v___x_1199_ = v___x_1188_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_checks_1181_);
lean_ctor_set(v_reuseFailAlloc_1200_, 1, v_tabled_1182_);
lean_ctor_set(v_reuseFailAlloc_1200_, 2, v_untold_1183_);
lean_ctor_set(v_reuseFailAlloc_1200_, 3, v_unsearched_1184_);
lean_ctor_set(v_reuseFailAlloc_1200_, 4, v_short_1185_);
lean_ctor_set(v_reuseFailAlloc_1200_, 5, v_natives_1186_);
lean_ctor_set(v_reuseFailAlloc_1200_, 6, v___x_1197_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
v___y_1177_ = v___x_1199_;
goto v___jp_1176_;
}
}
}
else
{
lean_dec_ref(v_spec_1169_);
v___y_1177_ = v___x_1175_;
goto v___jp_1176_;
}
v___jp_1176_:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_st_ref_put(v_compared_1174_, v___y_1177_);
v___x_1179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
return v___x_1179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0___boxed(lean_object* v_store_1203_, lean_object* v_spec_1204_, lean_object* v___x_1205_, lean_object* v_what_1206_, lean_object* v___y_1207_){
_start:
{
uint8_t v___x_9781__boxed_1208_; lean_object* v_res_1209_; 
v___x_9781__boxed_1208_ = lean_unbox(v___x_1205_);
v_res_1209_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1203_, v_spec_1204_, v___x_9781__boxed_1208_, v_what_1206_);
lean_dec_ref(v_what_1206_);
lean_dec_ref(v_store_1203_);
return v_res_1209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2(lean_object* v_as_1213_, size_t v_sz_1214_, size_t v_i_1215_, lean_object* v_b_1216_){
_start:
{
uint8_t v___x_1217_; 
v___x_1217_ = lean_usize_dec_lt(v_i_1215_, v_sz_1214_);
if (v___x_1217_ == 0)
{
lean_inc_ref(v_b_1216_);
return v_b_1216_;
}
else
{
lean_object* v_a_1218_; uint8_t v_importAll_1219_; lean_object* v___x_1220_; 
v_a_1218_ = lean_array_uget_borrowed(v_as_1213_, v_i_1215_);
v_importAll_1219_ = lean_ctor_get_uint8(v_a_1218_, sizeof(void*)*1);
v___x_1220_ = lean_box(0);
if (v_importAll_1219_ == 0)
{
lean_object* v___x_1221_; size_t v___x_1222_; size_t v___x_1223_; 
v___x_1221_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0));
v___x_1222_ = ((size_t)1ULL);
v___x_1223_ = lean_usize_add(v_i_1215_, v___x_1222_);
v_i_1215_ = v___x_1223_;
v_b_1216_ = v___x_1221_;
goto _start;
}
else
{
lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
lean_inc(v_a_1218_);
v___x_1225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1225_, 0, v_a_1218_);
v___x_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
v___x_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
lean_ctor_set(v___x_1227_, 1, v___x_1220_);
return v___x_1227_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___boxed(lean_object* v_as_1228_, lean_object* v_sz_1229_, lean_object* v_i_1230_, lean_object* v_b_1231_){
_start:
{
size_t v_sz_boxed_1232_; size_t v_i_boxed_1233_; lean_object* v_res_1234_; 
v_sz_boxed_1232_ = lean_unbox_usize(v_sz_1229_);
lean_dec(v_sz_1229_);
v_i_boxed_1233_ = lean_unbox_usize(v_i_1230_);
lean_dec(v_i_1230_);
v_res_1234_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2(v_as_1228_, v_sz_boxed_1232_, v_i_boxed_1233_, v_b_1231_);
lean_dec_ref(v_b_1231_);
lean_dec_ref(v_as_1228_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4(lean_object* v_val_1246_, lean_object* v___x_1247_, lean_object* v_store_1248_, lean_object* v_spec_1249_, lean_object* v_as_1250_, size_t v_sz_1251_, size_t v_i_1252_, lean_object* v_b_1253_){
_start:
{
lean_object* v_a_1256_; uint8_t v___x_1260_; 
v___x_1260_ = lean_usize_dec_lt(v_i_1252_, v_sz_1251_);
if (v___x_1260_ == 0)
{
lean_object* v___x_1261_; 
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v___x_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1261_, 0, v_b_1253_);
return v___x_1261_;
}
else
{
lean_object* v_a_1262_; lean_object* v_snd_1263_; lean_object* v_fst_1264_; lean_object* v_fst_1265_; lean_object* v_snd_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; uint8_t v___x_1269_; 
v_a_1262_ = lean_array_uget_borrowed(v_as_1250_, v_i_1252_);
v_snd_1263_ = lean_ctor_get(v_a_1262_, 1);
v_fst_1264_ = lean_ctor_get(v_a_1262_, 0);
v_fst_1265_ = lean_ctor_get(v_snd_1263_, 0);
v_snd_1266_ = lean_ctor_get(v_snd_1263_, 1);
v___x_1267_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(v_val_1246_, v_snd_1266_);
lean_inc(v_fst_1264_);
v___x_1268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1268_, 0, v_fst_1264_);
v___x_1269_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1(v___x_1267_, v___x_1268_);
lean_dec_ref_known(v___x_1268_, 1);
lean_dec(v___x_1267_);
if (v___x_1269_ == 0)
{
v_a_1256_ = v_b_1253_;
goto v___jp_1255_;
}
else
{
lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v_imports_1273_; lean_object* v_imports_1299_; uint8_t v_sealedRead_1300_; lean_object* v_imports_1316_; uint8_t v_sealedRead_1317_; uint8_t v_complete_1318_; lean_object* v___x_1333_; 
v___x_1270_ = lean_unsigned_to_nat(1u);
v___x_1271_ = lean_nat_add(v_b_1253_, v___x_1270_);
lean_dec(v_b_1253_);
lean_inc(v_fst_1265_);
lean_inc_ref(v___x_1247_);
v___x_1333_ = l_Lake_Usage_Memo_loadContrib(v___x_1247_, v_fst_1265_);
if (lean_obj_tag(v___x_1333_) == 0)
{
lean_object* v_a_1334_; 
v_a_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_a_1334_);
lean_dec_ref_known(v___x_1333_, 1);
if (lean_obj_tag(v_a_1334_) == 0)
{
lean_object* v_a_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
v_a_1335_ = lean_ctor_get(v_a_1334_, 0);
lean_inc(v_a_1335_);
lean_dec_ref_known(v_a_1334_, 1);
v___x_1336_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1264_);
v___x_1337_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v___x_1269_);
v___x_1338_ = lean_string_append(v___x_1336_, v___x_1337_);
lean_dec_ref(v___x_1337_);
v___x_1339_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__6));
v___x_1340_ = lean_string_append(v___x_1338_, v___x_1339_);
v___x_1341_ = l_Lake_Usage_Reason_render(v_a_1335_);
lean_dec(v_a_1335_);
v___x_1342_ = lean_string_append(v___x_1340_, v___x_1341_);
lean_dec_ref(v___x_1341_);
lean_inc_ref(v_spec_1249_);
v___x_1343_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1342_);
lean_dec_ref(v___x_1342_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_dec_ref_known(v___x_1343_, 1);
v_a_1256_ = v___x_1271_;
goto v___jp_1255_;
}
else
{
lean_object* v_a_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1351_; 
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1344_ = lean_ctor_get(v___x_1343_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1343_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1346_ = v___x_1343_;
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_a_1344_);
lean_dec(v___x_1343_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
lean_object* v___x_1349_; 
if (v_isShared_1347_ == 0)
{
v___x_1349_ = v___x_1346_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v_a_1344_);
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
else
{
lean_object* v_a_1352_; lean_object* v_head_1353_; lean_object* v_sha256_1354_; uint8_t v___x_1380_; 
v_a_1352_ = lean_ctor_get(v_a_1334_, 0);
lean_inc(v_a_1352_);
lean_dec_ref_known(v_a_1334_, 1);
v_head_1353_ = lean_ctor_get(v_a_1352_, 0);
lean_inc_ref(v_head_1353_);
v_sha256_1354_ = lean_ctor_get(v_a_1352_, 1);
lean_inc_ref(v_sha256_1354_);
lean_dec(v_a_1352_);
v___x_1380_ = l_Lake_instBEqSha256_beq(v_sha256_1354_, v_snd_1266_);
lean_dec_ref(v_sha256_1354_);
if (v___x_1380_ == 0)
{
lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1381_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__9));
lean_inc(v_fst_1265_);
v___x_1382_ = lean_string_append(v_fst_1265_, v___x_1381_);
lean_inc(v_fst_1264_);
v___x_1383_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v___x_1269_);
v___x_1384_ = lean_string_append(v___x_1382_, v___x_1383_);
lean_dec_ref(v___x_1383_);
v___x_1385_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__10));
v___x_1386_ = lean_string_append(v___x_1384_, v___x_1385_);
lean_inc_ref(v_spec_1249_);
v___x_1387_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1386_);
lean_dec_ref(v___x_1386_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_dec_ref_known(v___x_1387_, 1);
goto v___jp_1355_;
}
else
{
lean_object* v_a_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1395_; 
lean_dec_ref(v_head_1353_);
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1388_ = lean_ctor_get(v___x_1387_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1390_ = v___x_1387_;
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_a_1388_);
lean_dec(v___x_1387_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v___x_1393_; 
if (v_isShared_1391_ == 0)
{
v___x_1393_ = v___x_1390_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v_a_1388_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
}
}
else
{
goto v___jp_1355_;
}
v___jp_1355_:
{
lean_object* v_toContribHeader_1356_; lean_object* v_module_1357_; lean_object* v_imports_1358_; uint8_t v_sealedRead_1359_; uint8_t v_complete_1360_; uint8_t v___x_1361_; 
v_toContribHeader_1356_ = lean_ctor_get(v_head_1353_, 0);
lean_inc_ref(v_toContribHeader_1356_);
lean_dec_ref(v_head_1353_);
v_module_1357_ = lean_ctor_get(v_toContribHeader_1356_, 0);
lean_inc(v_module_1357_);
v_imports_1358_ = lean_ctor_get(v_toContribHeader_1356_, 1);
lean_inc_ref(v_imports_1358_);
v_sealedRead_1359_ = lean_ctor_get_uint8(v_toContribHeader_1356_, sizeof(void*)*6 + 3);
v_complete_1360_ = lean_ctor_get_uint8(v_toContribHeader_1356_, sizeof(void*)*6 + 5);
lean_dec_ref(v_toContribHeader_1356_);
v___x_1361_ = lean_name_eq(v_module_1357_, v_fst_1264_);
if (v___x_1361_ == 0)
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1264_);
v___x_1363_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v___x_1269_);
v___x_1364_ = lean_string_append(v___x_1362_, v___x_1363_);
lean_dec_ref(v___x_1363_);
v___x_1365_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7));
v___x_1366_ = lean_string_append(v___x_1364_, v___x_1365_);
v___x_1367_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1357_, v___x_1269_);
v___x_1368_ = lean_string_append(v___x_1366_, v___x_1367_);
lean_dec_ref(v___x_1367_);
v___x_1369_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8));
v___x_1370_ = lean_string_append(v___x_1368_, v___x_1369_);
lean_inc_ref(v_spec_1249_);
v___x_1371_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1370_);
lean_dec_ref(v___x_1370_);
if (lean_obj_tag(v___x_1371_) == 0)
{
lean_dec_ref_known(v___x_1371_, 1);
v_imports_1316_ = v_imports_1358_;
v_sealedRead_1317_ = v_sealedRead_1359_;
v_complete_1318_ = v_complete_1360_;
goto v___jp_1315_;
}
else
{
lean_object* v_a_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1379_; 
lean_dec_ref(v_imports_1358_);
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1372_ = lean_ctor_get(v___x_1371_, 0);
v_isSharedCheck_1379_ = !lean_is_exclusive(v___x_1371_);
if (v_isSharedCheck_1379_ == 0)
{
v___x_1374_ = v___x_1371_;
v_isShared_1375_ = v_isSharedCheck_1379_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_a_1372_);
lean_dec(v___x_1371_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1379_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v___x_1377_; 
if (v_isShared_1375_ == 0)
{
v___x_1377_ = v___x_1374_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v_a_1372_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
}
}
else
{
lean_dec(v_module_1357_);
v_imports_1316_ = v_imports_1358_;
v_sealedRead_1317_ = v_sealedRead_1359_;
v_complete_1318_ = v_complete_1360_;
goto v___jp_1315_;
}
}
}
}
else
{
lean_object* v_a_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1403_; 
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1396_ = lean_ctor_get(v___x_1333_, 0);
v_isSharedCheck_1403_ = !lean_is_exclusive(v___x_1333_);
if (v_isSharedCheck_1403_ == 0)
{
v___x_1398_ = v___x_1333_;
v_isShared_1399_ = v_isSharedCheck_1403_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_a_1396_);
lean_dec(v___x_1333_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1403_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1401_; 
if (v_isShared_1399_ == 0)
{
v___x_1401_ = v___x_1398_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v_a_1396_);
v___x_1401_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
return v___x_1401_;
}
}
}
v___jp_1272_:
{
lean_object* v___x_1274_; size_t v_sz_1275_; size_t v___x_1276_; lean_object* v___x_1277_; lean_object* v_fst_1278_; 
v___x_1274_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0));
v_sz_1275_ = lean_array_size(v_imports_1273_);
v___x_1276_ = ((size_t)0ULL);
v___x_1277_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2(v_imports_1273_, v_sz_1275_, v___x_1276_, v___x_1274_);
lean_dec_ref(v_imports_1273_);
v_fst_1278_ = lean_ctor_get(v___x_1277_, 0);
lean_inc(v_fst_1278_);
lean_dec_ref(v___x_1277_);
if (lean_obj_tag(v_fst_1278_) == 0)
{
v_a_1256_ = v___x_1271_;
goto v___jp_1255_;
}
else
{
lean_object* v_val_1279_; 
v_val_1279_ = lean_ctor_get(v_fst_1278_, 0);
lean_inc(v_val_1279_);
lean_dec_ref_known(v_fst_1278_, 1);
if (lean_obj_tag(v_val_1279_) == 1)
{
lean_object* v_val_1280_; lean_object* v_module_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v_val_1280_ = lean_ctor_get(v_val_1279_, 0);
lean_inc(v_val_1280_);
lean_dec_ref_known(v_val_1279_, 1);
v_module_1281_ = lean_ctor_get(v_val_1280_, 0);
lean_inc(v_module_1281_);
lean_dec(v_val_1280_);
lean_inc(v_fst_1264_);
v___x_1282_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v___x_1269_);
v___x_1283_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__0));
v___x_1284_ = lean_string_append(v___x_1282_, v___x_1283_);
v___x_1285_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1281_, v___x_1269_);
v___x_1286_ = lean_string_append(v___x_1284_, v___x_1285_);
lean_dec_ref(v___x_1285_);
v___x_1287_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__1));
v___x_1288_ = lean_string_append(v___x_1286_, v___x_1287_);
lean_inc_ref(v_spec_1249_);
v___x_1289_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1288_);
lean_dec_ref(v___x_1288_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_dec_ref_known(v___x_1289_, 1);
v_a_1256_ = v___x_1271_;
goto v___jp_1255_;
}
else
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1290_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1292_ = v___x_1289_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_a_1290_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
else
{
lean_dec(v_val_1279_);
v_a_1256_ = v___x_1271_;
goto v___jp_1255_;
}
}
}
v___jp_1298_:
{
if (v_sealedRead_1300_ == 0)
{
v_imports_1273_ = v_imports_1299_;
goto v___jp_1272_;
}
else
{
lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1301_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2));
lean_inc(v_fst_1264_);
v___x_1302_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v_sealedRead_1300_);
v___x_1303_ = lean_string_append(v___x_1301_, v___x_1302_);
lean_dec_ref(v___x_1302_);
v___x_1304_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3));
v___x_1305_ = lean_string_append(v___x_1303_, v___x_1304_);
lean_inc_ref(v_spec_1249_);
v___x_1306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1305_);
lean_dec_ref(v___x_1305_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_dec_ref_known(v___x_1306_, 1);
v_imports_1273_ = v_imports_1299_;
goto v___jp_1272_;
}
else
{
lean_object* v_a_1307_; lean_object* v___x_1309_; uint8_t v_isShared_1310_; uint8_t v_isSharedCheck_1314_; 
lean_dec_ref(v_imports_1299_);
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1314_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1314_ == 0)
{
v___x_1309_ = v___x_1306_;
v_isShared_1310_ = v_isSharedCheck_1314_;
goto v_resetjp_1308_;
}
else
{
lean_inc(v_a_1307_);
lean_dec(v___x_1306_);
v___x_1309_ = lean_box(0);
v_isShared_1310_ = v_isSharedCheck_1314_;
goto v_resetjp_1308_;
}
v_resetjp_1308_:
{
lean_object* v___x_1312_; 
if (v_isShared_1310_ == 0)
{
v___x_1312_ = v___x_1309_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v_a_1307_);
v___x_1312_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
return v___x_1312_;
}
}
}
}
}
v___jp_1315_:
{
if (v_complete_1318_ == 0)
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1264_);
v___x_1320_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1264_, v___x_1269_);
v___x_1321_ = lean_string_append(v___x_1319_, v___x_1320_);
lean_dec_ref(v___x_1320_);
v___x_1322_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5));
v___x_1323_ = lean_string_append(v___x_1321_, v___x_1322_);
lean_inc_ref(v_spec_1249_);
v___x_1324_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1248_, v_spec_1249_, v___x_1269_, v___x_1323_);
lean_dec_ref(v___x_1323_);
if (lean_obj_tag(v___x_1324_) == 0)
{
lean_dec_ref_known(v___x_1324_, 1);
v_imports_1299_ = v_imports_1316_;
v_sealedRead_1300_ = v_sealedRead_1317_;
goto v___jp_1298_;
}
else
{
lean_object* v_a_1325_; lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1332_; 
lean_dec_ref(v_imports_1316_);
lean_dec(v___x_1271_);
lean_dec_ref(v_spec_1249_);
lean_dec_ref(v___x_1247_);
v_a_1325_ = lean_ctor_get(v___x_1324_, 0);
v_isSharedCheck_1332_ = !lean_is_exclusive(v___x_1324_);
if (v_isSharedCheck_1332_ == 0)
{
v___x_1327_ = v___x_1324_;
v_isShared_1328_ = v_isSharedCheck_1332_;
goto v_resetjp_1326_;
}
else
{
lean_inc(v_a_1325_);
lean_dec(v___x_1324_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1332_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1330_; 
if (v_isShared_1328_ == 0)
{
v___x_1330_ = v___x_1327_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v_a_1325_);
v___x_1330_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
return v___x_1330_;
}
}
}
}
else
{
v_imports_1299_ = v_imports_1316_;
v_sealedRead_1300_ = v_sealedRead_1317_;
goto v___jp_1298_;
}
}
}
}
v___jp_1255_:
{
size_t v___x_1257_; size_t v___x_1258_; 
v___x_1257_ = ((size_t)1ULL);
v___x_1258_ = lean_usize_add(v_i_1252_, v___x_1257_);
v_i_1252_ = v___x_1258_;
v_b_1253_ = v_a_1256_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___boxed(lean_object* v_val_1404_, lean_object* v___x_1405_, lean_object* v_store_1406_, lean_object* v_spec_1407_, lean_object* v_as_1408_, lean_object* v_sz_1409_, lean_object* v_i_1410_, lean_object* v_b_1411_, lean_object* v___y_1412_){
_start:
{
size_t v_sz_boxed_1413_; size_t v_i_boxed_1414_; lean_object* v_res_1415_; 
v_sz_boxed_1413_ = lean_unbox_usize(v_sz_1409_);
lean_dec(v_sz_1409_);
v_i_boxed_1414_ = lean_unbox_usize(v_i_1410_);
lean_dec(v_i_1410_);
v_res_1415_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4(v_val_1404_, v___x_1405_, v_store_1406_, v_spec_1407_, v_as_1408_, v_sz_boxed_1413_, v_i_boxed_1414_, v_b_1411_);
lean_dec_ref(v_as_1408_);
lean_dec_ref(v_store_1406_);
lean_dec_ref(v_val_1404_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3(lean_object* v_val_1416_, lean_object* v___x_1417_, lean_object* v_store_1418_, lean_object* v_spec_1419_, lean_object* v_as_1420_, size_t v_sz_1421_, size_t v_i_1422_, lean_object* v_b_1423_){
_start:
{
lean_object* v_a_1426_; uint8_t v___x_1430_; 
v___x_1430_ = lean_usize_dec_lt(v_i_1422_, v_sz_1421_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; 
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v___x_1431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1431_, 0, v_b_1423_);
return v___x_1431_;
}
else
{
lean_object* v_a_1432_; lean_object* v_snd_1433_; lean_object* v_fst_1434_; lean_object* v_fst_1435_; lean_object* v_snd_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; 
v_a_1432_ = lean_array_uget_borrowed(v_as_1420_, v_i_1422_);
v_snd_1433_ = lean_ctor_get(v_a_1432_, 1);
v_fst_1434_ = lean_ctor_get(v_a_1432_, 0);
v_fst_1435_ = lean_ctor_get(v_snd_1433_, 0);
v_snd_1436_ = lean_ctor_get(v_snd_1433_, 1);
v___x_1437_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(v_val_1416_, v_snd_1436_);
lean_inc(v_fst_1434_);
v___x_1438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1438_, 0, v_fst_1434_);
v___x_1439_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__1(v___x_1437_, v___x_1438_);
lean_dec_ref_known(v___x_1438_, 1);
lean_dec(v___x_1437_);
if (v___x_1439_ == 0)
{
v_a_1426_ = v_b_1423_;
goto v___jp_1425_;
}
else
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v_imports_1443_; lean_object* v_imports_1469_; uint8_t v_sealedRead_1470_; lean_object* v_imports_1486_; uint8_t v_sealedRead_1487_; uint8_t v_complete_1488_; lean_object* v___x_1503_; 
v___x_1440_ = lean_unsigned_to_nat(1u);
v___x_1441_ = lean_nat_add(v_b_1423_, v___x_1440_);
lean_dec(v_b_1423_);
lean_inc(v_fst_1435_);
lean_inc_ref(v___x_1417_);
v___x_1503_ = l_Lake_Usage_Memo_loadContrib(v___x_1417_, v_fst_1435_);
if (lean_obj_tag(v___x_1503_) == 0)
{
lean_object* v_a_1504_; 
v_a_1504_ = lean_ctor_get(v___x_1503_, 0);
lean_inc(v_a_1504_);
lean_dec_ref_known(v___x_1503_, 1);
if (lean_obj_tag(v_a_1504_) == 0)
{
lean_object* v_a_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; 
v_a_1505_ = lean_ctor_get(v_a_1504_, 0);
lean_inc(v_a_1505_);
lean_dec_ref_known(v_a_1504_, 1);
v___x_1506_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1434_);
v___x_1507_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v___x_1439_);
v___x_1508_ = lean_string_append(v___x_1506_, v___x_1507_);
lean_dec_ref(v___x_1507_);
v___x_1509_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__6));
v___x_1510_ = lean_string_append(v___x_1508_, v___x_1509_);
v___x_1511_ = l_Lake_Usage_Reason_render(v_a_1505_);
lean_dec(v_a_1505_);
v___x_1512_ = lean_string_append(v___x_1510_, v___x_1511_);
lean_dec_ref(v___x_1511_);
lean_inc_ref(v_spec_1419_);
v___x_1513_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1512_);
lean_dec_ref(v___x_1512_);
if (lean_obj_tag(v___x_1513_) == 0)
{
lean_dec_ref_known(v___x_1513_, 1);
v_a_1426_ = v___x_1441_;
goto v___jp_1425_;
}
else
{
lean_object* v_a_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1514_ = lean_ctor_get(v___x_1513_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1513_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1516_ = v___x_1513_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_a_1514_);
lean_dec(v___x_1513_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1519_; 
if (v_isShared_1517_ == 0)
{
v___x_1519_ = v___x_1516_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_a_1514_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
}
}
else
{
lean_object* v_a_1522_; lean_object* v_head_1523_; lean_object* v_sha256_1524_; uint8_t v___x_1550_; 
v_a_1522_ = lean_ctor_get(v_a_1504_, 0);
lean_inc(v_a_1522_);
lean_dec_ref_known(v_a_1504_, 1);
v_head_1523_ = lean_ctor_get(v_a_1522_, 0);
lean_inc_ref(v_head_1523_);
v_sha256_1524_ = lean_ctor_get(v_a_1522_, 1);
lean_inc_ref(v_sha256_1524_);
lean_dec(v_a_1522_);
v___x_1550_ = l_Lake_instBEqSha256_beq(v_sha256_1524_, v_snd_1436_);
lean_dec_ref(v_sha256_1524_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; 
v___x_1551_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__9));
lean_inc(v_fst_1435_);
v___x_1552_ = lean_string_append(v_fst_1435_, v___x_1551_);
lean_inc(v_fst_1434_);
v___x_1553_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v___x_1439_);
v___x_1554_ = lean_string_append(v___x_1552_, v___x_1553_);
lean_dec_ref(v___x_1553_);
v___x_1555_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__10));
v___x_1556_ = lean_string_append(v___x_1554_, v___x_1555_);
lean_inc_ref(v_spec_1419_);
v___x_1557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1556_);
lean_dec_ref(v___x_1556_);
if (lean_obj_tag(v___x_1557_) == 0)
{
lean_dec_ref_known(v___x_1557_, 1);
goto v___jp_1525_;
}
else
{
lean_object* v_a_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1565_; 
lean_dec_ref(v_head_1523_);
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1558_ = lean_ctor_get(v___x_1557_, 0);
v_isSharedCheck_1565_ = !lean_is_exclusive(v___x_1557_);
if (v_isSharedCheck_1565_ == 0)
{
v___x_1560_ = v___x_1557_;
v_isShared_1561_ = v_isSharedCheck_1565_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_a_1558_);
lean_dec(v___x_1557_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1565_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v___x_1563_; 
if (v_isShared_1561_ == 0)
{
v___x_1563_ = v___x_1560_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1564_; 
v_reuseFailAlloc_1564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1564_, 0, v_a_1558_);
v___x_1563_ = v_reuseFailAlloc_1564_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
return v___x_1563_;
}
}
}
}
else
{
goto v___jp_1525_;
}
v___jp_1525_:
{
lean_object* v_toContribHeader_1526_; lean_object* v_module_1527_; lean_object* v_imports_1528_; uint8_t v_sealedRead_1529_; uint8_t v_complete_1530_; uint8_t v___x_1531_; 
v_toContribHeader_1526_ = lean_ctor_get(v_head_1523_, 0);
lean_inc_ref(v_toContribHeader_1526_);
lean_dec_ref(v_head_1523_);
v_module_1527_ = lean_ctor_get(v_toContribHeader_1526_, 0);
lean_inc(v_module_1527_);
v_imports_1528_ = lean_ctor_get(v_toContribHeader_1526_, 1);
lean_inc_ref(v_imports_1528_);
v_sealedRead_1529_ = lean_ctor_get_uint8(v_toContribHeader_1526_, sizeof(void*)*6 + 3);
v_complete_1530_ = lean_ctor_get_uint8(v_toContribHeader_1526_, sizeof(void*)*6 + 5);
lean_dec_ref(v_toContribHeader_1526_);
v___x_1531_ = lean_name_eq(v_module_1527_, v_fst_1434_);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; 
v___x_1532_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1434_);
v___x_1533_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v___x_1439_);
v___x_1534_ = lean_string_append(v___x_1532_, v___x_1533_);
lean_dec_ref(v___x_1533_);
v___x_1535_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7));
v___x_1536_ = lean_string_append(v___x_1534_, v___x_1535_);
v___x_1537_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1527_, v___x_1439_);
v___x_1538_ = lean_string_append(v___x_1536_, v___x_1537_);
lean_dec_ref(v___x_1537_);
v___x_1539_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8));
v___x_1540_ = lean_string_append(v___x_1538_, v___x_1539_);
lean_inc_ref(v_spec_1419_);
v___x_1541_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1540_);
lean_dec_ref(v___x_1540_);
if (lean_obj_tag(v___x_1541_) == 0)
{
lean_dec_ref_known(v___x_1541_, 1);
v_imports_1486_ = v_imports_1528_;
v_sealedRead_1487_ = v_sealedRead_1529_;
v_complete_1488_ = v_complete_1530_;
goto v___jp_1485_;
}
else
{
lean_object* v_a_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1549_; 
lean_dec_ref(v_imports_1528_);
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1542_ = lean_ctor_get(v___x_1541_, 0);
v_isSharedCheck_1549_ = !lean_is_exclusive(v___x_1541_);
if (v_isSharedCheck_1549_ == 0)
{
v___x_1544_ = v___x_1541_;
v_isShared_1545_ = v_isSharedCheck_1549_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_a_1542_);
lean_dec(v___x_1541_);
v___x_1544_ = lean_box(0);
v_isShared_1545_ = v_isSharedCheck_1549_;
goto v_resetjp_1543_;
}
v_resetjp_1543_:
{
lean_object* v___x_1547_; 
if (v_isShared_1545_ == 0)
{
v___x_1547_ = v___x_1544_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v_a_1542_);
v___x_1547_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
return v___x_1547_;
}
}
}
}
else
{
lean_dec(v_module_1527_);
v_imports_1486_ = v_imports_1528_;
v_sealedRead_1487_ = v_sealedRead_1529_;
v_complete_1488_ = v_complete_1530_;
goto v___jp_1485_;
}
}
}
}
else
{
lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1573_; 
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1566_ = lean_ctor_get(v___x_1503_, 0);
v_isSharedCheck_1573_ = !lean_is_exclusive(v___x_1503_);
if (v_isSharedCheck_1573_ == 0)
{
v___x_1568_ = v___x_1503_;
v_isShared_1569_ = v_isSharedCheck_1573_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v___x_1503_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1573_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___x_1571_; 
if (v_isShared_1569_ == 0)
{
v___x_1571_ = v___x_1568_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v_a_1566_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
return v___x_1571_;
}
}
}
v___jp_1442_:
{
lean_object* v___x_1444_; size_t v_sz_1445_; size_t v___x_1446_; lean_object* v___x_1447_; lean_object* v_fst_1448_; 
v___x_1444_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2___closed__0));
v_sz_1445_ = lean_array_size(v_imports_1443_);
v___x_1446_ = ((size_t)0ULL);
v___x_1447_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__2(v_imports_1443_, v_sz_1445_, v___x_1446_, v___x_1444_);
lean_dec_ref(v_imports_1443_);
v_fst_1448_ = lean_ctor_get(v___x_1447_, 0);
lean_inc(v_fst_1448_);
lean_dec_ref(v___x_1447_);
if (lean_obj_tag(v_fst_1448_) == 0)
{
v_a_1426_ = v___x_1441_;
goto v___jp_1425_;
}
else
{
lean_object* v_val_1449_; 
v_val_1449_ = lean_ctor_get(v_fst_1448_, 0);
lean_inc(v_val_1449_);
lean_dec_ref_known(v_fst_1448_, 1);
if (lean_obj_tag(v_val_1449_) == 1)
{
lean_object* v_val_1450_; lean_object* v_module_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; 
v_val_1450_ = lean_ctor_get(v_val_1449_, 0);
lean_inc(v_val_1450_);
lean_dec_ref_known(v_val_1449_, 1);
v_module_1451_ = lean_ctor_get(v_val_1450_, 0);
lean_inc(v_module_1451_);
lean_dec(v_val_1450_);
lean_inc(v_fst_1434_);
v___x_1452_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v___x_1439_);
v___x_1453_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__0));
v___x_1454_ = lean_string_append(v___x_1452_, v___x_1453_);
v___x_1455_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1451_, v___x_1439_);
v___x_1456_ = lean_string_append(v___x_1454_, v___x_1455_);
lean_dec_ref(v___x_1455_);
v___x_1457_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__1));
v___x_1458_ = lean_string_append(v___x_1456_, v___x_1457_);
lean_inc_ref(v_spec_1419_);
v___x_1459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1458_);
lean_dec_ref(v___x_1458_);
if (lean_obj_tag(v___x_1459_) == 0)
{
lean_dec_ref_known(v___x_1459_, 1);
v_a_1426_ = v___x_1441_;
goto v___jp_1425_;
}
else
{
lean_object* v_a_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1467_; 
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1460_ = lean_ctor_get(v___x_1459_, 0);
v_isSharedCheck_1467_ = !lean_is_exclusive(v___x_1459_);
if (v_isSharedCheck_1467_ == 0)
{
v___x_1462_ = v___x_1459_;
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_a_1460_);
lean_dec(v___x_1459_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1465_; 
if (v_isShared_1463_ == 0)
{
v___x_1465_ = v___x_1462_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v_a_1460_);
v___x_1465_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
return v___x_1465_;
}
}
}
}
else
{
lean_dec(v_val_1449_);
v_a_1426_ = v___x_1441_;
goto v___jp_1425_;
}
}
}
v___jp_1468_:
{
if (v_sealedRead_1470_ == 0)
{
v_imports_1443_ = v_imports_1469_;
goto v___jp_1442_;
}
else
{
lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; 
v___x_1471_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2));
lean_inc(v_fst_1434_);
v___x_1472_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v_sealedRead_1470_);
v___x_1473_ = lean_string_append(v___x_1471_, v___x_1472_);
lean_dec_ref(v___x_1472_);
v___x_1474_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3));
v___x_1475_ = lean_string_append(v___x_1473_, v___x_1474_);
lean_inc_ref(v_spec_1419_);
v___x_1476_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1475_);
lean_dec_ref(v___x_1475_);
if (lean_obj_tag(v___x_1476_) == 0)
{
lean_dec_ref_known(v___x_1476_, 1);
v_imports_1443_ = v_imports_1469_;
goto v___jp_1442_;
}
else
{
lean_object* v_a_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1484_; 
lean_dec_ref(v_imports_1469_);
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1477_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1484_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1484_ == 0)
{
v___x_1479_ = v___x_1476_;
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_a_1477_);
lean_dec(v___x_1476_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1482_; 
if (v_isShared_1480_ == 0)
{
v___x_1482_ = v___x_1479_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_a_1477_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
}
v___jp_1485_:
{
if (v_complete_1488_ == 0)
{
lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1489_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v_fst_1434_);
v___x_1490_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1434_, v___x_1439_);
v___x_1491_ = lean_string_append(v___x_1489_, v___x_1490_);
lean_dec_ref(v___x_1490_);
v___x_1492_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5));
v___x_1493_ = lean_string_append(v___x_1491_, v___x_1492_);
lean_inc_ref(v_spec_1419_);
v___x_1494_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1418_, v_spec_1419_, v___x_1439_, v___x_1493_);
lean_dec_ref(v___x_1493_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_dec_ref_known(v___x_1494_, 1);
v_imports_1469_ = v_imports_1486_;
v_sealedRead_1470_ = v_sealedRead_1487_;
goto v___jp_1468_;
}
else
{
lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1502_; 
lean_dec_ref(v_imports_1486_);
lean_dec(v___x_1441_);
lean_dec_ref(v_spec_1419_);
lean_dec_ref(v___x_1417_);
v_a_1495_ = lean_ctor_get(v___x_1494_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1494_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1497_ = v___x_1494_;
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_dec(v___x_1494_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1495_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
return v___x_1500_;
}
}
}
}
else
{
v_imports_1469_ = v_imports_1486_;
v_sealedRead_1470_ = v_sealedRead_1487_;
goto v___jp_1468_;
}
}
}
}
v___jp_1425_:
{
size_t v___x_1427_; size_t v___x_1428_; lean_object* v___x_1429_; 
v___x_1427_ = ((size_t)1ULL);
v___x_1428_ = lean_usize_add(v_i_1422_, v___x_1427_);
v___x_1429_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4(v_val_1416_, v___x_1417_, v_store_1418_, v_spec_1419_, v_as_1420_, v_sz_1421_, v___x_1428_, v_a_1426_);
return v___x_1429_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___boxed(lean_object* v_val_1574_, lean_object* v___x_1575_, lean_object* v_store_1576_, lean_object* v_spec_1577_, lean_object* v_as_1578_, lean_object* v_sz_1579_, lean_object* v_i_1580_, lean_object* v_b_1581_, lean_object* v___y_1582_){
_start:
{
size_t v_sz_boxed_1583_; size_t v_i_boxed_1584_; lean_object* v_res_1585_; 
v_sz_boxed_1583_ = lean_unbox_usize(v_sz_1579_);
lean_dec(v_sz_1579_);
v_i_boxed_1584_ = lean_unbox_usize(v_i_1580_);
lean_dec(v_i_1580_);
v_res_1585_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3(v_val_1574_, v___x_1575_, v_store_1576_, v_spec_1577_, v_as_1578_, v_sz_boxed_1583_, v_i_boxed_1584_, v_b_1581_);
lean_dec_ref(v_as_1578_);
lean_dec_ref(v_store_1576_);
lean_dec_ref(v_val_1574_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4(lean_object* v_val_1586_, lean_object* v___x_1587_, lean_object* v_store_1588_, lean_object* v_spec_1589_, lean_object* v_as_1590_, size_t v_sz_1591_, size_t v_i_1592_, lean_object* v_b_1593_){
_start:
{
uint8_t v___x_1595_; 
v___x_1595_ = lean_usize_dec_lt(v_i_1592_, v_sz_1591_);
if (v___x_1595_ == 0)
{
lean_object* v___x_1596_; 
lean_dec_ref(v_spec_1589_);
lean_dec_ref(v___x_1587_);
v___x_1596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1596_, 0, v_b_1593_);
return v___x_1596_;
}
else
{
lean_object* v_a_1597_; lean_object* v_modules_1598_; size_t v_sz_1599_; size_t v___x_1600_; lean_object* v___x_1601_; 
v_a_1597_ = lean_array_uget_borrowed(v_as_1590_, v_i_1592_);
v_modules_1598_ = lean_ctor_get(v_a_1597_, 2);
v_sz_1599_ = lean_array_size(v_modules_1598_);
v___x_1600_ = ((size_t)0ULL);
lean_inc_ref(v_spec_1589_);
lean_inc_ref(v___x_1587_);
v___x_1601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3(v_val_1586_, v___x_1587_, v_store_1588_, v_spec_1589_, v_modules_1598_, v_sz_1599_, v___x_1600_, v_b_1593_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_object* v_a_1602_; size_t v___x_1603_; size_t v___x_1604_; 
v_a_1602_ = lean_ctor_get(v___x_1601_, 0);
lean_inc(v_a_1602_);
lean_dec_ref_known(v___x_1601_, 1);
v___x_1603_ = ((size_t)1ULL);
v___x_1604_ = lean_usize_add(v_i_1592_, v___x_1603_);
v_i_1592_ = v___x_1604_;
v_b_1593_ = v_a_1602_;
goto _start;
}
else
{
lean_dec_ref(v_spec_1589_);
lean_dec_ref(v___x_1587_);
return v___x_1601_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4___boxed(lean_object* v_val_1606_, lean_object* v___x_1607_, lean_object* v_store_1608_, lean_object* v_spec_1609_, lean_object* v_as_1610_, lean_object* v_sz_1611_, lean_object* v_i_1612_, lean_object* v_b_1613_, lean_object* v___y_1614_){
_start:
{
size_t v_sz_boxed_1615_; size_t v_i_boxed_1616_; lean_object* v_res_1617_; 
v_sz_boxed_1615_ = lean_unbox_usize(v_sz_1611_);
lean_dec(v_sz_1611_);
v_i_boxed_1616_ = lean_unbox_usize(v_i_1612_);
lean_dec(v_i_1612_);
v_res_1617_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4(v_val_1606_, v___x_1607_, v_store_1608_, v_spec_1609_, v_as_1610_, v_sz_boxed_1615_, v_i_boxed_1616_, v_b_1613_);
lean_dec_ref(v_as_1610_);
lean_dec_ref(v_store_1608_);
lean_dec_ref(v_val_1606_);
return v_res_1617_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg(uint64_t v_a_1618_, lean_object* v_x_1619_){
_start:
{
if (lean_obj_tag(v_x_1619_) == 0)
{
uint8_t v___x_1620_; 
v___x_1620_ = 0;
return v___x_1620_;
}
else
{
lean_object* v_key_1621_; lean_object* v_tail_1622_; uint64_t v___x_1623_; uint8_t v___x_1624_; 
v_key_1621_ = lean_ctor_get(v_x_1619_, 0);
v_tail_1622_ = lean_ctor_get(v_x_1619_, 2);
v___x_1623_ = lean_unbox_uint64(v_key_1621_);
v___x_1624_ = lean_uint64_dec_eq(v___x_1623_, v_a_1618_);
if (v___x_1624_ == 0)
{
v_x_1619_ = v_tail_1622_;
goto _start;
}
else
{
return v___x_1624_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg___boxed(lean_object* v_a_1626_, lean_object* v_x_1627_){
_start:
{
uint64_t v_a_boxed_1628_; uint8_t v_res_1629_; lean_object* v_r_1630_; 
v_a_boxed_1628_ = lean_unbox_uint64(v_a_1626_);
lean_dec_ref(v_a_1626_);
v_res_1629_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg(v_a_boxed_1628_, v_x_1627_);
lean_dec(v_x_1627_);
v_r_1630_ = lean_box(v_res_1629_);
return v_r_1630_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg(lean_object* v_m_1631_, uint64_t v_a_1632_){
_start:
{
lean_object* v_buckets_1633_; lean_object* v___x_1634_; uint64_t v___x_1635_; uint64_t v___x_1636_; uint64_t v_fold_1637_; uint64_t v___x_1638_; uint64_t v___x_1639_; uint64_t v___x_1640_; size_t v___x_1641_; size_t v___x_1642_; size_t v___x_1643_; size_t v___x_1644_; size_t v___x_1645_; lean_object* v___x_1646_; uint8_t v___x_1647_; 
v_buckets_1633_ = lean_ctor_get(v_m_1631_, 1);
v___x_1634_ = lean_array_get_size(v_buckets_1633_);
v___x_1635_ = 32ULL;
v___x_1636_ = lean_uint64_shift_right(v_a_1632_, v___x_1635_);
v_fold_1637_ = lean_uint64_xor(v_a_1632_, v___x_1636_);
v___x_1638_ = 16ULL;
v___x_1639_ = lean_uint64_shift_right(v_fold_1637_, v___x_1638_);
v___x_1640_ = lean_uint64_xor(v_fold_1637_, v___x_1639_);
v___x_1641_ = lean_uint64_to_usize(v___x_1640_);
v___x_1642_ = lean_usize_of_nat(v___x_1634_);
v___x_1643_ = ((size_t)1ULL);
v___x_1644_ = lean_usize_sub(v___x_1642_, v___x_1643_);
v___x_1645_ = lean_usize_land(v___x_1641_, v___x_1644_);
v___x_1646_ = lean_array_uget_borrowed(v_buckets_1633_, v___x_1645_);
v___x_1647_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg(v_a_1632_, v___x_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg___boxed(lean_object* v_m_1648_, lean_object* v_a_1649_){
_start:
{
uint64_t v_a_boxed_1650_; uint8_t v_res_1651_; lean_object* v_r_1652_; 
v_a_boxed_1650_ = lean_unbox_uint64(v_a_1649_);
lean_dec_ref(v_a_1649_);
v_res_1651_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg(v_m_1648_, v_a_boxed_1650_);
lean_dec_ref(v_m_1648_);
v_r_1652_ = lean_box(v_res_1651_);
return v_r_1652_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10(lean_object* v_val_1653_, lean_object* v_as_1654_, size_t v_i_1655_, size_t v_stop_1656_){
_start:
{
uint8_t v___x_1657_; 
v___x_1657_ = lean_usize_dec_eq(v_i_1655_, v_stop_1656_);
if (v___x_1657_ == 0)
{
lean_object* v_unsearched_1658_; uint8_t v___x_1659_; uint64_t v___y_1661_; lean_object* v___x_1666_; 
v_unsearched_1658_ = lean_ctor_get(v_val_1653_, 1);
v___x_1659_ = 1;
v___x_1666_ = lean_array_uget_borrowed(v_as_1654_, v_i_1655_);
if (lean_obj_tag(v___x_1666_) == 0)
{
uint64_t v___x_1667_; 
v___x_1667_ = 1723ULL;
v___y_1661_ = v___x_1667_;
goto v___jp_1660_;
}
else
{
uint64_t v_hash_1668_; 
v_hash_1668_ = lean_ctor_get_uint64(v___x_1666_, sizeof(void*)*2);
v___y_1661_ = v_hash_1668_;
goto v___jp_1660_;
}
v___jp_1660_:
{
uint8_t v___x_1662_; 
v___x_1662_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg(v_unsearched_1658_, v___y_1661_);
if (v___x_1662_ == 0)
{
size_t v___x_1663_; size_t v___x_1664_; 
v___x_1663_ = ((size_t)1ULL);
v___x_1664_ = lean_usize_add(v_i_1655_, v___x_1663_);
v_i_1655_ = v___x_1664_;
goto _start;
}
else
{
return v___x_1659_;
}
}
}
else
{
uint8_t v___x_1669_; 
v___x_1669_ = 0;
return v___x_1669_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10___boxed(lean_object* v_val_1670_, lean_object* v_as_1671_, lean_object* v_i_1672_, lean_object* v_stop_1673_){
_start:
{
size_t v_i_boxed_1674_; size_t v_stop_boxed_1675_; uint8_t v_res_1676_; lean_object* v_r_1677_; 
v_i_boxed_1674_ = lean_unbox_usize(v_i_1672_);
lean_dec(v_i_1672_);
v_stop_boxed_1675_ = lean_unbox_usize(v_stop_1673_);
lean_dec(v_stop_1673_);
v_res_1676_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10(v_val_1670_, v_as_1671_, v_i_boxed_1674_, v_stop_boxed_1675_);
lean_dec_ref(v_as_1671_);
lean_dec_ref(v_val_1670_);
v_r_1677_ = lean_box(v_res_1676_);
return v_r_1677_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7(lean_object* v___x_1681_, lean_object* v_as_1682_, size_t v_sz_1683_, size_t v_i_1684_, lean_object* v_b_1685_){
_start:
{
uint8_t v___x_1686_; 
v___x_1686_ = lean_usize_dec_lt(v_i_1684_, v_sz_1683_);
if (v___x_1686_ == 0)
{
lean_inc_ref(v_b_1685_);
return v_b_1685_;
}
else
{
lean_object* v_unsearched_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v_a_1690_; uint64_t v___y_1692_; 
v_unsearched_1687_ = lean_ctor_get(v___x_1681_, 4);
v___x_1688_ = lean_box(0);
v___x_1689_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0));
v_a_1690_ = lean_array_uget_borrowed(v_as_1682_, v_i_1684_);
if (lean_obj_tag(v_a_1690_) == 0)
{
uint64_t v___x_1700_; 
v___x_1700_ = 1723ULL;
v___y_1692_ = v___x_1700_;
goto v___jp_1691_;
}
else
{
uint64_t v_hash_1701_; 
v_hash_1701_ = lean_ctor_get_uint64(v_a_1690_, sizeof(void*)*2);
v___y_1692_ = v_hash_1701_;
goto v___jp_1691_;
}
v___jp_1691_:
{
uint8_t v___x_1693_; 
v___x_1693_ = l_Lean_ModuleUsage_NameHashes_contains(v_unsearched_1687_, v___y_1692_);
if (v___x_1693_ == 0)
{
size_t v___x_1694_; size_t v___x_1695_; 
v___x_1694_ = ((size_t)1ULL);
v___x_1695_ = lean_usize_add(v_i_1684_, v___x_1694_);
v_i_1684_ = v___x_1695_;
v_b_1685_ = v___x_1689_;
goto _start;
}
else
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
lean_inc(v_a_1690_);
v___x_1697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1697_, 0, v_a_1690_);
v___x_1698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1698_, 0, v___x_1697_);
v___x_1699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1698_);
lean_ctor_set(v___x_1699_, 1, v___x_1688_);
return v___x_1699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___boxed(lean_object* v___x_1702_, lean_object* v_as_1703_, lean_object* v_sz_1704_, lean_object* v_i_1705_, lean_object* v_b_1706_){
_start:
{
size_t v_sz_boxed_1707_; size_t v_i_boxed_1708_; lean_object* v_res_1709_; 
v_sz_boxed_1707_ = lean_unbox_usize(v_sz_1704_);
lean_dec(v_sz_1704_);
v_i_boxed_1708_ = lean_unbox_usize(v_i_1705_);
lean_dec(v_i_1705_);
v_res_1709_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7(v___x_1702_, v_as_1703_, v_sz_boxed_1707_, v_i_boxed_1708_, v_b_1706_);
lean_dec_ref(v_b_1706_);
lean_dec_ref(v_as_1703_);
lean_dec_ref(v___x_1702_);
return v_res_1709_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0(void){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_1711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1711_, 0, v___x_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8(lean_object* v___x_1712_, lean_object* v_as_1713_, size_t v_i_1714_, size_t v_stop_1715_){
_start:
{
uint8_t v___x_1716_; 
v___x_1716_ = lean_usize_dec_eq(v_i_1714_, v_stop_1715_);
if (v___x_1716_ == 0)
{
lean_object* v_toContribHeader_1717_; lean_object* v___x_1718_; uint8_t v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; uint8_t v___x_1722_; 
v_toContribHeader_1717_ = lean_ctor_get(v___x_1712_, 0);
v___x_1718_ = lean_array_uget_borrowed(v_as_1713_, v_i_1714_);
v___x_1719_ = lean_unbox(v___x_1718_);
v___x_1720_ = l_Lean_ModuleUsage_ContribHeader_moduleDigest_x3f(v_toContribHeader_1717_, v___x_1719_);
v___x_1721_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0, &l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___closed__0);
v___x_1722_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__6(v___x_1720_, v___x_1721_);
lean_dec(v___x_1720_);
if (v___x_1722_ == 0)
{
size_t v___x_1723_; size_t v___x_1724_; 
v___x_1723_ = ((size_t)1ULL);
v___x_1724_ = lean_usize_add(v_i_1714_, v___x_1723_);
v_i_1714_ = v___x_1724_;
goto _start;
}
else
{
return v___x_1722_;
}
}
else
{
uint8_t v___x_1726_; 
v___x_1726_ = 0;
return v___x_1726_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8___boxed(lean_object* v___x_1727_, lean_object* v_as_1728_, lean_object* v_i_1729_, lean_object* v_stop_1730_){
_start:
{
size_t v_i_boxed_1731_; size_t v_stop_boxed_1732_; uint8_t v_res_1733_; lean_object* v_r_1734_; 
v_i_boxed_1731_ = lean_unbox_usize(v_i_1729_);
lean_dec(v_i_1729_);
v_stop_boxed_1732_ = lean_unbox_usize(v_stop_1730_);
lean_dec(v_stop_1730_);
v_res_1733_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8(v___x_1727_, v_as_1728_, v_i_boxed_1731_, v_stop_boxed_1732_);
lean_dec_ref(v_as_1728_);
lean_dec_ref(v___x_1727_);
v_r_1734_ = lean_box(v_res_1733_);
return v_r_1734_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12(uint8_t v___y_1738_, lean_object* v_searched_1739_, lean_object* v_store_1740_, lean_object* v_spec_1741_, lean_object* v_val_1742_, lean_object* v_as_1743_, size_t v_sz_1744_, size_t v_i_1745_, lean_object* v_b_1746_){
_start:
{
lean_object* v_a_1749_; uint8_t v___x_1753_; 
v___x_1753_ = lean_usize_dec_lt(v_i_1745_, v_sz_1744_);
if (v___x_1753_ == 0)
{
lean_object* v___x_1754_; 
lean_dec_ref(v_spec_1741_);
v___x_1754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1754_, 0, v_b_1746_);
return v___x_1754_;
}
else
{
lean_object* v_modules_1755_; lean_object* v___y_1757_; lean_object* v___y_1758_; lean_object* v_told_1782_; lean_object* v_a_1783_; lean_object* v___y_1785_; lean_object* v___y_1786_; lean_object* v___y_1806_; lean_object* v___y_1807_; uint8_t v_sealedRead_1808_; lean_object* v___y_1824_; lean_object* v___y_1825_; uint8_t v_sealedRead_1826_; uint8_t v_complete_1827_; lean_object* v___y_1843_; lean_object* v___y_1844_; lean_object* v___x_1888_; uint8_t v___x_1889_; 
v_modules_1755_ = lean_ctor_get(v_val_1742_, 0);
v_told_1782_ = lean_unsigned_to_nat(0u);
v_a_1783_ = lean_array_uget_borrowed(v_as_1743_, v_i_1745_);
v___x_1888_ = lean_array_get_size(v_modules_1755_);
v___x_1889_ = lean_nat_dec_lt(v_b_1746_, v___x_1888_);
if (v___x_1889_ == 0)
{
goto v___jp_1868_;
}
else
{
lean_object* v___x_1890_; lean_object* v_name_1891_; lean_object* v_name_1892_; uint8_t v___x_1893_; 
v___x_1890_ = lean_array_fget_borrowed(v_modules_1755_, v_b_1746_);
v_name_1891_ = lean_ctor_get(v___x_1890_, 0);
v_name_1892_ = lean_ctor_get(v_a_1783_, 0);
v___x_1893_ = lean_name_eq(v_name_1891_, v_name_1892_);
if (v___x_1893_ == 0)
{
goto v___jp_1868_;
}
else
{
lean_object* v___x_1894_; lean_object* v___x_1895_; 
v___x_1894_ = lean_unsigned_to_nat(1u);
v___x_1895_ = lean_nat_add(v_b_1746_, v___x_1894_);
lean_dec(v_b_1746_);
v_a_1749_ = v___x_1895_;
goto v___jp_1748_;
}
}
v___jp_1756_:
{
if (v___y_1738_ == 0)
{
lean_dec_ref(v___y_1758_);
lean_dec(v___y_1757_);
v_a_1749_ = v_b_1746_;
goto v___jp_1748_;
}
else
{
lean_object* v___x_1759_; size_t v_sz_1760_; size_t v___x_1761_; lean_object* v___x_1762_; lean_object* v_fst_1763_; 
v___x_1759_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0));
v_sz_1760_ = lean_array_size(v_searched_1739_);
v___x_1761_ = ((size_t)0ULL);
v___x_1762_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7(v___y_1758_, v_searched_1739_, v_sz_1760_, v___x_1761_, v___x_1759_);
lean_dec_ref(v___y_1758_);
v_fst_1763_ = lean_ctor_get(v___x_1762_, 0);
lean_inc(v_fst_1763_);
lean_dec_ref(v___x_1762_);
if (lean_obj_tag(v_fst_1763_) == 0)
{
lean_dec(v___y_1757_);
v_a_1749_ = v_b_1746_;
goto v___jp_1748_;
}
else
{
lean_object* v_val_1764_; 
v_val_1764_ = lean_ctor_get(v_fst_1763_, 0);
lean_inc(v_val_1764_);
lean_dec_ref_known(v_fst_1763_, 1);
if (lean_obj_tag(v_val_1764_) == 1)
{
lean_object* v_val_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; 
v_val_1765_ = lean_ctor_get(v_val_1764_, 0);
lean_inc(v_val_1765_);
lean_dec_ref_known(v_val_1764_, 1);
v___x_1766_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
v___x_1767_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1757_, v___y_1738_);
v___x_1768_ = lean_string_append(v___x_1766_, v___x_1767_);
lean_dec_ref(v___x_1767_);
v___x_1769_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__0));
v___x_1770_ = lean_string_append(v___x_1768_, v___x_1769_);
v___x_1771_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_1765_, v___y_1738_);
v___x_1772_ = lean_string_append(v___x_1770_, v___x_1771_);
lean_dec_ref(v___x_1771_);
lean_inc_ref(v_spec_1741_);
v___x_1773_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1772_);
lean_dec_ref(v___x_1772_);
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_dec_ref_known(v___x_1773_, 1);
v_a_1749_ = v_b_1746_;
goto v___jp_1748_;
}
else
{
lean_object* v_a_1774_; lean_object* v___x_1776_; uint8_t v_isShared_1777_; uint8_t v_isSharedCheck_1781_; 
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1774_ = lean_ctor_get(v___x_1773_, 0);
v_isSharedCheck_1781_ = !lean_is_exclusive(v___x_1773_);
if (v_isSharedCheck_1781_ == 0)
{
v___x_1776_ = v___x_1773_;
v_isShared_1777_ = v_isSharedCheck_1781_;
goto v_resetjp_1775_;
}
else
{
lean_inc(v_a_1774_);
lean_dec(v___x_1773_);
v___x_1776_ = lean_box(0);
v_isShared_1777_ = v_isSharedCheck_1781_;
goto v_resetjp_1775_;
}
v_resetjp_1775_:
{
lean_object* v___x_1779_; 
if (v_isShared_1777_ == 0)
{
v___x_1779_ = v___x_1776_;
goto v_reusejp_1778_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v_a_1774_);
v___x_1779_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1778_;
}
v_reusejp_1778_:
{
return v___x_1779_;
}
}
}
}
else
{
lean_dec(v_val_1764_);
lean_dec(v___y_1757_);
v_a_1749_ = v_b_1746_;
goto v___jp_1748_;
}
}
}
}
v___jp_1784_:
{
lean_object* v___x_1787_; lean_object* v___x_1788_; uint8_t v___x_1789_; 
v___x_1787_ = l_Lake_Usage_ClosureModule_views(v_a_1783_);
v___x_1788_ = lean_array_get_size(v___x_1787_);
v___x_1789_ = lean_nat_dec_lt(v_told_1782_, v___x_1788_);
if (v___x_1789_ == 0)
{
lean_dec_ref(v___x_1787_);
v___y_1757_ = v___y_1785_;
v___y_1758_ = v___y_1786_;
goto v___jp_1756_;
}
else
{
if (v___x_1789_ == 0)
{
lean_dec_ref(v___x_1787_);
v___y_1757_ = v___y_1785_;
v___y_1758_ = v___y_1786_;
goto v___jp_1756_;
}
else
{
size_t v___x_1790_; size_t v___x_1791_; uint8_t v___x_1792_; 
v___x_1790_ = ((size_t)0ULL);
v___x_1791_ = lean_usize_of_nat(v___x_1788_);
v___x_1792_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8(v___y_1786_, v___x_1787_, v___x_1790_, v___x_1791_);
lean_dec_ref(v___x_1787_);
if (v___x_1792_ == 0)
{
v___y_1757_ = v___y_1785_;
v___y_1758_ = v___y_1786_;
goto v___jp_1756_;
}
else
{
lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1793_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__1));
lean_inc(v___y_1785_);
v___x_1794_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1785_, v___x_1792_);
v___x_1795_ = lean_string_append(v___x_1793_, v___x_1794_);
lean_dec_ref(v___x_1794_);
lean_inc_ref(v_spec_1741_);
v___x_1796_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1795_);
lean_dec_ref(v___x_1795_);
if (lean_obj_tag(v___x_1796_) == 0)
{
lean_dec_ref_known(v___x_1796_, 1);
v___y_1757_ = v___y_1785_;
v___y_1758_ = v___y_1786_;
goto v___jp_1756_;
}
else
{
lean_object* v_a_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1804_; 
lean_dec_ref(v___y_1786_);
lean_dec(v___y_1785_);
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1797_ = lean_ctor_get(v___x_1796_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v___x_1796_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1799_ = v___x_1796_;
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_a_1797_);
lean_dec(v___x_1796_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1802_; 
if (v_isShared_1800_ == 0)
{
v___x_1802_ = v___x_1799_;
goto v_reusejp_1801_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v_a_1797_);
v___x_1802_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1801_;
}
v_reusejp_1801_:
{
return v___x_1802_;
}
}
}
}
}
}
}
v___jp_1805_:
{
if (v_sealedRead_1808_ == 0)
{
v___y_1785_ = v___y_1806_;
v___y_1786_ = v___y_1807_;
goto v___jp_1784_;
}
else
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
v___x_1809_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2));
lean_inc(v___y_1806_);
v___x_1810_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1806_, v_sealedRead_1808_);
v___x_1811_ = lean_string_append(v___x_1809_, v___x_1810_);
lean_dec_ref(v___x_1810_);
v___x_1812_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3));
v___x_1813_ = lean_string_append(v___x_1811_, v___x_1812_);
lean_inc_ref(v_spec_1741_);
v___x_1814_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1813_);
lean_dec_ref(v___x_1813_);
if (lean_obj_tag(v___x_1814_) == 0)
{
lean_dec_ref_known(v___x_1814_, 1);
v___y_1785_ = v___y_1806_;
v___y_1786_ = v___y_1807_;
goto v___jp_1784_;
}
else
{
lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1822_; 
lean_dec_ref(v___y_1807_);
lean_dec(v___y_1806_);
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1815_ = lean_ctor_get(v___x_1814_, 0);
v_isSharedCheck_1822_ = !lean_is_exclusive(v___x_1814_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1817_ = v___x_1814_;
v_isShared_1818_ = v_isSharedCheck_1822_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_a_1815_);
lean_dec(v___x_1814_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1822_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1820_; 
if (v_isShared_1818_ == 0)
{
v___x_1820_ = v___x_1817_;
goto v_reusejp_1819_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v_a_1815_);
v___x_1820_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1819_;
}
v_reusejp_1819_:
{
return v___x_1820_;
}
}
}
}
}
v___jp_1823_:
{
if (v_complete_1827_ == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1828_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v___y_1824_);
v___x_1829_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1824_, v___x_1753_);
v___x_1830_ = lean_string_append(v___x_1828_, v___x_1829_);
lean_dec_ref(v___x_1829_);
v___x_1831_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5));
v___x_1832_ = lean_string_append(v___x_1830_, v___x_1831_);
lean_inc_ref(v_spec_1741_);
v___x_1833_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1832_);
lean_dec_ref(v___x_1832_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_dec_ref_known(v___x_1833_, 1);
v___y_1806_ = v___y_1824_;
v___y_1807_ = v___y_1825_;
v_sealedRead_1808_ = v_sealedRead_1826_;
goto v___jp_1805_;
}
else
{
lean_object* v_a_1834_; lean_object* v___x_1836_; uint8_t v_isShared_1837_; uint8_t v_isSharedCheck_1841_; 
lean_dec_ref(v___y_1825_);
lean_dec(v___y_1824_);
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1834_ = lean_ctor_get(v___x_1833_, 0);
v_isSharedCheck_1841_ = !lean_is_exclusive(v___x_1833_);
if (v_isSharedCheck_1841_ == 0)
{
v___x_1836_ = v___x_1833_;
v_isShared_1837_ = v_isSharedCheck_1841_;
goto v_resetjp_1835_;
}
else
{
lean_inc(v_a_1834_);
lean_dec(v___x_1833_);
v___x_1836_ = lean_box(0);
v_isShared_1837_ = v_isSharedCheck_1841_;
goto v_resetjp_1835_;
}
v_resetjp_1835_:
{
lean_object* v___x_1839_; 
if (v_isShared_1837_ == 0)
{
v___x_1839_ = v___x_1836_;
goto v_reusejp_1838_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_a_1834_);
v___x_1839_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1838_;
}
v_reusejp_1838_:
{
return v___x_1839_;
}
}
}
}
else
{
v___y_1806_ = v___y_1824_;
v___y_1807_ = v___y_1825_;
v_sealedRead_1808_ = v_sealedRead_1826_;
goto v___jp_1805_;
}
}
v___jp_1842_:
{
lean_object* v_toContribHeader_1845_; lean_object* v_module_1846_; uint8_t v_sealedRead_1847_; uint8_t v_complete_1848_; uint8_t v___x_1849_; 
v_toContribHeader_1845_ = lean_ctor_get(v___y_1844_, 0);
v_module_1846_ = lean_ctor_get(v_toContribHeader_1845_, 0);
v_sealedRead_1847_ = lean_ctor_get_uint8(v_toContribHeader_1845_, sizeof(void*)*6 + 3);
v_complete_1848_ = lean_ctor_get_uint8(v_toContribHeader_1845_, sizeof(void*)*6 + 5);
v___x_1849_ = lean_name_eq(v_module_1846_, v___y_1843_);
if (v___x_1849_ == 0)
{
lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1850_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v___y_1843_);
v___x_1851_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1843_, v___x_1753_);
v___x_1852_ = lean_string_append(v___x_1850_, v___x_1851_);
lean_dec_ref(v___x_1851_);
v___x_1853_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7));
v___x_1854_ = lean_string_append(v___x_1852_, v___x_1853_);
lean_inc(v_module_1846_);
v___x_1855_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1846_, v___x_1753_);
v___x_1856_ = lean_string_append(v___x_1854_, v___x_1855_);
lean_dec_ref(v___x_1855_);
v___x_1857_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8));
v___x_1858_ = lean_string_append(v___x_1856_, v___x_1857_);
lean_inc_ref(v_spec_1741_);
v___x_1859_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1858_);
lean_dec_ref(v___x_1858_);
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_dec_ref_known(v___x_1859_, 1);
v___y_1824_ = v___y_1843_;
v___y_1825_ = v___y_1844_;
v_sealedRead_1826_ = v_sealedRead_1847_;
v_complete_1827_ = v_complete_1848_;
goto v___jp_1823_;
}
else
{
lean_object* v_a_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1867_; 
lean_dec_ref(v___y_1844_);
lean_dec(v___y_1843_);
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1860_ = lean_ctor_get(v___x_1859_, 0);
v_isSharedCheck_1867_ = !lean_is_exclusive(v___x_1859_);
if (v_isSharedCheck_1867_ == 0)
{
v___x_1862_ = v___x_1859_;
v_isShared_1863_ = v_isSharedCheck_1867_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_a_1860_);
lean_dec(v___x_1859_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1867_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v___x_1865_; 
if (v_isShared_1863_ == 0)
{
v___x_1865_ = v___x_1862_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v_a_1860_);
v___x_1865_ = v_reuseFailAlloc_1866_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
return v___x_1865_;
}
}
}
}
else
{
v___y_1824_ = v___y_1843_;
v___y_1825_ = v___y_1844_;
v_sealedRead_1826_ = v_sealedRead_1847_;
v_complete_1827_ = v_complete_1848_;
goto v___jp_1823_;
}
}
v___jp_1868_:
{
lean_object* v_place_x3f_1869_; 
v_place_x3f_1869_ = lean_ctor_get(v_a_1783_, 3);
if (lean_obj_tag(v_place_x3f_1869_) == 0)
{
lean_object* v_loaded_1870_; lean_object* v_name_1871_; lean_object* v_head_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; 
v_loaded_1870_ = lean_ctor_get(v_a_1783_, 2);
v_name_1871_ = lean_ctor_get(v_a_1783_, 0);
v_head_1872_ = lean_ctor_get(v_loaded_1870_, 0);
lean_inc(v_name_1871_);
v___x_1873_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1871_, v___x_1753_);
v___x_1874_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__2));
v___x_1875_ = lean_string_append(v___x_1873_, v___x_1874_);
lean_inc_ref(v_spec_1741_);
v___x_1876_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1740_, v_spec_1741_, v___x_1753_, v___x_1875_);
lean_dec_ref(v___x_1875_);
if (lean_obj_tag(v___x_1876_) == 0)
{
lean_dec_ref_known(v___x_1876_, 1);
lean_inc_ref(v_head_1872_);
lean_inc(v_name_1871_);
v___y_1843_ = v_name_1871_;
v___y_1844_ = v_head_1872_;
goto v___jp_1842_;
}
else
{
lean_object* v_a_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1884_; 
lean_dec(v_b_1746_);
lean_dec_ref(v_spec_1741_);
v_a_1877_ = lean_ctor_get(v___x_1876_, 0);
v_isSharedCheck_1884_ = !lean_is_exclusive(v___x_1876_);
if (v_isSharedCheck_1884_ == 0)
{
v___x_1879_ = v___x_1876_;
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_a_1877_);
lean_dec(v___x_1876_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1882_; 
if (v_isShared_1880_ == 0)
{
v___x_1882_ = v___x_1879_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v_a_1877_);
v___x_1882_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
return v___x_1882_;
}
}
}
}
else
{
lean_object* v_loaded_1885_; lean_object* v_name_1886_; lean_object* v_head_1887_; 
v_loaded_1885_ = lean_ctor_get(v_a_1783_, 2);
v_name_1886_ = lean_ctor_get(v_a_1783_, 0);
v_head_1887_ = lean_ctor_get(v_loaded_1885_, 0);
lean_inc_ref(v_head_1887_);
lean_inc(v_name_1886_);
v___y_1843_ = v_name_1886_;
v___y_1844_ = v_head_1887_;
goto v___jp_1842_;
}
}
}
v___jp_1748_:
{
size_t v___x_1750_; size_t v___x_1751_; 
v___x_1750_ = ((size_t)1ULL);
v___x_1751_ = lean_usize_add(v_i_1745_, v___x_1750_);
v_i_1745_ = v___x_1751_;
v_b_1746_ = v_a_1749_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___boxed(lean_object* v___y_1896_, lean_object* v_searched_1897_, lean_object* v_store_1898_, lean_object* v_spec_1899_, lean_object* v_val_1900_, lean_object* v_as_1901_, lean_object* v_sz_1902_, lean_object* v_i_1903_, lean_object* v_b_1904_, lean_object* v___y_1905_){
_start:
{
uint8_t v___y_10649__boxed_1906_; size_t v_sz_boxed_1907_; size_t v_i_boxed_1908_; lean_object* v_res_1909_; 
v___y_10649__boxed_1906_ = lean_unbox(v___y_1896_);
v_sz_boxed_1907_ = lean_unbox_usize(v_sz_1902_);
lean_dec(v_sz_1902_);
v_i_boxed_1908_ = lean_unbox_usize(v_i_1903_);
lean_dec(v_i_1903_);
v_res_1909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12(v___y_10649__boxed_1906_, v_searched_1897_, v_store_1898_, v_spec_1899_, v_val_1900_, v_as_1901_, v_sz_boxed_1907_, v_i_boxed_1908_, v_b_1904_);
lean_dec_ref(v_as_1901_);
lean_dec_ref(v_val_1900_);
lean_dec_ref(v_store_1898_);
lean_dec_ref(v_searched_1897_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9(uint8_t v___y_1910_, lean_object* v_searched_1911_, lean_object* v_store_1912_, lean_object* v_spec_1913_, lean_object* v_val_1914_, lean_object* v_as_1915_, size_t v_sz_1916_, size_t v_i_1917_, lean_object* v_b_1918_){
_start:
{
lean_object* v_a_1921_; uint8_t v___x_1925_; 
v___x_1925_ = lean_usize_dec_lt(v_i_1917_, v_sz_1916_);
if (v___x_1925_ == 0)
{
lean_object* v___x_1926_; 
lean_dec_ref(v_spec_1913_);
v___x_1926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1926_, 0, v_b_1918_);
return v___x_1926_;
}
else
{
lean_object* v_modules_1927_; lean_object* v___y_1929_; lean_object* v___y_1930_; lean_object* v_told_1954_; lean_object* v_a_1955_; lean_object* v___y_1957_; lean_object* v___y_1958_; lean_object* v___y_1978_; uint8_t v_sealedRead_1979_; lean_object* v___y_1980_; lean_object* v___y_1996_; uint8_t v_sealedRead_1997_; uint8_t v_complete_1998_; lean_object* v___y_1999_; lean_object* v___y_2015_; lean_object* v___y_2016_; lean_object* v___x_2060_; uint8_t v___x_2061_; 
v_modules_1927_ = lean_ctor_get(v_val_1914_, 0);
v_told_1954_ = lean_unsigned_to_nat(0u);
v_a_1955_ = lean_array_uget_borrowed(v_as_1915_, v_i_1917_);
v___x_2060_ = lean_array_get_size(v_modules_1927_);
v___x_2061_ = lean_nat_dec_lt(v_b_1918_, v___x_2060_);
if (v___x_2061_ == 0)
{
goto v___jp_2040_;
}
else
{
lean_object* v___x_2062_; lean_object* v_name_2063_; lean_object* v_name_2064_; uint8_t v___x_2065_; 
v___x_2062_ = lean_array_fget_borrowed(v_modules_1927_, v_b_1918_);
v_name_2063_ = lean_ctor_get(v___x_2062_, 0);
v_name_2064_ = lean_ctor_get(v_a_1955_, 0);
v___x_2065_ = lean_name_eq(v_name_2063_, v_name_2064_);
if (v___x_2065_ == 0)
{
goto v___jp_2040_;
}
else
{
lean_object* v___x_2066_; lean_object* v___x_2067_; 
v___x_2066_ = lean_unsigned_to_nat(1u);
v___x_2067_ = lean_nat_add(v_b_1918_, v___x_2066_);
lean_dec(v_b_1918_);
v_a_1921_ = v___x_2067_;
goto v___jp_1920_;
}
}
v___jp_1928_:
{
if (v___y_1910_ == 0)
{
lean_dec(v___y_1930_);
lean_dec_ref(v___y_1929_);
v_a_1921_ = v_b_1918_;
goto v___jp_1920_;
}
else
{
lean_object* v___x_1931_; size_t v_sz_1932_; size_t v___x_1933_; lean_object* v___x_1934_; lean_object* v_fst_1935_; 
v___x_1931_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7___closed__0));
v_sz_1932_ = lean_array_size(v_searched_1911_);
v___x_1933_ = ((size_t)0ULL);
v___x_1934_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__7(v___y_1929_, v_searched_1911_, v_sz_1932_, v___x_1933_, v___x_1931_);
lean_dec_ref(v___y_1929_);
v_fst_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_fst_1935_);
lean_dec_ref(v___x_1934_);
if (lean_obj_tag(v_fst_1935_) == 0)
{
lean_dec(v___y_1930_);
v_a_1921_ = v_b_1918_;
goto v___jp_1920_;
}
else
{
lean_object* v_val_1936_; 
v_val_1936_ = lean_ctor_get(v_fst_1935_, 0);
lean_inc(v_val_1936_);
lean_dec_ref_known(v_fst_1935_, 1);
if (lean_obj_tag(v_val_1936_) == 1)
{
lean_object* v_val_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; 
v_val_1937_ = lean_ctor_get(v_val_1936_, 0);
lean_inc(v_val_1937_);
lean_dec_ref_known(v_val_1936_, 1);
v___x_1938_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
v___x_1939_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1930_, v___y_1910_);
v___x_1940_ = lean_string_append(v___x_1938_, v___x_1939_);
lean_dec_ref(v___x_1939_);
v___x_1941_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__0));
v___x_1942_ = lean_string_append(v___x_1940_, v___x_1941_);
v___x_1943_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_1937_, v___y_1910_);
v___x_1944_ = lean_string_append(v___x_1942_, v___x_1943_);
lean_dec_ref(v___x_1943_);
lean_inc_ref(v_spec_1913_);
v___x_1945_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_1944_);
lean_dec_ref(v___x_1944_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_dec_ref_known(v___x_1945_, 1);
v_a_1921_ = v_b_1918_;
goto v___jp_1920_;
}
else
{
lean_object* v_a_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1953_; 
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_1946_ = lean_ctor_get(v___x_1945_, 0);
v_isSharedCheck_1953_ = !lean_is_exclusive(v___x_1945_);
if (v_isSharedCheck_1953_ == 0)
{
v___x_1948_ = v___x_1945_;
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
else
{
lean_inc(v_a_1946_);
lean_dec(v___x_1945_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
lean_object* v___x_1951_; 
if (v_isShared_1949_ == 0)
{
v___x_1951_ = v___x_1948_;
goto v_reusejp_1950_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_a_1946_);
v___x_1951_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1950_;
}
v_reusejp_1950_:
{
return v___x_1951_;
}
}
}
}
else
{
lean_dec(v_val_1936_);
lean_dec(v___y_1930_);
v_a_1921_ = v_b_1918_;
goto v___jp_1920_;
}
}
}
}
v___jp_1956_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; 
v___x_1959_ = l_Lake_Usage_ClosureModule_views(v_a_1955_);
v___x_1960_ = lean_array_get_size(v___x_1959_);
v___x_1961_ = lean_nat_dec_lt(v_told_1954_, v___x_1960_);
if (v___x_1961_ == 0)
{
lean_dec_ref(v___x_1959_);
v___y_1929_ = v___y_1957_;
v___y_1930_ = v___y_1958_;
goto v___jp_1928_;
}
else
{
if (v___x_1961_ == 0)
{
lean_dec_ref(v___x_1959_);
v___y_1929_ = v___y_1957_;
v___y_1930_ = v___y_1958_;
goto v___jp_1928_;
}
else
{
size_t v___x_1962_; size_t v___x_1963_; uint8_t v___x_1964_; 
v___x_1962_ = ((size_t)0ULL);
v___x_1963_ = lean_usize_of_nat(v___x_1960_);
v___x_1964_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__8(v___y_1957_, v___x_1959_, v___x_1962_, v___x_1963_);
lean_dec_ref(v___x_1959_);
if (v___x_1964_ == 0)
{
v___y_1929_ = v___y_1957_;
v___y_1930_ = v___y_1958_;
goto v___jp_1928_;
}
else
{
lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1965_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__1));
lean_inc(v___y_1958_);
v___x_1966_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1958_, v___x_1964_);
v___x_1967_ = lean_string_append(v___x_1965_, v___x_1966_);
lean_dec_ref(v___x_1966_);
lean_inc_ref(v_spec_1913_);
v___x_1968_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_1967_);
lean_dec_ref(v___x_1967_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_dec_ref_known(v___x_1968_, 1);
v___y_1929_ = v___y_1957_;
v___y_1930_ = v___y_1958_;
goto v___jp_1928_;
}
else
{
lean_object* v_a_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1976_; 
lean_dec(v___y_1958_);
lean_dec_ref(v___y_1957_);
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1971_ = v___x_1968_;
v_isShared_1972_ = v_isSharedCheck_1976_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_a_1969_);
lean_dec(v___x_1968_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1976_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v___x_1974_; 
if (v_isShared_1972_ == 0)
{
v___x_1974_ = v___x_1971_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v_a_1969_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
}
}
}
}
}
v___jp_1977_:
{
if (v_sealedRead_1979_ == 0)
{
v___y_1957_ = v___y_1978_;
v___y_1958_ = v___y_1980_;
goto v___jp_1956_;
}
else
{
lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1981_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__2));
lean_inc(v___y_1980_);
v___x_1982_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1980_, v_sealedRead_1979_);
v___x_1983_ = lean_string_append(v___x_1981_, v___x_1982_);
lean_dec_ref(v___x_1982_);
v___x_1984_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__3));
v___x_1985_ = lean_string_append(v___x_1983_, v___x_1984_);
lean_inc_ref(v_spec_1913_);
v___x_1986_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_1985_);
lean_dec_ref(v___x_1985_);
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_dec_ref_known(v___x_1986_, 1);
v___y_1957_ = v___y_1978_;
v___y_1958_ = v___y_1980_;
goto v___jp_1956_;
}
else
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1994_; 
lean_dec(v___y_1980_);
lean_dec_ref(v___y_1978_);
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_1987_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1989_ = v___x_1986_;
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1986_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1992_; 
if (v_isShared_1990_ == 0)
{
v___x_1992_ = v___x_1989_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_a_1987_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
return v___x_1992_;
}
}
}
}
}
v___jp_1995_:
{
if (v_complete_1998_ == 0)
{
lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2000_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v___y_1999_);
v___x_2001_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_1999_, v___x_1925_);
v___x_2002_ = lean_string_append(v___x_2000_, v___x_2001_);
lean_dec_ref(v___x_2001_);
v___x_2003_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__5));
v___x_2004_ = lean_string_append(v___x_2002_, v___x_2003_);
lean_inc_ref(v_spec_1913_);
v___x_2005_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_2004_);
lean_dec_ref(v___x_2004_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_dec_ref_known(v___x_2005_, 1);
v___y_1978_ = v___y_1996_;
v_sealedRead_1979_ = v_sealedRead_1997_;
v___y_1980_ = v___y_1999_;
goto v___jp_1977_;
}
else
{
lean_object* v_a_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2013_; 
lean_dec(v___y_1999_);
lean_dec_ref(v___y_1996_);
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
v_isSharedCheck_2013_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_2008_ = v___x_2005_;
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_a_2006_);
lean_dec(v___x_2005_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2011_; 
if (v_isShared_2009_ == 0)
{
v___x_2011_ = v___x_2008_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v_a_2006_);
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
v___y_1978_ = v___y_1996_;
v_sealedRead_1979_ = v_sealedRead_1997_;
v___y_1980_ = v___y_1999_;
goto v___jp_1977_;
}
}
v___jp_2014_:
{
lean_object* v_toContribHeader_2017_; lean_object* v_module_2018_; uint8_t v_sealedRead_2019_; uint8_t v_complete_2020_; uint8_t v___x_2021_; 
v_toContribHeader_2017_ = lean_ctor_get(v___y_2015_, 0);
v_module_2018_ = lean_ctor_get(v_toContribHeader_2017_, 0);
v_sealedRead_2019_ = lean_ctor_get_uint8(v_toContribHeader_2017_, sizeof(void*)*6 + 3);
v_complete_2020_ = lean_ctor_get_uint8(v_toContribHeader_2017_, sizeof(void*)*6 + 5);
v___x_2021_ = lean_name_eq(v_module_2018_, v___y_2016_);
if (v___x_2021_ == 0)
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2022_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__4));
lean_inc(v___y_2016_);
v___x_2023_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_2016_, v___x_1925_);
v___x_2024_ = lean_string_append(v___x_2022_, v___x_2023_);
lean_dec_ref(v___x_2023_);
v___x_2025_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__7));
v___x_2026_ = lean_string_append(v___x_2024_, v___x_2025_);
lean_inc(v_module_2018_);
v___x_2027_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_2018_, v___x_1925_);
v___x_2028_ = lean_string_append(v___x_2026_, v___x_2027_);
lean_dec_ref(v___x_2027_);
v___x_2029_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3_spec__4___closed__8));
v___x_2030_ = lean_string_append(v___x_2028_, v___x_2029_);
lean_inc_ref(v_spec_1913_);
v___x_2031_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_2030_);
lean_dec_ref(v___x_2030_);
if (lean_obj_tag(v___x_2031_) == 0)
{
lean_dec_ref_known(v___x_2031_, 1);
v___y_1996_ = v___y_2015_;
v_sealedRead_1997_ = v_sealedRead_2019_;
v_complete_1998_ = v_complete_2020_;
v___y_1999_ = v___y_2016_;
goto v___jp_1995_;
}
else
{
lean_object* v_a_2032_; lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2039_; 
lean_dec(v___y_2016_);
lean_dec_ref(v___y_2015_);
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_2032_ = lean_ctor_get(v___x_2031_, 0);
v_isSharedCheck_2039_ = !lean_is_exclusive(v___x_2031_);
if (v_isSharedCheck_2039_ == 0)
{
v___x_2034_ = v___x_2031_;
v_isShared_2035_ = v_isSharedCheck_2039_;
goto v_resetjp_2033_;
}
else
{
lean_inc(v_a_2032_);
lean_dec(v___x_2031_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2039_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v___x_2037_; 
if (v_isShared_2035_ == 0)
{
v___x_2037_ = v___x_2034_;
goto v_reusejp_2036_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_a_2032_);
v___x_2037_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2036_;
}
v_reusejp_2036_:
{
return v___x_2037_;
}
}
}
}
else
{
v___y_1996_ = v___y_2015_;
v_sealedRead_1997_ = v_sealedRead_2019_;
v_complete_1998_ = v_complete_2020_;
v___y_1999_ = v___y_2016_;
goto v___jp_1995_;
}
}
v___jp_2040_:
{
lean_object* v_place_x3f_2041_; 
v_place_x3f_2041_ = lean_ctor_get(v_a_1955_, 3);
if (lean_obj_tag(v_place_x3f_2041_) == 0)
{
lean_object* v_loaded_2042_; lean_object* v_name_2043_; lean_object* v_head_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; 
v_loaded_2042_ = lean_ctor_get(v_a_1955_, 2);
v_name_2043_ = lean_ctor_get(v_a_1955_, 0);
v_head_2044_ = lean_ctor_get(v_loaded_2042_, 0);
lean_inc(v_name_2043_);
v___x_2045_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2043_, v___x_1925_);
v___x_2046_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12___closed__2));
v___x_2047_ = lean_string_append(v___x_2045_, v___x_2046_);
lean_inc_ref(v_spec_1913_);
v___x_2048_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__3___lam__0(v_store_1912_, v_spec_1913_, v___x_1925_, v___x_2047_);
lean_dec_ref(v___x_2047_);
if (lean_obj_tag(v___x_2048_) == 0)
{
lean_dec_ref_known(v___x_2048_, 1);
lean_inc(v_name_2043_);
lean_inc_ref(v_head_2044_);
v___y_2015_ = v_head_2044_;
v___y_2016_ = v_name_2043_;
goto v___jp_2014_;
}
else
{
lean_object* v_a_2049_; lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2056_; 
lean_dec(v_b_1918_);
lean_dec_ref(v_spec_1913_);
v_a_2049_ = lean_ctor_get(v___x_2048_, 0);
v_isSharedCheck_2056_ = !lean_is_exclusive(v___x_2048_);
if (v_isSharedCheck_2056_ == 0)
{
v___x_2051_ = v___x_2048_;
v_isShared_2052_ = v_isSharedCheck_2056_;
goto v_resetjp_2050_;
}
else
{
lean_inc(v_a_2049_);
lean_dec(v___x_2048_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2056_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___x_2054_; 
if (v_isShared_2052_ == 0)
{
v___x_2054_ = v___x_2051_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2055_; 
v_reuseFailAlloc_2055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2055_, 0, v_a_2049_);
v___x_2054_ = v_reuseFailAlloc_2055_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
return v___x_2054_;
}
}
}
}
else
{
lean_object* v_loaded_2057_; lean_object* v_name_2058_; lean_object* v_head_2059_; 
v_loaded_2057_ = lean_ctor_get(v_a_1955_, 2);
v_name_2058_ = lean_ctor_get(v_a_1955_, 0);
v_head_2059_ = lean_ctor_get(v_loaded_2057_, 0);
lean_inc(v_name_2058_);
lean_inc_ref(v_head_2059_);
v___y_2015_ = v_head_2059_;
v___y_2016_ = v_name_2058_;
goto v___jp_2014_;
}
}
}
v___jp_1920_:
{
size_t v___x_1922_; size_t v___x_1923_; lean_object* v___x_1924_; 
v___x_1922_ = ((size_t)1ULL);
v___x_1923_ = lean_usize_add(v_i_1917_, v___x_1922_);
v___x_1924_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9_spec__12(v___y_1910_, v_searched_1911_, v_store_1912_, v_spec_1913_, v_val_1914_, v_as_1915_, v_sz_1916_, v___x_1923_, v_a_1921_);
return v___x_1924_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9___boxed(lean_object* v___y_2068_, lean_object* v_searched_2069_, lean_object* v_store_2070_, lean_object* v_spec_2071_, lean_object* v_val_2072_, lean_object* v_as_2073_, lean_object* v_sz_2074_, lean_object* v_i_2075_, lean_object* v_b_2076_, lean_object* v___y_2077_){
_start:
{
uint8_t v___y_10936__boxed_2078_; size_t v_sz_boxed_2079_; size_t v_i_boxed_2080_; lean_object* v_res_2081_; 
v___y_10936__boxed_2078_ = lean_unbox(v___y_2068_);
v_sz_boxed_2079_ = lean_unbox_usize(v_sz_2074_);
lean_dec(v_sz_2074_);
v_i_boxed_2080_ = lean_unbox_usize(v_i_2075_);
lean_dec(v_i_2075_);
v_res_2081_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9(v___y_10936__boxed_2078_, v_searched_2069_, v_store_2070_, v_spec_2071_, v_val_2072_, v_as_2073_, v_sz_boxed_2079_, v_i_boxed_2080_, v_b_2076_);
lean_dec_ref(v_as_2073_);
lean_dec_ref(v_val_2072_);
lean_dec_ref(v_store_2070_);
lean_dec_ref(v_searched_2069_);
return v_res_2081_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms(lean_object* v_spec_2088_, lean_object* v_store_2089_, lean_object* v_adm_2090_, lean_object* v_closure_2091_, lean_object* v_asked_2092_, lean_object* v_files_2093_, uint8_t v_consumerStrict_2094_, uint8_t v_plant_2095_){
_start:
{
lean_object* v_telling_x3f_2097_; lean_object* v_text_2098_; lean_object* v_fault_2099_; lean_object* v___y_2180_; lean_object* v___y_2181_; lean_object* v___y_2182_; lean_object* v___y_2183_; lean_object* v___y_2184_; lean_object* v___y_2185_; lean_object* v___y_2186_; lean_object* v___y_2187_; lean_object* v___y_2188_; 
v_telling_x3f_2097_ = lean_ctor_get(v_closure_2091_, 4);
v_text_2098_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__0));
lean_inc_ref(v_spec_2088_);
lean_inc_ref(v_store_2089_);
v_fault_2099_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1___boxed), 4, 2);
lean_closure_set(v_fault_2099_, 0, v_store_2089_);
lean_closure_set(v_fault_2099_, 1, v_spec_2088_);
if (lean_obj_tag(v_telling_x3f_2097_) == 1)
{
lean_object* v_val_2192_; lean_object* v_keys_2193_; lean_object* v_closure_2194_; lean_object* v_searched_2195_; lean_object* v_told_2196_; uint8_t v___y_2198_; lean_object* v___y_2199_; uint8_t v___y_2268_; lean_object* v___x_2295_; uint8_t v___x_2296_; 
v_val_2192_ = lean_ctor_get(v_telling_x3f_2097_, 0);
v_keys_2193_ = lean_ctor_get(v_asked_2092_, 0);
lean_inc_ref(v_closure_2091_);
v_closure_2194_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted(v_closure_2091_, v_plant_2095_, v_asked_2092_);
v_searched_2195_ = l_Lean_ModuleUsage_Keys_searchedMaps(v_keys_2193_);
v_told_2196_ = lean_unsigned_to_nat(0u);
v___x_2295_ = lean_array_get_size(v_searched_2195_);
v___x_2296_ = lean_nat_dec_lt(v_told_2196_, v___x_2295_);
if (v___x_2296_ == 0)
{
goto v___jp_2293_;
}
else
{
if (v___x_2296_ == 0)
{
goto v___jp_2293_;
}
else
{
size_t v___x_2297_; size_t v___x_2298_; uint8_t v___x_2299_; 
v___x_2297_ = ((size_t)0ULL);
v___x_2298_ = lean_usize_of_nat(v___x_2295_);
v___x_2299_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__10(v_val_2192_, v_searched_2195_, v___x_2297_, v___x_2298_);
if (v___x_2299_ == 0)
{
goto v___jp_2293_;
}
else
{
uint8_t v___x_2300_; 
v___x_2300_ = 0;
v___y_2268_ = v___x_2300_;
goto v___jp_2267_;
}
}
}
v___jp_2197_:
{
uint8_t v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2200_ = 0;
v___x_2201_ = lean_box(0);
lean_inc_ref(v_files_2093_);
lean_inc_ref(v_adm_2090_);
lean_inc_ref(v_store_2089_);
lean_inc_ref(v_spec_2088_);
v___x_2202_ = l_Lake_Usage_checkClosure(v_spec_2088_, v_store_2089_, v_adm_2090_, v_closure_2194_, v_files_2093_, v_consumerStrict_2094_, v___x_2200_, v___x_2201_);
if (lean_obj_tag(v___x_2202_) == 0)
{
lean_object* v_a_2203_; lean_object* v_modules_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v_a_2203_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2203_);
lean_dec_ref_known(v___x_2202_, 1);
v_modules_2204_ = lean_ctor_get(v_val_2192_, 0);
lean_inc_ref(v_modules_2204_);
v___x_2205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2205_, 0, v_modules_2204_);
lean_inc_ref(v_store_2089_);
lean_inc_ref(v_spec_2088_);
v___x_2206_ = l_Lake_Usage_checkClosure(v_spec_2088_, v_store_2089_, v_adm_2090_, v_closure_2194_, v_files_2093_, v_consumerStrict_2094_, v___x_2200_, v___x_2205_);
lean_dec_ref_known(v___x_2205_, 1);
if (lean_obj_tag(v___x_2206_) == 0)
{
lean_object* v_a_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; 
v_a_2207_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2206_, 1);
v___x_2208_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__2));
lean_inc_ref(v_fault_2099_);
v___x_2209_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(v_text_2098_, v_fault_2099_, v___x_2208_, v_a_2203_, v_a_2207_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_memo_2210_; lean_object* v___x_2211_; 
lean_dec_ref_known(v___x_2209_, 1);
v_memo_2210_ = lean_ctor_get(v_store_2089_, 2);
lean_inc_ref(v_asked_2092_);
lean_inc_ref(v_memo_2210_);
v___x_2211_ = l_Lake_Usage_Memo_unvouched_x3f(v_memo_2210_, v_closure_2194_, v_asked_2092_, v___x_2201_);
if (lean_obj_tag(v___x_2211_) == 0)
{
lean_object* v_a_2212_; lean_object* v___x_2213_; 
v_a_2212_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2212_);
lean_dec_ref_known(v___x_2211_, 1);
lean_inc_ref(v_memo_2210_);
v___x_2213_ = l_Lake_Usage_Memo_unvouched_x3f(v_memo_2210_, v_closure_2194_, v_asked_2092_, v_telling_x3f_2097_);
lean_dec_ref(v_closure_2194_);
if (lean_obj_tag(v___x_2213_) == 0)
{
lean_object* v_a_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
v_a_2214_ = lean_ctor_get(v___x_2213_, 0);
lean_inc(v_a_2214_);
lean_dec_ref_known(v___x_2213_, 1);
v___x_2215_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__3));
v___x_2216_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__3(v_a_2212_);
v___x_2217_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__3(v_a_2214_);
lean_inc_ref(v_fault_2099_);
v___x_2218_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(v_text_2098_, v_fault_2099_, v___x_2215_, v___x_2216_, v___x_2217_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_compared_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v_checks_2224_; lean_object* v_tabled_2225_; lean_object* v_untold_2226_; lean_object* v_unsearched_2227_; lean_object* v_short_2228_; lean_object* v_natives_2229_; lean_object* v_fault_x3f_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; 
lean_dec_ref_known(v___x_2218_, 1);
v_compared_2219_ = lean_ctor_get(v_memo_2210_, 31);
v___x_2220_ = lean_array_get_size(v___y_2199_);
lean_dec_ref(v___y_2199_);
v___x_2221_ = lean_array_get_size(v_modules_2204_);
v___x_2222_ = lean_nat_sub(v___x_2220_, v___x_2221_);
v___x_2223_ = lean_st_ref_take(v_compared_2219_);
v_checks_2224_ = lean_ctor_get(v___x_2223_, 0);
lean_inc(v_checks_2224_);
v_tabled_2225_ = lean_ctor_get(v___x_2223_, 1);
lean_inc(v_tabled_2225_);
v_untold_2226_ = lean_ctor_get(v___x_2223_, 2);
lean_inc(v_untold_2226_);
v_unsearched_2227_ = lean_ctor_get(v___x_2223_, 3);
lean_inc(v_unsearched_2227_);
v_short_2228_ = lean_ctor_get(v___x_2223_, 4);
lean_inc(v_short_2228_);
v_natives_2229_ = lean_ctor_get(v___x_2223_, 5);
lean_inc(v_natives_2229_);
v_fault_x3f_2230_ = lean_ctor_get(v___x_2223_, 6);
lean_inc(v_fault_x3f_2230_);
lean_dec(v___x_2223_);
v___x_2231_ = lean_unsigned_to_nat(1u);
v___x_2232_ = lean_nat_add(v_tabled_2225_, v___x_2231_);
lean_dec(v_tabled_2225_);
v___x_2233_ = lean_nat_add(v_untold_2226_, v___x_2222_);
lean_dec(v_untold_2226_);
if (v___y_2198_ == 0)
{
lean_dec(v___x_2222_);
lean_inc(v_compared_2219_);
v___y_2180_ = v_compared_2219_;
v___y_2181_ = v_short_2228_;
v___y_2182_ = v_checks_2224_;
v___y_2183_ = v___x_2232_;
v___y_2184_ = v_unsearched_2227_;
v___y_2185_ = v___x_2233_;
v___y_2186_ = v_natives_2229_;
v___y_2187_ = v_fault_x3f_2230_;
v___y_2188_ = v_told_2196_;
goto v___jp_2179_;
}
else
{
lean_object* v___x_2234_; 
v___x_2234_ = lean_nat_add(v_unsearched_2227_, v___x_2222_);
lean_dec(v___x_2222_);
lean_dec(v_unsearched_2227_);
lean_inc(v_compared_2219_);
v___y_2180_ = v_compared_2219_;
v___y_2181_ = v_short_2228_;
v___y_2182_ = v_checks_2224_;
v___y_2183_ = v___x_2232_;
v___y_2184_ = v___x_2234_;
v___y_2185_ = v___x_2233_;
v___y_2186_ = v_natives_2229_;
v___y_2187_ = v_fault_x3f_2230_;
v___y_2188_ = v___x_2231_;
goto v___jp_2179_;
}
}
else
{
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
return v___x_2218_;
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec(v_a_2212_);
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2235_ = lean_ctor_get(v___x_2213_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2213_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2213_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
else
{
lean_object* v_a_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2250_; 
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_closure_2194_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2243_ = lean_ctor_get(v___x_2211_, 0);
v_isSharedCheck_2250_ = !lean_is_exclusive(v___x_2211_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2245_ = v___x_2211_;
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_a_2243_);
lean_dec(v___x_2211_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2248_; 
if (v_isShared_2246_ == 0)
{
v___x_2248_ = v___x_2245_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_a_2243_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
}
}
}
}
else
{
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_closure_2194_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
return v___x_2209_;
}
}
else
{
lean_object* v_a_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2258_; 
lean_dec(v_a_2203_);
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_closure_2194_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2251_ = lean_ctor_get(v___x_2206_, 0);
v_isSharedCheck_2258_ = !lean_is_exclusive(v___x_2206_);
if (v_isSharedCheck_2258_ == 0)
{
v___x_2253_ = v___x_2206_;
v_isShared_2254_ = v_isSharedCheck_2258_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_a_2251_);
lean_dec(v___x_2206_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2258_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
lean_object* v___x_2256_; 
if (v_isShared_2254_ == 0)
{
v___x_2256_ = v___x_2253_;
goto v_reusejp_2255_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v_a_2251_);
v___x_2256_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2255_;
}
v_reusejp_2255_:
{
return v___x_2256_;
}
}
}
}
else
{
lean_object* v_a_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2266_; 
lean_dec_ref(v___y_2199_);
lean_dec_ref(v_closure_2194_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_files_2093_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_adm_2090_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2259_ = lean_ctor_get(v___x_2202_, 0);
v_isSharedCheck_2266_ = !lean_is_exclusive(v___x_2202_);
if (v_isSharedCheck_2266_ == 0)
{
v___x_2261_ = v___x_2202_;
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_a_2259_);
lean_dec(v___x_2202_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2264_; 
if (v_isShared_2262_ == 0)
{
v___x_2264_ = v___x_2261_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2265_; 
v_reuseFailAlloc_2265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2265_, 0, v_a_2259_);
v___x_2264_ = v_reuseFailAlloc_2265_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
return v___x_2264_;
}
}
}
}
v___jp_2267_:
{
lean_object* v_modules_2269_; size_t v_sz_2270_; size_t v___x_2271_; lean_object* v___x_2272_; 
v_modules_2269_ = lean_ctor_get(v_closure_2194_, 1);
v_sz_2270_ = lean_array_size(v_modules_2269_);
v___x_2271_ = ((size_t)0ULL);
lean_inc_ref(v_spec_2088_);
v___x_2272_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__9(v___y_2268_, v_searched_2195_, v_store_2089_, v_spec_2088_, v_val_2192_, v_modules_2269_, v_sz_2270_, v___x_2271_, v_told_2196_);
lean_dec_ref(v_searched_2195_);
if (lean_obj_tag(v___x_2272_) == 0)
{
lean_object* v_a_2273_; lean_object* v_modules_2274_; lean_object* v___x_2275_; uint8_t v___x_2276_; 
v_a_2273_ = lean_ctor_get(v___x_2272_, 0);
lean_inc(v_a_2273_);
lean_dec_ref_known(v___x_2272_, 1);
v_modules_2274_ = lean_ctor_get(v_val_2192_, 0);
v___x_2275_ = lean_array_get_size(v_modules_2274_);
v___x_2276_ = lean_nat_dec_eq(v_a_2273_, v___x_2275_);
if (v___x_2276_ == 0)
{
lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2277_ = l_Nat_reprFast(v___x_2275_);
v___x_2278_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__4));
v___x_2279_ = lean_string_append(v___x_2277_, v___x_2278_);
v___x_2280_ = l_Nat_reprFast(v_a_2273_);
v___x_2281_ = lean_string_append(v___x_2279_, v___x_2280_);
lean_dec_ref(v___x_2280_);
v___x_2282_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__5));
v___x_2283_ = lean_string_append(v___x_2281_, v___x_2282_);
lean_inc_ref(v_spec_2088_);
v___x_2284_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__1(v_store_2089_, v_spec_2088_, v___x_2283_);
lean_dec_ref(v___x_2283_);
lean_dec_ref(v___x_2284_);
lean_inc_ref(v_modules_2269_);
v___y_2198_ = v___y_2268_;
v___y_2199_ = v_modules_2269_;
goto v___jp_2197_;
}
else
{
lean_dec(v_a_2273_);
lean_inc_ref(v_modules_2269_);
v___y_2198_ = v___y_2268_;
v___y_2199_ = v_modules_2269_;
goto v___jp_2197_;
}
}
else
{
lean_object* v_a_2285_; lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2292_; 
lean_dec_ref(v_closure_2194_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_files_2093_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_adm_2090_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2285_ = lean_ctor_get(v___x_2272_, 0);
v_isSharedCheck_2292_ = !lean_is_exclusive(v___x_2272_);
if (v_isSharedCheck_2292_ == 0)
{
v___x_2287_ = v___x_2272_;
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
else
{
lean_inc(v_a_2285_);
lean_dec(v___x_2272_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2290_; 
if (v_isShared_2288_ == 0)
{
v___x_2290_ = v___x_2287_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v_a_2285_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
return v___x_2290_;
}
}
}
}
v___jp_2293_:
{
uint8_t v___x_2294_; 
v___x_2294_ = 1;
v___y_2268_ = v___x_2294_;
goto v___jp_2267_;
}
}
else
{
lean_dec_ref(v_files_2093_);
lean_dec_ref(v_asked_2092_);
lean_dec_ref(v_adm_2090_);
goto v___jp_2100_;
}
v___jp_2100_:
{
lean_object* v_memo_2101_; lean_object* v___x_2102_; 
v_memo_2101_ = lean_ctor_get(v_store_2089_, 2);
lean_inc_ref(v_memo_2101_);
v___x_2102_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Memo_plantClean(v_memo_2101_, v_spec_2088_, v_plant_2095_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_cleanNatives_2103_; lean_object* v_compared_2104_; lean_object* v___x_2105_; lean_object* v_natives_2106_; lean_object* v___x_2107_; size_t v_sz_2108_; size_t v___x_2109_; lean_object* v___x_2110_; 
lean_dec_ref_known(v___x_2102_, 1);
v_cleanNatives_2103_ = lean_ctor_get(v_memo_2101_, 30);
v_compared_2104_ = lean_ctor_get(v_memo_2101_, 31);
lean_inc(v_compared_2104_);
v___x_2105_ = lean_st_ref_get(v_cleanNatives_2103_);
v_natives_2106_ = lean_ctor_get(v_spec_2088_, 11);
v___x_2107_ = lean_unsigned_to_nat(0u);
v_sz_2108_ = lean_array_size(v_natives_2106_);
v___x_2109_ = ((size_t)0ULL);
lean_inc_ref(v_spec_2088_);
lean_inc_ref(v_memo_2101_);
v___x_2110_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__4(v___x_2105_, v_memo_2101_, v_store_2089_, v_spec_2088_, v_natives_2106_, v_sz_2108_, v___x_2109_, v___x_2107_);
lean_dec(v___x_2105_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v_a_2111_; uint8_t v___x_2112_; lean_object* v___x_2113_; 
v_a_2111_ = lean_ctor_get(v___x_2110_, 0);
lean_inc(v_a_2111_);
lean_dec_ref_known(v___x_2110_, 1);
v___x_2112_ = 0;
lean_inc_ref(v_store_2089_);
lean_inc_ref(v_spec_2088_);
v___x_2113_ = l_Lake_Usage_checkNatives(v_spec_2088_, v_store_2089_, v_closure_2091_, v_consumerStrict_2094_, v___x_2112_);
if (lean_obj_tag(v___x_2113_) == 0)
{
lean_object* v_a_2114_; uint8_t v___x_2115_; lean_object* v___x_2116_; 
v_a_2114_ = lean_ctor_get(v___x_2113_, 0);
lean_inc(v_a_2114_);
lean_dec_ref_known(v___x_2113_, 1);
v___x_2115_ = 1;
v___x_2116_ = l_Lake_Usage_checkNatives(v_spec_2088_, v_store_2089_, v_closure_2091_, v_consumerStrict_2094_, v___x_2115_);
lean_dec_ref(v_closure_2091_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v_a_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v_a_2117_ = lean_ctor_get(v___x_2116_, 0);
lean_inc(v_a_2117_);
lean_dec_ref_known(v___x_2116_, 1);
v___x_2118_ = ((lean_object*)(l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___closed__1));
v___x_2119_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___lam__2(v_text_2098_, v_fault_2099_, v___x_2118_, v_a_2114_, v_a_2117_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2145_; 
v_isSharedCheck_2145_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2145_ == 0)
{
lean_object* v_unused_2146_; 
v_unused_2146_ = lean_ctor_get(v___x_2119_, 0);
lean_dec(v_unused_2146_);
v___x_2121_ = v___x_2119_;
v_isShared_2122_ = v_isSharedCheck_2145_;
goto v_resetjp_2120_;
}
else
{
lean_dec(v___x_2119_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2145_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2123_; lean_object* v_checks_2124_; lean_object* v_tabled_2125_; lean_object* v_untold_2126_; lean_object* v_unsearched_2127_; lean_object* v_short_2128_; lean_object* v_natives_2129_; lean_object* v_fault_x3f_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2144_; 
v___x_2123_ = lean_st_ref_take(v_compared_2104_);
v_checks_2124_ = lean_ctor_get(v___x_2123_, 0);
v_tabled_2125_ = lean_ctor_get(v___x_2123_, 1);
v_untold_2126_ = lean_ctor_get(v___x_2123_, 2);
v_unsearched_2127_ = lean_ctor_get(v___x_2123_, 3);
v_short_2128_ = lean_ctor_get(v___x_2123_, 4);
v_natives_2129_ = lean_ctor_get(v___x_2123_, 5);
v_fault_x3f_2130_ = lean_ctor_get(v___x_2123_, 6);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2123_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2132_ = v___x_2123_;
v_isShared_2133_ = v_isSharedCheck_2144_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_fault_x3f_2130_);
lean_inc(v_natives_2129_);
lean_inc(v_short_2128_);
lean_inc(v_unsearched_2127_);
lean_inc(v_untold_2126_);
lean_inc(v_tabled_2125_);
lean_inc(v_checks_2124_);
lean_dec(v___x_2123_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2144_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2138_; 
v___x_2134_ = lean_unsigned_to_nat(1u);
v___x_2135_ = lean_nat_add(v_checks_2124_, v___x_2134_);
lean_dec(v_checks_2124_);
v___x_2136_ = lean_nat_add(v_natives_2129_, v_a_2111_);
lean_dec(v_a_2111_);
lean_dec(v_natives_2129_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 5, v___x_2136_);
lean_ctor_set(v___x_2132_, 0, v___x_2135_);
v___x_2138_ = v___x_2132_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2135_);
lean_ctor_set(v_reuseFailAlloc_2143_, 1, v_tabled_2125_);
lean_ctor_set(v_reuseFailAlloc_2143_, 2, v_untold_2126_);
lean_ctor_set(v_reuseFailAlloc_2143_, 3, v_unsearched_2127_);
lean_ctor_set(v_reuseFailAlloc_2143_, 4, v_short_2128_);
lean_ctor_set(v_reuseFailAlloc_2143_, 5, v___x_2136_);
lean_ctor_set(v_reuseFailAlloc_2143_, 6, v_fault_x3f_2130_);
v___x_2138_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2139_; lean_object* v___x_2141_; 
v___x_2139_ = lean_st_ref_put(v_compared_2104_, v___x_2138_);
lean_dec(v_compared_2104_);
if (v_isShared_2122_ == 0)
{
lean_ctor_set(v___x_2121_, 0, v___x_2139_);
v___x_2141_ = v___x_2121_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2142_; 
v_reuseFailAlloc_2142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2142_, 0, v___x_2139_);
v___x_2141_ = v_reuseFailAlloc_2142_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
return v___x_2141_;
}
}
}
}
}
else
{
lean_dec(v_a_2111_);
lean_dec(v_compared_2104_);
return v___x_2119_;
}
}
else
{
lean_object* v_a_2147_; lean_object* v___x_2149_; uint8_t v_isShared_2150_; uint8_t v_isSharedCheck_2154_; 
lean_dec(v_a_2114_);
lean_dec(v_a_2111_);
lean_dec(v_compared_2104_);
lean_dec_ref(v_fault_2099_);
v_a_2147_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2154_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2154_ == 0)
{
v___x_2149_ = v___x_2116_;
v_isShared_2150_ = v_isSharedCheck_2154_;
goto v_resetjp_2148_;
}
else
{
lean_inc(v_a_2147_);
lean_dec(v___x_2116_);
v___x_2149_ = lean_box(0);
v_isShared_2150_ = v_isSharedCheck_2154_;
goto v_resetjp_2148_;
}
v_resetjp_2148_:
{
lean_object* v___x_2152_; 
if (v_isShared_2150_ == 0)
{
v___x_2152_ = v___x_2149_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v_a_2147_);
v___x_2152_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
return v___x_2152_;
}
}
}
}
else
{
lean_object* v_a_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2162_; 
lean_dec(v_a_2111_);
lean_dec(v_compared_2104_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2155_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2162_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_2157_ = v___x_2113_;
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_a_2155_);
lean_dec(v___x_2113_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2162_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
lean_object* v___x_2160_; 
if (v_isShared_2158_ == 0)
{
v___x_2160_ = v___x_2157_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_a_2155_);
v___x_2160_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
return v___x_2160_;
}
}
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
lean_dec(v_compared_2104_);
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2163_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2165_ = v___x_2110_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2110_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_a_2163_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
else
{
lean_object* v_a_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2178_; 
lean_dec_ref(v_fault_2099_);
lean_dec_ref(v_closure_2091_);
lean_dec_ref(v_store_2089_);
lean_dec_ref(v_spec_2088_);
v_a_2171_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2173_ = v___x_2102_;
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_a_2171_);
lean_dec(v___x_2102_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
lean_object* v___x_2176_; 
if (v_isShared_2174_ == 0)
{
v___x_2176_ = v___x_2173_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_a_2171_);
v___x_2176_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
return v___x_2176_;
}
}
}
}
v___jp_2179_:
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v___x_2189_ = lean_nat_add(v___y_2181_, v___y_2188_);
lean_dec(v___y_2188_);
lean_dec(v___y_2181_);
v___x_2190_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2190_, 0, v___y_2182_);
lean_ctor_set(v___x_2190_, 1, v___y_2183_);
lean_ctor_set(v___x_2190_, 2, v___y_2185_);
lean_ctor_set(v___x_2190_, 3, v___y_2184_);
lean_ctor_set(v___x_2190_, 4, v___x_2189_);
lean_ctor_set(v___x_2190_, 5, v___y_2186_);
lean_ctor_set(v___x_2190_, 6, v___y_2187_);
v___x_2191_ = lean_st_ref_put(v___y_2180_, v___x_2190_);
lean_dec(v___y_2180_);
goto v___jp_2100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms___boxed(lean_object* v_spec_2301_, lean_object* v_store_2302_, lean_object* v_adm_2303_, lean_object* v_closure_2304_, lean_object* v_asked_2305_, lean_object* v_files_2306_, lean_object* v_consumerStrict_2307_, lean_object* v_plant_2308_, lean_object* v_a_2309_){
_start:
{
uint8_t v_consumerStrict_boxed_2310_; uint8_t v_plant_boxed_2311_; lean_object* v_res_2312_; 
v_consumerStrict_boxed_2310_ = lean_unbox(v_consumerStrict_2307_);
v_plant_boxed_2311_ = lean_unbox(v_plant_2308_);
v_res_2312_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms(v_spec_2301_, v_store_2302_, v_adm_2303_, v_closure_2304_, v_asked_2305_, v_files_2306_, v_consumerStrict_boxed_2310_, v_plant_boxed_2311_);
return v_res_2312_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0(lean_object* v_00_u03b2_2313_, lean_object* v_x_2314_, lean_object* v_x_2315_){
_start:
{
lean_object* v___x_2316_; 
v___x_2316_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___redArg(v_x_2314_, v_x_2315_);
return v___x_2316_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0___boxed(lean_object* v_00_u03b2_2317_, lean_object* v_x_2318_, lean_object* v_x_2319_){
_start:
{
lean_object* v_res_2320_; 
v_res_2320_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0(v_00_u03b2_2317_, v_x_2318_, v_x_2319_);
lean_dec_ref(v_x_2319_);
lean_dec_ref(v_x_2318_);
return v_res_2320_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5(lean_object* v_00_u03b2_2321_, lean_object* v_m_2322_, uint64_t v_a_2323_){
_start:
{
uint8_t v___x_2324_; 
v___x_2324_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___redArg(v_m_2322_, v_a_2323_);
return v___x_2324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5___boxed(lean_object* v_00_u03b2_2325_, lean_object* v_m_2326_, lean_object* v_a_2327_){
_start:
{
uint64_t v_a_boxed_2328_; uint8_t v_res_2329_; lean_object* v_r_2330_; 
v_a_boxed_2328_ = lean_unbox_uint64(v_a_2327_);
lean_dec_ref(v_a_2327_);
v_res_2329_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5(v_00_u03b2_2325_, v_m_2326_, v_a_boxed_2328_);
lean_dec_ref(v_m_2326_);
v_r_2330_ = lean_box(v_res_2329_);
return v_r_2330_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0(lean_object* v_00_u03b2_2331_, lean_object* v_x_2332_, size_t v_x_2333_, lean_object* v_x_2334_){
_start:
{
lean_object* v___x_2335_; 
v___x_2335_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___redArg(v_x_2332_, v_x_2333_, v_x_2334_);
return v___x_2335_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2336_, lean_object* v_x_2337_, lean_object* v_x_2338_, lean_object* v_x_2339_){
_start:
{
size_t v_x_11587__boxed_2340_; lean_object* v_res_2341_; 
v_x_11587__boxed_2340_ = lean_unbox_usize(v_x_2338_);
lean_dec(v_x_2338_);
v_res_2341_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0(v_00_u03b2_2336_, v_x_2337_, v_x_11587__boxed_2340_, v_x_2339_);
lean_dec_ref(v_x_2339_);
lean_dec_ref(v_x_2337_);
return v_res_2341_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7(lean_object* v_00_u03b2_2342_, uint64_t v_a_2343_, lean_object* v_x_2344_){
_start:
{
uint8_t v___x_2345_; 
v___x_2345_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___redArg(v_a_2343_, v_x_2344_);
return v___x_2345_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7___boxed(lean_object* v_00_u03b2_2346_, lean_object* v_a_2347_, lean_object* v_x_2348_){
_start:
{
uint64_t v_a_boxed_2349_; uint8_t v_res_2350_; lean_object* v_r_2351_; 
v_a_boxed_2349_ = lean_unbox_uint64(v_a_2347_);
lean_dec_ref(v_a_2347_);
v_res_2350_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__5_spec__7(v_00_u03b2_2346_, v_a_boxed_2349_, v_x_2348_);
lean_dec(v_x_2348_);
v_r_2351_ = lean_box(v_res_2350_);
return v_r_2351_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_2352_, lean_object* v_keys_2353_, lean_object* v_vals_2354_, lean_object* v_heq_2355_, lean_object* v_i_2356_, lean_object* v_k_2357_){
_start:
{
lean_object* v___x_2358_; 
v___x_2358_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___redArg(v_keys_2353_, v_vals_2354_, v_i_2356_, v_k_2357_);
return v___x_2358_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_2359_, lean_object* v_keys_2360_, lean_object* v_vals_2361_, lean_object* v_heq_2362_, lean_object* v_i_2363_, lean_object* v_k_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms_spec__0_spec__0_spec__3(v_00_u03b2_2359_, v_keys_2360_, v_vals_2361_, v_heq_2362_, v_i_2363_, v_k_2364_);
lean_dec_ref(v_k_2364_);
lean_dec_ref(v_vals_2361_);
lean_dec_ref(v_keys_2360_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0(uint8_t v_bindFiles_2366_, lean_object* v_spec_2367_, lean_object* v_store_2368_, lean_object* v_val_2369_, lean_object* v_files_2370_, lean_object* v___y_2371_){
_start:
{
if (v_bindFiles_2366_ == 0)
{
lean_object* v___x_2373_; 
v___x_2373_ = l_Lake_Usage_producedContribSource(v_spec_2367_, v_store_2368_, v_val_2369_, v_files_2370_, v___y_2371_);
return v___x_2373_;
}
else
{
lean_object* v___x_2374_; 
v___x_2374_ = l_Lake_Usage_contribSource(v_spec_2367_, v_store_2368_, v_val_2369_, v_files_2370_, v___y_2371_);
return v___x_2374_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0___boxed(lean_object* v_bindFiles_2375_, lean_object* v_spec_2376_, lean_object* v_store_2377_, lean_object* v_val_2378_, lean_object* v_files_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_){
_start:
{
uint8_t v_bindFiles_boxed_2382_; lean_object* v_res_2383_; 
v_bindFiles_boxed_2382_ = lean_unbox(v_bindFiles_2375_);
v_res_2383_ = l_Lake_Usage_SelfCheck_run___lam__0(v_bindFiles_boxed_2382_, v_spec_2376_, v_store_2377_, v_val_2378_, v_files_2379_, v___y_2380_);
lean_dec(v_val_2378_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__1(uint8_t v_bindFiles_2384_, lean_object* v_store_2385_, lean_object* v_val_2386_, lean_object* v_files_2387_, lean_object* v_val_2388_, lean_object* v_spec_2389_, lean_object* v___y_2390_){
_start:
{
lean_object* v___x_2392_; lean_object* v___y_2393_; lean_object* v___x_2394_; 
v___x_2392_ = lean_box(v_bindFiles_2384_);
v___y_2393_ = lean_alloc_closure((void*)(l_Lake_Usage_SelfCheck_run___lam__0___boxed), 7, 5);
lean_closure_set(v___y_2393_, 0, v___x_2392_);
lean_closure_set(v___y_2393_, 1, v_spec_2389_);
lean_closure_set(v___y_2393_, 2, v_store_2385_);
lean_closure_set(v___y_2393_, 3, v_val_2386_);
lean_closure_set(v___y_2393_, 4, v_files_2387_);
v___x_2394_ = l_Lake_Usage_ContribSource_once(v___y_2393_, v_val_2388_, v___y_2390_);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__1___boxed(lean_object* v_bindFiles_2395_, lean_object* v_store_2396_, lean_object* v_val_2397_, lean_object* v_files_2398_, lean_object* v_val_2399_, lean_object* v_spec_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_){
_start:
{
uint8_t v_bindFiles_boxed_2403_; lean_object* v_res_2404_; 
v_bindFiles_boxed_2403_ = lean_unbox(v_bindFiles_2395_);
v_res_2404_ = l_Lake_Usage_SelfCheck_run___lam__1(v_bindFiles_boxed_2403_, v_store_2396_, v_val_2397_, v_files_2398_, v_val_2399_, v_spec_2400_, v___y_2401_);
lean_dec(v_val_2399_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run(lean_object* v_admission_2406_, lean_object* v_spec_2407_, lean_object* v_store_2408_, lean_object* v_asked_2409_, lean_object* v_checks_2410_, lean_object* v_searchLoads_2411_, lean_object* v_trace_x3f_2412_, lean_object* v_files_2413_, uint8_t v_bindFiles_2414_, lean_object* v_delta_2415_){
_start:
{
lean_object* v_r_2418_; lean_object* v_toolchainRoot_2421_; lean_object* v___x_2422_; 
v_toolchainRoot_2421_ = lean_ctor_get(v_spec_2407_, 17);
lean_inc_ref(v_toolchainRoot_2421_);
v___x_2422_ = l_Lake_Usage_Admission_check(v_admission_2406_, v_toolchainRoot_2421_);
if (lean_obj_tag(v___x_2422_) == 0)
{
lean_object* v_a_2423_; lean_object* v___x_2425_; uint8_t v_isShared_2426_; uint8_t v_isSharedCheck_2431_; 
lean_dec_ref(v_files_2413_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
lean_dec_ref(v_spec_2407_);
v_a_2423_ = lean_ctor_get(v___x_2422_, 0);
v_isSharedCheck_2431_ = !lean_is_exclusive(v___x_2422_);
if (v_isSharedCheck_2431_ == 0)
{
v___x_2425_ = v___x_2422_;
v_isShared_2426_ = v_isSharedCheck_2431_;
goto v_resetjp_2424_;
}
else
{
lean_inc(v_a_2423_);
lean_dec(v___x_2422_);
v___x_2425_ = lean_box(0);
v_isShared_2426_ = v_isSharedCheck_2431_;
goto v_resetjp_2424_;
}
v_resetjp_2424_:
{
lean_object* v___x_2428_; 
if (v_isShared_2426_ == 0)
{
v___x_2428_ = v___x_2425_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2430_; 
v_reuseFailAlloc_2430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2430_, 0, v_a_2423_);
v___x_2428_ = v_reuseFailAlloc_2430_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_object* v___x_2429_; 
v___x_2429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2429_, 0, v___x_2428_);
return v___x_2429_;
}
}
}
else
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2593_; 
v_a_2432_ = lean_ctor_get(v___x_2422_, 0);
v_isSharedCheck_2593_ = !lean_is_exclusive(v___x_2422_);
if (v_isSharedCheck_2593_ == 0)
{
v___x_2434_ = v___x_2422_;
v_isShared_2435_ = v_isSharedCheck_2593_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2422_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2593_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v_memo_2441_; lean_object* v_root_2442_; lean_object* v_exact_x3f_2443_; lean_object* v___x_2444_; lean_object* v___f_2445_; lean_object* v___x_2446_; 
v___x_2436_ = lean_box(0);
v___x_2437_ = lean_st_mk_ref(v___x_2436_);
v___x_2438_ = lean_unsigned_to_nat(0u);
v___x_2439_ = lean_obj_once(&l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4, &l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4_once, _init_l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_Closure_planted___closed__4);
v___x_2440_ = lean_st_mk_ref(v___x_2439_);
v_memo_2441_ = lean_ctor_get(v_store_2408_, 2);
lean_inc_ref_n(v_memo_2441_, 2);
v_root_2442_ = lean_ctor_get(v_a_2432_, 0);
v_exact_x3f_2443_ = lean_ctor_get(v_a_2432_, 1);
lean_inc_ref_n(v_exact_x3f_2443_, 2);
v___x_2444_ = lean_box(v_bindFiles_2414_);
lean_inc_ref(v_files_2413_);
lean_inc(v___x_2437_);
lean_inc_ref(v_store_2408_);
v___f_2445_ = lean_alloc_closure((void*)(l_Lake_Usage_SelfCheck_run___lam__1___boxed), 8, 5);
lean_closure_set(v___f_2445_, 0, v___x_2444_);
lean_closure_set(v___f_2445_, 1, v_store_2408_);
lean_closure_set(v___f_2445_, 2, v___x_2437_);
lean_closure_set(v___f_2445_, 3, v_files_2413_);
lean_closure_set(v___f_2445_, 4, v___x_2440_);
lean_inc_ref(v_root_2442_);
v___x_2446_ = l_Lake_Usage_CompileSpec_closure(v_spec_2407_, v_memo_2441_, v_root_2442_, v_exact_x3f_2443_, v___f_2445_);
if (lean_obj_tag(v___x_2446_) == 0)
{
lean_object* v_a_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2574_; 
lean_dec(v___x_2437_);
v_a_2447_ = lean_ctor_get(v___x_2446_, 0);
v_isSharedCheck_2574_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2574_ == 0)
{
v___x_2449_ = v___x_2446_;
v_isShared_2450_ = v_isSharedCheck_2574_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_a_2447_);
lean_dec(v___x_2446_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2574_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v_fst_2451_; lean_object* v_snd_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2573_; 
v_fst_2451_ = lean_ctor_get(v_a_2447_, 0);
v_snd_2452_ = lean_ctor_get(v_a_2447_, 1);
v_isSharedCheck_2573_ = !lean_is_exclusive(v_a_2447_);
if (v_isSharedCheck_2573_ == 0)
{
v___x_2454_ = v_a_2447_;
v_isShared_2455_ = v_isSharedCheck_2573_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_snd_2452_);
lean_inc(v_fst_2451_);
lean_dec(v_a_2447_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2573_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v_module_2457_; lean_object* v_checked_2458_; lean_object* v_misses_2459_; lean_object* v___x_2473_; 
v___x_2473_ = l_Lake_Usage_mayBeStrict(v_fst_2451_);
if (lean_obj_tag(v___x_2473_) == 0)
{
lean_object* v_a_2474_; lean_object* v___y_2476_; uint8_t v___y_2477_; lean_object* v___y_2525_; lean_object* v___y_2526_; lean_object* v___y_2546_; lean_object* v___y_2551_; 
v_a_2474_ = lean_ctor_get(v___x_2473_, 0);
lean_inc(v_a_2474_);
lean_dec_ref_known(v___x_2473_, 1);
if (v_bindFiles_2414_ == 0)
{
lean_object* v_telling_x3f_2564_; 
v_telling_x3f_2564_ = lean_ctor_get(v_snd_2452_, 4);
lean_inc(v_telling_x3f_2564_);
v___y_2551_ = v_telling_x3f_2564_;
goto v___jp_2550_;
}
else
{
v___y_2551_ = v___x_2436_;
goto v___jp_2550_;
}
v___jp_2475_:
{
uint8_t v___x_2478_; lean_object* v___x_2479_; 
v___x_2478_ = lean_unbox(v_a_2474_);
lean_dec(v_a_2474_);
lean_inc(v_fst_2451_);
v___x_2479_ = l_Lake_Usage_checkNatives(v_fst_2451_, v_store_2408_, v_snd_2452_, v___x_2478_, v___y_2477_);
if (lean_obj_tag(v___x_2479_) == 0)
{
lean_object* v_a_2480_; 
v_a_2480_ = lean_ctor_get(v___x_2479_, 0);
lean_inc(v_a_2480_);
lean_dec_ref_known(v___x_2479_, 1);
if (lean_obj_tag(v_a_2480_) == 0)
{
lean_object* v_a_2481_; 
lean_dec(v___y_2476_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_asked_2409_);
v_a_2481_ = lean_ctor_get(v_a_2480_, 0);
lean_inc(v_a_2481_);
lean_dec_ref_known(v_a_2480_, 1);
v_r_2418_ = v_a_2481_;
goto v___jp_2417_;
}
else
{
lean_object* v___x_2482_; 
lean_dec(v_a_2480_);
lean_inc_ref(v_memo_2441_);
v___x_2482_ = l_Lake_Usage_Memo_unvouched_x3f(v_memo_2441_, v_snd_2452_, v_asked_2409_, v___y_2476_);
lean_dec(v___y_2476_);
if (lean_obj_tag(v___x_2482_) == 0)
{
lean_object* v_a_2483_; 
v_a_2483_ = lean_ctor_get(v___x_2482_, 0);
lean_inc(v_a_2483_);
lean_dec_ref_known(v___x_2482_, 1);
if (lean_obj_tag(v_a_2483_) == 0)
{
lean_object* v_a_2484_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
v_a_2484_ = lean_ctor_get(v_a_2483_, 0);
lean_inc(v_a_2484_);
lean_dec_ref_known(v_a_2483_, 1);
v_r_2418_ = v_a_2484_;
goto v___jp_2417_;
}
else
{
lean_object* v_a_2485_; 
v_a_2485_ = lean_ctor_get(v_a_2483_, 0);
lean_inc(v_a_2485_);
lean_dec_ref_known(v_a_2483_, 1);
if (lean_obj_tag(v_a_2485_) == 0)
{
if (lean_obj_tag(v_trace_x3f_2412_) == 1)
{
lean_object* v_val_2486_; lean_object* v___x_2487_; 
v_val_2486_ = lean_ctor_get(v_trace_x3f_2412_, 0);
lean_inc(v_snd_2452_);
lean_inc_ref(v_memo_2441_);
v___x_2487_ = l_Lake_Usage_Memo_wholeClosure(v_memo_2441_, v_snd_2452_);
if (lean_obj_tag(v___x_2487_) == 0)
{
lean_object* v_a_2488_; 
v_a_2488_ = lean_ctor_get(v___x_2487_, 0);
lean_inc(v_a_2488_);
lean_dec_ref_known(v___x_2487_, 1);
if (lean_obj_tag(v_a_2488_) == 0)
{
lean_object* v_a_2489_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
v_a_2489_ = lean_ctor_get(v_a_2488_, 0);
lean_inc(v_a_2489_);
lean_dec_ref_known(v_a_2488_, 1);
v_r_2418_ = v_a_2489_;
goto v___jp_2417_;
}
else
{
lean_object* v_a_2490_; lean_object* v_toolchainGithash_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v_module_2494_; lean_object* v_checked_2495_; lean_object* v_misses_2496_; 
v_a_2490_ = lean_ctor_get(v_a_2488_, 0);
lean_inc(v_a_2490_);
lean_dec_ref_known(v_a_2488_, 1);
v_toolchainGithash_2491_ = lean_ctor_get(v_fst_2451_, 14);
lean_inc_ref(v_toolchainGithash_2491_);
lean_dec(v_fst_2451_);
lean_inc_ref(v_exact_x3f_2443_);
lean_inc(v_snd_2452_);
v___x_2492_ = l_Lake_Usage_Answerer_ofClosure(v_snd_2452_, v_a_2490_, v_toolchainGithash_2491_, v_memo_2441_, v_exact_x3f_2443_);
v___x_2493_ = l_Lake_Usage_SelfCheck_compare(v_val_2486_, v___x_2492_);
v_module_2494_ = lean_ctor_get(v___x_2493_, 0);
lean_inc(v_module_2494_);
v_checked_2495_ = lean_ctor_get(v___x_2493_, 1);
lean_inc(v_checked_2495_);
v_misses_2496_ = lean_ctor_get(v___x_2493_, 2);
lean_inc_ref(v_misses_2496_);
lean_dec_ref(v___x_2493_);
v_module_2457_ = v_module_2494_;
v_checked_2458_ = v_checked_2495_;
v_misses_2459_ = v_misses_2496_;
goto v___jp_2456_;
}
}
else
{
lean_object* v_a_2497_; lean_object* v___x_2499_; uint8_t v_isShared_2500_; uint8_t v_isSharedCheck_2504_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
v_a_2497_ = lean_ctor_get(v___x_2487_, 0);
v_isSharedCheck_2504_ = !lean_is_exclusive(v___x_2487_);
if (v_isSharedCheck_2504_ == 0)
{
v___x_2499_ = v___x_2487_;
v_isShared_2500_ = v_isSharedCheck_2504_;
goto v_resetjp_2498_;
}
else
{
lean_inc(v_a_2497_);
lean_dec(v___x_2487_);
v___x_2499_ = lean_box(0);
v_isShared_2500_ = v_isSharedCheck_2504_;
goto v_resetjp_2498_;
}
v_resetjp_2498_:
{
lean_object* v___x_2502_; 
if (v_isShared_2500_ == 0)
{
v___x_2502_ = v___x_2499_;
goto v_reusejp_2501_;
}
else
{
lean_object* v_reuseFailAlloc_2503_; 
v_reuseFailAlloc_2503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2503_, 0, v_a_2497_);
v___x_2502_ = v_reuseFailAlloc_2503_;
goto v_reusejp_2501_;
}
v_reusejp_2501_:
{
return v___x_2502_;
}
}
}
}
else
{
lean_object* v_module_2505_; lean_object* v___x_2506_; 
lean_dec_ref(v_memo_2441_);
v_module_2505_ = lean_ctor_get(v_fst_2451_, 0);
lean_inc(v_module_2505_);
lean_dec(v_fst_2451_);
v___x_2506_ = ((lean_object*)(l_Lake_Usage_SelfCheck_compare___closed__0));
v_module_2457_ = v_module_2505_;
v_checked_2458_ = v___x_2438_;
v_misses_2459_ = v___x_2506_;
goto v___jp_2456_;
}
}
else
{
lean_object* v_val_2507_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
v_val_2507_ = lean_ctor_get(v_a_2485_, 0);
lean_inc(v_val_2507_);
lean_dec_ref_known(v_a_2485_, 1);
v_r_2418_ = v_val_2507_;
goto v___jp_2417_;
}
}
}
else
{
lean_object* v_a_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2515_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
v_a_2508_ = lean_ctor_get(v___x_2482_, 0);
v_isSharedCheck_2515_ = !lean_is_exclusive(v___x_2482_);
if (v_isSharedCheck_2515_ == 0)
{
v___x_2510_ = v___x_2482_;
v_isShared_2511_ = v_isSharedCheck_2515_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_a_2508_);
lean_dec(v___x_2482_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2515_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
lean_object* v___x_2513_; 
if (v_isShared_2511_ == 0)
{
v___x_2513_ = v___x_2510_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2514_; 
v_reuseFailAlloc_2514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2514_, 0, v_a_2508_);
v___x_2513_ = v_reuseFailAlloc_2514_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
return v___x_2513_;
}
}
}
}
}
else
{
lean_object* v_a_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2523_; 
lean_dec(v___y_2476_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_asked_2409_);
v_a_2516_ = lean_ctor_get(v___x_2479_, 0);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2479_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2518_ = v___x_2479_;
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_a_2516_);
lean_dec(v___x_2479_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2521_; 
if (v_isShared_2519_ == 0)
{
v___x_2521_ = v___x_2518_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_a_2516_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
}
}
v___jp_2524_:
{
uint8_t v___x_2527_; lean_object* v___x_2528_; 
v___x_2527_ = lean_unbox(v_a_2474_);
lean_inc_ref(v_store_2408_);
lean_inc(v_fst_2451_);
v___x_2528_ = l_Lake_Usage_checkClosure(v_fst_2451_, v_store_2408_, v_a_2432_, v_snd_2452_, v_files_2413_, v___x_2527_, v_bindFiles_2414_, v___y_2526_);
lean_dec(v___y_2526_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
lean_inc(v_a_2529_);
lean_dec_ref_known(v___x_2528_, 1);
if (lean_obj_tag(v_a_2529_) == 0)
{
lean_object* v_a_2530_; 
lean_dec(v___y_2525_);
lean_dec(v_a_2474_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_a_2530_ = lean_ctor_get(v_a_2529_, 0);
lean_inc(v_a_2530_);
lean_dec_ref_known(v_a_2529_, 1);
v_r_2418_ = v_a_2530_;
goto v___jp_2417_;
}
else
{
lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; 
lean_dec(v_a_2529_);
v___x_2531_ = ((lean_object*)(l_Lake_Usage_SelfCheck_run___closed__0));
v___x_2532_ = l_Lake_Usage_Store_readRoots(v_store_2408_, v_fst_2451_);
lean_inc(v_fst_2451_);
v___x_2533_ = l_Lake_Usage_loadsRefusal_x3f(v___x_2531_, v_fst_2451_, v___x_2532_, v_checks_2410_);
lean_dec_ref(v___x_2532_);
if (lean_obj_tag(v___x_2533_) == 1)
{
lean_object* v_val_2534_; 
lean_dec(v___y_2525_);
lean_dec(v_a_2474_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_val_2534_ = lean_ctor_get(v___x_2533_, 0);
lean_inc(v_val_2534_);
lean_dec_ref_known(v___x_2533_, 1);
v_r_2418_ = v_val_2534_;
goto v___jp_2417_;
}
else
{
lean_dec(v___x_2533_);
if (v_bindFiles_2414_ == 0)
{
uint8_t v___x_2535_; 
v___x_2535_ = 1;
v___y_2476_ = v___y_2525_;
v___y_2477_ = v___x_2535_;
goto v___jp_2475_;
}
else
{
uint8_t v___x_2536_; 
v___x_2536_ = 0;
v___y_2476_ = v___y_2525_;
v___y_2477_ = v___x_2536_;
goto v___jp_2475_;
}
}
}
}
else
{
lean_object* v_a_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2544_; 
lean_dec(v___y_2525_);
lean_dec(v_a_2474_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_a_2537_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2544_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2544_ == 0)
{
v___x_2539_ = v___x_2528_;
v_isShared_2540_ = v_isSharedCheck_2544_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_a_2537_);
lean_dec(v___x_2528_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2544_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v___x_2542_; 
if (v_isShared_2540_ == 0)
{
v___x_2542_ = v___x_2539_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2543_; 
v_reuseFailAlloc_2543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2543_, 0, v_a_2537_);
v___x_2542_ = v_reuseFailAlloc_2543_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
return v___x_2542_;
}
}
}
}
v___jp_2545_:
{
if (lean_obj_tag(v___y_2546_) == 0)
{
v___y_2525_ = v___y_2546_;
v___y_2526_ = v___x_2436_;
goto v___jp_2524_;
}
else
{
lean_object* v_val_2547_; lean_object* v_modules_2548_; lean_object* v___x_2549_; 
v_val_2547_ = lean_ctor_get(v___y_2546_, 0);
v_modules_2548_ = lean_ctor_get(v_val_2547_, 0);
lean_inc_ref(v_modules_2548_);
v___x_2549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2549_, 0, v_modules_2548_);
v___y_2525_ = v___y_2546_;
v___y_2526_ = v___x_2549_;
goto v___jp_2524_;
}
}
v___jp_2550_:
{
uint8_t v_check_2552_; 
v_check_2552_ = lean_ctor_get_uint8(v_delta_2415_, sizeof(void*)*1 + 1);
if (v_check_2552_ == 0)
{
v___y_2546_ = v___y_2551_;
goto v___jp_2545_;
}
else
{
if (v_bindFiles_2414_ == 0)
{
uint8_t v_plant_2553_; uint8_t v___x_2554_; lean_object* v___x_2555_; 
v_plant_2553_ = lean_ctor_get_uint8(v_delta_2415_, sizeof(void*)*1 + 2);
v___x_2554_ = lean_unbox(v_a_2474_);
lean_inc_ref(v_files_2413_);
lean_inc_ref(v_asked_2409_);
lean_inc(v_snd_2452_);
lean_inc(v_a_2432_);
lean_inc_ref(v_store_2408_);
lean_inc(v_fst_2451_);
v___x_2555_ = l___private_Lake_Build_Usage_SelfCheck_0__Lake_Usage_SelfCheck_compareForms(v_fst_2451_, v_store_2408_, v_a_2432_, v_snd_2452_, v_asked_2409_, v_files_2413_, v___x_2554_, v_plant_2553_);
if (lean_obj_tag(v___x_2555_) == 0)
{
lean_dec_ref_known(v___x_2555_, 1);
v___y_2546_ = v___y_2551_;
goto v___jp_2545_;
}
else
{
lean_object* v_a_2556_; lean_object* v___x_2558_; uint8_t v_isShared_2559_; uint8_t v_isSharedCheck_2563_; 
lean_dec(v___y_2551_);
lean_dec(v_a_2474_);
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec(v_a_2432_);
lean_dec_ref(v_files_2413_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_a_2556_ = lean_ctor_get(v___x_2555_, 0);
v_isSharedCheck_2563_ = !lean_is_exclusive(v___x_2555_);
if (v_isSharedCheck_2563_ == 0)
{
v___x_2558_ = v___x_2555_;
v_isShared_2559_ = v_isSharedCheck_2563_;
goto v_resetjp_2557_;
}
else
{
lean_inc(v_a_2556_);
lean_dec(v___x_2555_);
v___x_2558_ = lean_box(0);
v_isShared_2559_ = v_isSharedCheck_2563_;
goto v_resetjp_2557_;
}
v_resetjp_2557_:
{
lean_object* v___x_2561_; 
if (v_isShared_2559_ == 0)
{
v___x_2561_ = v___x_2558_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2562_; 
v_reuseFailAlloc_2562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2562_, 0, v_a_2556_);
v___x_2561_ = v_reuseFailAlloc_2562_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
return v___x_2561_;
}
}
}
}
else
{
v___y_2546_ = v___y_2551_;
goto v___jp_2545_;
}
}
}
}
else
{
lean_object* v_a_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2572_; 
lean_del_object(v___x_2454_);
lean_dec(v_snd_2452_);
lean_dec(v_fst_2451_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_del_object(v___x_2434_);
lean_dec(v_a_2432_);
lean_dec_ref(v_files_2413_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_a_2565_ = lean_ctor_get(v___x_2473_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2567_ = v___x_2473_;
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_a_2565_);
lean_dec(v___x_2473_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v_a_2565_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
v___jp_2456_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2463_; 
v___x_2460_ = l_Lake_Usage_Closure_outside_x3f(v_snd_2452_, v_exact_x3f_2443_);
lean_inc(v_snd_2452_);
v___x_2461_ = l_Lake_Usage_Closure_list(v_snd_2452_, v___x_2460_);
lean_dec(v___x_2460_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 1, v___x_2461_);
lean_ctor_set(v___x_2454_, 0, v_snd_2452_);
v___x_2463_ = v___x_2454_;
goto v_reusejp_2462_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v_snd_2452_);
lean_ctor_set(v_reuseFailAlloc_2472_, 1, v___x_2461_);
v___x_2463_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2462_;
}
v_reusejp_2462_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2467_; 
v___x_2464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
v___x_2465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2465_, 0, v_module_2457_);
lean_ctor_set(v___x_2465_, 1, v_checked_2458_);
lean_ctor_set(v___x_2465_, 2, v_misses_2459_);
lean_ctor_set(v___x_2465_, 3, v_searchLoads_2411_);
lean_ctor_set(v___x_2465_, 4, v___x_2464_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2465_);
v___x_2467_ = v___x_2434_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v___x_2465_);
v___x_2467_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
lean_object* v___x_2469_; 
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v___x_2467_);
v___x_2469_ = v___x_2449_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v___x_2467_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2592_; 
lean_dec_ref(v_exact_x3f_2443_);
lean_dec_ref(v_memo_2441_);
lean_dec(v_a_2432_);
lean_dec_ref(v_files_2413_);
lean_dec_ref(v_searchLoads_2411_);
lean_dec_ref(v_checks_2410_);
lean_dec_ref(v_asked_2409_);
lean_dec_ref(v_store_2408_);
v_a_2575_ = lean_ctor_get(v___x_2446_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2577_ = v___x_2446_;
v_isShared_2578_ = v_isSharedCheck_2592_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_dec(v___x_2446_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2592_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v___x_2579_; lean_object* v___y_2581_; 
v___x_2579_ = lean_st_ref_get(v___x_2437_);
lean_dec(v___x_2437_);
if (lean_obj_tag(v___x_2579_) == 0)
{
lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; 
v___x_2588_ = lean_box(3);
v___x_2589_ = lean_io_error_to_string(v_a_2575_);
v___x_2590_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2590_, 0, v___x_2588_);
lean_ctor_set(v___x_2590_, 1, v___x_2436_);
lean_ctor_set(v___x_2590_, 2, v___x_2436_);
lean_ctor_set(v___x_2590_, 3, v___x_2436_);
lean_ctor_set(v___x_2590_, 4, v___x_2436_);
lean_ctor_set(v___x_2590_, 5, v___x_2436_);
lean_ctor_set(v___x_2590_, 6, v___x_2589_);
v___y_2581_ = v___x_2590_;
goto v___jp_2580_;
}
else
{
lean_object* v_val_2591_; 
lean_dec(v_a_2575_);
v_val_2591_ = lean_ctor_get(v___x_2579_, 0);
lean_inc(v_val_2591_);
lean_dec_ref_known(v___x_2579_, 1);
v___y_2581_ = v_val_2591_;
goto v___jp_2580_;
}
v___jp_2580_:
{
lean_object* v___x_2583_; 
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 0);
lean_ctor_set(v___x_2434_, 0, v___y_2581_);
v___x_2583_ = v___x_2434_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2587_; 
v_reuseFailAlloc_2587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2587_, 0, v___y_2581_);
v___x_2583_ = v_reuseFailAlloc_2587_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
lean_object* v___x_2585_; 
if (v_isShared_2578_ == 0)
{
lean_ctor_set_tag(v___x_2577_, 0);
lean_ctor_set(v___x_2577_, 0, v___x_2583_);
v___x_2585_ = v___x_2577_;
goto v_reusejp_2584_;
}
else
{
lean_object* v_reuseFailAlloc_2586_; 
v_reuseFailAlloc_2586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2586_, 0, v___x_2583_);
v___x_2585_ = v_reuseFailAlloc_2586_;
goto v_reusejp_2584_;
}
v_reusejp_2584_:
{
return v___x_2585_;
}
}
}
}
}
}
}
v___jp_2417_:
{
lean_object* v___x_2419_; lean_object* v___x_2420_; 
v___x_2419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2419_, 0, v_r_2418_);
v___x_2420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2420_, 0, v___x_2419_);
return v___x_2420_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___boxed(lean_object* v_admission_2594_, lean_object* v_spec_2595_, lean_object* v_store_2596_, lean_object* v_asked_2597_, lean_object* v_checks_2598_, lean_object* v_searchLoads_2599_, lean_object* v_trace_x3f_2600_, lean_object* v_files_2601_, lean_object* v_bindFiles_2602_, lean_object* v_delta_2603_, lean_object* v_a_2604_){
_start:
{
uint8_t v_bindFiles_boxed_2605_; lean_object* v_res_2606_; 
v_bindFiles_boxed_2605_ = lean_unbox(v_bindFiles_2602_);
v_res_2606_ = l_Lake_Usage_SelfCheck_run(v_admission_2594_, v_spec_2595_, v_store_2596_, v_asked_2597_, v_checks_2598_, v_searchLoads_2599_, v_trace_x3f_2600_, v_files_2601_, v_bindFiles_boxed_2605_, v_delta_2603_);
lean_dec_ref(v_delta_2603_);
lean_dec(v_trace_x3f_2600_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f(lean_object* v_s_2615_, lean_object* v_spec_2616_){
_start:
{
lean_object* v_module_2617_; lean_object* v_checked_2618_; lean_object* v_misses_2619_; lean_object* v_searchLoads_2620_; uint8_t v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; uint8_t v___x_2629_; 
v_module_2617_ = lean_ctor_get(v_s_2615_, 0);
v_checked_2618_ = lean_ctor_get(v_s_2615_, 1);
v_misses_2619_ = lean_ctor_get(v_s_2615_, 2);
v_searchLoads_2620_ = lean_ctor_get(v_s_2615_, 3);
v___x_2621_ = 1;
v___x_2622_ = l_Lake_Usage_compileIdentity(v_spec_2616_);
v___x_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2622_);
v___x_2624_ = lean_box(0);
v___x_2625_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__0));
v___x_2626_ = lean_unsigned_to_nat(0u);
v___x_2627_ = l_Lake_Usage_decisionVersion;
v___x_2628_ = lean_array_get_size(v_misses_2619_);
v___x_2629_ = lean_nat_dec_lt(v___x_2626_, v___x_2628_);
if (v___x_2629_ == 0)
{
lean_object* v___x_2630_; uint8_t v___x_2631_; 
v___x_2630_ = lean_array_get_size(v_searchLoads_2620_);
v___x_2631_ = lean_nat_dec_lt(v___x_2626_, v___x_2630_);
if (v___x_2631_ == 0)
{
lean_dec_ref_known(v___x_2623_, 1);
return v___x_2624_;
}
else
{
lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2632_ = lean_array_fget_borrowed(v_searchLoads_2620_, v___x_2626_);
v___x_2633_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__2));
v___x_2634_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__4));
lean_inc(v___x_2632_);
v___x_2635_ = l_Lean_Name_toString(v___x_2632_, v___x_2631_);
v___x_2636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2636_, 0, v___x_2635_);
lean_inc(v_checked_2618_);
lean_inc(v_module_2617_);
v___x_2637_ = lean_alloc_ctor(0, 19, 1);
lean_ctor_set(v___x_2637_, 0, v_module_2617_);
lean_ctor_set(v___x_2637_, 1, v___x_2623_);
lean_ctor_set(v___x_2637_, 2, v___x_2624_);
lean_ctor_set(v___x_2637_, 3, v___x_2625_);
lean_ctor_set(v___x_2637_, 4, v___x_2633_);
lean_ctor_set(v___x_2637_, 5, v___x_2634_);
lean_ctor_set(v___x_2637_, 6, v___x_2636_);
lean_ctor_set(v___x_2637_, 7, v___x_2624_);
lean_ctor_set(v___x_2637_, 8, v___x_2624_);
lean_ctor_set(v___x_2637_, 9, v___x_2624_);
lean_ctor_set(v___x_2637_, 10, v___x_2624_);
lean_ctor_set(v___x_2637_, 11, v___x_2626_);
lean_ctor_set(v___x_2637_, 12, v_checked_2618_);
lean_ctor_set(v___x_2637_, 13, v___x_2626_);
lean_ctor_set(v___x_2637_, 14, v___x_2626_);
lean_ctor_set(v___x_2637_, 15, v___x_2624_);
lean_ctor_set(v___x_2637_, 16, v___x_2624_);
lean_ctor_set(v___x_2637_, 17, v___x_2624_);
lean_ctor_set(v___x_2637_, 18, v___x_2627_);
lean_ctor_set_uint8(v___x_2637_, sizeof(void*)*19, v___x_2621_);
v___x_2638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2638_, 0, v___x_2637_);
return v___x_2638_;
}
}
else
{
lean_object* v___x_2639_; lean_object* v_snd_2640_; lean_object* v_snd_2641_; lean_object* v_fst_2642_; lean_object* v_fst_2643_; lean_object* v_provider_x3f_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___x_2639_ = lean_array_fget_borrowed(v_misses_2619_, v___x_2626_);
v_snd_2640_ = lean_ctor_get(v___x_2639_, 1);
v_snd_2641_ = lean_ctor_get(v_snd_2640_, 1);
v_fst_2642_ = lean_ctor_get(v___x_2639_, 0);
v_fst_2643_ = lean_ctor_get(v_snd_2640_, 0);
v_provider_x3f_2644_ = lean_ctor_get(v_snd_2641_, 2);
v___x_2645_ = l_Lean_ModuleUsage_Question_render(v_fst_2642_);
v___x_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2645_);
v___x_2647_ = l_Lake_Usage_Answer_text(v_fst_2643_);
v___x_2648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2648_, 0, v___x_2647_);
v___x_2649_ = l_Lake_Usage_Answer_text(v_snd_2641_);
v___x_2650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2649_);
lean_inc(v_checked_2618_);
lean_inc(v_provider_x3f_2644_);
lean_inc(v_module_2617_);
v___x_2651_ = lean_alloc_ctor(0, 19, 1);
lean_ctor_set(v___x_2651_, 0, v_module_2617_);
lean_ctor_set(v___x_2651_, 1, v___x_2623_);
lean_ctor_set(v___x_2651_, 2, v___x_2624_);
lean_ctor_set(v___x_2651_, 3, v___x_2625_);
lean_ctor_set(v___x_2651_, 4, v___x_2646_);
lean_ctor_set(v___x_2651_, 5, v___x_2648_);
lean_ctor_set(v___x_2651_, 6, v___x_2650_);
lean_ctor_set(v___x_2651_, 7, v_provider_x3f_2644_);
lean_ctor_set(v___x_2651_, 8, v___x_2624_);
lean_ctor_set(v___x_2651_, 9, v___x_2624_);
lean_ctor_set(v___x_2651_, 10, v___x_2624_);
lean_ctor_set(v___x_2651_, 11, v___x_2626_);
lean_ctor_set(v___x_2651_, 12, v_checked_2618_);
lean_ctor_set(v___x_2651_, 13, v___x_2626_);
lean_ctor_set(v___x_2651_, 14, v___x_2626_);
lean_ctor_set(v___x_2651_, 15, v___x_2624_);
lean_ctor_set(v___x_2651_, 16, v___x_2624_);
lean_ctor_set(v___x_2651_, 17, v___x_2624_);
lean_ctor_set(v___x_2651_, 18, v___x_2627_);
lean_ctor_set_uint8(v___x_2651_, sizeof(void*)*19, v___x_2621_);
v___x_2652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2651_);
return v___x_2652_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f___boxed(lean_object* v_s_2653_, lean_object* v_spec_2654_){
_start:
{
lean_object* v_res_2655_; 
v_res_2655_ = l_Lake_Usage_SelfCheck_record_x3f(v_s_2653_, v_spec_2654_);
lean_dec_ref(v_s_2653_);
return v_res_2655_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f(lean_object* v_spec_2656_, lean_object* v_r_2657_){
_start:
{
lean_object* v_rule_2658_; lean_object* v_provider_x3f_2659_; uint8_t v___x_2660_; 
v_rule_2658_ = lean_ctor_get(v_r_2657_, 0);
v_provider_x3f_2659_ = lean_ctor_get(v_r_2657_, 5);
v___x_2660_ = l_Lake_Usage_Rule_isClosure(v_rule_2658_);
if (v___x_2660_ == 0)
{
lean_object* v___x_2661_; 
lean_dec_ref(v_spec_2656_);
v___x_2661_ = lean_box(0);
return v___x_2661_;
}
else
{
lean_object* v_module_2662_; uint8_t v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; 
v_module_2662_ = lean_ctor_get(v_spec_2656_, 0);
lean_inc(v_module_2662_);
v___x_2663_ = 1;
v___x_2664_ = l_Lake_Usage_compileIdentity(v_spec_2656_);
v___x_2665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2665_, 0, v___x_2664_);
v___x_2666_ = lean_box(0);
lean_inc(v_rule_2658_);
v___x_2667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2667_, 0, v_rule_2658_);
v___x_2668_ = lean_unsigned_to_nat(0u);
v___x_2669_ = l_Lake_Usage_decisionVersion;
lean_inc(v_provider_x3f_2659_);
v___x_2670_ = lean_alloc_ctor(0, 19, 1);
lean_ctor_set(v___x_2670_, 0, v_module_2662_);
lean_ctor_set(v___x_2670_, 1, v___x_2665_);
lean_ctor_set(v___x_2670_, 2, v___x_2666_);
lean_ctor_set(v___x_2670_, 3, v___x_2667_);
lean_ctor_set(v___x_2670_, 4, v___x_2666_);
lean_ctor_set(v___x_2670_, 5, v___x_2666_);
lean_ctor_set(v___x_2670_, 6, v___x_2666_);
lean_ctor_set(v___x_2670_, 7, v_provider_x3f_2659_);
lean_ctor_set(v___x_2670_, 8, v___x_2666_);
lean_ctor_set(v___x_2670_, 9, v___x_2666_);
lean_ctor_set(v___x_2670_, 10, v___x_2666_);
lean_ctor_set(v___x_2670_, 11, v___x_2668_);
lean_ctor_set(v___x_2670_, 12, v___x_2668_);
lean_ctor_set(v___x_2670_, 13, v___x_2668_);
lean_ctor_set(v___x_2670_, 14, v___x_2668_);
lean_ctor_set(v___x_2670_, 15, v___x_2666_);
lean_ctor_set(v___x_2670_, 16, v___x_2666_);
lean_ctor_set(v___x_2670_, 17, v___x_2666_);
lean_ctor_set(v___x_2670_, 18, v___x_2669_);
lean_ctor_set_uint8(v___x_2670_, sizeof(void*)*19, v___x_2663_);
v___x_2671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2671_, 0, v___x_2670_);
return v___x_2671_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f___boxed(lean_object* v_spec_2672_, lean_object* v_r_2673_){
_start:
{
lean_object* v_res_2674_; 
v_res_2674_ = l_Lake_Usage_SelfCheck_closureRecord_x3f(v_spec_2672_, v_r_2673_);
lean_dec_ref(v_r_2673_);
return v_res_2674_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Decide(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Decide(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Decide(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Decide(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_SelfCheck(builtin);
}
#ifdef __cplusplus
}
#endif
