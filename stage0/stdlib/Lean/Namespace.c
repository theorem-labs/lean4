// Lean compiler output
// Module: Lean.Namespace
// Imports: public import Lean.EnvExtension import all Lean.Environment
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
uint8_t lean_internal_is_stage0(lean_object*);
uint8_t lean_usage_reads_enabled(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateNameCore(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_usage_note_scope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SMap_instInhabited___redArg();
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Environment_instBEqVisibility_beq(uint8_t, uint8_t);
lean_object* l_Lean_PersistentHashMap_Zipper_prependNode___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__0 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__0_value;
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__1 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__1_value;
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__2 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__2_value;
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__3, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__3 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__3_value;
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__4 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__4_value;
static const lean_string_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__5 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__5_value;
static const lean_string_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Namespace"};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__6 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__6_value;
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__5_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__6_value),LEAN_SCALAR_PTR_LITERAL(61, 46, 169, 21, 238, 220, 116, 63)}};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7_value;
static const lean_string_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "namespacesExt"};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__8 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__8_value;
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__5_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__8_value),LEAN_SCALAR_PTR_LITERAL(197, 94, 96, 124, 50, 240, 248, 210)}};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9_value;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10;
static const lean_closure_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__11 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__11_value;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17;
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__18 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__18_value;
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__18_value),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__19 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__19_value;
static const lean_ctor_object l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__4_value)}};
static const lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__20 = (const lean_object*)&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__20_value;
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt();
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_namespacesExt;
static lean_once_cell_t l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Environment_registerNamespace___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Environment_registerNamespace___closed__0;
LEAN_EXPORT lean_object* l_Lean_Environment_registerNamespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Environment_isNamespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Environment_isNamespace___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Environment_getNamespaces(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7___redArg(lean_object* v_m_1_){
_start:
{
uint8_t v_stage_u2081_2_; 
v_stage_u2081_2_ = lean_ctor_get_uint8(v_m_1_, sizeof(void*)*2);
if (v_stage_u2081_2_ == 0)
{
return v_m_1_;
}
else
{
lean_object* v_map_u2081_3_; lean_object* v_map_u2082_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_12_; 
v_map_u2081_3_ = lean_ctor_get(v_m_1_, 0);
v_map_u2082_4_ = lean_ctor_get(v_m_1_, 1);
v_isSharedCheck_12_ = !lean_is_exclusive(v_m_1_);
if (v_isSharedCheck_12_ == 0)
{
v___x_6_ = v_m_1_;
v_isShared_7_ = v_isSharedCheck_12_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_map_u2082_4_);
lean_inc(v_map_u2081_3_);
lean_dec(v_m_1_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_12_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
uint8_t v___x_8_; lean_object* v___x_10_; 
v___x_8_ = 0;
if (v_isShared_7_ == 0)
{
v___x_10_ = v___x_6_;
goto v_reusejp_9_;
}
else
{
lean_object* v_reuseFailAlloc_11_; 
v_reuseFailAlloc_11_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_11_, 0, v_map_u2081_3_);
lean_ctor_set(v_reuseFailAlloc_11_, 1, v_map_u2082_4_);
v___x_10_ = v_reuseFailAlloc_11_;
goto v_reusejp_9_;
}
v_reusejp_9_:
{
lean_ctor_set_uint8(v___x_10_, sizeof(void*)*2, v___x_8_);
return v___x_10_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7(lean_object* v_00_u03b2_13_, lean_object* v_m_14_){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7___redArg(v_m_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0(lean_object* v_x_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_box(0);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0___boxed(lean_object* v_x_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__0(v_x_18_);
lean_dec_ref(v_x_18_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg(lean_object* v_hi_20_, lean_object* v_pivot_21_, lean_object* v_as_22_, lean_object* v_i_23_, lean_object* v_k_24_){
_start:
{
uint8_t v___x_25_; 
v___x_25_ = lean_nat_dec_lt(v_k_24_, v_hi_20_);
if (v___x_25_ == 0)
{
lean_object* v___x_26_; lean_object* v___x_27_; 
lean_dec(v_k_24_);
v___x_26_ = lean_array_fswap(v_as_22_, v_i_23_, v_hi_20_);
v___x_27_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_27_, 0, v_i_23_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
return v___x_27_;
}
else
{
lean_object* v___x_28_; uint8_t v___x_29_; 
v___x_28_ = lean_array_fget_borrowed(v_as_22_, v_k_24_);
v___x_29_ = l_Lean_Name_quickLt(v___x_28_, v_pivot_21_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = lean_unsigned_to_nat(1u);
v___x_31_ = lean_nat_add(v_k_24_, v___x_30_);
lean_dec(v_k_24_);
v_k_24_ = v___x_31_;
goto _start;
}
else
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_33_ = lean_array_fswap(v_as_22_, v_i_23_, v_k_24_);
v___x_34_ = lean_unsigned_to_nat(1u);
v___x_35_ = lean_nat_add(v_i_23_, v___x_34_);
lean_dec(v_i_23_);
v___x_36_ = lean_nat_add(v_k_24_, v___x_34_);
lean_dec(v_k_24_);
v_as_22_ = v___x_33_;
v_i_23_ = v___x_35_;
v_k_24_ = v___x_36_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg___boxed(lean_object* v_hi_38_, lean_object* v_pivot_39_, lean_object* v_as_40_, lean_object* v_i_41_, lean_object* v_k_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg(v_hi_38_, v_pivot_39_, v_as_40_, v_i_41_, v_k_42_);
lean_dec(v_pivot_39_);
lean_dec(v_hi_38_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(lean_object* v_n_44_, lean_object* v_as_45_, lean_object* v_lo_46_, lean_object* v_hi_47_){
_start:
{
lean_object* v___y_49_; uint8_t v___x_59_; 
v___x_59_ = lean_nat_dec_lt(v_lo_46_, v_hi_47_);
if (v___x_59_ == 0)
{
lean_dec(v_lo_46_);
return v_as_45_;
}
else
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v_mid_62_; lean_object* v___y_64_; lean_object* v___y_70_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_60_ = lean_nat_add(v_lo_46_, v_hi_47_);
v___x_61_ = lean_unsigned_to_nat(1u);
v_mid_62_ = lean_nat_shiftr(v___x_60_, v___x_61_);
lean_dec(v___x_60_);
v___x_75_ = lean_array_fget_borrowed(v_as_45_, v_mid_62_);
v___x_76_ = lean_array_fget_borrowed(v_as_45_, v_lo_46_);
v___x_77_ = l_Lean_Name_quickLt(v___x_75_, v___x_76_);
if (v___x_77_ == 0)
{
v___y_70_ = v_as_45_;
goto v___jp_69_;
}
else
{
lean_object* v___x_78_; 
v___x_78_ = lean_array_fswap(v_as_45_, v_lo_46_, v_mid_62_);
v___y_70_ = v___x_78_;
goto v___jp_69_;
}
v___jp_63_:
{
lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_65_ = lean_array_fget_borrowed(v___y_64_, v_mid_62_);
v___x_66_ = lean_array_fget_borrowed(v___y_64_, v_hi_47_);
v___x_67_ = l_Lean_Name_quickLt(v___x_65_, v___x_66_);
if (v___x_67_ == 0)
{
lean_dec(v_mid_62_);
v___y_49_ = v___y_64_;
goto v___jp_48_;
}
else
{
lean_object* v___x_68_; 
v___x_68_ = lean_array_fswap(v___y_64_, v_mid_62_, v_hi_47_);
lean_dec(v_mid_62_);
v___y_49_ = v___x_68_;
goto v___jp_48_;
}
}
v___jp_69_:
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = lean_array_fget_borrowed(v___y_70_, v_hi_47_);
v___x_72_ = lean_array_fget_borrowed(v___y_70_, v_lo_46_);
v___x_73_ = l_Lean_Name_quickLt(v___x_71_, v___x_72_);
if (v___x_73_ == 0)
{
v___y_64_ = v___y_70_;
goto v___jp_63_;
}
else
{
lean_object* v___x_74_; 
v___x_74_ = lean_array_fswap(v___y_70_, v_lo_46_, v_hi_47_);
v___y_64_ = v___x_74_;
goto v___jp_63_;
}
}
}
v___jp_48_:
{
lean_object* v_pivot_50_; lean_object* v___x_51_; lean_object* v_fst_52_; lean_object* v_snd_53_; uint8_t v___x_54_; 
v_pivot_50_ = lean_array_fget(v___y_49_, v_hi_47_);
lean_inc_n(v_lo_46_, 2);
v___x_51_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg(v_hi_47_, v_pivot_50_, v___y_49_, v_lo_46_, v_lo_46_);
lean_dec(v_pivot_50_);
v_fst_52_ = lean_ctor_get(v___x_51_, 0);
lean_inc(v_fst_52_);
v_snd_53_ = lean_ctor_get(v___x_51_, 1);
lean_inc(v_snd_53_);
lean_dec_ref(v___x_51_);
v___x_54_ = lean_nat_dec_le(v_hi_47_, v_fst_52_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_55_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v_n_44_, v_snd_53_, v_lo_46_, v_fst_52_);
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_add(v_fst_52_, v___x_56_);
lean_dec(v_fst_52_);
v_as_45_ = v___x_55_;
v_lo_46_ = v___x_57_;
goto _start;
}
else
{
lean_dec(v_fst_52_);
lean_dec(v_lo_46_);
return v_snd_53_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg___boxed(lean_object* v_n_79_, lean_object* v_as_80_, lean_object* v_lo_81_, lean_object* v_hi_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v_n_79_, v_as_80_, v_lo_81_, v_hi_82_);
lean_dec(v_hi_82_);
lean_dec(v_n_79_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1(size_t v_sz_84_, size_t v_i_85_, lean_object* v_bs_86_){
_start:
{
uint8_t v___x_87_; 
v___x_87_ = lean_usize_dec_lt(v_i_85_, v_sz_84_);
if (v___x_87_ == 0)
{
return v_bs_86_;
}
else
{
lean_object* v_v_88_; lean_object* v_fst_89_; lean_object* v___x_90_; lean_object* v_bs_x27_91_; size_t v___x_92_; size_t v___x_93_; lean_object* v___x_94_; 
v_v_88_ = lean_array_uget_borrowed(v_bs_86_, v_i_85_);
v_fst_89_ = lean_ctor_get(v_v_88_, 0);
lean_inc(v_fst_89_);
v___x_90_ = lean_unsigned_to_nat(0u);
v_bs_x27_91_ = lean_array_uset(v_bs_86_, v_i_85_, v___x_90_);
v___x_92_ = ((size_t)1ULL);
v___x_93_ = lean_usize_add(v_i_85_, v___x_92_);
v___x_94_ = lean_array_uset(v_bs_x27_91_, v_i_85_, v_fst_89_);
v_i_85_ = v___x_93_;
v_bs_86_ = v___x_94_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1___boxed(lean_object* v_sz_96_, lean_object* v_i_97_, lean_object* v_bs_98_){
_start:
{
size_t v_sz_boxed_99_; size_t v_i_boxed_100_; lean_object* v_res_101_; 
v_sz_boxed_99_ = lean_unbox_usize(v_sz_96_);
lean_dec(v_sz_96_);
v_i_boxed_100_ = lean_unbox_usize(v_i_97_);
lean_dec(v_i_97_);
v_res_101_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1(v_sz_boxed_99_, v_i_boxed_100_, v_bs_98_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___lam__0(lean_object* v_ps_102_, lean_object* v_k_103_, lean_object* v_v_104_){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v_k_103_);
lean_ctor_set(v___x_105_, 1, v_v_104_);
v___x_106_ = lean_array_push(v_ps_102_, v___x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(lean_object* v_m_110_){
_start:
{
lean_object* v___f_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___f_111_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__0));
v___x_112_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___closed__1));
v___x_113_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(v_m_110_, v___f_111_, v___x_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg___boxed(lean_object* v_m_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(v_m_114_);
lean_dec_ref(v_m_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1(lean_object* v_s_116_){
_start:
{
lean_object* v_map_u2082_117_; lean_object* v___x_118_; size_t v_sz_119_; size_t v___x_120_; lean_object* v_entries_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v_map_u2082_117_ = lean_ctor_get(v_s_116_, 1);
v___x_118_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(v_map_u2082_117_);
v_sz_119_ = lean_array_size(v___x_118_);
v___x_120_ = ((size_t)0ULL);
v_entries_121_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1(v_sz_119_, v___x_120_, v___x_118_);
v___x_122_ = lean_array_get_size(v_entries_121_);
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_nat_dec_eq(v___x_122_, v___x_123_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___y_128_; uint8_t v___x_132_; 
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_sub(v___x_122_, v___x_125_);
v___x_132_ = lean_nat_dec_le(v___x_123_, v___x_126_);
if (v___x_132_ == 0)
{
lean_inc(v___x_126_);
v___y_128_ = v___x_126_;
goto v___jp_127_;
}
else
{
v___y_128_ = v___x_123_;
goto v___jp_127_;
}
v___jp_127_:
{
uint8_t v___x_129_; 
v___x_129_ = lean_nat_dec_le(v___y_128_, v___x_126_);
if (v___x_129_ == 0)
{
lean_object* v___x_130_; 
lean_dec(v___x_126_);
lean_inc(v___y_128_);
v___x_130_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v___x_122_, v_entries_121_, v___y_128_, v___y_128_);
lean_dec(v___y_128_);
return v___x_130_;
}
else
{
lean_object* v___x_131_; 
v___x_131_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v___x_122_, v_entries_121_, v___y_128_, v___x_126_);
lean_dec(v___x_126_);
return v___x_131_;
}
}
}
else
{
return v_entries_121_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1___boxed(lean_object* v_s_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__1(v_s_133_);
lean_dec_ref(v_s_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2(lean_object* v_x_135_, lean_object* v_s_136_){
_start:
{
lean_object* v_map_u2082_137_; lean_object* v___x_138_; size_t v_sz_139_; size_t v___x_140_; lean_object* v_entries_141_; lean_object* v___x_142_; lean_object* v___y_144_; lean_object* v___y_145_; lean_object* v___x_148_; uint8_t v___x_149_; 
v_map_u2082_137_ = lean_ctor_get(v_s_136_, 1);
v___x_138_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(v_map_u2082_137_);
v_sz_139_ = lean_array_size(v___x_138_);
v___x_140_ = ((size_t)0ULL);
v_entries_141_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__1(v_sz_139_, v___x_140_, v___x_138_);
v___x_142_ = lean_array_get_size(v_entries_141_);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_nat_dec_eq(v___x_142_, v___x_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___y_153_; uint8_t v___x_155_; 
v___x_150_ = lean_unsigned_to_nat(1u);
v___x_151_ = lean_nat_sub(v___x_142_, v___x_150_);
v___x_155_ = lean_nat_dec_le(v___x_148_, v___x_151_);
if (v___x_155_ == 0)
{
lean_inc(v___x_151_);
v___y_153_ = v___x_151_;
goto v___jp_152_;
}
else
{
v___y_153_ = v___x_148_;
goto v___jp_152_;
}
v___jp_152_:
{
uint8_t v___x_154_; 
v___x_154_ = lean_nat_dec_le(v___y_153_, v___x_151_);
if (v___x_154_ == 0)
{
lean_dec(v___x_151_);
lean_inc(v___y_153_);
v___y_144_ = v___y_153_;
v___y_145_ = v___y_153_;
goto v___jp_143_;
}
else
{
v___y_144_ = v___y_153_;
v___y_145_ = v___x_151_;
goto v___jp_143_;
}
}
}
else
{
lean_object* v___x_156_; 
lean_inc_ref_n(v_entries_141_, 2);
v___x_156_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_156_, 0, v_entries_141_);
lean_ctor_set(v___x_156_, 1, v_entries_141_);
lean_ctor_set(v___x_156_, 2, v_entries_141_);
return v___x_156_;
}
v___jp_143_:
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v___x_142_, v_entries_141_, v___y_144_, v___y_145_);
lean_dec(v___y_145_);
lean_inc_ref_n(v___x_146_, 2);
v___x_147_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
lean_ctor_set(v___x_147_, 2, v___x_146_);
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2___boxed(lean_object* v_x_157_, lean_object* v_s_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__2(v_x_157_, v_s_158_);
lean_dec_ref(v_s_158_);
lean_dec_ref(v_x_157_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3___redArg(lean_object* v_x_160_, lean_object* v_x_161_, lean_object* v_x_162_){
_start:
{
uint8_t v_stage_u2081_163_; 
v_stage_u2081_163_ = lean_ctor_get_uint8(v_x_160_, sizeof(void*)*2);
if (v_stage_u2081_163_ == 0)
{
lean_object* v_map_u2081_164_; lean_object* v_map_u2082_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_173_; 
v_map_u2081_164_ = lean_ctor_get(v_x_160_, 0);
v_map_u2082_165_ = lean_ctor_get(v_x_160_, 1);
v_isSharedCheck_173_ = !lean_is_exclusive(v_x_160_);
if (v_isSharedCheck_173_ == 0)
{
v___x_167_ = v_x_160_;
v_isShared_168_ = v_isSharedCheck_173_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_map_u2082_165_);
lean_inc(v_map_u2081_164_);
lean_dec(v_x_160_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_173_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; lean_object* v___x_171_; 
v___x_169_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_map_u2082_165_, v_x_161_, v_x_162_);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 1, v___x_169_);
v___x_171_ = v___x_167_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v_map_u2081_164_);
lean_ctor_set(v_reuseFailAlloc_172_, 1, v___x_169_);
lean_ctor_set_uint8(v_reuseFailAlloc_172_, sizeof(void*)*2, v_stage_u2081_163_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
}
else
{
lean_object* v_map_u2081_174_; lean_object* v_map_u2082_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_183_; 
v_map_u2081_174_ = lean_ctor_get(v_x_160_, 0);
v_map_u2082_175_ = lean_ctor_get(v_x_160_, 1);
v_isSharedCheck_183_ = !lean_is_exclusive(v_x_160_);
if (v_isSharedCheck_183_ == 0)
{
v___x_177_ = v_x_160_;
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_map_u2082_175_);
lean_inc(v_map_u2081_174_);
lean_dec(v_x_160_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_179_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_map_u2081_174_, v_x_161_, v_x_162_);
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 0, v___x_179_);
v___x_181_ = v___x_177_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_179_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_map_u2082_175_);
lean_ctor_set_uint8(v_reuseFailAlloc_182_, sizeof(void*)*2, v_stage_u2081_163_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__3(lean_object* v_s_184_, lean_object* v_n_185_){
_start:
{
uint8_t v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = 1;
v___x_187_ = lean_box(v___x_186_);
v___x_188_ = l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3___redArg(v_s_184_, v_n_185_, v___x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4(lean_object* v___y_189_){
_start:
{
lean_inc(v___y_189_);
return v___y_189_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4___boxed(lean_object* v___y_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__4(v___y_190_);
lean_dec(v___y_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0(uint8_t v___y_192_, lean_object* v_x_193_){
_start:
{
if (lean_obj_tag(v_x_193_) == 1)
{
lean_object* v_val_194_; uint8_t v___x_195_; 
v_val_194_ = lean_ctor_get(v_x_193_, 0);
v___x_195_ = lean_unbox(v_val_194_);
if (v___x_195_ == 1)
{
return v_x_193_;
}
else
{
lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_203_; 
v_isSharedCheck_203_ = !lean_is_exclusive(v_x_193_);
if (v_isSharedCheck_203_ == 0)
{
lean_object* v_unused_204_; 
v_unused_204_ = lean_ctor_get(v_x_193_, 0);
lean_dec(v_unused_204_);
v___x_197_ = v_x_193_;
v_isShared_198_ = v_isSharedCheck_203_;
goto v_resetjp_196_;
}
else
{
lean_dec(v_x_193_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_203_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_199_; lean_object* v___x_201_; 
v___x_199_ = lean_box(v___y_192_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 0, v___x_199_);
v___x_201_ = v___x_197_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___x_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v_x_193_);
v___x_205_ = lean_box(v___y_192_);
v___x_206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0___boxed(lean_object* v___y_207_, lean_object* v_x_208_){
_start:
{
uint8_t v___y_3541__boxed_209_; lean_object* v_res_210_; 
v___y_3541__boxed_209_ = lean_unbox(v___y_207_);
v_res_210_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0(v___y_3541__boxed_209_, v_x_208_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5(uint8_t v___y_211_, lean_object* v_a_212_, lean_object* v_x_213_){
_start:
{
if (lean_obj_tag(v_x_213_) == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = lean_box(0);
v___x_215_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0(v___y_211_, v___x_214_);
if (lean_obj_tag(v___x_215_) == 0)
{
lean_dec(v_a_212_);
return v_x_213_;
}
else
{
lean_object* v_val_216_; lean_object* v___x_217_; 
v_val_216_ = lean_ctor_get(v___x_215_, 0);
lean_inc(v_val_216_);
lean_dec_ref_known(v___x_215_, 1);
v___x_217_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_217_, 0, v_a_212_);
lean_ctor_set(v___x_217_, 1, v_val_216_);
lean_ctor_set(v___x_217_, 2, v_x_213_);
return v___x_217_;
}
}
else
{
lean_object* v_key_218_; lean_object* v_value_219_; lean_object* v_tail_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_235_; 
v_key_218_ = lean_ctor_get(v_x_213_, 0);
v_value_219_ = lean_ctor_get(v_x_213_, 1);
v_tail_220_ = lean_ctor_get(v_x_213_, 2);
v_isSharedCheck_235_ = !lean_is_exclusive(v_x_213_);
if (v_isSharedCheck_235_ == 0)
{
v___x_222_ = v_x_213_;
v_isShared_223_ = v_isSharedCheck_235_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_tail_220_);
lean_inc(v_value_219_);
lean_inc(v_key_218_);
lean_dec(v_x_213_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_235_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
uint8_t v___x_224_; 
v___x_224_ = lean_name_eq(v_key_218_, v_a_212_);
if (v___x_224_ == 0)
{
lean_object* v_tail_225_; lean_object* v___x_227_; 
v_tail_225_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5(v___y_211_, v_a_212_, v_tail_220_);
if (v_isShared_223_ == 0)
{
lean_ctor_set(v___x_222_, 2, v_tail_225_);
v___x_227_ = v___x_222_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v_key_218_);
lean_ctor_set(v_reuseFailAlloc_228_, 1, v_value_219_);
lean_ctor_set(v_reuseFailAlloc_228_, 2, v_tail_225_);
v___x_227_ = v_reuseFailAlloc_228_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
return v___x_227_;
}
}
else
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec(v_key_218_);
v___x_229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_229_, 0, v_value_219_);
v___x_230_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___lam__0(v___y_211_, v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_del_object(v___x_222_);
lean_dec(v_a_212_);
return v_tail_220_;
}
else
{
lean_object* v_val_231_; lean_object* v___x_233_; 
v_val_231_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_val_231_);
lean_dec_ref_known(v___x_230_, 1);
if (v_isShared_223_ == 0)
{
lean_ctor_set(v___x_222_, 1, v_val_231_);
lean_ctor_set(v___x_222_, 0, v_a_212_);
v___x_233_ = v___x_222_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_234_; 
v_reuseFailAlloc_234_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_234_, 0, v_a_212_);
lean_ctor_set(v_reuseFailAlloc_234_, 1, v_val_231_);
lean_ctor_set(v_reuseFailAlloc_234_, 2, v_tail_220_);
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
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5___boxed(lean_object* v___y_236_, lean_object* v_a_237_, lean_object* v_x_238_){
_start:
{
uint8_t v___y_3573__boxed_239_; lean_object* v_res_240_; 
v___y_3573__boxed_239_ = lean_unbox(v___y_236_);
v_res_240_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5(v___y_3573__boxed_239_, v_a_237_, v_x_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4(uint8_t v___y_241_, lean_object* v_m_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___y_245_; lean_object* v___y_246_; size_t v___y_247_; lean_object* v___y_248_; lean_object* v_size_251_; lean_object* v_buckets_252_; lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_298_; 
v_size_251_ = lean_ctor_get(v_m_242_, 0);
v_buckets_252_ = lean_ctor_get(v_m_242_, 1);
v_isSharedCheck_298_ = !lean_is_exclusive(v_m_242_);
if (v_isSharedCheck_298_ == 0)
{
v___x_254_ = v_m_242_;
v_isShared_255_ = v_isSharedCheck_298_;
goto v_resetjp_253_;
}
else
{
lean_inc(v_buckets_252_);
lean_inc(v_size_251_);
lean_dec(v_m_242_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_298_;
goto v_resetjp_253_;
}
v___jp_244_:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_array_uset(v___y_245_, v___y_247_, v___y_246_);
v___x_250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_250_, 0, v___y_248_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
return v___x_250_;
}
v_resetjp_253_:
{
lean_object* v___x_256_; uint64_t v___y_258_; 
v___x_256_ = lean_array_get_size(v_buckets_252_);
if (lean_obj_tag(v_a_243_) == 0)
{
uint64_t v___x_296_; 
v___x_296_ = 1723ULL;
v___y_258_ = v___x_296_;
goto v___jp_257_;
}
else
{
uint64_t v_hash_297_; 
v_hash_297_ = lean_ctor_get_uint64(v_a_243_, sizeof(void*)*2);
v___y_258_ = v_hash_297_;
goto v___jp_257_;
}
v___jp_257_:
{
uint64_t v___x_259_; uint64_t v___x_260_; uint64_t v_fold_261_; uint64_t v___x_262_; uint64_t v___x_263_; uint64_t v___x_264_; size_t v___x_265_; size_t v___x_266_; size_t v___x_267_; size_t v___x_268_; size_t v___x_269_; lean_object* v_bkt_270_; uint8_t v___x_271_; 
v___x_259_ = 32ULL;
v___x_260_ = lean_uint64_shift_right(v___y_258_, v___x_259_);
v_fold_261_ = lean_uint64_xor(v___y_258_, v___x_260_);
v___x_262_ = 16ULL;
v___x_263_ = lean_uint64_shift_right(v_fold_261_, v___x_262_);
v___x_264_ = lean_uint64_xor(v_fold_261_, v___x_263_);
v___x_265_ = lean_uint64_to_usize(v___x_264_);
v___x_266_ = lean_usize_of_nat(v___x_256_);
v___x_267_ = ((size_t)1ULL);
v___x_268_ = lean_usize_sub(v___x_266_, v___x_267_);
v___x_269_ = lean_usize_land(v___x_265_, v___x_268_);
v_bkt_270_ = lean_array_uget_borrowed(v_buckets_252_, v___x_269_);
v___x_271_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_243_, v_bkt_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; lean_object* v_size_x27_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v_buckets_x27_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_272_ = lean_unsigned_to_nat(1u);
v_size_x27_273_ = lean_nat_add(v_size_251_, v___x_272_);
lean_dec(v_size_251_);
v___x_274_ = lean_box(v___y_241_);
lean_inc(v_bkt_270_);
v___x_275_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_275_, 0, v_a_243_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
lean_ctor_set(v___x_275_, 2, v_bkt_270_);
v_buckets_x27_276_ = lean_array_uset(v_buckets_252_, v___x_269_, v___x_275_);
v___x_277_ = lean_unsigned_to_nat(4u);
v___x_278_ = lean_nat_mul(v_size_x27_273_, v___x_277_);
v___x_279_ = lean_unsigned_to_nat(3u);
v___x_280_ = lean_nat_div(v___x_278_, v___x_279_);
lean_dec(v___x_278_);
v___x_281_ = lean_array_get_size(v_buckets_x27_276_);
v___x_282_ = lean_nat_dec_le(v___x_280_, v___x_281_);
lean_dec(v___x_280_);
if (v___x_282_ == 0)
{
lean_object* v_val_283_; lean_object* v___x_285_; 
v_val_283_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_buckets_x27_276_);
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 1, v_val_283_);
lean_ctor_set(v___x_254_, 0, v_size_x27_273_);
v___x_285_ = v___x_254_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_size_x27_273_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_val_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
else
{
lean_object* v___x_288_; 
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 1, v_buckets_x27_276_);
lean_ctor_set(v___x_254_, 0, v_size_x27_273_);
v___x_288_ = v___x_254_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_size_x27_273_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v_buckets_x27_276_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
return v___x_288_;
}
}
}
else
{
lean_object* v___x_290_; lean_object* v_buckets_x27_291_; lean_object* v_bkt_x27_292_; uint8_t v___x_293_; 
lean_inc(v_bkt_270_);
lean_del_object(v___x_254_);
v___x_290_ = lean_box(0);
v_buckets_x27_291_ = lean_array_uset(v_buckets_252_, v___x_269_, v___x_290_);
lean_inc(v_a_243_);
v_bkt_x27_292_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4_spec__5(v___y_241_, v_a_243_, v_bkt_270_);
v___x_293_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_243_, v_bkt_x27_292_);
lean_dec(v_a_243_);
if (v___x_293_ == 0)
{
lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_294_ = lean_unsigned_to_nat(1u);
v___x_295_ = lean_nat_sub(v_size_251_, v___x_294_);
lean_dec(v_size_251_);
v___y_245_ = v_buckets_x27_291_;
v___y_246_ = v_bkt_x27_292_;
v___y_247_ = v___x_269_;
v___y_248_ = v___x_295_;
goto v___jp_244_;
}
else
{
v___y_245_ = v_buckets_x27_291_;
v___y_246_ = v_bkt_x27_292_;
v___y_247_ = v___x_269_;
v___y_248_ = v_size_251_;
goto v___jp_244_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4___boxed(lean_object* v___y_299_, lean_object* v_m_300_, lean_object* v_a_301_){
_start:
{
uint8_t v___y_3621__boxed_302_; lean_object* v_res_303_; 
v___y_3621__boxed_302_ = lean_unbox(v___y_299_);
v_res_303_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4(v___y_3621__boxed_302_, v_m_300_, v_a_301_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg(uint8_t v___y_304_, lean_object* v_as_305_, size_t v_sz_306_, size_t v_i_307_, lean_object* v_b_308_){
_start:
{
uint8_t v___x_310_; 
v___x_310_ = lean_usize_dec_lt(v_i_307_, v_sz_306_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; 
v___x_311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_311_, 0, v_b_308_);
return v___x_311_;
}
else
{
lean_object* v_a_312_; lean_object* v___x_313_; size_t v___x_314_; size_t v___x_315_; 
v_a_312_ = lean_array_uget_borrowed(v_as_305_, v_i_307_);
lean_inc(v_a_312_);
v___x_313_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__4(v___y_304_, v_b_308_, v_a_312_);
v___x_314_ = ((size_t)1ULL);
v___x_315_ = lean_usize_add(v_i_307_, v___x_314_);
v_i_307_ = v___x_315_;
v_b_308_ = v___x_313_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg___boxed(lean_object* v___y_317_, lean_object* v_as_318_, lean_object* v_sz_319_, lean_object* v_i_320_, lean_object* v_b_321_, lean_object* v___y_322_){
_start:
{
uint8_t v___y_3720__boxed_323_; size_t v_sz_boxed_324_; size_t v_i_boxed_325_; lean_object* v_res_326_; 
v___y_3720__boxed_323_ = lean_unbox(v___y_317_);
v_sz_boxed_324_ = lean_unbox_usize(v_sz_319_);
lean_dec(v_sz_319_);
v_i_boxed_325_ = lean_unbox_usize(v_i_320_);
lean_dec(v_i_320_);
v_res_326_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg(v___y_3720__boxed_323_, v_as_318_, v_sz_boxed_324_, v_i_boxed_325_, v_b_321_);
lean_dec_ref(v_as_318_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6(lean_object* v_as_327_, size_t v_sz_328_, size_t v_i_329_, lean_object* v_b_330_, lean_object* v___y_331_){
_start:
{
uint8_t v___x_333_; 
v___x_333_ = lean_usize_dec_lt(v_i_329_, v_sz_328_);
if (v___x_333_ == 0)
{
lean_object* v___x_334_; 
v___x_334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_334_, 0, v_b_330_);
return v___x_334_;
}
else
{
lean_object* v_snd_335_; lean_object* v_fst_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_386_; 
v_snd_335_ = lean_ctor_get(v_b_330_, 1);
v_fst_336_ = lean_ctor_get(v_b_330_, 0);
v_isSharedCheck_386_ = !lean_is_exclusive(v_b_330_);
if (v_isSharedCheck_386_ == 0)
{
v___x_338_ = v_b_330_;
v_isShared_339_ = v_isSharedCheck_386_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_snd_335_);
lean_inc(v_fst_336_);
lean_dec(v_b_330_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_386_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v_array_340_; lean_object* v_start_341_; lean_object* v_stop_342_; uint8_t v___x_343_; 
v_array_340_ = lean_ctor_get(v_snd_335_, 0);
v_start_341_ = lean_ctor_get(v_snd_335_, 1);
v_stop_342_ = lean_ctor_get(v_snd_335_, 2);
v___x_343_ = lean_nat_dec_lt(v_start_341_, v_stop_342_);
if (v___x_343_ == 0)
{
lean_object* v___x_345_; 
if (v_isShared_339_ == 0)
{
v___x_345_ = v___x_338_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v_fst_336_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v_snd_335_);
v___x_345_ = v_reuseFailAlloc_347_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
lean_object* v___x_346_; 
v___x_346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
return v___x_346_;
}
}
else
{
lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_382_; 
lean_inc(v_stop_342_);
lean_inc(v_start_341_);
lean_inc_ref(v_array_340_);
v_isSharedCheck_382_ = !lean_is_exclusive(v_snd_335_);
if (v_isSharedCheck_382_ == 0)
{
lean_object* v_unused_383_; lean_object* v_unused_384_; lean_object* v_unused_385_; 
v_unused_383_ = lean_ctor_get(v_snd_335_, 2);
lean_dec(v_unused_383_);
v_unused_384_ = lean_ctor_get(v_snd_335_, 1);
lean_dec(v_unused_384_);
v_unused_385_ = lean_ctor_get(v_snd_335_, 0);
lean_dec(v_unused_385_);
v___x_349_ = v_snd_335_;
v_isShared_350_ = v_isSharedCheck_382_;
goto v_resetjp_348_;
}
else
{
lean_dec(v_snd_335_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_382_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v_a_351_; lean_object* v_toImport_352_; uint8_t v_isExported_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_358_; 
v_a_351_ = lean_array_uget_borrowed(v_as_327_, v_i_329_);
v_toImport_352_ = lean_ctor_get(v_a_351_, 0);
v_isExported_353_ = lean_ctor_get_uint8(v_toImport_352_, sizeof(void*)*1 + 1);
v___x_354_ = lean_array_fget(v_array_340_, v_start_341_);
v___x_355_ = lean_unsigned_to_nat(1u);
v___x_356_ = lean_nat_add(v_start_341_, v___x_355_);
lean_dec(v_start_341_);
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 1, v___x_356_);
v___x_358_ = v___x_349_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v_array_340_);
lean_ctor_set(v_reuseFailAlloc_381_, 1, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_381_, 2, v_stop_342_);
v___x_358_ = v_reuseFailAlloc_381_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
uint8_t v___y_360_; 
if (v_isExported_353_ == 0)
{
uint8_t v___x_379_; 
v___x_379_ = 0;
v___y_360_ = v___x_379_;
goto v___jp_359_;
}
else
{
uint8_t v___x_380_; 
v___x_380_ = 1;
v___y_360_ = v___x_380_;
goto v___jp_359_;
}
v___jp_359_:
{
size_t v_sz_361_; size_t v___x_362_; lean_object* v___x_363_; 
v_sz_361_ = lean_array_size(v___x_354_);
v___x_362_ = ((size_t)0ULL);
v___x_363_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg(v___y_360_, v___x_354_, v_sz_361_, v___x_362_, v_fst_336_);
lean_dec(v___x_354_);
if (lean_obj_tag(v___x_363_) == 0)
{
lean_object* v_a_364_; lean_object* v___x_366_; 
v_a_364_ = lean_ctor_get(v___x_363_, 0);
lean_inc(v_a_364_);
lean_dec_ref_known(v___x_363_, 1);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_358_);
lean_ctor_set(v___x_338_, 0, v_a_364_);
v___x_366_ = v___x_338_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_a_364_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v___x_358_);
v___x_366_ = v_reuseFailAlloc_370_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
size_t v___x_367_; size_t v___x_368_; 
v___x_367_ = ((size_t)1ULL);
v___x_368_ = lean_usize_add(v_i_329_, v___x_367_);
v_i_329_ = v___x_368_;
v_b_330_ = v___x_366_;
goto _start;
}
}
else
{
lean_object* v_a_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_378_; 
lean_dec_ref(v___x_358_);
lean_del_object(v___x_338_);
v_a_371_ = lean_ctor_get(v___x_363_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_363_);
if (v_isSharedCheck_378_ == 0)
{
v___x_373_ = v___x_363_;
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_a_371_);
lean_dec(v___x_363_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v___x_376_; 
if (v_isShared_374_ == 0)
{
v___x_376_ = v___x_373_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_a_371_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6___boxed(lean_object* v_as_387_, lean_object* v_sz_388_, lean_object* v_i_389_, lean_object* v_b_390_, lean_object* v___y_391_, lean_object* v___y_392_){
_start:
{
size_t v_sz_boxed_393_; size_t v_i_boxed_394_; lean_object* v_res_395_; 
v_sz_boxed_393_ = lean_unbox_usize(v_sz_388_);
lean_dec(v_sz_388_);
v_i_boxed_394_ = lean_unbox_usize(v_i_389_);
lean_dec(v_i_389_);
v_res_395_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6(v_as_387_, v_sz_boxed_393_, v_i_boxed_394_, v_b_390_, v___y_391_);
lean_dec_ref(v___y_391_);
lean_dec_ref(v_as_387_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8(lean_object* v_as_396_, size_t v_i_397_, size_t v_stop_398_, lean_object* v_b_399_){
_start:
{
uint8_t v___x_400_; 
v___x_400_ = lean_usize_dec_eq(v_i_397_, v_stop_398_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; size_t v___x_404_; size_t v___x_405_; 
v___x_401_ = lean_array_uget_borrowed(v_as_396_, v_i_397_);
v___x_402_ = lean_array_get_size(v___x_401_);
v___x_403_ = lean_nat_add(v_b_399_, v___x_402_);
lean_dec(v_b_399_);
v___x_404_ = ((size_t)1ULL);
v___x_405_ = lean_usize_add(v_i_397_, v___x_404_);
v_i_397_ = v___x_405_;
v_b_399_ = v___x_403_;
goto _start;
}
else
{
return v_b_399_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8___boxed(lean_object* v_as_407_, lean_object* v_i_408_, lean_object* v_stop_409_, lean_object* v_b_410_){
_start:
{
size_t v_i_boxed_411_; size_t v_stop_boxed_412_; lean_object* v_res_413_; 
v_i_boxed_411_ = lean_unbox_usize(v_i_408_);
lean_dec(v_i_408_);
v_stop_boxed_412_ = lean_unbox_usize(v_stop_409_);
lean_dec(v_stop_409_);
v_res_413_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8(v_as_407_, v_i_boxed_411_, v_stop_boxed_412_, v_b_410_);
lean_dec_ref(v_as_407_);
return v_res_413_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0(void){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_414_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__0);
v___x_416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5(uint8_t v___x_417_, lean_object* v_as_418_, lean_object* v___y_419_){
_start:
{
lean_object* v_env_421_; lean_object* v___y_423_; lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v_env_421_ = lean_ctor_get(v___y_419_, 0);
v___x_461_ = lean_unsigned_to_nat(0u);
v___x_462_ = lean_array_get_size(v_as_418_);
v___x_463_ = lean_nat_dec_lt(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
v___y_423_ = v___x_461_;
goto v___jp_422_;
}
else
{
size_t v___x_464_; size_t v___x_465_; lean_object* v___x_466_; 
v___x_464_ = ((size_t)0ULL);
v___x_465_ = lean_usize_of_nat(v___x_462_);
v___x_466_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__8(v_as_418_, v___x_464_, v___x_465_, v___x_461_);
v___y_423_ = v___x_466_;
goto v___jp_422_;
}
v___jp_422_:
{
lean_object* v___x_424_; lean_object* v_modulesRaw_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; size_t v_sz_438_; size_t v___x_439_; lean_object* v___x_440_; 
v___x_424_ = l_Lean_Environment_header(v_env_421_);
v_modulesRaw_425_ = lean_ctor_get(v___x_424_, 3);
lean_inc_ref(v_modulesRaw_425_);
lean_dec_ref(v___x_424_);
v___x_426_ = lean_unsigned_to_nat(0u);
v___x_427_ = lean_unsigned_to_nat(4u);
v___x_428_ = lean_nat_mul(v___y_423_, v___x_427_);
lean_dec(v___y_423_);
v___x_429_ = lean_unsigned_to_nat(3u);
v___x_430_ = lean_nat_div(v___x_428_, v___x_429_);
lean_dec(v___x_428_);
v___x_431_ = l_Nat_nextPowerOfTwo(v___x_430_);
lean_dec(v___x_430_);
v___x_432_ = lean_box(0);
v___x_433_ = lean_mk_array(v___x_431_, v___x_432_);
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_426_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___x_435_ = lean_array_get_size(v_as_418_);
v___x_436_ = l_Array_toSubarray___redArg(v_as_418_, v___x_426_, v___x_435_);
v___x_437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_437_, 0, v___x_434_);
lean_ctor_set(v___x_437_, 1, v___x_436_);
v_sz_438_ = lean_array_size(v_modulesRaw_425_);
v___x_439_ = ((size_t)0ULL);
v___x_440_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__6(v_modulesRaw_425_, v_sz_438_, v___x_439_, v___x_437_, v___y_419_);
lean_dec_ref(v_modulesRaw_425_);
if (lean_obj_tag(v___x_440_) == 0)
{
lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_452_; 
v_a_441_ = lean_ctor_get(v___x_440_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_440_);
if (v_isSharedCheck_452_ == 0)
{
v___x_443_ = v___x_440_;
v_isShared_444_ = v_isSharedCheck_452_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_dec(v___x_440_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_452_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v_fst_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_450_; 
v_fst_445_ = lean_ctor_get(v_a_441_, 0);
lean_inc(v_fst_445_);
lean_dec(v_a_441_);
v___x_446_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1);
v___x_447_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_447_, 0, v_fst_445_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
lean_ctor_set_uint8(v___x_447_, sizeof(void*)*2, v___x_417_);
v___x_448_ = l_Lean_SMap_switch___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__7___redArg(v___x_447_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 0, v___x_448_);
v___x_450_ = v___x_443_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_448_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
}
else
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_460_; 
v_a_453_ = lean_ctor_get(v___x_440_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_440_);
if (v_isSharedCheck_460_ == 0)
{
v___x_455_ = v___x_440_;
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_440_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_458_; 
if (v_isShared_456_ == 0)
{
v___x_458_ = v___x_455_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_a_453_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___boxed(lean_object* v___x_467_, lean_object* v_as_468_, lean_object* v___y_469_, lean_object* v___y_470_){
_start:
{
uint8_t v___x_3854__boxed_471_; lean_object* v_res_472_; 
v___x_3854__boxed_471_ = lean_unbox(v___x_467_);
v_res_472_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5(v___x_3854__boxed_471_, v_as_468_, v___y_469_);
lean_dec_ref(v___y_469_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6(lean_object* v___x_473_){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_475_, 0, v___x_473_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6___boxed(lean_object* v___x_476_, lean_object* v___y_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6(v___x_476_);
return v_res_478_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10(void){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_493_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__9));
v___x_494_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__7));
v___x_495_ = l_Lean_mkPrivateNameCore(v___x_494_, v___x_493_);
return v___x_495_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12(void){
_start:
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_499_ = lean_box(0);
v___x_500_ = lean_unsigned_to_nat(16u);
v___x_501_ = lean_mk_array(v___x_500_, v___x_499_);
return v___x_501_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13(void){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_502_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__12);
v___x_503_ = lean_unsigned_to_nat(0u);
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set(v___x_504_, 1, v___x_502_);
return v___x_504_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14(void){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; uint8_t v___x_507_; lean_object* v___x_508_; 
v___x_505_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__5___closed__1);
v___x_506_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__13);
v___x_507_ = 1;
v___x_508_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_508_, 0, v___x_506_);
lean_ctor_set(v___x_508_, 1, v___x_505_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*2, v___x_507_);
return v___x_508_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15(void){
_start:
{
lean_object* v___x_509_; lean_object* v___f_510_; 
v___x_509_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__14);
v___f_510_ = lean_alloc_closure((void*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___lam__6___boxed), 2, 1);
lean_closure_set(v___f_510_, 0, v___x_509_);
return v___f_510_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16(void){
_start:
{
uint8_t v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___f_514_; lean_object* v___f_515_; lean_object* v___f_516_; lean_object* v___f_517_; lean_object* v___f_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_511_ = 0;
v___x_512_ = lean_box(0);
v___x_513_ = lean_box(1);
v___f_514_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__0));
v___f_515_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__2));
v___f_516_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__3));
v___f_517_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__11));
v___f_518_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__15);
v___x_519_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__10);
v___x_520_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_520_, 0, v___x_519_);
lean_ctor_set(v___x_520_, 1, v___f_518_);
lean_ctor_set(v___x_520_, 2, v___f_517_);
lean_ctor_set(v___x_520_, 3, v___f_516_);
lean_ctor_set(v___x_520_, 4, v___f_515_);
lean_ctor_set(v___x_520_, 5, v___f_514_);
lean_ctor_set(v___x_520_, 6, v___x_513_);
lean_ctor_set(v___x_520_, 7, v___x_512_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*8, v___x_511_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*8 + 1, v___x_511_);
return v___x_520_;
}
}
static lean_object* _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17(void){
_start:
{
lean_object* v___f_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v___f_521_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__1));
v___x_522_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__16);
v___x_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
lean_ctor_set(v___x_523_, 1, v___f_521_);
return v___x_523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt(){
_start:
{
lean_object* v___x_534_; uint8_t v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_534_ = lean_box(0);
v___x_535_ = 0;
v___x_536_ = lean_obj_once(&l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17, &l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17_once, _init_l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__17);
v___x_537_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__19));
v___x_538_ = ((lean_object*)(l___private_Lean_Namespace_0__Lean_registerNamespacesExt___closed__20));
v___x_539_ = l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(v___x_536_, v___x_537_, v___x_538_, v___x_535_, v___x_534_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_registerNamespacesExt___boxed(lean_object* v_a_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l___private_Lean_Namespace_0__Lean_registerNamespacesExt();
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0(lean_object* v_00_u03b2_542_, lean_object* v_m_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___redArg(v_m_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0___boxed(lean_object* v_00_u03b2_545_, lean_object* v_m_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__0(v_00_u03b2_545_, v_m_546_);
lean_dec_ref(v_m_546_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2(lean_object* v_n_548_, lean_object* v_as_549_, lean_object* v_lo_550_, lean_object* v_hi_551_, lean_object* v_w_552_, lean_object* v_hlo_553_, lean_object* v_hhi_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___redArg(v_n_548_, v_as_549_, v_lo_550_, v_hi_551_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2___boxed(lean_object* v_n_556_, lean_object* v_as_557_, lean_object* v_lo_558_, lean_object* v_hi_559_, lean_object* v_w_560_, lean_object* v_hlo_561_, lean_object* v_hhi_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2(v_n_556_, v_as_557_, v_lo_558_, v_hi_559_, v_w_560_, v_hlo_561_, v_hhi_562_);
lean_dec(v_hi_559_);
lean_dec(v_n_556_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3(lean_object* v_00_u03b2_564_, lean_object* v_x_565_, lean_object* v_x_566_, lean_object* v_x_567_){
_start:
{
lean_object* v___x_568_; 
v___x_568_ = l_Lean_SMap_insert___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__3___redArg(v_x_565_, v_x_566_, v_x_567_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5(uint8_t v___y_569_, lean_object* v_as_570_, size_t v_sz_571_, size_t v_i_572_, lean_object* v_b_573_, lean_object* v___y_574_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___redArg(v___y_569_, v_as_570_, v_sz_571_, v_i_572_, v_b_573_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5___boxed(lean_object* v___y_577_, lean_object* v_as_578_, lean_object* v_sz_579_, lean_object* v_i_580_, lean_object* v_b_581_, lean_object* v___y_582_, lean_object* v___y_583_){
_start:
{
uint8_t v___y_4160__boxed_584_; size_t v_sz_boxed_585_; size_t v_i_boxed_586_; lean_object* v_res_587_; 
v___y_4160__boxed_584_ = lean_unbox(v___y_577_);
v_sz_boxed_585_ = lean_unbox_usize(v_sz_579_);
lean_dec(v_sz_579_);
v_i_boxed_586_ = lean_unbox_usize(v_i_580_);
lean_dec(v_i_580_);
v_res_587_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__5(v___y_4160__boxed_584_, v_as_578_, v_sz_boxed_585_, v_i_boxed_586_, v_b_581_, v___y_582_);
lean_dec_ref(v___y_582_);
lean_dec_ref(v_as_578_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2(lean_object* v_n_588_, lean_object* v_lo_589_, lean_object* v_hi_590_, lean_object* v_hhi_591_, lean_object* v_pivot_592_, lean_object* v_as_593_, lean_object* v_i_594_, lean_object* v_k_595_, lean_object* v_ilo_596_, lean_object* v_ik_597_, lean_object* v_w_598_){
_start:
{
lean_object* v___x_599_; 
v___x_599_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___redArg(v_hi_590_, v_pivot_592_, v_as_593_, v_i_594_, v_k_595_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2___boxed(lean_object* v_n_600_, lean_object* v_lo_601_, lean_object* v_hi_602_, lean_object* v_hhi_603_, lean_object* v_pivot_604_, lean_object* v_as_605_, lean_object* v_i_606_, lean_object* v_k_607_, lean_object* v_ilo_608_, lean_object* v_ik_609_, lean_object* v_w_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Namespace_0__Lean_registerNamespacesExt_spec__2_spec__2(v_n_600_, v_lo_601_, v_hi_602_, v_hhi_603_, v_pivot_604_, v_as_605_, v_i_606_, v_k_607_, v_ilo_608_, v_ik_609_, v_w_610_);
lean_dec(v_pivot_604_);
lean_dec(v_hi_602_);
lean_dec(v_lo_601_);
lean_dec(v_n_600_);
return v_res_611_;
}
}
static uint8_t _init_l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0(void){
_start:
{
lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_612_ = lean_box(0);
v___x_613_ = lean_internal_is_stage0(v___x_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead(lean_object* v_env_614_, lean_object* v_n_615_){
_start:
{
lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_616_ = lean_box(0);
v___x_617_ = lean_uint8_once(&l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0, &l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0_once, _init_l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___closed__0);
if (v___x_617_ == 0)
{
uint8_t v___x_618_; 
v___x_618_ = lean_usage_reads_enabled(v___x_616_);
if (v___x_618_ == 0)
{
return v_env_614_;
}
else
{
lean_object* v___x_619_; lean_object* v_name_620_; lean_object* v___x_621_; 
v___x_619_ = l___private_Lean_Namespace_0__Lean_namespacesExt;
v_name_620_ = lean_ctor_get(v___x_619_, 1);
v___x_621_ = lean_usage_note_scope(v_name_620_, v_n_615_, v_env_614_);
return v___x_621_;
}
}
else
{
return v_env_614_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead___boxed(lean_object* v_env_622_, lean_object* v_n_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead(v_env_622_, v_n_623_);
lean_dec(v_n_623_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg(lean_object* v_x_625_, lean_object* v_x_626_){
_start:
{
uint8_t v_stage_u2081_627_; 
v_stage_u2081_627_ = lean_ctor_get_uint8(v_x_625_, sizeof(void*)*2);
if (v_stage_u2081_627_ == 0)
{
lean_object* v_map_u2081_628_; lean_object* v_map_u2082_629_; lean_object* v___x_630_; 
v_map_u2081_628_ = lean_ctor_get(v_x_625_, 0);
v_map_u2082_629_ = lean_ctor_get(v_x_625_, 1);
v___x_630_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_map_u2082_629_, v_x_626_);
if (lean_obj_tag(v___x_630_) == 0)
{
lean_object* v___x_631_; 
v___x_631_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_628_, v_x_626_);
return v___x_631_;
}
else
{
return v___x_630_;
}
}
else
{
lean_object* v_map_u2081_632_; lean_object* v___x_633_; 
v_map_u2081_632_ = lean_ctor_get(v_x_625_, 0);
v___x_633_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_map_u2081_632_, v_x_626_);
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg___boxed(lean_object* v_x_634_, lean_object* v_x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg(v_x_634_, v_x_635_);
lean_dec(v_x_635_);
lean_dec_ref(v_x_634_);
return v_res_636_;
}
}
static lean_object* _init_l_Lean_Environment_registerNamespace___closed__0(void){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_Lean_SMap_instInhabited___redArg();
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_registerNamespace(lean_object* v_env_638_, lean_object* v_n_639_){
_start:
{
lean_object* v___x_640_; lean_object* v_toEnvExtension_641_; lean_object* v_asyncMode_642_; lean_object* v___x_643_; lean_object* v_env_644_; lean_object* v___x_645_; uint8_t v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_640_ = l___private_Lean_Namespace_0__Lean_namespacesExt;
v_toEnvExtension_641_ = lean_ctor_get(v___x_640_, 0);
v_asyncMode_642_ = lean_ctor_get(v_toEnvExtension_641_, 2);
v___x_643_ = lean_obj_once(&l_Lean_Environment_registerNamespace___closed__0, &l_Lean_Environment_registerNamespace___closed__0_once, _init_l_Lean_Environment_registerNamespace___closed__0);
v_env_644_ = l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead(v_env_638_, v_n_639_);
v___x_645_ = lean_box(0);
v___x_649_ = 0;
lean_inc_ref(v_env_644_);
v___x_650_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_643_, v___x_640_, v_env_644_, v_asyncMode_642_, v___x_645_, v___x_649_);
v___x_651_ = l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg(v___x_650_, v_n_639_);
lean_dec(v___x_650_);
if (lean_obj_tag(v___x_651_) == 0)
{
goto v___jp_646_;
}
else
{
lean_object* v_val_652_; uint8_t v___x_653_; uint8_t v___x_654_; uint8_t v___x_655_; 
v_val_652_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_val_652_);
lean_dec_ref_known(v___x_651_, 1);
v___x_653_ = 1;
v___x_654_ = lean_unbox(v_val_652_);
lean_dec(v_val_652_);
v___x_655_ = l_Lean_Environment_instBEqVisibility_beq(v___x_654_, v___x_653_);
if (v___x_655_ == 0)
{
goto v___jp_646_;
}
else
{
lean_dec(v_n_639_);
return v_env_644_;
}
}
v___jp_646_:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_box(0);
v___x_648_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_640_, v_env_644_, v_n_639_, v_asyncMode_642_, v___x_645_, v___x_647_);
return v___x_648_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0(lean_object* v_00_u03b2_656_, lean_object* v_x_657_, lean_object* v_x_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___redArg(v_x_657_, v_x_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0___boxed(lean_object* v_00_u03b2_660_, lean_object* v_x_661_, lean_object* v_x_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Lean_SMap_find_x3f___at___00Lean_Environment_registerNamespace_spec__0(v_00_u03b2_660_, v_x_661_, v_x_662_);
lean_dec(v_x_662_);
lean_dec_ref(v_x_661_);
return v_res_663_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg(lean_object* v_x_664_, lean_object* v_x_665_){
_start:
{
uint8_t v_stage_u2081_666_; 
v_stage_u2081_666_ = lean_ctor_get_uint8(v_x_664_, sizeof(void*)*2);
if (v_stage_u2081_666_ == 0)
{
lean_object* v_map_u2081_667_; lean_object* v_map_u2082_668_; uint8_t v___x_669_; 
v_map_u2081_667_ = lean_ctor_get(v_x_664_, 0);
v_map_u2082_668_ = lean_ctor_get(v_x_664_, 1);
v___x_669_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_map_u2081_667_, v_x_665_);
if (v___x_669_ == 0)
{
uint8_t v___x_670_; 
v___x_670_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_map_u2082_668_, v_x_665_);
return v___x_670_;
}
else
{
return v___x_669_;
}
}
else
{
lean_object* v_map_u2081_671_; uint8_t v___x_672_; 
v_map_u2081_671_ = lean_ctor_get(v_x_664_, 0);
v___x_672_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_map_u2081_671_, v_x_665_);
return v___x_672_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg___boxed(lean_object* v_x_673_, lean_object* v_x_674_){
_start:
{
uint8_t v_res_675_; lean_object* v_r_676_; 
v_res_675_ = l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg(v_x_673_, v_x_674_);
lean_dec(v_x_674_);
lean_dec_ref(v_x_673_);
v_r_676_ = lean_box(v_res_675_);
return v_r_676_;
}
}
LEAN_EXPORT uint8_t l_Lean_Environment_isNamespace(lean_object* v_env_677_, lean_object* v_n_678_){
_start:
{
lean_object* v___x_679_; lean_object* v_toEnvExtension_680_; lean_object* v_asyncMode_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; lean_object* v___x_686_; uint8_t v___x_687_; 
v___x_679_ = l___private_Lean_Namespace_0__Lean_namespacesExt;
v_toEnvExtension_680_ = lean_ctor_get(v___x_679_, 0);
v_asyncMode_681_ = lean_ctor_get(v_toEnvExtension_680_, 2);
v___x_682_ = lean_obj_once(&l_Lean_Environment_registerNamespace___closed__0, &l_Lean_Environment_registerNamespace___closed__0_once, _init_l_Lean_Environment_registerNamespace___closed__0);
v___x_683_ = l___private_Lean_Namespace_0__Lean_Environment_noteNamespaceRead(v_env_677_, v_n_678_);
v___x_684_ = lean_box(0);
v___x_685_ = 0;
v___x_686_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_682_, v___x_679_, v___x_683_, v_asyncMode_681_, v___x_684_, v___x_685_);
v___x_687_ = l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg(v___x_686_, v_n_678_);
lean_dec(v___x_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_isNamespace___boxed(lean_object* v_env_688_, lean_object* v_n_689_){
_start:
{
uint8_t v_res_690_; lean_object* v_r_691_; 
v_res_690_ = l_Lean_Environment_isNamespace(v_env_688_, v_n_689_);
lean_dec(v_n_689_);
v_r_691_ = lean_box(v_res_690_);
return v_r_691_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0(lean_object* v_00_u03b2_692_, lean_object* v_x_693_, lean_object* v_x_694_){
_start:
{
uint8_t v___x_695_; 
v___x_695_ = l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___redArg(v_x_693_, v_x_694_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0___boxed(lean_object* v_00_u03b2_696_, lean_object* v_x_697_, lean_object* v_x_698_){
_start:
{
uint8_t v_res_699_; lean_object* v_r_700_; 
v_res_699_ = l_Lean_SMap_contains___at___00Lean_Environment_isNamespace_spec__0(v_00_u03b2_696_, v_x_697_, v_x_698_);
lean_dec(v_x_698_);
lean_dec_ref(v_x_697_);
v_r_700_ = lean_box(v_res_699_);
return v_r_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0___redArg(lean_object* v_s_701_){
_start:
{
lean_object* v_map_u2081_702_; lean_object* v_map_u2082_703_; lean_object* v_buckets_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_717_; 
v_map_u2081_702_ = lean_ctor_get(v_s_701_, 0);
lean_inc_ref(v_map_u2081_702_);
v_map_u2082_703_ = lean_ctor_get(v_s_701_, 1);
lean_inc_ref(v_map_u2082_703_);
lean_dec_ref(v_s_701_);
v_buckets_704_ = lean_ctor_get(v_map_u2081_702_, 1);
v_isSharedCheck_717_ = !lean_is_exclusive(v_map_u2081_702_);
if (v_isSharedCheck_717_ == 0)
{
lean_object* v_unused_718_; 
v_unused_718_ = lean_ctor_get(v_map_u2081_702_, 0);
lean_dec(v_unused_718_);
v___x_706_ = v_map_u2081_702_;
v_isShared_707_ = v_isSharedCheck_717_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_buckets_704_);
lean_dec(v_map_u2081_702_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_717_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v___x_710_; 
v___x_708_ = lean_unsigned_to_nat(0u);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 1, v___x_708_);
lean_ctor_set(v___x_706_, 0, v_buckets_704_);
v___x_710_ = v___x_706_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_buckets_704_);
lean_ctor_set(v_reuseFailAlloc_716_, 1, v___x_708_);
v___x_710_ = v_reuseFailAlloc_716_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_711_ = lean_box(0);
v___x_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_710_);
lean_ctor_set(v___x_712_, 1, v___x_711_);
v___x_713_ = lean_box(0);
v___x_714_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_map_u2082_703_, v___x_713_);
v___x_715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_715_, 0, v___x_712_);
lean_ctor_set(v___x_715_, 1, v___x_714_);
return v___x_715_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0(lean_object* v_00_u03b2_719_, lean_object* v_s_720_){
_start:
{
lean_object* v___x_721_; 
v___x_721_ = l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0___redArg(v_s_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_getNamespaces(lean_object* v_env_722_){
_start:
{
lean_object* v___x_723_; lean_object* v_toEnvExtension_724_; lean_object* v_asyncMode_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_723_ = l___private_Lean_Namespace_0__Lean_namespacesExt;
v_toEnvExtension_724_ = lean_ctor_get(v___x_723_, 0);
v_asyncMode_725_ = lean_ctor_get(v_toEnvExtension_724_, 2);
v___x_726_ = lean_obj_once(&l_Lean_Environment_registerNamespace___closed__0, &l_Lean_Environment_registerNamespace___closed__0_once, _init_l_Lean_Environment_registerNamespace___closed__0);
v___x_727_ = lean_box(0);
v___x_728_ = 0;
v___x_729_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_726_, v___x_723_, v_env_722_, v_asyncMode_725_, v___x_727_, v___x_728_);
v___x_730_ = l_Lean_SMap_iter___at___00Lean_Environment_getNamespaces_spec__0___redArg(v___x_729_);
return v___x_730_;
}
}
lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Namespace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Namespace_0__Lean_registerNamespacesExt();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Namespace_0__Lean_namespacesExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Namespace_0__Lean_namespacesExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Namespace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Namespace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Namespace(builtin);
}
#ifdef __cplusplus
}
#endif
